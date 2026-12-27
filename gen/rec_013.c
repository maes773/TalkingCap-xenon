#include "rec.h"

void rec_3947(void)
{
    REGS();
    switch (pc) {
    case 0x805477Cu: goto L_805477C;
    case 0x805477Eu: goto L_805477E;
    case 0x8054780u: goto L_8054780;
    default: goto bad;
    }
L_805477C: cyc -= 2; r14 = 0x805D780u;
L_805477E: cyc -= 2; { u32 t = r14 + 2696; r14 = 0x8054781u; pc = t & ~1u; goto out; }
L_8054780: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3948(void)
{
    REGS();
    switch (pc) {
    case 0x8054784u: goto L_8054784;
    case 0x8054786u: goto L_8054786;
    case 0x8054788u: goto L_8054788;
    case 0x805478Au: goto L_805478A;
    case 0x805478Cu: goto L_805478C;
    case 0x805478Eu: goto L_805478E;
    case 0x8054790u: goto L_8054790;
    case 0x8054792u: goto L_8054792;
    case 0x8054794u: goto L_8054794;
    case 0x8054796u: goto L_8054796;
    default: goto bad;
    }
L_8054784: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054786: cyc -= 2; r1 = 0x80FE3FCu;
L_8054788: cyc -= 2; r0 = 0x2000080u;
L_805478A: cyc -= 2; r0 = rd8(r0 + 6);
L_805478C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805478E: cyc -= 2; ADDS(r0, r0, r1);
L_8054790: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054792: cyc -= 2; r14 = 0x8000796u;
L_8054794: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8054797u; pc = t & ~1u; goto out; }
L_8054796: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054798u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3949(void)
{
    REGS();
    switch (pc) {
    case 0x80547A0u: goto L_80547A0;
    case 0x80547A2u: goto L_80547A2;
    case 0x80547A4u: goto L_80547A4;
    case 0x80547A6u: goto L_80547A6;
    case 0x80547A8u: goto L_80547A8;
    case 0x80547AAu: goto L_80547AA;
    case 0x80547ACu: goto L_80547AC;
    case 0x80547AEu: goto L_80547AE;
    case 0x80547B0u: goto L_80547B0;
    case 0x80547B2u: goto L_80547B2;
    case 0x80547B4u: goto L_80547B4;
    case 0x80547B6u: goto L_80547B6;
    case 0x80547B8u: goto L_80547B8;
    case 0x80547BAu: goto L_80547BA;
    case 0x80547BCu: goto L_80547BC;
    case 0x80547BEu: goto L_80547BE;
    case 0x80547C0u: goto L_80547C0;
    case 0x80547C2u: goto L_80547C2;
    case 0x80547C4u: goto L_80547C4;
    case 0x80547C6u: goto L_80547C6;
    case 0x80547C8u: goto L_80547C8;
    case 0x80547CAu: goto L_80547CA;
    case 0x80547CCu: goto L_80547CC;
    default: goto bad;
    }
L_80547A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80547A2: cyc -= 2; r4 = 0x2000080u;
L_80547A4: cyc -= 2; r0 = rd8(r4 + 4);
L_80547A6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80547A8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80547AA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80547AC: cyc -= 2; r14 = 0x80547B0u;
L_80547AE: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x80547B1u; pc = t & ~1u; goto out; }
L_80547B0: cyc -= 2; r0 = rd8(r4 + 4);
L_80547B2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80547B4: cyc -= 2; r14 = 0x80177B8u;
L_80547B6: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80547B9u; pc = t & ~1u; goto out; }
L_80547B8: cyc -= 2; r0 = rd8(r4 + 6);
L_80547BA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80547BC: cyc -= 2; w8(r4 + 6, r0);
L_80547BE: cyc -= 2; r1 = 0x2000070u;
L_80547C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80547C2: cyc -= 2; w8(r1 + 0, r0);
L_80547C4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80547C6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80547C8: cyc -= 2; r14 = 0x804F7CCu;
L_80547CA: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x80547CDu; pc = t & ~1u; goto out; }
L_80547CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80547CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3950(void)
{
    REGS();
    switch (pc) {
    case 0x80547D8u: goto L_80547D8;
    case 0x80547DAu: goto L_80547DA;
    case 0x80547DCu: goto L_80547DC;
    case 0x80547DEu: goto L_80547DE;
    case 0x80547E0u: goto L_80547E0;
    case 0x80547E2u: goto L_80547E2;
    case 0x80547E4u: goto L_80547E4;
    case 0x80547E6u: goto L_80547E6;
    case 0x80547E8u: goto L_80547E8;
    case 0x80547EAu: goto L_80547EA;
    case 0x80547ECu: goto L_80547EC;
    case 0x80547EEu: goto L_80547EE;
    case 0x80547F0u: goto L_80547F0;
    case 0x80547F2u: goto L_80547F2;
    case 0x80547F4u: goto L_80547F4;
    case 0x80547F6u: goto L_80547F6;
    case 0x80547F8u: goto L_80547F8;
    case 0x80547FAu: goto L_80547FA;
    case 0x80547FCu: goto L_80547FC;
    default: goto bad;
    }
L_80547D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80547DA: cyc -= 2; r0 = 0x3000FD0u;
L_80547DC: cyc -= 2; r0 = rd8(r0 + 0);
L_80547DE: cyc -= 2; CMP(r0, 0x0u);
L_80547E0: cyc -= 2; if (!fz) goto L_80547FC;
L_80547E2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80547E4: cyc -= 2; r14 = 0x807B7E8u;
L_80547E6: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x80547E9u; pc = t & ~1u; goto out; }
L_80547E8: cyc -= 2; CMP(r0, 0x0u);
L_80547EA: cyc -= 2; if (fz) goto L_80547FC;
L_80547EC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80547EE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80547F0: cyc -= 2; r14 = 0x804F7F4u;
L_80547F2: cyc -= 2; { u32 t = r14 + 1180; r14 = 0x80547F5u; pc = t & ~1u; goto out; }
L_80547F4: cyc -= 2; r1 = 0x2000080u;
L_80547F6: cyc -= 2; r0 = rd8(r1 + 6);
L_80547F8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80547FA: cyc -= 2; w8(r1 + 6, r0);
L_80547FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80547FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3951(void)
{
    REGS();
    switch (pc) {
    case 0x8054808u: goto L_8054808;
    case 0x805480Au: goto L_805480A;
    case 0x805480Cu: goto L_805480C;
    case 0x805480Eu: goto L_805480E;
    case 0x8054810u: goto L_8054810;
    case 0x8054812u: goto L_8054812;
    case 0x8054814u: goto L_8054814;
    case 0x8054816u: goto L_8054816;
    case 0x8054818u: goto L_8054818;
    case 0x805481Au: goto L_805481A;
    case 0x805481Cu: goto L_805481C;
    case 0x805481Eu: goto L_805481E;
    case 0x8054820u: goto L_8054820;
    case 0x8054822u: goto L_8054822;
    case 0x8054824u: goto L_8054824;
    case 0x8054826u: goto L_8054826;
    case 0x8054828u: goto L_8054828;
    case 0x805482Au: goto L_805482A;
    case 0x805482Cu: goto L_805482C;
    case 0x805482Eu: goto L_805482E;
    case 0x8054830u: goto L_8054830;
    case 0x8054832u: goto L_8054832;
    case 0x8054834u: goto L_8054834;
    default: goto bad;
    }
L_8054808: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805480A: cyc -= 2; r0 = 0x3000FD0u;
L_805480C: cyc -= 2; r0 = rd8(r0 + 0);
L_805480E: cyc -= 2; CMP(r0, 0x0u);
L_8054810: cyc -= 2; if (!fz) goto L_8054834;
L_8054812: cyc -= 2; r4 = 0x2000080u;
L_8054814: cyc -= 2; r0 = rd8(r4 + 4);
L_8054816: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054818: cyc -= 2; r14 = 0x805381Cu;
L_805481A: cyc -= 2; { u32 t = r14 + 3288; r14 = 0x805481Du; pc = t & ~1u; goto out; }
L_805481C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_805481E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054820: cyc -= 2; r14 = 0x804F824u;
L_8054822: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8054825u; pc = t & ~1u; goto out; }
L_8054824: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8054826: cyc -= 2; r14 = 0x80A282Au;
L_8054828: cyc -= 2; { u32 t = r14 + 598; r14 = 0x805482Bu; pc = t & ~1u; goto out; }
L_805482A: cyc -= 2; r0 = rd8(r4 + 6);
L_805482C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805482E: cyc -= 2; w8(r4 + 6, r0);
L_8054830: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8054832: cyc -= 2; w16(r4 + 8, r0);
L_8054834: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3952(void)
{
    REGS();
    switch (pc) {
    case 0x8054840u: goto L_8054840;
    case 0x8054842u: goto L_8054842;
    case 0x8054844u: goto L_8054844;
    case 0x8054846u: goto L_8054846;
    case 0x8054848u: goto L_8054848;
    case 0x805484Au: goto L_805484A;
    case 0x805484Cu: goto L_805484C;
    case 0x805484Eu: goto L_805484E;
    case 0x8054850u: goto L_8054850;
    case 0x8054852u: goto L_8054852;
    case 0x8054854u: goto L_8054854;
    case 0x8054856u: goto L_8054856;
    case 0x8054858u: goto L_8054858;
    case 0x805485Au: goto L_805485A;
    case 0x805485Cu: goto L_805485C;
    case 0x805485Eu: goto L_805485E;
    default: goto bad;
    }
L_8054840: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054842: cyc -= 2; r0 = 0x3000FD0u;
L_8054844: cyc -= 2; r0 = rd8(r0 + 0);
L_8054846: cyc -= 2; CMP(r0, 0x0u);
L_8054848: cyc -= 2; if (!fz) goto L_805485E;
L_805484A: cyc -= 2; r1 = 0x2000080u;
L_805484C: cyc -= 2; r0 = ldr16(r1 + 8);
L_805484E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8054850: cyc -= 2; w16(r1 + 8, r0);
L_8054852: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8054854: cyc -= 2; CMP(r0, 0x0u);
L_8054856: cyc -= 2; if (!fz) goto L_805485E;
L_8054858: cyc -= 2; r0 = rd8(r1 + 5);
L_805485A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805485C: cyc -= 2; w8(r1 + 5, r0);
L_805485E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054860u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3953(void)
{
    REGS();
    switch (pc) {
    case 0x8054868u: goto L_8054868;
    case 0x805486Au: goto L_805486A;
    case 0x805486Cu: goto L_805486C;
    case 0x805486Eu: goto L_805486E;
    case 0x8054870u: goto L_8054870;
    case 0x8054872u: goto L_8054872;
    case 0x8054874u: goto L_8054874;
    case 0x8054876u: goto L_8054876;
    case 0x8054878u: goto L_8054878;
    case 0x805487Au: goto L_805487A;
    default: goto bad;
    }
L_8054868: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805486A: cyc -= 2; r1 = 0x80FE40Cu;
L_805486C: cyc -= 2; r0 = 0x2000080u;
L_805486E: cyc -= 2; r0 = rd8(r0 + 6);
L_8054870: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054872: cyc -= 2; ADDS(r0, r0, r1);
L_8054874: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054876: cyc -= 2; r14 = 0x800087Au;
L_8054878: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x805487Bu; pc = t & ~1u; goto out; }
L_805487A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805487Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3954(void)
{
    REGS();
    switch (pc) {
    case 0x8054884u: goto L_8054884;
    case 0x8054886u: goto L_8054886;
    case 0x8054888u: goto L_8054888;
    case 0x805488Au: goto L_805488A;
    case 0x805488Cu: goto L_805488C;
    case 0x805488Eu: goto L_805488E;
    case 0x8054890u: goto L_8054890;
    case 0x8054892u: goto L_8054892;
    case 0x8054894u: goto L_8054894;
    case 0x8054896u: goto L_8054896;
    case 0x8054898u: goto L_8054898;
    case 0x805489Au: goto L_805489A;
    case 0x805489Cu: goto L_805489C;
    case 0x805489Eu: goto L_805489E;
    case 0x80548A0u: goto L_80548A0;
    case 0x80548A2u: goto L_80548A2;
    case 0x80548A4u: goto L_80548A4;
    case 0x80548A6u: goto L_80548A6;
    case 0x80548A8u: goto L_80548A8;
    case 0x80548AAu: goto L_80548AA;
    case 0x80548ACu: goto L_80548AC;
    case 0x80548AEu: goto L_80548AE;
    case 0x80548B0u: goto L_80548B0;
    case 0x80548B2u: goto L_80548B2;
    default: goto bad;
    }
L_8054884: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054886: cyc -= 2; r4 = 0x2000080u;
L_8054888: cyc -= 2; r1 = ldr32(r4 + 12);
L_805488A: cyc -= 2; r0 = rd8(r1 + 2);
L_805488C: cyc -= 2; r1 = rd8(r1 + 3);
L_805488E: cyc -= 2; r14 = 0x804A892u;
L_8054890: cyc -= 2; { u32 t = r14 + 1338; r14 = 0x8054893u; pc = t & ~1u; goto out; }
L_8054892: cyc -= 2; r0 = rd8(r4 + 4);
L_8054894: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054896: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054898: cyc -= 2; r3 = 0x0u; NZ(r3);
L_805489A: cyc -= 2; r14 = 0x805489Eu;
L_805489C: cyc -= 2; { u32 t = r14 + 3662; r14 = 0x805489Fu; pc = t & ~1u; goto out; }
L_805489E: cyc -= 2; r0 = rd8(r4 + 6);
L_80548A0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80548A2: cyc -= 2; w8(r4 + 6, r0);
L_80548A4: cyc -= 2; r1 = 0x2000070u;
L_80548A6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80548A8: cyc -= 2; w8(r1 + 0, r0);
L_80548AA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80548AC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80548AE: cyc -= 2; r14 = 0x804F8B2u;
L_80548B0: cyc -= 2; { u32 t = r14 + 990; r14 = 0x80548B3u; pc = t & ~1u; goto out; }
L_80548B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80548B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3955(void)
{
    REGS();
    switch (pc) {
    case 0x80548BCu: goto L_80548BC;
    case 0x80548BEu: goto L_80548BE;
    case 0x80548C0u: goto L_80548C0;
    case 0x80548C2u: goto L_80548C2;
    case 0x80548C4u: goto L_80548C4;
    case 0x80548C6u: goto L_80548C6;
    case 0x80548C8u: goto L_80548C8;
    case 0x80548CAu: goto L_80548CA;
    case 0x80548CCu: goto L_80548CC;
    case 0x80548CEu: goto L_80548CE;
    case 0x80548D0u: goto L_80548D0;
    case 0x80548D2u: goto L_80548D2;
    case 0x80548D4u: goto L_80548D4;
    case 0x80548D6u: goto L_80548D6;
    case 0x80548D8u: goto L_80548D8;
    case 0x80548DAu: goto L_80548DA;
    case 0x80548DCu: goto L_80548DC;
    case 0x80548DEu: goto L_80548DE;
    case 0x80548E0u: goto L_80548E0;
    case 0x80548E2u: goto L_80548E2;
    case 0x80548E4u: goto L_80548E4;
    case 0x80548E6u: goto L_80548E6;
    case 0x80548E8u: goto L_80548E8;
    case 0x80548EAu: goto L_80548EA;
    default: goto bad;
    }
L_80548BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80548BE: cyc -= 2; r0 = 0x3000FD0u;
L_80548C0: cyc -= 2; r0 = rd8(r0 + 0);
L_80548C2: cyc -= 2; CMP(r0, 0x0u);
L_80548C4: cyc -= 2; if (!fz) goto L_80548EA;
L_80548C6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80548C8: cyc -= 2; r14 = 0x807B8CCu;
L_80548CA: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x80548CDu; pc = t & ~1u; goto out; }
L_80548CC: cyc -= 2; CMP(r0, 0x0u);
L_80548CE: cyc -= 2; if (fz) goto L_80548EA;
L_80548D0: cyc -= 2; r4 = 0x2000080u;
L_80548D2: cyc -= 2; r0 = rd8(r4 + 4);
L_80548D4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80548D6: cyc -= 2; r14 = 0x80178DAu;
L_80548D8: cyc -= 2; { u32 t = r14 + 3782; r14 = 0x80548DBu; pc = t & ~1u; goto out; }
L_80548DA: cyc -= 2; r0 = rd8(r4 + 4);
L_80548DC: cyc -= 2; r14 = 0x80548E0u;
L_80548DE: cyc -= 2; { u32 t = r14 + 1660; r14 = 0x80548E1u; pc = t & ~1u; goto out; }
L_80548E0: cyc -= 2; r0 = rd8(r4 + 6);
L_80548E2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80548E4: cyc -= 2; w8(r4 + 6, r0);
L_80548E6: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80548E8: cyc -= 2; w16(r4 + 8, r0);
L_80548EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80548ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3956(void)
{
    REGS();
    switch (pc) {
    case 0x80548F4u: goto L_80548F4;
    case 0x80548F6u: goto L_80548F6;
    case 0x80548F8u: goto L_80548F8;
    case 0x80548FAu: goto L_80548FA;
    case 0x80548FCu: goto L_80548FC;
    case 0x80548FEu: goto L_80548FE;
    case 0x8054900u: goto L_8054900;
    case 0x8054902u: goto L_8054902;
    case 0x8054904u: goto L_8054904;
    case 0x8054906u: goto L_8054906;
    case 0x8054908u: goto L_8054908;
    case 0x805490Au: goto L_805490A;
    default: goto bad;
    }
L_80548F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80548F6: cyc -= 2; r1 = 0x2000080u;
L_80548F8: cyc -= 2; r0 = ldr16(r1 + 8);
L_80548FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80548FC: cyc -= 2; w16(r1 + 8, r0);
L_80548FE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8054900: cyc -= 2; CMP(r0, 0x0u);
L_8054902: cyc -= 2; if (!fz) goto L_805490A;
L_8054904: cyc -= 2; r0 = rd8(r1 + 5);
L_8054906: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054908: cyc -= 2; w8(r1 + 5, r0);
L_805490A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805490Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3957(void)
{
    REGS();
    switch (pc) {
    case 0x8054910u: goto L_8054910;
    case 0x8054912u: goto L_8054912;
    case 0x8054914u: goto L_8054914;
    case 0x8054916u: goto L_8054916;
    case 0x8054918u: goto L_8054918;
    case 0x805491Au: goto L_805491A;
    case 0x805491Cu: goto L_805491C;
    case 0x805491Eu: goto L_805491E;
    case 0x8054920u: goto L_8054920;
    case 0x8054922u: goto L_8054922;
    default: goto bad;
    }
L_8054910: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054912: cyc -= 2; r1 = 0x80FE478u;
L_8054914: cyc -= 2; r0 = 0x2000080u;
L_8054916: cyc -= 2; r0 = rd8(r0 + 6);
L_8054918: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805491A: cyc -= 2; ADDS(r0, r0, r1);
L_805491C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805491E: cyc -= 2; r14 = 0x8000922u;
L_8054920: cyc -= 2; { u32 t = r14 + 1560; r14 = 0x8054923u; pc = t & ~1u; goto out; }
L_8054922: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054924u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3958(void)
{
    REGS();
    switch (pc) {
    case 0x805492Cu: goto L_805492C;
    case 0x805492Eu: goto L_805492E;
    case 0x8054930u: goto L_8054930;
    case 0x8054932u: goto L_8054932;
    case 0x8054934u: goto L_8054934;
    case 0x8054936u: goto L_8054936;
    case 0x8054938u: goto L_8054938;
    case 0x805493Au: goto L_805493A;
    case 0x805493Cu: goto L_805493C;
    case 0x805493Eu: goto L_805493E;
    case 0x8054940u: goto L_8054940;
    case 0x8054942u: goto L_8054942;
    case 0x8054944u: goto L_8054944;
    case 0x8054946u: goto L_8054946;
    case 0x8054948u: goto L_8054948;
    case 0x805494Au: goto L_805494A;
    case 0x805494Cu: goto L_805494C;
    case 0x805494Eu: goto L_805494E;
    case 0x8054950u: goto L_8054950;
    case 0x8054952u: goto L_8054952;
    case 0x8054954u: goto L_8054954;
    case 0x8054956u: goto L_8054956;
    case 0x8054958u: goto L_8054958;
    case 0x805495Au: goto L_805495A;
    case 0x805495Cu: goto L_805495C;
    case 0x805495Eu: goto L_805495E;
    case 0x8054960u: goto L_8054960;
    case 0x8054962u: goto L_8054962;
    case 0x8054964u: goto L_8054964;
    case 0x8054966u: goto L_8054966;
    case 0x8054968u: goto L_8054968;
    case 0x805496Au: goto L_805496A;
    case 0x805496Cu: goto L_805496C;
    default: goto bad;
    }
L_805492C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805492E: cyc -= 2; r4 = 0x2000080u;
L_8054930: cyc -= 2; r1 = ldr32(r4 + 12);
L_8054932: cyc -= 2; r0 = rd8(r1 + 2);
L_8054934: cyc -= 2; r1 = rd8(r1 + 3);
L_8054936: cyc -= 2; r14 = 0x804A93Au;
L_8054938: cyc -= 2; { u32 t = r14 + 1170; r14 = 0x805493Bu; pc = t & ~1u; goto out; }
L_805493A: cyc -= 2; r0 = 0x80FE418u;
L_805493C: cyc -= 2; r14 = 0x804A940u;
L_805493E: cyc -= 2; { u32 t = r14 + 440; r14 = 0x8054941u; pc = t & ~1u; goto out; }
L_8054940: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8054942: cyc -= 2; r14 = 0x805A946u;
L_8054944: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x8054947u; pc = t & ~1u; goto out; }
L_8054946: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054948: cyc -= 2; r14 = 0x806C94Cu;
L_805494A: cyc -= 2; { u32 t = r14 + 476; r14 = 0x805494Du; pc = t & ~1u; goto out; }
L_805494C: cyc -= 2; r0 = rd8(r4 + 4);
L_805494E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054950: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054952: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054954: cyc -= 2; r14 = 0x8054958u;
L_8054956: cyc -= 2; { u32 t = r14 + 3476; r14 = 0x8054959u; pc = t & ~1u; goto out; }
L_8054958: cyc -= 2; r0 = rd8(r4 + 6);
L_805495A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805495C: cyc -= 2; w8(r4 + 6, r0);
L_805495E: cyc -= 2; r1 = 0x2000070u;
L_8054960: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054962: cyc -= 2; w8(r1 + 0, r0);
L_8054964: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054966: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054968: cyc -= 2; r14 = 0x804F96Cu;
L_805496A: cyc -= 2; { u32 t = r14 + 804; r14 = 0x805496Du; pc = t & ~1u; goto out; }
L_805496C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805496Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3959(void)
{
    REGS();
    switch (pc) {
    case 0x805497Cu: goto L_805497C;
    default: goto bad;
    }
L_805497C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805497Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3960(void)
{
    REGS();
    switch (pc) {
    case 0x8054980u: goto L_8054980;
    case 0x8054982u: goto L_8054982;
    case 0x8054984u: goto L_8054984;
    case 0x8054986u: goto L_8054986;
    case 0x8054988u: goto L_8054988;
    case 0x805498Au: goto L_805498A;
    case 0x805498Cu: goto L_805498C;
    case 0x805498Eu: goto L_805498E;
    case 0x8054990u: goto L_8054990;
    case 0x8054992u: goto L_8054992;
    default: goto bad;
    }
L_8054980: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054982: cyc -= 2; r1 = 0x80FE480u;
L_8054984: cyc -= 2; r0 = 0x2000080u;
L_8054986: cyc -= 2; r0 = rd8(r0 + 6);
L_8054988: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805498A: cyc -= 2; ADDS(r0, r0, r1);
L_805498C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805498E: cyc -= 2; r14 = 0x8000992u;
L_8054990: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x8054993u; pc = t & ~1u; goto out; }
L_8054992: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054994u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3961(void)
{
    REGS();
    switch (pc) {
    case 0x805499Cu: goto L_805499C;
    case 0x805499Eu: goto L_805499E;
    case 0x80549A0u: goto L_80549A0;
    case 0x80549A2u: goto L_80549A2;
    case 0x80549A4u: goto L_80549A4;
    case 0x80549A6u: goto L_80549A6;
    case 0x80549A8u: goto L_80549A8;
    case 0x80549AAu: goto L_80549AA;
    case 0x80549ACu: goto L_80549AC;
    case 0x80549AEu: goto L_80549AE;
    case 0x80549B0u: goto L_80549B0;
    case 0x80549B2u: goto L_80549B2;
    case 0x80549B4u: goto L_80549B4;
    case 0x80549B6u: goto L_80549B6;
    case 0x80549B8u: goto L_80549B8;
    case 0x80549BAu: goto L_80549BA;
    case 0x80549BCu: goto L_80549BC;
    case 0x80549BEu: goto L_80549BE;
    case 0x80549C0u: goto L_80549C0;
    case 0x80549C2u: goto L_80549C2;
    case 0x80549C4u: goto L_80549C4;
    case 0x80549C6u: goto L_80549C6;
    case 0x80549C8u: goto L_80549C8;
    case 0x80549CAu: goto L_80549CA;
    case 0x80549CCu: goto L_80549CC;
    case 0x80549CEu: goto L_80549CE;
    case 0x80549D0u: goto L_80549D0;
    case 0x80549D2u: goto L_80549D2;
    default: goto bad;
    }
L_805499C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805499E: cyc -= 2; r5 = 0x2000080u;
L_80549A0: cyc -= 2; r4 = ldr32(r5 + 12);
L_80549A2: cyc -= 2; r0 = rd8(r4 + 2);
L_80549A4: cyc -= 2; r1 = rd8(r4 + 3);
L_80549A6: cyc -= 2; r14 = 0x804A9AAu;
L_80549A8: cyc -= 2; { u32 t = r14 + 1058; r14 = 0x80549ABu; pc = t & ~1u; goto out; }
L_80549AA: cyc -= 2; r0 = rd8(r4 + 2);
L_80549AC: cyc -= 2; r1 = rd8(r4 + 3);
L_80549AE: cyc -= 2; r14 = 0x804A9B2u;
L_80549B0: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x80549B3u; pc = t & ~1u; goto out; }
L_80549B2: cyc -= 2; r0 = rd8(r5 + 4);
L_80549B4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80549B6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80549B8: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80549BA: cyc -= 2; r14 = 0x80549BEu;
L_80549BC: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x80549BFu; pc = t & ~1u; goto out; }
L_80549BE: cyc -= 2; r0 = rd8(r5 + 6);
L_80549C0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80549C2: cyc -= 2; w8(r5 + 6, r0);
L_80549C4: cyc -= 2; r1 = 0x2000070u;
L_80549C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80549C8: cyc -= 2; w8(r1 + 0, r0);
L_80549CA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80549CC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80549CE: cyc -= 2; r14 = 0x804F9D2u;
L_80549D0: cyc -= 2; { u32 t = r14 + 702; r14 = 0x80549D3u; pc = t & ~1u; goto out; }
L_80549D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80549D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3962(void)
{
    REGS();
    switch (pc) {
    case 0x80549DCu: goto L_80549DC;
    case 0x80549DEu: goto L_80549DE;
    case 0x80549E0u: goto L_80549E0;
    case 0x80549E2u: goto L_80549E2;
    case 0x80549E4u: goto L_80549E4;
    case 0x80549E6u: goto L_80549E6;
    case 0x80549E8u: goto L_80549E8;
    case 0x80549EAu: goto L_80549EA;
    case 0x80549ECu: goto L_80549EC;
    case 0x80549EEu: goto L_80549EE;
    case 0x80549F0u: goto L_80549F0;
    case 0x80549F2u: goto L_80549F2;
    case 0x80549F4u: goto L_80549F4;
    case 0x80549F6u: goto L_80549F6;
    case 0x80549F8u: goto L_80549F8;
    case 0x80549FAu: goto L_80549FA;
    case 0x80549FCu: goto L_80549FC;
    case 0x80549FEu: goto L_80549FE;
    case 0x8054A00u: goto L_8054A00;
    case 0x8054A02u: goto L_8054A02;
    case 0x8054A04u: goto L_8054A04;
    case 0x8054A06u: goto L_8054A06;
    case 0x8054A08u: goto L_8054A08;
    case 0x8054A0Au: goto L_8054A0A;
    case 0x8054A0Cu: goto L_8054A0C;
    case 0x8054A0Eu: goto L_8054A0E;
    case 0x8054A10u: goto L_8054A10;
    case 0x8054A12u: goto L_8054A12;
    default: goto bad;
    }
L_80549DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80549DE: cyc -= 2; r0 = 0x3000FD0u;
L_80549E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80549E2: cyc -= 2; CMP(r0, 0x0u);
L_80549E4: cyc -= 2; if (!fz) goto L_8054A12;
L_80549E6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80549E8: cyc -= 2; r14 = 0x807B9ECu;
L_80549EA: cyc -= 2; { u32 t = r14 + 3188; r14 = 0x80549EDu; pc = t & ~1u; goto out; }
L_80549EC: cyc -= 2; CMP(r0, 0x0u);
L_80549EE: cyc -= 2; if (fz) goto L_8054A12;
L_80549F0: cyc -= 2; r4 = 0x2000080u;
L_80549F2: cyc -= 2; r0 = rd8(r4 + 6);
L_80549F4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80549F6: cyc -= 2; w8(r4 + 6, r0);
L_80549F8: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80549FA: cyc -= 2; w16(r4 + 8, r0);
L_80549FC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80549FE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054A00: cyc -= 2; r14 = 0x804FA04u;
L_8054A02: cyc -= 2; { u32 t = r14 + 652; r14 = 0x8054A05u; pc = t & ~1u; goto out; }
L_8054A04: cyc -= 2; r0 = rd8(r4 + 4);
L_8054A06: cyc -= 2; r14 = 0x8054A0Au;
L_8054A08: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8054A0Bu; pc = t & ~1u; goto out; }
L_8054A0A: cyc -= 2; r0 = rd8(r4 + 4);
L_8054A0C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8054A0E: cyc -= 2; r14 = 0x8017A12u;
L_8054A10: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x8054A13u; pc = t & ~1u; goto out; }
L_8054A12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054A14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3963(void)
{
    REGS();
    switch (pc) {
    case 0x8054A1Cu: goto L_8054A1C;
    case 0x8054A1Eu: goto L_8054A1E;
    case 0x8054A20u: goto L_8054A20;
    case 0x8054A22u: goto L_8054A22;
    case 0x8054A24u: goto L_8054A24;
    case 0x8054A26u: goto L_8054A26;
    case 0x8054A28u: goto L_8054A28;
    case 0x8054A2Au: goto L_8054A2A;
    case 0x8054A2Cu: goto L_8054A2C;
    case 0x8054A2Eu: goto L_8054A2E;
    case 0x8054A30u: goto L_8054A30;
    case 0x8054A32u: goto L_8054A32;
    default: goto bad;
    }
L_8054A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054A1E: cyc -= 2; r1 = 0x2000080u;
L_8054A20: cyc -= 2; r0 = ldr16(r1 + 8);
L_8054A22: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8054A24: cyc -= 2; w16(r1 + 8, r0);
L_8054A26: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8054A28: cyc -= 2; CMP(r0, 0x0u);
L_8054A2A: cyc -= 2; if (!fz) goto L_8054A32;
L_8054A2C: cyc -= 2; r0 = rd8(r1 + 5);
L_8054A2E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054A30: cyc -= 2; w8(r1 + 5, r0);
L_8054A32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054A34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3964(void)
{
    REGS();
    switch (pc) {
    case 0x8054A38u: goto L_8054A38;
    case 0x8054A3Au: goto L_8054A3A;
    case 0x8054A3Cu: goto L_8054A3C;
    case 0x8054A3Eu: goto L_8054A3E;
    case 0x8054A40u: goto L_8054A40;
    case 0x8054A42u: goto L_8054A42;
    case 0x8054A44u: goto L_8054A44;
    case 0x8054A46u: goto L_8054A46;
    case 0x8054A48u: goto L_8054A48;
    case 0x8054A4Au: goto L_8054A4A;
    case 0x8054A4Cu: goto L_8054A4C;
    case 0x8054A4Eu: goto L_8054A4E;
    case 0x8054A50u: goto L_8054A50;
    case 0x8054A52u: goto L_8054A52;
    case 0x8054A54u: goto L_8054A54;
    case 0x8054A56u: goto L_8054A56;
    case 0x8054A58u: goto L_8054A58;
    case 0x8054A5Au: goto L_8054A5A;
    case 0x8054A5Cu: goto L_8054A5C;
    case 0x8054A5Eu: goto L_8054A5E;
    case 0x8054A60u: goto L_8054A60;
    case 0x8054A62u: goto L_8054A62;
    case 0x8054A64u: goto L_8054A64;
    case 0x8054A66u: goto L_8054A66;
    case 0x8054A68u: goto L_8054A68;
    case 0x8054A6Au: goto L_8054A6A;
    case 0x8054A6Cu: goto L_8054A6C;
    case 0x8054A6Eu: goto L_8054A6E;
    case 0x8054A70u: goto L_8054A70;
    case 0x8054A72u: goto L_8054A72;
    case 0x8054A74u: goto L_8054A74;
    case 0x8054A76u: goto L_8054A76;
    default: goto bad;
    }
L_8054A38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054A3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8054A3C: cyc -= 2; r14 = 0x805DA40u;
L_8054A3E: cyc -= 2; { u32 t = r14 + 2332; r14 = 0x8054A41u; pc = t & ~1u; goto out; }
L_8054A40: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8054A42: cyc -= 2; CMP(r3, 0x0u);
L_8054A44: cyc -= 2; if (fz) goto L_8054A76;
L_8054A46: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8054A48: cyc -= 2; w8(r3 + 8, r0);
L_8054A4A: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8054A4C: cyc -= 2; w8(r3 + 9, r0);
L_8054A4E: cyc -= 2; r2 = 0x3000BF0u;
L_8054A50: cyc -= 2; r0 = ldr16(r4 + 46);
L_8054A52: cyc -= 2; r1 = ldr16(r2 + 6);
L_8054A54: cyc -= 2; SUBS(r0, r0, r1);
L_8054A56: cyc -= 2; w16(r3 + 56, r0);
L_8054A58: cyc -= 2; r0 = ldr16(r4 + 50);
L_8054A5A: cyc -= 2; r1 = ldr16(r2 + 8);
L_8054A5C: cyc -= 2; SUBS(r0, r0, r1);
L_8054A5E: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8054A60: cyc -= 2; w16(r3 + 58, r0);
L_8054A62: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8054A64: cyc -= 2; ADDS(r1, r1, 0x35u);
L_8054A66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054A68: cyc -= 2; w8(r1 + 0, r0);
L_8054A6A: cyc -= 2; r0 = 0x77u; NZ(r0);
L_8054A6C: cyc -= 2; w16(r3 + 62, r0);
L_8054A6E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8054A70: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8054A72: cyc -= 2; r14 = 0x805DA76u;
L_8054A74: cyc -= 2; { u32 t = r14 + 2622; r14 = 0x8054A77u; pc = t & ~1u; goto out; }
L_8054A76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054A78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3965(void)
{
    REGS();
    switch (pc) {
    case 0x8054A7Cu: goto L_8054A7C;
    case 0x8054A7Eu: goto L_8054A7E;
    case 0x8054A80u: goto L_8054A80;
    case 0x8054A82u: goto L_8054A82;
    case 0x8054A84u: goto L_8054A84;
    case 0x8054A86u: goto L_8054A86;
    case 0x8054A88u: goto L_8054A88;
    case 0x8054A8Au: goto L_8054A8A;
    case 0x8054A8Cu: goto L_8054A8C;
    case 0x8054A8Eu: goto L_8054A8E;
    case 0x8054A90u: goto L_8054A90;
    case 0x8054A92u: goto L_8054A92;
    case 0x8054A94u: goto L_8054A94;
    case 0x8054A96u: goto L_8054A96;
    case 0x8054A98u: goto L_8054A98;
    case 0x8054A9Au: goto L_8054A9A;
    case 0x8054A9Cu: goto L_8054A9C;
    case 0x8054A9Eu: goto L_8054A9E;
    case 0x8054AA0u: goto L_8054AA0;
    case 0x8054AA2u: goto L_8054AA2;
    case 0x8054AA4u: goto L_8054AA4;
    case 0x8054AA6u: goto L_8054AA6;
    case 0x8054AA8u: goto L_8054AA8;
    case 0x8054AAAu: goto L_8054AAA;
    case 0x8054AACu: goto L_8054AAC;
    case 0x8054AAEu: goto L_8054AAE;
    case 0x8054AB0u: goto L_8054AB0;
    case 0x8054AB2u: goto L_8054AB2;
    case 0x8054AB4u: goto L_8054AB4;
    case 0x8054AB6u: goto L_8054AB6;
    case 0x8054AB8u: goto L_8054AB8;
    case 0x8054ABAu: goto L_8054ABA;
    case 0x8054ABCu: goto L_8054ABC;
    case 0x8054ABEu: goto L_8054ABE;
    case 0x8054AC0u: goto L_8054AC0;
    case 0x8054AC2u: goto L_8054AC2;
    case 0x8054AC4u: goto L_8054AC4;
    case 0x8054AC6u: goto L_8054AC6;
    case 0x8054AC8u: goto L_8054AC8;
    case 0x8054ACAu: goto L_8054ACA;
    case 0x8054ACCu: goto L_8054ACC;
    case 0x8054ACEu: goto L_8054ACE;
    case 0x8054AD0u: goto L_8054AD0;
    case 0x8054AD2u: goto L_8054AD2;
    case 0x8054AD4u: goto L_8054AD4;
    case 0x8054AD6u: goto L_8054AD6;
    case 0x8054AD8u: goto L_8054AD8;
    case 0x8054ADAu: goto L_8054ADA;
    default: goto bad;
    }
L_8054A7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8054A7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8054A80: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8054A82: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8054A84: cyc -= 2; r2 = 0x3000BF0u;
L_8054A86: cyc -= 2; r0 = ldr16(r2 + 6);
L_8054A88: cyc -= 2; SUBS(r1, r1, r0);
L_8054A8A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8054A8C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8054A8E: cyc -= 2; r1 &= r3; NZ(r1);
L_8054A90: cyc -= 2; r5 = 0x32u; NZ(r5);
L_8054A92: cyc -= 2; r0 = ldrsh(r4 + r5);
L_8054A94: cyc -= 2; r2 = ldr16(r2 + 8);
L_8054A96: cyc -= 2; SUBS(r0, r0, r2);
L_8054A98: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8054A9A: cyc -= 2; r0 &= r3; NZ(r0);
L_8054A9C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8054A9E: cyc -= 2; r1 |= r0; NZ(r1);
L_8054AA0: cyc -= 2; SUBS(r1, r1, 0x40u);
L_8054AA2: cyc -= 2; r0 = 0x4074u;
L_8054AA4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8054AA6: cyc -= 2; r14 = 0x7FFFAAAu;
L_8054AA8: cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8054AABu; pc = t & ~1u; goto out; }
L_8054AAA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8054AAC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8054AAE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8054AB0: cyc -= 2; w8(r1 + 0, r0);
L_8054AB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8054AB4: cyc -= 2; r14 = 0x8015AB8u;
L_8054AB6: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8054AB9u; pc = t & ~1u; goto out; }
L_8054AB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8054ABA: cyc -= 2; r1 = 0x35u; NZ(r1);
L_8054ABC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054ABE: cyc -= 2; r14 = 0x80A1AC2u;
L_8054AC0: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x8054AC3u; pc = t & ~1u; goto out; }
L_8054AC2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8054AC4: cyc -= 2; CMP(r1, 0x0u);
L_8054AC6: cyc -= 2; if (fz) goto L_8054AD4;
L_8054AC8: cyc -= 2; r0 = ldr16(r1 + 50);
L_8054ACA: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8054ACC: cyc -= 2; w16(r1 + 50, r0);
L_8054ACE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8054AD0: cyc -= 2; r14 = 0x806EAD4u;
L_8054AD2: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x8054AD5u; pc = t & ~1u; goto out; }
L_8054AD4: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_8054AD6: cyc -= 2; r14 = 0x80A1ADAu;
L_8054AD8: cyc -= 2; { u32 t = r14 + 4006; r14 = 0x8054ADBu; pc = t & ~1u; goto out; }
L_8054ADA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054ADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3966(void)
{
    REGS();
    switch (pc) {
    case 0x8054AE4u: goto L_8054AE4;
    case 0x8054AE6u: goto L_8054AE6;
    case 0x8054AE8u: goto L_8054AE8;
    case 0x8054AEAu: goto L_8054AEA;
    case 0x8054AECu: goto L_8054AEC;
    case 0x8054AEEu: goto L_8054AEE;
    case 0x8054AF0u: goto L_8054AF0;
    case 0x8054AF2u: goto L_8054AF2;
    case 0x8054AF4u: goto L_8054AF4;
    case 0x8054AF6u: goto L_8054AF6;
    case 0x8054AF8u: goto L_8054AF8;
    default: goto bad;
    }
L_8054AE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054AE6: cyc -= 2; r0 = rd8(r0 + 11);
L_8054AE8: cyc -= 2; r3 = 0x2033280u;
L_8054AEA: cyc -= 2; r2 = ldr32(r3 + 0);
L_8054AEC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8054AEE: cyc -= 2; r1 &= r0; NZ(r1);
L_8054AF0: cyc -= 2; CMP(r1, r0);
L_8054AF2: cyc -= 2; if (fz) { pc = 0x8054B00u; goto out; }
L_8054AF4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054AF6: cyc -= 2; w8(r3 + 6, r0);
L_8054AF8: cyc -= 2; { pc = 0x8054B0Cu; goto out; }
    pc = 0x8054AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3967(void)
{
    REGS();
    switch (pc) {
    case 0x8054B00u: goto L_8054B00;
    case 0x8054B02u: goto L_8054B02;
    case 0x8054B04u: goto L_8054B04;
    case 0x8054B06u: goto L_8054B06;
    case 0x8054B08u: goto L_8054B08;
    case 0x8054B0Au: goto L_8054B0A;
    case 0x8054B0Cu: goto L_8054B0C;
    default: goto bad;
    }
L_8054B00: cyc -= 2; r2 &= ~r1; NZ(r2);
L_8054B02: cyc -= 2; w32(r3 + 0, r2);
L_8054B04: cyc -= 2; r1 = rd8(r3 + 7);
L_8054B06: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054B08: cyc -= 2; r0 |= r1; NZ(r0);
L_8054B0A: cyc -= 2; w8(r3 + 7, r0);
L_8054B0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3968(void)
{
    REGS();
    switch (pc) {
    case 0x8054B10u: goto L_8054B10;
    case 0x8054B12u: goto L_8054B12;
    case 0x8054B14u: goto L_8054B14;
    case 0x8054B16u: goto L_8054B16;
    case 0x8054B18u: goto L_8054B18;
    case 0x8054B1Au: goto L_8054B1A;
    case 0x8054B1Cu: goto L_8054B1C;
    case 0x8054B1Eu: goto L_8054B1E;
    case 0x8054B20u: goto L_8054B20;
    case 0x8054B22u: goto L_8054B22;
    default: goto bad;
    }
L_8054B10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054B12: cyc -= 2; r1 = 0x80FE664u;
L_8054B14: cyc -= 2; r0 = 0x2000080u;
L_8054B16: cyc -= 2; r0 = rd8(r0 + 6);
L_8054B18: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054B1A: cyc -= 2; ADDS(r0, r0, r1);
L_8054B1C: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054B1E: cyc -= 2; r14 = 0x8000B22u;
L_8054B20: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8054B23u; pc = t & ~1u; goto out; }
L_8054B22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054B24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3969(void)
{
    REGS();
    switch (pc) {
    case 0x8054B2Cu: goto L_8054B2C;
    case 0x8054B2Eu: goto L_8054B2E;
    case 0x8054B30u: goto L_8054B30;
    case 0x8054B32u: goto L_8054B32;
    case 0x8054B34u: goto L_8054B34;
    case 0x8054B36u: goto L_8054B36;
    case 0x8054B38u: goto L_8054B38;
    case 0x8054B3Au: goto L_8054B3A;
    case 0x8054B3Cu: goto L_8054B3C;
    case 0x8054B3Eu: goto L_8054B3E;
    case 0x8054B40u: goto L_8054B40;
    case 0x8054B42u: goto L_8054B42;
    case 0x8054B44u: goto L_8054B44;
    case 0x8054B46u: goto L_8054B46;
    case 0x8054B48u: goto L_8054B48;
    case 0x8054B4Au: goto L_8054B4A;
    case 0x8054B4Cu: goto L_8054B4C;
    case 0x8054B4Eu: goto L_8054B4E;
    case 0x8054B50u: goto L_8054B50;
    case 0x8054B52u: goto L_8054B52;
    case 0x8054B54u: goto L_8054B54;
    case 0x8054B56u: goto L_8054B56;
    case 0x8054B58u: goto L_8054B58;
    case 0x8054B5Au: goto L_8054B5A;
    case 0x8054B5Cu: goto L_8054B5C;
    case 0x8054B5Eu: goto L_8054B5E;
    case 0x8054B60u: goto L_8054B60;
    case 0x8054B62u: goto L_8054B62;
    case 0x8054B64u: goto L_8054B64;
    case 0x8054B66u: goto L_8054B66;
    case 0x8054B68u: goto L_8054B68;
    case 0x8054B6Au: goto L_8054B6A;
    case 0x8054B6Cu: goto L_8054B6C;
    case 0x8054B6Eu: goto L_8054B6E;
    case 0x8054B70u: goto L_8054B70;
    case 0x8054B72u: goto L_8054B72;
    case 0x8054B74u: goto L_8054B74;
    case 0x8054B76u: goto L_8054B76;
    case 0x8054B78u: goto L_8054B78;
    case 0x8054B7Au: goto L_8054B7A;
    case 0x8054B7Cu: goto L_8054B7C;
    case 0x8054B7Eu: goto L_8054B7E;
    case 0x8054B80u: goto L_8054B80;
    case 0x8054B82u: goto L_8054B82;
    case 0x8054B84u: goto L_8054B84;
    default: goto bad;
    }
L_8054B2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8054B2E: cyc -= 2; r6 = 0x2000080u;
L_8054B30: cyc -= 2; r5 = ldr32(r6 + 12);
L_8054B32: cyc -= 2; r1 = 0x80FE64Cu;
L_8054B34: cyc -= 2; r0 = rd8(r5 + 1);
L_8054B36: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054B38: cyc -= 2; ADDS(r0, r0, r1);
L_8054B3A: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054B3C: cyc -= 2; r14 = 0x8049B40u;
L_8054B3E: cyc -= 2; { u32 t = r14 + 4024; r14 = 0x8054B41u; pc = t & ~1u; goto out; }
L_8054B40: cyc -= 2; r0 = rd8(r5 + 1);
L_8054B42: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054B44: cyc -= 2; CMP(r0, 0x0u);
L_8054B46: cyc -= 2; if (fz) goto L_8054B4A;
L_8054B48: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8054B4A: cyc -= 2; r0 = rd8(r6 + 4);
L_8054B4C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054B4E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054B50: cyc -= 2; r14 = 0x8054B54u;
L_8054B52: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x8054B55u; pc = t & ~1u; goto out; }
L_8054B54: cyc -= 2; r0 = rd8(r6 + 6);
L_8054B56: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054B58: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8054B5A: cyc -= 2; w8(r6 + 6, r0);
L_8054B5C: cyc -= 2; r1 = 0x2000070u;
L_8054B5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054B60: cyc -= 2; w8(r1 + 0, r0);
L_8054B62: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054B64: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054B66: cyc -= 2; r14 = 0x804FB6Au;
L_8054B68: cyc -= 2; { u32 t = r14 + 294; r14 = 0x8054B6Bu; pc = t & ~1u; goto out; }
L_8054B6A: cyc -= 2; w16(r6 + 10, r4);
L_8054B6C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8054B6E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8054B70: cyc -= 2; r1 = 0x77u; NZ(r1);
L_8054B72: cyc -= 2; r14 = 0x807BB76u;
L_8054B74: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x8054B77u; pc = t & ~1u; goto out; }
L_8054B76: cyc -= 2; CMP(r0, 0x0u);
L_8054B78: cyc -= 2; if (fz) goto L_8054B84;
L_8054B7A: cyc -= 2; r0 = rd8(r5 + 2);
L_8054B7C: cyc -= 2; CMP(r0, 0x2Fu);
L_8054B7E: cyc -= 2; if (!fz) goto L_8054B84;
L_8054B80: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054B82: cyc -= 2; w16(r6 + 10, r0);
L_8054B84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3970(void)
{
    REGS();
    switch (pc) {
    case 0x8054B94u: goto L_8054B94;
    case 0x8054B96u: goto L_8054B96;
    case 0x8054B98u: goto L_8054B98;
    case 0x8054B9Au: goto L_8054B9A;
    case 0x8054B9Cu: goto L_8054B9C;
    case 0x8054B9Eu: goto L_8054B9E;
    case 0x8054BA0u: goto L_8054BA0;
    case 0x8054BA2u: goto L_8054BA2;
    case 0x8054BA4u: goto L_8054BA4;
    case 0x8054BA6u: goto L_8054BA6;
    case 0x8054BA8u: goto L_8054BA8;
    case 0x8054BAAu: goto L_8054BAA;
    case 0x8054BACu: goto L_8054BAC;
    default: goto bad;
    }
L_8054B94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054B96: cyc -= 2; r1 = 0x2000080u;
L_8054B98: cyc -= 2; r0 = ldr16(r1 + 10);
L_8054B9A: cyc -= 2; CMP(r0, 0x0u);
L_8054B9C: cyc -= 2; if (fz) goto L_8054BAC;
L_8054B9E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8054BA0: cyc -= 2; w16(r1 + 10, r0);
L_8054BA2: cyc -= 2; r1 = 0x407u;
L_8054BA4: cyc -= 2; r0 = 0x74u; NZ(r0);
L_8054BA6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8054BA8: cyc -= 2; r14 = 0x807ABACu;
L_8054BAA: cyc -= 2; { u32 t = r14 + 396; r14 = 0x8054BADu; pc = t & ~1u; goto out; }
L_8054BAC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054BAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3971(void)
{
    REGS();
    switch (pc) {
    case 0x8054BB8u: goto L_8054BB8;
    case 0x8054BBAu: goto L_8054BBA;
    case 0x8054BBCu: goto L_8054BBC;
    case 0x8054BBEu: goto L_8054BBE;
    case 0x8054BC0u: goto L_8054BC0;
    case 0x8054BC2u: goto L_8054BC2;
    case 0x8054BC4u: goto L_8054BC4;
    case 0x8054BC6u: goto L_8054BC6;
    case 0x8054BC8u: goto L_8054BC8;
    case 0x8054BCAu: goto L_8054BCA;
    default: goto bad;
    }
L_8054BB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054BBA: cyc -= 2; r1 = 0x80FE68Cu;
L_8054BBC: cyc -= 2; r0 = 0x2000080u;
L_8054BBE: cyc -= 2; r0 = rd8(r0 + 6);
L_8054BC0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054BC2: cyc -= 2; ADDS(r0, r0, r1);
L_8054BC4: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054BC6: cyc -= 2; r14 = 0x8000BCAu;
L_8054BC8: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8054BCBu; pc = t & ~1u; goto out; }
L_8054BCA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054BCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3972(void)
{
    REGS();
    switch (pc) {
    case 0x8054BD4u: goto L_8054BD4;
    case 0x8054BD6u: goto L_8054BD6;
    case 0x8054BD8u: goto L_8054BD8;
    case 0x8054BDAu: goto L_8054BDA;
    case 0x8054BDCu: goto L_8054BDC;
    case 0x8054BDEu: goto L_8054BDE;
    case 0x8054BE0u: goto L_8054BE0;
    case 0x8054BE2u: goto L_8054BE2;
    case 0x8054BE4u: goto L_8054BE4;
    case 0x8054BE6u: goto L_8054BE6;
    case 0x8054BE8u: goto L_8054BE8;
    case 0x8054BEAu: goto L_8054BEA;
    case 0x8054BECu: goto L_8054BEC;
    case 0x8054BEEu: goto L_8054BEE;
    case 0x8054BF0u: goto L_8054BF0;
    case 0x8054BF2u: goto L_8054BF2;
    case 0x8054BF4u: goto L_8054BF4;
    case 0x8054BF6u: goto L_8054BF6;
    case 0x8054BF8u: goto L_8054BF8;
    case 0x8054BFAu: goto L_8054BFA;
    case 0x8054BFCu: goto L_8054BFC;
    case 0x8054BFEu: goto L_8054BFE;
    default: goto bad;
    }
L_8054BD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054BD6: cyc -= 2; r0 = 0x80FE66Cu;
L_8054BD8: cyc -= 2; r14 = 0x8049BDCu;
L_8054BDA: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8054BDDu; pc = t & ~1u; goto out; }
L_8054BDC: cyc -= 2; r4 = 0x2000080u;
L_8054BDE: cyc -= 2; r0 = rd8(r4 + 4);
L_8054BE0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8054BE2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054BE4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054BE6: cyc -= 2; r14 = 0x8054BEAu;
L_8054BE8: cyc -= 2; { u32 t = r14 + 2818; r14 = 0x8054BEBu; pc = t & ~1u; goto out; }
L_8054BEA: cyc -= 2; r0 = rd8(r4 + 6);
L_8054BEC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054BEE: cyc -= 2; w8(r4 + 6, r0);
L_8054BF0: cyc -= 2; r1 = 0x2000070u;
L_8054BF2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054BF4: cyc -= 2; w8(r1 + 0, r0);
L_8054BF6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054BF8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054BFA: cyc -= 2; r14 = 0x804FBFEu;
L_8054BFC: cyc -= 2; { u32 t = r14 + 146; r14 = 0x8054BFFu; pc = t & ~1u; goto out; }
L_8054BFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054C00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3973(void)
{
    REGS();
    switch (pc) {
    case 0x8054C0Cu: goto L_8054C0C;
    default: goto bad;
    }
L_8054C0C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054C0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3974(void)
{
    REGS();
    switch (pc) {
    case 0x8054C10u: goto L_8054C10;
    default: goto bad;
    }
L_8054C10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054C12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3975(void)
{
    REGS();
    switch (pc) {
    case 0x8054C14u: goto L_8054C14;
    case 0x8054C16u: goto L_8054C16;
    case 0x8054C18u: goto L_8054C18;
    case 0x8054C1Au: goto L_8054C1A;
    case 0x8054C1Cu: goto L_8054C1C;
    case 0x8054C1Eu: goto L_8054C1E;
    case 0x8054C20u: goto L_8054C20;
    case 0x8054C22u: goto L_8054C22;
    case 0x8054C24u: goto L_8054C24;
    case 0x8054C26u: goto L_8054C26;
    default: goto bad;
    }
L_8054C14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054C16: cyc -= 2; r1 = 0x80FE6B8u;
L_8054C18: cyc -= 2; r0 = 0x2000080u;
L_8054C1A: cyc -= 2; r0 = rd8(r0 + 6);
L_8054C1C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054C1E: cyc -= 2; ADDS(r0, r0, r1);
L_8054C20: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054C22: cyc -= 2; r14 = 0x8000C26u;
L_8054C24: cyc -= 2; { u32 t = r14 + 788; r14 = 0x8054C27u; pc = t & ~1u; goto out; }
L_8054C26: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054C28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3976(void)
{
    REGS();
    switch (pc) {
    case 0x8054C30u: goto L_8054C30;
    case 0x8054C32u: goto L_8054C32;
    case 0x8054C34u: goto L_8054C34;
    case 0x8054C36u: goto L_8054C36;
    case 0x8054C38u: goto L_8054C38;
    case 0x8054C3Au: goto L_8054C3A;
    case 0x8054C3Cu: goto L_8054C3C;
    case 0x8054C3Eu: goto L_8054C3E;
    case 0x8054C40u: goto L_8054C40;
    case 0x8054C42u: goto L_8054C42;
    case 0x8054C44u: goto L_8054C44;
    case 0x8054C46u: goto L_8054C46;
    case 0x8054C48u: goto L_8054C48;
    case 0x8054C4Au: goto L_8054C4A;
    case 0x8054C4Cu: goto L_8054C4C;
    case 0x8054C4Eu: goto L_8054C4E;
    case 0x8054C50u: goto L_8054C50;
    case 0x8054C52u: goto L_8054C52;
    case 0x8054C54u: goto L_8054C54;
    case 0x8054C56u: goto L_8054C56;
    case 0x8054C58u: goto L_8054C58;
    case 0x8054C5Au: goto L_8054C5A;
    case 0x8054C5Cu: goto L_8054C5C;
    case 0x8054C5Eu: goto L_8054C5E;
    case 0x8054C60u: goto L_8054C60;
    case 0x8054C62u: goto L_8054C62;
    case 0x8054C64u: goto L_8054C64;
    default: goto bad;
    }
L_8054C30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054C32: cyc -= 2; r4 = 0x2000080u;
L_8054C34: cyc -= 2; r1 = ldr32(r4 + 12);
L_8054C36: cyc -= 2; r0 = rd8(r1 + 2);
L_8054C38: cyc -= 2; r1 = rd8(r1 + 3);
L_8054C3A: cyc -= 2; r14 = 0x804AC3Eu;
L_8054C3C: cyc -= 2; { u32 t = r14 + 398; r14 = 0x8054C3Fu; pc = t & ~1u; goto out; }
L_8054C3E: cyc -= 2; r0 = 0x80FE698u;
L_8054C40: cyc -= 2; r14 = 0x8049C44u;
L_8054C42: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x8054C45u; pc = t & ~1u; goto out; }
L_8054C44: cyc -= 2; r0 = rd8(r4 + 4);
L_8054C46: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054C48: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054C4A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054C4C: cyc -= 2; r14 = 0x8054C50u;
L_8054C4E: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x8054C51u; pc = t & ~1u; goto out; }
L_8054C50: cyc -= 2; r0 = rd8(r4 + 6);
L_8054C52: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054C54: cyc -= 2; w8(r4 + 6, r0);
L_8054C56: cyc -= 2; r1 = 0x2000070u;
L_8054C58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054C5A: cyc -= 2; w8(r1 + 0, r0);
L_8054C5C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054C5E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054C60: cyc -= 2; r14 = 0x804FC64u;
L_8054C62: cyc -= 2; { u32 t = r14 + 44; r14 = 0x8054C65u; pc = t & ~1u; goto out; }
L_8054C64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054C66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3977(void)
{
    REGS();
    switch (pc) {
    case 0x8054C74u: goto L_8054C74;
    default: goto bad;
    }
L_8054C74: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3978(void)
{
    REGS();
    switch (pc) {
    case 0x8054C78u: goto L_8054C78;
    case 0x8054C7Au: goto L_8054C7A;
    case 0x8054C7Cu: goto L_8054C7C;
    case 0x8054C7Eu: goto L_8054C7E;
    case 0x8054C80u: goto L_8054C80;
    case 0x8054C82u: goto L_8054C82;
    case 0x8054C84u: goto L_8054C84;
    case 0x8054C86u: goto L_8054C86;
    case 0x8054C88u: goto L_8054C88;
    case 0x8054C8Au: goto L_8054C8A;
    default: goto bad;
    }
L_8054C78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054C7A: cyc -= 2; r1 = 0x80FE710u;
L_8054C7C: cyc -= 2; r0 = 0x2000080u;
L_8054C7E: cyc -= 2; r0 = rd8(r0 + 6);
L_8054C80: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054C82: cyc -= 2; ADDS(r0, r0, r1);
L_8054C84: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054C86: cyc -= 2; r14 = 0x8000C8Au;
L_8054C88: cyc -= 2; { u32 t = r14 + 688; r14 = 0x8054C8Bu; pc = t & ~1u; goto out; }
L_8054C8A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054C8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3979(void)
{
    REGS();
    switch (pc) {
    case 0x8054C94u: goto L_8054C94;
    case 0x8054C96u: goto L_8054C96;
    case 0x8054C98u: goto L_8054C98;
    case 0x8054C9Au: goto L_8054C9A;
    case 0x8054C9Cu: goto L_8054C9C;
    case 0x8054C9Eu: goto L_8054C9E;
    case 0x8054CA0u: goto L_8054CA0;
    case 0x8054CA2u: goto L_8054CA2;
    case 0x8054CA4u: goto L_8054CA4;
    case 0x8054CA6u: goto L_8054CA6;
    case 0x8054CA8u: goto L_8054CA8;
    case 0x8054CAAu: goto L_8054CAA;
    case 0x8054CACu: goto L_8054CAC;
    case 0x8054CAEu: goto L_8054CAE;
    case 0x8054CB0u: goto L_8054CB0;
    case 0x8054CB2u: goto L_8054CB2;
    case 0x8054CB4u: goto L_8054CB4;
    case 0x8054CB6u: goto L_8054CB6;
    case 0x8054CB8u: goto L_8054CB8;
    case 0x8054CBAu: goto L_8054CBA;
    case 0x8054CBCu: goto L_8054CBC;
    case 0x8054CBEu: goto L_8054CBE;
    case 0x8054CC0u: goto L_8054CC0;
    case 0x8054CC2u: goto L_8054CC2;
    case 0x8054CC4u: goto L_8054CC4;
    case 0x8054CC6u: goto L_8054CC6;
    case 0x8054CC8u: goto L_8054CC8;
    case 0x8054CCAu: goto L_8054CCA;
    case 0x8054CCCu: goto L_8054CCC;
    default: goto bad;
    }
L_8054C94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054C96: cyc -= 2; r0 = 0x80FE6C0u;
L_8054C98: cyc -= 2; r14 = 0x8049C9Cu;
L_8054C9A: cyc -= 2; { u32 t = r14 + 3676; r14 = 0x8054C9Du; pc = t & ~1u; goto out; }
L_8054C9C: cyc -= 2; r0 = 0x2002A40u;
L_8054C9E: cyc -= 2; r0 = rd8(r0 + 8);
L_8054CA0: cyc -= 2; CMP(r0, 0x9u);
L_8054CA2: cyc -= 2; if (fz) goto L_8054CAA;
L_8054CA4: cyc -= 2; r0 = 0xDB4u;
L_8054CA6: cyc -= 2; r14 = 0x8017CAAu;
L_8054CA8: cyc -= 2; { u32 t = r14 + 4066; r14 = 0x8054CABu; pc = t & ~1u; goto out; }
L_8054CAA: cyc -= 2; r4 = 0x2000080u;
L_8054CAC: cyc -= 2; r0 = rd8(r4 + 4);
L_8054CAE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054CB0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054CB2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054CB4: cyc -= 2; r14 = 0x8054CB8u;
L_8054CB6: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8054CB9u; pc = t & ~1u; goto out; }
L_8054CB8: cyc -= 2; r0 = rd8(r4 + 6);
L_8054CBA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054CBC: cyc -= 2; w8(r4 + 6, r0);
L_8054CBE: cyc -= 2; r1 = 0x2000070u;
L_8054CC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054CC2: cyc -= 2; w8(r1 + 0, r0);
L_8054CC4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054CC6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054CC8: cyc -= 2; r14 = 0x804ECCCu;
L_8054CCA: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x8054CCDu; pc = t & ~1u; goto out; }
L_8054CCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054CCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3980(void)
{
    REGS();
    switch (pc) {
    case 0x8054CE4u: goto L_8054CE4;
    default: goto bad;
    }
L_8054CE4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8054CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3981(void)
{
    REGS();
    switch (pc) {
    case 0x8054CE8u: goto L_8054CE8;
    case 0x8054CEAu: goto L_8054CEA;
    case 0x8054CECu: goto L_8054CEC;
    case 0x8054CEEu: goto L_8054CEE;
    case 0x8054CF0u: goto L_8054CF0;
    case 0x8054CF2u: goto L_8054CF2;
    case 0x8054CF4u: goto L_8054CF4;
    case 0x8054CF6u: goto L_8054CF6;
    case 0x8054CF8u: goto L_8054CF8;
    case 0x8054CFAu: goto L_8054CFA;
    default: goto bad;
    }
L_8054CE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054CEA: cyc -= 2; r1 = 0x80FE738u;
L_8054CEC: cyc -= 2; r0 = 0x2000080u;
L_8054CEE: cyc -= 2; r0 = rd8(r0 + 6);
L_8054CF0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054CF2: cyc -= 2; ADDS(r0, r0, r1);
L_8054CF4: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054CF6: cyc -= 2; r14 = 0x8000CFAu;
L_8054CF8: cyc -= 2; { u32 t = r14 + 576; r14 = 0x8054CFBu; pc = t & ~1u; goto out; }
L_8054CFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054CFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3982(void)
{
    REGS();
    switch (pc) {
    case 0x8054D04u: goto L_8054D04;
    case 0x8054D06u: goto L_8054D06;
    case 0x8054D08u: goto L_8054D08;
    case 0x8054D0Au: goto L_8054D0A;
    case 0x8054D0Cu: goto L_8054D0C;
    case 0x8054D0Eu: goto L_8054D0E;
    case 0x8054D10u: goto L_8054D10;
    case 0x8054D12u: goto L_8054D12;
    case 0x8054D14u: goto L_8054D14;
    case 0x8054D16u: goto L_8054D16;
    case 0x8054D18u: goto L_8054D18;
    case 0x8054D1Au: goto L_8054D1A;
    case 0x8054D1Cu: goto L_8054D1C;
    case 0x8054D1Eu: goto L_8054D1E;
    case 0x8054D20u: goto L_8054D20;
    case 0x8054D22u: goto L_8054D22;
    case 0x8054D24u: goto L_8054D24;
    case 0x8054D26u: goto L_8054D26;
    case 0x8054D28u: goto L_8054D28;
    case 0x8054D2Au: goto L_8054D2A;
    case 0x8054D2Cu: goto L_8054D2C;
    case 0x8054D2Eu: goto L_8054D2E;
    case 0x8054D30u: goto L_8054D30;
    case 0x8054D32u: goto L_8054D32;
    case 0x8054D34u: goto L_8054D34;
    case 0x8054D36u: goto L_8054D36;
    case 0x8054D38u: goto L_8054D38;
    case 0x8054D3Au: goto L_8054D3A;
    case 0x8054D3Cu: goto L_8054D3C;
    case 0x8054D3Eu: goto L_8054D3E;
    case 0x8054D40u: goto L_8054D40;
    case 0x8054D42u: goto L_8054D42;
    case 0x8054D44u: goto L_8054D44;
    case 0x8054D46u: goto L_8054D46;
    case 0x8054D48u: goto L_8054D48;
    case 0x8054D4Au: goto L_8054D4A;
    case 0x8054D4Cu: goto L_8054D4C;
    case 0x8054D4Eu: goto L_8054D4E;
    case 0x8054D50u: goto L_8054D50;
    case 0x8054D52u: goto L_8054D52;
    case 0x8054D54u: goto L_8054D54;
    case 0x8054D56u: goto L_8054D56;
    case 0x8054D58u: goto L_8054D58;
    case 0x8054D5Au: goto L_8054D5A;
    case 0x8054D5Cu: goto L_8054D5C;
    case 0x8054D5Eu: goto L_8054D5E;
    case 0x8054D60u: goto L_8054D60;
    case 0x8054D62u: goto L_8054D62;
    case 0x8054D64u: goto L_8054D64;
    case 0x8054D66u: goto L_8054D66;
    case 0x8054D68u: goto L_8054D68;
    case 0x8054D6Au: goto L_8054D6A;
    case 0x8054D6Cu: goto L_8054D6C;
    case 0x8054D6Eu: goto L_8054D6E;
    case 0x8054D70u: goto L_8054D70;
    case 0x8054D72u: goto L_8054D72;
    case 0x8054D74u: goto L_8054D74;
    case 0x8054D76u: goto L_8054D76;
    case 0x8054D78u: goto L_8054D78;
    case 0x8054D7Au: goto L_8054D7A;
    case 0x8054D7Cu: goto L_8054D7C;
    case 0x8054D7Eu: goto L_8054D7E;
    case 0x8054D80u: goto L_8054D80;
    case 0x8054D82u: goto L_8054D82;
    case 0x8054D84u: goto L_8054D84;
    case 0x8054D86u: goto L_8054D86;
    case 0x8054D88u: goto L_8054D88;
    case 0x8054D8Au: goto L_8054D8A;
    default: goto bad;
    }
L_8054D04: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8054D06: cyc -= 2; r6 = r8_;
L_8054D08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_8054D0A: cyc -= 2; r5 = 0x2000080u;
L_8054D0C: cyc -= 2; r0 = ldr32(r5 + 12);
L_8054D0E: cyc -= 2; r1 = rd8(r0 + 1);
L_8054D10: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8054D12: cyc -= 2; r0 &= r1; NZ(r0);
L_8054D14: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8054D16: cyc -= 2; ADDS(r4, r4, r0);
L_8054D18: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8054D1A: cyc -= 2; r0 = 0x80FE718u;
L_8054D1C: cyc -= 2; ADDS(r4, r4, r0);
L_8054D1E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054D20: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8054D22: cyc -= 2; r14 = 0x801CD26u;
L_8054D24: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8054D27u; pc = t & ~1u; goto out; }
L_8054D26: cyc -= 2; r2 = 0x3000F50u;
L_8054D28: cyc -= 2; r0 = ldr16(r4 + 2);
L_8054D2A: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8054D2C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054D2E: cyc -= 2; r8_ = r3;
L_8054D30: cyc -= 2; w16(r2 + 46, r0);
L_8054D32: cyc -= 2; r0 = ldr16(r4 + 4);
L_8054D34: cyc -= 2; w16(r2 + 48, r0);
L_8054D36: cyc -= 2; r0 = 0x1E05u;
L_8054D38: cyc -= 2; w16(r2 + 44, r0);
L_8054D3A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8054D3C: cyc -= 2; ADDS(r1, r1, 0x66u);
L_8054D3E: cyc -= 2; r0 = 0x3648u;
L_8054D40: cyc -= 2; w16(r1 + 0, r0);
L_8054D42: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8054D44: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8054D46: cyc -= 2; w16(r1 + 0, r0);
L_8054D48: cyc -= 2; r0 = ldr16(r2 + 0);
L_8054D4A: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8054D4C: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_8054D4E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8054D50: cyc -= 2; r0 |= r1; NZ(r0);
L_8054D52: cyc -= 2; w16(r2 + 0, r0);
L_8054D54: cyc -= 2; r0 = rd8(r5 + 4);
L_8054D56: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8054D58: cyc -= 2; r14 = 0x8017D5Cu;
L_8054D5A: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x8054D5Du; pc = t & ~1u; goto out; }
L_8054D5C: cyc -= 2; r0 = rd8(r5 + 4);
L_8054D5E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054D60: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054D62: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054D64: cyc -= 2; r14 = 0x8054D68u;
L_8054D66: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8054D69u; pc = t & ~1u; goto out; }
L_8054D68: cyc -= 2; r0 = rd8(r5 + 6);
L_8054D6A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054D6C: cyc -= 2; w8(r5 + 6, r0);
L_8054D6E: cyc -= 2; w8(r5 + 7, r6);
L_8054D70: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8054D72: cyc -= 2; w16(r5 + 8, r0);
L_8054D74: cyc -= 2; r0 = r8_;
L_8054D76: cyc -= 2; w16(r5 + 10, r0);
L_8054D78: cyc -= 2; r1 = 0x2000070u;
L_8054D7A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054D7C: cyc -= 2; w8(r1 + 0, r0);
L_8054D7E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054D80: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054D82: cyc -= 2; r14 = 0x804ED86u;
L_8054D84: cyc -= 2; { u32 t = r14 + 3850; r14 = 0x8054D87u; pc = t & ~1u; goto out; }
L_8054D86: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8054D88: cyc -= 2; r8_ = r3;
L_8054D8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054D8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3983(void)
{
    REGS();
    switch (pc) {
    case 0x8054DA4u: goto L_8054DA4;
    case 0x8054DA6u: goto L_8054DA6;
    case 0x8054DA8u: goto L_8054DA8;
    case 0x8054DAAu: goto L_8054DAA;
    case 0x8054DACu: goto L_8054DAC;
    case 0x8054DAEu: goto L_8054DAE;
    case 0x8054DB0u: goto L_8054DB0;
    case 0x8054DB2u: goto L_8054DB2;
    case 0x8054DB4u: goto L_8054DB4;
    case 0x8054DB6u: goto L_8054DB6;
    case 0x8054DB8u: goto L_8054DB8;
    case 0x8054DBAu: goto L_8054DBA;
    case 0x8054DBCu: goto L_8054DBC;
    case 0x8054DBEu: goto L_8054DBE;
    case 0x8054DC0u: goto L_8054DC0;
    default: goto bad;
    }
L_8054DA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054DA6: cyc -= 2; r0 = 0x3000FD0u;
L_8054DA8: cyc -= 2; r0 = rd8(r0 + 0);
L_8054DAA: cyc -= 2; CMP(r0, 0x0u);
L_8054DAC: cyc -= 2; if (!fz) goto L_8054DC0;
L_8054DAE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8054DB0: cyc -= 2; r14 = 0x807BDB4u;
L_8054DB2: cyc -= 2; { u32 t = r14 + 2220; r14 = 0x8054DB5u; pc = t & ~1u; goto out; }
L_8054DB4: cyc -= 2; CMP(r0, 0x0u);
L_8054DB6: cyc -= 2; if (fz) goto L_8054DC0;
L_8054DB8: cyc -= 2; r1 = 0x2000080u;
L_8054DBA: cyc -= 2; r0 = rd8(r1 + 6);
L_8054DBC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054DBE: cyc -= 2; w8(r1 + 6, r0);
L_8054DC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054DC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3984(void)
{
    REGS();
    switch (pc) {
    case 0x8054DCCu: goto L_8054DCC;
    case 0x8054DCEu: goto L_8054DCE;
    case 0x8054DD0u: goto L_8054DD0;
    case 0x8054DD2u: goto L_8054DD2;
    case 0x8054DD4u: goto L_8054DD4;
    case 0x8054DD6u: goto L_8054DD6;
    case 0x8054DD8u: goto L_8054DD8;
    case 0x8054DDAu: goto L_8054DDA;
    case 0x8054DDCu: goto L_8054DDC;
    case 0x8054DDEu: goto L_8054DDE;
    case 0x8054DE0u: goto L_8054DE0;
    case 0x8054DE2u: goto L_8054DE2;
    case 0x8054DE4u: goto L_8054DE4;
    case 0x8054DE6u: goto L_8054DE6;
    case 0x8054DE8u: goto L_8054DE8;
    case 0x8054DEAu: goto L_8054DEA;
    case 0x8054DECu: goto L_8054DEC;
    case 0x8054DEEu: goto L_8054DEE;
    default: goto bad;
    }
L_8054DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054DCE: cyc -= 2; r3 = 0x2000080u;
L_8054DD0: cyc -= 2; r0 = rd8(r3 + 7);
L_8054DD2: cyc -= 2; CMP(r0, 0x0u);
L_8054DD4: cyc -= 2; if (!fz) { pc = 0x8054DF4u; goto out; }
L_8054DD6: cyc -= 2; r0 = ldr16(r3 + 8);
L_8054DD8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8054DDA: cyc -= 2; w16(r3 + 8, r0);
L_8054DDC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8054DDE: cyc -= 2; CMP(r0, 0x0u);
L_8054DE0: cyc -= 2; if (!fz) { pc = 0x8054E50u; goto out; }
L_8054DE2: cyc -= 2; r0 = rd8(r3 + 7);
L_8054DE4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054DE6: cyc -= 2; w8(r3 + 7, r0);
L_8054DE8: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_8054DEA: cyc -= 2; r14 = 0x80A1DEEu;
L_8054DEC: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x8054DEFu; pc = t & ~1u; goto out; }
L_8054DEE: cyc -= 2; { pc = 0x8054E50u; goto out; }
    pc = 0x8054DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3985(void)
{
    REGS();
    switch (pc) {
    case 0x8054DF4u: goto L_8054DF4;
    case 0x8054DF6u: goto L_8054DF6;
    case 0x8054DF8u: goto L_8054DF8;
    case 0x8054DFAu: goto L_8054DFA;
    case 0x8054DFCu: goto L_8054DFC;
    case 0x8054DFEu: goto L_8054DFE;
    case 0x8054E00u: goto L_8054E00;
    case 0x8054E02u: goto L_8054E02;
    case 0x8054E04u: goto L_8054E04;
    case 0x8054E06u: goto L_8054E06;
    case 0x8054E08u: goto L_8054E08;
    case 0x8054E0Au: goto L_8054E0A;
    case 0x8054E0Cu: goto L_8054E0C;
    case 0x8054E0Eu: goto L_8054E0E;
    case 0x8054E10u: goto L_8054E10;
    case 0x8054E12u: goto L_8054E12;
    case 0x8054E14u: goto L_8054E14;
    case 0x8054E16u: goto L_8054E16;
    case 0x8054E18u: goto L_8054E18;
    case 0x8054E1Au: goto L_8054E1A;
    case 0x8054E1Cu: goto L_8054E1C;
    case 0x8054E1Eu: goto L_8054E1E;
    case 0x8054E20u: goto L_8054E20;
    default: goto bad;
    }
L_8054DF4: cyc -= 2; r0 = 0x30010A0u;
L_8054DF6: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054DF8: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8054DFA: cyc -= 2; r0 &= r1; NZ(r0);
L_8054DFC: cyc -= 2; CMP(r0, 0x0u);
L_8054DFE: cyc -= 2; if (!fz) { pc = 0x8054E50u; goto out; }
L_8054E00: cyc -= 2; r4 = 0x80FE748u;
L_8054E02: cyc -= 2; r2 = ldr16(r3 + 10);
L_8054E04: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8054E06: cyc -= 2; ADDS(r0, r0, r4);
L_8054E08: cyc -= 2; r1 = ldr16(r0 + 0);
L_8054E0A: cyc -= 2; r0 = 0xFFFFu;
L_8054E0C: cyc -= 2; CMP(r1, r0);
L_8054E0E: cyc -= 2; if (fz) { pc = 0x8054E34u; goto out; }
L_8054E10: cyc -= 2; r1 = 0x3000F50u;
L_8054E12: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8054E14: cyc -= 2; w16(r3 + 10, r0);
L_8054E16: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8054E18: cyc -= 2; ADDS(r0, r0, r4);
L_8054E1A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8054E1C: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8054E1E: cyc -= 2; w16(r1 + 0, r0);
L_8054E20: cyc -= 2; { pc = 0x8054E50u; goto out; }
    pc = 0x8054E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3986(void)
{
    REGS();
    switch (pc) {
    case 0x8054E34u: goto L_8054E34;
    case 0x8054E36u: goto L_8054E36;
    case 0x8054E38u: goto L_8054E38;
    case 0x8054E3Au: goto L_8054E3A;
    case 0x8054E3Cu: goto L_8054E3C;
    case 0x8054E3Eu: goto L_8054E3E;
    case 0x8054E40u: goto L_8054E40;
    case 0x8054E42u: goto L_8054E42;
    case 0x8054E44u: goto L_8054E44;
    case 0x8054E46u: goto L_8054E46;
    case 0x8054E48u: goto L_8054E48;
    case 0x8054E4Au: goto L_8054E4A;
    case 0x8054E4Cu: goto L_8054E4C;
    case 0x8054E4Eu: goto L_8054E4E;
    case 0x8054E50u: goto L_8054E50;
    default: goto bad;
    }
L_8054E34: cyc -= 2; r1 = 0x3000F50u;
L_8054E36: cyc -= 2; r2 = ldr16(r1 + 0);
L_8054E38: cyc -= 2; r0 = 0xF7FFu;
L_8054E3A: cyc -= 2; r0 &= r2; NZ(r0);
L_8054E3C: cyc -= 2; w16(r1 + 0, r0);
L_8054E3E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8054E40: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8054E42: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8054E44: cyc -= 2; w16(r1 + 0, r0);
L_8054E46: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8054E48: cyc -= 2; w16(r3 + 8, r0);
L_8054E4A: cyc -= 2; r0 = rd8(r3 + 6);
L_8054E4C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054E4E: cyc -= 2; w8(r3 + 6, r0);
L_8054E50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3987(void)
{
    REGS();
    switch (pc) {
    case 0x8054E5Cu: goto L_8054E5C;
    case 0x8054E5Eu: goto L_8054E5E;
    case 0x8054E60u: goto L_8054E60;
    case 0x8054E62u: goto L_8054E62;
    case 0x8054E64u: goto L_8054E64;
    case 0x8054E66u: goto L_8054E66;
    case 0x8054E68u: goto L_8054E68;
    case 0x8054E6Au: goto L_8054E6A;
    case 0x8054E6Cu: goto L_8054E6C;
    case 0x8054E6Eu: goto L_8054E6E;
    case 0x8054E70u: goto L_8054E70;
    case 0x8054E72u: goto L_8054E72;
    default: goto bad;
    }
L_8054E5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054E5E: cyc -= 2; r1 = 0x2000080u;
L_8054E60: cyc -= 2; r0 = ldr16(r1 + 8);
L_8054E62: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8054E64: cyc -= 2; w16(r1 + 8, r0);
L_8054E66: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8054E68: cyc -= 2; CMP(r0, 0x0u);
L_8054E6A: cyc -= 2; if (!fz) goto L_8054E72;
L_8054E6C: cyc -= 2; r0 = rd8(r1 + 5);
L_8054E6E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054E70: cyc -= 2; w8(r1 + 5, r0);
L_8054E72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3988(void)
{
    REGS();
    switch (pc) {
    case 0x8054E78u: goto L_8054E78;
    case 0x8054E7Au: goto L_8054E7A;
    case 0x8054E7Cu: goto L_8054E7C;
    case 0x8054E7Eu: goto L_8054E7E;
    case 0x8054E80u: goto L_8054E80;
    case 0x8054E82u: goto L_8054E82;
    case 0x8054E84u: goto L_8054E84;
    case 0x8054E86u: goto L_8054E86;
    case 0x8054E88u: goto L_8054E88;
    case 0x8054E8Au: goto L_8054E8A;
    default: goto bad;
    }
L_8054E78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054E7A: cyc -= 2; r1 = 0x80FE76Cu;
L_8054E7C: cyc -= 2; r0 = 0x2000080u;
L_8054E7E: cyc -= 2; r0 = rd8(r0 + 6);
L_8054E80: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054E82: cyc -= 2; ADDS(r0, r0, r1);
L_8054E84: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054E86: cyc -= 2; r14 = 0x8000E8Au;
L_8054E88: cyc -= 2; { u32 t = r14 + 176; r14 = 0x8054E8Bu; pc = t & ~1u; goto out; }
L_8054E8A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054E8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3989(void)
{
    REGS();
    switch (pc) {
    case 0x8054E94u: goto L_8054E94;
    case 0x8054E96u: goto L_8054E96;
    case 0x8054E98u: goto L_8054E98;
    case 0x8054E9Au: goto L_8054E9A;
    case 0x8054E9Cu: goto L_8054E9C;
    case 0x8054E9Eu: goto L_8054E9E;
    case 0x8054EA0u: goto L_8054EA0;
    case 0x8054EA2u: goto L_8054EA2;
    case 0x8054EA4u: goto L_8054EA4;
    case 0x8054EA6u: goto L_8054EA6;
    case 0x8054EA8u: goto L_8054EA8;
    case 0x8054EAAu: goto L_8054EAA;
    case 0x8054EACu: goto L_8054EAC;
    case 0x8054EAEu: goto L_8054EAE;
    case 0x8054EB0u: goto L_8054EB0;
    case 0x8054EB2u: goto L_8054EB2;
    case 0x8054EB4u: goto L_8054EB4;
    case 0x8054EB6u: goto L_8054EB6;
    case 0x8054EB8u: goto L_8054EB8;
    case 0x8054EBAu: goto L_8054EBA;
    case 0x8054EBCu: goto L_8054EBC;
    case 0x8054EBEu: goto L_8054EBE;
    case 0x8054EC0u: goto L_8054EC0;
    default: goto bad;
    }
L_8054E94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054E96: cyc -= 2; r4 = 0x2000080u;
L_8054E98: cyc -= 2; r0 = rd8(r4 + 4);
L_8054E9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054E9C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054E9E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054EA0: cyc -= 2; r14 = 0x8054EA4u;
L_8054EA2: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8054EA5u; pc = t & ~1u; goto out; }
L_8054EA4: cyc -= 2; r0 = rd8(r4 + 4);
L_8054EA6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054EA8: cyc -= 2; r14 = 0x8017EACu;
L_8054EAA: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x8054EADu; pc = t & ~1u; goto out; }
L_8054EAC: cyc -= 2; r0 = rd8(r4 + 6);
L_8054EAE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054EB0: cyc -= 2; w8(r4 + 6, r0);
L_8054EB2: cyc -= 2; r1 = 0x2000070u;
L_8054EB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054EB6: cyc -= 2; w8(r1 + 0, r0);
L_8054EB8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054EBA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054EBC: cyc -= 2; r14 = 0x804EEC0u;
L_8054EBE: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x8054EC1u; pc = t & ~1u; goto out; }
L_8054EC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054EC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3990(void)
{
    REGS();
    switch (pc) {
    case 0x8054ECCu: goto L_8054ECC;
    case 0x8054ECEu: goto L_8054ECE;
    case 0x8054ED0u: goto L_8054ED0;
    case 0x8054ED2u: goto L_8054ED2;
    case 0x8054ED4u: goto L_8054ED4;
    case 0x8054ED6u: goto L_8054ED6;
    case 0x8054ED8u: goto L_8054ED8;
    case 0x8054EDAu: goto L_8054EDA;
    case 0x8054EDCu: goto L_8054EDC;
    case 0x8054EDEu: goto L_8054EDE;
    case 0x8054EE0u: goto L_8054EE0;
    case 0x8054EE2u: goto L_8054EE2;
    case 0x8054EE4u: goto L_8054EE4;
    case 0x8054EE6u: goto L_8054EE6;
    case 0x8054EE8u: goto L_8054EE8;
    case 0x8054EEAu: goto L_8054EEA;
    case 0x8054EECu: goto L_8054EEC;
    case 0x8054EEEu: goto L_8054EEE;
    case 0x8054EF0u: goto L_8054EF0;
    default: goto bad;
    }
L_8054ECC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054ECE: cyc -= 2; r0 = 0x3000FD0u;
L_8054ED0: cyc -= 2; r0 = rd8(r0 + 0);
L_8054ED2: cyc -= 2; CMP(r0, 0x0u);
L_8054ED4: cyc -= 2; if (!fz) goto L_8054EF0;
L_8054ED6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8054ED8: cyc -= 2; r14 = 0x807BEDCu;
L_8054EDA: cyc -= 2; { u32 t = r14 + 1924; r14 = 0x8054EDDu; pc = t & ~1u; goto out; }
L_8054EDC: cyc -= 2; CMP(r0, 0x0u);
L_8054EDE: cyc -= 2; if (fz) goto L_8054EF0;
L_8054EE0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8054EE2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054EE4: cyc -= 2; r14 = 0x804EEE8u;
L_8054EE6: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8054EE9u; pc = t & ~1u; goto out; }
L_8054EE8: cyc -= 2; r1 = 0x2000080u;
L_8054EEA: cyc -= 2; r0 = rd8(r1 + 6);
L_8054EEC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054EEE: cyc -= 2; w8(r1 + 6, r0);
L_8054EF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3991(void)
{
    REGS();
    switch (pc) {
    case 0x8054EFCu: goto L_8054EFC;
    case 0x8054EFEu: goto L_8054EFE;
    case 0x8054F00u: goto L_8054F00;
    case 0x8054F02u: goto L_8054F02;
    case 0x8054F04u: goto L_8054F04;
    case 0x8054F06u: goto L_8054F06;
    case 0x8054F08u: goto L_8054F08;
    case 0x8054F0Au: goto L_8054F0A;
    case 0x8054F0Cu: goto L_8054F0C;
    case 0x8054F0Eu: goto L_8054F0E;
    case 0x8054F10u: goto L_8054F10;
    case 0x8054F12u: goto L_8054F12;
    case 0x8054F14u: goto L_8054F14;
    case 0x8054F16u: goto L_8054F16;
    case 0x8054F18u: goto L_8054F18;
    case 0x8054F1Au: goto L_8054F1A;
    case 0x8054F1Cu: goto L_8054F1C;
    case 0x8054F1Eu: goto L_8054F1E;
    case 0x8054F20u: goto L_8054F20;
    case 0x8054F22u: goto L_8054F22;
    case 0x8054F24u: goto L_8054F24;
    case 0x8054F26u: goto L_8054F26;
    case 0x8054F28u: goto L_8054F28;
    default: goto bad;
    }
L_8054EFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054EFE: cyc -= 2; r0 = 0x3000FD0u;
L_8054F00: cyc -= 2; r0 = rd8(r0 + 0);
L_8054F02: cyc -= 2; CMP(r0, 0x0u);
L_8054F04: cyc -= 2; if (!fz) goto L_8054F28;
L_8054F06: cyc -= 2; r4 = 0x2000080u;
L_8054F08: cyc -= 2; r0 = rd8(r4 + 4);
L_8054F0A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054F0C: cyc -= 2; r14 = 0x8053F10u;
L_8054F0E: cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8054F11u; pc = t & ~1u; goto out; }
L_8054F10: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8054F12: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054F14: cyc -= 2; r14 = 0x804EF18u;
L_8054F16: cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8054F19u; pc = t & ~1u; goto out; }
L_8054F18: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8054F1A: cyc -= 2; r14 = 0x80A1F1Eu;
L_8054F1C: cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8054F1Fu; pc = t & ~1u; goto out; }
L_8054F1E: cyc -= 2; r0 = rd8(r4 + 6);
L_8054F20: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054F22: cyc -= 2; w8(r4 + 6, r0);
L_8054F24: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8054F26: cyc -= 2; w16(r4 + 8, r0);
L_8054F28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054F2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3992(void)
{
    REGS();
    switch (pc) {
    case 0x8054F34u: goto L_8054F34;
    case 0x8054F36u: goto L_8054F36;
    case 0x8054F38u: goto L_8054F38;
    case 0x8054F3Au: goto L_8054F3A;
    case 0x8054F3Cu: goto L_8054F3C;
    case 0x8054F3Eu: goto L_8054F3E;
    case 0x8054F40u: goto L_8054F40;
    case 0x8054F42u: goto L_8054F42;
    case 0x8054F44u: goto L_8054F44;
    case 0x8054F46u: goto L_8054F46;
    case 0x8054F48u: goto L_8054F48;
    case 0x8054F4Au: goto L_8054F4A;
    case 0x8054F4Cu: goto L_8054F4C;
    case 0x8054F4Eu: goto L_8054F4E;
    case 0x8054F50u: goto L_8054F50;
    case 0x8054F52u: goto L_8054F52;
    default: goto bad;
    }
L_8054F34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054F36: cyc -= 2; r0 = 0x3000FD0u;
L_8054F38: cyc -= 2; r0 = rd8(r0 + 0);
L_8054F3A: cyc -= 2; CMP(r0, 0x0u);
L_8054F3C: cyc -= 2; if (!fz) goto L_8054F52;
L_8054F3E: cyc -= 2; r1 = 0x2000080u;
L_8054F40: cyc -= 2; r0 = ldr16(r1 + 8);
L_8054F42: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8054F44: cyc -= 2; w16(r1 + 8, r0);
L_8054F46: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8054F48: cyc -= 2; CMP(r0, 0x0u);
L_8054F4A: cyc -= 2; if (!fz) goto L_8054F52;
L_8054F4C: cyc -= 2; r0 = rd8(r1 + 5);
L_8054F4E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054F50: cyc -= 2; w8(r1 + 5, r0);
L_8054F52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054F54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3993(void)
{
    REGS();
    switch (pc) {
    case 0x8054F5Cu: goto L_8054F5C;
    case 0x8054F5Eu: goto L_8054F5E;
    case 0x8054F60u: goto L_8054F60;
    case 0x8054F62u: goto L_8054F62;
    case 0x8054F64u: goto L_8054F64;
    case 0x8054F66u: goto L_8054F66;
    case 0x8054F68u: goto L_8054F68;
    case 0x8054F6Au: goto L_8054F6A;
    case 0x8054F6Cu: goto L_8054F6C;
    case 0x8054F6Eu: goto L_8054F6E;
    case 0x8054F70u: goto L_8054F70;
    case 0x8054F72u: goto L_8054F72;
    case 0x8054F74u: goto L_8054F74;
    case 0x8054F76u: goto L_8054F76;
    case 0x8054F78u: goto L_8054F78;
    case 0x8054F7Au: goto L_8054F7A;
    case 0x8054F7Cu: goto L_8054F7C;
    case 0x8054F7Eu: goto L_8054F7E;
    case 0x8054F80u: goto L_8054F80;
    case 0x8054F82u: goto L_8054F82;
    case 0x8054F84u: goto L_8054F84;
    default: goto bad;
    }
L_8054F5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054F5E: cyc -= 2; r0 = 0x2000080u;
L_8054F60: cyc -= 2; r4 = ldr32(r0 + 12);
L_8054F62: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8054F64: cyc -= 2; r1 = 0x43u; NZ(r1);
L_8054F66: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054F68: cyc -= 2; r14 = 0x80A1F6Cu;
L_8054F6A: cyc -= 2; { u32 t = r14 + 528; r14 = 0x8054F6Du; pc = t & ~1u; goto out; }
L_8054F6C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8054F6E: cyc -= 2; CMP(r2, 0x0u);
L_8054F70: cyc -= 2; if (fz) goto L_8054F84;
L_8054F72: cyc -= 2; r0 = 0x3000BF0u;
L_8054F74: cyc -= 2; r1 = ldr16(r0 + 6);
L_8054F76: cyc -= 2; r3 = ldr16(r4 + 8);
L_8054F78: cyc -= 2; ADDS(r1, r1, r3);
L_8054F7A: cyc -= 2; w16(r2 + 46, r1);
L_8054F7C: cyc -= 2; r0 = ldr16(r0 + 8);
L_8054F7E: cyc -= 2; r4 = ldr16(r4 + 10);
L_8054F80: cyc -= 2; ADDS(r0, r0, r4);
L_8054F82: cyc -= 2; w16(r2 + 50, r0);
L_8054F84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3994(void)
{
    REGS();
    switch (pc) {
    case 0x8054F90u: goto L_8054F90;
    case 0x8054F92u: goto L_8054F92;
    case 0x8054F94u: goto L_8054F94;
    case 0x8054F96u: goto L_8054F96;
    case 0x8054F98u: goto L_8054F98;
    case 0x8054F9Au: goto L_8054F9A;
    case 0x8054F9Cu: goto L_8054F9C;
    case 0x8054F9Eu: goto L_8054F9E;
    case 0x8054FA0u: goto L_8054FA0;
    case 0x8054FA2u: goto L_8054FA2;
    default: goto bad;
    }
L_8054F90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054F92: cyc -= 2; r1 = 0x80FE77Cu;
L_8054F94: cyc -= 2; r0 = 0x2000080u;
L_8054F96: cyc -= 2; r0 = rd8(r0 + 6);
L_8054F98: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8054F9A: cyc -= 2; ADDS(r0, r0, r1);
L_8054F9C: cyc -= 2; r0 = ldr32(r0 + 0);
L_8054F9E: cyc -= 2; r14 = 0x7FFFFA2u;
L_8054FA0: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x8054FA3u; pc = t & ~1u; goto out; }
L_8054FA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054FA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3995(void)
{
    REGS();
    switch (pc) {
    case 0x8054FACu: goto L_8054FAC;
    case 0x8054FAEu: goto L_8054FAE;
    case 0x8054FB0u: goto L_8054FB0;
    case 0x8054FB2u: goto L_8054FB2;
    case 0x8054FB4u: goto L_8054FB4;
    case 0x8054FB6u: goto L_8054FB6;
    case 0x8054FB8u: goto L_8054FB8;
    case 0x8054FBAu: goto L_8054FBA;
    case 0x8054FBCu: goto L_8054FBC;
    case 0x8054FBEu: goto L_8054FBE;
    case 0x8054FC0u: goto L_8054FC0;
    case 0x8054FC2u: goto L_8054FC2;
    case 0x8054FC4u: goto L_8054FC4;
    case 0x8054FC6u: goto L_8054FC6;
    case 0x8054FC8u: goto L_8054FC8;
    case 0x8054FCAu: goto L_8054FCA;
    case 0x8054FCCu: goto L_8054FCC;
    case 0x8054FCEu: goto L_8054FCE;
    case 0x8054FD0u: goto L_8054FD0;
    case 0x8054FD2u: goto L_8054FD2;
    case 0x8054FD4u: goto L_8054FD4;
    case 0x8054FD6u: goto L_8054FD6;
    case 0x8054FD8u: goto L_8054FD8;
    case 0x8054FDAu: goto L_8054FDA;
    default: goto bad;
    }
L_8054FAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8054FAE: cyc -= 2; r4 = 0x2000080u;
L_8054FB0: cyc -= 2; r1 = ldr32(r4 + 12);
L_8054FB2: cyc -= 2; r0 = rd8(r1 + 2);
L_8054FB4: cyc -= 2; r1 = rd8(r1 + 3);
L_8054FB6: cyc -= 2; r14 = 0x8049FBAu;
L_8054FB8: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x8054FBBu; pc = t & ~1u; goto out; }
L_8054FBA: cyc -= 2; r0 = rd8(r4 + 4);
L_8054FBC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8054FBE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8054FC0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8054FC2: cyc -= 2; r14 = 0x8054FC6u;
L_8054FC4: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8054FC7u; pc = t & ~1u; goto out; }
L_8054FC6: cyc -= 2; r0 = rd8(r4 + 6);
L_8054FC8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8054FCA: cyc -= 2; w8(r4 + 6, r0);
L_8054FCC: cyc -= 2; r1 = 0x2000070u;
L_8054FCE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8054FD0: cyc -= 2; w8(r1 + 0, r0);
L_8054FD2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8054FD4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054FD6: cyc -= 2; r14 = 0x804EFDAu;
L_8054FD8: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x8054FDBu; pc = t & ~1u; goto out; }
L_8054FDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3996(void)
{
    REGS();
    switch (pc) {
    case 0x8054FE4u: goto L_8054FE4;
    case 0x8054FE6u: goto L_8054FE6;
    case 0x8054FE8u: goto L_8054FE8;
    case 0x8054FEAu: goto L_8054FEA;
    case 0x8054FECu: goto L_8054FEC;
    case 0x8054FEEu: goto L_8054FEE;
    case 0x8054FF0u: goto L_8054FF0;
    case 0x8054FF2u: goto L_8054FF2;
    case 0x8054FF4u: goto L_8054FF4;
    case 0x8054FF6u: goto L_8054FF6;
    case 0x8054FF8u: goto L_8054FF8;
    case 0x8054FFAu: goto L_8054FFA;
    case 0x8054FFCu: goto L_8054FFC;
    case 0x8054FFEu: goto L_8054FFE;
    case 0x8055000u: goto L_8055000;
    case 0x8055002u: goto L_8055002;
    case 0x8055004u: goto L_8055004;
    case 0x8055006u: goto L_8055006;
    case 0x8055008u: goto L_8055008;
    default: goto bad;
    }
L_8054FE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8054FE6: cyc -= 2; r0 = 0x3000FD0u;
L_8054FE8: cyc -= 2; r0 = rd8(r0 + 0);
L_8054FEA: cyc -= 2; CMP(r0, 0x0u);
L_8054FEC: cyc -= 2; if (!fz) goto L_8055008;
L_8054FEE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8054FF0: cyc -= 2; r14 = 0x807BFF4u;
L_8054FF2: cyc -= 2; { u32 t = r14 + 1644; r14 = 0x8054FF5u; pc = t & ~1u; goto out; }
L_8054FF4: cyc -= 2; CMP(r0, 0x0u);
L_8054FF6: cyc -= 2; if (fz) goto L_8055008;
L_8054FF8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8054FFA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8054FFC: cyc -= 2; r14 = 0x804F000u;
L_8054FFE: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8055001u; pc = t & ~1u; goto out; }
L_8055000: cyc -= 2; r1 = 0x2000080u;
L_8055002: cyc -= 2; r0 = rd8(r1 + 6);
L_8055004: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055006: cyc -= 2; w8(r1 + 6, r0);
L_8055008: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805500Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3997(void)
{
    REGS();
    switch (pc) {
    case 0x8055014u: goto L_8055014;
    case 0x8055016u: goto L_8055016;
    case 0x8055018u: goto L_8055018;
    case 0x805501Au: goto L_805501A;
    case 0x805501Cu: goto L_805501C;
    case 0x805501Eu: goto L_805501E;
    case 0x8055020u: goto L_8055020;
    case 0x8055022u: goto L_8055022;
    case 0x8055024u: goto L_8055024;
    case 0x8055026u: goto L_8055026;
    case 0x8055028u: goto L_8055028;
    case 0x805502Au: goto L_805502A;
    case 0x805502Cu: goto L_805502C;
    case 0x805502Eu: goto L_805502E;
    case 0x8055030u: goto L_8055030;
    case 0x8055032u: goto L_8055032;
    case 0x8055034u: goto L_8055034;
    case 0x8055036u: goto L_8055036;
    case 0x8055038u: goto L_8055038;
    case 0x805503Au: goto L_805503A;
    case 0x805503Cu: goto L_805503C;
    case 0x805503Eu: goto L_805503E;
    case 0x8055040u: goto L_8055040;
    case 0x8055042u: goto L_8055042;
    case 0x8055044u: goto L_8055044;
    case 0x8055046u: goto L_8055046;
    default: goto bad;
    }
L_8055014: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055016: cyc -= 2; r0 = 0x3000FD0u;
L_8055018: cyc -= 2; r0 = rd8(r0 + 0);
L_805501A: cyc -= 2; CMP(r0, 0x0u);
L_805501C: cyc -= 2; if (!fz) goto L_8055046;
L_805501E: cyc -= 2; r4 = 0x2000080u;
L_8055020: cyc -= 2; r0 = rd8(r4 + 4);
L_8055022: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8055024: cyc -= 2; r14 = 0x8018028u;
L_8055026: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x8055029u; pc = t & ~1u; goto out; }
L_8055028: cyc -= 2; r0 = rd8(r4 + 4);
L_805502A: cyc -= 2; r14 = 0x805402Eu;
L_805502C: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x805502Fu; pc = t & ~1u; goto out; }
L_805502E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8055030: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8055032: cyc -= 2; r14 = 0x804F036u;
L_8055034: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8055037u; pc = t & ~1u; goto out; }
L_8055036: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8055038: cyc -= 2; r14 = 0x80A203Cu;
L_805503A: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x805503Du; pc = t & ~1u; goto out; }
L_805503C: cyc -= 2; r0 = rd8(r4 + 6);
L_805503E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055040: cyc -= 2; w8(r4 + 6, r0);
L_8055042: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8055044: cyc -= 2; w16(r4 + 8, r0);
L_8055046: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3998(void)
{
    REGS();
    switch (pc) {
    case 0x8055050u: goto L_8055050;
    case 0x8055052u: goto L_8055052;
    case 0x8055054u: goto L_8055054;
    case 0x8055056u: goto L_8055056;
    case 0x8055058u: goto L_8055058;
    case 0x805505Au: goto L_805505A;
    case 0x805505Cu: goto L_805505C;
    case 0x805505Eu: goto L_805505E;
    case 0x8055060u: goto L_8055060;
    case 0x8055062u: goto L_8055062;
    case 0x8055064u: goto L_8055064;
    case 0x8055066u: goto L_8055066;
    case 0x8055068u: goto L_8055068;
    case 0x805506Au: goto L_805506A;
    case 0x805506Cu: goto L_805506C;
    case 0x805506Eu: goto L_805506E;
    default: goto bad;
    }
L_8055050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055052: cyc -= 2; r0 = 0x3000FD0u;
L_8055054: cyc -= 2; r0 = rd8(r0 + 0);
L_8055056: cyc -= 2; CMP(r0, 0x0u);
L_8055058: cyc -= 2; if (!fz) goto L_805506E;
L_805505A: cyc -= 2; r1 = 0x2000080u;
L_805505C: cyc -= 2; r0 = ldr16(r1 + 8);
L_805505E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8055060: cyc -= 2; w16(r1 + 8, r0);
L_8055062: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8055064: cyc -= 2; CMP(r0, 0x0u);
L_8055066: cyc -= 2; if (!fz) goto L_805506E;
L_8055068: cyc -= 2; r0 = rd8(r1 + 5);
L_805506A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805506C: cyc -= 2; w8(r1 + 5, r0);
L_805506E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_3999(void)
{
    REGS();
    switch (pc) {
    case 0x8055078u: goto L_8055078;
    case 0x805507Au: goto L_805507A;
    case 0x805507Cu: goto L_805507C;
    case 0x805507Eu: goto L_805507E;
    case 0x8055080u: goto L_8055080;
    case 0x8055082u: goto L_8055082;
    case 0x8055084u: goto L_8055084;
    case 0x8055086u: goto L_8055086;
    case 0x8055088u: goto L_8055088;
    case 0x805508Au: goto L_805508A;
    default: goto bad;
    }
L_8055078: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805507A: cyc -= 2; r1 = 0x80FE78Cu;
L_805507C: cyc -= 2; r0 = 0x2000080u;
L_805507E: cyc -= 2; r0 = rd8(r0 + 6);
L_8055080: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055082: cyc -= 2; ADDS(r0, r0, r1);
L_8055084: cyc -= 2; r0 = ldr32(r0 + 0);
L_8055086: cyc -= 2; r14 = 0x800008Au;
L_8055088: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x805508Bu; pc = t & ~1u; goto out; }
L_805508A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805508Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4000(void)
{
    REGS();
    switch (pc) {
    case 0x8055094u: goto L_8055094;
    case 0x8055096u: goto L_8055096;
    case 0x8055098u: goto L_8055098;
    case 0x805509Au: goto L_805509A;
    case 0x805509Cu: goto L_805509C;
    case 0x805509Eu: goto L_805509E;
    case 0x80550A0u: goto L_80550A0;
    case 0x80550A2u: goto L_80550A2;
    case 0x80550A4u: goto L_80550A4;
    case 0x80550A6u: goto L_80550A6;
    case 0x80550A8u: goto L_80550A8;
    case 0x80550AAu: goto L_80550AA;
    case 0x80550ACu: goto L_80550AC;
    case 0x80550AEu: goto L_80550AE;
    case 0x80550B0u: goto L_80550B0;
    case 0x80550B2u: goto L_80550B2;
    case 0x80550B4u: goto L_80550B4;
    case 0x80550B6u: goto L_80550B6;
    case 0x80550B8u: goto L_80550B8;
    default: goto bad;
    }
L_8055094: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055096: cyc -= 2; r4 = 0x2000080u;
L_8055098: cyc -= 2; r0 = rd8(r4 + 4);
L_805509A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805509C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805509E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80550A0: cyc -= 2; r14 = 0x80550A4u;
L_80550A2: cyc -= 2; { u32 t = r14 + 1608; r14 = 0x80550A5u; pc = t & ~1u; goto out; }
L_80550A4: cyc -= 2; r0 = rd8(r4 + 6);
L_80550A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80550A8: cyc -= 2; w8(r4 + 6, r0);
L_80550AA: cyc -= 2; r1 = 0x2000070u;
L_80550AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80550AE: cyc -= 2; w8(r1 + 0, r0);
L_80550B0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80550B2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80550B4: cyc -= 2; r14 = 0x804F0B8u;
L_80550B6: cyc -= 2; { u32 t = r14 + 3032; r14 = 0x80550B9u; pc = t & ~1u; goto out; }
L_80550B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80550BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4001(void)
{
    REGS();
    switch (pc) {
    case 0x80550C4u: goto L_80550C4;
    case 0x80550C6u: goto L_80550C6;
    case 0x80550C8u: goto L_80550C8;
    case 0x80550CAu: goto L_80550CA;
    case 0x80550CCu: goto L_80550CC;
    case 0x80550CEu: goto L_80550CE;
    case 0x80550D0u: goto L_80550D0;
    case 0x80550D2u: goto L_80550D2;
    case 0x80550D4u: goto L_80550D4;
    case 0x80550D6u: goto L_80550D6;
    case 0x80550D8u: goto L_80550D8;
    case 0x80550DAu: goto L_80550DA;
    case 0x80550DCu: goto L_80550DC;
    case 0x80550DEu: goto L_80550DE;
    case 0x80550E0u: goto L_80550E0;
    case 0x80550E2u: goto L_80550E2;
    case 0x80550E4u: goto L_80550E4;
    case 0x80550E6u: goto L_80550E6;
    case 0x80550E8u: goto L_80550E8;
    case 0x80550EAu: goto L_80550EA;
    case 0x80550ECu: goto L_80550EC;
    case 0x80550EEu: goto L_80550EE;
    case 0x80550F0u: goto L_80550F0;
    case 0x80550F2u: goto L_80550F2;
    default: goto bad;
    }
L_80550C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80550C6: cyc -= 2; r0 = 0x3000FD0u;
L_80550C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80550CA: cyc -= 2; CMP(r0, 0x0u);
L_80550CC: cyc -= 2; if (!fz) goto L_80550F2;
L_80550CE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80550D0: cyc -= 2; r14 = 0x807C0D4u;
L_80550D2: cyc -= 2; { u32 t = r14 + 1420; r14 = 0x80550D5u; pc = t & ~1u; goto out; }
L_80550D4: cyc -= 2; CMP(r0, 0x0u);
L_80550D6: cyc -= 2; if (fz) goto L_80550F2;
L_80550D8: cyc -= 2; r4 = 0x2000080u;
L_80550DA: cyc -= 2; r0 = rd8(r4 + 4);
L_80550DC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80550DE: cyc -= 2; r14 = 0x80180E2u;
L_80550E0: cyc -= 2; { u32 t = r14 + 1726; r14 = 0x80550E3u; pc = t & ~1u; goto out; }
L_80550E2: cyc -= 2; r0 = rd8(r4 + 4);
L_80550E4: cyc -= 2; r14 = 0x80540E8u;
L_80550E6: cyc -= 2; { u32 t = r14 + 3700; r14 = 0x80550E9u; pc = t & ~1u; goto out; }
L_80550E8: cyc -= 2; r0 = rd8(r4 + 6);
L_80550EA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80550EC: cyc -= 2; w8(r4 + 6, r0);
L_80550EE: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80550F0: cyc -= 2; w16(r4 + 8, r0);
L_80550F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80550F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4002(void)
{
    REGS();
    switch (pc) {
    case 0x80550FCu: goto L_80550FC;
    case 0x80550FEu: goto L_80550FE;
    case 0x8055100u: goto L_8055100;
    case 0x8055102u: goto L_8055102;
    case 0x8055104u: goto L_8055104;
    case 0x8055106u: goto L_8055106;
    case 0x8055108u: goto L_8055108;
    case 0x805510Au: goto L_805510A;
    case 0x805510Cu: goto L_805510C;
    case 0x805510Eu: goto L_805510E;
    case 0x8055110u: goto L_8055110;
    case 0x8055112u: goto L_8055112;
    default: goto bad;
    }
L_80550FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80550FE: cyc -= 2; r1 = 0x2000080u;
L_8055100: cyc -= 2; r0 = ldr16(r1 + 8);
L_8055102: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8055104: cyc -= 2; w16(r1 + 8, r0);
L_8055106: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8055108: cyc -= 2; CMP(r0, 0x0u);
L_805510A: cyc -= 2; if (!fz) goto L_8055112;
L_805510C: cyc -= 2; r0 = rd8(r1 + 5);
L_805510E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055110: cyc -= 2; w8(r1 + 5, r0);
L_8055112: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055114u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4003(void)
{
    REGS();
    switch (pc) {
    case 0x8055118u: goto L_8055118;
    case 0x805511Au: goto L_805511A;
    case 0x805511Cu: goto L_805511C;
    case 0x805511Eu: goto L_805511E;
    case 0x8055120u: goto L_8055120;
    case 0x8055122u: goto L_8055122;
    case 0x8055124u: goto L_8055124;
    case 0x8055126u: goto L_8055126;
    case 0x8055128u: goto L_8055128;
    case 0x805512Au: goto L_805512A;
    default: goto bad;
    }
L_8055118: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805511A: cyc -= 2; r1 = 0x80FE798u;
L_805511C: cyc -= 2; r0 = 0x2000080u;
L_805511E: cyc -= 2; r0 = rd8(r0 + 6);
L_8055120: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055122: cyc -= 2; ADDS(r0, r0, r1);
L_8055124: cyc -= 2; r0 = ldr32(r0 + 0);
L_8055126: cyc -= 2; r14 = 0x800012Au;
L_8055128: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x805512Bu; pc = t & ~1u; goto out; }
L_805512A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805512Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4004(void)
{
    REGS();
    switch (pc) {
    case 0x8055134u: goto L_8055134;
    case 0x8055136u: goto L_8055136;
    case 0x8055138u: goto L_8055138;
    case 0x805513Au: goto L_805513A;
    case 0x805513Cu: goto L_805513C;
    case 0x805513Eu: goto L_805513E;
    case 0x8055140u: goto L_8055140;
    case 0x8055142u: goto L_8055142;
    case 0x8055144u: goto L_8055144;
    case 0x8055146u: goto L_8055146;
    case 0x8055148u: goto L_8055148;
    case 0x805514Au: goto L_805514A;
    case 0x805514Cu: goto L_805514C;
    case 0x805514Eu: goto L_805514E;
    case 0x8055150u: goto L_8055150;
    case 0x8055152u: goto L_8055152;
    case 0x8055154u: goto L_8055154;
    case 0x8055156u: goto L_8055156;
    case 0x8055158u: goto L_8055158;
    case 0x805515Au: goto L_805515A;
    case 0x805515Cu: goto L_805515C;
    case 0x805515Eu: goto L_805515E;
    case 0x8055160u: goto L_8055160;
    case 0x8055162u: goto L_8055162;
    case 0x8055164u: goto L_8055164;
    case 0x8055166u: goto L_8055166;
    case 0x8055168u: goto L_8055168;
    case 0x805516Au: goto L_805516A;
    case 0x805516Cu: goto L_805516C;
    case 0x805516Eu: goto L_805516E;
    case 0x8055170u: goto L_8055170;
    case 0x8055172u: goto L_8055172;
    case 0x8055174u: goto L_8055174;
    case 0x8055176u: goto L_8055176;
    case 0x8055178u: goto L_8055178;
    default: goto bad;
    }
L_8055134: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8055136: cyc -= 2; r5 = 0x2000080u;
L_8055138: cyc -= 2; r4 = ldr32(r5 + 12);
L_805513A: cyc -= 2; r1 = 0x811DB9Cu;
L_805513C: cyc -= 2; r0 = rd8(r4 + 17);
L_805513E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8055140: cyc -= 2; ADDS(r0, r0, r1);
L_8055142: cyc -= 2; r0 = ldr16(r0 + 0);
L_8055144: cyc -= 2; r1 = ldr16(r4 + 18);
L_8055146: cyc -= 2; r14 = 0x807C14Au;
L_8055148: cyc -= 2; { u32 t = r14 + 1398; r14 = 0x805514Bu; pc = t & ~1u; goto out; }
L_805514A: cyc -= 2; r0 = rd8(r4 + 2);
L_805514C: cyc -= 2; r1 = rd8(r4 + 3);
L_805514E: cyc -= 2; r14 = 0x804A152u;
L_8055150: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8055153u; pc = t & ~1u; goto out; }
L_8055152: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8055154: cyc -= 2; r14 = 0x801D158u;
L_8055156: cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8055159u; pc = t & ~1u; goto out; }
L_8055158: cyc -= 2; r0 = rd8(r5 + 4);
L_805515A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805515C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805515E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8055160: cyc -= 2; r14 = 0x8055164u;
L_8055162: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8055165u; pc = t & ~1u; goto out; }
L_8055164: cyc -= 2; r0 = rd8(r5 + 6);
L_8055166: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055168: cyc -= 2; w8(r5 + 6, r0);
L_805516A: cyc -= 2; r1 = 0x2000070u;
L_805516C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805516E: cyc -= 2; w8(r1 + 0, r0);
L_8055170: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8055172: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8055174: cyc -= 2; r14 = 0x804F178u;
L_8055176: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8055179u; pc = t & ~1u; goto out; }
L_8055178: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805517Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4005(void)
{
    REGS();
    switch (pc) {
    case 0x8055188u: goto L_8055188;
    case 0x805518Au: goto L_805518A;
    case 0x805518Cu: goto L_805518C;
    case 0x805518Eu: goto L_805518E;
    case 0x8055190u: goto L_8055190;
    case 0x8055192u: goto L_8055192;
    case 0x8055194u: goto L_8055194;
    case 0x8055196u: goto L_8055196;
    case 0x8055198u: goto L_8055198;
    case 0x805519Au: goto L_805519A;
    case 0x805519Cu: goto L_805519C;
    case 0x805519Eu: goto L_805519E;
    case 0x80551A0u: goto L_80551A0;
    case 0x80551A2u: goto L_80551A2;
    case 0x80551A4u: goto L_80551A4;
    default: goto bad;
    }
L_8055188: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805518A: cyc -= 2; r0 = 0x3000FD0u;
L_805518C: cyc -= 2; r0 = rd8(r0 + 0);
L_805518E: cyc -= 2; CMP(r0, 0x0u);
L_8055190: cyc -= 2; if (!fz) goto L_80551A4;
L_8055192: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8055194: cyc -= 2; r14 = 0x807C198u;
L_8055196: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8055199u; pc = t & ~1u; goto out; }
L_8055198: cyc -= 2; CMP(r0, 0x0u);
L_805519A: cyc -= 2; if (fz) goto L_80551A4;
L_805519C: cyc -= 2; r1 = 0x2000080u;
L_805519E: cyc -= 2; r0 = rd8(r1 + 6);
L_80551A0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80551A2: cyc -= 2; w8(r1 + 6, r0);
L_80551A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80551A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4006(void)
{
    REGS();
    switch (pc) {
    case 0x80551B0u: goto L_80551B0;
    case 0x80551B2u: goto L_80551B2;
    case 0x80551B4u: goto L_80551B4;
    case 0x80551B6u: goto L_80551B6;
    case 0x80551B8u: goto L_80551B8;
    case 0x80551BAu: goto L_80551BA;
    case 0x80551BCu: goto L_80551BC;
    case 0x80551BEu: goto L_80551BE;
    case 0x80551C0u: goto L_80551C0;
    case 0x80551C2u: goto L_80551C2;
    case 0x80551C4u: goto L_80551C4;
    case 0x80551C6u: goto L_80551C6;
    case 0x80551C8u: goto L_80551C8;
    case 0x80551CAu: goto L_80551CA;
    case 0x80551CCu: goto L_80551CC;
    case 0x80551CEu: goto L_80551CE;
    case 0x80551D0u: goto L_80551D0;
    case 0x80551D2u: goto L_80551D2;
    case 0x80551D4u: goto L_80551D4;
    case 0x80551D6u: goto L_80551D6;
    case 0x80551D8u: goto L_80551D8;
    case 0x80551DAu: goto L_80551DA;
    case 0x80551DCu: goto L_80551DC;
    case 0x80551DEu: goto L_80551DE;
    case 0x80551E0u: goto L_80551E0;
    case 0x80551E2u: goto L_80551E2;
    case 0x80551E4u: goto L_80551E4;
    default: goto bad;
    }
L_80551B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80551B2: cyc -= 2; r4 = 0x2000080u;
L_80551B4: cyc -= 2; r5 = ldr32(r4 + 12);
L_80551B6: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_80551B8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80551BA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80551BC: cyc -= 2; r14 = 0x80A11C0u;
L_80551BE: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x80551C1u; pc = t & ~1u; goto out; }
L_80551C0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80551C2: cyc -= 2; CMP(r2, 0x0u);
L_80551C4: cyc -= 2; if (fz) goto L_80551D8;
L_80551C6: cyc -= 2; r0 = 0x3000BF0u;
L_80551C8: cyc -= 2; r1 = ldr16(r5 + 8);
L_80551CA: cyc -= 2; r3 = ldr16(r0 + 6);
L_80551CC: cyc -= 2; ADDS(r1, r1, r3);
L_80551CE: cyc -= 2; w16(r2 + 46, r1);
L_80551D0: cyc -= 2; r1 = ldr16(r5 + 10);
L_80551D2: cyc -= 2; r0 = ldr16(r0 + 8);
L_80551D4: cyc -= 2; ADDS(r1, r1, r0);
L_80551D6: cyc -= 2; w16(r2 + 50, r1);
L_80551D8: cyc -= 2; r0 = rd8(r4 + 6);
L_80551DA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80551DC: cyc -= 2; w8(r4 + 6, r0);
L_80551DE: cyc -= 2; r0 = 0xC3u; NZ(r0);
L_80551E0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80551E2: cyc -= 2; w16(r4 + 8, r0);
L_80551E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80551E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4007(void)
{
    REGS();
    switch (pc) {
    case 0x80551F0u: goto L_80551F0;
    case 0x80551F2u: goto L_80551F2;
    case 0x80551F4u: goto L_80551F4;
    case 0x80551F6u: goto L_80551F6;
    case 0x80551F8u: goto L_80551F8;
    case 0x80551FAu: goto L_80551FA;
    case 0x80551FCu: goto L_80551FC;
    case 0x80551FEu: goto L_80551FE;
    case 0x8055200u: goto L_8055200;
    case 0x8055202u: goto L_8055202;
    case 0x8055204u: goto L_8055204;
    case 0x8055206u: goto L_8055206;
    default: goto bad;
    }
L_80551F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80551F2: cyc -= 2; r1 = 0x2000080u;
L_80551F4: cyc -= 2; r0 = ldr16(r1 + 8);
L_80551F6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80551F8: cyc -= 2; w16(r1 + 8, r0);
L_80551FA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80551FC: cyc -= 2; CMP(r0, 0x0u);
L_80551FE: cyc -= 2; if (!fz) goto L_8055206;
L_8055200: cyc -= 2; r0 = rd8(r1 + 5);
L_8055202: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055204: cyc -= 2; w8(r1 + 5, r0);
L_8055206: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055208u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4008(void)
{
    REGS();
    switch (pc) {
    case 0x805520Cu: goto L_805520C;
    case 0x805520Eu: goto L_805520E;
    case 0x8055210u: goto L_8055210;
    case 0x8055212u: goto L_8055212;
    case 0x8055214u: goto L_8055214;
    case 0x8055216u: goto L_8055216;
    case 0x8055218u: goto L_8055218;
    case 0x805521Au: goto L_805521A;
    case 0x805521Cu: goto L_805521C;
    case 0x805521Eu: goto L_805521E;
    default: goto bad;
    }
L_805520C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805520E: cyc -= 2; r1 = 0x80FE7C8u;
L_8055210: cyc -= 2; r0 = 0x2000080u;
L_8055212: cyc -= 2; r0 = rd8(r0 + 6);
L_8055214: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055216: cyc -= 2; ADDS(r0, r0, r1);
L_8055218: cyc -= 2; r0 = ldr32(r0 + 0);
L_805521A: cyc -= 2; r14 = 0x800021Eu;
L_805521C: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x805521Fu; pc = t & ~1u; goto out; }
L_805521E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4009(void)
{
    REGS();
    switch (pc) {
    case 0x8055228u: goto L_8055228;
    case 0x805522Au: goto L_805522A;
    case 0x805522Cu: goto L_805522C;
    case 0x805522Eu: goto L_805522E;
    case 0x8055230u: goto L_8055230;
    case 0x8055232u: goto L_8055232;
    case 0x8055234u: goto L_8055234;
    case 0x8055236u: goto L_8055236;
    case 0x8055238u: goto L_8055238;
    case 0x805523Au: goto L_805523A;
    case 0x805523Cu: goto L_805523C;
    case 0x805523Eu: goto L_805523E;
    case 0x8055240u: goto L_8055240;
    case 0x8055242u: goto L_8055242;
    case 0x8055244u: goto L_8055244;
    case 0x8055246u: goto L_8055246;
    case 0x8055248u: goto L_8055248;
    case 0x805524Au: goto L_805524A;
    case 0x805524Cu: goto L_805524C;
    case 0x805524Eu: goto L_805524E;
    case 0x8055250u: goto L_8055250;
    case 0x8055252u: goto L_8055252;
    case 0x8055254u: goto L_8055254;
    case 0x8055256u: goto L_8055256;
    case 0x8055258u: goto L_8055258;
    case 0x805525Au: goto L_805525A;
    case 0x805525Cu: goto L_805525C;
    default: goto bad;
    }
L_8055228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805522A: cyc -= 2; r4 = 0x2000080u;
L_805522C: cyc -= 2; r0 = rd8(r4 + 6);
L_805522E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055230: cyc -= 2; w8(r4 + 6, r0);
L_8055232: cyc -= 2; r1 = 0x2000070u;
L_8055234: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055236: cyc -= 2; w8(r1 + 0, r0);
L_8055238: cyc -= 2; r1 = ldr32(r4 + 12);
L_805523A: cyc -= 2; r0 = rd8(r1 + 2);
L_805523C: cyc -= 2; r1 = rd8(r1 + 3);
L_805523E: cyc -= 2; r14 = 0x804A242u;
L_8055240: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x8055243u; pc = t & ~1u; goto out; }
L_8055242: cyc -= 2; r0 = 0x80FE7A8u;
L_8055244: cyc -= 2; r14 = 0x804A248u;
L_8055246: cyc -= 2; { u32 t = r14 + 2224; r14 = 0x8055249u; pc = t & ~1u; goto out; }
L_8055248: cyc -= 2; r0 = rd8(r4 + 4);
L_805524A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805524C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805524E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8055250: cyc -= 2; r14 = 0x8055254u;
L_8055252: cyc -= 2; { u32 t = r14 + 1176; r14 = 0x8055255u; pc = t & ~1u; goto out; }
L_8055254: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8055256: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8055258: cyc -= 2; r14 = 0x804F25Cu;
L_805525A: cyc -= 2; { u32 t = r14 + 2612; r14 = 0x805525Du; pc = t & ~1u; goto out; }
L_805525C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805525Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4010(void)
{
    REGS();
    switch (pc) {
    case 0x805526Cu: goto L_805526C;
    default: goto bad;
    }
L_805526C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805526Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4011(void)
{
    REGS();
    switch (pc) {
    case 0x8055270u: goto L_8055270;
    case 0x8055272u: goto L_8055272;
    case 0x8055274u: goto L_8055274;
    case 0x8055276u: goto L_8055276;
    case 0x8055278u: goto L_8055278;
    case 0x805527Au: goto L_805527A;
    case 0x805527Cu: goto L_805527C;
    case 0x805527Eu: goto L_805527E;
    case 0x8055280u: goto L_8055280;
    case 0x8055282u: goto L_8055282;
    default: goto bad;
    }
L_8055270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055272: cyc -= 2; r1 = 0x80FE7D0u;
L_8055274: cyc -= 2; r0 = 0x2000080u;
L_8055276: cyc -= 2; r0 = rd8(r0 + 6);
L_8055278: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805527A: cyc -= 2; ADDS(r0, r0, r1);
L_805527C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805527E: cyc -= 2; r14 = 0x8000282u;
L_8055280: cyc -= 2; { u32 t = r14 + 3256; r14 = 0x8055283u; pc = t & ~1u; goto out; }
L_8055282: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4012(void)
{
    REGS();
    switch (pc) {
    case 0x805528Cu: goto L_805528C;
    case 0x805528Eu: goto L_805528E;
    case 0x8055290u: goto L_8055290;
    case 0x8055292u: goto L_8055292;
    case 0x8055294u: goto L_8055294;
    case 0x8055296u: goto L_8055296;
    case 0x8055298u: goto L_8055298;
    case 0x805529Au: goto L_805529A;
    case 0x805529Cu: goto L_805529C;
    case 0x805529Eu: goto L_805529E;
    case 0x80552A0u: goto L_80552A0;
    case 0x80552A2u: goto L_80552A2;
    case 0x80552A4u: goto L_80552A4;
    case 0x80552A6u: goto L_80552A6;
    case 0x80552A8u: goto L_80552A8;
    case 0x80552AAu: goto L_80552AA;
    case 0x80552ACu: goto L_80552AC;
    case 0x80552AEu: goto L_80552AE;
    case 0x80552B0u: goto L_80552B0;
    case 0x80552B2u: goto L_80552B2;
    case 0x80552B4u: goto L_80552B4;
    case 0x80552B6u: goto L_80552B6;
    case 0x80552B8u: goto L_80552B8;
    case 0x80552BAu: goto L_80552BA;
    case 0x80552BCu: goto L_80552BC;
    case 0x80552BEu: goto L_80552BE;
    case 0x80552C0u: goto L_80552C0;
    case 0x80552C2u: goto L_80552C2;
    case 0x80552C4u: goto L_80552C4;
    case 0x80552C6u: goto L_80552C6;
    case 0x80552C8u: goto L_80552C8;
    case 0x80552CAu: goto L_80552CA;
    case 0x80552CCu: goto L_80552CC;
    case 0x80552CEu: goto L_80552CE;
    case 0x80552D0u: goto L_80552D0;
    case 0x80552D2u: goto L_80552D2;
    case 0x80552D4u: goto L_80552D4;
    case 0x80552D6u: goto L_80552D6;
    default: goto bad;
    }
L_805528C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805528E: cyc -= 2; r4 = 0x2000080u;
L_8055290: cyc -= 2; r1 = ldr32(r4 + 12);
L_8055292: cyc -= 2; r0 = rd8(r1 + 2);
L_8055294: cyc -= 2; r1 = rd8(r1 + 3);
L_8055296: cyc -= 2; r14 = 0x804A29Au;
L_8055298: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x805529Bu; pc = t & ~1u; goto out; }
L_805529A: cyc -= 2; r0 = 0x80FE38Cu;
L_805529C: cyc -= 2; r14 = 0x804A2A0u;
L_805529E: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x80552A1u; pc = t & ~1u; goto out; }
L_80552A0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80552A2: cyc -= 2; CMP(r1, 0x0u);
L_80552A4: cyc -= 2; if (fz) goto L_80552B0;
L_80552A6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80552A8: cyc -= 2; w8(r1 + 11, r0);
L_80552AA: cyc -= 2; ADDS(r1, r1, 0x86u);
L_80552AC: cyc -= 2; r0 = 0x80FFu;
L_80552AE: cyc -= 2; w16(r1 + 0, r0);
L_80552B0: cyc -= 2; r0 = rd8(r4 + 4);
L_80552B2: cyc -= 2; r14 = 0x80542B6u;
L_80552B4: cyc -= 2; { u32 t = r14 + 734; r14 = 0x80552B7u; pc = t & ~1u; goto out; }
L_80552B6: cyc -= 2; r0 = rd8(r4 + 4);
L_80552B8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80552BA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80552BC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80552BE: cyc -= 2; r14 = 0x80552C2u;
L_80552C0: cyc -= 2; { u32 t = r14 + 1066; r14 = 0x80552C3u; pc = t & ~1u; goto out; }
L_80552C2: cyc -= 2; r0 = rd8(r4 + 6);
L_80552C4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80552C6: cyc -= 2; w8(r4 + 6, r0);
L_80552C8: cyc -= 2; r1 = 0x2000070u;
L_80552CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80552CC: cyc -= 2; w8(r1 + 0, r0);
L_80552CE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80552D0: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80552D2: cyc -= 2; r14 = 0x804F2D6u;
L_80552D4: cyc -= 2; { u32 t = r14 + 2490; r14 = 0x80552D7u; pc = t & ~1u; goto out; }
L_80552D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80552D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4013(void)
{
    REGS();
    switch (pc) {
    case 0x80552E8u: goto L_80552E8;
    case 0x80552EAu: goto L_80552EA;
    case 0x80552ECu: goto L_80552EC;
    case 0x80552EEu: goto L_80552EE;
    case 0x80552F0u: goto L_80552F0;
    case 0x80552F2u: goto L_80552F2;
    case 0x80552F4u: goto L_80552F4;
    case 0x80552F6u: goto L_80552F6;
    case 0x80552F8u: goto L_80552F8;
    case 0x80552FAu: goto L_80552FA;
    case 0x80552FCu: goto L_80552FC;
    case 0x80552FEu: goto L_80552FE;
    case 0x8055300u: goto L_8055300;
    case 0x8055302u: goto L_8055302;
    case 0x8055304u: goto L_8055304;
    case 0x8055306u: goto L_8055306;
    case 0x8055308u: goto L_8055308;
    default: goto bad;
    }
L_80552E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80552EA: cyc -= 2; r0 = 0x3000FD0u;
L_80552EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80552EE: cyc -= 2; CMP(r0, 0x0u);
L_80552F0: cyc -= 2; if (!fz) goto L_8055308;
L_80552F2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80552F4: cyc -= 2; r14 = 0x807C2F8u;
L_80552F6: cyc -= 2; { u32 t = r14 + 872; r14 = 0x80552F9u; pc = t & ~1u; goto out; }
L_80552F8: cyc -= 2; CMP(r0, 0x0u);
L_80552FA: cyc -= 2; if (fz) goto L_8055308;
L_80552FC: cyc -= 2; r0 = 0x2000080u;
L_80552FE: cyc -= 2; r1 = rd8(r0 + 6);
L_8055300: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8055302: cyc -= 2; w8(r0 + 6, r1);
L_8055304: cyc -= 2; r1 = 0x78u; NZ(r1);
L_8055306: cyc -= 2; w16(r0 + 8, r1);
L_8055308: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805530Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4014(void)
{
    REGS();
    switch (pc) {
    case 0x8055314u: goto L_8055314;
    case 0x8055316u: goto L_8055316;
    case 0x8055318u: goto L_8055318;
    case 0x805531Au: goto L_805531A;
    case 0x805531Cu: goto L_805531C;
    case 0x805531Eu: goto L_805531E;
    case 0x8055320u: goto L_8055320;
    case 0x8055322u: goto L_8055322;
    case 0x8055324u: goto L_8055324;
    case 0x8055326u: goto L_8055326;
    case 0x8055328u: goto L_8055328;
    case 0x805532Au: goto L_805532A;
    default: goto bad;
    }
L_8055314: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055316: cyc -= 2; r1 = 0x2000080u;
L_8055318: cyc -= 2; r0 = ldr16(r1 + 8);
L_805531A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805531C: cyc -= 2; w16(r1 + 8, r0);
L_805531E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8055320: cyc -= 2; CMP(r0, 0x0u);
L_8055322: cyc -= 2; if (!fz) goto L_805532A;
L_8055324: cyc -= 2; r0 = rd8(r1 + 5);
L_8055326: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055328: cyc -= 2; w8(r1 + 5, r0);
L_805532A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805532Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4015(void)
{
    REGS();
    switch (pc) {
    case 0x8055330u: goto L_8055330;
    case 0x8055332u: goto L_8055332;
    case 0x8055334u: goto L_8055334;
    case 0x8055336u: goto L_8055336;
    case 0x8055338u: goto L_8055338;
    case 0x805533Au: goto L_805533A;
    case 0x805533Cu: goto L_805533C;
    case 0x805533Eu: goto L_805533E;
    case 0x8055340u: goto L_8055340;
    case 0x8055342u: goto L_8055342;
    default: goto bad;
    }
L_8055330: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055332: cyc -= 2; r1 = 0x80FE7FCu;
L_8055334: cyc -= 2; r0 = 0x2000080u;
L_8055336: cyc -= 2; r0 = rd8(r0 + 6);
L_8055338: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805533A: cyc -= 2; ADDS(r0, r0, r1);
L_805533C: cyc -= 2; r0 = ldr32(r0 + 0);
L_805533E: cyc -= 2; r14 = 0x8000342u;
L_8055340: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x8055343u; pc = t & ~1u; goto out; }
L_8055342: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4016(void)
{
    REGS();
    switch (pc) {
    case 0x805534Cu: goto L_805534C;
    case 0x805534Eu: goto L_805534E;
    case 0x8055350u: goto L_8055350;
    case 0x8055352u: goto L_8055352;
    case 0x8055354u: goto L_8055354;
    case 0x8055356u: goto L_8055356;
    case 0x8055358u: goto L_8055358;
    case 0x805535Au: goto L_805535A;
    case 0x805535Cu: goto L_805535C;
    case 0x805535Eu: goto L_805535E;
    case 0x8055360u: goto L_8055360;
    case 0x8055362u: goto L_8055362;
    case 0x8055364u: goto L_8055364;
    case 0x8055366u: goto L_8055366;
    case 0x8055368u: goto L_8055368;
    case 0x805536Au: goto L_805536A;
    case 0x805536Cu: goto L_805536C;
    case 0x805536Eu: goto L_805536E;
    case 0x8055370u: goto L_8055370;
    case 0x8055372u: goto L_8055372;
    case 0x8055374u: goto L_8055374;
    case 0x8055376u: goto L_8055376;
    case 0x8055378u: goto L_8055378;
    case 0x805537Au: goto L_805537A;
    case 0x805537Cu: goto L_805537C;
    case 0x805537Eu: goto L_805537E;
    case 0x8055380u: goto L_8055380;
    default: goto bad;
    }
L_805534C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805534E: cyc -= 2; r4 = 0x2000080u;
L_8055350: cyc -= 2; r0 = rd8(r4 + 6);
L_8055352: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055354: cyc -= 2; w8(r4 + 6, r0);
L_8055356: cyc -= 2; r1 = 0x2000070u;
L_8055358: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805535A: cyc -= 2; w8(r1 + 0, r0);
L_805535C: cyc -= 2; r1 = ldr32(r4 + 12);
L_805535E: cyc -= 2; r0 = rd8(r1 + 2);
L_8055360: cyc -= 2; r1 = rd8(r1 + 3);
L_8055362: cyc -= 2; r14 = 0x804A366u;
L_8055364: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8055367u; pc = t & ~1u; goto out; }
L_8055366: cyc -= 2; r0 = 0x80FE7DCu;
L_8055368: cyc -= 2; r14 = 0x804A36Cu;
L_805536A: cyc -= 2; { u32 t = r14 + 1932; r14 = 0x805536Du; pc = t & ~1u; goto out; }
L_805536C: cyc -= 2; r0 = rd8(r4 + 4);
L_805536E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055370: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8055372: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8055374: cyc -= 2; r14 = 0x8055378u;
L_8055376: cyc -= 2; { u32 t = r14 + 884; r14 = 0x8055379u; pc = t & ~1u; goto out; }
L_8055378: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805537A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_805537C: cyc -= 2; r14 = 0x804F380u;
L_805537E: cyc -= 2; { u32 t = r14 + 2320; r14 = 0x8055381u; pc = t & ~1u; goto out; }
L_8055380: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4017(void)
{
    REGS();
    switch (pc) {
    case 0x8055390u: goto L_8055390;
    default: goto bad;
    }
L_8055390: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4018(void)
{
    REGS();
    switch (pc) {
    case 0x8055394u: goto L_8055394;
    case 0x8055396u: goto L_8055396;
    case 0x8055398u: goto L_8055398;
    case 0x805539Au: goto L_805539A;
    case 0x805539Cu: goto L_805539C;
    case 0x805539Eu: goto L_805539E;
    case 0x80553A0u: goto L_80553A0;
    case 0x80553A2u: goto L_80553A2;
    case 0x80553A4u: goto L_80553A4;
    case 0x80553A6u: goto L_80553A6;
    default: goto bad;
    }
L_8055394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055396: cyc -= 2; r1 = 0x80FE844u;
L_8055398: cyc -= 2; r0 = 0x2000080u;
L_805539A: cyc -= 2; r0 = rd8(r0 + 6);
L_805539C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805539E: cyc -= 2; ADDS(r0, r0, r1);
L_80553A0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80553A2: cyc -= 2; r14 = 0x80003A6u;
L_80553A4: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x80553A7u; pc = t & ~1u; goto out; }
L_80553A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80553A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4019(void)
{
    REGS();
    switch (pc) {
    case 0x80553B0u: goto L_80553B0;
    case 0x80553B2u: goto L_80553B2;
    case 0x80553B4u: goto L_80553B4;
    case 0x80553B6u: goto L_80553B6;
    case 0x80553B8u: goto L_80553B8;
    case 0x80553BAu: goto L_80553BA;
    case 0x80553BCu: goto L_80553BC;
    case 0x80553BEu: goto L_80553BE;
    case 0x80553C0u: goto L_80553C0;
    case 0x80553C2u: goto L_80553C2;
    case 0x80553C4u: goto L_80553C4;
    case 0x80553C6u: goto L_80553C6;
    case 0x80553C8u: goto L_80553C8;
    case 0x80553CAu: goto L_80553CA;
    case 0x80553CCu: goto L_80553CC;
    case 0x80553CEu: goto L_80553CE;
    case 0x80553D0u: goto L_80553D0;
    case 0x80553D2u: goto L_80553D2;
    case 0x80553D4u: goto L_80553D4;
    case 0x80553D6u: goto L_80553D6;
    case 0x80553D8u: goto L_80553D8;
    case 0x80553DAu: goto L_80553DA;
    case 0x80553DCu: goto L_80553DC;
    case 0x80553DEu: goto L_80553DE;
    case 0x80553E0u: goto L_80553E0;
    case 0x80553E2u: goto L_80553E2;
    case 0x80553E4u: goto L_80553E4;
    case 0x80553E6u: goto L_80553E6;
    case 0x80553E8u: goto L_80553E8;
    default: goto bad;
    }
L_80553B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80553B2: cyc -= 2; r0 = 0x80FE804u;
L_80553B4: cyc -= 2; r14 = 0x804A3B8u;
L_80553B6: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x80553B9u; pc = t & ~1u; goto out; }
L_80553B8: cyc -= 2; r0 = 0x2002A40u;
L_80553BA: cyc -= 2; r0 = rd8(r0 + 8);
L_80553BC: cyc -= 2; CMP(r0, 0x9u);
L_80553BE: cyc -= 2; if (fz) goto L_80553C6;
L_80553C0: cyc -= 2; r0 = 0xDB4u;
L_80553C2: cyc -= 2; r14 = 0x80183C6u;
L_80553C4: cyc -= 2; { u32 t = r14 + 2246; r14 = 0x80553C7u; pc = t & ~1u; goto out; }
L_80553C6: cyc -= 2; r4 = 0x2000080u;
L_80553C8: cyc -= 2; r0 = rd8(r4 + 4);
L_80553CA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80553CC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80553CE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80553D0: cyc -= 2; r14 = 0x80553D4u;
L_80553D2: cyc -= 2; { u32 t = r14 + 792; r14 = 0x80553D5u; pc = t & ~1u; goto out; }
L_80553D4: cyc -= 2; r0 = rd8(r4 + 6);
L_80553D6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80553D8: cyc -= 2; w8(r4 + 6, r0);
L_80553DA: cyc -= 2; r1 = 0x2000070u;
L_80553DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80553DE: cyc -= 2; w8(r1 + 0, r0);
L_80553E0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80553E2: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80553E4: cyc -= 2; r14 = 0x804F3E8u;
L_80553E6: cyc -= 2; { u32 t = r14 + 2216; r14 = 0x80553E9u; pc = t & ~1u; goto out; }
L_80553E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80553EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4020(void)
{
    REGS();
    switch (pc) {
    case 0x8055400u: goto L_8055400;
    default: goto bad;
    }
L_8055400: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055402u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4021(void)
{
    REGS();
    switch (pc) {
    case 0x8055404u: goto L_8055404;
    case 0x8055406u: goto L_8055406;
    case 0x8055408u: goto L_8055408;
    case 0x805540Au: goto L_805540A;
    case 0x805540Cu: goto L_805540C;
    case 0x805540Eu: goto L_805540E;
    case 0x8055410u: goto L_8055410;
    case 0x8055412u: goto L_8055412;
    case 0x8055414u: goto L_8055414;
    case 0x8055416u: goto L_8055416;
    default: goto bad;
    }
L_8055404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055406: cyc -= 2; r1 = 0x80FE86Cu;
L_8055408: cyc -= 2; r0 = 0x2000080u;
L_805540A: cyc -= 2; r0 = rd8(r0 + 6);
L_805540C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805540E: cyc -= 2; ADDS(r0, r0, r1);
L_8055410: cyc -= 2; r0 = ldr32(r0 + 0);
L_8055412: cyc -= 2; r14 = 0x8000416u;
L_8055414: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8055417u; pc = t & ~1u; goto out; }
L_8055416: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4022(void)
{
    REGS();
    switch (pc) {
    case 0x8055420u: goto L_8055420;
    case 0x8055422u: goto L_8055422;
    case 0x8055424u: goto L_8055424;
    case 0x8055426u: goto L_8055426;
    case 0x8055428u: goto L_8055428;
    case 0x805542Au: goto L_805542A;
    case 0x805542Cu: goto L_805542C;
    case 0x805542Eu: goto L_805542E;
    case 0x8055430u: goto L_8055430;
    case 0x8055432u: goto L_8055432;
    case 0x8055434u: goto L_8055434;
    case 0x8055436u: goto L_8055436;
    case 0x8055438u: goto L_8055438;
    case 0x805543Au: goto L_805543A;
    case 0x805543Cu: goto L_805543C;
    case 0x805543Eu: goto L_805543E;
    case 0x8055440u: goto L_8055440;
    case 0x8055442u: goto L_8055442;
    case 0x8055444u: goto L_8055444;
    case 0x8055446u: goto L_8055446;
    case 0x8055448u: goto L_8055448;
    case 0x805544Au: goto L_805544A;
    case 0x805544Cu: goto L_805544C;
    case 0x805544Eu: goto L_805544E;
    case 0x8055450u: goto L_8055450;
    case 0x8055452u: goto L_8055452;
    case 0x8055454u: goto L_8055454;
    default: goto bad;
    }
L_8055420: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055422: cyc -= 2; r4 = 0x2000080u;
L_8055424: cyc -= 2; r1 = ldr32(r4 + 12);
L_8055426: cyc -= 2; r0 = rd8(r1 + 2);
L_8055428: cyc -= 2; r1 = rd8(r1 + 3);
L_805542A: cyc -= 2; r14 = 0x804A42Eu;
L_805542C: cyc -= 2; { u32 t = r14 + 2462; r14 = 0x805542Fu; pc = t & ~1u; goto out; }
L_805542E: cyc -= 2; r0 = 0x80FE84Cu;
L_8055430: cyc -= 2; r14 = 0x804A434u;
L_8055432: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8055435u; pc = t & ~1u; goto out; }
L_8055434: cyc -= 2; r0 = rd8(r4 + 4);
L_8055436: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055438: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805543A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_805543C: cyc -= 2; r14 = 0x8055440u;
L_805543E: cyc -= 2; { u32 t = r14 + 684; r14 = 0x8055441u; pc = t & ~1u; goto out; }
L_8055440: cyc -= 2; r0 = rd8(r4 + 6);
L_8055442: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055444: cyc -= 2; w8(r4 + 6, r0);
L_8055446: cyc -= 2; r1 = 0x2000070u;
L_8055448: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805544A: cyc -= 2; w8(r1 + 0, r0);
L_805544C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805544E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8055450: cyc -= 2; r14 = 0x804F454u;
L_8055452: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8055455u; pc = t & ~1u; goto out; }
L_8055454: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055456u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4023(void)
{
    REGS();
    switch (pc) {
    case 0x8055464u: goto L_8055464;
    default: goto bad;
    }
L_8055464: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4024(void)
{
    REGS();
    switch (pc) {
    case 0x8055468u: goto L_8055468;
    case 0x805546Au: goto L_805546A;
    case 0x805546Cu: goto L_805546C;
    case 0x805546Eu: goto L_805546E;
    case 0x8055470u: goto L_8055470;
    case 0x8055472u: goto L_8055472;
    case 0x8055474u: goto L_8055474;
    case 0x8055476u: goto L_8055476;
    case 0x8055478u: goto L_8055478;
    case 0x805547Au: goto L_805547A;
    default: goto bad;
    }
L_8055468: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805546A: cyc -= 2; r1 = 0x80FE874u;
L_805546C: cyc -= 2; r0 = 0x2000080u;
L_805546E: cyc -= 2; r0 = rd8(r0 + 6);
L_8055470: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055472: cyc -= 2; ADDS(r0, r0, r1);
L_8055474: cyc -= 2; r0 = ldr32(r0 + 0);
L_8055476: cyc -= 2; r14 = 0x800047Au;
L_8055478: cyc -= 2; { u32 t = r14 + 2752; r14 = 0x805547Bu; pc = t & ~1u; goto out; }
L_805547A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805547Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4025(void)
{
    REGS();
    switch (pc) {
    case 0x8055484u: goto L_8055484;
    case 0x8055486u: goto L_8055486;
    case 0x8055488u: goto L_8055488;
    case 0x805548Au: goto L_805548A;
    case 0x805548Cu: goto L_805548C;
    case 0x805548Eu: goto L_805548E;
    case 0x8055490u: goto L_8055490;
    case 0x8055492u: goto L_8055492;
    case 0x8055494u: goto L_8055494;
    case 0x8055496u: goto L_8055496;
    case 0x8055498u: goto L_8055498;
    case 0x805549Au: goto L_805549A;
    case 0x805549Cu: goto L_805549C;
    case 0x805549Eu: goto L_805549E;
    case 0x80554A0u: goto L_80554A0;
    case 0x80554A2u: goto L_80554A2;
    case 0x80554A4u: goto L_80554A4;
    case 0x80554A6u: goto L_80554A6;
    case 0x80554A8u: goto L_80554A8;
    case 0x80554AAu: goto L_80554AA;
    case 0x80554ACu: goto L_80554AC;
    case 0x80554AEu: goto L_80554AE;
    case 0x80554B0u: goto L_80554B0;
    case 0x80554B2u: goto L_80554B2;
    case 0x80554B4u: goto L_80554B4;
    case 0x80554B6u: goto L_80554B6;
    case 0x80554B8u: goto L_80554B8;
    case 0x80554BAu: goto L_80554BA;
    default: goto bad;
    }
L_8055484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8055486: cyc -= 2; r5 = 0x2000080u;
L_8055488: cyc -= 2; r4 = ldr32(r5 + 12);
L_805548A: cyc -= 2; r0 = rd8(r4 + 2);
L_805548C: cyc -= 2; r1 = rd8(r4 + 3);
L_805548E: cyc -= 2; r14 = 0x804A492u;
L_8055490: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8055493u; pc = t & ~1u; goto out; }
L_8055492: cyc -= 2; r0 = rd8(r4 + 2);
L_8055494: cyc -= 2; r1 = rd8(r4 + 3);
L_8055496: cyc -= 2; r14 = 0x804A49Au;
L_8055498: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x805549Bu; pc = t & ~1u; goto out; }
L_805549A: cyc -= 2; r0 = rd8(r5 + 4);
L_805549C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805549E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80554A0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80554A2: cyc -= 2; r14 = 0x80554A6u;
L_80554A4: cyc -= 2; { u32 t = r14 + 582; r14 = 0x80554A7u; pc = t & ~1u; goto out; }
L_80554A6: cyc -= 2; r0 = rd8(r5 + 6);
L_80554A8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80554AA: cyc -= 2; w8(r5 + 6, r0);
L_80554AC: cyc -= 2; r1 = 0x2000070u;
L_80554AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80554B0: cyc -= 2; w8(r1 + 0, r0);
L_80554B2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80554B4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80554B6: cyc -= 2; r14 = 0x804F4BAu;
L_80554B8: cyc -= 2; { u32 t = r14 + 2006; r14 = 0x80554BBu; pc = t & ~1u; goto out; }
L_80554BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80554BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4026(void)
{
    REGS();
    switch (pc) {
    case 0x80554C4u: goto L_80554C4;
    case 0x80554C6u: goto L_80554C6;
    case 0x80554C8u: goto L_80554C8;
    case 0x80554CAu: goto L_80554CA;
    case 0x80554CCu: goto L_80554CC;
    case 0x80554CEu: goto L_80554CE;
    case 0x80554D0u: goto L_80554D0;
    case 0x80554D2u: goto L_80554D2;
    case 0x80554D4u: goto L_80554D4;
    case 0x80554D6u: goto L_80554D6;
    case 0x80554D8u: goto L_80554D8;
    case 0x80554DAu: goto L_80554DA;
    case 0x80554DCu: goto L_80554DC;
    case 0x80554DEu: goto L_80554DE;
    case 0x80554E0u: goto L_80554E0;
    case 0x80554E2u: goto L_80554E2;
    case 0x80554E4u: goto L_80554E4;
    case 0x80554E6u: goto L_80554E6;
    case 0x80554E8u: goto L_80554E8;
    default: goto bad;
    }
L_80554C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80554C6: cyc -= 2; r0 = 0x3000FD0u;
L_80554C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80554CA: cyc -= 2; CMP(r0, 0x0u);
L_80554CC: cyc -= 2; if (!fz) goto L_80554E8;
L_80554CE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80554D0: cyc -= 2; r14 = 0x807C4D4u;
L_80554D2: cyc -= 2; { u32 t = r14 + 396; r14 = 0x80554D5u; pc = t & ~1u; goto out; }
L_80554D4: cyc -= 2; CMP(r0, 0x0u);
L_80554D6: cyc -= 2; if (fz) goto L_80554E8;
L_80554D8: cyc -= 2; r14 = 0x80554DCu;
L_80554DA: cyc -= 2; { u32 t = r14 + 52; r14 = 0x80554DDu; pc = t & ~1u; goto out; }
L_80554DC: cyc -= 2; r0 = 0x2000080u;
L_80554DE: cyc -= 2; r1 = rd8(r0 + 6);
L_80554E0: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80554E2: cyc -= 2; w8(r0 + 6, r1);
L_80554E4: cyc -= 2; r1 = 0x78u; NZ(r1);
L_80554E6: cyc -= 2; w16(r0 + 8, r1);
L_80554E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80554EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4027(void)
{
    REGS();
    switch (pc) {
    case 0x80554F4u: goto L_80554F4;
    case 0x80554F6u: goto L_80554F6;
    case 0x80554F8u: goto L_80554F8;
    case 0x80554FAu: goto L_80554FA;
    case 0x80554FCu: goto L_80554FC;
    case 0x80554FEu: goto L_80554FE;
    case 0x8055500u: goto L_8055500;
    case 0x8055502u: goto L_8055502;
    case 0x8055504u: goto L_8055504;
    case 0x8055506u: goto L_8055506;
    case 0x8055508u: goto L_8055508;
    case 0x805550Au: goto L_805550A;
    default: goto bad;
    }
L_80554F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80554F6: cyc -= 2; r1 = 0x2000080u;
L_80554F8: cyc -= 2; r0 = ldr16(r1 + 8);
L_80554FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80554FC: cyc -= 2; w16(r1 + 8, r0);
L_80554FE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8055500: cyc -= 2; CMP(r0, 0x0u);
L_8055502: cyc -= 2; if (!fz) goto L_805550A;
L_8055504: cyc -= 2; r0 = rd8(r1 + 5);
L_8055506: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055508: cyc -= 2; w8(r1 + 5, r0);
L_805550A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805550Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4028(void)
{
    REGS();
    switch (pc) {
    case 0x8055510u: goto L_8055510;
    case 0x8055512u: goto L_8055512;
    case 0x8055514u: goto L_8055514;
    case 0x8055516u: goto L_8055516;
    case 0x8055518u: goto L_8055518;
    case 0x805551Au: goto L_805551A;
    case 0x805551Cu: goto L_805551C;
    case 0x805551Eu: goto L_805551E;
    case 0x8055520u: goto L_8055520;
    case 0x8055522u: goto L_8055522;
    case 0x8055524u: goto L_8055524;
    case 0x8055526u: goto L_8055526;
    case 0x8055528u: goto L_8055528;
    case 0x805552Au: goto L_805552A;
    case 0x805552Cu: goto L_805552C;
    case 0x805552Eu: goto L_805552E;
    case 0x8055530u: goto L_8055530;
    case 0x8055532u: goto L_8055532;
    case 0x8055534u: goto L_8055534;
    case 0x8055536u: goto L_8055536;
    case 0x8055538u: goto L_8055538;
    case 0x805553Au: goto L_805553A;
    case 0x805553Cu: goto L_805553C;
    case 0x805553Eu: goto L_805553E;
    case 0x8055540u: goto L_8055540;
    case 0x8055542u: goto L_8055542;
    case 0x8055544u: goto L_8055544;
    case 0x8055546u: goto L_8055546;
    case 0x8055548u: goto L_8055548;
    case 0x805554Au: goto L_805554A;
    case 0x805554Cu: goto L_805554C;
    case 0x805554Eu: goto L_805554E;
    case 0x8055550u: goto L_8055550;
    case 0x8055552u: goto L_8055552;
    default: goto bad;
    }
L_8055510: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055512: cyc -= 2; r4 = 0x2000080u;
L_8055514: cyc -= 2; r0 = rd8(r4 + 4);
L_8055516: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8055518: cyc -= 2; r1 = 0x80FE00Cu;
L_805551A: cyc -= 2; ADDS(r0, r0, r1);
L_805551C: cyc -= 2; r1 = rd8(r0 + 6);
L_805551E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055520: cyc -= 2; r0 &= r1; NZ(r0);
L_8055522: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8055524: cyc -= 2; CMP(r0, 0x0u);
L_8055526: cyc -= 2; if (fz) goto L_805552A;
L_8055528: cyc -= 2; r3 = 0x2u; NZ(r3);
L_805552A: cyc -= 2; r0 = ldr32(r4 + 12);
L_805552C: cyc -= 2; r1 = ldr16(r0 + 8);
L_805552E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8055530: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8055532: cyc -= 2; r1 &= r2; NZ(r1);
L_8055534: cyc -= 2; r0 = ldr16(r0 + 10);
L_8055536: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8055538: cyc -= 2; r0 &= r2; NZ(r0);
L_805553A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_805553C: cyc -= 2; r1 |= r0; NZ(r1);
L_805553E: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8055540: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8055542: cyc -= 2; r14 = 0x807A546u;
L_8055544: cyc -= 2; { u32 t = r14 + 2034; r14 = 0x8055547u; pc = t & ~1u; goto out; }
L_8055546: cyc -= 2; r0 = rd8(r4 + 4);
L_8055548: cyc -= 2; r14 = 0x805454Cu;
L_805554A: cyc -= 2; { u32 t = r14 + 2576; r14 = 0x805554Du; pc = t & ~1u; goto out; }
L_805554C: cyc -= 2; r0 = 0x73u; NZ(r0);
L_805554E: cyc -= 2; r14 = 0x80A2552u;
L_8055550: cyc -= 2; { u32 t = r14 + 1326; r14 = 0x8055553u; pc = t & ~1u; goto out; }
L_8055552: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055554u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4029(void)
{
    REGS();
    switch (pc) {
    case 0x805555Cu: goto L_805555C;
    case 0x805555Eu: goto L_805555E;
    case 0x8055560u: goto L_8055560;
    case 0x8055562u: goto L_8055562;
    case 0x8055564u: goto L_8055564;
    case 0x8055566u: goto L_8055566;
    case 0x8055568u: goto L_8055568;
    case 0x805556Au: goto L_805556A;
    case 0x805556Cu: goto L_805556C;
    case 0x805556Eu: goto L_805556E;
    default: goto bad;
    }
L_805555C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805555E: cyc -= 2; r1 = 0x80FE8A0u;
L_8055560: cyc -= 2; r0 = 0x2000080u;
L_8055562: cyc -= 2; r0 = rd8(r0 + 6);
L_8055564: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055566: cyc -= 2; ADDS(r0, r0, r1);
L_8055568: cyc -= 2; r0 = ldr32(r0 + 0);
L_805556A: cyc -= 2; r14 = 0x800056Eu;
L_805556C: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x805556Fu; pc = t & ~1u; goto out; }
L_805556E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4030(void)
{
    REGS();
    switch (pc) {
    case 0x8055578u: goto L_8055578;
    case 0x805557Au: goto L_805557A;
    case 0x805557Cu: goto L_805557C;
    case 0x805557Eu: goto L_805557E;
    case 0x8055580u: goto L_8055580;
    case 0x8055582u: goto L_8055582;
    case 0x8055584u: goto L_8055584;
    case 0x8055586u: goto L_8055586;
    case 0x8055588u: goto L_8055588;
    case 0x805558Au: goto L_805558A;
    case 0x805558Cu: goto L_805558C;
    case 0x805558Eu: goto L_805558E;
    case 0x8055590u: goto L_8055590;
    case 0x8055592u: goto L_8055592;
    case 0x8055594u: goto L_8055594;
    case 0x8055596u: goto L_8055596;
    case 0x8055598u: goto L_8055598;
    case 0x805559Au: goto L_805559A;
    case 0x805559Cu: goto L_805559C;
    case 0x805559Eu: goto L_805559E;
    case 0x80555A0u: goto L_80555A0;
    case 0x80555A2u: goto L_80555A2;
    case 0x80555A4u: goto L_80555A4;
    case 0x80555A6u: goto L_80555A6;
    case 0x80555A8u: goto L_80555A8;
    case 0x80555AAu: goto L_80555AA;
    default: goto bad;
    }
L_8055578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805557A: cyc -= 2; r4 = 0x2000080u;
L_805557C: cyc -= 2; r0 = ldr32(r4 + 12);
L_805557E: cyc -= 2; r0 = rd8(r0 + 1);
L_8055580: cyc -= 2; CMP(r0, 0x0u);
L_8055582: cyc -= 2; if (fz) goto L_805558A;
L_8055584: cyc -= 2; r0 = 0x80FE880u;
L_8055586: cyc -= 2; r14 = 0x804A58Au;
L_8055588: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x805558Bu; pc = t & ~1u; goto out; }
L_805558A: cyc -= 2; r0 = rd8(r4 + 4);
L_805558C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805558E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8055590: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8055592: cyc -= 2; r14 = 0x8055596u;
L_8055594: cyc -= 2; { u32 t = r14 + 342; r14 = 0x8055597u; pc = t & ~1u; goto out; }
L_8055596: cyc -= 2; r0 = rd8(r4 + 6);
L_8055598: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805559A: cyc -= 2; w8(r4 + 6, r0);
L_805559C: cyc -= 2; r1 = 0x2000070u;
L_805559E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80555A0: cyc -= 2; w8(r1 + 0, r0);
L_80555A2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80555A4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80555A6: cyc -= 2; r14 = 0x804F5AAu;
L_80555A8: cyc -= 2; { u32 t = r14 + 1766; r14 = 0x80555ABu; pc = t & ~1u; goto out; }
L_80555AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80555ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4031(void)
{
    REGS();
    switch (pc) {
    case 0x80555B8u: goto L_80555B8;
    case 0x80555BAu: goto L_80555BA;
    case 0x80555BCu: goto L_80555BC;
    case 0x80555BEu: goto L_80555BE;
    case 0x80555C0u: goto L_80555C0;
    case 0x80555C2u: goto L_80555C2;
    case 0x80555C4u: goto L_80555C4;
    case 0x80555C6u: goto L_80555C6;
    case 0x80555C8u: goto L_80555C8;
    case 0x80555CAu: goto L_80555CA;
    case 0x80555CCu: goto L_80555CC;
    case 0x80555CEu: goto L_80555CE;
    case 0x80555D0u: goto L_80555D0;
    case 0x80555D2u: goto L_80555D2;
    case 0x80555D4u: goto L_80555D4;
    case 0x80555D6u: goto L_80555D6;
    case 0x80555D8u: goto L_80555D8;
    case 0x80555DAu: goto L_80555DA;
    case 0x80555DCu: goto L_80555DC;
    default: goto bad;
    }
L_80555B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80555BA: cyc -= 2; r0 = 0x3000FD0u;
L_80555BC: cyc -= 2; r0 = rd8(r0 + 0);
L_80555BE: cyc -= 2; CMP(r0, 0x0u);
L_80555C0: cyc -= 2; if (!fz) goto L_80555DC;
L_80555C2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80555C4: cyc -= 2; r14 = 0x807C5C8u;
L_80555C6: cyc -= 2; { u32 t = r14 + 152; r14 = 0x80555C9u; pc = t & ~1u; goto out; }
L_80555C8: cyc -= 2; CMP(r0, 0x0u);
L_80555CA: cyc -= 2; if (fz) goto L_80555DC;
L_80555CC: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80555CE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80555D0: cyc -= 2; r14 = 0x804F5D4u;
L_80555D2: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x80555D5u; pc = t & ~1u; goto out; }
L_80555D4: cyc -= 2; r1 = 0x2000080u;
L_80555D6: cyc -= 2; r0 = rd8(r1 + 6);
L_80555D8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80555DA: cyc -= 2; w8(r1 + 6, r0);
L_80555DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80555DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4032(void)
{
    REGS();
    switch (pc) {
    case 0x80555E8u: goto L_80555E8;
    case 0x80555EAu: goto L_80555EA;
    case 0x80555ECu: goto L_80555EC;
    case 0x80555EEu: goto L_80555EE;
    case 0x80555F0u: goto L_80555F0;
    case 0x80555F2u: goto L_80555F2;
    case 0x80555F4u: goto L_80555F4;
    case 0x80555F6u: goto L_80555F6;
    case 0x80555F8u: goto L_80555F8;
    case 0x80555FAu: goto L_80555FA;
    case 0x80555FCu: goto L_80555FC;
    case 0x80555FEu: goto L_80555FE;
    case 0x8055600u: goto L_8055600;
    case 0x8055602u: goto L_8055602;
    case 0x8055604u: goto L_8055604;
    case 0x8055606u: goto L_8055606;
    case 0x8055608u: goto L_8055608;
    case 0x805560Au: goto L_805560A;
    case 0x805560Cu: goto L_805560C;
    case 0x805560Eu: goto L_805560E;
    case 0x8055610u: goto L_8055610;
    case 0x8055612u: goto L_8055612;
    case 0x8055614u: goto L_8055614;
    case 0x8055616u: goto L_8055616;
    case 0x8055618u: goto L_8055618;
    case 0x805561Au: goto L_805561A;
    default: goto bad;
    }
L_80555E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80555EA: cyc -= 2; r0 = 0x3000FD0u;
L_80555EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80555EE: cyc -= 2; CMP(r0, 0x0u);
L_80555F0: cyc -= 2; if (!fz) goto L_805561A;
L_80555F2: cyc -= 2; r4 = 0x2000080u;
L_80555F4: cyc -= 2; r0 = rd8(r4 + 4);
L_80555F6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80555F8: cyc -= 2; r14 = 0x80185FCu;
L_80555FA: cyc -= 2; { u32 t = r14 + 420; r14 = 0x80555FDu; pc = t & ~1u; goto out; }
L_80555FC: cyc -= 2; r0 = rd8(r4 + 4);
L_80555FE: cyc -= 2; r14 = 0x8054602u;
L_8055600: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x8055603u; pc = t & ~1u; goto out; }
L_8055602: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8055604: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8055606: cyc -= 2; r14 = 0x804F60Au;
L_8055608: cyc -= 2; { u32 t = r14 + 1670; r14 = 0x805560Bu; pc = t & ~1u; goto out; }
L_805560A: cyc -= 2; r0 = 0x73u; NZ(r0);
L_805560C: cyc -= 2; r14 = 0x80A2610u;
L_805560E: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8055611u; pc = t & ~1u; goto out; }
L_8055610: cyc -= 2; r0 = rd8(r4 + 6);
L_8055612: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055614: cyc -= 2; w8(r4 + 6, r0);
L_8055616: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8055618: cyc -= 2; w16(r4 + 8, r0);
L_805561A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805561Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4033(void)
{
    REGS();
    switch (pc) {
    case 0x8055624u: goto L_8055624;
    case 0x8055626u: goto L_8055626;
    case 0x8055628u: goto L_8055628;
    case 0x805562Au: goto L_805562A;
    case 0x805562Cu: goto L_805562C;
    case 0x805562Eu: goto L_805562E;
    case 0x8055630u: goto L_8055630;
    case 0x8055632u: goto L_8055632;
    case 0x8055634u: goto L_8055634;
    case 0x8055636u: goto L_8055636;
    case 0x8055638u: goto L_8055638;
    case 0x805563Au: goto L_805563A;
    case 0x805563Cu: goto L_805563C;
    case 0x805563Eu: goto L_805563E;
    case 0x8055640u: goto L_8055640;
    case 0x8055642u: goto L_8055642;
    default: goto bad;
    }
L_8055624: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055626: cyc -= 2; r0 = 0x3000FD0u;
L_8055628: cyc -= 2; r0 = rd8(r0 + 0);
L_805562A: cyc -= 2; CMP(r0, 0x0u);
L_805562C: cyc -= 2; if (!fz) goto L_8055642;
L_805562E: cyc -= 2; r1 = 0x2000080u;
L_8055630: cyc -= 2; r0 = ldr16(r1 + 8);
L_8055632: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8055634: cyc -= 2; w16(r1 + 8, r0);
L_8055636: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8055638: cyc -= 2; CMP(r0, 0x0u);
L_805563A: cyc -= 2; if (!fz) goto L_8055642;
L_805563C: cyc -= 2; r0 = rd8(r1 + 5);
L_805563E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055640: cyc -= 2; w8(r1 + 5, r0);
L_8055642: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4034(void)
{
    REGS();
    switch (pc) {
    case 0x805564Cu: goto L_805564C;
    case 0x805564Eu: goto L_805564E;
    case 0x8055650u: goto L_8055650;
    case 0x8055652u: goto L_8055652;
    case 0x8055654u: goto L_8055654;
    case 0x8055656u: goto L_8055656;
    case 0x8055658u: goto L_8055658;
    case 0x805565Au: goto L_805565A;
    case 0x805565Cu: goto L_805565C;
    case 0x805565Eu: goto L_805565E;
    default: goto bad;
    }
L_805564C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805564E: cyc -= 2; r1 = 0x80FE8B0u;
L_8055650: cyc -= 2; r0 = 0x2000080u;
L_8055652: cyc -= 2; r0 = rd8(r0 + 6);
L_8055654: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055656: cyc -= 2; ADDS(r0, r0, r1);
L_8055658: cyc -= 2; r0 = ldr32(r0 + 0);
L_805565A: cyc -= 2; r14 = 0x800065Eu;
L_805565C: cyc -= 2; { u32 t = r14 + 2268; r14 = 0x805565Fu; pc = t & ~1u; goto out; }
L_805565E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055660u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4035(void)
{
    REGS();
    switch (pc) {
    case 0x8055668u: goto L_8055668;
    case 0x805566Au: goto L_805566A;
    case 0x805566Cu: goto L_805566C;
    case 0x805566Eu: goto L_805566E;
    case 0x8055670u: goto L_8055670;
    case 0x8055672u: goto L_8055672;
    case 0x8055674u: goto L_8055674;
    case 0x8055676u: goto L_8055676;
    case 0x8055678u: goto L_8055678;
    case 0x805567Au: goto L_805567A;
    case 0x805567Cu: goto L_805567C;
    case 0x805567Eu: goto L_805567E;
    case 0x8055680u: goto L_8055680;
    case 0x8055682u: goto L_8055682;
    case 0x8055684u: goto L_8055684;
    case 0x8055686u: goto L_8055686;
    case 0x8055688u: goto L_8055688;
    case 0x805568Au: goto L_805568A;
    case 0x805568Cu: goto L_805568C;
    case 0x805568Eu: goto L_805568E;
    case 0x8055690u: goto L_8055690;
    case 0x8055692u: goto L_8055692;
    case 0x8055694u: goto L_8055694;
    case 0x8055696u: goto L_8055696;
    case 0x8055698u: goto L_8055698;
    case 0x805569Au: goto L_805569A;
    case 0x805569Cu: goto L_805569C;
    case 0x805569Eu: goto L_805569E;
    case 0x80556A0u: goto L_80556A0;
    case 0x80556A2u: goto L_80556A2;
    case 0x80556A4u: goto L_80556A4;
    default: goto bad;
    }
L_8055668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805566A: cyc -= 2; r4 = 0x2000080u;
L_805566C: cyc -= 2; r0 = rd8(r4 + 4);
L_805566E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055670: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8055672: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8055674: cyc -= 2; r14 = 0x8055678u;
L_8055676: cyc -= 2; { u32 t = r14 + 116; r14 = 0x8055679u; pc = t & ~1u; goto out; }
L_8055678: cyc -= 2; r0 = ldr32(r4 + 12);
L_805567A: cyc -= 2; r0 = rd8(r0 + 1);
L_805567C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805567E: cyc -= 2; r1 = 0x80FE25Cu;
L_8055680: cyc -= 2; ADDS(r0, r0, r1);
L_8055682: cyc -= 2; r14 = 0x804A686u;
L_8055684: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8055687u; pc = t & ~1u; goto out; }
L_8055686: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8055688: cyc -= 2; CMP(r1, 0x0u);
L_805568A: cyc -= 2; if (fz) goto L_8055690;
L_805568C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805568E: cyc -= 2; w8(r1 + 11, r0);
L_8055690: cyc -= 2; r0 = rd8(r4 + 6);
L_8055692: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055694: cyc -= 2; w8(r4 + 6, r0);
L_8055696: cyc -= 2; r1 = 0x2000070u;
L_8055698: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805569A: cyc -= 2; w8(r1 + 0, r0);
L_805569C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805569E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80556A0: cyc -= 2; r14 = 0x804F6A4u;
L_80556A2: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80556A5u; pc = t & ~1u; goto out; }
L_80556A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80556A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4036(void)
{
    REGS();
    switch (pc) {
    case 0x80556B4u: goto L_80556B4;
    case 0x80556B6u: goto L_80556B6;
    case 0x80556B8u: goto L_80556B8;
    case 0x80556BAu: goto L_80556BA;
    case 0x80556BCu: goto L_80556BC;
    case 0x80556BEu: goto L_80556BE;
    case 0x80556C0u: goto L_80556C0;
    case 0x80556C2u: goto L_80556C2;
    case 0x80556C4u: goto L_80556C4;
    default: goto bad;
    }
L_80556B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80556B6: cyc -= 2; r0 = 0x3000FD0u;
L_80556B8: cyc -= 2; r0 = rd8(r0 + 0);
L_80556BA: cyc -= 2; CMP(r0, 0x0u);
L_80556BC: cyc -= 2; if (!fz) goto L_80556C4;
L_80556BE: cyc -= 2; r1 = 0x2000080u;
L_80556C0: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80556C2: cyc -= 2; w16(r1 + 8, r0);
L_80556C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80556C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4037(void)
{
    REGS();
    switch (pc) {
    case 0x80556D0u: goto L_80556D0;
    case 0x80556D2u: goto L_80556D2;
    case 0x80556D4u: goto L_80556D4;
    case 0x80556D6u: goto L_80556D6;
    case 0x80556D8u: goto L_80556D8;
    case 0x80556DAu: goto L_80556DA;
    case 0x80556DCu: goto L_80556DC;
    case 0x80556DEu: goto L_80556DE;
    case 0x80556E0u: goto L_80556E0;
    case 0x80556E2u: goto L_80556E2;
    case 0x80556E4u: goto L_80556E4;
    case 0x80556E6u: goto L_80556E6;
    default: goto bad;
    }
L_80556D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80556D2: cyc -= 2; r1 = 0x2000080u;
L_80556D4: cyc -= 2; r0 = ldr16(r1 + 8);
L_80556D6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80556D8: cyc -= 2; w16(r1 + 8, r0);
L_80556DA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80556DC: cyc -= 2; CMP(r0, 0x0u);
L_80556DE: cyc -= 2; if (!fz) goto L_80556E6;
L_80556E0: cyc -= 2; r0 = rd8(r1 + 5);
L_80556E2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80556E4: cyc -= 2; w8(r1 + 5, r0);
L_80556E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80556E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4038(void)
{
    REGS();
    switch (pc) {
    case 0x80556ECu: goto L_80556EC;
    case 0x80556EEu: goto L_80556EE;
    case 0x80556F0u: goto L_80556F0;
    case 0x80556F2u: goto L_80556F2;
    case 0x80556F4u: goto L_80556F4;
    case 0x80556F6u: goto L_80556F6;
    case 0x80556F8u: goto L_80556F8;
    case 0x80556FAu: goto L_80556FA;
    case 0x80556FCu: goto L_80556FC;
    case 0x80556FEu: goto L_80556FE;
    case 0x8055700u: goto L_8055700;
    case 0x8055702u: goto L_8055702;
    case 0x8055704u: goto L_8055704;
    case 0x8055706u: goto L_8055706;
    case 0x8055708u: goto L_8055708;
    case 0x805570Au: goto L_805570A;
    case 0x805570Cu: goto L_805570C;
    case 0x805570Eu: goto L_805570E;
    case 0x8055710u: goto L_8055710;
    case 0x8055712u: goto L_8055712;
    case 0x8055714u: goto L_8055714;
    case 0x8055716u: goto L_8055716;
    case 0x8055718u: goto L_8055718;
    case 0x805571Au: goto L_805571A;
    case 0x805571Cu: goto L_805571C;
    case 0x805571Eu: goto L_805571E;
    default: goto bad;
    }
L_80556EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80556EE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80556F0: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80556F2: cyc -= 2; ADDS(r6, r3, 0x0u);
L_80556F4: cyc -= 2; r1 = 0x2000080u;
L_80556F6: cyc -= 2; r4 = ldr32(r1 + 12);
L_80556F8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80556FA: cyc -= 2; r1 = 0x80FE8BCu;
L_80556FC: cyc -= 2; ADDS(r0, r0, r1);
L_80556FE: cyc -= 2; r14 = 0x804A702u;
L_8055700: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8055703u; pc = t & ~1u; goto out; }
L_8055702: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8055704: cyc -= 2; CMP(r3, 0x0u);
L_8055706: cyc -= 2; if (fz) goto L_805571E;
L_8055708: cyc -= 2; r0 = ldr16(r4 + 8);
L_805570A: cyc -= 2; r1 = 0x3000BF0u;
L_805570C: cyc -= 2; ADDS(r0, r0, r5);
L_805570E: cyc -= 2; r2 = ldr16(r1 + 6);
L_8055710: cyc -= 2; ADDS(r0, r0, r2);
L_8055712: cyc -= 2; w16(r3 + 46, r0);
L_8055714: cyc -= 2; r0 = ldr16(r4 + 10);
L_8055716: cyc -= 2; ADDS(r0, r0, r6);
L_8055718: cyc -= 2; r1 = ldr16(r1 + 8);
L_805571A: cyc -= 2; ADDS(r0, r0, r1);
L_805571C: cyc -= 2; w16(r3 + 50, r0);
L_805571E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055720u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4039(void)
{
    REGS();
    switch (pc) {
    case 0x805572Cu: goto L_805572C;
    case 0x805572Eu: goto L_805572E;
    case 0x8055730u: goto L_8055730;
    case 0x8055732u: goto L_8055732;
    case 0x8055734u: goto L_8055734;
    case 0x8055736u: goto L_8055736;
    case 0x8055738u: goto L_8055738;
    case 0x805573Au: goto L_805573A;
    case 0x805573Cu: goto L_805573C;
    case 0x805573Eu: goto L_805573E;
    default: goto bad;
    }
L_805572C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805572E: cyc -= 2; r1 = 0x80FE90Cu;
L_8055730: cyc -= 2; r0 = 0x2000080u;
L_8055732: cyc -= 2; r0 = rd8(r0 + 6);
L_8055734: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055736: cyc -= 2; ADDS(r0, r0, r1);
L_8055738: cyc -= 2; r0 = ldr32(r0 + 0);
L_805573A: cyc -= 2; r14 = 0x800073Eu;
L_805573C: cyc -= 2; { u32 t = r14 + 2044; r14 = 0x805573Fu; pc = t & ~1u; goto out; }
L_805573E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055740u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4040(void)
{
    REGS();
    switch (pc) {
    case 0x8055748u: goto L_8055748;
    case 0x805574Au: goto L_805574A;
    case 0x805574Cu: goto L_805574C;
    case 0x805574Eu: goto L_805574E;
    case 0x8055750u: goto L_8055750;
    case 0x8055752u: goto L_8055752;
    case 0x8055754u: goto L_8055754;
    case 0x8055756u: goto L_8055756;
    case 0x8055758u: goto L_8055758;
    case 0x805575Au: goto L_805575A;
    case 0x805575Cu: goto L_805575C;
    case 0x805575Eu: goto L_805575E;
    case 0x8055760u: goto L_8055760;
    case 0x8055762u: goto L_8055762;
    case 0x8055764u: goto L_8055764;
    case 0x8055766u: goto L_8055766;
    case 0x8055768u: goto L_8055768;
    case 0x805576Au: goto L_805576A;
    case 0x805576Cu: goto L_805576C;
    case 0x805576Eu: goto L_805576E;
    case 0x8055770u: goto L_8055770;
    case 0x8055772u: goto L_8055772;
    case 0x8055774u: goto L_8055774;
    default: goto bad;
    }
L_8055748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805574A: cyc -= 2; r4 = 0x2000080u;
L_805574C: cyc -= 2; r0 = rd8(r4 + 4);
L_805574E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055750: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8055752: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8055754: cyc -= 2; r14 = 0x8054758u;
L_8055756: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8055759u; pc = t & ~1u; goto out; }
L_8055758: cyc -= 2; r0 = rd8(r4 + 4);
L_805575A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805575C: cyc -= 2; r14 = 0x8018760u;
L_805575E: cyc -= 2; { u32 t = r14 + 64; r14 = 0x8055761u; pc = t & ~1u; goto out; }
L_8055760: cyc -= 2; r0 = rd8(r4 + 6);
L_8055762: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055764: cyc -= 2; w8(r4 + 6, r0);
L_8055766: cyc -= 2; r1 = 0x2000070u;
L_8055768: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805576A: cyc -= 2; w8(r1 + 0, r0);
L_805576C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805576E: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8055770: cyc -= 2; r14 = 0x804F774u;
L_8055772: cyc -= 2; { u32 t = r14 + 1308; r14 = 0x8055775u; pc = t & ~1u; goto out; }
L_8055774: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4041(void)
{
    REGS();
    switch (pc) {
    case 0x8055780u: goto L_8055780;
    case 0x8055782u: goto L_8055782;
    case 0x8055784u: goto L_8055784;
    case 0x8055786u: goto L_8055786;
    case 0x8055788u: goto L_8055788;
    case 0x805578Au: goto L_805578A;
    case 0x805578Cu: goto L_805578C;
    case 0x805578Eu: goto L_805578E;
    case 0x8055790u: goto L_8055790;
    case 0x8055792u: goto L_8055792;
    case 0x8055794u: goto L_8055794;
    case 0x8055796u: goto L_8055796;
    case 0x8055798u: goto L_8055798;
    case 0x805579Au: goto L_805579A;
    case 0x805579Cu: goto L_805579C;
    case 0x805579Eu: goto L_805579E;
    case 0x80557A0u: goto L_80557A0;
    case 0x80557A2u: goto L_80557A2;
    case 0x80557A4u: goto L_80557A4;
    default: goto bad;
    }
L_8055780: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055782: cyc -= 2; r0 = 0x3000FD0u;
L_8055784: cyc -= 2; r0 = rd8(r0 + 0);
L_8055786: cyc -= 2; CMP(r0, 0x0u);
L_8055788: cyc -= 2; if (!fz) goto L_80557A4;
L_805578A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_805578C: cyc -= 2; r14 = 0x807B790u;
L_805578E: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x8055791u; pc = t & ~1u; goto out; }
L_8055790: cyc -= 2; CMP(r0, 0x0u);
L_8055792: cyc -= 2; if (fz) goto L_80557A4;
L_8055794: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8055796: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8055798: cyc -= 2; r14 = 0x804F79Cu;
L_805579A: cyc -= 2; { u32 t = r14 + 1268; r14 = 0x805579Du; pc = t & ~1u; goto out; }
L_805579C: cyc -= 2; r1 = 0x2000080u;
L_805579E: cyc -= 2; r0 = rd8(r1 + 6);
L_80557A0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80557A2: cyc -= 2; w8(r1 + 6, r0);
L_80557A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80557A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4042(void)
{
    REGS();
    switch (pc) {
    case 0x80557B0u: goto L_80557B0;
    case 0x80557B2u: goto L_80557B2;
    case 0x80557B4u: goto L_80557B4;
    case 0x80557B6u: goto L_80557B6;
    case 0x80557B8u: goto L_80557B8;
    case 0x80557BAu: goto L_80557BA;
    case 0x80557BCu: goto L_80557BC;
    case 0x80557BEu: goto L_80557BE;
    case 0x80557C0u: goto L_80557C0;
    case 0x80557C2u: goto L_80557C2;
    case 0x80557C4u: goto L_80557C4;
    case 0x80557C6u: goto L_80557C6;
    case 0x80557C8u: goto L_80557C8;
    case 0x80557CAu: goto L_80557CA;
    case 0x80557CCu: goto L_80557CC;
    case 0x80557CEu: goto L_80557CE;
    case 0x80557D0u: goto L_80557D0;
    case 0x80557D2u: goto L_80557D2;
    case 0x80557D4u: goto L_80557D4;
    case 0x80557D6u: goto L_80557D6;
    case 0x80557D8u: goto L_80557D8;
    case 0x80557DAu: goto L_80557DA;
    case 0x80557DCu: goto L_80557DC;
    default: goto bad;
    }
L_80557B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80557B2: cyc -= 2; r13 -= 4;
L_80557B4: cyc -= 2; r0 = 0x3000FD0u;
L_80557B6: cyc -= 2; r0 = rd8(r0 + 0);
L_80557B8: cyc -= 2; CMP(r0, 0x0u);
L_80557BA: cyc -= 2; if (!fz) { pc = 0x8055822u; goto out; }
L_80557BC: cyc -= 2; r5 = 0x2000080u;
L_80557BE: cyc -= 2; r4 = ldr32(r5 + 12);
L_80557C0: cyc -= 2; r0 = rd8(r5 + 4);
L_80557C2: cyc -= 2; r14 = 0x80547C6u;
L_80557C4: cyc -= 2; { u32 t = r14 + 1942; r14 = 0x80557C7u; pc = t & ~1u; goto out; }
L_80557C6: cyc -= 2; r1 = rd8(r4 + 1);
L_80557C8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80557CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80557CC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80557CE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80557D0: cyc -= 2; CMP(r0, 0x0u);
L_80557D2: cyc -= 2; if (fz) { pc = 0x80557E8u; goto out; }
L_80557D4: cyc -= 2; r0 = rd8(r5 + 4);
L_80557D6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80557D8: cyc -= 2; r14 = 0x80537DCu;
L_80557DA: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80557DDu; pc = t & ~1u; goto out; }
L_80557DC: cyc -= 2; { pc = 0x8055808u; goto out; }
    pc = 0x80557DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4043(void)
{
    REGS();
    switch (pc) {
    case 0x80557E8u: goto L_80557E8;
    case 0x80557EAu: goto L_80557EA;
    case 0x80557ECu: goto L_80557EC;
    case 0x80557EEu: goto L_80557EE;
    case 0x80557F0u: goto L_80557F0;
    case 0x80557F2u: goto L_80557F2;
    case 0x80557F4u: goto L_80557F4;
    case 0x80557F6u: goto L_80557F6;
    case 0x80557F8u: goto L_80557F8;
    case 0x80557FAu: goto L_80557FA;
    case 0x80557FCu: goto L_80557FC;
    case 0x80557FEu: goto L_80557FE;
    case 0x8055800u: goto L_8055800;
    case 0x8055802u: goto L_8055802;
    case 0x8055804u: goto L_8055804;
    case 0x8055806u: goto L_8055806;
    case 0x8055808u: goto L_8055808;
    case 0x805580Au: goto L_805580A;
    case 0x805580Cu: goto L_805580C;
    case 0x805580Eu: goto L_805580E;
    case 0x8055810u: goto L_8055810;
    case 0x8055812u: goto L_8055812;
    case 0x8055814u: goto L_8055814;
    case 0x8055816u: goto L_8055816;
    case 0x8055818u: goto L_8055818;
    case 0x805581Au: goto L_805581A;
    case 0x805581Cu: goto L_805581C;
    case 0x805581Eu: goto L_805581E;
    case 0x8055820u: goto L_8055820;
    case 0x8055822u: goto L_8055822;
    case 0x8055824u: goto L_8055824;
    default: goto bad;
    }
L_80557E8: cyc -= 2; w32(r13 + 0, r0);
L_80557EA: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80557EC: cyc -= 2; r1 = 0x9Eu; NZ(r1);
L_80557EE: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80557F0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80557F2: cyc -= 2; r14 = 0x805D7F6u;
L_80557F4: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x80557F7u; pc = t & ~1u; goto out; }
L_80557F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80557F8: cyc -= 2; CMP(r4, 0x0u);
L_80557FA: cyc -= 2; if (fz) goto L_8055808;
L_80557FC: cyc -= 2; r0 = ldr32(r4 + 84);
L_80557FE: cyc -= 2; r14 = 0x805D802u;
L_8055800: cyc -= 2; { u32 t = r14 + 2626; r14 = 0x8055803u; pc = t & ~1u; goto out; }
L_8055802: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055804: cyc -= 2; r14 = 0x805D808u;
L_8055806: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x8055809u; pc = t & ~1u; goto out; }
L_8055808: cyc -= 2; r0 = 0x6u; NZ(r0);
L_805580A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_805580C: cyc -= 2; r14 = 0x804F810u;
L_805580E: cyc -= 2; { u32 t = r14 + 1152; r14 = 0x8055811u; pc = t & ~1u; goto out; }
L_8055810: cyc -= 2; r0 = 0x73u; NZ(r0);
L_8055812: cyc -= 2; r14 = 0x80A2816u;
L_8055814: cyc -= 2; { u32 t = r14 + 618; r14 = 0x8055817u; pc = t & ~1u; goto out; }
L_8055816: cyc -= 2; r0 = 0x2000080u;
L_8055818: cyc -= 2; r1 = rd8(r0 + 6);
L_805581A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_805581C: cyc -= 2; w8(r0 + 6, r1);
L_805581E: cyc -= 2; r1 = 0x78u; NZ(r1);
L_8055820: cyc -= 2; w16(r0 + 8, r1);
L_8055822: cyc -= 2; r13 += 4;
L_8055824: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4044(void)
{
    REGS();
    switch (pc) {
    case 0x805582Cu: goto L_805582C;
    case 0x805582Eu: goto L_805582E;
    case 0x8055830u: goto L_8055830;
    case 0x8055832u: goto L_8055832;
    case 0x8055834u: goto L_8055834;
    case 0x8055836u: goto L_8055836;
    case 0x8055838u: goto L_8055838;
    case 0x805583Au: goto L_805583A;
    case 0x805583Cu: goto L_805583C;
    case 0x805583Eu: goto L_805583E;
    case 0x8055840u: goto L_8055840;
    case 0x8055842u: goto L_8055842;
    case 0x8055844u: goto L_8055844;
    case 0x8055846u: goto L_8055846;
    case 0x8055848u: goto L_8055848;
    case 0x805584Au: goto L_805584A;
    default: goto bad;
    }
L_805582C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805582E: cyc -= 2; r0 = 0x3000FD0u;
L_8055830: cyc -= 2; r0 = rd8(r0 + 0);
L_8055832: cyc -= 2; CMP(r0, 0x0u);
L_8055834: cyc -= 2; if (!fz) goto L_805584A;
L_8055836: cyc -= 2; r1 = 0x2000080u;
L_8055838: cyc -= 2; r0 = ldr16(r1 + 8);
L_805583A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805583C: cyc -= 2; w16(r1 + 8, r0);
L_805583E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8055840: cyc -= 2; CMP(r0, 0x0u);
L_8055842: cyc -= 2; if (!fz) goto L_805584A;
L_8055844: cyc -= 2; r0 = rd8(r1 + 5);
L_8055846: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055848: cyc -= 2; w8(r1 + 5, r0);
L_805584A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805584Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4045(void)
{
    REGS();
    switch (pc) {
    case 0x8055854u: goto L_8055854;
    case 0x8055856u: goto L_8055856;
    case 0x8055858u: goto L_8055858;
    case 0x805585Au: goto L_805585A;
    case 0x805585Cu: goto L_805585C;
    case 0x805585Eu: goto L_805585E;
    case 0x8055860u: goto L_8055860;
    case 0x8055862u: goto L_8055862;
    case 0x8055864u: goto L_8055864;
    case 0x8055866u: goto L_8055866;
    default: goto bad;
    }
L_8055854: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055856: cyc -= 2; r1 = 0x80FE92Cu;
L_8055858: cyc -= 2; r0 = 0x2000080u;
L_805585A: cyc -= 2; r0 = rd8(r0 + 6);
L_805585C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805585E: cyc -= 2; ADDS(r0, r0, r1);
L_8055860: cyc -= 2; r0 = ldr32(r0 + 0);
L_8055862: cyc -= 2; r14 = 0x8000866u;
L_8055864: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x8055867u; pc = t & ~1u; goto out; }
L_8055866: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4046(void)
{
    REGS();
    switch (pc) {
    case 0x8055870u: goto L_8055870;
    case 0x8055872u: goto L_8055872;
    case 0x8055874u: goto L_8055874;
    case 0x8055876u: goto L_8055876;
    case 0x8055878u: goto L_8055878;
    case 0x805587Au: goto L_805587A;
    case 0x805587Cu: goto L_805587C;
    case 0x805587Eu: goto L_805587E;
    case 0x8055880u: goto L_8055880;
    case 0x8055882u: goto L_8055882;
    case 0x8055884u: goto L_8055884;
    case 0x8055886u: goto L_8055886;
    case 0x8055888u: goto L_8055888;
    case 0x805588Au: goto L_805588A;
    case 0x805588Cu: goto L_805588C;
    case 0x805588Eu: goto L_805588E;
    case 0x8055890u: goto L_8055890;
    case 0x8055892u: goto L_8055892;
    case 0x8055894u: goto L_8055894;
    case 0x8055896u: goto L_8055896;
    case 0x8055898u: goto L_8055898;
    case 0x805589Au: goto L_805589A;
    case 0x805589Cu: goto L_805589C;
    case 0x805589Eu: goto L_805589E;
    default: goto bad;
    }
L_8055870: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055872: cyc -= 2; r4 = 0x2000080u;
L_8055874: cyc -= 2; r1 = ldr32(r4 + 12);
L_8055876: cyc -= 2; r0 = rd8(r1 + 2);
L_8055878: cyc -= 2; r1 = rd8(r1 + 3);
L_805587A: cyc -= 2; r14 = 0x804A87Eu;
L_805587C: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x805587Fu; pc = t & ~1u; goto out; }
L_805587E: cyc -= 2; r0 = rd8(r4 + 4);
L_8055880: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055882: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8055884: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8055886: cyc -= 2; r14 = 0x805488Au;
L_8055888: cyc -= 2; { u32 t = r14 + 3682; r14 = 0x805588Bu; pc = t & ~1u; goto out; }
L_805588A: cyc -= 2; r0 = rd8(r4 + 6);
L_805588C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805588E: cyc -= 2; w8(r4 + 6, r0);
L_8055890: cyc -= 2; r1 = 0x2000070u;
L_8055892: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055894: cyc -= 2; w8(r1 + 0, r0);
L_8055896: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8055898: cyc -= 2; r1 = 0x10u; NZ(r1);
L_805589A: cyc -= 2; r14 = 0x804F89Eu;
L_805589C: cyc -= 2; { u32 t = r14 + 1010; r14 = 0x805589Fu; pc = t & ~1u; goto out; }
L_805589E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80558A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4047(void)
{
    REGS();
    switch (pc) {
    case 0x80558A8u: goto L_80558A8;
    case 0x80558AAu: goto L_80558AA;
    case 0x80558ACu: goto L_80558AC;
    case 0x80558AEu: goto L_80558AE;
    case 0x80558B0u: goto L_80558B0;
    case 0x80558B2u: goto L_80558B2;
    case 0x80558B4u: goto L_80558B4;
    case 0x80558B6u: goto L_80558B6;
    case 0x80558B8u: goto L_80558B8;
    case 0x80558BAu: goto L_80558BA;
    case 0x80558BCu: goto L_80558BC;
    case 0x80558BEu: goto L_80558BE;
    case 0x80558C0u: goto L_80558C0;
    case 0x80558C2u: goto L_80558C2;
    case 0x80558C4u: goto L_80558C4;
    case 0x80558C6u: goto L_80558C6;
    case 0x80558C8u: goto L_80558C8;
    case 0x80558CAu: goto L_80558CA;
    case 0x80558CCu: goto L_80558CC;
    case 0x80558CEu: goto L_80558CE;
    case 0x80558D0u: goto L_80558D0;
    case 0x80558D2u: goto L_80558D2;
    case 0x80558D4u: goto L_80558D4;
    case 0x80558D6u: goto L_80558D6;
    default: goto bad;
    }
L_80558A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80558AA: cyc -= 2; r0 = 0x3000FD0u;
L_80558AC: cyc -= 2; r0 = rd8(r0 + 0);
L_80558AE: cyc -= 2; CMP(r0, 0x0u);
L_80558B0: cyc -= 2; if (!fz) goto L_80558D6;
L_80558B2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80558B4: cyc -= 2; r14 = 0x807B8B8u;
L_80558B6: cyc -= 2; { u32 t = r14 + 3496; r14 = 0x80558B9u; pc = t & ~1u; goto out; }
L_80558B8: cyc -= 2; CMP(r0, 0x0u);
L_80558BA: cyc -= 2; if (fz) goto L_80558D6;
L_80558BC: cyc -= 2; r4 = 0x2000080u;
L_80558BE: cyc -= 2; r0 = rd8(r4 + 4);
L_80558C0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80558C2: cyc -= 2; r14 = 0x80178C6u;
L_80558C4: cyc -= 2; { u32 t = r14 + 3802; r14 = 0x80558C7u; pc = t & ~1u; goto out; }
L_80558C6: cyc -= 2; r0 = rd8(r4 + 4);
L_80558C8: cyc -= 2; r14 = 0x80548CCu;
L_80558CA: cyc -= 2; { u32 t = r14 + 1680; r14 = 0x80558CDu; pc = t & ~1u; goto out; }
L_80558CC: cyc -= 2; r0 = rd8(r4 + 6);
L_80558CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80558D0: cyc -= 2; w8(r4 + 6, r0);
L_80558D2: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80558D4: cyc -= 2; w16(r4 + 8, r0);
L_80558D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80558D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4048(void)
{
    REGS();
    switch (pc) {
    case 0x80558E0u: goto L_80558E0;
    case 0x80558E2u: goto L_80558E2;
    case 0x80558E4u: goto L_80558E4;
    case 0x80558E6u: goto L_80558E6;
    case 0x80558E8u: goto L_80558E8;
    case 0x80558EAu: goto L_80558EA;
    case 0x80558ECu: goto L_80558EC;
    case 0x80558EEu: goto L_80558EE;
    case 0x80558F0u: goto L_80558F0;
    case 0x80558F2u: goto L_80558F2;
    case 0x80558F4u: goto L_80558F4;
    case 0x80558F6u: goto L_80558F6;
    default: goto bad;
    }
L_80558E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80558E2: cyc -= 2; r1 = 0x2000080u;
L_80558E4: cyc -= 2; r0 = ldr16(r1 + 8);
L_80558E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80558E8: cyc -= 2; w16(r1 + 8, r0);
L_80558EA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80558EC: cyc -= 2; CMP(r0, 0x0u);
L_80558EE: cyc -= 2; if (!fz) goto L_80558F6;
L_80558F0: cyc -= 2; r0 = rd8(r1 + 5);
L_80558F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80558F4: cyc -= 2; w8(r1 + 5, r0);
L_80558F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80558F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4049(void)
{
    REGS();
    switch (pc) {
    case 0x80558FCu: goto L_80558FC;
    case 0x80558FEu: goto L_80558FE;
    case 0x8055900u: goto L_8055900;
    case 0x8055902u: goto L_8055902;
    case 0x8055904u: goto L_8055904;
    case 0x8055906u: goto L_8055906;
    case 0x8055908u: goto L_8055908;
    case 0x805590Au: goto L_805590A;
    case 0x805590Cu: goto L_805590C;
    case 0x805590Eu: goto L_805590E;
    default: goto bad;
    }
L_80558FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80558FE: cyc -= 2; r1 = 0x80FE938u;
L_8055900: cyc -= 2; r0 = 0x2000080u;
L_8055902: cyc -= 2; r0 = rd8(r0 + 6);
L_8055904: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055906: cyc -= 2; ADDS(r0, r0, r1);
L_8055908: cyc -= 2; r0 = ldr32(r0 + 0);
L_805590A: cyc -= 2; r14 = 0x800090Eu;
L_805590C: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x805590Fu; pc = t & ~1u; goto out; }
L_805590E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4050(void)
{
    REGS();
    switch (pc) {
    case 0x8055918u: goto L_8055918;
    case 0x805591Au: goto L_805591A;
    case 0x805591Cu: goto L_805591C;
    case 0x805591Eu: goto L_805591E;
    case 0x8055920u: goto L_8055920;
    case 0x8055922u: goto L_8055922;
    case 0x8055924u: goto L_8055924;
    case 0x8055926u: goto L_8055926;
    case 0x8055928u: goto L_8055928;
    case 0x805592Au: goto L_805592A;
    case 0x805592Cu: goto L_805592C;
    case 0x805592Eu: goto L_805592E;
    case 0x8055930u: goto L_8055930;
    default: goto bad;
    }
L_8055918: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805591A: cyc -= 2; r1 = 0x2000080u;
L_805591C: cyc -= 2; r0 = rd8(r1 + 6);
L_805591E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055920: cyc -= 2; w8(r1 + 6, r0);
L_8055922: cyc -= 2; r1 = 0x2000070u;
L_8055924: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055926: cyc -= 2; w8(r1 + 0, r0);
L_8055928: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805592A: cyc -= 2; r1 = 0x10u; NZ(r1);
L_805592C: cyc -= 2; r14 = 0x804F930u;
L_805592E: cyc -= 2; { u32 t = r14 + 864; r14 = 0x8055931u; pc = t & ~1u; goto out; }
L_8055930: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4051(void)
{
    REGS();
    switch (pc) {
    case 0x805593Cu: goto L_805593C;
    case 0x805593Eu: goto L_805593E;
    case 0x8055940u: goto L_8055940;
    case 0x8055942u: goto L_8055942;
    case 0x8055944u: goto L_8055944;
    case 0x8055946u: goto L_8055946;
    case 0x8055948u: goto L_8055948;
    case 0x805594Au: goto L_805594A;
    case 0x805594Cu: goto L_805594C;
    case 0x805594Eu: goto L_805594E;
    case 0x8055950u: goto L_8055950;
    case 0x8055952u: goto L_8055952;
    case 0x8055954u: goto L_8055954;
    case 0x8055956u: goto L_8055956;
    case 0x8055958u: goto L_8055958;
    default: goto bad;
    }
L_805593C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805593E: cyc -= 2; r0 = 0x3000FD0u;
L_8055940: cyc -= 2; r0 = rd8(r0 + 0);
L_8055942: cyc -= 2; CMP(r0, 0x0u);
L_8055944: cyc -= 2; if (!fz) goto L_8055958;
L_8055946: cyc -= 2; r0 = 0xA01u;
L_8055948: cyc -= 2; r14 = 0x805594Cu;
L_805594A: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x805594Du; pc = t & ~1u; goto out; }
L_805594C: cyc -= 2; r1 = 0x2000080u;
L_805594E: cyc -= 2; r0 = rd8(r1 + 6);
L_8055950: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055952: cyc -= 2; w8(r1 + 6, r0);
L_8055954: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8055956: cyc -= 2; w16(r1 + 8, r0);
L_8055958: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805595Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4052(void)
{
    REGS();
    switch (pc) {
    case 0x8055968u: goto L_8055968;
    case 0x805596Au: goto L_805596A;
    case 0x805596Cu: goto L_805596C;
    case 0x805596Eu: goto L_805596E;
    case 0x8055970u: goto L_8055970;
    case 0x8055972u: goto L_8055972;
    case 0x8055974u: goto L_8055974;
    case 0x8055976u: goto L_8055976;
    case 0x8055978u: goto L_8055978;
    case 0x805597Au: goto L_805597A;
    case 0x805597Cu: goto L_805597C;
    case 0x805597Eu: goto L_805597E;
    default: goto bad;
    }
L_8055968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805596A: cyc -= 2; r1 = 0x2000080u;
L_805596C: cyc -= 2; r0 = ldr16(r1 + 8);
L_805596E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8055970: cyc -= 2; w16(r1 + 8, r0);
L_8055972: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8055974: cyc -= 2; CMP(r0, 0x0u);
L_8055976: cyc -= 2; if (!fz) goto L_805597E;
L_8055978: cyc -= 2; r0 = rd8(r1 + 5);
L_805597A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805597C: cyc -= 2; w8(r1 + 5, r0);
L_805597E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4053(void)
{
    REGS();
    switch (pc) {
    case 0x8055984u: goto L_8055984;
    case 0x8055986u: goto L_8055986;
    case 0x8055988u: goto L_8055988;
    case 0x805598Au: goto L_805598A;
    case 0x805598Cu: goto L_805598C;
    case 0x805598Eu: goto L_805598E;
    case 0x8055990u: goto L_8055990;
    case 0x8055992u: goto L_8055992;
    case 0x8055994u: goto L_8055994;
    case 0x8055996u: goto L_8055996;
    default: goto bad;
    }
L_8055984: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055986: cyc -= 2; r1 = 0x80FE964u;
L_8055988: cyc -= 2; r0 = 0x2000080u;
L_805598A: cyc -= 2; r0 = rd8(r0 + 6);
L_805598C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805598E: cyc -= 2; ADDS(r0, r0, r1);
L_8055990: cyc -= 2; r0 = ldr32(r0 + 0);
L_8055992: cyc -= 2; r14 = 0x8000996u;
L_8055994: cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8055997u; pc = t & ~1u; goto out; }
L_8055996: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055998u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4054(void)
{
    REGS();
    switch (pc) {
    case 0x80559A0u: goto L_80559A0;
    case 0x80559A2u: goto L_80559A2;
    case 0x80559A4u: goto L_80559A4;
    case 0x80559A6u: goto L_80559A6;
    case 0x80559A8u: goto L_80559A8;
    case 0x80559AAu: goto L_80559AA;
    case 0x80559ACu: goto L_80559AC;
    case 0x80559AEu: goto L_80559AE;
    case 0x80559B0u: goto L_80559B0;
    case 0x80559B2u: goto L_80559B2;
    case 0x80559B4u: goto L_80559B4;
    case 0x80559B6u: goto L_80559B6;
    case 0x80559B8u: goto L_80559B8;
    case 0x80559BAu: goto L_80559BA;
    case 0x80559BCu: goto L_80559BC;
    case 0x80559BEu: goto L_80559BE;
    case 0x80559C0u: goto L_80559C0;
    case 0x80559C2u: goto L_80559C2;
    case 0x80559C4u: goto L_80559C4;
    case 0x80559C6u: goto L_80559C6;
    case 0x80559C8u: goto L_80559C8;
    case 0x80559CAu: goto L_80559CA;
    case 0x80559CCu: goto L_80559CC;
    case 0x80559CEu: goto L_80559CE;
    case 0x80559D0u: goto L_80559D0;
    case 0x80559D2u: goto L_80559D2;
    case 0x80559D4u: goto L_80559D4;
    default: goto bad;
    }
L_80559A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80559A2: cyc -= 2; r4 = 0x2000080u;
L_80559A4: cyc -= 2; r0 = rd8(r4 + 6);
L_80559A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80559A8: cyc -= 2; w8(r4 + 6, r0);
L_80559AA: cyc -= 2; r1 = 0x2000070u;
L_80559AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80559AE: cyc -= 2; w8(r1 + 0, r0);
L_80559B0: cyc -= 2; r1 = ldr32(r4 + 12);
L_80559B2: cyc -= 2; r0 = rd8(r1 + 2);
L_80559B4: cyc -= 2; r1 = rd8(r1 + 3);
L_80559B6: cyc -= 2; r14 = 0x804A9BAu;
L_80559B8: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x80559BBu; pc = t & ~1u; goto out; }
L_80559BA: cyc -= 2; r0 = 0x80FE944u;
L_80559BC: cyc -= 2; r14 = 0x804A9C0u;
L_80559BE: cyc -= 2; { u32 t = r14 + 312; r14 = 0x80559C1u; pc = t & ~1u; goto out; }
L_80559C0: cyc -= 2; r0 = rd8(r4 + 4);
L_80559C2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80559C4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80559C6: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80559C8: cyc -= 2; r14 = 0x80549CCu;
L_80559CA: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80559CDu; pc = t & ~1u; goto out; }
L_80559CC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80559CE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80559D0: cyc -= 2; r14 = 0x804F9D4u;
L_80559D2: cyc -= 2; { u32 t = r14 + 700; r14 = 0x80559D5u; pc = t & ~1u; goto out; }
L_80559D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80559D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4055(void)
{
    REGS();
    switch (pc) {
    case 0x80559E4u: goto L_80559E4;
    default: goto bad;
    }
L_80559E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80559E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4056(void)
{
    REGS();
    switch (pc) {
    case 0x80559E8u: goto L_80559E8;
    case 0x80559EAu: goto L_80559EA;
    case 0x80559ECu: goto L_80559EC;
    case 0x80559EEu: goto L_80559EE;
    case 0x80559F0u: goto L_80559F0;
    case 0x80559F2u: goto L_80559F2;
    case 0x80559F4u: goto L_80559F4;
    case 0x80559F6u: goto L_80559F6;
    case 0x80559F8u: goto L_80559F8;
    case 0x80559FAu: goto L_80559FA;
    case 0x80559FCu: goto L_80559FC;
    case 0x80559FEu: goto L_80559FE;
    case 0x8055A00u: goto L_8055A00;
    case 0x8055A02u: goto L_8055A02;
    case 0x8055A04u: goto L_8055A04;
    case 0x8055A06u: goto L_8055A06;
    case 0x8055A08u: goto L_8055A08;
    case 0x8055A0Au: goto L_8055A0A;
    case 0x8055A0Cu: goto L_8055A0C;
    case 0x8055A0Eu: goto L_8055A0E;
    case 0x8055A10u: goto L_8055A10;
    case 0x8055A12u: goto L_8055A12;
    case 0x8055A14u: goto L_8055A14;
    case 0x8055A16u: goto L_8055A16;
    case 0x8055A18u: goto L_8055A18;
    case 0x8055A1Au: goto L_8055A1A;
    case 0x8055A1Cu: goto L_8055A1C;
    case 0x8055A1Eu: goto L_8055A1E;
    case 0x8055A20u: goto L_8055A20;
    case 0x8055A22u: goto L_8055A22;
    case 0x8055A24u: goto L_8055A24;
    case 0x8055A26u: goto L_8055A26;
    case 0x8055A28u: goto L_8055A28;
    case 0x8055A2Au: goto L_8055A2A;
    case 0x8055A2Cu: goto L_8055A2C;
    case 0x8055A2Eu: goto L_8055A2E;
    case 0x8055A30u: goto L_8055A30;
    case 0x8055A32u: goto L_8055A32;
    case 0x8055A34u: goto L_8055A34;
    case 0x8055A36u: goto L_8055A36;
    case 0x8055A38u: goto L_8055A38;
    case 0x8055A3Au: goto L_8055A3A;
    case 0x8055A3Cu: goto L_8055A3C;
    case 0x8055A3Eu: goto L_8055A3E;
    case 0x8055A40u: goto L_8055A40;
    case 0x8055A42u: goto L_8055A42;
    case 0x8055A44u: goto L_8055A44;
    case 0x8055A46u: goto L_8055A46;
    case 0x8055A48u: goto L_8055A48;
    case 0x8055A4Au: goto L_8055A4A;
    case 0x8055A4Cu: goto L_8055A4C;
    case 0x8055A4Eu: goto L_8055A4E;
    case 0x8055A50u: goto L_8055A50;
    case 0x8055A52u: goto L_8055A52;
    case 0x8055A54u: goto L_8055A54;
    case 0x8055A56u: goto L_8055A56;
    case 0x8055A58u: goto L_8055A58;
    case 0x8055A5Au: goto L_8055A5A;
    case 0x8055A5Cu: goto L_8055A5C;
    case 0x8055A5Eu: goto L_8055A5E;
    case 0x8055A60u: goto L_8055A60;
    case 0x8055A62u: goto L_8055A62;
    case 0x8055A64u: goto L_8055A64;
    default: goto bad;
    }
L_80559E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80559EA: cyc -= 2; r14 = 0x80559EEu;
L_80559EC: cyc -= 2; { u32 t = r14 + 254; r14 = 0x80559EFu; pc = t & ~1u; goto out; }
L_80559EE: cyc -= 2; r14 = 0x80A29F2u;
L_80559F0: cyc -= 2; { u32 t = r14 + 46; r14 = 0x80559F3u; pc = t & ~1u; goto out; }
L_80559F2: cyc -= 2; r14 = 0x80559F6u;
L_80559F4: cyc -= 2; { u32 t = r14 + 758; r14 = 0x80559F7u; pc = t & ~1u; goto out; }
L_80559F6: cyc -= 2; r14 = 0x807B9FAu;
L_80559F8: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x80559FBu; pc = t & ~1u; goto out; }
L_80559FA: cyc -= 2; r14 = 0x80559FEu;
L_80559FC: cyc -= 2; { u32 t = r14 + 566; r14 = 0x80559FFu; pc = t & ~1u; goto out; }
L_80559FE: cyc -= 2; r14 = 0x8055A02u;
L_8055A00: cyc -= 2; { u32 t = r14 + 902; r14 = 0x8055A03u; pc = t & ~1u; goto out; }
L_8055A02: cyc -= 2; r1 = 0x2000010u;
L_8055A04: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_8055A06: cyc -= 2; w8(r1 + 4, r0);
L_8055A08: cyc -= 2; r14 = 0x804FA0Cu;
L_8055A0A: cyc -= 2; { u32 t = r14 + 532; r14 = 0x8055A0Du; pc = t & ~1u; goto out; }
L_8055A0C: cyc -= 2; r1 = 0x40000D4u;
L_8055A0E: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8055A10: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_8055A12: cyc -= 2; w32(r1 + 0, r0);
L_8055A14: cyc -= 2; r0 = 0x20176A0u;
L_8055A16: cyc -= 2; w32(r1 + 4, r0);
L_8055A18: cyc -= 2; r0 = 0x84000080u;
L_8055A1A: cyc -= 2; w32(r1 + 8, r0);
L_8055A1C: cyc -= 2; r0 = ldr32(r1 + 8);
L_8055A1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055A20: cyc -= 2; r14 = 0x804FA24u;
L_8055A22: cyc -= 2; { u32 t = r14 + 412; r14 = 0x8055A25u; pc = t & ~1u; goto out; }
L_8055A24: cyc -= 2; r14 = 0x8055A28u;
L_8055A26: cyc -= 2; { u32 t = r14 + 1392; r14 = 0x8055A29u; pc = t & ~1u; goto out; }
L_8055A28: cyc -= 2; r14 = 0x80ACA2Cu;
L_8055A2A: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x8055A2Du; pc = t & ~1u; goto out; }
L_8055A2C: cyc -= 2; r1 = 0x3001150u;
L_8055A2E: cyc -= 2; r0 = 0x1234567u;
L_8055A30: cyc -= 2; w32(r1 + 0, r0);
L_8055A32: cyc -= 2; r4 = 0x3001000u;
L_8055A34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055A36: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8055A38: cyc -= 2; r14 = 0x801CA3Cu;
L_8055A3A: cyc -= 2; { u32 t = r14 + 3116; r14 = 0x8055A3Du; pc = t & ~1u; goto out; }
L_8055A3C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8055A3E: cyc -= 2; r14 = 0x8055A42u;
L_8055A40: cyc -= 2; { u32 t = r14 + 330; r14 = 0x8055A43u; pc = t & ~1u; goto out; }
L_8055A42: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8055A44: cyc -= 2; r14 = 0x801CA48u;
L_8055A46: cyc -= 2; { u32 t = r14 + 3248; r14 = 0x8055A49u; pc = t & ~1u; goto out; }
L_8055A48: cyc -= 2; r14 = 0x8055A4Cu;
L_8055A4A: cyc -= 2; { u32 t = r14 + 292; r14 = 0x8055A4Du; pc = t & ~1u; goto out; }
L_8055A4C: cyc -= 2; CMP(r0, 0x0u);
L_8055A4E: cyc -= 2; if (fz) goto L_8055A54;
L_8055A50: cyc -= 2; r14 = 0x8055A54u;
L_8055A52: cyc -= 2; { u32 t = r14 + 464; r14 = 0x8055A55u; pc = t & ~1u; goto out; }
L_8055A54: cyc -= 2; r0 = rd8(r6 + 1);
L_8055A56: cyc -= 2; r1 = 0x3001000u;
L_8055A58: cyc -= 2; CMP(r0, 0x0u);
L_8055A5A: cyc -= 2; if (fz) { pc = 0x8055A84u; goto out; }
L_8055A5C: cyc -= 2; CMP(r0, 0x1u);
L_8055A5E: cyc -= 2; if (!fz) { pc = 0x8055A84u; goto out; }
L_8055A60: cyc -= 2; r14 = 0x8055A64u;
L_8055A62: cyc -= 2; { u32 t = r14 + 892; r14 = 0x8055A65u; pc = t & ~1u; goto out; }
L_8055A64: cyc -= 2; { pc = 0x8055AE0u; goto out; }
    pc = 0x8055A66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4057(void)
{
    REGS();
    switch (pc) {
    case 0x8055A84u: goto L_8055A84;
    case 0x8055A86u: goto L_8055A86;
    case 0x8055A88u: goto L_8055A88;
    case 0x8055A8Au: goto L_8055A8A;
    case 0x8055A8Cu: goto L_8055A8C;
    case 0x8055A8Eu: goto L_8055A8E;
    case 0x8055A90u: goto L_8055A90;
    case 0x8055A92u: goto L_8055A92;
    case 0x8055A94u: goto L_8055A94;
    case 0x8055A96u: goto L_8055A96;
    case 0x8055A98u: goto L_8055A98;
    case 0x8055A9Au: goto L_8055A9A;
    case 0x8055A9Cu: goto L_8055A9C;
    case 0x8055A9Eu: goto L_8055A9E;
    case 0x8055AA0u: goto L_8055AA0;
    case 0x8055AA2u: goto L_8055AA2;
    case 0x8055AA4u: goto L_8055AA4;
    case 0x8055AA6u: goto L_8055AA6;
    case 0x8055AA8u: goto L_8055AA8;
    case 0x8055AAAu: goto L_8055AAA;
    case 0x8055AACu: goto L_8055AAC;
    default: goto bad;
    }
L_8055A84: cyc -= 2; r0 = rd8(r1 + 8);
L_8055A86: cyc -= 2; CMP(r0, 0x0u);
L_8055A88: cyc -= 2; if (fz) goto L_8055A9E;
L_8055A8A: cyc -= 2; r4 = 0x3001000u;
L_8055A8C: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_8055A8E: cyc -= 2; r14 = 0x80AFA92u;
L_8055A90: cyc -= 2; { u32 t = r14 + 4042; r14 = 0x8055A93u; pc = t & ~1u; goto out; }
L_8055A92: cyc -= 2; r0 = rd8(r4 + 8);
L_8055A94: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8055A96: cyc -= 2; w8(r4 + 8, r0);
L_8055A98: cyc -= 2; r0 &= r5; NZ(r0);
L_8055A9A: cyc -= 2; CMP(r0, 0x0u);
L_8055A9C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055A8Eu; goto out; } goto L_8055A8E; }
L_8055A9E: cyc -= 2; r1 = 0x3001000u;
L_8055AA0: cyc -= 2; r0 = rd8(r1 + 9);
L_8055AA2: cyc -= 2; CMP(r0, 0x0u);
L_8055AA4: cyc -= 2; if (fz) { pc = 0x8055AC0u; goto out; }
L_8055AA6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8055AA8: cyc -= 2; w8(r1 + 9, r0);
L_8055AAA: cyc -= 2; r4 = rd8(r1 + 10);
L_8055AAC: cyc -= 2; { pc = 0x8055AB8u; goto out; }
    pc = 0x8055AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4058(void)
{
    REGS();
    switch (pc) {
    case 0x8055AB4u: goto L_8055AB4;
    case 0x8055AB6u: goto L_8055AB6;
    case 0x8055AB8u: goto L_8055AB8;
    case 0x8055ABAu: goto L_8055ABA;
    case 0x8055ABCu: goto L_8055ABC;
    case 0x8055ABEu: goto L_8055ABE;
    case 0x8055AC0u: goto L_8055AC0;
    case 0x8055AC2u: goto L_8055AC2;
    case 0x8055AC4u: goto L_8055AC4;
    case 0x8055AC6u: goto L_8055AC6;
    case 0x8055AC8u: goto L_8055AC8;
    case 0x8055ACAu: goto L_8055ACA;
    case 0x8055ACCu: goto L_8055ACC;
    case 0x8055ACEu: goto L_8055ACE;
    case 0x8055AD0u: goto L_8055AD0;
    case 0x8055AD2u: goto L_8055AD2;
    case 0x8055AD4u: goto L_8055AD4;
    case 0x8055AD6u: goto L_8055AD6;
    case 0x8055AD8u: goto L_8055AD8;
    case 0x8055ADAu: goto L_8055ADA;
    case 0x8055ADCu: goto L_8055ADC;
    case 0x8055ADEu: goto L_8055ADE;
    case 0x8055AE0u: goto L_8055AE0;
    case 0x8055AE2u: goto L_8055AE2;
    case 0x8055AE4u: goto L_8055AE4;
    default: goto bad;
    }
L_8055AB4: cyc -= 2; r14 = 0x80AFAB8u;
L_8055AB6: cyc -= 2; { u32 t = r14 + 4004; r14 = 0x8055AB9u; pc = t & ~1u; goto out; }
L_8055AB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055ABA: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8055ABC: cyc -= 2; CMP(r0, 0x0u);
L_8055ABE: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8055AB4u; goto out; } goto L_8055AB4; }
L_8055AC0: cyc -= 2; r0 = ldr16(r6 + 12);
L_8055AC2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8055AC4: cyc -= 2; w16(r6 + 12, r0);
L_8055AC6: cyc -= 2; r1 = 0x8100418u;
L_8055AC8: cyc -= 2; r0 = rd8(r6 + 2);
L_8055ACA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8055ACC: cyc -= 2; ADDS(r0, r0, r1);
L_8055ACE: cyc -= 2; r0 = ldr32(r0 + 0);
L_8055AD0: cyc -= 2; r14 = 0x8000AD4u;
L_8055AD2: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8055AD5u; pc = t & ~1u; goto out; }
L_8055AD4: cyc -= 2; r14 = 0x8055AD8u;
L_8055AD6: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8055AD9u; pc = t & ~1u; goto out; }
L_8055AD8: cyc -= 2; r14 = 0x804FADCu;
L_8055ADA: cyc -= 2; { u32 t = r14 + 692; r14 = 0x8055ADDu; pc = t & ~1u; goto out; }
L_8055ADC: cyc -= 2; r14 = 0x80A2AE0u;
L_8055ADE: cyc -= 2; { u32 t = r14 + 440; r14 = 0x8055AE1u; pc = t & ~1u; goto out; }
L_8055AE0: cyc -= 2; r14 = 0x8016AE4u;
L_8055AE2: cyc -= 2; { u32 t = r14 + 984; r14 = 0x8055AE5u; pc = t & ~1u; goto out; }
L_8055AE4: cyc -= 2; { pc = 0x8055A44u; goto out; }
    pc = 0x8055AE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4059(void)
{
    REGS();
    switch (pc) {
    case 0x8055AECu: goto L_8055AEC;
    case 0x8055AEEu: goto L_8055AEE;
    case 0x8055AF0u: goto L_8055AF0;
    case 0x8055AF2u: goto L_8055AF2;
    case 0x8055AF4u: goto L_8055AF4;
    case 0x8055AF6u: goto L_8055AF6;
    case 0x8055AF8u: goto L_8055AF8;
    case 0x8055AFAu: goto L_8055AFA;
    case 0x8055AFCu: goto L_8055AFC;
    case 0x8055AFEu: goto L_8055AFE;
    case 0x8055B00u: goto L_8055B00;
    case 0x8055B02u: goto L_8055B02;
    case 0x8055B04u: goto L_8055B04;
    case 0x8055B06u: goto L_8055B06;
    case 0x8055B08u: goto L_8055B08;
    case 0x8055B0Au: goto L_8055B0A;
    case 0x8055B0Cu: goto L_8055B0C;
    case 0x8055B0Eu: goto L_8055B0E;
    case 0x8055B10u: goto L_8055B10;
    case 0x8055B12u: goto L_8055B12;
    case 0x8055B14u: goto L_8055B14;
    case 0x8055B16u: goto L_8055B16;
    case 0x8055B18u: goto L_8055B18;
    case 0x8055B1Au: goto L_8055B1A;
    case 0x8055B1Cu: goto L_8055B1C;
    case 0x8055B1Eu: goto L_8055B1E;
    case 0x8055B20u: goto L_8055B20;
    case 0x8055B22u: goto L_8055B22;
    case 0x8055B24u: goto L_8055B24;
    case 0x8055B26u: goto L_8055B26;
    case 0x8055B28u: goto L_8055B28;
    case 0x8055B2Au: goto L_8055B2A;
    case 0x8055B2Cu: goto L_8055B2C;
    case 0x8055B2Eu: goto L_8055B2E;
    case 0x8055B30u: goto L_8055B30;
    case 0x8055B32u: goto L_8055B32;
    case 0x8055B34u: goto L_8055B34;
    case 0x8055B36u: goto L_8055B36;
    case 0x8055B38u: goto L_8055B38;
    case 0x8055B3Au: goto L_8055B3A;
    case 0x8055B3Cu: goto L_8055B3C;
    case 0x8055B3Eu: goto L_8055B3E;
    case 0x8055B40u: goto L_8055B40;
    case 0x8055B42u: goto L_8055B42;
    default: goto bad;
    }
L_8055AEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055AEE: cyc -= 2; r14 = 0x8055AF2u;
L_8055AF0: cyc -= 2; { u32 t = r14 + 170; r14 = 0x8055AF3u; pc = t & ~1u; goto out; }
L_8055AF2: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8055AF4: cyc -= 2; r14 = 0x80AFAF8u;
L_8055AF6: cyc -= 2; { u32 t = r14 + 3916; r14 = 0x8055AF9u; pc = t & ~1u; goto out; }
L_8055AF8: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8055AFA: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_8055AFC: cyc -= 2; r2 = 0x7FFFu;
L_8055AFE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8055B00: cyc -= 2; w16(r1 + 0, r0);
L_8055B02: cyc -= 2; r1 = 0x4000204u;
L_8055B04: cyc -= 2; r2 = 0x4014u;
L_8055B06: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8055B08: cyc -= 2; w16(r1 + 0, r0);
L_8055B0A: cyc -= 2; r2 = 0x3FFD0u;
L_8055B0C: cyc -= 2; r0 = 0x2000030u;
L_8055B0E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8055B10: cyc -= 2; r14 = 0x801CB14u;
L_8055B12: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x8055B15u; pc = t & ~1u; goto out; }
L_8055B14: cyc -= 2; r0 = 0x80B2400u;
L_8055B16: cyc -= 2; r3 = 0x80B0EDCu;
L_8055B18: cyc -= 2; SUBS(r2, r0, r3);
L_8055B1A: cyc -= 2; CMP(r2, 0x0u);
L_8055B1C: cyc -= 2; if (fz) goto L_8055B26;
L_8055B1E: cyc -= 2; r1 = 0x30056F0u;
L_8055B20: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8055B22: cyc -= 2; r14 = 0x801CB26u;
L_8055B24: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x8055B27u; pc = t & ~1u; goto out; }
L_8055B26: cyc -= 2; r0 = 0x80B2400u;
L_8055B28: cyc -= 2; r3 = 0x80B2400u;
L_8055B2A: cyc -= 2; SUBS(r2, r0, r3);
L_8055B2C: cyc -= 2; CMP(r2, 0x0u);
L_8055B2E: cyc -= 2; if (fz) goto L_8055B38;
L_8055B30: cyc -= 2; r1 = 0x2038560u;
L_8055B32: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8055B34: cyc -= 2; r14 = 0x801CB38u;
L_8055B36: cyc -= 2; { u32 t = r14 + 2924; r14 = 0x8055B39u; pc = t & ~1u; goto out; }
L_8055B38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8055B3A: cyc -= 2; r14 = 0x801CB3Eu;
L_8055B3C: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x8055B3Fu; pc = t & ~1u; goto out; }
L_8055B3E: cyc -= 2; r14 = 0x8016B42u;
L_8055B40: cyc -= 2; { u32 t = r14 + 54; r14 = 0x8055B43u; pc = t & ~1u; goto out; }
L_8055B42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4060(void)
{
    REGS();
    switch (pc) {
    case 0x8055B70u: goto L_8055B70;
    case 0x8055B72u: goto L_8055B72;
    case 0x8055B74u: goto L_8055B74;
    case 0x8055B76u: goto L_8055B76;
    case 0x8055B78u: goto L_8055B78;
    case 0x8055B7Au: goto L_8055B7A;
    case 0x8055B7Cu: goto L_8055B7C;
    case 0x8055B7Eu: goto L_8055B7E;
    case 0x8055B80u: goto L_8055B80;
    case 0x8055B82u: goto L_8055B82;
    case 0x8055B84u: goto L_8055B84;
    default: goto bad;
    }
L_8055B70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055B72: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8055B74: cyc -= 2; r0 = 0x3000FF0u;
L_8055B76: cyc -= 2; r1 = ldr16(r0 + 0);
L_8055B78: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8055B7A: cyc -= 2; r0 &= r1; NZ(r0);
L_8055B7C: cyc -= 2; CMP(r0, 0xFu);
L_8055B7E: cyc -= 2; if (!fz) goto L_8055B82;
L_8055B80: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8055B82: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8055B84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4061(void)
{
    REGS();
    switch (pc) {
    case 0x8055B8Cu: goto L_8055B8C;
    case 0x8055B8Eu: goto L_8055B8E;
    case 0x8055B90u: goto L_8055B90;
    case 0x8055B92u: goto L_8055B92;
    case 0x8055B94u: goto L_8055B94;
    case 0x8055B96u: goto L_8055B96;
    default: goto bad;
    }
L_8055B8C: cyc -= 2; r1 = 0x3001000u;
L_8055B8E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8055B90: cyc -= 2; w8(r1 + 2, r0);
L_8055B92: cyc -= 2; w8(r1 + 3, r2);
L_8055B94: cyc -= 2; w8(r1 + 4, r2);
L_8055B96: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4062(void)
{
    REGS();
    switch (pc) {
    case 0x8055B9Cu: goto L_8055B9C;
    case 0x8055B9Eu: goto L_8055B9E;
    case 0x8055BA0u: goto L_8055BA0;
    case 0x8055BA2u: goto L_8055BA2;
    case 0x8055BA4u: goto L_8055BA4;
    case 0x8055BA6u: goto L_8055BA6;
    case 0x8055BA8u: goto L_8055BA8;
    case 0x8055BAAu: goto L_8055BAA;
    case 0x8055BACu: goto L_8055BAC;
    case 0x8055BAEu: goto L_8055BAE;
    case 0x8055BB0u: goto L_8055BB0;
    case 0x8055BB2u: goto L_8055BB2;
    case 0x8055BB4u: goto L_8055BB4;
    case 0x8055BB6u: goto L_8055BB6;
    case 0x8055BB8u: goto L_8055BB8;
    case 0x8055BBAu: goto L_8055BBA;
    case 0x8055BBCu: goto L_8055BBC;
    case 0x8055BBEu: goto L_8055BBE;
    case 0x8055BC0u: goto L_8055BC0;
    case 0x8055BC2u: goto L_8055BC2;
    case 0x8055BC4u: goto L_8055BC4;
    case 0x8055BC6u: goto L_8055BC6;
    case 0x8055BC8u: goto L_8055BC8;
    case 0x8055BCAu: goto L_8055BCA;
    case 0x8055BCCu: goto L_8055BCC;
    case 0x8055BCEu: goto L_8055BCE;
    case 0x8055BD0u: goto L_8055BD0;
    case 0x8055BD2u: goto L_8055BD2;
    case 0x8055BD4u: goto L_8055BD4;
    case 0x8055BD6u: goto L_8055BD6;
    case 0x8055BD8u: goto L_8055BD8;
    case 0x8055BDAu: goto L_8055BDA;
    case 0x8055BDCu: goto L_8055BDC;
    case 0x8055BDEu: goto L_8055BDE;
    case 0x8055BE0u: goto L_8055BE0;
    case 0x8055BE2u: goto L_8055BE2;
    case 0x8055BE4u: goto L_8055BE4;
    case 0x8055BE6u: goto L_8055BE6;
    case 0x8055BE8u: goto L_8055BE8;
    case 0x8055BEAu: goto L_8055BEA;
    case 0x8055BECu: goto L_8055BEC;
    case 0x8055BEEu: goto L_8055BEE;
    case 0x8055BF0u: goto L_8055BF0;
    case 0x8055BF2u: goto L_8055BF2;
    case 0x8055BF4u: goto L_8055BF4;
    case 0x8055BF6u: goto L_8055BF6;
    case 0x8055BF8u: goto L_8055BF8;
    case 0x8055BFAu: goto L_8055BFA;
    case 0x8055BFCu: goto L_8055BFC;
    case 0x8055BFEu: goto L_8055BFE;
    case 0x8055C00u: goto L_8055C00;
    case 0x8055C02u: goto L_8055C02;
    default: goto bad;
    }
L_8055B9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055B9E: cyc -= 2; r2 = 0x4000208u;
L_8055BA0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055BA2: cyc -= 2; w16(r2 + 0, r1);
L_8055BA4: cyc -= 2; r0 = 0x4000200u;
L_8055BA6: cyc -= 2; w16(r0 + 0, r1);
L_8055BA8: cyc -= 2; r0 = 0x4000004u;
L_8055BAA: cyc -= 2; w16(r0 + 0, r1);
L_8055BAC: cyc -= 2; r0 = 0x4000202u;
L_8055BAE: cyc -= 2; w16(r0 + 0, r1);
L_8055BB0: cyc -= 2; w16(r2 + 0, r1);
L_8055BB2: cyc -= 2; r1 = 0x40000B0u;
L_8055BB4: cyc -= 2; r2 = ldr16(r1 + 10);
L_8055BB6: cyc -= 2; r4 = 0xC5FFu;
L_8055BB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055BBA: cyc -= 2; r0 &= r2; NZ(r0);
L_8055BBC: cyc -= 2; w16(r1 + 10, r0);
L_8055BBE: cyc -= 2; r2 = ldr16(r1 + 10);
L_8055BC0: cyc -= 2; r3 = 0x7FFFu;
L_8055BC2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8055BC4: cyc -= 2; r0 &= r2; NZ(r0);
L_8055BC6: cyc -= 2; w16(r1 + 10, r0);
L_8055BC8: cyc -= 2; r0 = ldr16(r1 + 10);
L_8055BCA: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8055BCC: cyc -= 2; r2 = ldr16(r1 + 10);
L_8055BCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055BD0: cyc -= 2; r0 &= r2; NZ(r0);
L_8055BD2: cyc -= 2; w16(r1 + 10, r0);
L_8055BD4: cyc -= 2; r2 = ldr16(r1 + 10);
L_8055BD6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8055BD8: cyc -= 2; r0 &= r2; NZ(r0);
L_8055BDA: cyc -= 2; w16(r1 + 10, r0);
L_8055BDC: cyc -= 2; r0 = ldr16(r1 + 10);
L_8055BDE: cyc -= 2; ADDS(r1, r1, 0xCu);
L_8055BE0: cyc -= 2; r2 = ldr16(r1 + 10);
L_8055BE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055BE4: cyc -= 2; r0 &= r2; NZ(r0);
L_8055BE6: cyc -= 2; w16(r1 + 10, r0);
L_8055BE8: cyc -= 2; r2 = ldr16(r1 + 10);
L_8055BEA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8055BEC: cyc -= 2; r0 &= r2; NZ(r0);
L_8055BEE: cyc -= 2; w16(r1 + 10, r0);
L_8055BF0: cyc -= 2; r0 = ldr16(r1 + 10);
L_8055BF2: cyc -= 2; r0 = 0x40000D4u;
L_8055BF4: cyc -= 2; r1 = ldr16(r0 + 10);
L_8055BF6: cyc -= 2; r4 &= r1; NZ(r4);
L_8055BF8: cyc -= 2; w16(r0 + 10, r4);
L_8055BFA: cyc -= 2; r1 = ldr16(r0 + 10);
L_8055BFC: cyc -= 2; r3 &= r1; NZ(r3);
L_8055BFE: cyc -= 2; w16(r0 + 10, r3);
L_8055C00: cyc -= 2; r0 = ldr16(r0 + 10);
L_8055C02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055C04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4063(void)
{
    REGS();
    switch (pc) {
    case 0x8055C24u: goto L_8055C24;
    case 0x8055C26u: goto L_8055C26;
    case 0x8055C28u: goto L_8055C28;
    case 0x8055C2Au: goto L_8055C2A;
    case 0x8055C2Cu: goto L_8055C2C;
    case 0x8055C2Eu: goto L_8055C2E;
    case 0x8055C30u: goto L_8055C30;
    default: goto bad;
    }
L_8055C24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055C26: cyc -= 2; r14 = 0x8054C2Au;
L_8055C28: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x8055C2Bu; pc = t & ~1u; goto out; }
L_8055C2A: cyc -= 2; r0 = 0xDEu; NZ(r0);
L_8055C2C: cyc -= 2; r14 = 0x80AFC30u;
L_8055C2E: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8055C31u; pc = t & ~1u; goto out; }
L_8055C30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4064(void)
{
    REGS();
    switch (pc) {
    case 0x8055C34u: goto L_8055C34;
    case 0x8055C36u: goto L_8055C36;
    case 0x8055C38u: goto L_8055C38;
    case 0x8055C3Au: goto L_8055C3A;
    case 0x8055C3Cu: goto L_8055C3C;
    case 0x8055C3Eu: goto L_8055C3E;
    case 0x8055C40u: goto L_8055C40;
    case 0x8055C42u: goto L_8055C42;
    case 0x8055C44u: goto L_8055C44;
    case 0x8055C46u: goto L_8055C46;
    case 0x8055C48u: goto L_8055C48;
    case 0x8055C4Au: goto L_8055C4A;
    case 0x8055C4Cu: goto L_8055C4C;
    case 0x8055C4Eu: goto L_8055C4E;
    case 0x8055C50u: goto L_8055C50;
    case 0x8055C52u: goto L_8055C52;
    case 0x8055C54u: goto L_8055C54;
    case 0x8055C56u: goto L_8055C56;
    case 0x8055C58u: goto L_8055C58;
    case 0x8055C5Au: goto L_8055C5A;
    case 0x8055C5Cu: goto L_8055C5C;
    case 0x8055C5Eu: goto L_8055C5E;
    case 0x8055C60u: goto L_8055C60;
    case 0x8055C62u: goto L_8055C62;
    case 0x8055C64u: goto L_8055C64;
    case 0x8055C66u: goto L_8055C66;
    case 0x8055C68u: goto L_8055C68;
    case 0x8055C6Au: goto L_8055C6A;
    case 0x8055C6Cu: goto L_8055C6C;
    case 0x8055C6Eu: goto L_8055C6E;
    case 0x8055C70u: goto L_8055C70;
    case 0x8055C72u: goto L_8055C72;
    case 0x8055C74u: goto L_8055C74;
    case 0x8055C76u: goto L_8055C76;
    case 0x8055C78u: goto L_8055C78;
    case 0x8055C7Au: goto L_8055C7A;
    case 0x8055C7Cu: goto L_8055C7C;
    case 0x8055C7Eu: goto L_8055C7E;
    case 0x8055C80u: goto L_8055C80;
    case 0x8055C82u: goto L_8055C82;
    case 0x8055C84u: goto L_8055C84;
    case 0x8055C86u: goto L_8055C86;
    case 0x8055C88u: goto L_8055C88;
    case 0x8055C8Au: goto L_8055C8A;
    case 0x8055C8Cu: goto L_8055C8C;
    case 0x8055C8Eu: goto L_8055C8E;
    case 0x8055C90u: goto L_8055C90;
    case 0x8055C92u: goto L_8055C92;
    case 0x8055C94u: goto L_8055C94;
    case 0x8055C96u: goto L_8055C96;
    case 0x8055C98u: goto L_8055C98;
    case 0x8055C9Au: goto L_8055C9A;
    case 0x8055C9Cu: goto L_8055C9C;
    case 0x8055C9Eu: goto L_8055C9E;
    case 0x8055CA0u: goto L_8055CA0;
    default: goto bad;
    }
L_8055C34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055C36: cyc -= 2; r14 = 0x8055C3Au;
L_8055C38: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8055C3Bu; pc = t & ~1u; goto out; }
L_8055C3A: cyc -= 2; CMP(r0, 0x0u);
L_8055C3C: cyc -= 2; if (!fz) goto L_8055C74;
L_8055C3E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8055C40: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_8055C42: cyc -= 2; r14 = 0x807BC46u;
L_8055C44: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x8055C47u; pc = t & ~1u; goto out; }
L_8055C46: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8055C48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055C4A: cyc -= 2; SUBS(r0, 0u, r0);
L_8055C4C: cyc -= 2; CMP(r1, r0);
L_8055C4E: cyc -= 2; if (fn != fv) goto L_8055C60;
L_8055C50: cyc -= 2; CMP(r1, 0x0u);
L_8055C52: cyc -= 2; if (fz || fn != fv) goto L_8055C60;
L_8055C54: cyc -= 2; CMP(r1, 0x1u);
L_8055C56: cyc -= 2; if (!fz) goto L_8055C60;
L_8055C58: cyc -= 2; r14 = 0x8055C5Cu;
L_8055C5A: cyc -= 2; { u32 t = r14 + 84; r14 = 0x8055C5Du; pc = t & ~1u; goto out; }
L_8055C5C: cyc -= 2; CMP(r0, 0x0u);
L_8055C5E: cyc -= 2; if (!fz) goto L_8055C74;
L_8055C60: cyc -= 2; r0 = 0x8100430u;
L_8055C62: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8055C64: cyc -= 2; { u32 v = r4; fc = (v >> 14) & 1; r4 = v << 18; NZ(r4); }
L_8055C66: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8055C68: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8055C6A: cyc -= 2; r14 = 0x801CC6Eu;
L_8055C6C: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8055C6Fu; pc = t & ~1u; goto out; }
L_8055C6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055C70: cyc -= 2; r14 = 0x807BC74u;
L_8055C72: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8055C75u; pc = t & ~1u; goto out; }
L_8055C74: cyc -= 2; r2 = 0x2000010u;
L_8055C76: cyc -= 2; r1 = ldr32(r2 + 0);
L_8055C78: cyc -= 2; r0 = 0x4D435A33u;
L_8055C7A: cyc -= 2; r1 ^= r0; NZ(r1);
L_8055C7C: cyc -= 2; SUBS(r0, 0u, r1);
L_8055C7E: cyc -= 2; r0 |= r1; NZ(r0);
L_8055C80: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_8055C82: cyc -= 2; r1 = rd8(r2 + 4);
L_8055C84: cyc -= 2; CMP(r1, 0x0u);
L_8055C86: cyc -= 2; if (fz) goto L_8055C8E;
L_8055C88: cyc -= 2; CMP(r1, 0xC1u);
L_8055C8A: cyc -= 2; if (fz) goto L_8055C8E;
L_8055C8C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055C8E: cyc -= 2; CMP(r0, 0x0u);
L_8055C90: cyc -= 2; if (fz) goto L_8055CA0;
L_8055C92: cyc -= 2; r4 = 0x2000010u;
L_8055C94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055C96: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8055C98: cyc -= 2; r14 = 0x801CC9Cu;
L_8055C9A: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8055C9Du; pc = t & ~1u; goto out; }
L_8055C9C: cyc -= 2; r0 = 0x4D435A33u;
L_8055C9E: cyc -= 2; w32(r4 + 0, r0);
L_8055CA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055CA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4065(void)
{
    REGS();
    switch (pc) {
    case 0x8055CB0u: goto L_8055CB0;
    case 0x8055CB2u: goto L_8055CB2;
    case 0x8055CB4u: goto L_8055CB4;
    case 0x8055CB6u: goto L_8055CB6;
    case 0x8055CB8u: goto L_8055CB8;
    case 0x8055CBAu: goto L_8055CBA;
    case 0x8055CBCu: goto L_8055CBC;
    case 0x8055CBEu: goto L_8055CBE;
    case 0x8055CC0u: goto L_8055CC0;
    case 0x8055CC2u: goto L_8055CC2;
    case 0x8055CC4u: goto L_8055CC4;
    case 0x8055CC6u: goto L_8055CC6;
    case 0x8055CC8u: goto L_8055CC8;
    case 0x8055CCAu: goto L_8055CCA;
    case 0x8055CCCu: goto L_8055CCC;
    case 0x8055CCEu: goto L_8055CCE;
    case 0x8055CD0u: goto L_8055CD0;
    case 0x8055CD2u: goto L_8055CD2;
    case 0x8055CD4u: goto L_8055CD4;
    case 0x8055CD6u: goto L_8055CD6;
    case 0x8055CD8u: goto L_8055CD8;
    case 0x8055CDAu: goto L_8055CDA;
    case 0x8055CDCu: goto L_8055CDC;
    case 0x8055CDEu: goto L_8055CDE;
    case 0x8055CE0u: goto L_8055CE0;
    case 0x8055CE2u: goto L_8055CE2;
    default: goto bad;
    }
L_8055CB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055CB2: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8055CB4: cyc -= 2; { u32 v = r2; fc = (v >> 14) & 1; r2 = v << 18; NZ(r2); }
L_8055CB6: cyc -= 2; r1 = ldr32(r2 + 0);
L_8055CB8: cyc -= 2; r0 = 0x4D435A33u;
L_8055CBA: cyc -= 2; CMP(r1, r0);
L_8055CBC: cyc -= 2; if (!fz) goto L_8055CE0;
L_8055CBE: cyc -= 2; r0 = rd8(r2 + 4);
L_8055CC0: cyc -= 2; CMP(r0, 0x2u);
L_8055CC2: cyc -= 2; if (fc && !fz) goto L_8055CE0;
L_8055CC4: cyc -= 2; r0 = rd8(r2 + 5);
L_8055CC6: cyc -= 2; CMP(r0, 0x2u);
L_8055CC8: cyc -= 2; if (fc && !fz) goto L_8055CE0;
L_8055CCA: cyc -= 2; r0 = rd8(r2 + 6);
L_8055CCC: cyc -= 2; CMP(r0, 0x2u);
L_8055CCE: cyc -= 2; if (fc && !fz) goto L_8055CE0;
L_8055CD0: cyc -= 2; r0 = rd8(r2 + 7);
L_8055CD2: cyc -= 2; CMP(r0, 0x1u);
L_8055CD4: cyc -= 2; if (!fc || fz) goto L_8055CE0;
L_8055CD6: cyc -= 2; CMP(r0, 0x6u);
L_8055CD8: cyc -= 2; if (fc && !fz) goto L_8055CE0;
L_8055CDA: cyc -= 2; r0 = rd8(r2 + 14);
L_8055CDC: cyc -= 2; CMP(r0, 0x0u);
L_8055CDE: cyc -= 2; if (fz) { pc = 0x8055CE8u; goto out; }
L_8055CE0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8055CE2: cyc -= 2; { pc = 0x8055CEAu; goto out; }
    pc = 0x8055CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4066(void)
{
    REGS();
    switch (pc) {
    case 0x8055CE8u: goto L_8055CE8;
    case 0x8055CEAu: goto L_8055CEA;
    case 0x8055CECu: goto L_8055CEC;
    case 0x8055CEEu: goto L_8055CEE;
    case 0x8055CF0u: goto L_8055CF0;
    case 0x8055CF2u: goto L_8055CF2;
    case 0x8055CF4u: goto L_8055CF4;
    case 0x8055CF6u: goto L_8055CF6;
    case 0x8055CF8u: goto L_8055CF8;
    case 0x8055CFAu: goto L_8055CFA;
    case 0x8055CFCu: goto L_8055CFC;
    case 0x8055CFEu: goto L_8055CFE;
    case 0x8055D00u: goto L_8055D00;
    case 0x8055D02u: goto L_8055D02;
    case 0x8055D04u: goto L_8055D04;
    case 0x8055D06u: goto L_8055D06;
    case 0x8055D08u: goto L_8055D08;
    case 0x8055D0Au: goto L_8055D0A;
    case 0x8055D0Cu: goto L_8055D0C;
    case 0x8055D0Eu: goto L_8055D0E;
    case 0x8055D10u: goto L_8055D10;
    case 0x8055D12u: goto L_8055D12;
    case 0x8055D14u: goto L_8055D14;
    case 0x8055D16u: goto L_8055D16;
    case 0x8055D18u: goto L_8055D18;
    case 0x8055D1Au: goto L_8055D1A;
    case 0x8055D1Cu: goto L_8055D1C;
    case 0x8055D1Eu: goto L_8055D1E;
    case 0x8055D20u: goto L_8055D20;
    case 0x8055D22u: goto L_8055D22;
    case 0x8055D24u: goto L_8055D24;
    case 0x8055D26u: goto L_8055D26;
    case 0x8055D28u: goto L_8055D28;
    case 0x8055D2Au: goto L_8055D2A;
    case 0x8055D2Cu: goto L_8055D2C;
    case 0x8055D2Eu: goto L_8055D2E;
    case 0x8055D30u: goto L_8055D30;
    case 0x8055D32u: goto L_8055D32;
    case 0x8055D34u: goto L_8055D34;
    case 0x8055D36u: goto L_8055D36;
    case 0x8055D38u: goto L_8055D38;
    case 0x8055D3Au: goto L_8055D3A;
    case 0x8055D3Cu: goto L_8055D3C;
    case 0x8055D3Eu: goto L_8055D3E;
    case 0x8055D40u: goto L_8055D40;
    case 0x8055D42u: goto L_8055D42;
    case 0x8055D44u: goto L_8055D44;
    case 0x8055D46u: goto L_8055D46;
    case 0x8055D48u: goto L_8055D48;
    case 0x8055D4Au: goto L_8055D4A;
    case 0x8055D4Cu: goto L_8055D4C;
    case 0x8055D4Eu: goto L_8055D4E;
    case 0x8055D50u: goto L_8055D50;
    case 0x8055D52u: goto L_8055D52;
    case 0x8055D54u: goto L_8055D54;
    case 0x8055D56u: goto L_8055D56;
    case 0x8055D58u: goto L_8055D58;
    case 0x8055D5Au: goto L_8055D5A;
    case 0x8055D5Cu: goto L_8055D5C;
    case 0x8055D5Eu: goto L_8055D5E;
    case 0x8055D60u: goto L_8055D60;
    case 0x8055D62u: goto L_8055D62;
    case 0x8055D64u: goto L_8055D64;
    case 0x8055D66u: goto L_8055D66;
    default: goto bad;
    }
L_8055CE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055CEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055CEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055CEE: cyc -= 2; r0 = 0x80040000u;
L_8055CF0: cyc -= 2; r14 = 0x80A1CF4u;
L_8055CF2: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x8055CF5u; pc = t & ~1u; goto out; }
L_8055CF4: cyc -= 2; r0 = 0x3000F50u;
L_8055CF6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8055CF8: cyc -= 2; ADDS(r3, r3, 0x6Cu);
L_8055CFA: cyc -= 2; r2 = rd8(r3 + 0);
L_8055CFC: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_8055CFE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055D00: cyc -= 2; w8(r0 + 0, r2);
L_8055D02: cyc -= 2; w8(r3 + 0, r1);
L_8055D04: cyc -= 2; r1 = 0x40000B0u;
L_8055D06: cyc -= 2; r2 = ldr16(r1 + 10);
L_8055D08: cyc -= 2; r0 = 0xC5FFu;
L_8055D0A: cyc -= 2; r0 &= r2; NZ(r0);
L_8055D0C: cyc -= 2; w16(r1 + 10, r0);
L_8055D0E: cyc -= 2; r2 = ldr16(r1 + 10);
L_8055D10: cyc -= 2; r0 = 0x7FFFu;
L_8055D12: cyc -= 2; r0 &= r2; NZ(r0);
L_8055D14: cyc -= 2; w16(r1 + 10, r0);
L_8055D16: cyc -= 2; r0 = ldr16(r1 + 10);
L_8055D18: cyc -= 2; r0 = ldr32(r1 + 8);
L_8055D1A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8055D1C: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8055D1E: cyc -= 2; CMP(r0, 0x0u);
L_8055D20: cyc -= 2; if (fn == fv) goto L_8055D2A;
L_8055D22: cyc -= 2; r0 = ldr32(r1 + 8);
L_8055D24: cyc -= 2; r0 &= r2; NZ(r0);
L_8055D26: cyc -= 2; CMP(r0, 0x0u);
L_8055D28: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055D22u; goto out; } goto L_8055D22; }
L_8055D2A: cyc -= 2; r2 = 0x40000BCu;
L_8055D2C: cyc -= 2; r0 = ldr32(r2 + 8);
L_8055D2E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8055D30: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8055D32: cyc -= 2; CMP(r0, 0x0u);
L_8055D34: cyc -= 2; if (fn == fv) goto L_8055D3E;
L_8055D36: cyc -= 2; r0 = ldr32(r2 + 8);
L_8055D38: cyc -= 2; r0 &= r1; NZ(r0);
L_8055D3A: cyc -= 2; CMP(r0, 0x0u);
L_8055D3C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055D36u; goto out; } goto L_8055D36; }
L_8055D3E: cyc -= 2; r2 = 0x40000C8u;
L_8055D40: cyc -= 2; r0 = ldr32(r2 + 8);
L_8055D42: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8055D44: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8055D46: cyc -= 2; CMP(r0, 0x0u);
L_8055D48: cyc -= 2; if (fn == fv) goto L_8055D52;
L_8055D4A: cyc -= 2; r0 = ldr32(r2 + 8);
L_8055D4C: cyc -= 2; r0 &= r1; NZ(r0);
L_8055D4E: cyc -= 2; CMP(r0, 0x0u);
L_8055D50: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055D4Au; goto out; } goto L_8055D4A; }
L_8055D52: cyc -= 2; r2 = 0x40000D4u;
L_8055D54: cyc -= 2; r0 = ldr32(r2 + 8);
L_8055D56: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8055D58: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8055D5A: cyc -= 2; CMP(r0, 0x0u);
L_8055D5C: cyc -= 2; if (fn == fv) goto L_8055D66;
L_8055D5E: cyc -= 2; r0 = ldr32(r2 + 8);
L_8055D60: cyc -= 2; r0 &= r1; NZ(r0);
L_8055D62: cyc -= 2; CMP(r0, 0x0u);
L_8055D64: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055D5Eu; goto out; } goto L_8055D5E; }
L_8055D66: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055D68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4067(void)
{
    REGS();
    switch (pc) {
    case 0x8055D88u: goto L_8055D88;
    case 0x8055D8Au: goto L_8055D8A;
    case 0x8055D8Cu: goto L_8055D8C;
    case 0x8055D8Eu: goto L_8055D8E;
    case 0x8055D90u: goto L_8055D90;
    case 0x8055D92u: goto L_8055D92;
    case 0x8055D94u: goto L_8055D94;
    case 0x8055D96u: goto L_8055D96;
    case 0x8055D98u: goto L_8055D98;
    case 0x8055D9Au: goto L_8055D9A;
    case 0x8055D9Cu: goto L_8055D9C;
    case 0x8055D9Eu: goto L_8055D9E;
    case 0x8055DA0u: goto L_8055DA0;
    default: goto bad;
    }
L_8055D88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055D8A: cyc -= 2; r0 = 0x80060000u;
L_8055D8C: cyc -= 2; r14 = 0x80A1D90u;
L_8055D8E: cyc -= 2; { u32 t = r14 + 3312; r14 = 0x8055D91u; pc = t & ~1u; goto out; }
L_8055D90: cyc -= 2; r0 = 0x3000F50u;
L_8055D92: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8055D94: cyc -= 2; ADDS(r3, r3, 0x6Du);
L_8055D96: cyc -= 2; r2 = rd8(r3 + 0);
L_8055D98: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8055D9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055D9C: cyc -= 2; w8(r0 + 0, r2);
L_8055D9E: cyc -= 2; w8(r3 + 0, r1);
L_8055DA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055DA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4068(void)
{
    REGS();
    switch (pc) {
    case 0x8055DACu: goto L_8055DAC;
    case 0x8055DAEu: goto L_8055DAE;
    case 0x8055DB0u: goto L_8055DB0;
    case 0x8055DB2u: goto L_8055DB2;
    case 0x8055DB4u: goto L_8055DB4;
    case 0x8055DB6u: goto L_8055DB6;
    case 0x8055DB8u: goto L_8055DB8;
    case 0x8055DBAu: goto L_8055DBA;
    case 0x8055DBCu: goto L_8055DBC;
    case 0x8055DBEu: goto L_8055DBE;
    case 0x8055DC0u: goto L_8055DC0;
    case 0x8055DC2u: goto L_8055DC2;
    case 0x8055DC4u: goto L_8055DC4;
    default: goto bad;
    }
L_8055DAC: cyc -= 2; r3 = 0x3000F50u;
L_8055DAE: cyc -= 2; w32(r3 + 112, r0);
L_8055DB0: cyc -= 2; w32(r3 + 116, r1);
L_8055DB2: cyc -= 2; w32(r3 + 120, r2);
L_8055DB4: cyc -= 2; ADDS(r3, r3, 0x6Cu);
L_8055DB6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8055DB8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055DBA: cyc -= 2; w8(r3 + 0, r0);
L_8055DBC: cyc -= 2; r1 = 0x3003DE4u;
L_8055DBE: cyc -= 2; r0 = rd8(r1 + 0);
L_8055DC0: cyc -= 2; r0 ^= r2; NZ(r0);
L_8055DC2: cyc -= 2; w8(r1 + 0, r0);
L_8055DC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055DC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4069(void)
{
    REGS();
    switch (pc) {
    case 0x8055DD0u: goto L_8055DD0;
    case 0x8055DD2u: goto L_8055DD2;
    case 0x8055DD4u: goto L_8055DD4;
    case 0x8055DD6u: goto L_8055DD6;
    case 0x8055DD8u: goto L_8055DD8;
    default: goto bad;
    }
L_8055DD0: cyc -= 2; r0 = 0x3000F50u;
L_8055DD2: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8055DD4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055DD6: cyc -= 2; w8(r0 + 0, r1);
L_8055DD8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055DDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4070(void)
{
    REGS();
    switch (pc) {
    case 0x8055DE0u: goto L_8055DE0;
    case 0x8055DE2u: goto L_8055DE2;
    case 0x8055DE4u: goto L_8055DE4;
    case 0x8055DE6u: goto L_8055DE6;
    case 0x8055DE8u: goto L_8055DE8;
    case 0x8055DEAu: goto L_8055DEA;
    case 0x8055DECu: goto L_8055DEC;
    case 0x8055DEEu: goto L_8055DEE;
    case 0x8055DF0u: goto L_8055DF0;
    case 0x8055DF2u: goto L_8055DF2;
    case 0x8055DF4u: goto L_8055DF4;
    case 0x8055DF6u: goto L_8055DF6;
    case 0x8055DF8u: goto L_8055DF8;
    case 0x8055DFAu: goto L_8055DFA;
    case 0x8055DFCu: goto L_8055DFC;
    case 0x8055DFEu: goto L_8055DFE;
    case 0x8055E00u: goto L_8055E00;
    case 0x8055E02u: goto L_8055E02;
    case 0x8055E04u: goto L_8055E04;
    case 0x8055E06u: goto L_8055E06;
    case 0x8055E08u: goto L_8055E08;
    case 0x8055E0Au: goto L_8055E0A;
    case 0x8055E0Cu: goto L_8055E0C;
    case 0x8055E0Eu: goto L_8055E0E;
    case 0x8055E10u: goto L_8055E10;
    case 0x8055E12u: goto L_8055E12;
    case 0x8055E14u: goto L_8055E14;
    case 0x8055E16u: goto L_8055E16;
    case 0x8055E18u: goto L_8055E18;
    case 0x8055E1Au: goto L_8055E1A;
    case 0x8055E1Cu: goto L_8055E1C;
    case 0x8055E1Eu: goto L_8055E1E;
    case 0x8055E20u: goto L_8055E20;
    case 0x8055E22u: goto L_8055E22;
    case 0x8055E24u: goto L_8055E24;
    case 0x8055E26u: goto L_8055E26;
    case 0x8055E28u: goto L_8055E28;
    case 0x8055E2Au: goto L_8055E2A;
    case 0x8055E2Cu: goto L_8055E2C;
    case 0x8055E2Eu: goto L_8055E2E;
    case 0x8055E30u: goto L_8055E30;
    case 0x8055E32u: goto L_8055E32;
    case 0x8055E34u: goto L_8055E34;
    default: goto bad;
    }
L_8055DE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8055DE2: cyc -= 2; r6 = r9;
L_8055DE4: cyc -= 2; r5 = r8_;
L_8055DE6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
L_8055DE8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8055DEA: cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
L_8055DEC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8055DEE: cyc -= 2; w16(r1 + 0, r0);
L_8055DF0: cyc -= 2; r1 = 0x4000132u;
L_8055DF2: cyc -= 2; r2 = 0x8304u;
L_8055DF4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8055DF6: cyc -= 2; w16(r1 + 0, r0);
L_8055DF8: cyc -= 2; r6 = 0x4000208u;
L_8055DFA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8055DFC: cyc -= 2; r8_ = r0;
L_8055DFE: cyc -= 2; w16(r6 + 0, r0);
L_8055E00: cyc -= 2; r5 = 0x4000200u;
L_8055E02: cyc -= 2; r4 = ldr16(r5 + 0);
L_8055E04: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8055E06: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8055E08: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8055E0A: cyc -= 2; w16(r5 + 0, r0);
L_8055E0C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8055E0E: cyc -= 2; r9 = r2;
L_8055E10: cyc -= 2; w16(r6 + 0, r2);
L_8055E12: cyc -= 2; r14 = 0x80AFE16u;
L_8055E14: cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8055E17u; pc = t & ~1u; goto out; }
L_8055E16: cyc -= 2; SAVE(); G.pc = 0x8055E18u; G.cyc = cyc; bios_swi(3); return;
L_8055E18: cyc -= 2; r14 = 0x80AFE1Cu;
L_8055E1A: cyc -= 2; { u32 t = r14 + 3124; r14 = 0x8055E1Du; pc = t & ~1u; goto out; }
L_8055E1C: cyc -= 2; r0 = r8_;
L_8055E1E: cyc -= 2; w16(r6 + 0, r0);
L_8055E20: cyc -= 2; w16(r5 + 0, r4);
L_8055E22: cyc -= 2; r1 = r9;
L_8055E24: cyc -= 2; w16(r6 + 0, r1);
L_8055E26: cyc -= 2; r0 = 0x3001000u;
L_8055E28: cyc -= 2; r1 = rd8(r0 + 1);
L_8055E2A: cyc -= 2; r2 = r8_;
L_8055E2C: cyc -= 2; w8(r0 + 1, r2);
L_8055E2E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8055E30: cyc -= 2; r8_ = r3;
L_8055E32: cyc -= 2; r9 = r4;
L_8055E34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4071(void)
{
    REGS();
    switch (pc) {
    case 0x8055E4Cu: goto L_8055E4C;
    case 0x8055E4Eu: goto L_8055E4E;
    case 0x8055E50u: goto L_8055E50;
    case 0x8055E52u: goto L_8055E52;
    case 0x8055E54u: goto L_8055E54;
    case 0x8055E56u: goto L_8055E56;
    case 0x8055E58u: goto L_8055E58;
    case 0x8055E5Au: goto L_8055E5A;
    case 0x8055E5Cu: goto L_8055E5C;
    case 0x8055E5Eu: goto L_8055E5E;
    case 0x8055E60u: goto L_8055E60;
    case 0x8055E62u: goto L_8055E62;
    case 0x8055E64u: goto L_8055E64;
    case 0x8055E66u: goto L_8055E66;
    case 0x8055E68u: goto L_8055E68;
    case 0x8055E6Au: goto L_8055E6A;
    case 0x8055E6Cu: goto L_8055E6C;
    case 0x8055E6Eu: goto L_8055E6E;
    case 0x8055E70u: goto L_8055E70;
    case 0x8055E72u: goto L_8055E72;
    case 0x8055E74u: goto L_8055E74;
    case 0x8055E76u: goto L_8055E76;
    case 0x8055E78u: goto L_8055E78;
    case 0x8055E7Au: goto L_8055E7A;
    default: goto bad;
    }
L_8055E4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8055E4E: cyc -= 2; r6 = 0x3000BF0u;
L_8055E50: cyc -= 2; r4 = 0xAu; NZ(r4);
L_8055E52: cyc -= 2; r5 = ldrsh(r6 + r4);
L_8055E54: cyc -= 2; r4 = ldr16(r6 + 6);
L_8055E56: cyc -= 2; SUBS(r5, r5, r4);
L_8055E58: cyc -= 2; SUBS(r5, r5, r0);
L_8055E5A: cyc -= 2; ADDS(r5, r5, 0xF0u);
L_8055E5C: cyc -= 2; r4 = 0xCu; NZ(r4);
L_8055E5E: cyc -= 2; r0 = ldrsh(r6 + r4);
L_8055E60: cyc -= 2; r4 = ldr16(r6 + 8);
L_8055E62: cyc -= 2; SUBS(r0, r0, r4);
L_8055E64: cyc -= 2; SUBS(r0, r0, r1);
L_8055E66: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_8055E68: cyc -= 2; ADDS(r2, r2, 0xF0u);
L_8055E6A: cyc -= 2; ADDS(r3, r3, 0xA0u);
L_8055E6C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8055E6E: cyc -= 2; CMP(r5, r2);
L_8055E70: cyc -= 2; if (fc) goto L_8055E78;
L_8055E72: cyc -= 2; CMP(r0, r3);
L_8055E74: cyc -= 2; if (fc) goto L_8055E78;
L_8055E76: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8055E78: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8055E7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055E7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4072(void)
{
    REGS();
    switch (pc) {
    case 0x8055E80u: goto L_8055E80;
    case 0x8055E82u: goto L_8055E82;
    case 0x8055E84u: goto L_8055E84;
    case 0x8055E86u: goto L_8055E86;
    case 0x8055E88u: goto L_8055E88;
    case 0x8055E8Au: goto L_8055E8A;
    case 0x8055E8Cu: goto L_8055E8C;
    case 0x8055E8Eu: goto L_8055E8E;
    case 0x8055E90u: goto L_8055E90;
    case 0x8055E92u: goto L_8055E92;
    case 0x8055E94u: goto L_8055E94;
    case 0x8055E96u: goto L_8055E96;
    case 0x8055E98u: goto L_8055E98;
    case 0x8055E9Au: goto L_8055E9A;
    case 0x8055E9Cu: goto L_8055E9C;
    case 0x8055E9Eu: goto L_8055E9E;
    case 0x8055EA0u: goto L_8055EA0;
    case 0x8055EA2u: goto L_8055EA2;
    case 0x8055EA4u: goto L_8055EA4;
    default: goto bad;
    }
L_8055E80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055E82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8055E84: cyc -= 2; goto L_8055E9C;
L_8055E86: cyc -= 2; r0 = ldr16(r4 + 2);
L_8055E88: cyc -= 2; r1 = ldr16(r4 + 4);
L_8055E8A: cyc -= 2; r2 = ldr16(r4 + 6);
L_8055E8C: cyc -= 2; r3 = ldr16(r4 + 8);
L_8055E8E: cyc -= 2; r14 = 0x8054E92u;
L_8055E90: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8055E93u; pc = t & ~1u; goto out; }
L_8055E92: cyc -= 2; CMP(r0, 0x0u);
L_8055E94: cyc -= 2; if (fz) goto L_8055E9A;
L_8055E96: cyc -= 2; r0 = ldr16(r4 + 0);
L_8055E98: cyc -= 2; goto L_8055EA4;
L_8055E9A: cyc -= 2; ADDS(r4, r4, 0xAu);
L_8055E9C: cyc -= 2; r0 = ldr16(r4 + 0);
L_8055E9E: cyc -= 2; CMP(r0, 0xFFu);
L_8055EA0: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055E86u; goto out; } goto L_8055E86; }
L_8055EA2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8055EA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055EA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4073(void)
{
    REGS();
    switch (pc) {
    case 0x8055EA8u: goto L_8055EA8;
    case 0x8055EAAu: goto L_8055EAA;
    case 0x8055EACu: goto L_8055EAC;
    case 0x8055EAEu: goto L_8055EAE;
    case 0x8055EB0u: goto L_8055EB0;
    case 0x8055EB2u: goto L_8055EB2;
    case 0x8055EB4u: goto L_8055EB4;
    case 0x8055EB6u: goto L_8055EB6;
    case 0x8055EB8u: goto L_8055EB8;
    case 0x8055EBAu: goto L_8055EBA;
    case 0x8055EBCu: goto L_8055EBC;
    case 0x8055EBEu: goto L_8055EBE;
    case 0x8055EC0u: goto L_8055EC0;
    case 0x8055EC2u: goto L_8055EC2;
    case 0x8055EC4u: goto L_8055EC4;
    case 0x8055EC6u: goto L_8055EC6;
    case 0x8055EC8u: goto L_8055EC8;
    case 0x8055ECAu: goto L_8055ECA;
    case 0x8055ECCu: goto L_8055ECC;
    case 0x8055ECEu: goto L_8055ECE;
    case 0x8055ED0u: goto L_8055ED0;
    case 0x8055ED2u: goto L_8055ED2;
    case 0x8055ED4u: goto L_8055ED4;
    case 0x8055ED6u: goto L_8055ED6;
    default: goto bad;
    }
L_8055EA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055EAA: cyc -= 2; r14 = 0x805DEAEu;
L_8055EAC: cyc -= 2; { u32 t = r14 + 858; r14 = 0x8055EAFu; pc = t & ~1u; goto out; }
L_8055EAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055EB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055EB2: cyc -= 2; r14 = 0x805DEB6u;
L_8055EB4: cyc -= 2; { u32 t = r14 + 850; r14 = 0x8055EB7u; pc = t & ~1u; goto out; }
L_8055EB6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055EB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055EBA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8055EBC: cyc -= 2; SUBS(r2, 0u, r2);
L_8055EBE: cyc -= 2; r0 = 0x2000050u;
L_8055EC0: cyc -= 2; r1 = rd8(r0 + 0);
L_8055EC2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8055EC4: cyc -= 2; r0 &= r1; NZ(r0);
L_8055EC6: cyc -= 2; CMP(r0, 0x0u);
L_8055EC8: cyc -= 2; if (!fz) goto L_8055ED4;
L_8055ECA: cyc -= 2; r1 = 0x2000040u;
L_8055ECC: cyc -= 2; r0 = rd8(r1 + 0);
L_8055ECE: cyc -= 2; CMP(r0, 0x3u);
L_8055ED0: cyc -= 2; if (!fz) goto L_8055ED4;
L_8055ED2: cyc -= 2; r2 = rd8(r1 + 1);
L_8055ED4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8055ED6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055ED8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4074(void)
{
    REGS();
    switch (pc) {
    case 0x8055EE0u: goto L_8055EE0;
    case 0x8055EE2u: goto L_8055EE2;
    case 0x8055EE4u: goto L_8055EE4;
    case 0x8055EE6u: goto L_8055EE6;
    case 0x8055EE8u: goto L_8055EE8;
    case 0x8055EEAu: goto L_8055EEA;
    case 0x8055EECu: goto L_8055EEC;
    case 0x8055EEEu: goto L_8055EEE;
    case 0x8055EF0u: goto L_8055EF0;
    case 0x8055EF2u: goto L_8055EF2;
    default: goto bad;
    }
L_8055EE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055EE2: cyc -= 2; r2 = 0x2000050u;
L_8055EE4: cyc -= 2; r1 = rd8(r2 + 0);
L_8055EE6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8055EE8: cyc -= 2; r0 &= r1; NZ(r0);
L_8055EEA: cyc -= 2; CMP(r0, 0x0u);
L_8055EEC: cyc -= 2; if (fz) goto L_8055EF2;
L_8055EEE: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8055EF0: cyc -= 2; w8(r2 + 0, r0);
L_8055EF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055EF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4075(void)
{
    REGS();
    switch (pc) {
    case 0x8055EF8u: goto L_8055EF8;
    case 0x8055EFAu: goto L_8055EFA;
    case 0x8055EFCu: goto L_8055EFC;
    case 0x8055EFEu: goto L_8055EFE;
    case 0x8055F00u: goto L_8055F00;
    case 0x8055F02u: goto L_8055F02;
    case 0x8055F04u: goto L_8055F04;
    case 0x8055F06u: goto L_8055F06;
    case 0x8055F08u: goto L_8055F08;
    case 0x8055F0Au: goto L_8055F0A;
    default: goto bad;
    }
L_8055EF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055EFA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8055EFC: cyc -= 2; r0 = 0x3000BF0u;
L_8055EFE: cyc -= 2; r1 = ldr32(r0 + 48);
L_8055F00: cyc -= 2; CMP(r1, 0x0u);
L_8055F02: cyc -= 2; if (fz) { pc = 0x8055F10u; goto out; }
L_8055F04: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8055F06: cyc -= 2; r14 = 0x8055F0Au;
L_8055F08: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8055F0Bu; pc = t & ~1u; goto out; }
L_8055F0A: cyc -= 2; { pc = 0x8055F16u; goto out; }
    pc = 0x8055F0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4076(void)
{
    REGS();
    switch (pc) {
    case 0x8055F10u: goto L_8055F10;
    case 0x8055F12u: goto L_8055F12;
    case 0x8055F14u: goto L_8055F14;
    case 0x8055F16u: goto L_8055F16;
    case 0x8055F18u: goto L_8055F18;
    case 0x8055F1Au: goto L_8055F1A;
    case 0x8055F1Cu: goto L_8055F1C;
    case 0x8055F1Eu: goto L_8055F1E;
    case 0x8055F20u: goto L_8055F20;
    case 0x8055F22u: goto L_8055F22;
    case 0x8055F24u: goto L_8055F24;
    case 0x8055F26u: goto L_8055F26;
    case 0x8055F28u: goto L_8055F28;
    case 0x8055F2Au: goto L_8055F2A;
    case 0x8055F2Cu: goto L_8055F2C;
    case 0x8055F2Eu: goto L_8055F2E;
    case 0x8055F30u: goto L_8055F30;
    case 0x8055F32u: goto L_8055F32;
    case 0x8055F34u: goto L_8055F34;
    case 0x8055F36u: goto L_8055F36;
    case 0x8055F38u: goto L_8055F38;
    case 0x8055F3Au: goto L_8055F3A;
    case 0x8055F3Cu: goto L_8055F3C;
    default: goto bad;
    }
L_8055F10: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8055F12: cyc -= 2; r14 = 0x8055F16u;
L_8055F14: cyc -= 2; { u32 t = r14 + 86; r14 = 0x8055F17u; pc = t & ~1u; goto out; }
L_8055F16: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055F18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8055F1A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8055F1C: cyc -= 2; r14 = 0x8055F20u;
L_8055F1E: cyc -= 2; { u32 t = r14 + 76; r14 = 0x8055F21u; pc = t & ~1u; goto out; }
L_8055F20: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8055F22: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8055F24: cyc -= 2; r2 = 0x36u; NZ(r2);
L_8055F26: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8055F28: cyc -= 2; ADDS(r0, r0, r1);
L_8055F2A: cyc -= 2; r1 = 0x3000BF0u;
L_8055F2C: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8055F2E: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8055F30: cyc -= 2; SUBS(r0, r0, r1);
L_8055F32: cyc -= 2; CMP(r0, 0x58u);
L_8055F34: cyc -= 2; if (fz || fn != fv) goto L_8055F3C;
L_8055F36: cyc -= 2; r1 = 0x2000050u;
L_8055F38: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055F3A: cyc -= 2; w8(r1 + 7, r0);
L_8055F3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055F3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4077(void)
{
    REGS();
    switch (pc) {
    case 0x8055F48u: goto L_8055F48;
    case 0x8055F4Au: goto L_8055F4A;
    case 0x8055F4Cu: goto L_8055F4C;
    case 0x8055F4Eu: goto L_8055F4E;
    case 0x8055F50u: goto L_8055F50;
    case 0x8055F52u: goto L_8055F52;
    case 0x8055F54u: goto L_8055F54;
    case 0x8055F56u: goto L_8055F56;
    case 0x8055F58u: goto L_8055F58;
    case 0x8055F5Au: goto L_8055F5A;
    case 0x8055F5Cu: goto L_8055F5C;
    case 0x8055F5Eu: goto L_8055F5E;
    case 0x8055F60u: goto L_8055F60;
    case 0x8055F62u: goto L_8055F62;
    case 0x8055F64u: goto L_8055F64;
    default: goto bad;
    }
L_8055F48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055F4A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8055F4C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8055F4E: cyc -= 2; r14 = 0x8055F52u;
L_8055F50: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8055F53u; pc = t & ~1u; goto out; }
L_8055F52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055F54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8055F56: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8055F58: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8055F5A: cyc -= 2; r14 = 0x8055F5Eu;
L_8055F5C: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8055F5Fu; pc = t & ~1u; goto out; }
L_8055F5E: cyc -= 2; r0 = 0x2000050u;
L_8055F60: cyc -= 2; w8(r0 + 6, r4);
L_8055F62: cyc -= 2; w8(r0 + 7, r5);
L_8055F64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4078(void)
{
    REGS();
    switch (pc) {
    case 0x8055F6Cu: goto L_8055F6C;
    case 0x8055F6Eu: goto L_8055F6E;
    case 0x8055F70u: goto L_8055F70;
    case 0x8055F72u: goto L_8055F72;
    case 0x8055F74u: goto L_8055F74;
    case 0x8055F76u: goto L_8055F76;
    case 0x8055F78u: goto L_8055F78;
    case 0x8055F7Au: goto L_8055F7A;
    case 0x8055F7Cu: goto L_8055F7C;
    case 0x8055F7Eu: goto L_8055F7E;
    case 0x8055F80u: goto L_8055F80;
    case 0x8055F82u: goto L_8055F82;
    case 0x8055F84u: goto L_8055F84;
    case 0x8055F86u: goto L_8055F86;
    case 0x8055F88u: goto L_8055F88;
    case 0x8055F8Au: goto L_8055F8A;
    case 0x8055F8Cu: goto L_8055F8C;
    case 0x8055F8Eu: goto L_8055F8E;
    case 0x8055F90u: goto L_8055F90;
    case 0x8055F92u: goto L_8055F92;
    default: goto bad;
    }
L_8055F6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8055F6E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8055F70: cyc -= 2; r4 = 0x2000050u;
L_8055F72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8055F74: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8055F76: cyc -= 2; r14 = 0x801CF7Au;
L_8055F78: cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8055F7Bu; pc = t & ~1u; goto out; }
L_8055F7A: cyc -= 2; w16(r4 + 8, r5);
L_8055F7C: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8055F7E: cyc -= 2; w8(r4 + 2, r0);
L_8055F80: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8055F82: cyc -= 2; w8(r4 + 4, r0);
L_8055F84: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8055F86: cyc -= 2; w8(r4 + 5, r0);
L_8055F88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8055F8A: cyc -= 2; w8(r4 + 6, r1);
L_8055F8C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8055F8E: cyc -= 2; w8(r4 + 7, r0);
L_8055F90: cyc -= 2; w8(r4 + 0, r1);
L_8055F92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055F94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4079(void)
{
    REGS();
    switch (pc) {
    case 0x8055F98u: goto L_8055F98;
    case 0x8055F9Au: goto L_8055F9A;
    case 0x8055F9Cu: goto L_8055F9C;
    case 0x8055F9Eu: goto L_8055F9E;
    case 0x8055FA0u: goto L_8055FA0;
    case 0x8055FA2u: goto L_8055FA2;
    case 0x8055FA4u: goto L_8055FA4;
    case 0x8055FA6u: goto L_8055FA6;
    case 0x8055FA8u: goto L_8055FA8;
    case 0x8055FAAu: goto L_8055FAA;
    case 0x8055FACu: goto L_8055FAC;
    case 0x8055FAEu: goto L_8055FAE;
    case 0x8055FB0u: goto L_8055FB0;
    case 0x8055FB2u: goto L_8055FB2;
    case 0x8055FB4u: goto L_8055FB4;
    case 0x8055FB6u: goto L_8055FB6;
    case 0x8055FB8u: goto L_8055FB8;
    case 0x8055FBAu: goto L_8055FBA;
    case 0x8055FBCu: goto L_8055FBC;
    case 0x8055FBEu: goto L_8055FBE;
    case 0x8055FC0u: goto L_8055FC0;
    case 0x8055FC2u: goto L_8055FC2;
    default: goto bad;
    }
L_8055F98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8055F9A: cyc -= 2; r0 = 0x2000050u;
L_8055F9C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_8055F9E: cyc -= 2; r14 = 0x801CFA2u;
L_8055FA0: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x8055FA3u; pc = t & ~1u; goto out; }
L_8055FA2: cyc -= 2; r0 = 0x2022780u;
L_8055FA4: cyc -= 2; r1 = 0xA8u; NZ(r1);
L_8055FA6: cyc -= 2; r14 = 0x801CFAAu;
L_8055FA8: cyc -= 2; { u32 t = r14 + 1726; r14 = 0x8055FABu; pc = t & ~1u; goto out; }
L_8055FAA: cyc -= 2; r0 = 0x2036A40u;
L_8055FAC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8055FAE: cyc -= 2; r14 = 0x801CFB2u;
L_8055FB0: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x8055FB3u; pc = t & ~1u; goto out; }
L_8055FB2: cyc -= 2; r0 = 0x2036A38u;
L_8055FB4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8055FB6: cyc -= 2; r14 = 0x801CFBAu;
L_8055FB8: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8055FBBu; pc = t & ~1u; goto out; }
L_8055FBA: cyc -= 2; r0 = 0x2000040u;
L_8055FBC: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8055FBE: cyc -= 2; r14 = 0x801CFC2u;
L_8055FC0: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8055FC3u; pc = t & ~1u; goto out; }
L_8055FC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055FC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4080(void)
{
    REGS();
    switch (pc) {
    case 0x8055FD8u: goto L_8055FD8;
    case 0x8055FDAu: goto L_8055FDA;
    case 0x8055FDCu: goto L_8055FDC;
    case 0x8055FDEu: goto L_8055FDE;
    case 0x8055FE0u: goto L_8055FE0;
    case 0x8055FE2u: goto L_8055FE2;
    case 0x8055FE4u: goto L_8055FE4;
    case 0x8055FE6u: goto L_8055FE6;
    case 0x8055FE8u: goto L_8055FE8;
    case 0x8055FEAu: goto L_8055FEA;
    case 0x8055FECu: goto L_8055FEC;
    case 0x8055FEEu: goto L_8055FEE;
    case 0x8055FF0u: goto L_8055FF0;
    case 0x8055FF2u: goto L_8055FF2;
    case 0x8055FF4u: goto L_8055FF4;
    case 0x8055FF6u: goto L_8055FF6;
    case 0x8055FF8u: goto L_8055FF8;
    case 0x8055FFAu: goto L_8055FFA;
    case 0x8055FFCu: goto L_8055FFC;
    case 0x8055FFEu: goto L_8055FFE;
    case 0x8056000u: goto L_8056000;
    default: goto bad;
    }
L_8055FD8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8055FDA: cyc -= 2; r0 = 0x2000050u;
L_8055FDC: cyc -= 2; r0 = rd8(r0 + 0);
L_8055FDE: cyc -= 2; CMP(r0, 0x1u);
L_8055FE0: cyc -= 2; if (!fz) goto L_8055FF0;
L_8055FE2: cyc -= 2; r0 = 0x2022780u;
L_8055FE4: cyc -= 2; r1 = 0xA8u; NZ(r1);
L_8055FE6: cyc -= 2; r14 = 0x801CFEAu;
L_8055FE8: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8055FEBu; pc = t & ~1u; goto out; }
L_8055FEA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055FEC: cyc -= 2; r14 = 0x8055FF0u;
L_8055FEE: cyc -= 2; { u32 t = r14 + 88; r14 = 0x8055FF1u; pc = t & ~1u; goto out; }
L_8055FF0: cyc -= 2; r2 = 0x2022780u;
L_8055FF2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8055FF4: cyc -= 2; ADDS(r1, r1, 0x8Au);
L_8055FF6: cyc -= 2; r0 = rd8(r1 + 0);
L_8055FF8: cyc -= 2; CMP(r0, 0x0u);
L_8055FFA: cyc -= 2; if (fz) { pc = 0x805600Cu; goto out; }
L_8055FFC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8055FFE: cyc -= 2; w8(r1 + 0, r0);
L_8056000: cyc -= 2; { pc = 0x8056022u; goto out; }
    pc = 0x8056002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4081(void)
{
    REGS();
    switch (pc) {
    case 0x805600Cu: goto L_805600C;
    case 0x805600Eu: goto L_805600E;
    case 0x8056010u: goto L_8056010;
    case 0x8056012u: goto L_8056012;
    case 0x8056014u: goto L_8056014;
    case 0x8056016u: goto L_8056016;
    case 0x8056018u: goto L_8056018;
    case 0x805601Au: goto L_805601A;
    case 0x805601Cu: goto L_805601C;
    case 0x805601Eu: goto L_805601E;
    case 0x8056020u: goto L_8056020;
    case 0x8056022u: goto L_8056022;
    case 0x8056024u: goto L_8056024;
    case 0x8056026u: goto L_8056026;
    case 0x8056028u: goto L_8056028;
    case 0x805602Au: goto L_805602A;
    case 0x805602Cu: goto L_805602C;
    case 0x805602Eu: goto L_805602E;
    case 0x8056030u: goto L_8056030;
    case 0x8056032u: goto L_8056032;
    case 0x8056034u: goto L_8056034;
    case 0x8056036u: goto L_8056036;
    case 0x8056038u: goto L_8056038;
    case 0x805603Au: goto L_805603A;
    case 0x805603Cu: goto L_805603C;
    case 0x805603Eu: goto L_805603E;
    default: goto bad;
    }
L_805600C: cyc -= 2; r5 = 0x8107324u;
L_805600E: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8056010: cyc -= 2; ADDS(r4, r4, 0x88u);
L_8056012: cyc -= 2; r0 = rd8(r4 + 0);
L_8056014: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8056016: cyc -= 2; ADDS(r0, r0, r5);
L_8056018: cyc -= 2; r0 = ldr32(r0 + 0);
L_805601A: cyc -= 2; r14 = 0x800001Eu;
L_805601C: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x805601Fu; pc = t & ~1u; goto out; }
L_805601E: cyc -= 2; CMP(r0, 0x0u);
L_8056020: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8056012u; goto out; } goto L_8056012; }
L_8056022: cyc -= 2; r0 = 0x2022780u;
L_8056024: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8056026: cyc -= 2; ADDS(r1, r1, 0x9Du);
L_8056028: cyc -= 2; r0 = rd8(r1 + 0);
L_805602A: cyc -= 2; CMP(r0, 0x0u);
L_805602C: cyc -= 2; if (fz) goto L_8056036;
L_805602E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056030: cyc -= 2; w8(r1 + 0, r0);
L_8056032: cyc -= 2; r14 = 0x8056036u;
L_8056034: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x8056037u; pc = t & ~1u; goto out; }
L_8056036: cyc -= 2; r14 = 0x805603Au;
L_8056038: cyc -= 2; { u32 t = r14 + 1942; r14 = 0x805603Bu; pc = t & ~1u; goto out; }
L_805603A: cyc -= 2; r14 = 0x805603Eu;
L_805603C: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x805603Fu; pc = t & ~1u; goto out; }
L_805603E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4082(void)
{
    REGS();
    switch (pc) {
    case 0x8056048u: goto L_8056048;
    case 0x805604Au: goto L_805604A;
    case 0x805604Cu: goto L_805604C;
    case 0x805604Eu: goto L_805604E;
    case 0x8056050u: goto L_8056050;
    case 0x8056052u: goto L_8056052;
    case 0x8056054u: goto L_8056054;
    case 0x8056056u: goto L_8056056;
    default: goto bad;
    }
L_8056048: cyc -= 2; r1 = 0x2022780u;
L_805604A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_805604C: cyc -= 2; ADDS(r2, r2, 0x88u);
L_805604E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8056050: cyc -= 2; w8(r2 + 0, r0);
L_8056052: cyc -= 2; ADDS(r1, r1, 0x89u);
L_8056054: cyc -= 2; w8(r1 + 0, r3);
L_8056056: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8056058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4083(void)
{
    REGS();
    switch (pc) {
    case 0x805605Cu: goto L_805605C;
    case 0x805605Eu: goto L_805605E;
    case 0x8056060u: goto L_8056060;
    case 0x8056062u: goto L_8056062;
    case 0x8056064u: goto L_8056064;
    case 0x8056066u: goto L_8056066;
    default: goto bad;
    }
L_805605C: cyc -= 2; r0 = 0x2022780u;
L_805605E: cyc -= 2; ADDS(r0, r0, 0x99u);
L_8056060: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8056062: cyc -= 2; w8(r0 + 0, r1);
L_8056064: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056066: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8056068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4084(void)
{
    REGS();
    switch (pc) {
    case 0x805606Cu: goto L_805606C;
    case 0x805606Eu: goto L_805606E;
    case 0x8056070u: goto L_8056070;
    case 0x8056072u: goto L_8056072;
    case 0x8056074u: goto L_8056074;
    case 0x8056076u: goto L_8056076;
    case 0x8056078u: goto L_8056078;
    case 0x805607Au: goto L_805607A;
    case 0x805607Cu: goto L_805607C;
    case 0x805607Eu: goto L_805607E;
    case 0x8056080u: goto L_8056080;
    case 0x8056082u: goto L_8056082;
    case 0x8056084u: goto L_8056084;
    case 0x8056086u: goto L_8056086;
    case 0x8056088u: goto L_8056088;
    case 0x805608Au: goto L_805608A;
    case 0x805608Cu: goto L_805608C;
    case 0x805608Eu: goto L_805608E;
    case 0x8056090u: goto L_8056090;
    case 0x8056092u: goto L_8056092;
    case 0x8056094u: goto L_8056094;
    case 0x8056096u: goto L_8056096;
    case 0x8056098u: goto L_8056098;
    case 0x805609Au: goto L_805609A;
    case 0x805609Cu: goto L_805609C;
    case 0x805609Eu: goto L_805609E;
    case 0x80560A0u: goto L_80560A0;
    case 0x80560A2u: goto L_80560A2;
    case 0x80560A4u: goto L_80560A4;
    case 0x80560A6u: goto L_80560A6;
    case 0x80560A8u: goto L_80560A8;
    case 0x80560AAu: goto L_80560AA;
    case 0x80560ACu: goto L_80560AC;
    case 0x80560AEu: goto L_80560AE;
    case 0x80560B0u: goto L_80560B0;
    case 0x80560B2u: goto L_80560B2;
    case 0x80560B4u: goto L_80560B4;
    case 0x80560B6u: goto L_80560B6;
    case 0x80560B8u: goto L_80560B8;
    case 0x80560BAu: goto L_80560BA;
    case 0x80560BCu: goto L_80560BC;
    case 0x80560BEu: goto L_80560BE;
    case 0x80560C0u: goto L_80560C0;
    case 0x80560C2u: goto L_80560C2;
    case 0x80560C4u: goto L_80560C4;
    case 0x80560C6u: goto L_80560C6;
    case 0x80560C8u: goto L_80560C8;
    case 0x80560CAu: goto L_80560CA;
    case 0x80560CCu: goto L_80560CC;
    case 0x80560CEu: goto L_80560CE;
    case 0x80560D0u: goto L_80560D0;
    case 0x80560D2u: goto L_80560D2;
    case 0x80560D4u: goto L_80560D4;
    case 0x80560D6u: goto L_80560D6;
    case 0x80560D8u: goto L_80560D8;
    case 0x80560DAu: goto L_80560DA;
    case 0x80560DCu: goto L_80560DC;
    case 0x80560DEu: goto L_80560DE;
    case 0x80560E0u: goto L_80560E0;
    case 0x80560E2u: goto L_80560E2;
    case 0x80560E4u: goto L_80560E4;
    case 0x80560E6u: goto L_80560E6;
    case 0x80560E8u: goto L_80560E8;
    case 0x80560EAu: goto L_80560EA;
    case 0x80560ECu: goto L_80560EC;
    case 0x80560EEu: goto L_80560EE;
    case 0x80560F0u: goto L_80560F0;
    case 0x80560F2u: goto L_80560F2;
    case 0x80560F4u: goto L_80560F4;
    case 0x80560F6u: goto L_80560F6;
    case 0x80560F8u: goto L_80560F8;
    case 0x80560FAu: goto L_80560FA;
    case 0x80560FCu: goto L_80560FC;
    case 0x80560FEu: goto L_80560FE;
    case 0x8056100u: goto L_8056100;
    case 0x8056102u: goto L_8056102;
    case 0x8056104u: goto L_8056104;
    case 0x8056106u: goto L_8056106;
    case 0x8056108u: goto L_8056108;
    case 0x805610Au: goto L_805610A;
    case 0x805610Cu: goto L_805610C;
    case 0x805610Eu: goto L_805610E;
    case 0x8056110u: goto L_8056110;
    case 0x8056112u: goto L_8056112;
    case 0x8056114u: goto L_8056114;
    case 0x8056116u: goto L_8056116;
    default: goto bad;
    }
L_805606C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805606E: cyc -= 2; r0 = 0x2036A40u;
L_8056070: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8056072: cyc -= 2; r14 = 0x801D076u;
L_8056074: cyc -= 2; { u32 t = r14 + 1522; r14 = 0x8056077u; pc = t & ~1u; goto out; }
L_8056076: cyc -= 2; r0 = 0x2024030u;
L_8056078: cyc -= 2; r1 = 0x18u; NZ(r1);
L_805607A: cyc -= 2; r14 = 0x801D07Eu;
L_805607C: cyc -= 2; { u32 t = r14 + 1514; r14 = 0x805607Fu; pc = t & ~1u; goto out; }
L_805607E: cyc -= 2; r4 = 0x2022780u;
L_8056080: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056082: cyc -= 2; r1 = 0xA8u; NZ(r1);
L_8056084: cyc -= 2; r14 = 0x801D088u;
L_8056086: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8056089u; pc = t & ~1u; goto out; }
L_8056088: cyc -= 2; r0 = 0x2000050u;
L_805608A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805608C: cyc -= 2; r2 = 0x20u; NZ(r2);
L_805608E: cyc -= 2; r14 = 0x801D092u;
L_8056090: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8056093u; pc = t & ~1u; goto out; }
L_8056092: cyc -= 2; r0 = rd8(r4 + 2);
L_8056094: cyc -= 2; CMP(r0, 0x63u);
L_8056096: cyc -= 2; if (!fz) goto L_80560A0;
L_8056098: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805609A: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_805609C: cyc -= 2; r0 = rd8(r0 + 5);
L_805609E: cyc -= 2; w8(r4 + 2, r0);
L_80560A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80560A2: cyc -= 2; ADDS(r1, r1, 0x9Cu);
L_80560A4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80560A6: cyc -= 2; w8(r1 + 0, r0);
L_80560A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80560AA: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80560AC: cyc -= 2; r1 = ldr16(r4 + 8);
L_80560AE: cyc -= 2; r14 = 0x805E0B2u;
L_80560B0: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x80560B3u; pc = t & ~1u; goto out; }
L_80560B2: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80560B4: cyc -= 2; ADDS(r3, r3, 0x5Cu);
L_80560B6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80560B8: cyc -= 2; w8(r3 + 0, r0);
L_80560BA: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80560BC: cyc -= 2; w8(r3 + 1, r0);
L_80560BE: cyc -= 2; ADDS(r3, r3, 0x2u);
L_80560C0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80560C2: cyc -= 2; r0 = 0x2002A40u;
L_80560C4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80560C6: cyc -= 2; r1 = rd8(r0 + 0);
L_80560C8: cyc -= 2; CMP(r1, 0x0u);
L_80560CA: cyc -= 2; if (fz) goto L_80560E0;
L_80560CC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80560CE: cyc -= 2; w8(r3 + 0, r1);
L_80560D0: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80560D2: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80560D4: cyc -= 2; CMP(r2, 0x5u);
L_80560D6: cyc -= 2; if (fc && !fz) goto L_80560E0;
L_80560D8: cyc -= 2; ADDS(r0, r2, r4);
L_80560DA: cyc -= 2; r1 = rd8(r0 + 0);
L_80560DC: cyc -= 2; CMP(r1, 0x0u);
L_80560DE: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80560CEu; goto out; } goto L_80560CE; }
L_80560E0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80560E2: cyc -= 2; w8(r3 + 0, r0);
L_80560E4: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80560E6: cyc -= 2; w8(r3 + 1, r0);
L_80560E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80560EA: cyc -= 2; w8(r3 + 2, r0);
L_80560EC: cyc -= 2; r4 = 0x2022780u;
L_80560EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80560F0: cyc -= 2; r14 = 0x80560F4u;
L_80560F2: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80560F5u; pc = t & ~1u; goto out; }
L_80560F4: cyc -= 2; r0 = 0x810733Cu;
L_80560F6: cyc -= 2; w32(r4 + 44, r0);
L_80560F8: cyc -= 2; r0 = 0x2000D00u;
L_80560FA: cyc -= 2; w32(r4 + 88, r0);
L_80560FC: cyc -= 2; ADDS(r4, r4, 0x54u);
L_80560FE: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_8056100: cyc -= 2; w16(r4 + 0, r0);
L_8056102: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8056104: cyc -= 2; r14 = 0x8056108u;
L_8056106: cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8056109u; pc = t & ~1u; goto out; }
L_8056108: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805610A: cyc -= 2; r14 = 0x805610Eu;
L_805610C: cyc -= 2; { u32 t = r14 + 1590; r14 = 0x805610Fu; pc = t & ~1u; goto out; }
L_805610E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8056110: cyc -= 2; r14 = 0x8055114u;
L_8056112: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x8056115u; pc = t & ~1u; goto out; }
L_8056114: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056116: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4085(void)
{
    REGS();
    switch (pc) {
    case 0x8056134u: goto L_8056134;
    case 0x8056136u: goto L_8056136;
    case 0x8056138u: goto L_8056138;
    case 0x805613Au: goto L_805613A;
    case 0x805613Cu: goto L_805613C;
    case 0x805613Eu: goto L_805613E;
    case 0x8056140u: goto L_8056140;
    case 0x8056142u: goto L_8056142;
    case 0x8056144u: goto L_8056144;
    case 0x8056146u: goto L_8056146;
    case 0x8056148u: goto L_8056148;
    case 0x805614Au: goto L_805614A;
    case 0x805614Cu: goto L_805614C;
    case 0x805614Eu: goto L_805614E;
    case 0x8056150u: goto L_8056150;
    case 0x8056152u: goto L_8056152;
    case 0x8056154u: goto L_8056154;
    case 0x8056156u: goto L_8056156;
    case 0x8056158u: goto L_8056158;
    case 0x805615Au: goto L_805615A;
    case 0x805615Cu: goto L_805615C;
    case 0x805615Eu: goto L_805615E;
    case 0x8056160u: goto L_8056160;
    case 0x8056162u: goto L_8056162;
    case 0x8056164u: goto L_8056164;
    case 0x8056166u: goto L_8056166;
    case 0x8056168u: goto L_8056168;
    case 0x805616Au: goto L_805616A;
    case 0x805616Cu: goto L_805616C;
    case 0x805616Eu: goto L_805616E;
    case 0x8056170u: goto L_8056170;
    case 0x8056172u: goto L_8056172;
    default: goto bad;
    }
L_8056134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8056136: cyc -= 2; r4 = 0x2022780u;
L_8056138: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805613A: cyc -= 2; ADDS(r1, r1, 0x89u);
L_805613C: cyc -= 2; r0 = rd8(r1 + 0);
L_805613E: cyc -= 2; CMP(r0, 0x0u);
L_8056140: cyc -= 2; if (!fz) goto L_805615A;
L_8056142: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056144: cyc -= 2; w8(r1 + 0, r0);
L_8056146: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8056148: cyc -= 2; w8(r1 + 0, r0);
L_805614A: cyc -= 2; r0 = rd8(r4 + 3);
L_805614C: cyc -= 2; SUBS(r1, r1, 0x46u);
L_805614E: cyc -= 2; r1 = rd8(r1 + 0);
L_8056150: cyc -= 2; r14 = 0x8056154u;
L_8056152: cyc -= 2; { u32 t = r14 + 2460; r14 = 0x8056155u; pc = t & ~1u; goto out; }
L_8056154: cyc -= 2; r0 = 0x65u; NZ(r0);
L_8056156: cyc -= 2; r14 = 0x80A215Au;
L_8056158: cyc -= 2; { u32 t = r14 + 2342; r14 = 0x805615Bu; pc = t & ~1u; goto out; }
L_805615A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805615C: cyc -= 2; r14 = 0x8056160u;
L_805615E: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8056161u; pc = t & ~1u; goto out; }
L_8056160: cyc -= 2; CMP(r0, 0x0u);
L_8056162: cyc -= 2; if (fz) goto L_8056170;
L_8056164: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056166: cyc -= 2; ADDS(r1, r1, 0x99u);
L_8056168: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805616A: cyc -= 2; w8(r1 + 0, r0);
L_805616C: cyc -= 2; r14 = 0x8055170u;
L_805616E: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8056171u; pc = t & ~1u; goto out; }
L_8056170: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056172: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056174u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4086(void)
{
    REGS();
    switch (pc) {
    case 0x8056178u: goto L_8056178;
    case 0x805617Au: goto L_805617A;
    case 0x805617Cu: goto L_805617C;
    case 0x805617Eu: goto L_805617E;
    case 0x8056180u: goto L_8056180;
    case 0x8056182u: goto L_8056182;
    case 0x8056184u: goto L_8056184;
    case 0x8056186u: goto L_8056186;
    case 0x8056188u: goto L_8056188;
    case 0x805618Au: goto L_805618A;
    case 0x805618Cu: goto L_805618C;
    case 0x805618Eu: goto L_805618E;
    case 0x8056190u: goto L_8056190;
    case 0x8056192u: goto L_8056192;
    case 0x8056194u: goto L_8056194;
    case 0x8056196u: goto L_8056196;
    case 0x8056198u: goto L_8056198;
    case 0x805619Au: goto L_805619A;
    case 0x805619Cu: goto L_805619C;
    case 0x805619Eu: goto L_805619E;
    case 0x80561A0u: goto L_80561A0;
    case 0x80561A2u: goto L_80561A2;
    case 0x80561A4u: goto L_80561A4;
    case 0x80561A6u: goto L_80561A6;
    case 0x80561A8u: goto L_80561A8;
    case 0x80561AAu: goto L_80561AA;
    case 0x80561ACu: goto L_80561AC;
    case 0x80561AEu: goto L_80561AE;
    case 0x80561B0u: goto L_80561B0;
    case 0x80561B2u: goto L_80561B2;
    case 0x80561B4u: goto L_80561B4;
    case 0x80561B6u: goto L_80561B6;
    case 0x80561B8u: goto L_80561B8;
    default: goto bad;
    }
L_8056178: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805617A: cyc -= 2; r4 = 0x2022780u;
L_805617C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805617E: cyc -= 2; ADDS(r1, r1, 0x89u);
L_8056180: cyc -= 2; r0 = rd8(r1 + 0);
L_8056182: cyc -= 2; CMP(r0, 0x0u);
L_8056184: cyc -= 2; if (!fz) goto L_805619C;
L_8056186: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056188: cyc -= 2; w8(r1 + 0, r0);
L_805618A: cyc -= 2; ADDS(r1, r1, 0x10u);
L_805618C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805618E: cyc -= 2; w8(r1 + 0, r0);
L_8056190: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056192: cyc -= 2; r14 = 0x8056196u;
L_8056194: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x8056197u; pc = t & ~1u; goto out; }
L_8056196: cyc -= 2; r0 = 0x66u; NZ(r0);
L_8056198: cyc -= 2; r14 = 0x80A219Cu;
L_805619A: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x805619Du; pc = t & ~1u; goto out; }
L_805619C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805619E: cyc -= 2; SUBS(r0, 0u, r0);
L_80561A0: cyc -= 2; r14 = 0x80561A4u;
L_80561A2: cyc -= 2; { u32 t = r14 + 1668; r14 = 0x80561A5u; pc = t & ~1u; goto out; }
L_80561A4: cyc -= 2; CMP(r0, 0x0u);
L_80561A6: cyc -= 2; if (fz) goto L_80561B6;
L_80561A8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80561AA: cyc -= 2; ADDS(r1, r1, 0x99u);
L_80561AC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80561AE: cyc -= 2; w8(r1 + 0, r0);
L_80561B0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80561B2: cyc -= 2; r14 = 0x80551B6u;
L_80561B4: cyc -= 2; { u32 t = r14 + 3730; r14 = 0x80561B7u; pc = t & ~1u; goto out; }
L_80561B6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80561B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80561BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4087(void)
{
    REGS();
    switch (pc) {
    case 0x80561C0u: goto L_80561C0;
    case 0x80561C2u: goto L_80561C2;
    case 0x80561C4u: goto L_80561C4;
    case 0x80561C6u: goto L_80561C6;
    case 0x80561C8u: goto L_80561C8;
    case 0x80561CAu: goto L_80561CA;
    case 0x80561CCu: goto L_80561CC;
    case 0x80561CEu: goto L_80561CE;
    case 0x80561D0u: goto L_80561D0;
    default: goto bad;
    }
L_80561C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80561C2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80561C4: cyc -= 2; r14 = 0x80561C8u;
L_80561C6: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x80561C9u; pc = t & ~1u; goto out; }
L_80561C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80561CA: cyc -= 2; r14 = 0x80551CEu;
L_80561CC: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80561CFu; pc = t & ~1u; goto out; }
L_80561CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80561D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80561D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4088(void)
{
    REGS();
    switch (pc) {
    case 0x80561D4u: goto L_80561D4;
    case 0x80561D6u: goto L_80561D6;
    case 0x80561D8u: goto L_80561D8;
    case 0x80561DAu: goto L_80561DA;
    case 0x80561DCu: goto L_80561DC;
    case 0x80561DEu: goto L_80561DE;
    case 0x80561E0u: goto L_80561E0;
    case 0x80561E2u: goto L_80561E2;
    case 0x80561E4u: goto L_80561E4;
    case 0x80561E6u: goto L_80561E6;
    case 0x80561E8u: goto L_80561E8;
    case 0x80561EAu: goto L_80561EA;
    case 0x80561ECu: goto L_80561EC;
    case 0x80561EEu: goto L_80561EE;
    case 0x80561F0u: goto L_80561F0;
    case 0x80561F2u: goto L_80561F2;
    case 0x80561F4u: goto L_80561F4;
    case 0x80561F6u: goto L_80561F6;
    case 0x80561F8u: goto L_80561F8;
    default: goto bad;
    }
L_80561D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80561D6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80561D8: cyc -= 2; r14 = 0x80561DCu;
L_80561DA: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x80561DDu; pc = t & ~1u; goto out; }
L_80561DC: cyc -= 2; r2 = 0x8107350u;
L_80561DE: cyc -= 2; r0 = 0x2022780u;
L_80561E0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80561E2: cyc -= 2; ADDS(r1, r1, 0x89u);
L_80561E4: cyc -= 2; r1 = rd8(r1 + 0);
L_80561E6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80561E8: cyc -= 2; ADDS(r1, r1, r2);
L_80561EA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80561EC: cyc -= 2; r14 = 0x80001F0u;
L_80561EE: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x80561F1u; pc = t & ~1u; goto out; }
L_80561F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80561F2: cyc -= 2; r14 = 0x80561F6u;
L_80561F4: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x80561F7u; pc = t & ~1u; goto out; }
L_80561F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80561F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80561FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4089(void)
{
    REGS();
    switch (pc) {
    case 0x8056204u: goto L_8056204;
    case 0x8056206u: goto L_8056206;
    case 0x8056208u: goto L_8056208;
    case 0x805620Au: goto L_805620A;
    case 0x805620Cu: goto L_805620C;
    case 0x805620Eu: goto L_805620E;
    case 0x8056210u: goto L_8056210;
    case 0x8056212u: goto L_8056212;
    case 0x8056214u: goto L_8056214;
    case 0x8056216u: goto L_8056216;
    case 0x8056218u: goto L_8056218;
    case 0x805621Au: goto L_805621A;
    case 0x805621Cu: goto L_805621C;
    case 0x805621Eu: goto L_805621E;
    case 0x8056220u: goto L_8056220;
    case 0x8056222u: goto L_8056222;
    case 0x8056224u: goto L_8056224;
    case 0x8056226u: goto L_8056226;
    case 0x8056228u: goto L_8056228;
    case 0x805622Au: goto L_805622A;
    default: goto bad;
    }
L_8056204: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8056206: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8056208: cyc -= 2; r4 = 0x2022780u;
L_805620A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805620C: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805620E: cyc -= 2; r1 = rd8(r0 + 0);
L_8056210: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8056212: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8056214: cyc -= 2; r0 &= r1; NZ(r0);
L_8056216: cyc -= 2; CMP(r0, 0x0u);
L_8056218: cyc -= 2; if (!fz) { pc = 0x8056230u; goto out; }
L_805621A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805621C: cyc -= 2; ADDS(r0, r0, 0x99u);
L_805621E: cyc -= 2; r0 = rd8(r0 + 0);
L_8056220: cyc -= 2; CMP(r0, 0x0u);
L_8056222: cyc -= 2; if (!fz) { pc = 0x8056236u; goto out; }
L_8056224: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8056226: cyc -= 2; r14 = 0x805522Au;
L_8056228: cyc -= 2; { u32 t = r14 + 3614; r14 = 0x805622Bu; pc = t & ~1u; goto out; }
L_805622A: cyc -= 2; { pc = 0x8056236u; goto out; }
    pc = 0x805622Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4090(void)
{
    REGS();
    switch (pc) {
    case 0x8056230u: goto L_8056230;
    case 0x8056232u: goto L_8056232;
    case 0x8056234u: goto L_8056234;
    case 0x8056236u: goto L_8056236;
    case 0x8056238u: goto L_8056238;
    case 0x805623Au: goto L_805623A;
    case 0x805623Cu: goto L_805623C;
    case 0x805623Eu: goto L_805623E;
    case 0x8056240u: goto L_8056240;
    case 0x8056242u: goto L_8056242;
    case 0x8056244u: goto L_8056244;
    case 0x8056246u: goto L_8056246;
    case 0x8056248u: goto L_8056248;
    case 0x805624Au: goto L_805624A;
    case 0x805624Cu: goto L_805624C;
    case 0x805624Eu: goto L_805624E;
    case 0x8056250u: goto L_8056250;
    case 0x8056252u: goto L_8056252;
    case 0x8056254u: goto L_8056254;
    case 0x8056256u: goto L_8056256;
    case 0x8056258u: goto L_8056258;
    case 0x805625Au: goto L_805625A;
    case 0x805625Cu: goto L_805625C;
    case 0x805625Eu: goto L_805625E;
    case 0x8056260u: goto L_8056260;
    case 0x8056262u: goto L_8056262;
    case 0x8056264u: goto L_8056264;
    case 0x8056266u: goto L_8056266;
    case 0x8056268u: goto L_8056268;
    case 0x805626Au: goto L_805626A;
    case 0x805626Cu: goto L_805626C;
    case 0x805626Eu: goto L_805626E;
    case 0x8056270u: goto L_8056270;
    case 0x8056272u: goto L_8056272;
    case 0x8056274u: goto L_8056274;
    case 0x8056276u: goto L_8056276;
    case 0x8056278u: goto L_8056278;
    case 0x805627Au: goto L_805627A;
    case 0x805627Cu: goto L_805627C;
    case 0x805627Eu: goto L_805627E;
    case 0x8056280u: goto L_8056280;
    case 0x8056282u: goto L_8056282;
    case 0x8056284u: goto L_8056284;
    case 0x8056286u: goto L_8056286;
    case 0x8056288u: goto L_8056288;
    case 0x805628Au: goto L_805628A;
    case 0x805628Cu: goto L_805628C;
    case 0x805628Eu: goto L_805628E;
    case 0x8056290u: goto L_8056290;
    case 0x8056292u: goto L_8056292;
    case 0x8056294u: goto L_8056294;
    case 0x8056296u: goto L_8056296;
    case 0x8056298u: goto L_8056298;
    case 0x805629Au: goto L_805629A;
    case 0x805629Cu: goto L_805629C;
    case 0x805629Eu: goto L_805629E;
    case 0x80562A0u: goto L_80562A0;
    case 0x80562A2u: goto L_80562A2;
    case 0x80562A4u: goto L_80562A4;
    case 0x80562A6u: goto L_80562A6;
    case 0x80562A8u: goto L_80562A8;
    case 0x80562AAu: goto L_80562AA;
    case 0x80562ACu: goto L_80562AC;
    case 0x80562AEu: goto L_80562AE;
    case 0x80562B0u: goto L_80562B0;
    case 0x80562B2u: goto L_80562B2;
    case 0x80562B4u: goto L_80562B4;
    case 0x80562B6u: goto L_80562B6;
    case 0x80562B8u: goto L_80562B8;
    case 0x80562BAu: goto L_80562BA;
    case 0x80562BCu: goto L_80562BC;
    case 0x80562BEu: goto L_80562BE;
    default: goto bad;
    }
L_8056230: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8056232: cyc -= 2; ADDS(r0, r0, 0x89u);
L_8056234: cyc -= 2; w8(r0 + 0, r3);
L_8056236: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8056238: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805623A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805623C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805623E: cyc -= 2; ADDS(r1, r1, 0x95u);
L_8056240: cyc -= 2; r0 = rd8(r1 + 0);
L_8056242: cyc -= 2; CMP(r0, 0x0u);
L_8056244: cyc -= 2; if (fz) goto L_805624C;
L_8056246: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8056248: cyc -= 2; w8(r1 + 0, r0);
L_805624A: cyc -= 2; { pc = 0x80562CEu; goto out; }
L_805624C: cyc -= 2; r0 = 0x3000FF0u;
L_805624E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8056250: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8056252: cyc -= 2; r0 &= r1; NZ(r0);
L_8056254: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8056256: cyc -= 2; CMP(r0, 0x0u);
L_8056258: cyc -= 2; if (fz) goto L_805625C;
L_805625A: cyc -= 2; r2 = 0x8u; NZ(r2);
L_805625C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805625E: cyc -= 2; ADDS(r1, r1, 0x92u);
L_8056260: cyc -= 2; r0 = rd8(r1 + 0);
L_8056262: cyc -= 2; SUBS(r0, r0, r2);
L_8056264: cyc -= 2; w8(r1 + 0, r0);
L_8056266: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8056268: cyc -= 2; ADDS(r7, r1, 0x0u);
L_805626A: cyc -= 2; CMP(r0, 0x0u);
L_805626C: cyc -= 2; if (!fz && fn == fv) { pc = 0x80562CEu; goto out; }
L_805626E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8056270: cyc -= 2; r2 = 0x8107368u;
L_8056272: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8056274: cyc -= 2; r0 = rd8(r4 + 2);
L_8056276: cyc -= 2; ADDS(r0, r0, r2);
L_8056278: cyc -= 2; r0 = rd8(r0 + 0);
L_805627A: cyc -= 2; r3 = rd8(r1 + 0);
L_805627C: cyc -= 2; ADDS(r0, r0, r3);
L_805627E: cyc -= 2; w8(r1 + 0, r0);
L_8056280: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8056282: cyc -= 2; CMP(r0, 0x0u);
L_8056284: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8056272u; goto out; } goto L_8056272; }
L_8056286: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8056288: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805628A: cyc -= 2; r14 = 0x805628Eu;
L_805628C: cyc -= 2; { u32 t = r14 + 66; r14 = 0x805628Fu; pc = t & ~1u; goto out; }
L_805628E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8056290: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8056292: cyc -= 2; CMP(r1, 0x0u);
L_8056294: cyc -= 2; if (fz) goto L_80562B2;
L_8056296: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056298: cyc -= 2; ADDS(r0, r0, 0x95u);
L_805629A: cyc -= 2; r0 = rd8(r0 + 0);
L_805629C: cyc -= 2; CMP(r0, 0x0u);
L_805629E: cyc -= 2; if (!fz) goto L_80562B2;
L_80562A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80562A2: cyc -= 2; ADDS(r0, r0, 0x8Au);
L_80562A4: cyc -= 2; r0 = rd8(r0 + 0);
L_80562A6: cyc -= 2; CMP(r0, 0x0u);
L_80562A8: cyc -= 2; if (!fz) goto L_80562B2;
L_80562AA: cyc -= 2; ADDS(r6, r6, r1);
L_80562AC: cyc -= 2; SUBS(r5, r5, 0x1u);
L_80562AE: cyc -= 2; CMP(r5, 0x0u);
L_80562B0: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8056288u; goto out; } goto L_8056288; }
L_80562B2: cyc -= 2; CMP(r6, 0x0u);
L_80562B4: cyc -= 2; if (fz) { pc = 0x80562CCu; goto out; }
L_80562B6: cyc -= 2; r0 = 0x2022780u;
L_80562B8: cyc -= 2; ADDS(r0, r0, 0x9Du);
L_80562BA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80562BC: cyc -= 2; w8(r0 + 0, r1);
L_80562BE: cyc -= 2; { pc = 0x80562CEu; goto out; }
    pc = 0x80562C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4091(void)
{
    REGS();
    switch (pc) {
    case 0x80562CCu: goto L_80562CC;
    case 0x80562CEu: goto L_80562CE;
    case 0x80562D0u: goto L_80562D0;
    case 0x80562D2u: goto L_80562D2;
    case 0x80562D4u: goto L_80562D4;
    case 0x80562D6u: goto L_80562D6;
    case 0x80562D8u: goto L_80562D8;
    case 0x80562DAu: goto L_80562DA;
    case 0x80562DCu: goto L_80562DC;
    case 0x80562DEu: goto L_80562DE;
    case 0x80562E0u: goto L_80562E0;
    case 0x80562E2u: goto L_80562E2;
    case 0x80562E4u: goto L_80562E4;
    case 0x80562E6u: goto L_80562E6;
    case 0x80562E8u: goto L_80562E8;
    case 0x80562EAu: goto L_80562EA;
    case 0x80562ECu: goto L_80562EC;
    case 0x80562EEu: goto L_80562EE;
    case 0x80562F0u: goto L_80562F0;
    case 0x80562F2u: goto L_80562F2;
    case 0x80562F4u: goto L_80562F4;
    case 0x80562F6u: goto L_80562F6;
    default: goto bad;
    }
L_80562CC: cyc -= 2; w8(r7 + 0, r6);
L_80562CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80562D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80562D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80562D4: cyc -= 2; r7 = ldr16(r5 + 36);
L_80562D6: cyc -= 2; CMP(r7, 0x0u);
L_80562D8: cyc -= 2; if (fz) goto L_80562DC;
L_80562DA: cyc -= 2; { pc = 0x80564C4u; goto out; }
L_80562DC: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80562DE: cyc -= 2; ADDS(r4, r4, 0x20u);
L_80562E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80562E2: cyc -= 2; r14 = 0x805E2E6u;
L_80562E4: cyc -= 2; { u32 t = r14 + 1930; r14 = 0x80562E7u; pc = t & ~1u; goto out; }
L_80562E6: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80562E8: cyc -= 2; CMP(r7, 0xEu);
L_80562EA: cyc -= 2; if (!fc || fz) goto L_80562EE;
L_80562EC: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_80562EE: cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80562F0: cyc -= 2; r1 = 0x80562FCu;
L_80562F2: cyc -= 2; ADDS(r0, r0, r1);
L_80562F4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80562F6: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80562F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4092(void)
{
    REGS();
    switch (pc) {
    case 0x8056338u: goto L_8056338;
    case 0x805633Au: goto L_805633A;
    case 0x805633Cu: goto L_805633C;
    case 0x805633Eu: goto L_805633E;
    case 0x8056340u: goto L_8056340;
    case 0x8056342u: goto L_8056342;
    case 0x8056344u: goto L_8056344;
    case 0x8056346u: goto L_8056346;
    case 0x8056348u: goto L_8056348;
    default: goto bad;
    }
L_8056338: cyc -= 2; r0 = 0x2000040u;
L_805633A: cyc -= 2; r0 = rd8(r0 + 0);
L_805633C: cyc -= 2; CMP(r0, 0x1u);
L_805633E: cyc -= 2; if (!fz) { pc = 0x8056350u; goto out; }
L_8056340: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056342: cyc -= 2; ADDS(r1, r1, 0x89u);
L_8056344: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8056346: cyc -= 2; w8(r1 + 0, r0);
L_8056348: cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x805634Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4093(void)
{
    REGS();
    switch (pc) {
    case 0x8056350u: goto L_8056350;
    case 0x8056352u: goto L_8056352;
    case 0x8056354u: goto L_8056354;
    case 0x8056356u: goto L_8056356;
    case 0x8056358u: goto L_8056358;
    case 0x805635Au: goto L_805635A;
    case 0x805635Cu: goto L_805635C;
    case 0x805635Eu: goto L_805635E;
    case 0x8056360u: goto L_8056360;
    case 0x8056362u: goto L_8056362;
    case 0x8056364u: goto L_8056364;
    case 0x8056366u: goto L_8056366;
    case 0x8056368u: goto L_8056368;
    case 0x805636Au: goto L_805636A;
    case 0x805636Cu: goto L_805636C;
    case 0x805636Eu: goto L_805636E;
    case 0x8056370u: goto L_8056370;
    case 0x8056372u: goto L_8056372;
    case 0x8056374u: goto L_8056374;
    case 0x8056376u: goto L_8056376;
    case 0x8056378u: goto L_8056378;
    case 0x805637Au: goto L_805637A;
    case 0x805637Cu: goto L_805637C;
    case 0x805637Eu: goto L_805637E;
    case 0x8056380u: goto L_8056380;
    case 0x8056382u: goto L_8056382;
    case 0x8056384u: goto L_8056384;
    case 0x8056386u: goto L_8056386;
    case 0x8056388u: goto L_8056388;
    case 0x805638Au: goto L_805638A;
    case 0x805638Cu: goto L_805638C;
    case 0x805638Eu: goto L_805638E;
    case 0x8056390u: goto L_8056390;
    case 0x8056392u: goto L_8056392;
    case 0x8056394u: goto L_8056394;
    case 0x8056396u: goto L_8056396;
    case 0x8056398u: goto L_8056398;
    case 0x805639Au: goto L_805639A;
    case 0x805639Cu: goto L_805639C;
    case 0x805639Eu: goto L_805639E;
    case 0x80563A0u: goto L_80563A0;
    case 0x80563A2u: goto L_80563A2;
    case 0x80563A4u: goto L_80563A4;
    case 0x80563A6u: goto L_80563A6;
    case 0x80563A8u: goto L_80563A8;
    case 0x80563AAu: goto L_80563AA;
    case 0x80563ACu: goto L_80563AC;
    case 0x80563AEu: goto L_80563AE;
    case 0x80563B0u: goto L_80563B0;
    case 0x80563B2u: goto L_80563B2;
    case 0x80563B4u: goto L_80563B4;
    case 0x80563B6u: goto L_80563B6;
    default: goto bad;
    }
L_8056350: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056352: cyc -= 2; ADDS(r1, r1, 0x89u);
L_8056354: cyc -= 2; { pc = 0x80564A4u; goto out; }
L_8056356: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056358: cyc -= 2; ADDS(r1, r1, 0x8Au);
L_805635A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805635C: cyc -= 2; w8(r1 + 0, r0);
L_805635E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8056360: cyc -= 2; ADDS(r0, r0, 0x98u);
L_8056362: cyc -= 2; r0 = rd8(r0 + 0);
L_8056364: cyc -= 2; CMP(r0, 0x0u);
L_8056366: cyc -= 2; if (!fz) goto L_8056370;
L_8056368: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805636A: cyc -= 2; r14 = 0x805636Eu;
L_805636C: cyc -= 2; { u32 t = r14 + 982; r14 = 0x805636Fu; pc = t & ~1u; goto out; }
L_805636E: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_8056370: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056372: cyc -= 2; ADDS(r1, r1, 0x89u);
L_8056374: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8056376: cyc -= 2; w8(r1 + 0, r0);
L_8056378: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_805637A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_805637C: cyc -= 2; r14 = 0x8055380u;
L_805637E: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8056381u; pc = t & ~1u; goto out; }
L_8056380: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_8056382: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8056384: cyc -= 2; r14 = 0x8055388u;
L_8056386: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8056389u; pc = t & ~1u; goto out; }
L_8056388: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_805638A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805638C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805638E: cyc -= 2; r14 = 0x805E392u;
L_8056390: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x8056393u; pc = t & ~1u; goto out; }
L_8056392: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8056394: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8056396: cyc -= 2; ADDS(r4, r4, 0x56u);
L_8056398: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805639A: cyc -= 2; ADDS(r0, r0, 0x54u);
L_805639C: cyc -= 2; r0 = ldr16(r0 + 0);
L_805639E: cyc -= 2; r2 = ldr16(r4 + 0);
L_80563A0: cyc -= 2; SUBS(r0, r0, r2);
L_80563A2: cyc -= 2; SUBS(r0, r0, r3);
L_80563A4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80563A6: cyc -= 2; ADDS(r0, r0, r1);
L_80563A8: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80563AA: cyc -= 2; ADDS(r2, r2, r0);
L_80563AC: cyc -= 2; w16(r4 + 0, r2);
L_80563AE: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_80563B0: cyc -= 2; r1 = 0x2000050u;
L_80563B2: cyc -= 2; r0 = ldr16(r5 + 34);
L_80563B4: cyc -= 2; w8(r1 + 1, r0);
L_80563B6: cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x80563B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4094(void)
{
    REGS();
    switch (pc) {
    case 0x80563BCu: goto L_80563BC;
    case 0x80563BEu: goto L_80563BE;
    case 0x80563C0u: goto L_80563C0;
    case 0x80563C2u: goto L_80563C2;
    case 0x80563C4u: goto L_80563C4;
    case 0x80563C6u: goto L_80563C6;
    case 0x80563C8u: goto L_80563C8;
    default: goto bad;
    }
L_80563BC: cyc -= 2; r0 = 0x200005Cu;
L_80563BE: cyc -= 2; r1 = ldr16(r5 + 34);
L_80563C0: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_80563C2: cyc -= 2; r1 &= r2; NZ(r1);
L_80563C4: cyc -= 2; r14 = 0x801D3C8u;
L_80563C6: cyc -= 2; { u32 t = r14 + 556; r14 = 0x80563C9u; pc = t & ~1u; goto out; }
L_80563C8: cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x80563CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4095(void)
{
    REGS();
    switch (pc) {
    case 0x80563D0u: goto L_80563D0;
    case 0x80563D2u: goto L_80563D2;
    case 0x80563D4u: goto L_80563D4;
    case 0x80563D6u: goto L_80563D6;
    case 0x80563D8u: goto L_80563D8;
    case 0x80563DAu: goto L_80563DA;
    case 0x80563DCu: goto L_80563DC;
    case 0x80563DEu: goto L_80563DE;
    case 0x80563E0u: goto L_80563E0;
    case 0x80563E2u: goto L_80563E2;
    case 0x80563E4u: goto L_80563E4;
    case 0x80563E6u: goto L_80563E6;
    case 0x80563E8u: goto L_80563E8;
    case 0x80563EAu: goto L_80563EA;
    case 0x80563ECu: goto L_80563EC;
    case 0x80563EEu: goto L_80563EE;
    case 0x80563F0u: goto L_80563F0;
    case 0x80563F2u: goto L_80563F2;
    case 0x80563F4u: goto L_80563F4;
    case 0x80563F6u: goto L_80563F6;
    case 0x80563F8u: goto L_80563F8;
    case 0x80563FAu: goto L_80563FA;
    case 0x80563FCu: goto L_80563FC;
    case 0x80563FEu: goto L_80563FE;
    case 0x8056400u: goto L_8056400;
    case 0x8056402u: goto L_8056402;
    case 0x8056404u: goto L_8056404;
    case 0x8056406u: goto L_8056406;
    case 0x8056408u: goto L_8056408;
    case 0x805640Au: goto L_805640A;
    case 0x805640Cu: goto L_805640C;
    case 0x805640Eu: goto L_805640E;
    case 0x8056410u: goto L_8056410;
    case 0x8056412u: goto L_8056412;
    case 0x8056414u: goto L_8056414;
    case 0x8056416u: goto L_8056416;
    case 0x8056418u: goto L_8056418;
    case 0x805641Au: goto L_805641A;
    case 0x805641Cu: goto L_805641C;
    case 0x805641Eu: goto L_805641E;
    default: goto bad;
    }
L_80563D0: cyc -= 2; r3 = ldr16(r5 + 34);
L_80563D2: cyc -= 2; CMP(r3, 0xEu);
L_80563D4: cyc -= 2; if (fz) goto L_80563DC;
L_80563D6: cyc -= 2; CMP(r3, 0xFu);
L_80563D8: cyc -= 2; if (fz) goto L_80563EC;
L_80563DA: cyc -= 2; goto L_80563F2;
L_80563DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80563DE: cyc -= 2; ADDS(r0, r0, 0x8Fu);
L_80563E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80563E2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80563E4: cyc -= 2; ADDS(r1, r1, 0x91u);
L_80563E6: cyc -= 2; w8(r1 + 0, r0);
L_80563E8: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80563EA: cyc -= 2; goto L_80563F2;
L_80563EC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80563EE: cyc -= 2; ADDS(r0, r0, 0x91u);
L_80563F0: cyc -= 2; r3 = rd8(r0 + 0);
L_80563F2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80563F4: cyc -= 2; ADDS(r1, r1, 0x90u);
L_80563F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80563F8: cyc -= 2; w8(r1 + 0, r0);
L_80563FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80563FC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80563FE: cyc -= 2; r14 = 0x8056402u;
L_8056400: cyc -= 2; { u32 t = r14 + 314; r14 = 0x8056403u; pc = t & ~1u; goto out; }
L_8056402: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_8056404: cyc -= 2; r0 = ldr16(r5 + 34);
L_8056406: cyc -= 2; r14 = 0x80A240Au;
L_8056408: cyc -= 2; { u32 t = r14 + 1654; r14 = 0x805640Bu; pc = t & ~1u; goto out; }
L_805640A: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_805640C: cyc -= 2; r1 = 0x2022780u;
L_805640E: cyc -= 2; r0 = ldr16(r5 + 34);
L_8056410: cyc -= 2; w8(r1 + 3, r0);
L_8056412: cyc -= 2; r0 = ldr16(r5 + 34);
L_8056414: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056416: cyc -= 2; ADDS(r1, r1, 0x53u);
L_8056418: cyc -= 2; r1 = rd8(r1 + 0);
L_805641A: cyc -= 2; r14 = 0x805641Eu;
L_805641C: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x805641Fu; pc = t & ~1u; goto out; }
L_805641E: cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x8056420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4096(void)
{
    REGS();
    switch (pc) {
    case 0x8056424u: goto L_8056424;
    case 0x8056426u: goto L_8056426;
    case 0x8056428u: goto L_8056428;
    case 0x805642Au: goto L_805642A;
    case 0x805642Cu: goto L_805642C;
    case 0x805642Eu: goto L_805642E;
    case 0x8056430u: goto L_8056430;
    case 0x8056432u: goto L_8056432;
    case 0x8056434u: goto L_8056434;
    case 0x8056436u: goto L_8056436;
    case 0x8056438u: goto L_8056438;
    case 0x805643Au: goto L_805643A;
    case 0x805643Cu: goto L_805643C;
    case 0x805643Eu: goto L_805643E;
    case 0x8056440u: goto L_8056440;
    case 0x8056442u: goto L_8056442;
    case 0x8056444u: goto L_8056444;
    case 0x8056446u: goto L_8056446;
    case 0x8056448u: goto L_8056448;
    case 0x805644Au: goto L_805644A;
    case 0x805644Cu: goto L_805644C;
    case 0x805644Eu: goto L_805644E;
    case 0x8056450u: goto L_8056450;
    case 0x8056452u: goto L_8056452;
    case 0x8056454u: goto L_8056454;
    case 0x8056456u: goto L_8056456;
    case 0x8056458u: goto L_8056458;
    case 0x805645Au: goto L_805645A;
    case 0x805645Cu: goto L_805645C;
    case 0x805645Eu: goto L_805645E;
    case 0x8056460u: goto L_8056460;
    case 0x8056462u: goto L_8056462;
    case 0x8056464u: goto L_8056464;
    case 0x8056466u: goto L_8056466;
    case 0x8056468u: goto L_8056468;
    case 0x805646Au: goto L_805646A;
    case 0x805646Cu: goto L_805646C;
    case 0x805646Eu: goto L_805646E;
    case 0x8056470u: goto L_8056470;
    case 0x8056472u: goto L_8056472;
    case 0x8056474u: goto L_8056474;
    case 0x8056476u: goto L_8056476;
    case 0x8056478u: goto L_8056478;
    case 0x805647Au: goto L_805647A;
    case 0x805647Cu: goto L_805647C;
    case 0x805647Eu: goto L_805647E;
    case 0x8056480u: goto L_8056480;
    default: goto bad;
    }
L_8056424: cyc -= 2; r0 = ldr16(r5 + 34);
L_8056426: cyc -= 2; w8(r5 + 7, r0);
L_8056428: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_805642A: cyc -= 2; r6 = 0x2000040u;
L_805642C: cyc -= 2; r0 = rd8(r6 + 0);
L_805642E: cyc -= 2; CMP(r0, 0x1u);
L_8056430: cyc -= 2; if (fz) goto L_805644A;
L_8056432: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8056434: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8056436: cyc -= 2; r14 = 0x801D43Au;
L_8056438: cyc -= 2; { u32 t = r14 + 558; r14 = 0x805643Bu; pc = t & ~1u; goto out; }
L_805643A: cyc -= 2; r4 = 0x2024030u;
L_805643C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805643E: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8056440: cyc -= 2; r14 = 0x801D444u;
L_8056442: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8056445u; pc = t & ~1u; goto out; }
L_8056444: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056446: cyc -= 2; w8(r4 + 0, r0);
L_8056448: cyc -= 2; w8(r6 + 0, r0);
L_805644A: cyc -= 2; r2 = 0x2024030u;
L_805644C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805644E: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8056450: cyc -= 2; CMP(r0, 0x3u);
L_8056452: cyc -= 2; if (!fz && fn == fv) { pc = 0x80564BAu; goto out; }
L_8056454: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056456: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8056458: cyc -= 2; ADDS(r1, r1, 0x10u);
L_805645A: cyc -= 2; ADDS(r0, r0, r1);
L_805645C: cyc -= 2; r1 = ldr16(r5 + 38);
L_805645E: cyc -= 2; w16(r0 + 0, r1);
L_8056460: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8056462: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8056464: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056466: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8056468: cyc -= 2; ADDS(r1, r1, 0x8u);
L_805646A: cyc -= 2; ADDS(r0, r0, r1);
L_805646C: cyc -= 2; ADDS(r3, r5, 0x0u);
L_805646E: cyc -= 2; ADDS(r3, r3, 0x56u);
L_8056470: cyc -= 2; r1 = ldr16(r3 + 0);
L_8056472: cyc -= 2; w16(r0 + 0, r1);
L_8056474: cyc -= 2; r0 = rd8(r2 + 2);
L_8056476: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8056478: cyc -= 2; w8(r2 + 2, r0);
L_805647A: cyc -= 2; r0 = ldr16(r3 + 0);
L_805647C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_805647E: cyc -= 2; w16(r3 + 0, r0);
L_8056480: cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x8056482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4097(void)
{
    REGS();
    switch (pc) {
    case 0x805648Cu: goto L_805648C;
    case 0x805648Eu: goto L_805648E;
    case 0x8056490u: goto L_8056490;
    case 0x8056492u: goto L_8056492;
    case 0x8056494u: goto L_8056494;
    case 0x8056496u: goto L_8056496;
    case 0x8056498u: goto L_8056498;
    case 0x805649Au: goto L_805649A;
    case 0x805649Cu: goto L_805649C;
    case 0x805649Eu: goto L_805649E;
    case 0x80564A0u: goto L_80564A0;
    case 0x80564A2u: goto L_80564A2;
    case 0x80564A4u: goto L_80564A4;
    case 0x80564A6u: goto L_80564A6;
    case 0x80564A8u: goto L_80564A8;
    case 0x80564AAu: goto L_80564AA;
    case 0x80564ACu: goto L_80564AC;
    case 0x80564AEu: goto L_80564AE;
    case 0x80564B0u: goto L_80564B0;
    case 0x80564B2u: goto L_80564B2;
    case 0x80564B4u: goto L_80564B4;
    case 0x80564B6u: goto L_80564B6;
    case 0x80564B8u: goto L_80564B8;
    case 0x80564BAu: goto L_80564BA;
    case 0x80564BCu: goto L_80564BC;
    case 0x80564BEu: goto L_80564BE;
    case 0x80564C0u: goto L_80564C0;
    case 0x80564C2u: goto L_80564C2;
    case 0x80564C4u: goto L_80564C4;
    case 0x80564C6u: goto L_80564C6;
    case 0x80564C8u: goto L_80564C8;
    case 0x80564CAu: goto L_80564CA;
    case 0x80564CCu: goto L_80564CC;
    case 0x80564CEu: goto L_80564CE;
    case 0x80564D0u: goto L_80564D0;
    case 0x80564D2u: goto L_80564D2;
    case 0x80564D4u: goto L_80564D4;
    case 0x80564D6u: goto L_80564D6;
    default: goto bad;
    }
L_805648C: cyc -= 2; r3 = ldr16(r5 + 34);
L_805648E: cyc -= 2; CMP(r3, 0xFEu);
L_8056490: cyc -= 2; if (fz) goto L_80564A0;
L_8056492: cyc -= 2; CMP(r3, 0xFFu);
L_8056494: cyc -= 2; if (!fz) goto L_80564AA;
L_8056496: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056498: cyc -= 2; ADDS(r1, r1, 0x8Eu);
L_805649A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805649C: cyc -= 2; w8(r1 + 0, r0);
L_805649E: cyc -= 2; goto L_80564BA;
L_80564A0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80564A2: cyc -= 2; ADDS(r1, r1, 0x8Eu);
L_80564A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80564A6: cyc -= 2; w8(r1 + 0, r0);
L_80564A8: cyc -= 2; goto L_80564BA;
L_80564AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80564AC: cyc -= 2; ADDS(r0, r0, 0x95u);
L_80564AE: cyc -= 2; w8(r0 + 0, r3);
L_80564B0: cyc -= 2; goto L_80564BA;
L_80564B2: cyc -= 2; r1 = ldr16(r5 + 34);
L_80564B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80564B6: cyc -= 2; ADDS(r0, r0, 0x94u);
L_80564B8: cyc -= 2; w8(r0 + 0, r1);
L_80564BA: cyc -= 2; { u32 v = r7; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80564BC: cyc -= 2; CMP(r0, 0x0u);
L_80564BE: cyc -= 2; if (!fz) goto L_80564C4;
L_80564C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80564C2: cyc -= 2; { pc = 0x805653Au; goto out; }
L_80564C4: cyc -= 2; r0 = 0x2022780u;
L_80564C6: cyc -= 2; ADDS(r0, r0, 0x99u);
L_80564C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80564CA: cyc -= 2; CMP(r0, 0x2u);
L_80564CC: cyc -= 2; if (fz) { pc = 0x80564DCu; goto out; }
L_80564CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80564D0: cyc -= 2; r14 = 0x80554D4u;
L_80564D2: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x80564D5u; pc = t & ~1u; goto out; }
L_80564D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80564D6: cyc -= 2; { pc = 0x805653Au; goto out; }
    pc = 0x80564D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4098(void)
{
    REGS();
    switch (pc) {
    case 0x80564DCu: goto L_80564DC;
    case 0x80564DEu: goto L_80564DE;
    case 0x80564E0u: goto L_80564E0;
    case 0x80564E2u: goto L_80564E2;
    case 0x80564E4u: goto L_80564E4;
    case 0x80564E6u: goto L_80564E6;
    case 0x80564E8u: goto L_80564E8;
    case 0x80564EAu: goto L_80564EA;
    case 0x80564ECu: goto L_80564EC;
    case 0x80564EEu: goto L_80564EE;
    case 0x80564F0u: goto L_80564F0;
    case 0x80564F2u: goto L_80564F2;
    case 0x80564F4u: goto L_80564F4;
    case 0x80564F6u: goto L_80564F6;
    case 0x80564F8u: goto L_80564F8;
    case 0x80564FAu: goto L_80564FA;
    case 0x80564FCu: goto L_80564FC;
    case 0x80564FEu: goto L_80564FE;
    case 0x8056500u: goto L_8056500;
    case 0x8056502u: goto L_8056502;
    case 0x8056504u: goto L_8056504;
    case 0x8056506u: goto L_8056506;
    case 0x8056508u: goto L_8056508;
    case 0x805650Au: goto L_805650A;
    default: goto bad;
    }
L_80564DC: cyc -= 2; r1 = 0x2000050u;
L_80564DE: cyc -= 2; r0 = rd8(r1 + 1);
L_80564E0: cyc -= 2; CMP(r0, 0x0u);
L_80564E2: cyc -= 2; if (!fz) goto L_80564E8;
L_80564E4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80564E6: cyc -= 2; w8(r1 + 1, r0);
L_80564E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80564EA: cyc -= 2; w16(r5 + 36, r0);
L_80564EC: cyc -= 2; { u32 v = r7; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80564EE: cyc -= 2; CMP(r0, 0x7u);
L_80564F0: cyc -= 2; if (!fz) { pc = 0x8056510u; goto out; }
L_80564F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80564F4: cyc -= 2; ADDS(r0, r0, 0x8Fu);
L_80564F6: cyc -= 2; r0 = rd8(r0 + 0);
L_80564F8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80564FA: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80564FC: cyc -= 2; ADDS(r2, r2, 0x90u);
L_80564FE: cyc -= 2; r1 |= r0; NZ(r1);
L_8056500: cyc -= 2; w8(r2 + 0, r1);
L_8056502: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8056504: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8056506: cyc -= 2; r14 = 0x805650Au;
L_8056508: cyc -= 2; { u32 t = r14 + 50; r14 = 0x805650Bu; pc = t & ~1u; goto out; }
L_805650A: cyc -= 2; { pc = 0x805652Cu; goto out; }
    pc = 0x805650Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4099(void)
{
    REGS();
    switch (pc) {
    case 0x8056510u: goto L_8056510;
    case 0x8056512u: goto L_8056512;
    case 0x8056514u: goto L_8056514;
    case 0x8056516u: goto L_8056516;
    case 0x8056518u: goto L_8056518;
    case 0x805651Au: goto L_805651A;
    case 0x805651Cu: goto L_805651C;
    case 0x805651Eu: goto L_805651E;
    case 0x8056520u: goto L_8056520;
    case 0x8056522u: goto L_8056522;
    case 0x8056524u: goto L_8056524;
    case 0x8056526u: goto L_8056526;
    case 0x8056528u: goto L_8056528;
    case 0x805652Au: goto L_805652A;
    case 0x805652Cu: goto L_805652C;
    case 0x805652Eu: goto L_805652E;
    case 0x8056530u: goto L_8056530;
    case 0x8056532u: goto L_8056532;
    case 0x8056534u: goto L_8056534;
    case 0x8056536u: goto L_8056536;
    case 0x8056538u: goto L_8056538;
    case 0x805653Au: goto L_805653A;
    case 0x805653Cu: goto L_805653C;
    case 0x805653Eu: goto L_805653E;
    case 0x8056540u: goto L_8056540;
    case 0x8056542u: goto L_8056542;
    case 0x8056544u: goto L_8056544;
    case 0x8056546u: goto L_8056546;
    case 0x8056548u: goto L_8056548;
    case 0x805654Au: goto L_805654A;
    default: goto bad;
    }
L_8056510: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8056512: cyc -= 2; ADDS(r2, r2, 0x90u);
L_8056514: cyc -= 2; r1 = rd8(r2 + 0);
L_8056516: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8056518: cyc -= 2; r0 &= r1; NZ(r0);
L_805651A: cyc -= 2; CMP(r0, 0x0u);
L_805651C: cyc -= 2; if (fz) goto L_805652C;
L_805651E: cyc -= 2; r3 = rd8(r2 + 0);
L_8056520: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056522: cyc -= 2; w8(r2 + 0, r0);
L_8056524: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8056526: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8056528: cyc -= 2; r14 = 0x805652Cu;
L_805652A: cyc -= 2; { u32 t = r14 + 16; r14 = 0x805652Du; pc = t & ~1u; goto out; }
L_805652C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805652E: cyc -= 2; ADDS(r1, r1, 0x50u);
L_8056530: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8056532: cyc -= 2; r14 = 0x805E536u;
L_8056534: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x8056537u; pc = t & ~1u; goto out; }
L_8056536: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8056538: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_805653A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805653C: cyc -= 2; r2 = 0x7u; NZ(r2);
L_805653E: cyc -= 2; r2 &= r1; NZ(r2);
L_8056540: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8056542: cyc -= 2; ADDS(r1, r1, 0x8Fu);
L_8056544: cyc -= 2; w8(r1 + 0, r2);
L_8056546: cyc -= 2; ADDS(r0, r0, 0x52u);
L_8056548: cyc -= 2; w8(r0 + 0, r2);
L_805654A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805654Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4100(void)
{
    REGS();
    switch (pc) {
    case 0x805654Cu: goto L_805654C;
    case 0x805654Eu: goto L_805654E;
    case 0x8056550u: goto L_8056550;
    case 0x8056552u: goto L_8056552;
    case 0x8056554u: goto L_8056554;
    case 0x8056556u: goto L_8056556;
    case 0x8056558u: goto L_8056558;
    case 0x805655Au: goto L_805655A;
    case 0x805655Cu: goto L_805655C;
    case 0x805655Eu: goto L_805655E;
    case 0x8056560u: goto L_8056560;
    case 0x8056562u: goto L_8056562;
    case 0x8056564u: goto L_8056564;
    case 0x8056566u: goto L_8056566;
    case 0x8056568u: goto L_8056568;
    case 0x805656Au: goto L_805656A;
    case 0x805656Cu: goto L_805656C;
    case 0x805656Eu: goto L_805656E;
    default: goto bad;
    }
L_805654C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805654E: cyc -= 2; r7 = r10;
L_8056550: cyc -= 2; r6 = r9;
L_8056552: cyc -= 2; r5 = r8_;
L_8056554: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8056556: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8056558: cyc -= 2; r0 = 0x2024030u;
L_805655A: cyc -= 2; r7 = 0x3u; NZ(r7);
L_805655C: cyc -= 2; r7 = ldrsb(r0 + r7);
L_805655E: cyc -= 2; r0 = 0x3000FF0u;
L_8056560: cyc -= 2; r0 = ldr16(r0 + 2);
L_8056562: cyc -= 2; CMP(r0, 0x8u);
L_8056564: cyc -= 2; if (fz) { pc = 0x8056582u; goto out; }
L_8056566: cyc -= 2; CMP(r0, 0x8u);
L_8056568: cyc -= 2; if (!fz && fn == fv) { pc = 0x8056578u; goto out; }
L_805656A: cyc -= 2; CMP(r0, 0x1u);
L_805656C: cyc -= 2; if (fz) { pc = 0x8056582u; goto out; }
L_805656E: cyc -= 2; { pc = 0x80565EAu; goto out; }
    pc = 0x8056570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4101(void)
{
    REGS();
    switch (pc) {
    case 0x8056578u: goto L_8056578;
    case 0x805657Au: goto L_805657A;
    case 0x805657Cu: goto L_805657C;
    case 0x805657Eu: goto L_805657E;
    case 0x8056580u: goto L_8056580;
    case 0x8056582u: goto L_8056582;
    case 0x8056584u: goto L_8056584;
    case 0x8056586u: goto L_8056586;
    case 0x8056588u: goto L_8056588;
    case 0x805658Au: goto L_805658A;
    case 0x805658Cu: goto L_805658C;
    case 0x805658Eu: goto L_805658E;
    case 0x8056590u: goto L_8056590;
    case 0x8056592u: goto L_8056592;
    case 0x8056594u: goto L_8056594;
    case 0x8056596u: goto L_8056596;
    default: goto bad;
    }
L_8056578: cyc -= 2; CMP(r0, 0x10u);
L_805657A: cyc -= 2; if (fz) { pc = 0x80565E8u; goto out; }
L_805657C: cyc -= 2; CMP(r0, 0x20u);
L_805657E: cyc -= 2; if (fz) { pc = 0x80565E4u; goto out; }
L_8056580: cyc -= 2; { pc = 0x80565EAu; goto out; }
L_8056582: cyc -= 2; r0 = 0x2024030u;
L_8056584: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8056586: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8056588: cyc -= 2; ADDS(r1, r1, r0);
L_805658A: cyc -= 2; r1 = ldr16(r1 + 0);
L_805658C: cyc -= 2; CMP(r1, 0x0u);
L_805658E: cyc -= 2; if (!fz) { pc = 0x80565A0u; goto out; }
L_8056590: cyc -= 2; r1 = 0x8107370u;
L_8056592: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8056594: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8056596: cyc -= 2; { pc = 0x80565B0u; goto out; }
    pc = 0x8056598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4102(void)
{
    REGS();
    switch (pc) {
    case 0x80565A0u: goto L_80565A0;
    case 0x80565A2u: goto L_80565A2;
    case 0x80565A4u: goto L_80565A4;
    case 0x80565A6u: goto L_80565A6;
    case 0x80565A8u: goto L_80565A8;
    case 0x80565AAu: goto L_80565AA;
    case 0x80565ACu: goto L_80565AC;
    case 0x80565AEu: goto L_80565AE;
    case 0x80565B0u: goto L_80565B0;
    case 0x80565B2u: goto L_80565B2;
    case 0x80565B4u: goto L_80565B4;
    case 0x80565B6u: goto L_80565B6;
    case 0x80565B8u: goto L_80565B8;
    case 0x80565BAu: goto L_80565BA;
    case 0x80565BCu: goto L_80565BC;
    case 0x80565BEu: goto L_80565BE;
    case 0x80565C0u: goto L_80565C0;
    case 0x80565C2u: goto L_80565C2;
    case 0x80565C4u: goto L_80565C4;
    case 0x80565C6u: goto L_80565C6;
    case 0x80565C8u: goto L_80565C8;
    case 0x80565CAu: goto L_80565CA;
    case 0x80565CCu: goto L_80565CC;
    case 0x80565CEu: goto L_80565CE;
    case 0x80565D0u: goto L_80565D0;
    case 0x80565D2u: goto L_80565D2;
    case 0x80565D4u: goto L_80565D4;
    default: goto bad;
    }
L_80565A0: cyc -= 2; w16(r6 + 8, r1);
L_80565A2: cyc -= 2; ADDS(r4, r6, 0x0u);
L_80565A4: cyc -= 2; ADDS(r4, r4, 0x20u);
L_80565A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80565A8: cyc -= 2; r14 = 0x805E5ACu;
L_80565AA: cyc -= 2; { u32 t = r14 + 912; r14 = 0x80565ADu; pc = t & ~1u; goto out; }
L_80565AC: cyc -= 2; r1 = 0x810736Bu;
L_80565AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80565B0: cyc -= 2; r14 = 0x805E5B4u;
L_80565B2: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x80565B5u; pc = t & ~1u; goto out; }
L_80565B4: cyc -= 2; r2 = 0x2000040u;
L_80565B6: cyc -= 2; r0 = 0x2024030u;
L_80565B8: cyc -= 2; r1 = rd8(r0 + 3);
L_80565BA: cyc -= 2; w8(r2 + 1, r1);
L_80565BC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80565BE: cyc -= 2; w8(r2 + 0, r1);
L_80565C0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80565C2: cyc -= 2; r14 = 0x801D5C6u;
L_80565C4: cyc -= 2; { u32 t = r14 + 162; r14 = 0x80565C7u; pc = t & ~1u; goto out; }
L_80565C6: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80565C8: cyc -= 2; r14 = 0x80A25CCu;
L_80565CA: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80565CDu; pc = t & ~1u; goto out; }
L_80565CC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80565CE: cyc -= 2; ADDS(r1, r1, 0x89u);
L_80565D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80565D2: cyc -= 2; w8(r1 + 0, r0);
L_80565D4: cyc -= 2; { pc = 0x80565EAu; goto out; }
    pc = 0x80565D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4103(void)
{
    REGS();
    switch (pc) {
    case 0x80565E4u: goto L_80565E4;
    case 0x80565E6u: goto L_80565E6;
    case 0x80565E8u: goto L_80565E8;
    case 0x80565EAu: goto L_80565EA;
    case 0x80565ECu: goto L_80565EC;
    case 0x80565EEu: goto L_80565EE;
    case 0x80565F0u: goto L_80565F0;
    case 0x80565F2u: goto L_80565F2;
    case 0x80565F4u: goto L_80565F4;
    case 0x80565F6u: goto L_80565F6;
    case 0x80565F8u: goto L_80565F8;
    case 0x80565FAu: goto L_80565FA;
    case 0x80565FCu: goto L_80565FC;
    case 0x80565FEu: goto L_80565FE;
    case 0x8056600u: goto L_8056600;
    case 0x8056602u: goto L_8056602;
    case 0x8056604u: goto L_8056604;
    case 0x8056606u: goto L_8056606;
    case 0x8056608u: goto L_8056608;
    case 0x805660Au: goto L_805660A;
    default: goto bad;
    }
L_80565E4: cyc -= 2; SUBS(r7, r7, 0x1u);
L_80565E6: cyc -= 2; goto L_80565EA;
L_80565E8: cyc -= 2; ADDS(r7, r7, 0x1u);
L_80565EA: cyc -= 2; r4 = 0x2024030u;
L_80565EC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80565EE: cyc -= 2; r1 = ldrsb(r4 + r1);
L_80565F0: cyc -= 2; ADDS(r0, r7, r1);
L_80565F2: cyc -= 2; r14 = 0x80005F6u;
L_80565F4: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x80565F7u; pc = t & ~1u; goto out; }
L_80565F6: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80565F8: cyc -= 2; r5 = 0x3u; NZ(r5);
L_80565FA: cyc -= 2; r5 = ldrsb(r4 + r5);
L_80565FC: cyc -= 2; CMP(r7, r5);
L_80565FE: cyc -= 2; if (fz) { pc = 0x8056610u; goto out; }
L_8056600: cyc -= 2; w8(r4 + 3, r7);
L_8056602: cyc -= 2; r0 = 0x69u; NZ(r0);
L_8056604: cyc -= 2; r14 = 0x80A2608u;
L_8056606: cyc -= 2; { u32 t = r14 + 1144; r14 = 0x8056609u; pc = t & ~1u; goto out; }
L_8056608: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805660A: cyc -= 2; { pc = 0x8056612u; goto out; }
    pc = 0x805660Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4104(void)
{
    REGS();
    switch (pc) {
    case 0x8056610u: goto L_8056610;
    case 0x8056612u: goto L_8056612;
    case 0x8056614u: goto L_8056614;
    case 0x8056616u: goto L_8056616;
    case 0x8056618u: goto L_8056618;
    case 0x805661Au: goto L_805661A;
    case 0x805661Cu: goto L_805661C;
    case 0x805661Eu: goto L_805661E;
    case 0x8056620u: goto L_8056620;
    case 0x8056622u: goto L_8056622;
    case 0x8056624u: goto L_8056624;
    case 0x8056626u: goto L_8056626;
    case 0x8056628u: goto L_8056628;
    case 0x805662Au: goto L_805662A;
    case 0x805662Cu: goto L_805662C;
    case 0x805662Eu: goto L_805662E;
    case 0x8056630u: goto L_8056630;
    case 0x8056632u: goto L_8056632;
    case 0x8056634u: goto L_8056634;
    case 0x8056636u: goto L_8056636;
    case 0x8056638u: goto L_8056638;
    case 0x805663Au: goto L_805663A;
    case 0x805663Cu: goto L_805663C;
    case 0x805663Eu: goto L_805663E;
    case 0x8056640u: goto L_8056640;
    case 0x8056642u: goto L_8056642;
    case 0x8056644u: goto L_8056644;
    case 0x8056646u: goto L_8056646;
    case 0x8056648u: goto L_8056648;
    case 0x805664Au: goto L_805664A;
    case 0x805664Cu: goto L_805664C;
    case 0x805664Eu: goto L_805664E;
    case 0x8056650u: goto L_8056650;
    case 0x8056652u: goto L_8056652;
    case 0x8056654u: goto L_8056654;
    case 0x8056656u: goto L_8056656;
    case 0x8056658u: goto L_8056658;
    case 0x805665Au: goto L_805665A;
    case 0x805665Cu: goto L_805665C;
    case 0x805665Eu: goto L_805665E;
    case 0x8056660u: goto L_8056660;
    case 0x8056662u: goto L_8056662;
    case 0x8056664u: goto L_8056664;
    case 0x8056666u: goto L_8056666;
    case 0x8056668u: goto L_8056668;
    case 0x805666Au: goto L_805666A;
    case 0x805666Cu: goto L_805666C;
    case 0x805666Eu: goto L_805666E;
    case 0x8056670u: goto L_8056670;
    case 0x8056672u: goto L_8056672;
    default: goto bad;
    }
L_8056610: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8056612: cyc -= 2; r2 = 0x2000040u;
L_8056614: cyc -= 2; r0 = rd8(r2 + 0);
L_8056616: cyc -= 2; CMP(r0, 0x1u);
L_8056618: cyc -= 2; if (!fz) goto L_8056624;
L_805661A: cyc -= 2; r1 = 0x2024030u;
L_805661C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805661E: cyc -= 2; w8(r2 + 0, r0);
L_8056620: cyc -= 2; w8(r1 + 0, r0);
L_8056622: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8056624: cyc -= 2; CMP(r1, 0x0u);
L_8056626: cyc -= 2; if (fz) goto L_805666A;
L_8056628: cyc -= 2; r0 = 0x2022780u;
L_805662A: cyc -= 2; r10 = r0;
L_805662C: cyc -= 2; r1 = 0x56u; NZ(r1);
L_805662E: cyc -= 2; r1 = r1 + r10;
L_8056630: cyc -= 2; r9 = r1;
L_8056632: cyc -= 2; r0 = ldr16(r1 + 0);
L_8056634: cyc -= 2; r8_ = r0;
L_8056636: cyc -= 2; r4 = 0x2024030u;
L_8056638: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805663A: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805663C: cyc -= 2; ADDS(r0, r0, r4);
L_805663E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8056640: cyc -= 2; w16(r1 + 0, r0);
L_8056642: cyc -= 2; ADDS(r6, r6, 0x50u);
L_8056644: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056646: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8056648: cyc -= 2; r14 = 0x805E64Cu;
L_805664A: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x805664Du; pc = t & ~1u; goto out; }
L_805664C: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805664E: cyc -= 2; ADDS(r0, r0, r4);
L_8056650: cyc -= 2; r0 = ldr16(r0 + 0);
L_8056652: cyc -= 2; r1 = r9;
L_8056654: cyc -= 2; w16(r1 + 0, r0);
L_8056656: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056658: cyc -= 2; ADDS(r1, r6, 0x0u);
L_805665A: cyc -= 2; r14 = 0x805E65Eu;
L_805665C: cyc -= 2; { u32 t = r14 + 3342; r14 = 0x805665Fu; pc = t & ~1u; goto out; }
L_805665E: cyc -= 2; r1 = r8_;
L_8056660: cyc -= 2; r0 = r9;
L_8056662: cyc -= 2; w16(r0 + 0, r1);
L_8056664: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056666: cyc -= 2; r1 = 0x202281Du;
L_8056668: cyc -= 2; w8(r1 + 0, r0);
L_805666A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_805666C: cyc -= 2; r8_ = r3;
L_805666E: cyc -= 2; r9 = r4;
L_8056670: cyc -= 2; r10 = r5;
L_8056672: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056674u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4105(void)
{
    REGS();
    switch (pc) {
    case 0x8056684u: goto L_8056684;
    case 0x8056686u: goto L_8056686;
    case 0x8056688u: goto L_8056688;
    case 0x805668Au: goto L_805668A;
    case 0x805668Cu: goto L_805668C;
    case 0x805668Eu: goto L_805668E;
    case 0x8056690u: goto L_8056690;
    case 0x8056692u: goto L_8056692;
    case 0x8056694u: goto L_8056694;
    case 0x8056696u: goto L_8056696;
    case 0x8056698u: goto L_8056698;
    case 0x805669Au: goto L_805669A;
    case 0x805669Cu: goto L_805669C;
    case 0x805669Eu: goto L_805669E;
    case 0x80566A0u: goto L_80566A0;
    case 0x80566A2u: goto L_80566A2;
    case 0x80566A4u: goto L_80566A4;
    case 0x80566A6u: goto L_80566A6;
    case 0x80566A8u: goto L_80566A8;
    default: goto bad;
    }
L_8056684: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8056686: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8056688: cyc -= 2; r1 = 0x2000050u;
L_805668A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805668C: cyc -= 2; w8(r1 + 1, r0);
L_805668E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056690: cyc -= 2; ADDS(r1, r1, 0x94u);
L_8056692: cyc -= 2; r0 = rd8(r1 + 0);
L_8056694: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8056696: cyc -= 2; CMP(r5, 0x0u);
L_8056698: cyc -= 2; if (fz) { pc = 0x80566B0u; goto out; }
L_805669A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805669C: cyc -= 2; w8(r1 + 0, r0);
L_805669E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80566A0: cyc -= 2; CMP(r0, 0x0u);
L_80566A2: cyc -= 2; if (!fz) { pc = 0x80566E2u; goto out; }
L_80566A4: cyc -= 2; SUBS(r1, r1, 0xBu);
L_80566A6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80566A8: cyc -= 2; { pc = 0x80566E0u; goto out; }
    pc = 0x80566AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4106(void)
{
    REGS();
    switch (pc) {
    case 0x80566B0u: goto L_80566B0;
    case 0x80566B2u: goto L_80566B2;
    case 0x80566B4u: goto L_80566B4;
    case 0x80566B6u: goto L_80566B6;
    case 0x80566B8u: goto L_80566B8;
    case 0x80566BAu: goto L_80566BA;
    case 0x80566BCu: goto L_80566BC;
    case 0x80566BEu: goto L_80566BE;
    case 0x80566C0u: goto L_80566C0;
    case 0x80566C2u: goto L_80566C2;
    case 0x80566C4u: goto L_80566C4;
    case 0x80566C6u: goto L_80566C6;
    case 0x80566C8u: goto L_80566C8;
    case 0x80566CAu: goto L_80566CA;
    case 0x80566CCu: goto L_80566CC;
    case 0x80566CEu: goto L_80566CE;
    default: goto bad;
    }
L_80566B0: cyc -= 2; r0 = 0x3000FF0u;
L_80566B2: cyc -= 2; r1 = ldr16(r0 + 2);
L_80566B4: cyc -= 2; r0 = 0x1F3u;
L_80566B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80566B8: cyc -= 2; CMP(r0, 0x0u);
L_80566BA: cyc -= 2; if (fz) { pc = 0x80566D8u; goto out; }
L_80566BC: cyc -= 2; r0 = 0x68u; NZ(r0);
L_80566BE: cyc -= 2; r14 = 0x80A26C2u;
L_80566C0: cyc -= 2; { u32 t = r14 + 958; r14 = 0x80566C3u; pc = t & ~1u; goto out; }
L_80566C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80566C4: cyc -= 2; ADDS(r0, r0, 0x9Au);
L_80566C6: cyc -= 2; w8(r0 + 0, r5);
L_80566C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80566CA: cyc -= 2; ADDS(r1, r1, 0x89u);
L_80566CC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80566CE: cyc -= 2; { pc = 0x80566E0u; goto out; }
    pc = 0x80566D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4107(void)
{
    REGS();
    switch (pc) {
    case 0x80566D8u: goto L_80566D8;
    case 0x80566DAu: goto L_80566DA;
    case 0x80566DCu: goto L_80566DC;
    case 0x80566DEu: goto L_80566DE;
    case 0x80566E0u: goto L_80566E0;
    case 0x80566E2u: goto L_80566E2;
    case 0x80566E4u: goto L_80566E4;
    case 0x80566E6u: goto L_80566E6;
    case 0x80566E8u: goto L_80566E8;
    case 0x80566EAu: goto L_80566EA;
    case 0x80566ECu: goto L_80566EC;
    case 0x80566EEu: goto L_80566EE;
    case 0x80566F0u: goto L_80566F0;
    case 0x80566F2u: goto L_80566F2;
    case 0x80566F4u: goto L_80566F4;
    case 0x80566F6u: goto L_80566F6;
    case 0x80566F8u: goto L_80566F8;
    case 0x80566FAu: goto L_80566FA;
    case 0x80566FCu: goto L_80566FC;
    case 0x80566FEu: goto L_80566FE;
    case 0x8056700u: goto L_8056700;
    case 0x8056702u: goto L_8056702;
    case 0x8056704u: goto L_8056704;
    default: goto bad;
    }
L_80566D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80566DA: cyc -= 2; ADDS(r1, r1, 0x9Au);
L_80566DC: cyc -= 2; r0 = rd8(r1 + 0);
L_80566DE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80566E0: cyc -= 2; w8(r1 + 0, r0);
L_80566E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80566E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80566E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80566E8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80566EA: cyc -= 2; r14 = 0x80566EEu;
L_80566EC: cyc -= 2; { u32 t = r14 + 86; r14 = 0x80566EFu; pc = t & ~1u; goto out; }
L_80566EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80566F0: cyc -= 2; ADDS(r0, r0, 0x8Fu);
L_80566F2: cyc -= 2; r0 = rd8(r0 + 0);
L_80566F4: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80566F6: cyc -= 2; r1 |= r0; NZ(r1);
L_80566F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80566FA: cyc -= 2; r14 = 0x80556FEu;
L_80566FC: cyc -= 2; { u32 t = r14 + 3646; r14 = 0x80566FFu; pc = t & ~1u; goto out; }
L_80566FE: cyc -= 2; ADDS(r4, r4, 0x89u);
L_8056700: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056702: cyc -= 2; w8(r4 + 0, r0);
L_8056704: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056706u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4108(void)
{
    REGS();
    switch (pc) {
    case 0x8056708u: goto L_8056708;
    case 0x805670Au: goto L_805670A;
    case 0x805670Cu: goto L_805670C;
    case 0x805670Eu: goto L_805670E;
    case 0x8056710u: goto L_8056710;
    case 0x8056712u: goto L_8056712;
    case 0x8056714u: goto L_8056714;
    case 0x8056716u: goto L_8056716;
    case 0x8056718u: goto L_8056718;
    case 0x805671Au: goto L_805671A;
    case 0x805671Cu: goto L_805671C;
    case 0x805671Eu: goto L_805671E;
    case 0x8056720u: goto L_8056720;
    case 0x8056722u: goto L_8056722;
    case 0x8056724u: goto L_8056724;
    case 0x8056726u: goto L_8056726;
    case 0x8056728u: goto L_8056728;
    case 0x805672Au: goto L_805672A;
    case 0x805672Cu: goto L_805672C;
    case 0x805672Eu: goto L_805672E;
    case 0x8056730u: goto L_8056730;
    case 0x8056732u: goto L_8056732;
    case 0x8056734u: goto L_8056734;
    case 0x8056736u: goto L_8056736;
    default: goto bad;
    }
L_8056708: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805670A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805670C: cyc -= 2; r1 = 0x2000050u;
L_805670E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056710: cyc -= 2; w8(r1 + 1, r0);
L_8056712: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8056714: cyc -= 2; r14 = 0x8056718u;
L_8056716: cyc -= 2; { u32 t = r14 + 164; r14 = 0x8056719u; pc = t & ~1u; goto out; }
L_8056718: cyc -= 2; ADDS(r4, r4, 0x8Eu);
L_805671A: cyc -= 2; r0 = rd8(r4 + 0);
L_805671C: cyc -= 2; CMP(r0, 0x1u);
L_805671E: cyc -= 2; if (fz) goto L_8056736;
L_8056720: cyc -= 2; CMP(r0, 0x2u);
L_8056722: cyc -= 2; if (fz) goto L_8056730;
L_8056724: cyc -= 2; r0 = 0x3000FF0u;
L_8056726: cyc -= 2; r1 = ldr16(r0 + 2);
L_8056728: cyc -= 2; r0 = 0x1F3u;
L_805672A: cyc -= 2; r0 &= r1; NZ(r0);
L_805672C: cyc -= 2; CMP(r0, 0x0u);
L_805672E: cyc -= 2; if (fz) goto L_8056736;
L_8056730: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8056732: cyc -= 2; r14 = 0x8055736u;
L_8056734: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8056737u; pc = t & ~1u; goto out; }
L_8056736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4109(void)
{
    REGS();
    switch (pc) {
    case 0x8056744u: goto L_8056744;
    case 0x8056746u: goto L_8056746;
    case 0x8056748u: goto L_8056748;
    case 0x805674Au: goto L_805674A;
    case 0x805674Cu: goto L_805674C;
    case 0x805674Eu: goto L_805674E;
    case 0x8056750u: goto L_8056750;
    case 0x8056752u: goto L_8056752;
    case 0x8056754u: goto L_8056754;
    case 0x8056756u: goto L_8056756;
    case 0x8056758u: goto L_8056758;
    case 0x805675Au: goto L_805675A;
    case 0x805675Cu: goto L_805675C;
    case 0x805675Eu: goto L_805675E;
    case 0x8056760u: goto L_8056760;
    case 0x8056762u: goto L_8056762;
    case 0x8056764u: goto L_8056764;
    case 0x8056766u: goto L_8056766;
    case 0x8056768u: goto L_8056768;
    case 0x805676Au: goto L_805676A;
    case 0x805676Cu: goto L_805676C;
    case 0x805676Eu: goto L_805676E;
    case 0x8056770u: goto L_8056770;
    case 0x8056772u: goto L_8056772;
    case 0x8056774u: goto L_8056774;
    case 0x8056776u: goto L_8056776;
    case 0x8056778u: goto L_8056778;
    case 0x805677Au: goto L_805677A;
    case 0x805677Cu: goto L_805677C;
    case 0x805677Eu: goto L_805677E;
    case 0x8056780u: goto L_8056780;
    case 0x8056782u: goto L_8056782;
    case 0x8056784u: goto L_8056784;
    case 0x8056786u: goto L_8056786;
    case 0x8056788u: goto L_8056788;
    case 0x805678Au: goto L_805678A;
    default: goto bad;
    }
L_8056744: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8056746: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8056748: cyc -= 2; r4 = 0x2022780u;
L_805674A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805674C: cyc -= 2; ADDS(r0, r0, 0x98u);
L_805674E: cyc -= 2; w8(r0 + 0, r5);
L_8056750: cyc -= 2; CMP(r5, 0x0u);
L_8056752: cyc -= 2; if (!fz) { pc = 0x8056798u; goto out; }
L_8056754: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056756: cyc -= 2; SUBS(r0, 0u, r0);
L_8056758: cyc -= 2; r1 = 0x2000D00u;
L_805675A: cyc -= 2; r2 = 0xD0u; NZ(r2);
L_805675C: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_805675E: cyc -= 2; r14 = 0x801C762u;
L_8056760: cyc -= 2; { u32 t = r14 + 3814; r14 = 0x8056763u; pc = t & ~1u; goto out; }
L_8056762: cyc -= 2; r14 = 0x8056766u;
L_8056764: cyc -= 2; { u32 t = r14 + 882; r14 = 0x8056767u; pc = t & ~1u; goto out; }
L_8056766: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056768: cyc -= 2; ADDS(r1, r1, 0x9Eu);
L_805676A: cyc -= 2; r0 = 0xF082u;
L_805676C: cyc -= 2; w16(r1 + 0, r0);
L_805676E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8056770: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8056772: cyc -= 2; w16(r1 + 0, r0);
L_8056774: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8056776: cyc -= 2; ADDS(r0, r0, 0x33u);
L_8056778: cyc -= 2; w16(r1 + 0, r0);
L_805677A: cyc -= 2; ADDS(r1, r1, 0x2u);
L_805677C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805677E: cyc -= 2; w16(r1 + 0, r0);
L_8056780: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056782: cyc -= 2; ADDS(r0, r0, 0x56u);
L_8056784: cyc -= 2; w16(r0 + 0, r5);
L_8056786: cyc -= 2; SUBS(r1, r1, 0x50u);
L_8056788: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_805678A: cyc -= 2; { pc = 0x80567A4u; goto out; }
    pc = 0x805678Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4110(void)
{
    REGS();
    switch (pc) {
    case 0x8056798u: goto L_8056798;
    case 0x805679Au: goto L_805679A;
    case 0x805679Cu: goto L_805679C;
    case 0x805679Eu: goto L_805679E;
    case 0x80567A0u: goto L_80567A0;
    case 0x80567A2u: goto L_80567A2;
    case 0x80567A4u: goto L_80567A4;
    case 0x80567A6u: goto L_80567A6;
    case 0x80567A8u: goto L_80567A8;
    case 0x80567AAu: goto L_80567AA;
    case 0x80567ACu: goto L_80567AC;
    case 0x80567AEu: goto L_80567AE;
    case 0x80567B0u: goto L_80567B0;
    case 0x80567B2u: goto L_80567B2;
    case 0x80567B4u: goto L_80567B4;
    case 0x80567B6u: goto L_80567B6;
    default: goto bad;
    }
L_8056798: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805679A: cyc -= 2; ADDS(r1, r1, 0x56u);
L_805679C: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_805679E: cyc -= 2; w16(r1 + 0, r0);
L_80567A0: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80567A2: cyc -= 2; ADDS(r0, r0, 0xD0u);
L_80567A4: cyc -= 2; w16(r1 + 0, r0);
L_80567A6: cyc -= 2; r0 = 0x2022780u;
L_80567A8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80567AA: cyc -= 2; ADDS(r1, r1, 0x8Fu);
L_80567AC: cyc -= 2; r2 = rd8(r1 + 0);
L_80567AE: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80567B0: cyc -= 2; r1 |= r2; NZ(r1);
L_80567B2: cyc -= 2; r14 = 0x80557B6u;
L_80567B4: cyc -= 2; { u32 t = r14 + 3462; r14 = 0x80567B7u; pc = t & ~1u; goto out; }
L_80567B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80567B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4111(void)
{
    REGS();
    switch (pc) {
    case 0x80567BCu: goto L_80567BC;
    case 0x80567BEu: goto L_80567BE;
    case 0x80567C0u: goto L_80567C0;
    case 0x80567C2u: goto L_80567C2;
    case 0x80567C4u: goto L_80567C4;
    default: goto bad;
    }
L_80567BC: cyc -= 2; r2 = 0x2000050u;
L_80567BE: cyc -= 2; r1 = 0x2022780u;
L_80567C0: cyc -= 2; w8(r1 + 0, r0);
L_80567C2: cyc -= 2; w8(r2 + 0, r0);
L_80567C4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80567C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4112(void)
{
    REGS();
    switch (pc) {
    case 0x80567D0u: goto L_80567D0;
    case 0x80567D2u: goto L_80567D2;
    case 0x80567D4u: goto L_80567D4;
    case 0x80567D6u: goto L_80567D6;
    case 0x80567D8u: goto L_80567D8;
    case 0x80567DAu: goto L_80567DA;
    case 0x80567DCu: goto L_80567DC;
    case 0x80567DEu: goto L_80567DE;
    case 0x80567E0u: goto L_80567E0;
    case 0x80567E2u: goto L_80567E2;
    case 0x80567E4u: goto L_80567E4;
    case 0x80567E6u: goto L_80567E6;
    case 0x80567E8u: goto L_80567E8;
    case 0x80567EAu: goto L_80567EA;
    case 0x80567ECu: goto L_80567EC;
    case 0x80567EEu: goto L_80567EE;
    case 0x80567F0u: goto L_80567F0;
    case 0x80567F2u: goto L_80567F2;
    case 0x80567F4u: goto L_80567F4;
    case 0x80567F6u: goto L_80567F6;
    case 0x80567F8u: goto L_80567F8;
    case 0x80567FAu: goto L_80567FA;
    case 0x80567FCu: goto L_80567FC;
    case 0x80567FEu: goto L_80567FE;
    case 0x8056800u: goto L_8056800;
    case 0x8056802u: goto L_8056802;
    case 0x8056804u: goto L_8056804;
    case 0x8056806u: goto L_8056806;
    case 0x8056808u: goto L_8056808;
    case 0x805680Au: goto L_805680A;
    case 0x805680Cu: goto L_805680C;
    case 0x805680Eu: goto L_805680E;
    case 0x8056810u: goto L_8056810;
    case 0x8056812u: goto L_8056812;
    case 0x8056814u: goto L_8056814;
    case 0x8056816u: goto L_8056816;
    case 0x8056818u: goto L_8056818;
    case 0x805681Au: goto L_805681A;
    case 0x805681Cu: goto L_805681C;
    default: goto bad;
    }
L_80567D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80567D2: cyc -= 2; r5 = 0x2036A38u;
L_80567D4: cyc -= 2; r0 = rd8(r5 + 1);
L_80567D6: cyc -= 2; CMP(r0, 0x0u);
L_80567D8: cyc -= 2; if (fz) goto L_805681C;
L_80567DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80567DC: cyc -= 2; w8(r5 + 1, r0);
L_80567DE: cyc -= 2; r0 = rd8(r5 + 5);
L_80567E0: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80567E2: cyc -= 2; r1 = rd8(r5 + 4);
L_80567E4: cyc -= 2; ADDS(r0, r0, r1);
L_80567E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80567E8: cyc -= 2; r1 = 0x2034CB0u;
L_80567EA: cyc -= 2; ADDS(r1, r0, r1);
L_80567EC: cyc -= 2; r0 = rd8(r5 + 7);
L_80567EE: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80567F0: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80567F2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80567F4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80567F6: cyc -= 2; ADDS(r4, r4, 0x40u);
L_80567F8: cyc -= 2; SUBS(r3, r0, 0x1u);
L_80567FA: cyc -= 2; w16(r1 + 0, r6);
L_80567FC: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80567FE: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8056800: cyc -= 2; r0 = rd8(r5 + 6);
L_8056802: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8056804: cyc -= 2; CMP(r2, r0);
L_8056806: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80567FAu; goto out; } goto L_80567FA; }
L_8056808: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805680A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805680C: cyc -= 2; CMP(r0, 0x0u);
L_805680E: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80567F2u; goto out; } goto L_80567F2; }
L_8056810: cyc -= 2; r0 = rd8(r5 + 5);
L_8056812: cyc -= 2; r1 = rd8(r5 + 7);
L_8056814: cyc -= 2; r14 = 0x801B818u;
L_8056816: cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8056819u; pc = t & ~1u; goto out; }
L_8056818: cyc -= 2; r14 = 0x801B81Cu;
L_805681A: cyc -= 2; { u32 t = r14 + 3248; r14 = 0x805681Du; pc = t & ~1u; goto out; }
L_805681C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805681Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4113(void)
{
    REGS();
    switch (pc) {
    case 0x8056828u: goto L_8056828;
    case 0x805682Au: goto L_805682A;
    case 0x805682Cu: goto L_805682C;
    case 0x805682Eu: goto L_805682E;
    case 0x8056830u: goto L_8056830;
    case 0x8056832u: goto L_8056832;
    case 0x8056834u: goto L_8056834;
    case 0x8056836u: goto L_8056836;
    case 0x8056838u: goto L_8056838;
    case 0x805683Au: goto L_805683A;
    case 0x805683Cu: goto L_805683C;
    case 0x805683Eu: goto L_805683E;
    case 0x8056840u: goto L_8056840;
    case 0x8056842u: goto L_8056842;
    case 0x8056844u: goto L_8056844;
    default: goto bad;
    }
L_8056828: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805682A: cyc -= 2; r7 = 0x0u; NZ(r7);
L_805682C: cyc -= 2; r2 = 0x2022780u;
L_805682E: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8056830: cyc -= 2; ADDS(r3, r3, 0x9Bu);
L_8056832: cyc -= 2; r1 = rd8(r3 + 0);
L_8056834: cyc -= 2; ADDS(r1, r1, r0);
L_8056836: cyc -= 2; w8(r3 + 0, r1);
L_8056838: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_805683A: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_805683C: cyc -= 2; r12 = r2;
L_805683E: cyc -= 2; CMP(r1, 0x0u);
L_8056840: cyc -= 2; if (!fz && fn == fv) { pc = 0x805684Cu; goto out; }
L_8056842: cyc -= 2; w8(r3 + 0, r7);
L_8056844: cyc -= 2; { pc = 0x8056854u; goto out; }
    pc = 0x8056846u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4114(void)
{
    REGS();
    switch (pc) {
    case 0x805684Cu: goto L_805684C;
    case 0x805684Eu: goto L_805684E;
    case 0x8056850u: goto L_8056850;
    case 0x8056852u: goto L_8056852;
    case 0x8056854u: goto L_8056854;
    case 0x8056856u: goto L_8056856;
    case 0x8056858u: goto L_8056858;
    case 0x805685Au: goto L_805685A;
    case 0x805685Cu: goto L_805685C;
    case 0x805685Eu: goto L_805685E;
    case 0x8056860u: goto L_8056860;
    case 0x8056862u: goto L_8056862;
    case 0x8056864u: goto L_8056864;
    case 0x8056866u: goto L_8056866;
    case 0x8056868u: goto L_8056868;
    case 0x805686Au: goto L_805686A;
    case 0x805686Cu: goto L_805686C;
    case 0x805686Eu: goto L_805686E;
    case 0x8056870u: goto L_8056870;
    case 0x8056872u: goto L_8056872;
    case 0x8056874u: goto L_8056874;
    case 0x8056876u: goto L_8056876;
    case 0x8056878u: goto L_8056878;
    case 0x805687Au: goto L_805687A;
    case 0x805687Cu: goto L_805687C;
    case 0x805687Eu: goto L_805687E;
    case 0x8056880u: goto L_8056880;
    case 0x8056882u: goto L_8056882;
    case 0x8056884u: goto L_8056884;
    case 0x8056886u: goto L_8056886;
    case 0x8056888u: goto L_8056888;
    case 0x805688Au: goto L_805688A;
    case 0x805688Cu: goto L_805688C;
    case 0x805688Eu: goto L_805688E;
    case 0x8056890u: goto L_8056890;
    case 0x8056892u: goto L_8056892;
    case 0x8056894u: goto L_8056894;
    case 0x8056896u: goto L_8056896;
    case 0x8056898u: goto L_8056898;
    case 0x805689Au: goto L_805689A;
    case 0x805689Cu: goto L_805689C;
    case 0x805689Eu: goto L_805689E;
    case 0x80568A0u: goto L_80568A0;
    case 0x80568A2u: goto L_80568A2;
    case 0x80568A4u: goto L_80568A4;
    case 0x80568A6u: goto L_80568A6;
    case 0x80568A8u: goto L_80568A8;
    case 0x80568AAu: goto L_80568AA;
    case 0x80568ACu: goto L_80568AC;
    case 0x80568AEu: goto L_80568AE;
    case 0x80568B0u: goto L_80568B0;
    case 0x80568B2u: goto L_80568B2;
    case 0x80568B4u: goto L_80568B4;
    case 0x80568B6u: goto L_80568B6;
    case 0x80568B8u: goto L_80568B8;
    default: goto bad;
    }
L_805684C: cyc -= 2; CMP(r1, 0x7u);
L_805684E: cyc -= 2; if (fz || fn != fv) goto L_8056856;
L_8056850: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8056852: cyc -= 2; w8(r3 + 0, r0);
L_8056854: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8056856: cyc -= 2; r2 = 0x2036A40u;
L_8056858: cyc -= 2; r4 = r12;
L_805685A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805685C: cyc -= 2; ADDS(r1, r1, 0x9Bu);
L_805685E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056860: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8056862: cyc -= 2; CMP(r0, 0x0u);
L_8056864: cyc -= 2; if (fz) { pc = 0x80568C0u; goto out; }
L_8056866: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8056868: cyc -= 2; r0 = rd8(r4 + 4);
L_805686A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805686C: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_805686E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_8056870: cyc -= 2; w8(r2 + 6, r3);
L_8056872: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8056874: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8056876: cyc -= 2; r0 &= r6; NZ(r0);
L_8056878: cyc -= 2; r1 = rd8(r4 + 4);
L_805687A: cyc -= 2; CMP(r0, 0x0u);
L_805687C: cyc -= 2; if (fz) goto L_8056882;
L_805687E: cyc -= 2; ADDS(r0, r3, 0x1u);
L_8056880: cyc -= 2; w8(r2 + 6, r0);
L_8056882: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_8056884: cyc -= 2; r0 = rd8(r4 + 6);
L_8056886: cyc -= 2; ADDS(r1, r1, r0);
L_8056888: cyc -= 2; r0 = rd8(r2 + 6);
L_805688A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_805688C: cyc -= 2; SUBS(r1, r1, r0);
L_805688E: cyc -= 2; w8(r2 + 4, r1);
L_8056890: cyc -= 2; r0 = rd8(r4 + 5);
L_8056892: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056894: cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
L_8056896: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_8056898: cyc -= 2; w8(r2 + 7, r3);
L_805689A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_805689C: cyc -= 2; r0 &= r6; NZ(r0);
L_805689E: cyc -= 2; r1 = rd8(r4 + 5);
L_80568A0: cyc -= 2; CMP(r0, 0x0u);
L_80568A2: cyc -= 2; if (fz) goto L_80568A8;
L_80568A4: cyc -= 2; ADDS(r0, r3, 0x1u);
L_80568A6: cyc -= 2; w8(r2 + 7, r0);
L_80568A8: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80568AA: cyc -= 2; r3 = r12;
L_80568AC: cyc -= 2; r3 = rd8(r3 + 7);
L_80568AE: cyc -= 2; ADDS(r1, r1, r3);
L_80568B0: cyc -= 2; r0 = rd8(r2 + 7);
L_80568B2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80568B4: cyc -= 2; SUBS(r1, r1, r0);
L_80568B6: cyc -= 2; w8(r2 + 5, r1);
L_80568B8: cyc -= 2; { pc = 0x80568CEu; goto out; }
    pc = 0x80568BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4115(void)
{
    REGS();
    switch (pc) {
    case 0x80568C0u: goto L_80568C0;
    case 0x80568C2u: goto L_80568C2;
    case 0x80568C4u: goto L_80568C4;
    case 0x80568C6u: goto L_80568C6;
    case 0x80568C8u: goto L_80568C8;
    case 0x80568CAu: goto L_80568CA;
    case 0x80568CCu: goto L_80568CC;
    case 0x80568CEu: goto L_80568CE;
    case 0x80568D0u: goto L_80568D0;
    case 0x80568D2u: goto L_80568D2;
    case 0x80568D4u: goto L_80568D4;
    default: goto bad;
    }
L_80568C0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80568C2: cyc -= 2; w8(r2 + 5, r0);
L_80568C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80568C6: cyc -= 2; SUBS(r0, 0u, r0);
L_80568C8: cyc -= 2; w8(r2 + 4, r0);
L_80568CA: cyc -= 2; w8(r2 + 7, r0);
L_80568CC: cyc -= 2; w8(r2 + 6, r0);
L_80568CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80568D0: cyc -= 2; w8(r2 + 1, r0);
L_80568D2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80568D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80568D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4116(void)
{
    REGS();
    switch (pc) {
    case 0x80568D8u: goto L_80568D8;
    case 0x80568DAu: goto L_80568DA;
    case 0x80568DCu: goto L_80568DC;
    case 0x80568DEu: goto L_80568DE;
    case 0x80568E0u: goto L_80568E0;
    case 0x80568E2u: goto L_80568E2;
    case 0x80568E4u: goto L_80568E4;
    case 0x80568E6u: goto L_80568E6;
    case 0x80568E8u: goto L_80568E8;
    case 0x80568EAu: goto L_80568EA;
    case 0x80568ECu: goto L_80568EC;
    case 0x80568EEu: goto L_80568EE;
    case 0x80568F0u: goto L_80568F0;
    case 0x80568F2u: goto L_80568F2;
    case 0x80568F4u: goto L_80568F4;
    case 0x80568F6u: goto L_80568F6;
    case 0x80568F8u: goto L_80568F8;
    case 0x80568FAu: goto L_80568FA;
    case 0x80568FCu: goto L_80568FC;
    case 0x80568FEu: goto L_80568FE;
    case 0x8056900u: goto L_8056900;
    case 0x8056902u: goto L_8056902;
    case 0x8056904u: goto L_8056904;
    case 0x8056906u: goto L_8056906;
    case 0x8056908u: goto L_8056908;
    case 0x805690Au: goto L_805690A;
    case 0x805690Cu: goto L_805690C;
    case 0x805690Eu: goto L_805690E;
    case 0x8056910u: goto L_8056910;
    case 0x8056912u: goto L_8056912;
    case 0x8056914u: goto L_8056914;
    case 0x8056916u: goto L_8056916;
    case 0x8056918u: goto L_8056918;
    default: goto bad;
    }
L_80568D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80568DA: cyc -= 2; r0 = 0x2022780u;
L_80568DC: cyc -= 2; ADDS(r0, r0, 0x9Bu);
L_80568DE: cyc -= 2; r0 = rd8(r0 + 0);
L_80568E0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80568E2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80568E4: cyc -= 2; CMP(r0, 0x0u);
L_80568E6: cyc -= 2; if (fz || fn != fv) goto L_8056918;
L_80568E8: cyc -= 2; r4 = 0x2036A40u;
L_80568EA: cyc -= 2; r0 = rd8(r4 + 5);
L_80568EC: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80568EE: cyc -= 2; r1 = rd8(r4 + 4);
L_80568F0: cyc -= 2; ADDS(r0, r0, r1);
L_80568F2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80568F4: cyc -= 2; r1 = 0x2034CB0u;
L_80568F6: cyc -= 2; ADDS(r0, r0, r1);
L_80568F8: cyc -= 2; r3 = 0xF07Bu;
L_80568FA: cyc -= 2; r1 = rd8(r4 + 6);
L_80568FC: cyc -= 2; r2 = rd8(r4 + 7);
L_80568FE: cyc -= 2; r14 = 0x8056902u;
L_8056900: cyc -= 2; { u32 t = r14 + 46; r14 = 0x8056903u; pc = t & ~1u; goto out; }
L_8056902: cyc -= 2; r14 = 0x8056906u;
L_8056904: cyc -= 2; { u32 t = r14 + 290; r14 = 0x8056907u; pc = t & ~1u; goto out; }
L_8056906: cyc -= 2; r14 = 0x805690Au;
L_8056908: cyc -= 2; { u32 t = r14 + 378; r14 = 0x805690Bu; pc = t & ~1u; goto out; }
L_805690A: cyc -= 2; r2 = 0x2036A38u;
L_805690C: cyc -= 2; r0 = ldr32(r4 + 0);
L_805690E: cyc -= 2; r1 = ldr32(r4 + 4);
L_8056910: cyc -= 2; w32(r2 + 0, r0);
L_8056912: cyc -= 2; w32(r2 + 4, r1);
L_8056914: cyc -= 2; r14 = 0x801B918u;
L_8056916: cyc -= 2; { u32 t = r14 + 2996; r14 = 0x8056919u; pc = t & ~1u; goto out; }
L_8056918: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805691Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4117(void)
{
    REGS();
    switch (pc) {
    case 0x8056930u: goto L_8056930;
    case 0x8056932u: goto L_8056932;
    case 0x8056934u: goto L_8056934;
    case 0x8056936u: goto L_8056936;
    case 0x8056938u: goto L_8056938;
    case 0x805693Au: goto L_805693A;
    case 0x805693Cu: goto L_805693C;
    case 0x805693Eu: goto L_805693E;
    case 0x8056940u: goto L_8056940;
    case 0x8056942u: goto L_8056942;
    case 0x8056944u: goto L_8056944;
    case 0x8056946u: goto L_8056946;
    case 0x8056948u: goto L_8056948;
    case 0x805694Au: goto L_805694A;
    case 0x805694Cu: goto L_805694C;
    case 0x805694Eu: goto L_805694E;
    case 0x8056950u: goto L_8056950;
    case 0x8056952u: goto L_8056952;
    case 0x8056954u: goto L_8056954;
    case 0x8056956u: goto L_8056956;
    case 0x8056958u: goto L_8056958;
    case 0x805695Au: goto L_805695A;
    case 0x805695Cu: goto L_805695C;
    case 0x805695Eu: goto L_805695E;
    case 0x8056960u: goto L_8056960;
    case 0x8056962u: goto L_8056962;
    case 0x8056964u: goto L_8056964;
    case 0x8056966u: goto L_8056966;
    case 0x8056968u: goto L_8056968;
    case 0x805696Au: goto L_805696A;
    case 0x805696Cu: goto L_805696C;
    case 0x805696Eu: goto L_805696E;
    case 0x8056970u: goto L_8056970;
    case 0x8056972u: goto L_8056972;
    case 0x8056974u: goto L_8056974;
    case 0x8056976u: goto L_8056976;
    case 0x8056978u: goto L_8056978;
    case 0x805697Au: goto L_805697A;
    case 0x805697Cu: goto L_805697C;
    case 0x805697Eu: goto L_805697E;
    case 0x8056980u: goto L_8056980;
    case 0x8056982u: goto L_8056982;
    case 0x8056984u: goto L_8056984;
    case 0x8056986u: goto L_8056986;
    case 0x8056988u: goto L_8056988;
    case 0x805698Au: goto L_805698A;
    case 0x805698Cu: goto L_805698C;
    case 0x805698Eu: goto L_805698E;
    case 0x8056990u: goto L_8056990;
    case 0x8056992u: goto L_8056992;
    case 0x8056994u: goto L_8056994;
    case 0x8056996u: goto L_8056996;
    case 0x8056998u: goto L_8056998;
    case 0x805699Au: goto L_805699A;
    case 0x805699Cu: goto L_805699C;
    case 0x805699Eu: goto L_805699E;
    case 0x80569A0u: goto L_80569A0;
    case 0x80569A2u: goto L_80569A2;
    case 0x80569A4u: goto L_80569A4;
    case 0x80569A6u: goto L_80569A6;
    case 0x80569A8u: goto L_80569A8;
    case 0x80569AAu: goto L_80569AA;
    case 0x80569ACu: goto L_80569AC;
    case 0x80569AEu: goto L_80569AE;
    case 0x80569B0u: goto L_80569B0;
    case 0x80569B2u: goto L_80569B2;
    case 0x80569B4u: goto L_80569B4;
    case 0x80569B6u: goto L_80569B6;
    case 0x80569B8u: goto L_80569B8;
    case 0x80569BAu: goto L_80569BA;
    case 0x80569BCu: goto L_80569BC;
    case 0x80569BEu: goto L_80569BE;
    case 0x80569C0u: goto L_80569C0;
    case 0x80569C2u: goto L_80569C2;
    case 0x80569C4u: goto L_80569C4;
    case 0x80569C6u: goto L_80569C6;
    case 0x80569C8u: goto L_80569C8;
    case 0x80569CAu: goto L_80569CA;
    case 0x80569CCu: goto L_80569CC;
    case 0x80569CEu: goto L_80569CE;
    case 0x80569D0u: goto L_80569D0;
    case 0x80569D2u: goto L_80569D2;
    case 0x80569D4u: goto L_80569D4;
    case 0x80569D6u: goto L_80569D6;
    case 0x80569D8u: goto L_80569D8;
    case 0x80569DAu: goto L_80569DA;
    case 0x80569DCu: goto L_80569DC;
    case 0x80569DEu: goto L_80569DE;
    case 0x80569E0u: goto L_80569E0;
    case 0x80569E2u: goto L_80569E2;
    case 0x80569E4u: goto L_80569E4;
    case 0x80569E6u: goto L_80569E6;
    case 0x80569E8u: goto L_80569E8;
    case 0x80569EAu: goto L_80569EA;
    case 0x80569ECu: goto L_80569EC;
    case 0x80569EEu: goto L_80569EE;
    case 0x80569F0u: goto L_80569F0;
    case 0x80569F2u: goto L_80569F2;
    case 0x80569F4u: goto L_80569F4;
    case 0x80569F6u: goto L_80569F6;
    case 0x80569F8u: goto L_80569F8;
    case 0x80569FAu: goto L_80569FA;
    case 0x80569FCu: goto L_80569FC;
    case 0x80569FEu: goto L_80569FE;
    case 0x8056A00u: goto L_8056A00;
    case 0x8056A02u: goto L_8056A02;
    case 0x8056A04u: goto L_8056A04;
    case 0x8056A06u: goto L_8056A06;
    case 0x8056A08u: goto L_8056A08;
    case 0x8056A0Au: goto L_8056A0A;
    case 0x8056A0Cu: goto L_8056A0C;
    case 0x8056A0Eu: goto L_8056A0E;
    case 0x8056A10u: goto L_8056A10;
    case 0x8056A12u: goto L_8056A12;
    case 0x8056A14u: goto L_8056A14;
    case 0x8056A16u: goto L_8056A16;
    case 0x8056A18u: goto L_8056A18;
    case 0x8056A1Au: goto L_8056A1A;
    case 0x8056A1Cu: goto L_8056A1C;
    case 0x8056A1Eu: goto L_8056A1E;
    case 0x8056A20u: goto L_8056A20;
    case 0x8056A22u: goto L_8056A22;
    case 0x8056A24u: goto L_8056A24;
    default: goto bad;
    }
L_8056930: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8056932: cyc -= 2; r7 = r9;
L_8056934: cyc -= 2; r6 = r8_;
L_8056936: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8056938: cyc -= 2; ADDS(r7, r0, 0x0u);
L_805693A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805693C: cyc -= 2; ADDS(r6, r2, 0x0u);
L_805693E: cyc -= 2; r8_ = r3;
L_8056940: cyc -= 2; ADDS(r3, r7, 0x0u);
L_8056942: cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8056944: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8056946: cyc -= 2; ADDS(r2, r3, r0);
L_8056948: cyc -= 2; r0 = r8_;
L_805694A: cyc -= 2; w16(r3 + 0, r0);
L_805694C: cyc -= 2; ADDS(r3, r3, 0x2u);
L_805694E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8056950: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8056952: cyc -= 2; r9 = r1;
L_8056954: cyc -= 2; r0 = r8_;
L_8056956: cyc -= 2; r5 = r9;
L_8056958: cyc -= 2; r0 |= r5; NZ(r0);
L_805695A: cyc -= 2; w16(r2 + 0, r0);
L_805695C: cyc -= 2; ADDS(r2, r2, 0x2u);
L_805695E: cyc -= 2; CMP(r4, 0x0u);
L_8056960: cyc -= 2; if (fz || fn != fv) goto L_80569B4;
L_8056962: cyc -= 2; r0 = r8_;
L_8056964: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8056966: cyc -= 2; w16(r3 + 0, r0);
L_8056968: cyc -= 2; ADDS(r3, r3, 0x2u);
L_805696A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_805696C: cyc -= 2; r1 |= r5; NZ(r1);
L_805696E: cyc -= 2; w16(r2 + 0, r1);
L_8056970: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8056972: cyc -= 2; SUBS(r4, r4, 0x2u);
L_8056974: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056976: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8056978: cyc -= 2; r12 = r0;
L_805697A: cyc -= 2; CMP(r1, 0x0u);
L_805697C: cyc -= 2; if (fz || fn != fv) goto L_8056998;
L_805697E: cyc -= 2; r5 = r8_;
L_8056980: cyc -= 2; ADDS(r5, r5, 0x2u);
L_8056982: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056984: cyc -= 2; r0 = r9;
L_8056986: cyc -= 2; r1 |= r0; NZ(r1);
L_8056988: cyc -= 2; w16(r3 + 0, r5);
L_805698A: cyc -= 2; ADDS(r3, r3, 0x2u);
L_805698C: cyc -= 2; w16(r2 + 0, r1);
L_805698E: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8056990: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056992: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8056994: cyc -= 2; CMP(r0, 0x0u);
L_8056996: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8056988u; goto out; } goto L_8056988; }
L_8056998: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805699A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_805699C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805699E: cyc -= 2; r1 = r12;
L_80569A0: cyc -= 2; r1 |= r0; NZ(r1);
L_80569A2: cyc -= 2; w16(r3 + 0, r1);
L_80569A4: cyc -= 2; ADDS(r3, r3, 0x2u);
L_80569A6: cyc -= 2; r5 = 0xC0u; NZ(r5);
L_80569A8: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_80569AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80569AC: cyc -= 2; r1 = r12;
L_80569AE: cyc -= 2; r1 |= r0; NZ(r1);
L_80569B0: cyc -= 2; w16(r2 + 0, r1);
L_80569B2: cyc -= 2; ADDS(r2, r2, 0x2u);
L_80569B4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80569B6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80569B8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80569BA: cyc -= 2; r0 = r8_;
L_80569BC: cyc -= 2; r0 |= r5; NZ(r0);
L_80569BE: cyc -= 2; w16(r3 + 0, r0);
L_80569C0: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80569C2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80569C4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80569C6: cyc -= 2; r0 = r8_;
L_80569C8: cyc -= 2; r0 |= r1; NZ(r0);
L_80569CA: cyc -= 2; w16(r2 + 0, r0);
L_80569CC: cyc -= 2; ADDS(r7, r7, 0x40u);
L_80569CE: cyc -= 2; ADDS(r3, r3, 0x40u);
L_80569D0: cyc -= 2; CMP(r6, 0x0u);
L_80569D2: cyc -= 2; if (fz || fn != fv) goto L_8056A1E;
L_80569D4: cyc -= 2; r0 = r8_;
L_80569D6: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80569D8: cyc -= 2; w16(r7 + 0, r0);
L_80569DA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80569DC: cyc -= 2; r1 |= r5; NZ(r1);
L_80569DE: cyc -= 2; w16(r3 + 0, r1);
L_80569E0: cyc -= 2; ADDS(r7, r7, 0x40u);
L_80569E2: cyc -= 2; ADDS(r3, r3, 0x40u);
L_80569E4: cyc -= 2; SUBS(r6, r6, 0x2u);
L_80569E6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80569E8: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80569EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80569EC: cyc -= 2; CMP(r1, 0x0u);
L_80569EE: cyc -= 2; if (fz || fn != fv) goto L_8056A08;
L_80569F0: cyc -= 2; r4 = r8_;
L_80569F2: cyc -= 2; ADDS(r4, r4, 0x4u);
L_80569F4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80569F6: cyc -= 2; r1 |= r5; NZ(r1);
L_80569F8: cyc -= 2; w16(r7 + 0, r4);
L_80569FA: cyc -= 2; w16(r3 + 0, r1);
L_80569FC: cyc -= 2; ADDS(r7, r7, 0x40u);
L_80569FE: cyc -= 2; ADDS(r3, r3, 0x40u);
L_8056A00: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8056A02: cyc -= 2; SUBS(r6, r6, 0x1u);
L_8056A04: cyc -= 2; CMP(r0, 0x0u);
L_8056A06: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80569F8u; goto out; } goto L_80569F8; }
L_8056A08: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8056A0A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8056A0C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8056A0E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8056A10: cyc -= 2; r1 |= r0; NZ(r1);
L_8056A12: cyc -= 2; w16(r7 + 0, r1);
L_8056A14: cyc -= 2; r5 = 0xC0u; NZ(r5);
L_8056A16: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_8056A18: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8056A1A: cyc -= 2; r2 |= r0; NZ(r2);
L_8056A1C: cyc -= 2; w16(r3 + 0, r2);
L_8056A1E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8056A20: cyc -= 2; r8_ = r3;
L_8056A22: cyc -= 2; r9 = r4;
L_8056A24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056A26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4118(void)
{
    REGS();
    switch (pc) {
    case 0x8056A28u: goto L_8056A28;
    case 0x8056A2Au: goto L_8056A2A;
    case 0x8056A2Cu: goto L_8056A2C;
    case 0x8056A2Eu: goto L_8056A2E;
    case 0x8056A30u: goto L_8056A30;
    case 0x8056A32u: goto L_8056A32;
    case 0x8056A34u: goto L_8056A34;
    case 0x8056A36u: goto L_8056A36;
    case 0x8056A38u: goto L_8056A38;
    case 0x8056A3Au: goto L_8056A3A;
    case 0x8056A3Cu: goto L_8056A3C;
    case 0x8056A3Eu: goto L_8056A3E;
    case 0x8056A40u: goto L_8056A40;
    case 0x8056A42u: goto L_8056A42;
    case 0x8056A44u: goto L_8056A44;
    case 0x8056A46u: goto L_8056A46;
    case 0x8056A48u: goto L_8056A48;
    case 0x8056A4Au: goto L_8056A4A;
    case 0x8056A4Cu: goto L_8056A4C;
    case 0x8056A4Eu: goto L_8056A4E;
    case 0x8056A50u: goto L_8056A50;
    case 0x8056A52u: goto L_8056A52;
    case 0x8056A54u: goto L_8056A54;
    case 0x8056A56u: goto L_8056A56;
    case 0x8056A58u: goto L_8056A58;
    case 0x8056A5Au: goto L_8056A5A;
    case 0x8056A5Cu: goto L_8056A5C;
    case 0x8056A5Eu: goto L_8056A5E;
    case 0x8056A60u: goto L_8056A60;
    case 0x8056A62u: goto L_8056A62;
    case 0x8056A64u: goto L_8056A64;
    case 0x8056A66u: goto L_8056A66;
    case 0x8056A68u: goto L_8056A68;
    case 0x8056A6Au: goto L_8056A6A;
    case 0x8056A6Cu: goto L_8056A6C;
    case 0x8056A6Eu: goto L_8056A6E;
    case 0x8056A70u: goto L_8056A70;
    case 0x8056A72u: goto L_8056A72;
    case 0x8056A74u: goto L_8056A74;
    case 0x8056A76u: goto L_8056A76;
    default: goto bad;
    }
L_8056A28: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8056A2A: cyc -= 2; r6 = 0x2036A40u;
L_8056A2C: cyc -= 2; r0 = rd8(r6 + 6);
L_8056A2E: cyc -= 2; CMP(r0, 0x0u);
L_8056A30: cyc -= 2; if (fz) goto L_8056A76;
L_8056A32: cyc -= 2; r0 = rd8(r6 + 7);
L_8056A34: cyc -= 2; CMP(r0, 0x0u);
L_8056A36: cyc -= 2; if (fz) goto L_8056A76;
L_8056A38: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8056A3A: cyc -= 2; r0 = rd8(r6 + 5);
L_8056A3C: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8056A3E: cyc -= 2; r1 = rd8(r6 + 4);
L_8056A40: cyc -= 2; ADDS(r0, r0, r1);
L_8056A42: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056A44: cyc -= 2; r1 = 0x2034CB2u;
L_8056A46: cyc -= 2; ADDS(r5, r0, r1);
L_8056A48: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8056A4A: cyc -= 2; SUBS(r0, r0, r4);
L_8056A4C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8056A4E: cyc -= 2; ADDS(r0, r0, r1);
L_8056A50: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
L_8056A52: cyc -= 2; r7 = 0x202281Eu;
L_8056A54: cyc -= 2; r3 = rd8(r6 + 6);
L_8056A56: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056A58: cyc -= 2; ADDS(r0, r0, r7);
L_8056A5A: cyc -= 2; r2 = ldr16(r0 + 0);
L_8056A5C: cyc -= 2; ADDS(r5, r5, 0x40u);
L_8056A5E: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8056A60: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8056A62: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056A64: cyc -= 2; w16(r1 + 0, r2);
L_8056A66: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8056A68: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8056A6A: cyc -= 2; SUBS(r3, r3, 0x1u);
L_8056A6C: cyc -= 2; CMP(r3, 0x0u);
L_8056A6E: cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8056A64u; goto out; } goto L_8056A64; }
L_8056A70: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8056A72: cyc -= 2; CMP(r4, 0x0u);
L_8056A74: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8056A54u; goto out; } goto L_8056A54; }
L_8056A76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056A78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4119(void)
{
    REGS();
    switch (pc) {
    case 0x8056A84u: goto L_8056A84;
    case 0x8056A86u: goto L_8056A86;
    case 0x8056A88u: goto L_8056A88;
    case 0x8056A8Au: goto L_8056A8A;
    case 0x8056A8Cu: goto L_8056A8C;
    case 0x8056A8Eu: goto L_8056A8E;
    case 0x8056A90u: goto L_8056A90;
    case 0x8056A92u: goto L_8056A92;
    case 0x8056A94u: goto L_8056A94;
    case 0x8056A96u: goto L_8056A96;
    case 0x8056A98u: goto L_8056A98;
    case 0x8056A9Au: goto L_8056A9A;
    case 0x8056A9Cu: goto L_8056A9C;
    case 0x8056A9Eu: goto L_8056A9E;
    case 0x8056AA0u: goto L_8056AA0;
    case 0x8056AA2u: goto L_8056AA2;
    case 0x8056AA4u: goto L_8056AA4;
    case 0x8056AA6u: goto L_8056AA6;
    case 0x8056AA8u: goto L_8056AA8;
    case 0x8056AAAu: goto L_8056AAA;
    case 0x8056AACu: goto L_8056AAC;
    case 0x8056AAEu: goto L_8056AAE;
    case 0x8056AB0u: goto L_8056AB0;
    case 0x8056AB2u: goto L_8056AB2;
    case 0x8056AB4u: goto L_8056AB4;
    case 0x8056AB6u: goto L_8056AB6;
    case 0x8056AB8u: goto L_8056AB8;
    case 0x8056ABAu: goto L_8056ABA;
    case 0x8056ABCu: goto L_8056ABC;
    default: goto bad;
    }
L_8056A84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8056A86: cyc -= 2; r0 = 0x2022780u;
L_8056A88: cyc -= 2; ADDS(r0, r0, 0x98u);
L_8056A8A: cyc -= 2; r0 = ldr32(r0 + 0);
L_8056A8C: cyc -= 2; r1 = 0x10FF00u;
L_8056A8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8056A90: cyc -= 2; r1 = 0x100200u;
L_8056A92: cyc -= 2; CMP(r0, r1);
L_8056A94: cyc -= 2; if (!fz) goto L_8056ABC;
L_8056A96: cyc -= 2; r2 = 0x2036A40u;
L_8056A98: cyc -= 2; r1 = rd8(r2 + 5);
L_8056A9A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8056A9C: cyc -= 2; r0 = rd8(r2 + 4);
L_8056A9E: cyc -= 2; ADDS(r1, r1, r0);
L_8056AA0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8056AA2: cyc -= 2; r0 = 0x2034CB0u;
L_8056AA4: cyc -= 2; ADDS(r1, r1, r0);
L_8056AA6: cyc -= 2; r0 = rd8(r2 + 7);
L_8056AA8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8056AAA: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8056AAC: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8056AAE: cyc -= 2; r2 = rd8(r2 + 6);
L_8056AB0: cyc -= 2; ADDS(r0, r0, r2);
L_8056AB2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056AB4: cyc -= 2; ADDS(r1, r1, r0);
L_8056AB6: cyc -= 2; r2 = 0xF080u;
L_8056AB8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8056ABA: cyc -= 2; w16(r1 + 0, r0);
L_8056ABC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056ABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4120(void)
{
    REGS();
    switch (pc) {
    case 0x8056AD8u: goto L_8056AD8;
    case 0x8056ADAu: goto L_8056ADA;
    case 0x8056ADCu: goto L_8056ADC;
    case 0x8056ADEu: goto L_8056ADE;
    case 0x8056AE0u: goto L_8056AE0;
    case 0x8056AE2u: goto L_8056AE2;
    case 0x8056AE4u: goto L_8056AE4;
    case 0x8056AE6u: goto L_8056AE6;
    default: goto bad;
    }
L_8056AD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8056ADA: cyc -= 2; r0 = 0x2000D00u;
L_8056ADC: cyc -= 2; r1 = 0x600D040u;
L_8056ADE: cyc -= 2; r2 = 0xD0u; NZ(r2);
L_8056AE0: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_8056AE2: cyc -= 2; r14 = 0x8000AE6u;
L_8056AE4: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x8056AE7u; pc = t & ~1u; goto out; }
L_8056AE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056AE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4121(void)
{
    REGS();
    switch (pc) {
    case 0x8056AF0u: goto L_8056AF0;
    case 0x8056AF2u: goto L_8056AF2;
    case 0x8056AF4u: goto L_8056AF4;
    case 0x8056AF6u: goto L_8056AF6;
    case 0x8056AF8u: goto L_8056AF8;
    case 0x8056AFAu: goto L_8056AFA;
    case 0x8056AFCu: goto L_8056AFC;
    case 0x8056AFEu: goto L_8056AFE;
    case 0x8056B00u: goto L_8056B00;
    case 0x8056B02u: goto L_8056B02;
    case 0x8056B04u: goto L_8056B04;
    case 0x8056B06u: goto L_8056B06;
    case 0x8056B08u: goto L_8056B08;
    case 0x8056B0Au: goto L_8056B0A;
    case 0x8056B0Cu: goto L_8056B0C;
    case 0x8056B0Eu: goto L_8056B0E;
    case 0x8056B10u: goto L_8056B10;
    case 0x8056B12u: goto L_8056B12;
    case 0x8056B14u: goto L_8056B14;
    case 0x8056B16u: goto L_8056B16;
    case 0x8056B18u: goto L_8056B18;
    default: goto bad;
    }
L_8056AF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8056AF2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8056AF4: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8056AF6: cyc -= 2; CMP(r3, 0xFu);
L_8056AF8: cyc -= 2; if (!fc || fz) goto L_8056AFC;
L_8056AFA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8056AFC: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_8056AFE: cyc -= 2; r2 |= r4; NZ(r2);
L_8056B00: cyc -= 2; r0 = 0x2022780u;
L_8056B02: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8056B04: cyc -= 2; ADDS(r1, r1, 0x9Cu);
L_8056B06: cyc -= 2; r0 = rd8(r1 + 0);
L_8056B08: cyc -= 2; CMP(r0, r2);
L_8056B0A: cyc -= 2; if (fz) goto L_8056B18;
L_8056B0C: cyc -= 2; w8(r1 + 0, r2);
L_8056B0E: cyc -= 2; r2 = 0x600CF60u;
L_8056B10: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8056B12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056B14: cyc -= 2; r14 = 0x805EB18u;
L_8056B16: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8056B19u; pc = t & ~1u; goto out; }
L_8056B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4122(void)
{
    REGS();
    switch (pc) {
    case 0x8056B24u: goto L_8056B24;
    case 0x8056B26u: goto L_8056B26;
    case 0x8056B28u: goto L_8056B28;
    case 0x8056B2Au: goto L_8056B2A;
    case 0x8056B2Cu: goto L_8056B2C;
    case 0x8056B2Eu: goto L_8056B2E;
    case 0x8056B30u: goto L_8056B30;
    case 0x8056B32u: goto L_8056B32;
    case 0x8056B34u: goto L_8056B34;
    case 0x8056B36u: goto L_8056B36;
    case 0x8056B38u: goto L_8056B38;
    case 0x8056B3Au: goto L_8056B3A;
    case 0x8056B3Cu: goto L_8056B3C;
    case 0x8056B3Eu: goto L_8056B3E;
    case 0x8056B40u: goto L_8056B40;
    case 0x8056B42u: goto L_8056B42;
    case 0x8056B44u: goto L_8056B44;
    case 0x8056B46u: goto L_8056B46;
    case 0x8056B48u: goto L_8056B48;
    case 0x8056B4Au: goto L_8056B4A;
    case 0x8056B4Cu: goto L_8056B4C;
    case 0x8056B4Eu: goto L_8056B4E;
    case 0x8056B50u: goto L_8056B50;
    default: goto bad;
    }
L_8056B24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8056B26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8056B28: cyc -= 2; r0 = ldr32(r4 + 16);
L_8056B2A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056B2C: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8056B2E: cyc -= 2; r14 = 0x8056B32u;
L_8056B30: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8056B33u; pc = t & ~1u; goto out; }
L_8056B32: cyc -= 2; r0 = ldr32(r4 + 20);
L_8056B34: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056B36: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8056B38: cyc -= 2; r14 = 0x8056B3Cu;
L_8056B3A: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8056B3Du; pc = t & ~1u; goto out; }
L_8056B3C: cyc -= 2; r0 = ldr32(r4 + 24);
L_8056B3E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056B40: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8056B42: cyc -= 2; r14 = 0x8056B46u;
L_8056B44: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8056B47u; pc = t & ~1u; goto out; }
L_8056B46: cyc -= 2; r0 = ldr32(r4 + 28);
L_8056B48: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056B4A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8056B4C: cyc -= 2; r14 = 0x8056B50u;
L_8056B4E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8056B51u; pc = t & ~1u; goto out; }
L_8056B50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056B52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4123(void)
{
    REGS();
    switch (pc) {
    case 0x8056B54u: goto L_8056B54;
    case 0x8056B56u: goto L_8056B56;
    case 0x8056B58u: goto L_8056B58;
    case 0x8056B5Au: goto L_8056B5A;
    case 0x8056B5Cu: goto L_8056B5C;
    case 0x8056B5Eu: goto L_8056B5E;
    case 0x8056B60u: goto L_8056B60;
    case 0x8056B62u: goto L_8056B62;
    case 0x8056B64u: goto L_8056B64;
    case 0x8056B66u: goto L_8056B66;
    case 0x8056B68u: goto L_8056B68;
    case 0x8056B6Au: goto L_8056B6A;
    case 0x8056B6Cu: goto L_8056B6C;
    case 0x8056B6Eu: goto L_8056B6E;
    case 0x8056B70u: goto L_8056B70;
    case 0x8056B72u: goto L_8056B72;
    case 0x8056B74u: goto L_8056B74;
    case 0x8056B76u: goto L_8056B76;
    case 0x8056B78u: goto L_8056B78;
    case 0x8056B7Au: goto L_8056B7A;
    case 0x8056B7Cu: goto L_8056B7C;
    case 0x8056B7Eu: goto L_8056B7E;
    case 0x8056B80u: goto L_8056B80;
    case 0x8056B82u: goto L_8056B82;
    case 0x8056B84u: goto L_8056B84;
    case 0x8056B86u: goto L_8056B86;
    case 0x8056B88u: goto L_8056B88;
    case 0x8056B8Au: goto L_8056B8A;
    case 0x8056B8Cu: goto L_8056B8C;
    case 0x8056B8Eu: goto L_8056B8E;
    case 0x8056B90u: goto L_8056B90;
    case 0x8056B92u: goto L_8056B92;
    case 0x8056B94u: goto L_8056B94;
    case 0x8056B96u: goto L_8056B96;
    case 0x8056B98u: goto L_8056B98;
    case 0x8056B9Au: goto L_8056B9A;
    case 0x8056B9Cu: goto L_8056B9C;
    case 0x8056B9Eu: goto L_8056B9E;
    case 0x8056BA0u: goto L_8056BA0;
    case 0x8056BA2u: goto L_8056BA2;
    case 0x8056BA4u: goto L_8056BA4;
    default: goto bad;
    }
L_8056B54: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8056B56: cyc -= 2; r13 -= 8;
L_8056B58: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8056B5A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8056B5C: cyc -= 2; r14 = 0x801CB60u;
L_8056B5E: cyc -= 2; { u32 t = r14 + 2548; r14 = 0x8056B61u; pc = t & ~1u; goto out; }
L_8056B60: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8056B62: cyc -= 2; r0 = 0xFFFFFFFu;
L_8056B64: cyc -= 2; r2 &= r0; NZ(r2);
L_8056B66: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8056B68: cyc -= 2; r3 = 0xFu; NZ(r3);
L_8056B6A: cyc -= 2; r0 = r13;
L_8056B6C: cyc -= 2; ADDS(r1, r0, r4);
L_8056B6E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8056B70: cyc -= 2; r0 &= r3; NZ(r0);
L_8056B72: cyc -= 2; w8(r1 + 0, r0);
L_8056B74: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8056B76: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8056B78: cyc -= 2; CMP(r2, 0x0u);
L_8056B7A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8056B6Au; goto out; } goto L_8056B6A; }
L_8056B7C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8056B7E: cyc -= 2; SUBS(r2, r4, 0x1u);
L_8056B80: cyc -= 2; CMP(r2, 0x0u);
L_8056B82: cyc -= 2; if (fn != fv) goto L_8056B9A;
L_8056B84: cyc -= 2; r6 = 0x30u; NZ(r6);
L_8056B86: cyc -= 2; ADDS(r1, r5, r3);
L_8056B88: cyc -= 2; r7 = r13;
L_8056B8A: cyc -= 2; ADDS(r0, r7, r2);
L_8056B8C: cyc -= 2; r0 = rd8(r0 + 0);
L_8056B8E: cyc -= 2; r0 |= r6; NZ(r0);
L_8056B90: cyc -= 2; w8(r1 + 0, r0);
L_8056B92: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8056B94: cyc -= 2; SUBS(r2, r2, 0x1u);
L_8056B96: cyc -= 2; CMP(r2, 0x0u);
L_8056B98: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8056B86u; goto out; } goto L_8056B86; }
L_8056B9A: cyc -= 2; ADDS(r1, r5, r3);
L_8056B9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056B9E: cyc -= 2; w8(r1 + 0, r0);
L_8056BA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056BA2: cyc -= 2; r13 += 8;
L_8056BA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056BA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4124(void)
{
    REGS();
    switch (pc) {
    case 0x8056BACu: goto L_8056BAC;
    case 0x8056BAEu: goto L_8056BAE;
    case 0x8056BB0u: goto L_8056BB0;
    case 0x8056BB2u: goto L_8056BB2;
    case 0x8056BB4u: goto L_8056BB4;
    case 0x8056BB6u: goto L_8056BB6;
    case 0x8056BB8u: goto L_8056BB8;
    case 0x8056BBAu: goto L_8056BBA;
    case 0x8056BBCu: goto L_8056BBC;
    case 0x8056BBEu: goto L_8056BBE;
    case 0x8056BC0u: goto L_8056BC0;
    case 0x8056BC2u: goto L_8056BC2;
    case 0x8056BC4u: goto L_8056BC4;
    case 0x8056BC6u: goto L_8056BC6;
    case 0x8056BC8u: goto L_8056BC8;
    case 0x8056BCAu: goto L_8056BCA;
    case 0x8056BCCu: goto L_8056BCC;
    case 0x8056BCEu: goto L_8056BCE;
    case 0x8056BD0u: goto L_8056BD0;
    case 0x8056BD2u: goto L_8056BD2;
    case 0x8056BD4u: goto L_8056BD4;
    case 0x8056BD6u: goto L_8056BD6;
    case 0x8056BD8u: goto L_8056BD8;
    case 0x8056BDAu: goto L_8056BDA;
    case 0x8056BDCu: goto L_8056BDC;
    case 0x8056BDEu: goto L_8056BDE;
    case 0x8056BE0u: goto L_8056BE0;
    case 0x8056BE2u: goto L_8056BE2;
    case 0x8056BE4u: goto L_8056BE4;
    case 0x8056BE6u: goto L_8056BE6;
    case 0x8056BE8u: goto L_8056BE8;
    case 0x8056BEAu: goto L_8056BEA;
    case 0x8056BECu: goto L_8056BEC;
    case 0x8056BEEu: goto L_8056BEE;
    case 0x8056BF0u: goto L_8056BF0;
    case 0x8056BF2u: goto L_8056BF2;
    case 0x8056BF4u: goto L_8056BF4;
    case 0x8056BF6u: goto L_8056BF6;
    case 0x8056BF8u: goto L_8056BF8;
    case 0x8056BFAu: goto L_8056BFA;
    case 0x8056BFCu: goto L_8056BFC;
    case 0x8056BFEu: goto L_8056BFE;
    case 0x8056C00u: goto L_8056C00;
    case 0x8056C02u: goto L_8056C02;
    case 0x8056C04u: goto L_8056C04;
    case 0x8056C06u: goto L_8056C06;
    case 0x8056C08u: goto L_8056C08;
    case 0x8056C0Au: goto L_8056C0A;
    case 0x8056C0Cu: goto L_8056C0C;
    case 0x8056C0Eu: goto L_8056C0E;
    case 0x8056C10u: goto L_8056C10;
    case 0x8056C12u: goto L_8056C12;
    default: goto bad;
    }
L_8056BAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8056BAE: cyc -= 2; r13 -= 8;
L_8056BB0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8056BB2: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8056BB4: cyc -= 2; r1 = r13;
L_8056BB6: cyc -= 2; r14 = 0x8055BBAu;
L_8056BB8: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8056BBBu; pc = t & ~1u; goto out; }
L_8056BBA: cyc -= 2; r2 = ldr32(r13 + 0);
L_8056BBC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8056BBE: cyc -= 2; SUBS(r1, r1, r0);
L_8056BC0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8056BC2: cyc -= 2; r2 = lsl_r(r2, r1 & 255, &fc); NZ(r2);
L_8056BC4: cyc -= 2; r2 |= r4; NZ(r2);
L_8056BC6: cyc -= 2; w32(r5 + 0, r2);
L_8056BC8: cyc -= 2; r13 += 8;
L_8056BCA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8056BCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8056BCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8056BD0: cyc -= 2; r1 = 0x81073B8u;
L_8056BD2: cyc -= 2; r0 = rd8(r4 + 12);
L_8056BD4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8056BD6: cyc -= 2; ADDS(r0, r0, r1);
L_8056BD8: cyc -= 2; r1 = ldr32(r0 + 0);
L_8056BDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056BDC: cyc -= 2; r14 = 0x8000BE0u;
L_8056BDE: cyc -= 2; { u32 t = r14 + 860; r14 = 0x8056BE1u; pc = t & ~1u; goto out; }
L_8056BE0: cyc -= 2; r1 = 0x81073A4u;
L_8056BE2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8056BE4: cyc -= 2; ADDS(r5, r5, 0x21u);
L_8056BE6: cyc -= 2; r0 = rd8(r5 + 0);
L_8056BE8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8056BEA: cyc -= 2; ADDS(r0, r0, r1);
L_8056BEC: cyc -= 2; r1 = ldr32(r0 + 0);
L_8056BEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056BF0: cyc -= 2; r14 = 0x8000BF4u;
L_8056BF2: cyc -= 2; { u32 t = r14 + 840; r14 = 0x8056BF5u; pc = t & ~1u; goto out; }
L_8056BF4: cyc -= 2; r1 = 0x810739Cu;
L_8056BF6: cyc -= 2; r0 = rd8(r5 + 0);
L_8056BF8: cyc -= 2; ADDS(r0, r0, r1);
L_8056BFA: cyc -= 2; r1 = rd8(r0 + 0);
L_8056BFC: cyc -= 2; CMP(r1, 0x0u);
L_8056BFE: cyc -= 2; if (fz) goto L_8056C12;
L_8056C00: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8056C02: cyc -= 2; ADDS(r2, r2, 0x20u);
L_8056C04: cyc -= 2; r0 = rd8(r2 + 0);
L_8056C06: cyc -= 2; CMP(r0, r1);
L_8056C08: cyc -= 2; if (fz) goto L_8056C12;
L_8056C0A: cyc -= 2; w8(r2 + 0, r1);
L_8056C0C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8056C0E: cyc -= 2; r14 = 0x801CC12u;
L_8056C10: cyc -= 2; { u32 t = r14 + 3090; r14 = 0x8056C13u; pc = t & ~1u; goto out; }
L_8056C12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4125(void)
{
    REGS();
    switch (pc) {
    case 0x8056C20u: goto L_8056C20;
    case 0x8056C22u: goto L_8056C22;
    case 0x8056C24u: goto L_8056C24;
    case 0x8056C26u: goto L_8056C26;
    case 0x8056C28u: goto L_8056C28;
    case 0x8056C2Au: goto L_8056C2A;
    case 0x8056C2Cu: goto L_8056C2C;
    case 0x8056C2Eu: goto L_8056C2E;
    case 0x8056C30u: goto L_8056C30;
    case 0x8056C32u: goto L_8056C32;
    case 0x8056C34u: goto L_8056C34;
    case 0x8056C36u: goto L_8056C36;
    case 0x8056C38u: goto L_8056C38;
    case 0x8056C3Au: goto L_8056C3A;
    case 0x8056C3Cu: goto L_8056C3C;
    case 0x8056C3Eu: goto L_8056C3E;
    case 0x8056C40u: goto L_8056C40;
    default: goto bad;
    }
L_8056C20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8056C22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8056C24: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8056C26: cyc -= 2; r0 = rd8(r0 + 0);
L_8056C28: cyc -= 2; r14 = 0x801CC2Cu;
L_8056C2A: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x8056C2Du; pc = t & ~1u; goto out; }
L_8056C2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056C2E: cyc -= 2; w32(r4 + 52, r0);
L_8056C30: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056C32: cyc -= 2; ADDS(r1, r1, 0x21u);
L_8056C34: cyc -= 2; r0 = rd8(r1 + 0);
L_8056C36: cyc -= 2; CMP(r0, 0x3u);
L_8056C38: cyc -= 2; if (!fz) { pc = 0x8056C48u; goto out; }
L_8056C3A: cyc -= 2; r1 = 0x3000F50u;
L_8056C3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056C3E: cyc -= 2; w16(r1 + 50, r0);
L_8056C40: cyc -= 2; { pc = 0x8056C58u; goto out; }
    pc = 0x8056C42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4126(void)
{
    REGS();
    switch (pc) {
    case 0x8056C48u: goto L_8056C48;
    case 0x8056C4Au: goto L_8056C4A;
    case 0x8056C4Cu: goto L_8056C4C;
    case 0x8056C4Eu: goto L_8056C4E;
    case 0x8056C50u: goto L_8056C50;
    case 0x8056C52u: goto L_8056C52;
    case 0x8056C54u: goto L_8056C54;
    case 0x8056C56u: goto L_8056C56;
    case 0x8056C58u: goto L_8056C58;
    default: goto bad;
    }
L_8056C48: cyc -= 2; r0 = 0x81073A4u;
L_8056C4A: cyc -= 2; r1 = rd8(r1 + 0);
L_8056C4C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8056C4E: cyc -= 2; ADDS(r1, r1, r0);
L_8056C50: cyc -= 2; r1 = ldr32(r1 + 0);
L_8056C52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056C54: cyc -= 2; r14 = 0x8000C58u;
L_8056C56: cyc -= 2; { u32 t = r14 + 740; r14 = 0x8056C59u; pc = t & ~1u; goto out; }
L_8056C58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4127(void)
{
    REGS();
    switch (pc) {
    case 0x8056C60u: goto L_8056C60;
    case 0x8056C62u: goto L_8056C62;
    case 0x8056C64u: goto L_8056C64;
    case 0x8056C66u: goto L_8056C66;
    case 0x8056C68u: goto L_8056C68;
    case 0x8056C6Au: goto L_8056C6A;
    case 0x8056C6Cu: goto L_8056C6C;
    case 0x8056C6Eu: goto L_8056C6E;
    case 0x8056C70u: goto L_8056C70;
    case 0x8056C72u: goto L_8056C72;
    case 0x8056C74u: goto L_8056C74;
    case 0x8056C76u: goto L_8056C76;
    default: goto bad;
    }
L_8056C60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8056C62: cyc -= 2; r1 = 0x3000F50u;
L_8056C64: cyc -= 2; r2 = ldr16(r1 + 0);
L_8056C66: cyc -= 2; r0 = 0xF7FFu;
L_8056C68: cyc -= 2; r0 &= r2; NZ(r0);
L_8056C6A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8056C6C: cyc -= 2; w16(r1 + 0, r0);
L_8056C6E: cyc -= 2; ADDS(r1, r1, 0x66u);
L_8056C70: cyc -= 2; w16(r1 + 0, r2);
L_8056C72: cyc -= 2; r14 = 0x8055C76u;
L_8056C74: cyc -= 2; { u32 t = r14 + 346; r14 = 0x8056C77u; pc = t & ~1u; goto out; }
L_8056C76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056C78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4128(void)
{
    REGS();
    switch (pc) {
    case 0x8056C80u: goto L_8056C80;
    case 0x8056C82u: goto L_8056C82;
    case 0x8056C84u: goto L_8056C84;
    case 0x8056C86u: goto L_8056C86;
    case 0x8056C88u: goto L_8056C88;
    case 0x8056C8Au: goto L_8056C8A;
    case 0x8056C8Cu: goto L_8056C8C;
    case 0x8056C8Eu: goto L_8056C8E;
    case 0x8056C90u: goto L_8056C90;
    case 0x8056C92u: goto L_8056C92;
    case 0x8056C94u: goto L_8056C94;
    case 0x8056C96u: goto L_8056C96;
    case 0x8056C98u: goto L_8056C98;
    case 0x8056C9Au: goto L_8056C9A;
    case 0x8056C9Cu: goto L_8056C9C;
    case 0x8056C9Eu: goto L_8056C9E;
    case 0x8056CA0u: goto L_8056CA0;
    case 0x8056CA2u: goto L_8056CA2;
    case 0x8056CA4u: goto L_8056CA4;
    case 0x8056CA6u: goto L_8056CA6;
    case 0x8056CA8u: goto L_8056CA8;
    case 0x8056CAAu: goto L_8056CAA;
    case 0x8056CACu: goto L_8056CAC;
    case 0x8056CAEu: goto L_8056CAE;
    case 0x8056CB0u: goto L_8056CB0;
    case 0x8056CB2u: goto L_8056CB2;
    case 0x8056CB4u: goto L_8056CB4;
    case 0x8056CB6u: goto L_8056CB6;
    case 0x8056CB8u: goto L_8056CB8;
    case 0x8056CBAu: goto L_8056CBA;
    case 0x8056CBCu: goto L_8056CBC;
    case 0x8056CBEu: goto L_8056CBE;
    case 0x8056CC0u: goto L_8056CC0;
    case 0x8056CC2u: goto L_8056CC2;
    case 0x8056CC4u: goto L_8056CC4;
    default: goto bad;
    }
L_8056C80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8056C82: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8056C84: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8056C86: cyc -= 2; w8(r3 + 14, r1);
L_8056C88: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8056C8A: cyc -= 2; w8(r0 + 0, r1);
L_8056C8C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8056C8E: cyc -= 2; w8(r0 + 0, r1);
L_8056C90: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8056C92: cyc -= 2; w8(r0 + 0, r1);
L_8056C94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056C96: cyc -= 2; w8(r3 + 12, r0);
L_8056C98: cyc -= 2; r1 = 0x3000F50u;
L_8056C9A: cyc -= 2; r0 = 0x1E04u;
L_8056C9C: cyc -= 2; w16(r1 + 44, r0);
L_8056C9E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8056CA0: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8056CA2: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8056CA4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8056CA6: cyc -= 2; r0 |= r2; NZ(r0);
L_8056CA8: cyc -= 2; w16(r1 + 0, r0);
L_8056CAA: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8056CAC: cyc -= 2; ADDS(r2, r2, 0x66u);
L_8056CAE: cyc -= 2; r0 = 0x3648u;
L_8056CB0: cyc -= 2; w16(r2 + 0, r0);
L_8056CB2: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8056CB4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8056CB6: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8056CB8: cyc -= 2; w16(r1 + 0, r0);
L_8056CBA: cyc -= 2; r1 = 0x8056C21u;
L_8056CBC: cyc -= 2; r2 = 0x8056C61u;
L_8056CBE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8056CC0: cyc -= 2; r14 = 0x8051CC4u;
L_8056CC2: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8056CC5u; pc = t & ~1u; goto out; }
L_8056CC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056CC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4129(void)
{
    REGS();
    switch (pc) {
    case 0x8056CDCu: goto L_8056CDC;
    case 0x8056CDEu: goto L_8056CDE;
    case 0x8056CE0u: goto L_8056CE0;
    case 0x8056CE2u: goto L_8056CE2;
    case 0x8056CE4u: goto L_8056CE4;
    case 0x8056CE6u: goto L_8056CE6;
    case 0x8056CE8u: goto L_8056CE8;
    case 0x8056CEAu: goto L_8056CEA;
    case 0x8056CECu: goto L_8056CEC;
    case 0x8056CEEu: goto L_8056CEE;
    case 0x8056CF0u: goto L_8056CF0;
    case 0x8056CF2u: goto L_8056CF2;
    case 0x8056CF4u: goto L_8056CF4;
    case 0x8056CF6u: goto L_8056CF6;
    case 0x8056CF8u: goto L_8056CF8;
    case 0x8056CFAu: goto L_8056CFA;
    case 0x8056CFCu: goto L_8056CFC;
    case 0x8056CFEu: goto L_8056CFE;
    case 0x8056D00u: goto L_8056D00;
    case 0x8056D02u: goto L_8056D02;
    case 0x8056D04u: goto L_8056D04;
    case 0x8056D06u: goto L_8056D06;
    case 0x8056D08u: goto L_8056D08;
    case 0x8056D0Au: goto L_8056D0A;
    case 0x8056D0Cu: goto L_8056D0C;
    case 0x8056D0Eu: goto L_8056D0E;
    case 0x8056D10u: goto L_8056D10;
    case 0x8056D12u: goto L_8056D12;
    case 0x8056D14u: goto L_8056D14;
    case 0x8056D16u: goto L_8056D16;
    case 0x8056D18u: goto L_8056D18;
    case 0x8056D1Au: goto L_8056D1A;
    case 0x8056D1Cu: goto L_8056D1C;
    case 0x8056D1Eu: goto L_8056D1E;
    case 0x8056D20u: goto L_8056D20;
    case 0x8056D22u: goto L_8056D22;
    case 0x8056D24u: goto L_8056D24;
    case 0x8056D26u: goto L_8056D26;
    case 0x8056D28u: goto L_8056D28;
    case 0x8056D2Au: goto L_8056D2A;
    case 0x8056D2Cu: goto L_8056D2C;
    case 0x8056D2Eu: goto L_8056D2E;
    case 0x8056D30u: goto L_8056D30;
    case 0x8056D32u: goto L_8056D32;
    case 0x8056D34u: goto L_8056D34;
    case 0x8056D36u: goto L_8056D36;
    case 0x8056D38u: goto L_8056D38;
    case 0x8056D3Au: goto L_8056D3A;
    case 0x8056D3Cu: goto L_8056D3C;
    case 0x8056D3Eu: goto L_8056D3E;
    case 0x8056D40u: goto L_8056D40;
    case 0x8056D42u: goto L_8056D42;
    case 0x8056D44u: goto L_8056D44;
    case 0x8056D46u: goto L_8056D46;
    case 0x8056D48u: goto L_8056D48;
    case 0x8056D4Au: goto L_8056D4A;
    case 0x8056D4Cu: goto L_8056D4C;
    default: goto bad;
    }
L_8056CDC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8056CDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8056CE0: cyc -= 2; r0 = rd8(r4 + 10);
L_8056CE2: cyc -= 2; r14 = 0x804ACE6u;
L_8056CE4: cyc -= 2; { u32 t = r14 + 350; r14 = 0x8056CE7u; pc = t & ~1u; goto out; }
L_8056CE6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8056CE8: cyc -= 2; r0 = rd8(r3 + 0);
L_8056CEA: cyc -= 2; CMP(r0, 0xFFu);
L_8056CEC: cyc -= 2; if (!fz) goto L_8056CF0;
L_8056CEE: cyc -= 2; { pc = 0x8056DF2u; goto out; }
L_8056CF0: cyc -= 2; r1 = 0x3001160u;
L_8056CF2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8056CF4: cyc -= 2; r0 = ldrsh(r1 + r2);
L_8056CF6: cyc -= 2; CMP(r0, 0x0u);
L_8056CF8: cyc -= 2; if (fn == fv) goto L_8056CFC;
L_8056CFA: cyc -= 2; ADDS(r0, r0, 0xFu);
L_8056CFC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r6 = (u32)((s32)v >> 4); NZ(r6); }
L_8056CFE: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8056D00: cyc -= 2; r0 = ldrsh(r1 + r7);
L_8056D02: cyc -= 2; CMP(r0, 0x0u);
L_8056D04: cyc -= 2; if (fn == fv) goto L_8056D08;
L_8056D06: cyc -= 2; ADDS(r0, r0, 0xFu);
L_8056D08: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_8056D0A: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8056D0C: cyc -= 2; ADDS(r0, r0, r4);
L_8056D0E: cyc -= 2; r12 = r0;
L_8056D10: cyc -= 2; r0 = rd8(r3 + 0);
L_8056D12: cyc -= 2; r1 = r12;
L_8056D14: cyc -= 2; r1 = rd8(r1 + 0);
L_8056D16: cyc -= 2; CMP(r0, r1);
L_8056D18: cyc -= 2; if (fz) { pc = 0x8056DEAu; goto out; }
L_8056D1A: cyc -= 2; r1 = 0x3000BF0u;
L_8056D1C: cyc -= 2; r0 = ldr16(r1 + 6);
L_8056D1E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8056D20: cyc -= 2; r7 = rd8(r3 + 1);
L_8056D22: cyc -= 2; ADDS(r2, r0, r7);
L_8056D24: cyc -= 2; r0 = ldr16(r1 + 8);
L_8056D26: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8056D28: cyc -= 2; r1 = rd8(r3 + 2);
L_8056D2A: cyc -= 2; ADDS(r0, r0, r1);
L_8056D2C: cyc -= 2; SUBS(r0, r5, r0);
L_8056D2E: cyc -= 2; r7 = rd8(r3 + 4);
L_8056D30: cyc -= 2; CMP(r0, r7);
L_8056D32: cyc -= 2; if (fc) { pc = 0x8056DEAu; goto out; }
L_8056D34: cyc -= 2; SUBS(r0, r6, r2);
L_8056D36: cyc -= 2; r1 = rd8(r3 + 3);
L_8056D38: cyc -= 2; CMP(r0, r1);
L_8056D3A: cyc -= 2; if (fc) { pc = 0x8056DEAu; goto out; }
L_8056D3C: cyc -= 2; r0 = rd8(r3 + 0);
L_8056D3E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8056D40: cyc -= 2; CMP(r0, 0x5u);
L_8056D42: cyc -= 2; if (fc && !fz) { pc = 0x8056DD0u; goto out; }
L_8056D44: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8056D46: cyc -= 2; r1 = 0x8056D5Cu;
L_8056D48: cyc -= 2; ADDS(r0, r0, r1);
L_8056D4A: cyc -= 2; r0 = ldr32(r0 + 0);
L_8056D4C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8056D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4130(void)
{
    REGS();
    switch (pc) {
    case 0x8056D74u: goto L_8056D74;
    case 0x8056D76u: goto L_8056D76;
    case 0x8056D78u: goto L_8056D78;
    case 0x8056D7Au: goto L_8056D7A;
    case 0x8056D7Cu: goto L_8056D7C;
    case 0x8056D7Eu: goto L_8056D7E;
    case 0x8056D80u: goto L_8056D80;
    case 0x8056D82u: goto L_8056D82;
    case 0x8056D84u: goto L_8056D84;
    case 0x8056D86u: goto L_8056D86;
    case 0x8056D88u: goto L_8056D88;
    case 0x8056D8Au: goto L_8056D8A;
    case 0x8056D8Cu: goto L_8056D8C;
    case 0x8056D8Eu: goto L_8056D8E;
    case 0x8056D90u: goto L_8056D90;
    case 0x8056D92u: goto L_8056D92;
    case 0x8056D94u: goto L_8056D94;
    case 0x8056D96u: goto L_8056D96;
    case 0x8056D98u: goto L_8056D98;
    case 0x8056D9Au: goto L_8056D9A;
    case 0x8056D9Cu: goto L_8056D9C;
    case 0x8056D9Eu: goto L_8056D9E;
    case 0x8056DA0u: goto L_8056DA0;
    case 0x8056DA2u: goto L_8056DA2;
    case 0x8056DA4u: goto L_8056DA4;
    case 0x8056DA6u: goto L_8056DA6;
    case 0x8056DA8u: goto L_8056DA8;
    case 0x8056DAAu: goto L_8056DAA;
    case 0x8056DACu: goto L_8056DAC;
    case 0x8056DAEu: goto L_8056DAE;
    case 0x8056DB0u: goto L_8056DB0;
    case 0x8056DB2u: goto L_8056DB2;
    case 0x8056DB4u: goto L_8056DB4;
    case 0x8056DB6u: goto L_8056DB6;
    case 0x8056DB8u: goto L_8056DB8;
    case 0x8056DBAu: goto L_8056DBA;
    case 0x8056DBCu: goto L_8056DBC;
    case 0x8056DBEu: goto L_8056DBE;
    case 0x8056DC0u: goto L_8056DC0;
    case 0x8056DC2u: goto L_8056DC2;
    case 0x8056DC4u: goto L_8056DC4;
    case 0x8056DC6u: goto L_8056DC6;
    case 0x8056DC8u: goto L_8056DC8;
    case 0x8056DCAu: goto L_8056DCA;
    case 0x8056DCCu: goto L_8056DCC;
    case 0x8056DCEu: goto L_8056DCE;
    case 0x8056DD0u: goto L_8056DD0;
    case 0x8056DD2u: goto L_8056DD2;
    case 0x8056DD4u: goto L_8056DD4;
    case 0x8056DD6u: goto L_8056DD6;
    case 0x8056DD8u: goto L_8056DD8;
    case 0x8056DDAu: goto L_8056DDA;
    case 0x8056DDCu: goto L_8056DDC;
    case 0x8056DDEu: goto L_8056DDE;
    case 0x8056DE0u: goto L_8056DE0;
    case 0x8056DE2u: goto L_8056DE2;
    case 0x8056DE4u: goto L_8056DE4;
    case 0x8056DE6u: goto L_8056DE6;
    case 0x8056DE8u: goto L_8056DE8;
    case 0x8056DEAu: goto L_8056DEA;
    case 0x8056DECu: goto L_8056DEC;
    case 0x8056DEEu: goto L_8056DEE;
    case 0x8056DF0u: goto L_8056DF0;
    case 0x8056DF2u: goto L_8056DF2;
    default: goto bad;
    }
L_8056D74: cyc -= 2; r2 = r12;
L_8056D76: cyc -= 2; r0 = rd8(r2 + 0);
L_8056D78: cyc -= 2; CMP(r0, 0x2u);
L_8056D7A: cyc -= 2; if (!fz) goto L_8056DD0;
L_8056D7C: cyc -= 2; goto L_8056DC8;
L_8056D7E: cyc -= 2; r7 = r12;
L_8056D80: cyc -= 2; r0 = rd8(r7 + 0);
L_8056D82: cyc -= 2; CMP(r0, 0x6u);
L_8056D84: cyc -= 2; if (!fz) goto L_8056DD0;
L_8056D86: cyc -= 2; goto L_8056DC8;
L_8056D88: cyc -= 2; r0 = r12;
L_8056D8A: cyc -= 2; r1 = rd8(r0 + 0);
L_8056D8C: cyc -= 2; CMP(r1, 0x0u);
L_8056D8E: cyc -= 2; if (!fz) goto L_8056DD0;
L_8056D90: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8056D92: cyc -= 2; w8(r4 + 12, r0);
L_8056D94: cyc -= 2; w8(r4 + 14, r1);
L_8056D96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8056D98: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8056D9A: cyc -= 2; w8(r0 + 0, r1);
L_8056D9C: cyc -= 2; goto L_8056DD0;
L_8056D9E: cyc -= 2; r2 = r12;
L_8056DA0: cyc -= 2; r1 = rd8(r2 + 0);
L_8056DA2: cyc -= 2; CMP(r1, 0x0u);
L_8056DA4: cyc -= 2; if (!fz) goto L_8056DD0;
L_8056DA6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8056DA8: cyc -= 2; w8(r4 + 12, r0);
L_8056DAA: cyc -= 2; w8(r4 + 14, r1);
L_8056DAC: cyc -= 2; goto L_8056DD0;
L_8056DAE: cyc -= 2; r7 = r12;
L_8056DB0: cyc -= 2; r1 = rd8(r7 + 0);
L_8056DB2: cyc -= 2; CMP(r1, 0x0u);
L_8056DB4: cyc -= 2; if (!fz) goto L_8056DD0;
L_8056DB6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8056DB8: cyc -= 2; w8(r4 + 12, r0);
L_8056DBA: cyc -= 2; w8(r4 + 14, r1);
L_8056DBC: cyc -= 2; w32(r4 + 52, r1);
L_8056DBE: cyc -= 2; goto L_8056DD0;
L_8056DC0: cyc -= 2; r1 = r12;
L_8056DC2: cyc -= 2; r0 = rd8(r1 + 0);
L_8056DC4: cyc -= 2; CMP(r0, 0x4u);
L_8056DC6: cyc -= 2; if (!fz) goto L_8056DD0;
L_8056DC8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8056DCA: cyc -= 2; w8(r4 + 12, r0);
L_8056DCC: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8056DCE: cyc -= 2; w8(r4 + 14, r0);
L_8056DD0: cyc -= 2; r0 = rd8(r4 + 12);
L_8056DD2: cyc -= 2; CMP(r0, 0x1u);
L_8056DD4: cyc -= 2; if (fz) goto L_8056DEA;
L_8056DD6: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8056DD8: cyc -= 2; w8(r4 + 15, r0);
L_8056DDA: cyc -= 2; r0 = rd8(r3 + 0);
L_8056DDC: cyc -= 2; r2 = r12;
L_8056DDE: cyc -= 2; w8(r2 + 0, r0);
L_8056DE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056DE2: cyc -= 2; ADDS(r1, r1, 0x22u);
L_8056DE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056DE6: cyc -= 2; w8(r1 + 0, r0);
L_8056DE8: cyc -= 2; goto L_8056DF2;
L_8056DEA: cyc -= 2; ADDS(r3, r3, 0x5u);
L_8056DEC: cyc -= 2; r0 = rd8(r3 + 0);
L_8056DEE: cyc -= 2; CMP(r0, 0xFFu);
L_8056DF0: cyc -= 2; if (!fz) { pc = 0x8056D10u; goto out; }
L_8056DF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056DF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4131(void)
{
    REGS();
    switch (pc) {
    case 0x8056DF4u: goto L_8056DF4;
    case 0x8056DF6u: goto L_8056DF6;
    case 0x8056DF8u: goto L_8056DF8;
    case 0x8056DFAu: goto L_8056DFA;
    case 0x8056DFCu: goto L_8056DFC;
    case 0x8056DFEu: goto L_8056DFE;
    case 0x8056E00u: goto L_8056E00;
    case 0x8056E02u: goto L_8056E02;
    case 0x8056E04u: goto L_8056E04;
    case 0x8056E06u: goto L_8056E06;
    case 0x8056E08u: goto L_8056E08;
    case 0x8056E0Au: goto L_8056E0A;
    case 0x8056E0Cu: goto L_8056E0C;
    case 0x8056E0Eu: goto L_8056E0E;
    case 0x8056E10u: goto L_8056E10;
    case 0x8056E12u: goto L_8056E12;
    case 0x8056E14u: goto L_8056E14;
    case 0x8056E16u: goto L_8056E16;
    case 0x8056E18u: goto L_8056E18;
    case 0x8056E1Au: goto L_8056E1A;
    case 0x8056E1Cu: goto L_8056E1C;
    case 0x8056E1Eu: goto L_8056E1E;
    case 0x8056E20u: goto L_8056E20;
    case 0x8056E22u: goto L_8056E22;
    case 0x8056E24u: goto L_8056E24;
    case 0x8056E26u: goto L_8056E26;
    case 0x8056E28u: goto L_8056E28;
    case 0x8056E2Au: goto L_8056E2A;
    case 0x8056E2Cu: goto L_8056E2C;
    case 0x8056E2Eu: goto L_8056E2E;
    case 0x8056E30u: goto L_8056E30;
    case 0x8056E32u: goto L_8056E32;
    default: goto bad;
    }
L_8056DF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8056DF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8056DF8: cyc -= 2; r0 = rd8(r4 + 15);
L_8056DFA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8056DFC: cyc -= 2; w8(r4 + 15, r0);
L_8056DFE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8056E00: cyc -= 2; CMP(r0, 0x0u);
L_8056E02: cyc -= 2; if (!fz) goto L_8056E32;
L_8056E04: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8056E06: cyc -= 2; w8(r4 + 15, r0);
L_8056E08: cyc -= 2; r2 = 0x3000F50u;
L_8056E0A: cyc -= 2; r3 = 0x8107378u;
L_8056E0C: cyc -= 2; r0 = rd8(r4 + 14);
L_8056E0E: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8056E10: cyc -= 2; w8(r4 + 14, r1);
L_8056E12: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8056E14: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_8056E16: cyc -= 2; ADDS(r0, r0, r3);
L_8056E18: cyc -= 2; r0 = ldr16(r0 + 0);
L_8056E1A: cyc -= 2; ADDS(r2, r2, 0x68u);
L_8056E1C: cyc -= 2; w16(r2 + 0, r0);
L_8056E1E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8056E20: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8056E22: cyc -= 2; CMP(r1, 0xAu);
L_8056E24: cyc -= 2; if (!fz) goto L_8056E32;
L_8056E26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056E28: cyc -= 2; w8(r4 + 12, r0);
L_8056E2A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8056E2C: cyc -= 2; ADDS(r1, r1, 0x22u);
L_8056E2E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8056E30: cyc -= 2; w8(r1 + 0, r0);
L_8056E32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056E34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4132(void)
{
    REGS();
    switch (pc) {
    case 0x8056E3Cu: goto L_8056E3C;
    case 0x8056E3Eu: goto L_8056E3E;
    case 0x8056E40u: goto L_8056E40;
    case 0x8056E42u: goto L_8056E42;
    case 0x8056E44u: goto L_8056E44;
    case 0x8056E46u: goto L_8056E46;
    case 0x8056E48u: goto L_8056E48;
    case 0x8056E4Au: goto L_8056E4A;
    case 0x8056E4Cu: goto L_8056E4C;
    case 0x8056E4Eu: goto L_8056E4E;
    case 0x8056E50u: goto L_8056E50;
    case 0x8056E52u: goto L_8056E52;
    case 0x8056E54u: goto L_8056E54;
    case 0x8056E56u: goto L_8056E56;
    case 0x8056E58u: goto L_8056E58;
    case 0x8056E5Au: goto L_8056E5A;
    case 0x8056E5Cu: goto L_8056E5C;
    case 0x8056E5Eu: goto L_8056E5E;
    case 0x8056E60u: goto L_8056E60;
    case 0x8056E62u: goto L_8056E62;
    case 0x8056E64u: goto L_8056E64;
    case 0x8056E66u: goto L_8056E66;
    case 0x8056E68u: goto L_8056E68;
    case 0x8056E6Au: goto L_8056E6A;
    case 0x8056E6Cu: goto L_8056E6C;
    case 0x8056E6Eu: goto L_8056E6E;
    case 0x8056E70u: goto L_8056E70;
    case 0x8056E72u: goto L_8056E72;
    case 0x8056E74u: goto L_8056E74;
    case 0x8056E76u: goto L_8056E76;
    case 0x8056E78u: goto L_8056E78;
    case 0x8056E7Au: goto L_8056E7A;
    case 0x8056E7Cu: goto L_8056E7C;
    case 0x8056E7Eu: goto L_8056E7E;
    case 0x8056E80u: goto L_8056E80;
    case 0x8056E82u: goto L_8056E82;
    case 0x8056E84u: goto L_8056E84;
    case 0x8056E86u: goto L_8056E86;
    case 0x8056E88u: goto L_8056E88;
    default: goto bad;
    }
L_8056E3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8056E3E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8056E40: cyc -= 2; r0 = rd8(r3 + 15);
L_8056E42: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8056E44: cyc -= 2; w8(r3 + 15, r0);
L_8056E46: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8056E48: cyc -= 2; CMP(r0, 0x0u);
L_8056E4A: cyc -= 2; if (!fz) goto L_8056E88;
L_8056E4C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8056E4E: cyc -= 2; w8(r3 + 15, r0);
L_8056E50: cyc -= 2; r5 = 0x3000F50u;
L_8056E52: cyc -= 2; r2 = 0x8107378u;
L_8056E54: cyc -= 2; r0 = rd8(r3 + 14);
L_8056E56: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8056E58: cyc -= 2; ADDS(r1, r1, 0xFFu);
L_8056E5A: cyc -= 2; w8(r3 + 14, r1);
L_8056E5C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8056E5E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_8056E60: cyc -= 2; ADDS(r0, r0, r2);
L_8056E62: cyc -= 2; r2 = ldr16(r0 + 0);
L_8056E64: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8056E66: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8056E68: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8056E6A: cyc -= 2; w16(r0 + 0, r2);
L_8056E6C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8056E6E: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8056E70: cyc -= 2; CMP(r1, 0xFFu);
L_8056E72: cyc -= 2; if (!fz) goto L_8056E88;
L_8056E74: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056E76: cyc -= 2; w8(r3 + 12, r0);
L_8056E78: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8056E7A: cyc -= 2; ADDS(r0, r0, 0x22u);
L_8056E7C: cyc -= 2; w8(r0 + 0, r4);
L_8056E7E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8056E80: cyc -= 2; w8(r0 + 0, r4);
L_8056E82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8056E84: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8056E86: cyc -= 2; w8(r0 + 0, r4);
L_8056E88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056E8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4133(void)
{
    REGS();
    switch (pc) {
    case 0x8056E94u: goto L_8056E94;
    case 0x8056E96u: goto L_8056E96;
    case 0x8056E98u: goto L_8056E98;
    case 0x8056E9Au: goto L_8056E9A;
    case 0x8056E9Cu: goto L_8056E9C;
    case 0x8056E9Eu: goto L_8056E9E;
    case 0x8056EA0u: goto L_8056EA0;
    case 0x8056EA2u: goto L_8056EA2;
    case 0x8056EA4u: goto L_8056EA4;
    case 0x8056EA6u: goto L_8056EA6;
    case 0x8056EA8u: goto L_8056EA8;
    case 0x8056EAAu: goto L_8056EAA;
    case 0x8056EACu: goto L_8056EAC;
    case 0x8056EAEu: goto L_8056EAE;
    case 0x8056EB0u: goto L_8056EB0;
    case 0x8056EB2u: goto L_8056EB2;
    case 0x8056EB4u: goto L_8056EB4;
    case 0x8056EB6u: goto L_8056EB6;
    case 0x8056EB8u: goto L_8056EB8;
    case 0x8056EBAu: goto L_8056EBA;
    case 0x8056EBCu: goto L_8056EBC;
    case 0x8056EBEu: goto L_8056EBE;
    case 0x8056EC0u: goto L_8056EC0;
    case 0x8056EC2u: goto L_8056EC2;
    case 0x8056EC4u: goto L_8056EC4;
    case 0x8056EC6u: goto L_8056EC6;
    case 0x8056EC8u: goto L_8056EC8;
    case 0x8056ECAu: goto L_8056ECA;
    case 0x8056ECCu: goto L_8056ECC;
    case 0x8056ECEu: goto L_8056ECE;
    case 0x8056ED0u: goto L_8056ED0;
    case 0x8056ED2u: goto L_8056ED2;
    case 0x8056ED4u: goto L_8056ED4;
    case 0x8056ED6u: goto L_8056ED6;
    case 0x8056ED8u: goto L_8056ED8;
    case 0x8056EDAu: goto L_8056EDA;
    case 0x8056EDCu: goto L_8056EDC;
    case 0x8056EDEu: goto L_8056EDE;
    case 0x8056EE0u: goto L_8056EE0;
    case 0x8056EE2u: goto L_8056EE2;
    case 0x8056EE4u: goto L_8056EE4;
    case 0x8056EE6u: goto L_8056EE6;
    case 0x8056EE8u: goto L_8056EE8;
    case 0x8056EEAu: goto L_8056EEA;
    case 0x8056EECu: goto L_8056EEC;
    case 0x8056EEEu: goto L_8056EEE;
    case 0x8056EF0u: goto L_8056EF0;
    case 0x8056EF2u: goto L_8056EF2;
    case 0x8056EF4u: goto L_8056EF4;
    default: goto bad;
    }
L_8056E94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8056E96: cyc -= 2; r7 = r9;
L_8056E98: cyc -= 2; r6 = r8_;
L_8056E9A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8056E9C: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8056E9E: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8056EA0: cyc -= 2; r2 = 0x3003DE4u;
L_8056EA2: cyc -= 2; r1 = rd8(r2 + 0);
L_8056EA4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8056EA6: cyc -= 2; ADDS(r0, r0, r1);
L_8056EA8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8056EAA: cyc -= 2; r1 = 0x2017AA0u;
L_8056EAC: cyc -= 2; ADDS(r4, r0, r1);
L_8056EAE: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8056EB0: cyc -= 2; r12 = r2;
L_8056EB2: cyc -= 2; r8_ = r1;
L_8056EB4: cyc -= 2; r0 = 0x80C8888u;
L_8056EB6: cyc -= 2; r9 = r0;
L_8056EB8: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8056EBA: cyc -= 2; r1 = 0x3000F50u;
L_8056EBC: cyc -= 2; ADDS(r0, r5, r3);
L_8056EBE: cyc -= 2; r0 &= r2; NZ(r0);
L_8056EC0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056EC2: cyc -= 2; r0 = r0 + r9;
L_8056EC4: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8056EC6: cyc -= 2; r0 = ldrsh(r0 + r7);
L_8056EC8: cyc -= 2; r0 *= r6; NZ(r0); cyc -= 3;
L_8056ECA: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8056ECC: cyc -= 2; r7 = ldr16(r1 + 46);
L_8056ECE: cyc -= 2; ADDS(r0, r0, r7);
L_8056ED0: cyc -= 2; w16(r4 + 0, r0);
L_8056ED2: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8056ED4: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8056ED6: cyc -= 2; CMP(r3, 0x9Fu);
L_8056ED8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8056EBCu; goto out; } goto L_8056EBC; }
L_8056EDA: cyc -= 2; r0 = r12;
L_8056EDC: cyc -= 2; r1 = rd8(r0 + 0);
L_8056EDE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8056EE0: cyc -= 2; ADDS(r0, r0, r1);
L_8056EE2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8056EE4: cyc -= 2; r0 = r0 + r8_;
L_8056EE6: cyc -= 2; r1 = 0x400001Cu;
L_8056EE8: cyc -= 2; r2 = 0xA2600001u;
L_8056EEA: cyc -= 2; r14 = 0x8054EEEu;
L_8056EEC: cyc -= 2; { u32 t = r14 + 3774; r14 = 0x8056EEFu; pc = t & ~1u; goto out; }
L_8056EEE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_8056EF0: cyc -= 2; r8_ = r3;
L_8056EF2: cyc -= 2; r9 = r4;
L_8056EF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056EF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4134(void)
{
    REGS();
    switch (pc) {
    case 0x8056F10u: goto L_8056F10;
    default: goto bad;
    }
L_8056F10: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8056F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4135(void)
{
    REGS();
    switch (pc) {
    case 0x8056F14u: goto L_8056F14;
    case 0x8056F16u: goto L_8056F16;
    case 0x8056F18u: goto L_8056F18;
    case 0x8056F1Au: goto L_8056F1A;
    case 0x8056F1Cu: goto L_8056F1C;
    case 0x8056F1Eu: goto L_8056F1E;
    case 0x8056F20u: goto L_8056F20;
    case 0x8056F22u: goto L_8056F22;
    case 0x8056F24u: goto L_8056F24;
    case 0x8056F26u: goto L_8056F26;
    case 0x8056F28u: goto L_8056F28;
    case 0x8056F2Au: goto L_8056F2A;
    case 0x8056F2Cu: goto L_8056F2C;
    case 0x8056F2Eu: goto L_8056F2E;
    case 0x8056F30u: goto L_8056F30;
    case 0x8056F32u: goto L_8056F32;
    case 0x8056F34u: goto L_8056F34;
    case 0x8056F36u: goto L_8056F36;
    case 0x8056F38u: goto L_8056F38;
    case 0x8056F3Au: goto L_8056F3A;
    case 0x8056F3Cu: goto L_8056F3C;
    case 0x8056F3Eu: goto L_8056F3E;
    case 0x8056F40u: goto L_8056F40;
    case 0x8056F42u: goto L_8056F42;
    case 0x8056F44u: goto L_8056F44;
    case 0x8056F46u: goto L_8056F46;
    case 0x8056F48u: goto L_8056F48;
    case 0x8056F4Au: goto L_8056F4A;
    case 0x8056F4Cu: goto L_8056F4C;
    case 0x8056F4Eu: goto L_8056F4E;
    case 0x8056F50u: goto L_8056F50;
    case 0x8056F52u: goto L_8056F52;
    case 0x8056F54u: goto L_8056F54;
    case 0x8056F56u: goto L_8056F56;
    case 0x8056F58u: goto L_8056F58;
    case 0x8056F5Au: goto L_8056F5A;
    case 0x8056F5Cu: goto L_8056F5C;
    case 0x8056F5Eu: goto L_8056F5E;
    case 0x8056F60u: goto L_8056F60;
    case 0x8056F62u: goto L_8056F62;
    case 0x8056F64u: goto L_8056F64;
    case 0x8056F66u: goto L_8056F66;
    case 0x8056F68u: goto L_8056F68;
    case 0x8056F6Au: goto L_8056F6A;
    case 0x8056F6Cu: goto L_8056F6C;
    case 0x8056F6Eu: goto L_8056F6E;
    case 0x8056F70u: goto L_8056F70;
    case 0x8056F72u: goto L_8056F72;
    case 0x8056F74u: goto L_8056F74;
    case 0x8056F76u: goto L_8056F76;
    case 0x8056F78u: goto L_8056F78;
    case 0x8056F7Au: goto L_8056F7A;
    case 0x8056F7Cu: goto L_8056F7C;
    case 0x8056F7Eu: goto L_8056F7E;
    case 0x8056F80u: goto L_8056F80;
    case 0x8056F82u: goto L_8056F82;
    case 0x8056F84u: goto L_8056F84;
    case 0x8056F86u: goto L_8056F86;
    case 0x8056F88u: goto L_8056F88;
    case 0x8056F8Au: goto L_8056F8A;
    case 0x8056F8Cu: goto L_8056F8C;
    case 0x8056F8Eu: goto L_8056F8E;
    case 0x8056F90u: goto L_8056F90;
    case 0x8056F92u: goto L_8056F92;
    case 0x8056F94u: goto L_8056F94;
    case 0x8056F96u: goto L_8056F96;
    case 0x8056F98u: goto L_8056F98;
    default: goto bad;
    }
L_8056F14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8056F16: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8056F18: cyc -= 2; r2 = 0x3000BF0u;
L_8056F1A: cyc -= 2; r0 = ldr32(r2 + 40);
L_8056F1C: cyc -= 2; r1 = 0xFFFFE000u;
L_8056F1E: cyc -= 2; ADDS(r0, r0, r1);
L_8056F20: cyc -= 2; w32(r2 + 40, r0);
L_8056F22: cyc -= 2; r0 = ldr32(r2 + 44);
L_8056F24: cyc -= 2; r1 = 0xFFFFF000u;
L_8056F26: cyc -= 2; ADDS(r0, r0, r1);
L_8056F28: cyc -= 2; w32(r2 + 44, r0);
L_8056F2A: cyc -= 2; r5 = 0x3000F50u;
L_8056F2C: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8056F2E: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8056F30: cyc -= 2; r1 = ldr16(r2 + 6);
L_8056F32: cyc -= 2; SUBS(r0, r0, r1);
L_8056F34: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8056F36: cyc -= 2; r1 = ldr16(r2 + 42);
L_8056F38: cyc -= 2; ADDS(r0, r0, r1);
L_8056F3A: cyc -= 2; w16(r5 + 46, r0);
L_8056F3C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8056F3E: cyc -= 2; r0 = ldrsh(r2 + r1);
L_8056F40: cyc -= 2; r1 = ldr16(r2 + 8);
L_8056F42: cyc -= 2; SUBS(r0, r0, r1);
L_8056F44: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8056F46: cyc -= 2; r2 = ldr16(r2 + 46);
L_8056F48: cyc -= 2; ADDS(r0, r0, r2);
L_8056F4A: cyc -= 2; w16(r5 + 48, r0);
L_8056F4C: cyc -= 2; r2 = 0x80C8888u;
L_8056F4E: cyc -= 2; r4 = 0x30010A0u;
L_8056F50: cyc -= 2; r1 = ldr32(r4 + 0);
L_8056F52: cyc -= 2; r0 = rd8(r4 + 0);
L_8056F54: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8056F56: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056F58: cyc -= 2; ADDS(r0, r0, r2);
L_8056F5A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8056F5C: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8056F5E: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = (u32)((s32)v >> 5); NZ(r0); }
L_8056F60: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8056F62: cyc -= 2; r14 = 0x8055F66u;
L_8056F64: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x8056F67u; pc = t & ~1u; goto out; }
L_8056F66: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8056F68: cyc -= 2; ADDS(r0, r0, 0x22u);
L_8056F6A: cyc -= 2; r0 = rd8(r0 + 0);
L_8056F6C: cyc -= 2; CMP(r0, 0x0u);
L_8056F6E: cyc -= 2; if (!fz) goto L_8056F98;
L_8056F70: cyc -= 2; r0 = ldr32(r4 + 0);
L_8056F72: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8056F74: cyc -= 2; r0 &= r1; NZ(r0);
L_8056F76: cyc -= 2; CMP(r0, 0x0u);
L_8056F78: cyc -= 2; if (!fz) goto L_8056F98;
L_8056F7A: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8056F7C: cyc -= 2; ADDS(r2, r2, 0x24u);
L_8056F7E: cyc -= 2; r0 = rd8(r2 + 0);
L_8056F80: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8056F82: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8056F84: cyc -= 2; r0 &= r1; NZ(r0);
L_8056F86: cyc -= 2; w8(r2 + 0, r0);
L_8056F88: cyc -= 2; r1 = 0x810738Cu;
L_8056F8A: cyc -= 2; r0 = rd8(r2 + 0);
L_8056F8C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8056F8E: cyc -= 2; ADDS(r0, r0, r1);
L_8056F90: cyc -= 2; r1 = ldr16(r0 + 0);
L_8056F92: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8056F94: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8056F96: cyc -= 2; w16(r0 + 0, r1);
L_8056F98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056F9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4136(void)
{
    REGS();
    switch (pc) {
    case 0x8056FB8u: goto L_8056FB8;
    case 0x8056FBAu: goto L_8056FBA;
    case 0x8056FBCu: goto L_8056FBC;
    case 0x8056FBEu: goto L_8056FBE;
    case 0x8056FC0u: goto L_8056FC0;
    case 0x8056FC2u: goto L_8056FC2;
    case 0x8056FC4u: goto L_8056FC4;
    case 0x8056FC6u: goto L_8056FC6;
    case 0x8056FC8u: goto L_8056FC8;
    case 0x8056FCAu: goto L_8056FCA;
    case 0x8056FCCu: goto L_8056FCC;
    case 0x8056FCEu: goto L_8056FCE;
    case 0x8056FD0u: goto L_8056FD0;
    case 0x8056FD2u: goto L_8056FD2;
    case 0x8056FD4u: goto L_8056FD4;
    case 0x8056FD6u: goto L_8056FD6;
    case 0x8056FD8u: goto L_8056FD8;
    case 0x8056FDAu: goto L_8056FDA;
    case 0x8056FDCu: goto L_8056FDC;
    case 0x8056FDEu: goto L_8056FDE;
    case 0x8056FE0u: goto L_8056FE0;
    case 0x8056FE2u: goto L_8056FE2;
    case 0x8056FE4u: goto L_8056FE4;
    case 0x8056FE6u: goto L_8056FE6;
    case 0x8056FE8u: goto L_8056FE8;
    case 0x8056FEAu: goto L_8056FEA;
    case 0x8056FECu: goto L_8056FEC;
    case 0x8056FEEu: goto L_8056FEE;
    case 0x8056FF0u: goto L_8056FF0;
    case 0x8056FF2u: goto L_8056FF2;
    case 0x8056FF4u: goto L_8056FF4;
    case 0x8056FF6u: goto L_8056FF6;
    case 0x8056FF8u: goto L_8056FF8;
    case 0x8056FFAu: goto L_8056FFA;
    case 0x8056FFCu: goto L_8056FFC;
    case 0x8056FFEu: goto L_8056FFE;
    case 0x8057000u: goto L_8057000;
    case 0x8057002u: goto L_8057002;
    case 0x8057004u: goto L_8057004;
    case 0x8057006u: goto L_8057006;
    case 0x8057008u: goto L_8057008;
    case 0x805700Au: goto L_805700A;
    case 0x805700Cu: goto L_805700C;
    case 0x805700Eu: goto L_805700E;
    case 0x8057010u: goto L_8057010;
    case 0x8057012u: goto L_8057012;
    case 0x8057014u: goto L_8057014;
    case 0x8057016u: goto L_8057016;
    case 0x8057018u: goto L_8057018;
    case 0x805701Au: goto L_805701A;
    case 0x805701Cu: goto L_805701C;
    case 0x805701Eu: goto L_805701E;
    case 0x8057020u: goto L_8057020;
    case 0x8057022u: goto L_8057022;
    case 0x8057024u: goto L_8057024;
    case 0x8057026u: goto L_8057026;
    case 0x8057028u: goto L_8057028;
    case 0x805702Au: goto L_805702A;
    case 0x805702Cu: goto L_805702C;
    case 0x805702Eu: goto L_805702E;
    case 0x8057030u: goto L_8057030;
    case 0x8057032u: goto L_8057032;
    case 0x8057034u: goto L_8057034;
    case 0x8057036u: goto L_8057036;
    case 0x8057038u: goto L_8057038;
    case 0x805703Au: goto L_805703A;
    case 0x805703Cu: goto L_805703C;
    case 0x805703Eu: goto L_805703E;
    case 0x8057040u: goto L_8057040;
    case 0x8057042u: goto L_8057042;
    case 0x8057044u: goto L_8057044;
    case 0x8057046u: goto L_8057046;
    case 0x8057048u: goto L_8057048;
    case 0x805704Au: goto L_805704A;
    case 0x805704Cu: goto L_805704C;
    case 0x805704Eu: goto L_805704E;
    case 0x8057050u: goto L_8057050;
    case 0x8057052u: goto L_8057052;
    case 0x8057054u: goto L_8057054;
    case 0x8057056u: goto L_8057056;
    case 0x8057058u: goto L_8057058;
    case 0x805705Au: goto L_805705A;
    case 0x805705Cu: goto L_805705C;
    case 0x805705Eu: goto L_805705E;
    case 0x8057060u: goto L_8057060;
    case 0x8057062u: goto L_8057062;
    case 0x8057064u: goto L_8057064;
    case 0x8057066u: goto L_8057066;
    case 0x8057068u: goto L_8057068;
    case 0x805706Au: goto L_805706A;
    default: goto bad;
    }
L_8056FB8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8056FBA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8056FBC: cyc -= 2; r4 = 0x3000F50u;
L_8056FBE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8056FC0: cyc -= 2; w16(r4 + 46, r0);
L_8056FC2: cyc -= 2; r0 = 0x3000BF0u;
L_8056FC4: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8056FC6: cyc -= 2; r1 = ldrsh(r0 + r2);
L_8056FC8: cyc -= 2; r0 = ldr16(r0 + 8);
L_8056FCA: cyc -= 2; SUBS(r1, r1, r0);
L_8056FCC: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
L_8056FCE: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8056FD0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8056FD2: cyc -= 2; r0 &= r2; NZ(r0);
L_8056FD4: cyc -= 2; w16(r4 + 48, r0);
L_8056FD6: cyc -= 2; CMP(r1, 0x0u);
L_8056FD8: cyc -= 2; if (fn == fv) goto L_8056FDC;
L_8056FDA: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8056FDC: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
L_8056FDE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8056FE0: cyc -= 2; r1 = 0x2001A40u;
L_8056FE2: cyc -= 2; ADDS(r1, r0, r1);
L_8056FE4: cyc -= 2; w32(r4 + 52, r1);
L_8056FE6: cyc -= 2; r0 = ldr32(r3 + 52);
L_8056FE8: cyc -= 2; CMP(r0, r1);
L_8056FEA: cyc -= 2; if (fz) goto L_8056FF2;
L_8056FEC: cyc -= 2; w32(r3 + 52, r1);
L_8056FEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8056FF0: cyc -= 2; w16(r4 + 50, r0);
L_8056FF2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8056FF4: cyc -= 2; ADDS(r0, r0, 0x22u);
L_8056FF6: cyc -= 2; r0 = rd8(r0 + 0);
L_8056FF8: cyc -= 2; r5 = 0x30010A0u;
L_8056FFA: cyc -= 2; CMP(r0, 0x0u);
L_8056FFC: cyc -= 2; if (!fz) goto L_8057026;
L_8056FFE: cyc -= 2; r0 = ldr32(r5 + 0);
L_8057000: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8057002: cyc -= 2; r0 &= r1; NZ(r0);
L_8057004: cyc -= 2; CMP(r0, 0x0u);
L_8057006: cyc -= 2; if (!fz) goto L_8057026;
L_8057008: cyc -= 2; ADDS(r2, r3, 0x0u);
L_805700A: cyc -= 2; ADDS(r2, r2, 0x24u);
L_805700C: cyc -= 2; r0 = rd8(r2 + 0);
L_805700E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8057010: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8057012: cyc -= 2; r0 &= r1; NZ(r0);
L_8057014: cyc -= 2; w8(r2 + 0, r0);
L_8057016: cyc -= 2; r1 = 0x810738Cu;
L_8057018: cyc -= 2; r0 = rd8(r2 + 0);
L_805701A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805701C: cyc -= 2; ADDS(r0, r0, r1);
L_805701E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8057020: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057022: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8057024: cyc -= 2; w16(r0 + 0, r1);
L_8057026: cyc -= 2; r0 = ldr32(r5 + 0);
L_8057028: cyc -= 2; r1 = 0x7u; NZ(r1);
L_805702A: cyc -= 2; r0 &= r1; NZ(r0);
L_805702C: cyc -= 2; CMP(r0, 0x0u);
L_805702E: cyc -= 2; if (!fz) goto L_805706A;
L_8057030: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8057032: cyc -= 2; ADDS(r0, r0, 0x23u);
L_8057034: cyc -= 2; r1 = rd8(r0 + 0);
L_8057036: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8057038: cyc -= 2; r2 = 0x85B36D0u;
L_805703A: cyc -= 2; ADDS(r1, r1, r2);
L_805703C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805703E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8057040: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8057042: cyc -= 2; ADDS(r4, r4, 0xEu);
L_8057044: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8057046: cyc -= 2; ADDS(r0, r0, 0x87u);
L_8057048: cyc -= 2; r1 = ldr16(r4 + 0);
L_805704A: cyc -= 2; r14 = 0x801D04Eu;
L_805704C: cyc -= 2; { u32 t = r14 + 1926; r14 = 0x805704Fu; pc = t & ~1u; goto out; }
L_805704E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8057050: cyc -= 2; ADDS(r0, r0, 0x8Cu);
L_8057052: cyc -= 2; r1 = ldr16(r4 + 10);
L_8057054: cyc -= 2; r14 = 0x801D058u;
L_8057056: cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8057059u; pc = t & ~1u; goto out; }
L_8057058: cyc -= 2; ADDS(r4, r4, 0x2u);
L_805705A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_805705C: cyc -= 2; CMP(r5, 0x3u);
L_805705E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057044u; goto out; } goto L_8057044; }
L_8057060: cyc -= 2; r0 = rd8(r6 + 0);
L_8057062: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8057064: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8057066: cyc -= 2; r0 &= r1; NZ(r0);
L_8057068: cyc -= 2; w8(r6 + 0, r0);
L_805706A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805706Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4137(void)
{
    REGS();
    switch (pc) {
    case 0x8057084u: goto L_8057084;
    case 0x8057086u: goto L_8057086;
    case 0x8057088u: goto L_8057088;
    case 0x805708Au: goto L_805708A;
    case 0x805708Cu: goto L_805708C;
    case 0x805708Eu: goto L_805708E;
    case 0x8057090u: goto L_8057090;
    case 0x8057092u: goto L_8057092;
    case 0x8057094u: goto L_8057094;
    case 0x8057096u: goto L_8057096;
    case 0x8057098u: goto L_8057098;
    case 0x805709Au: goto L_805709A;
    case 0x805709Cu: goto L_805709C;
    case 0x805709Eu: goto L_805709E;
    case 0x80570A0u: goto L_80570A0;
    case 0x80570A2u: goto L_80570A2;
    case 0x80570A4u: goto L_80570A4;
    case 0x80570A6u: goto L_80570A6;
    case 0x80570A8u: goto L_80570A8;
    default: goto bad;
    }
L_8057084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8057086: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057088: cyc -= 2; r1 = rd8(r4 + 12);
L_805708A: cyc -= 2; CMP(r1, 0x0u);
L_805708C: cyc -= 2; if (!fz) goto L_80570A2;
L_805708E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057090: cyc -= 2; w8(r4 + 12, r0);
L_8057092: cyc -= 2; r0 = 0x3000F50u;
L_8057094: cyc -= 2; w16(r0 + 50, r1);
L_8057096: cyc -= 2; w16(r0 + 26, r1);
L_8057098: cyc -= 2; r1 = 0x8057209u;
L_805709A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805709C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805709E: cyc -= 2; r14 = 0x80520A2u;
L_80570A0: cyc -= 2; { u32 t = r14 + 2154; r14 = 0x80570A3u; pc = t & ~1u; goto out; }
L_80570A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80570A4: cyc -= 2; r14 = 0x80570A8u;
L_80570A6: cyc -= 2; { u32 t = r14 + 12; r14 = 0x80570A9u; pc = t & ~1u; goto out; }
L_80570A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80570AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4138(void)
{
    REGS();
    switch (pc) {
    case 0x80570B4u: goto L_80570B4;
    case 0x80570B6u: goto L_80570B6;
    case 0x80570B8u: goto L_80570B8;
    case 0x80570BAu: goto L_80570BA;
    case 0x80570BCu: goto L_80570BC;
    case 0x80570BEu: goto L_80570BE;
    case 0x80570C0u: goto L_80570C0;
    case 0x80570C2u: goto L_80570C2;
    case 0x80570C4u: goto L_80570C4;
    case 0x80570C6u: goto L_80570C6;
    case 0x80570C8u: goto L_80570C8;
    case 0x80570CAu: goto L_80570CA;
    case 0x80570CCu: goto L_80570CC;
    case 0x80570CEu: goto L_80570CE;
    case 0x80570D0u: goto L_80570D0;
    case 0x80570D2u: goto L_80570D2;
    case 0x80570D4u: goto L_80570D4;
    case 0x80570D6u: goto L_80570D6;
    case 0x80570D8u: goto L_80570D8;
    case 0x80570DAu: goto L_80570DA;
    case 0x80570DCu: goto L_80570DC;
    case 0x80570DEu: goto L_80570DE;
    case 0x80570E0u: goto L_80570E0;
    case 0x80570E2u: goto L_80570E2;
    case 0x80570E4u: goto L_80570E4;
    case 0x80570E6u: goto L_80570E6;
    case 0x80570E8u: goto L_80570E8;
    case 0x80570EAu: goto L_80570EA;
    case 0x80570ECu: goto L_80570EC;
    case 0x80570EEu: goto L_80570EE;
    case 0x80570F0u: goto L_80570F0;
    case 0x80570F2u: goto L_80570F2;
    case 0x80570F4u: goto L_80570F4;
    case 0x80570F6u: goto L_80570F6;
    case 0x80570F8u: goto L_80570F8;
    case 0x80570FAu: goto L_80570FA;
    case 0x80570FCu: goto L_80570FC;
    case 0x80570FEu: goto L_80570FE;
    case 0x8057100u: goto L_8057100;
    case 0x8057102u: goto L_8057102;
    case 0x8057104u: goto L_8057104;
    case 0x8057106u: goto L_8057106;
    case 0x8057108u: goto L_8057108;
    case 0x805710Au: goto L_805710A;
    case 0x805710Cu: goto L_805710C;
    case 0x805710Eu: goto L_805710E;
    case 0x8057110u: goto L_8057110;
    case 0x8057112u: goto L_8057112;
    case 0x8057114u: goto L_8057114;
    case 0x8057116u: goto L_8057116;
    case 0x8057118u: goto L_8057118;
    case 0x805711Au: goto L_805711A;
    case 0x805711Cu: goto L_805711C;
    case 0x805711Eu: goto L_805711E;
    case 0x8057120u: goto L_8057120;
    case 0x8057122u: goto L_8057122;
    default: goto bad;
    }
L_80570B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80570B6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80570B8: cyc -= 2; r3 = 0x3000BF0u;
L_80570BA: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80570BC: cyc -= 2; r1 = ldrsh(r3 + r0);
L_80570BE: cyc -= 2; r0 = ldr16(r3 + 8);
L_80570C0: cyc -= 2; SUBS(r1, r1, r0);
L_80570C2: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_80570C4: cyc -= 2; ADDS(r1, r1, r0);
L_80570C6: cyc -= 2; r4 = 0x3000F50u;
L_80570C8: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_80570CA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80570CC: cyc -= 2; r0 &= r6; NZ(r0);
L_80570CE: cyc -= 2; w16(r4 + 48, r0);
L_80570D0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80570D2: cyc -= 2; CMP(r1, 0x0u);
L_80570D4: cyc -= 2; if (fn == fv) goto L_80570D8;
L_80570D6: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80570D8: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
L_80570DA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80570DC: cyc -= 2; r5 = 0x2002F00u;
L_80570DE: cyc -= 2; ADDS(r1, r0, r5);
L_80570E0: cyc -= 2; w32(r4 + 52, r1);
L_80570E2: cyc -= 2; r0 = ldr32(r2 + 56);
L_80570E4: cyc -= 2; CMP(r0, r1);
L_80570E6: cyc -= 2; if (fz) goto L_80570EE;
L_80570E8: cyc -= 2; w32(r2 + 56, r1);
L_80570EA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80570EC: cyc -= 2; w16(r4 + 50, r0);
L_80570EE: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80570F0: cyc -= 2; r1 = ldrsh(r3 + r0);
L_80570F2: cyc -= 2; r0 = ldr16(r3 + 8);
L_80570F4: cyc -= 2; SUBS(r1, r1, r0);
L_80570F6: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80570F8: cyc -= 2; ADDS(r1, r1, r0);
L_80570FA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80570FC: cyc -= 2; r0 &= r6; NZ(r0);
L_80570FE: cyc -= 2; w16(r4 + 24, r0);
L_8057100: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8057102: cyc -= 2; CMP(r0, 0x0u);
L_8057104: cyc -= 2; if (fn == fv) goto L_8057108;
L_8057106: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8057108: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
L_805710A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_805710C: cyc -= 2; r3 = 0x80u; NZ(r3);
L_805710E: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_8057110: cyc -= 2; ADDS(r1, r5, r3);
L_8057112: cyc -= 2; ADDS(r1, r0, r1);
L_8057114: cyc -= 2; w32(r4 + 28, r1);
L_8057116: cyc -= 2; r0 = ldr32(r2 + 60);
L_8057118: cyc -= 2; CMP(r0, r1);
L_805711A: cyc -= 2; if (fz) goto L_8057122;
L_805711C: cyc -= 2; w32(r2 + 60, r1);
L_805711E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057120: cyc -= 2; w16(r4 + 26, r0);
L_8057122: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057124u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4139(void)
{
    REGS();
    switch (pc) {
    case 0x8057130u: goto L_8057130;
    case 0x8057132u: goto L_8057132;
    case 0x8057134u: goto L_8057134;
    case 0x8057136u: goto L_8057136;
    case 0x8057138u: goto L_8057138;
    case 0x805713Au: goto L_805713A;
    case 0x805713Cu: goto L_805713C;
    case 0x805713Eu: goto L_805713E;
    case 0x8057140u: goto L_8057140;
    case 0x8057142u: goto L_8057142;
    case 0x8057144u: goto L_8057144;
    case 0x8057146u: goto L_8057146;
    case 0x8057148u: goto L_8057148;
    case 0x805714Au: goto L_805714A;
    case 0x805714Cu: goto L_805714C;
    case 0x805714Eu: goto L_805714E;
    case 0x8057150u: goto L_8057150;
    case 0x8057152u: goto L_8057152;
    case 0x8057154u: goto L_8057154;
    case 0x8057156u: goto L_8057156;
    case 0x8057158u: goto L_8057158;
    case 0x805715Au: goto L_805715A;
    case 0x805715Cu: goto L_805715C;
    case 0x805715Eu: goto L_805715E;
    case 0x8057160u: goto L_8057160;
    case 0x8057162u: goto L_8057162;
    case 0x8057164u: goto L_8057164;
    case 0x8057166u: goto L_8057166;
    case 0x8057168u: goto L_8057168;
    case 0x805716Au: goto L_805716A;
    case 0x805716Cu: goto L_805716C;
    case 0x805716Eu: goto L_805716E;
    case 0x8057170u: goto L_8057170;
    case 0x8057172u: goto L_8057172;
    case 0x8057174u: goto L_8057174;
    case 0x8057176u: goto L_8057176;
    case 0x8057178u: goto L_8057178;
    case 0x805717Au: goto L_805717A;
    case 0x805717Cu: goto L_805717C;
    case 0x805717Eu: goto L_805717E;
    case 0x8057180u: goto L_8057180;
    case 0x8057182u: goto L_8057182;
    case 0x8057184u: goto L_8057184;
    case 0x8057186u: goto L_8057186;
    case 0x8057188u: goto L_8057188;
    case 0x805718Au: goto L_805718A;
    case 0x805718Cu: goto L_805718C;
    case 0x805718Eu: goto L_805718E;
    case 0x8057190u: goto L_8057190;
    case 0x8057192u: goto L_8057192;
    case 0x8057194u: goto L_8057194;
    case 0x8057196u: goto L_8057196;
    case 0x8057198u: goto L_8057198;
    case 0x805719Au: goto L_805719A;
    case 0x805719Cu: goto L_805719C;
    case 0x805719Eu: goto L_805719E;
    case 0x80571A0u: goto L_80571A0;
    case 0x80571A2u: goto L_80571A2;
    case 0x80571A4u: goto L_80571A4;
    case 0x80571A6u: goto L_80571A6;
    case 0x80571A8u: goto L_80571A8;
    case 0x80571AAu: goto L_80571AA;
    case 0x80571ACu: goto L_80571AC;
    case 0x80571AEu: goto L_80571AE;
    case 0x80571B0u: goto L_80571B0;
    case 0x80571B2u: goto L_80571B2;
    case 0x80571B4u: goto L_80571B4;
    case 0x80571B6u: goto L_80571B6;
    case 0x80571B8u: goto L_80571B8;
    case 0x80571BAu: goto L_80571BA;
    case 0x80571BCu: goto L_80571BC;
    case 0x80571BEu: goto L_80571BE;
    case 0x80571C0u: goto L_80571C0;
    case 0x80571C2u: goto L_80571C2;
    case 0x80571C4u: goto L_80571C4;
    case 0x80571C6u: goto L_80571C6;
    case 0x80571C8u: goto L_80571C8;
    default: goto bad;
    }
L_8057130: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8057132: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057134: cyc -= 2; r0 = 0x200B650u;
L_8057136: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8057138: cyc -= 2; w32(r0 + 0, r5);
L_805713A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805713C: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_805713E: cyc -= 2; w16(r0 + 0, r5);
L_8057140: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057142: cyc -= 2; r14 = 0x801D146u;
L_8057144: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8057147u; pc = t & ~1u; goto out; }
L_8057146: cyc -= 2; r0 = 0x2034350u;
L_8057148: cyc -= 2; w8(r0 + 16, r4);
L_805714A: cyc -= 2; r3 = 0x3000BF0u;
L_805714C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_805714E: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8057150: cyc -= 2; r0 = ldr16(r3 + 8);
L_8057152: cyc -= 2; SUBS(r1, r1, r0);
L_8057154: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_8057156: cyc -= 2; ADDS(r1, r1, r0);
L_8057158: cyc -= 2; r2 = 0x3000F50u;
L_805715A: cyc -= 2; r7 = 0x3Fu; NZ(r7);
L_805715C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805715E: cyc -= 2; r0 &= r7; NZ(r0);
L_8057160: cyc -= 2; w16(r2 + 48, r0);
L_8057162: cyc -= 2; w16(r2 + 46, r5);
L_8057164: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8057166: cyc -= 2; CMP(r1, 0x0u);
L_8057168: cyc -= 2; if (fn == fv) goto L_805716C;
L_805716A: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_805716C: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
L_805716E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8057170: cyc -= 2; r4 = 0x2002F00u;
L_8057172: cyc -= 2; ADDS(r0, r0, r4);
L_8057174: cyc -= 2; w32(r2 + 52, r0);
L_8057176: cyc -= 2; r0 = 0x1D49u;
L_8057178: cyc -= 2; w16(r2 + 44, r0);
L_805717A: cyc -= 2; r6 = 0x1u; NZ(r6);
L_805717C: cyc -= 2; w16(r2 + 50, r6);
L_805717E: cyc -= 2; r0 = 0xCu; NZ(r0);
L_8057180: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8057182: cyc -= 2; r0 = ldr16(r3 + 8);
L_8057184: cyc -= 2; SUBS(r1, r1, r0);
L_8057186: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8057188: cyc -= 2; ADDS(r1, r1, r0);
L_805718A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805718C: cyc -= 2; r0 &= r7; NZ(r0);
L_805718E: cyc -= 2; w16(r2 + 24, r0);
L_8057190: cyc -= 2; w16(r2 + 22, r5);
L_8057192: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8057194: cyc -= 2; CMP(r0, 0x0u);
L_8057196: cyc -= 2; if (fn == fv) goto L_805719A;
L_8057198: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_805719A: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
L_805719C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_805719E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80571A0: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_80571A2: cyc -= 2; ADDS(r1, r4, r3);
L_80571A4: cyc -= 2; ADDS(r0, r0, r1);
L_80571A6: cyc -= 2; w32(r2 + 28, r0);
L_80571A8: cyc -= 2; r0 = 0x1E49u;
L_80571AA: cyc -= 2; w16(r2 + 20, r0);
L_80571AC: cyc -= 2; w16(r2 + 26, r6);
L_80571AE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80571B0: cyc -= 2; ADDS(r1, r1, 0x66u);
L_80571B2: cyc -= 2; r0 = 0x3C48u;
L_80571B4: cyc -= 2; w16(r1 + 0, r0);
L_80571B6: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80571B8: cyc -= 2; r0 = 0x609u;
L_80571BA: cyc -= 2; w16(r1 + 0, r0);
L_80571BC: cyc -= 2; r0 = ldr16(r2 + 0);
L_80571BE: cyc -= 2; r3 = 0xA0u; NZ(r3);
L_80571C0: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_80571C2: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80571C4: cyc -= 2; r0 |= r1; NZ(r0);
L_80571C6: cyc -= 2; w16(r2 + 0, r0);
L_80571C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80571CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4140(void)
{
    REGS();
    switch (pc) {
    case 0x80571F0u: goto L_80571F0;
    case 0x80571F2u: goto L_80571F2;
    case 0x80571F4u: goto L_80571F4;
    case 0x80571F6u: goto L_80571F6;
    case 0x80571F8u: goto L_80571F8;
    case 0x80571FAu: goto L_80571FA;
    default: goto bad;
    }
L_80571F0: cyc -= 2; r0 = 0x3000F50u;
L_80571F2: cyc -= 2; r1 = 0x1D48u;
L_80571F4: cyc -= 2; w16(r0 + 44, r1);
L_80571F6: cyc -= 2; r1 = 0x1E48u;
L_80571F8: cyc -= 2; w16(r0 + 20, r1);
L_80571FA: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80571FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4141(void)
{
    REGS();
    switch (pc) {
    case 0x8057208u: goto L_8057208;
    case 0x805720Au: goto L_805720A;
    case 0x805720Cu: goto L_805720C;
    case 0x805720Eu: goto L_805720E;
    case 0x8057210u: goto L_8057210;
    case 0x8057212u: goto L_8057212;
    case 0x8057214u: goto L_8057214;
    case 0x8057216u: goto L_8057216;
    case 0x8057218u: goto L_8057218;
    case 0x805721Au: goto L_805721A;
    case 0x805721Cu: goto L_805721C;
    case 0x805721Eu: goto L_805721E;
    case 0x8057220u: goto L_8057220;
    default: goto bad;
    }
L_8057208: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805720A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805720C: cyc -= 2; r0 = 0x2034350u;
L_805720E: cyc -= 2; r0 = rd8(r0 + 16);
L_8057210: cyc -= 2; r14 = 0x801D214u;
L_8057212: cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8057215u; pc = t & ~1u; goto out; }
L_8057214: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8057216: cyc -= 2; w32(r4 + 56, r0);
L_8057218: cyc -= 2; w32(r4 + 60, r0);
L_805721A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805721C: cyc -= 2; r14 = 0x8056220u;
L_805721E: cyc -= 2; { u32 t = r14 + 3732; r14 = 0x8057221u; pc = t & ~1u; goto out; }
L_8057220: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057222u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4142(void)
{
    REGS();
    switch (pc) {
    case 0x8057228u: goto L_8057228;
    case 0x805722Au: goto L_805722A;
    case 0x805722Cu: goto L_805722C;
    case 0x805722Eu: goto L_805722E;
    case 0x8057230u: goto L_8057230;
    case 0x8057232u: goto L_8057232;
    case 0x8057234u: goto L_8057234;
    case 0x8057236u: goto L_8057236;
    case 0x8057238u: goto L_8057238;
    case 0x805723Au: goto L_805723A;
    case 0x805723Cu: goto L_805723C;
    case 0x805723Eu: goto L_805723E;
    case 0x8057240u: goto L_8057240;
    case 0x8057242u: goto L_8057242;
    case 0x8057244u: goto L_8057244;
    case 0x8057246u: goto L_8057246;
    case 0x8057248u: goto L_8057248;
    case 0x805724Au: goto L_805724A;
    case 0x805724Cu: goto L_805724C;
    default: goto bad;
    }
L_8057228: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805722A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805722C: cyc -= 2; r0 = rd8(r4 + 12);
L_805722E: cyc -= 2; CMP(r0, 0x0u);
L_8057230: cyc -= 2; if (!fz) { pc = 0x8057254u; goto out; }
L_8057232: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057234: cyc -= 2; w8(r4 + 12, r0);
L_8057236: cyc -= 2; r0 = ldr16(r4 + 56);
L_8057238: cyc -= 2; r2 = 0x3000BF0u;
L_805723A: cyc -= 2; r1 = ldr16(r2 + 6);
L_805723C: cyc -= 2; ADDS(r0, r0, r1);
L_805723E: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8057240: cyc -= 2; w32(r4 + 32, r0);
L_8057242: cyc -= 2; r0 = ldr16(r4 + 58);
L_8057244: cyc -= 2; r1 = ldr16(r2 + 8);
L_8057246: cyc -= 2; ADDS(r0, r0, r1);
L_8057248: cyc -= 2; SUBS(r0, r0, 0x20u);
L_805724A: cyc -= 2; w32(r4 + 36, r0);
L_805724C: cyc -= 2; { pc = 0x8057312u; goto out; }
    pc = 0x805724Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4143(void)
{
    REGS();
    switch (pc) {
    case 0x8057254u: goto L_8057254;
    case 0x8057256u: goto L_8057256;
    case 0x8057258u: goto L_8057258;
    case 0x805725Au: goto L_805725A;
    case 0x805725Cu: goto L_805725C;
    case 0x805725Eu: goto L_805725E;
    case 0x8057260u: goto L_8057260;
    case 0x8057262u: goto L_8057262;
    case 0x8057264u: goto L_8057264;
    case 0x8057266u: goto L_8057266;
    case 0x8057268u: goto L_8057268;
    case 0x805726Au: goto L_805726A;
    case 0x805726Cu: goto L_805726C;
    case 0x805726Eu: goto L_805726E;
    case 0x8057270u: goto L_8057270;
    case 0x8057272u: goto L_8057272;
    case 0x8057274u: goto L_8057274;
    case 0x8057276u: goto L_8057276;
    case 0x8057278u: goto L_8057278;
    case 0x805727Au: goto L_805727A;
    case 0x805727Cu: goto L_805727C;
    case 0x805727Eu: goto L_805727E;
    case 0x8057280u: goto L_8057280;
    case 0x8057282u: goto L_8057282;
    case 0x8057284u: goto L_8057284;
    case 0x8057286u: goto L_8057286;
    case 0x8057288u: goto L_8057288;
    case 0x805728Au: goto L_805728A;
    case 0x805728Cu: goto L_805728C;
    case 0x805728Eu: goto L_805728E;
    case 0x8057290u: goto L_8057290;
    case 0x8057292u: goto L_8057292;
    case 0x8057294u: goto L_8057294;
    case 0x8057296u: goto L_8057296;
    case 0x8057298u: goto L_8057298;
    case 0x805729Au: goto L_805729A;
    case 0x805729Cu: goto L_805729C;
    case 0x805729Eu: goto L_805729E;
    default: goto bad;
    }
L_8057254: cyc -= 2; r0 = ldr32(r4 + 32);
L_8057256: cyc -= 2; r1 = ldr32(r4 + 36);
L_8057258: cyc -= 2; r2 = 0x40u; NZ(r2);
L_805725A: cyc -= 2; r3 = 0x40u; NZ(r3);
L_805725C: cyc -= 2; r14 = 0x806F260u;
L_805725E: cyc -= 2; { u32 t = r14 + 988; r14 = 0x8057261u; pc = t & ~1u; goto out; }
L_8057260: cyc -= 2; CMP(r0, 0x0u);
L_8057262: cyc -= 2; if (fz) { pc = 0x8057310u; goto out; }
L_8057264: cyc -= 2; r5 = 0x2033A90u;
L_8057266: cyc -= 2; r0 = ldr32(r4 + 32);
L_8057268: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805726A: cyc -= 2; w16(r5 + 18, r0);
L_805726C: cyc -= 2; r1 = ldr32(r4 + 36);
L_805726E: cyc -= 2; r2 = 0x81073C8u;
L_8057270: cyc -= 2; r0 = rd8(r4 + 10);
L_8057272: cyc -= 2; ADDS(r0, r0, r2);
L_8057274: cyc -= 2; r0 = rd8(r0 + 0);
L_8057276: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8057278: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_805727A: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805727C: cyc -= 2; ADDS(r1, r1, r0);
L_805727E: cyc -= 2; w16(r5 + 20, r1);
L_8057280: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057282: cyc -= 2; ADDS(r0, r0, 0x34u);
L_8057284: cyc -= 2; r0 = rd8(r0 + 0);
L_8057286: cyc -= 2; w8(r5 + 22, r0);
L_8057288: cyc -= 2; r0 = rd8(r4 + 10);
L_805728A: cyc -= 2; w8(r5 + 23, r0);
L_805728C: cyc -= 2; r0 = 0x14u; NZ(r0);
L_805728E: cyc -= 2; r14 = 0x807C292u;
L_8057290: cyc -= 2; { u32 t = r14 + 962; r14 = 0x8057293u; pc = t & ~1u; goto out; }
L_8057292: cyc -= 2; CMP(r0, 0x0u);
L_8057294: cyc -= 2; if (!fz) { pc = 0x80572A8u; goto out; }
L_8057296: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057298: cyc -= 2; w8(r5 + 24, r0);
L_805729A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_805729C: cyc -= 2; w8(r5 + 23, r0);
L_805729E: cyc -= 2; { pc = 0x8057312u; goto out; }
    pc = 0x80572A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4144(void)
{
    REGS();
    switch (pc) {
    case 0x80572A8u: goto L_80572A8;
    case 0x80572AAu: goto L_80572AA;
    case 0x80572ACu: goto L_80572AC;
    case 0x80572AEu: goto L_80572AE;
    case 0x80572B0u: goto L_80572B0;
    case 0x80572B2u: goto L_80572B2;
    case 0x80572B4u: goto L_80572B4;
    case 0x80572B6u: goto L_80572B6;
    case 0x80572B8u: goto L_80572B8;
    case 0x80572BAu: goto L_80572BA;
    case 0x80572BCu: goto L_80572BC;
    case 0x80572BEu: goto L_80572BE;
    default: goto bad;
    }
L_80572A8: cyc -= 2; r2 = 0x3003F80u;
L_80572AA: cyc -= 2; r0 = ldr32(r2 + 48);
L_80572AC: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80572AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80572B0: cyc -= 2; CMP(r0, 0x0u);
L_80572B2: cyc -= 2; if (fz) { pc = 0x80572C4u; goto out; }
L_80572B4: cyc -= 2; r0 = rd8(r2 + 2);
L_80572B6: cyc -= 2; CMP(r0, 0x0u);
L_80572B8: cyc -= 2; if (!fz) { pc = 0x80572C4u; goto out; }
L_80572BA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80572BC: cyc -= 2; w8(r5 + 24, r0);
L_80572BE: cyc -= 2; { pc = 0x80572D2u; goto out; }
    pc = 0x80572C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4145(void)
{
    REGS();
    switch (pc) {
    case 0x80572C4u: goto L_80572C4;
    case 0x80572C6u: goto L_80572C6;
    case 0x80572C8u: goto L_80572C8;
    case 0x80572CAu: goto L_80572CA;
    case 0x80572CCu: goto L_80572CC;
    case 0x80572CEu: goto L_80572CE;
    case 0x80572D0u: goto L_80572D0;
    case 0x80572D2u: goto L_80572D2;
    case 0x80572D4u: goto L_80572D4;
    case 0x80572D6u: goto L_80572D6;
    case 0x80572D8u: goto L_80572D8;
    case 0x80572DAu: goto L_80572DA;
    case 0x80572DCu: goto L_80572DC;
    case 0x80572DEu: goto L_80572DE;
    case 0x80572E0u: goto L_80572E0;
    case 0x80572E2u: goto L_80572E2;
    case 0x80572E4u: goto L_80572E4;
    case 0x80572E6u: goto L_80572E6;
    case 0x80572E8u: goto L_80572E8;
    case 0x80572EAu: goto L_80572EA;
    case 0x80572ECu: goto L_80572EC;
    case 0x80572EEu: goto L_80572EE;
    case 0x80572F0u: goto L_80572F0;
    case 0x80572F2u: goto L_80572F2;
    case 0x80572F4u: goto L_80572F4;
    case 0x80572F6u: goto L_80572F6;
    case 0x80572F8u: goto L_80572F8;
    case 0x80572FAu: goto L_80572FA;
    case 0x80572FCu: goto L_80572FC;
    case 0x80572FEu: goto L_80572FE;
    case 0x8057300u: goto L_8057300;
    case 0x8057302u: goto L_8057302;
    case 0x8057304u: goto L_8057304;
    case 0x8057306u: goto L_8057306;
    default: goto bad;
    }
L_80572C4: cyc -= 2; r14 = 0x80572C8u;
L_80572C6: cyc -= 2; { u32 t = r14 + 176; r14 = 0x80572C9u; pc = t & ~1u; goto out; }
L_80572C8: cyc -= 2; CMP(r0, 0x0u);
L_80572CA: cyc -= 2; if (fz) goto L_80572D2;
L_80572CC: cyc -= 2; r1 = 0x2033A90u;
L_80572CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80572D0: cyc -= 2; w8(r1 + 24, r0);
L_80572D2: cyc -= 2; r0 = ldr16(r4 + 56);
L_80572D4: cyc -= 2; r1 = ldr16(r4 + 58);
L_80572D6: cyc -= 2; r2 = rd8(r4 + 14);
L_80572D8: cyc -= 2; r14 = 0x80002DCu;
L_80572DA: cyc -= 2; { u32 t = r14 + 44; r14 = 0x80572DDu; pc = t & ~1u; goto out; }
L_80572DC: cyc -= 2; CMP(r0, 0x3Du);
L_80572DE: cyc -= 2; if (!fz) { pc = 0x8057312u; goto out; }
L_80572E0: cyc -= 2; r0 = ldr16(r4 + 56);
L_80572E2: cyc -= 2; r2 = 0x3000BF0u;
L_80572E4: cyc -= 2; r1 = ldr16(r2 + 6);
L_80572E6: cyc -= 2; ADDS(r0, r0, r1);
L_80572E8: cyc -= 2; r1 = ldr16(r4 + 58);
L_80572EA: cyc -= 2; r2 = ldr16(r2 + 8);
L_80572EC: cyc -= 2; ADDS(r1, r1, r2);
L_80572EE: cyc -= 2; r2 = rd8(r4 + 14);
L_80572F0: cyc -= 2; r14 = 0x80572F4u;
L_80572F2: cyc -= 2; { u32 t = r14 + 32; r14 = 0x80572F5u; pc = t & ~1u; goto out; }
L_80572F4: cyc -= 2; r0 = rd8(r4 + 15);
L_80572F6: cyc -= 2; CMP(r0, 0x0u);
L_80572F8: cyc -= 2; if (!fz) { pc = 0x8057312u; goto out; }
L_80572FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80572FC: cyc -= 2; w8(r4 + 15, r0);
L_80572FE: cyc -= 2; r0 = 0xA9u; NZ(r0);
L_8057300: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8057302: cyc -= 2; r14 = 0x80A2306u;
L_8057304: cyc -= 2; { u32 t = r14 + 1914; r14 = 0x8057307u; pc = t & ~1u; goto out; }
L_8057306: cyc -= 2; { pc = 0x8057312u; goto out; }
    pc = 0x8057308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4146(void)
{
    REGS();
    switch (pc) {
    case 0x8057310u: goto L_8057310;
    case 0x8057312u: goto L_8057312;
    case 0x8057314u: goto L_8057314;
    case 0x8057316u: goto L_8057316;
    case 0x8057318u: goto L_8057318;
    case 0x805731Au: goto L_805731A;
    case 0x805731Cu: goto L_805731C;
    case 0x805731Eu: goto L_805731E;
    case 0x8057320u: goto L_8057320;
    case 0x8057322u: goto L_8057322;
    case 0x8057324u: goto L_8057324;
    case 0x8057326u: goto L_8057326;
    case 0x8057328u: goto L_8057328;
    case 0x805732Au: goto L_805732A;
    case 0x805732Cu: goto L_805732C;
    case 0x805732Eu: goto L_805732E;
    case 0x8057330u: goto L_8057330;
    case 0x8057332u: goto L_8057332;
    case 0x8057334u: goto L_8057334;
    case 0x8057336u: goto L_8057336;
    case 0x8057338u: goto L_8057338;
    case 0x805733Au: goto L_805733A;
    case 0x805733Cu: goto L_805733C;
    case 0x805733Eu: goto L_805733E;
    case 0x8057340u: goto L_8057340;
    case 0x8057342u: goto L_8057342;
    case 0x8057344u: goto L_8057344;
    case 0x8057346u: goto L_8057346;
    case 0x8057348u: goto L_8057348;
    case 0x805734Au: goto L_805734A;
    case 0x805734Cu: goto L_805734C;
    case 0x805734Eu: goto L_805734E;
    case 0x8057350u: goto L_8057350;
    case 0x8057352u: goto L_8057352;
    case 0x8057354u: goto L_8057354;
    case 0x8057356u: goto L_8057356;
    case 0x8057358u: goto L_8057358;
    case 0x805735Au: goto L_805735A;
    case 0x805735Cu: goto L_805735C;
    case 0x805735Eu: goto L_805735E;
    case 0x8057360u: goto L_8057360;
    case 0x8057362u: goto L_8057362;
    case 0x8057364u: goto L_8057364;
    case 0x8057366u: goto L_8057366;
    case 0x8057368u: goto L_8057368;
    case 0x805736Au: goto L_805736A;
    case 0x805736Cu: goto L_805736C;
    case 0x805736Eu: goto L_805736E;
    case 0x8057370u: goto L_8057370;
    case 0x8057372u: goto L_8057372;
    case 0x8057374u: goto L_8057374;
    default: goto bad;
    }
L_8057310: cyc -= 2; w8(r4 + 15, r0);
L_8057312: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8057314: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8057316: cyc -= 2; r7 = r8_;
L_8057318: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805731A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805731C: cyc -= 2; ADDS(r7, r1, 0x0u);
L_805731E: cyc -= 2; r8_ = r2;
L_8057320: cyc -= 2; r14 = 0x8000324u;
L_8057322: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x8057325u; pc = t & ~1u; goto out; }
L_8057324: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8057326: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8057328: cyc -= 2; r0 &= r5; NZ(r0);
L_805732A: cyc -= 2; CMP(r0, 0x0u);
L_805732C: cyc -= 2; if (!fz) goto L_8057370;
L_805732E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8057330: cyc -= 2; r1 = 0x26u; NZ(r1);
L_8057332: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8057334: cyc -= 2; r14 = 0x80A1338u;
L_8057336: cyc -= 2; { u32 t = r14 + 3652; r14 = 0x8057339u; pc = t & ~1u; goto out; }
L_8057338: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805733A: cyc -= 2; CMP(r4, 0x0u);
L_805733C: cyc -= 2; if (fz) goto L_8057370;
L_805733E: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
L_8057340: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8057342: cyc -= 2; r3 &= r0; NZ(r3);
L_8057344: cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_8057346: cyc -= 2; r2 &= r0; NZ(r2);
L_8057348: cyc -= 2; CMP(r2, 0x4u);
L_805734A: cyc -= 2; if (fz || fn != fv) goto L_805734E;
L_805734C: cyc -= 2; SUBS(r2, 0u, r2);
L_805734E: cyc -= 2; { u32 v = r5; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8057350: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8057352: cyc -= 2; r0 &= r1; NZ(r0);
L_8057354: cyc -= 2; CMP(r0, 0x0u);
L_8057356: cyc -= 2; if (fz) goto L_805735A;
L_8057358: cyc -= 2; SUBS(r3, 0u, r3);
L_805735A: cyc -= 2; ADDS(r0, r6, r3);
L_805735C: cyc -= 2; w16(r4 + 46, r0);
L_805735E: cyc -= 2; ADDS(r0, r7, r2);
L_8057360: cyc -= 2; w16(r4 + 50, r0);
L_8057362: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057364: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8057366: cyc -= 2; r1 = r8_;
L_8057368: cyc -= 2; w8(r0 + 0, r1);
L_805736A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805736C: cyc -= 2; r14 = 0x8016370u;
L_805736E: cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8057371u; pc = t & ~1u; goto out; }
L_8057370: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8057372: cyc -= 2; r8_ = r3;
L_8057374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4147(void)
{
    REGS();
    switch (pc) {
    case 0x8057378u: goto L_8057378;
    case 0x805737Au: goto L_805737A;
    case 0x805737Cu: goto L_805737C;
    case 0x805737Eu: goto L_805737E;
    case 0x8057380u: goto L_8057380;
    case 0x8057382u: goto L_8057382;
    case 0x8057384u: goto L_8057384;
    case 0x8057386u: goto L_8057386;
    case 0x8057388u: goto L_8057388;
    case 0x805738Au: goto L_805738A;
    case 0x805738Cu: goto L_805738C;
    case 0x805738Eu: goto L_805738E;
    case 0x8057390u: goto L_8057390;
    case 0x8057392u: goto L_8057392;
    case 0x8057394u: goto L_8057394;
    case 0x8057396u: goto L_8057396;
    case 0x8057398u: goto L_8057398;
    case 0x805739Au: goto L_805739A;
    case 0x805739Cu: goto L_805739C;
    case 0x805739Eu: goto L_805739E;
    case 0x80573A0u: goto L_80573A0;
    case 0x80573A2u: goto L_80573A2;
    case 0x80573A4u: goto L_80573A4;
    case 0x80573A6u: goto L_80573A6;
    case 0x80573A8u: goto L_80573A8;
    case 0x80573AAu: goto L_80573AA;
    case 0x80573ACu: goto L_80573AC;
    case 0x80573AEu: goto L_80573AE;
    default: goto bad;
    }
L_8057378: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805737A: cyc -= 2; r2 = 0x3003F80u;
L_805737C: cyc -= 2; r0 = ldr32(r2 + 48);
L_805737E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8057380: cyc -= 2; r0 &= r1; NZ(r0);
L_8057382: cyc -= 2; CMP(r0, 0x0u);
L_8057384: cyc -= 2; if (fz) { pc = 0x80573B8u; goto out; }
L_8057386: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8057388: cyc -= 2; ADDS(r0, r0, 0xAAu);
L_805738A: cyc -= 2; r0 = rd8(r0 + 0);
L_805738C: cyc -= 2; CMP(r0, 0x0u);
L_805738E: cyc -= 2; if (!fz) { pc = 0x80573B8u; goto out; }
L_8057390: cyc -= 2; r0 = 0x2033A90u;
L_8057392: cyc -= 2; r0 = rd8(r0 + 23);
L_8057394: cyc -= 2; CMP(r0, 0x6u);
L_8057396: cyc -= 2; if (fz) { pc = 0x80573B8u; goto out; }
L_8057398: cyc -= 2; r0 = rd8(r2 + 5);
L_805739A: cyc -= 2; CMP(r0, 0x0u);
L_805739C: cyc -= 2; if (!fz) { pc = 0x80573B8u; goto out; }
L_805739E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80573A0: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_80573A2: cyc -= 2; r0 = rd8(r0 + 0);
L_80573A4: cyc -= 2; CMP(r0, 0x1u);
L_80573A6: cyc -= 2; if (!fz && fn == fv) { pc = 0x80573B8u; goto out; }
L_80573A8: cyc -= 2; CMP(r0, 0x0u);
L_80573AA: cyc -= 2; if (fn != fv) { pc = 0x80573B8u; goto out; }
L_80573AC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80573AE: cyc -= 2; { pc = 0x80573BAu; goto out; }
    pc = 0x80573B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4148(void)
{
    REGS();
    switch (pc) {
    case 0x80573B8u: goto L_80573B8;
    case 0x80573BAu: goto L_80573BA;
    case 0x80573BCu: goto L_80573BC;
    case 0x80573BEu: goto L_80573BE;
    case 0x80573C0u: goto L_80573C0;
    case 0x80573C2u: goto L_80573C2;
    case 0x80573C4u: goto L_80573C4;
    case 0x80573C6u: goto L_80573C6;
    case 0x80573C8u: goto L_80573C8;
    case 0x80573CAu: goto L_80573CA;
    case 0x80573CCu: goto L_80573CC;
    default: goto bad;
    }
L_80573B8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80573BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80573BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80573BE: cyc -= 2; r2 = 0x81073CCu;
L_80573C0: cyc -= 2; r1 = rd8(r0 + 12);
L_80573C2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80573C4: cyc -= 2; ADDS(r1, r1, r2);
L_80573C6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80573C8: cyc -= 2; r14 = 0x80003CCu;
L_80573CA: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x80573CDu; pc = t & ~1u; goto out; }
L_80573CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80573CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4149(void)
{
    REGS();
    switch (pc) {
    case 0x80573D4u: goto L_80573D4;
    case 0x80573D6u: goto L_80573D6;
    case 0x80573D8u: goto L_80573D8;
    case 0x80573DAu: goto L_80573DA;
    case 0x80573DCu: goto L_80573DC;
    case 0x80573DEu: goto L_80573DE;
    case 0x80573E0u: goto L_80573E0;
    case 0x80573E2u: goto L_80573E2;
    case 0x80573E4u: goto L_80573E4;
    case 0x80573E6u: goto L_80573E6;
    case 0x80573E8u: goto L_80573E8;
    case 0x80573EAu: goto L_80573EA;
    case 0x80573ECu: goto L_80573EC;
    case 0x80573EEu: goto L_80573EE;
    case 0x80573F0u: goto L_80573F0;
    case 0x80573F2u: goto L_80573F2;
    case 0x80573F4u: goto L_80573F4;
    case 0x80573F6u: goto L_80573F6;
    case 0x80573F8u: goto L_80573F8;
    case 0x80573FAu: goto L_80573FA;
    case 0x80573FCu: goto L_80573FC;
    case 0x80573FEu: goto L_80573FE;
    case 0x8057400u: goto L_8057400;
    case 0x8057402u: goto L_8057402;
    case 0x8057404u: goto L_8057404;
    case 0x8057406u: goto L_8057406;
    case 0x8057408u: goto L_8057408;
    case 0x805740Au: goto L_805740A;
    case 0x805740Cu: goto L_805740C;
    case 0x805740Eu: goto L_805740E;
    case 0x8057410u: goto L_8057410;
    case 0x8057412u: goto L_8057412;
    case 0x8057414u: goto L_8057414;
    case 0x8057416u: goto L_8057416;
    case 0x8057418u: goto L_8057418;
    case 0x805741Au: goto L_805741A;
    case 0x805741Cu: goto L_805741C;
    case 0x805741Eu: goto L_805741E;
    case 0x8057420u: goto L_8057420;
    case 0x8057422u: goto L_8057422;
    case 0x8057424u: goto L_8057424;
    case 0x8057426u: goto L_8057426;
    case 0x8057428u: goto L_8057428;
    case 0x805742Au: goto L_805742A;
    case 0x805742Cu: goto L_805742C;
    case 0x805742Eu: goto L_805742E;
    case 0x8057430u: goto L_8057430;
    case 0x8057432u: goto L_8057432;
    case 0x8057434u: goto L_8057434;
    case 0x8057436u: goto L_8057436;
    case 0x8057438u: goto L_8057438;
    case 0x805743Au: goto L_805743A;
    default: goto bad;
    }
L_80573D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80573D6: cyc -= 2; r7 = r8_;
L_80573D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80573DA: cyc -= 2; r8_ = r0;
L_80573DC: cyc -= 2; r14 = 0x807F3E0u;
L_80573DE: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x80573E1u; pc = t & ~1u; goto out; }
L_80573E0: cyc -= 2; r6 = 0x3004030u;
L_80573E2: cyc -= 2; r0 = rd8(r6 + 8);
L_80573E4: cyc -= 2; CMP(r0, 0x0u);
L_80573E6: cyc -= 2; if (fz) { pc = 0x805747Cu; goto out; }
L_80573E8: cyc -= 2; r0 = ldr32(r6 + 0);
L_80573EA: cyc -= 2; CMP(r0, 0x0u);
L_80573EC: cyc -= 2; if (!fz) goto L_8057428;
L_80573EE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80573F0: cyc -= 2; w8(r6 + 10, r0);
L_80573F2: cyc -= 2; r0 = 0x3000BF0u;
L_80573F4: cyc -= 2; r5 = rd8(r0 + 5);
L_80573F6: cyc -= 2; r7 = 0x810751Cu;
L_80573F8: cyc -= 2; r0 = rd8(r0 + 4);
L_80573FA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80573FC: cyc -= 2; ADDS(r0, r0, r7);
L_80573FE: cyc -= 2; r4 = ldr32(r0 + 0);
L_8057400: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057402: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8057404: cyc -= 2; r14 = 0x8057408u;
L_8057406: cyc -= 2; { u32 t = r14 + 496; r14 = 0x8057409u; pc = t & ~1u; goto out; }
L_8057408: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805740A: cyc -= 2; CMP(r4, 0x0u);
L_805740C: cyc -= 2; if (fz) goto L_8057428;
L_805740E: cyc -= 2; r5 = rd8(r4 + 5);
L_8057410: cyc -= 2; r0 = rd8(r4 + 4);
L_8057412: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8057414: cyc -= 2; ADDS(r0, r0, r7);
L_8057416: cyc -= 2; r4 = ldr32(r0 + 0);
L_8057418: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805741A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805741C: cyc -= 2; r14 = 0x8057420u;
L_805741E: cyc -= 2; { u32 t = r14 + 472; r14 = 0x8057421u; pc = t & ~1u; goto out; }
L_8057420: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057422: cyc -= 2; CMP(r4, 0x0u);
L_8057424: cyc -= 2; if (fz) goto L_8057428;
L_8057426: cyc -= 2; w32(r6 + 0, r4);
L_8057428: cyc -= 2; r0 = 0x3000BF0u;
L_805742A: cyc -= 2; r5 = rd8(r0 + 5);
L_805742C: cyc -= 2; r1 = 0x810751Cu;
L_805742E: cyc -= 2; r0 = rd8(r0 + 4);
L_8057430: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8057432: cyc -= 2; ADDS(r0, r0, r1);
L_8057434: cyc -= 2; r4 = ldr32(r0 + 0);
L_8057436: cyc -= 2; r6 = 0x81u; NZ(r6);
L_8057438: cyc -= 2; { u32 v = r6; fc = (v >> 25) & 1; r6 = v << 7; NZ(r6); }
L_805743A: cyc -= 2; { pc = 0x805746Eu; goto out; }
    pc = 0x805743Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4150(void)
{
    REGS();
    switch (pc) {
    case 0x8057448u: goto L_8057448;
    case 0x805744Au: goto L_805744A;
    case 0x805744Cu: goto L_805744C;
    case 0x805744Eu: goto L_805744E;
    case 0x8057450u: goto L_8057450;
    case 0x8057452u: goto L_8057452;
    case 0x8057454u: goto L_8057454;
    case 0x8057456u: goto L_8057456;
    case 0x8057458u: goto L_8057458;
    case 0x805745Au: goto L_805745A;
    case 0x805745Cu: goto L_805745C;
    case 0x805745Eu: goto L_805745E;
    case 0x8057460u: goto L_8057460;
    case 0x8057462u: goto L_8057462;
    case 0x8057464u: goto L_8057464;
    case 0x8057466u: goto L_8057466;
    case 0x8057468u: goto L_8057468;
    case 0x805746Au: goto L_805746A;
    case 0x805746Cu: goto L_805746C;
    case 0x805746Eu: goto L_805746E;
    case 0x8057470u: goto L_8057470;
    case 0x8057472u: goto L_8057472;
    case 0x8057474u: goto L_8057474;
    case 0x8057476u: goto L_8057476;
    case 0x8057478u: goto L_8057478;
    case 0x805747Au: goto L_805747A;
    case 0x805747Cu: goto L_805747C;
    case 0x805747Eu: goto L_805747E;
    case 0x8057480u: goto L_8057480;
    case 0x8057482u: goto L_8057482;
    case 0x8057484u: goto L_8057484;
    case 0x8057486u: goto L_8057486;
    default: goto bad;
    }
L_8057448: cyc -= 2; r1 = ldr16(r4 + 0);
L_805744A: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_805744C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805744E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8057450: cyc -= 2; r14 = 0x7FFF454u;
L_8057452: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8057455u; pc = t & ~1u; goto out; }
L_8057454: cyc -= 2; r1 = ldr16(r4 + 0);
L_8057456: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8057458: cyc -= 2; ADDS(r0, r6, 0x0u);
L_805745A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805745C: cyc -= 2; r14 = 0x7FFF460u;
L_805745E: cyc -= 2; { u32 t = r14 + 3398; r14 = 0x8057461u; pc = t & ~1u; goto out; }
L_8057460: cyc -= 2; r1 = ldr16(r4 + 0);
L_8057462: cyc -= 2; ADDS(r1, r1, 0x41u);
L_8057464: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8057466: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8057468: cyc -= 2; r14 = 0x7FFF46Cu;
L_805746A: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x805746Du; pc = t & ~1u; goto out; }
L_805746C: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805746E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057470: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8057472: cyc -= 2; r14 = 0x8057476u;
L_8057474: cyc -= 2; { u32 t = r14 + 386; r14 = 0x8057477u; pc = t & ~1u; goto out; }
L_8057476: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057478: cyc -= 2; CMP(r4, 0x0u);
L_805747A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8057448u; goto out; } goto L_8057448; }
L_805747C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805747E: cyc -= 2; r1 = r8_;
L_8057480: cyc -= 2; w8(r1 + 12, r0);
L_8057482: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8057484: cyc -= 2; r8_ = r3;
L_8057486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4151(void)
{
    REGS();
    switch (pc) {
    case 0x8057488u: goto L_8057488;
    case 0x805748Au: goto L_805748A;
    case 0x805748Cu: goto L_805748C;
    case 0x805748Eu: goto L_805748E;
    case 0x8057490u: goto L_8057490;
    case 0x8057492u: goto L_8057492;
    case 0x8057494u: goto L_8057494;
    case 0x8057496u: goto L_8057496;
    case 0x8057498u: goto L_8057498;
    case 0x805749Au: goto L_805749A;
    default: goto bad;
    }
L_8057488: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805748A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_805748C: cyc -= 2; r0 = 0x3000BF0u;
L_805748E: cyc -= 2; r5 = rd8(r0 + 5);
L_8057490: cyc -= 2; r1 = 0x810751Cu;
L_8057492: cyc -= 2; r0 = rd8(r0 + 4);
L_8057494: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8057496: cyc -= 2; ADDS(r0, r0, r1);
L_8057498: cyc -= 2; r4 = ldr32(r0 + 0);
L_805749A: cyc -= 2; { pc = 0x80574A6u; goto out; }
    pc = 0x805749Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4152(void)
{
    REGS();
    switch (pc) {
    case 0x80574A4u: goto L_80574A4;
    case 0x80574A6u: goto L_80574A6;
    case 0x80574A8u: goto L_80574A8;
    case 0x80574AAu: goto L_80574AA;
    case 0x80574ACu: goto L_80574AC;
    case 0x80574AEu: goto L_80574AE;
    case 0x80574B0u: goto L_80574B0;
    case 0x80574B2u: goto L_80574B2;
    case 0x80574B4u: goto L_80574B4;
    case 0x80574B6u: goto L_80574B6;
    case 0x80574B8u: goto L_80574B8;
    case 0x80574BAu: goto L_80574BA;
    case 0x80574BCu: goto L_80574BC;
    case 0x80574BEu: goto L_80574BE;
    case 0x80574C0u: goto L_80574C0;
    default: goto bad;
    }
L_80574A4: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80574A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80574A8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80574AA: cyc -= 2; r14 = 0x80574AEu;
L_80574AC: cyc -= 2; { u32 t = r14 + 330; r14 = 0x80574AFu; pc = t & ~1u; goto out; }
L_80574AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80574B0: cyc -= 2; CMP(r4, 0x0u);
L_80574B2: cyc -= 2; if (fz) goto L_80574C0;
L_80574B4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80574B6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80574B8: cyc -= 2; r14 = 0x80574BCu;
L_80574BA: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80574BDu; pc = t & ~1u; goto out; }
L_80574BC: cyc -= 2; CMP(r0, 0x0u);
L_80574BE: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80574A4u; goto out; } goto L_80574A4; }
L_80574C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80574C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4153(void)
{
    REGS();
    switch (pc) {
    case 0x80574C4u: goto L_80574C4;
    case 0x80574C6u: goto L_80574C6;
    case 0x80574C8u: goto L_80574C8;
    case 0x80574CAu: goto L_80574CA;
    case 0x80574CCu: goto L_80574CC;
    case 0x80574CEu: goto L_80574CE;
    case 0x80574D0u: goto L_80574D0;
    case 0x80574D2u: goto L_80574D2;
    case 0x80574D4u: goto L_80574D4;
    case 0x80574D6u: goto L_80574D6;
    case 0x80574D8u: goto L_80574D8;
    case 0x80574DAu: goto L_80574DA;
    case 0x80574DCu: goto L_80574DC;
    case 0x80574DEu: goto L_80574DE;
    case 0x80574E0u: goto L_80574E0;
    case 0x80574E2u: goto L_80574E2;
    case 0x80574E4u: goto L_80574E4;
    case 0x80574E6u: goto L_80574E6;
    case 0x80574E8u: goto L_80574E8;
    case 0x80574EAu: goto L_80574EA;
    case 0x80574ECu: goto L_80574EC;
    case 0x80574EEu: goto L_80574EE;
    case 0x80574F0u: goto L_80574F0;
    case 0x80574F2u: goto L_80574F2;
    case 0x80574F4u: goto L_80574F4;
    case 0x80574F6u: goto L_80574F6;
    case 0x80574F8u: goto L_80574F8;
    case 0x80574FAu: goto L_80574FA;
    case 0x80574FCu: goto L_80574FC;
    case 0x80574FEu: goto L_80574FE;
    case 0x8057500u: goto L_8057500;
    case 0x8057502u: goto L_8057502;
    case 0x8057504u: goto L_8057504;
    case 0x8057506u: goto L_8057506;
    case 0x8057508u: goto L_8057508;
    case 0x805750Au: goto L_805750A;
    case 0x805750Cu: goto L_805750C;
    case 0x805750Eu: goto L_805750E;
    case 0x8057510u: goto L_8057510;
    case 0x8057512u: goto L_8057512;
    case 0x8057514u: goto L_8057514;
    case 0x8057516u: goto L_8057516;
    case 0x8057518u: goto L_8057518;
    case 0x805751Au: goto L_805751A;
    case 0x805751Cu: goto L_805751C;
    case 0x805751Eu: goto L_805751E;
    case 0x8057520u: goto L_8057520;
    case 0x8057522u: goto L_8057522;
    default: goto bad;
    }
L_80574C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80574C6: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80574C8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80574CA: cyc -= 2; r0 = 0x3004030u;
L_80574CC: cyc -= 2; r0 = rd8(r0 + 8);
L_80574CE: cyc -= 2; CMP(r0, 0x0u);
L_80574D0: cyc -= 2; if (fz) { pc = 0x8057530u; goto out; }
L_80574D2: cyc -= 2; r1 = 0x3001160u;
L_80574D4: cyc -= 2; r3 = 0x3000BF0u;
L_80574D6: cyc -= 2; r2 = ldr16(r1 + 46);
L_80574D8: cyc -= 2; r0 = ldr16(r3 + 6);
L_80574DA: cyc -= 2; SUBS(r2, r2, r0);
L_80574DC: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80574DE: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
L_80574E0: cyc -= 2; r0 = ldr16(r1 + 50);
L_80574E2: cyc -= 2; r1 = ldr16(r3 + 8);
L_80574E4: cyc -= 2; SUBS(r0, r0, r1);
L_80574E6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80574E8: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
L_80574EA: cyc -= 2; r3 = ldr16(r6 + 0);
L_80574EC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80574EE: cyc -= 2; r1 &= r3; NZ(r1);
L_80574F0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80574F2: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80574F4: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_80574F6: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80574F8: cyc -= 2; r0 &= r3; NZ(r0);
L_80574FA: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_80574FC: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_80574FE: cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r3 = v << 13; NZ(r3); }
L_8057500: cyc -= 2; ADDS(r0, r0, r3);
L_8057502: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_8057504: cyc -= 2; SUBS(r2, r2, r1);
L_8057506: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8057508: cyc -= 2; ADDS(r0, r0, 0x18u);
L_805750A: cyc -= 2; CMP(r0, 0x30u);
L_805750C: cyc -= 2; if (fc && !fz) { pc = 0x805757Cu; goto out; }
L_805750E: cyc -= 2; SUBS(r0, r4, r3);
L_8057510: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8057512: cyc -= 2; CMP(r0, 0x10u);
L_8057514: cyc -= 2; if (fc && !fz) { pc = 0x805757Cu; goto out; }
L_8057516: cyc -= 2; CMP(r4, r3);
L_8057518: cyc -= 2; if (fc) { pc = 0x8057568u; goto out; }
L_805751A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805751C: cyc -= 2; ADDS(r0, r0, 0xCu);
L_805751E: cyc -= 2; CMP(r0, 0x18u);
L_8057520: cyc -= 2; if (!fc || fz) { pc = 0x805757Cu; goto out; }
L_8057522: cyc -= 2; { pc = 0x8057568u; goto out; }
    pc = 0x8057524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4154(void)
{
    REGS();
    switch (pc) {
    case 0x8057530u: goto L_8057530;
    case 0x8057532u: goto L_8057532;
    case 0x8057534u: goto L_8057534;
    case 0x8057536u: goto L_8057536;
    case 0x8057538u: goto L_8057538;
    case 0x805753Au: goto L_805753A;
    case 0x805753Cu: goto L_805753C;
    case 0x805753Eu: goto L_805753E;
    case 0x8057540u: goto L_8057540;
    case 0x8057542u: goto L_8057542;
    case 0x8057544u: goto L_8057544;
    case 0x8057546u: goto L_8057546;
    case 0x8057548u: goto L_8057548;
    case 0x805754Au: goto L_805754A;
    case 0x805754Cu: goto L_805754C;
    case 0x805754Eu: goto L_805754E;
    case 0x8057550u: goto L_8057550;
    case 0x8057552u: goto L_8057552;
    case 0x8057554u: goto L_8057554;
    case 0x8057556u: goto L_8057556;
    case 0x8057558u: goto L_8057558;
    case 0x805755Au: goto L_805755A;
    case 0x805755Cu: goto L_805755C;
    case 0x805755Eu: goto L_805755E;
    case 0x8057560u: goto L_8057560;
    case 0x8057562u: goto L_8057562;
    case 0x8057564u: goto L_8057564;
    case 0x8057566u: goto L_8057566;
    case 0x8057568u: goto L_8057568;
    case 0x805756Au: goto L_805756A;
    case 0x805756Cu: goto L_805756C;
    case 0x805756Eu: goto L_805756E;
    case 0x8057570u: goto L_8057570;
    case 0x8057572u: goto L_8057572;
    default: goto bad;
    }
L_8057530: cyc -= 2; r3 = 0x3001160u;
L_8057532: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8057534: cyc -= 2; r0 = ldrsh(r3 + r1);
L_8057536: cyc -= 2; r2 = 0x3000BF0u;
L_8057538: cyc -= 2; r1 = ldr16(r2 + 6);
L_805753A: cyc -= 2; SUBS(r0, r0, r1);
L_805753C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_805753E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8057540: cyc -= 2; r4 &= r1; NZ(r4);
L_8057542: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8057544: cyc -= 2; r5 = ldrsh(r3 + r0);
L_8057546: cyc -= 2; r2 = ldr16(r2 + 8);
L_8057548: cyc -= 2; SUBS(r0, r5, r2);
L_805754A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_805754C: cyc -= 2; r0 &= r1; NZ(r0);
L_805754E: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8057550: cyc -= 2; r4 |= r0; NZ(r4);
L_8057552: cyc -= 2; r1 = ldr16(r6 + 0);
L_8057554: cyc -= 2; CMP(r4, r1);
L_8057556: cyc -= 2; if (!fz) { pc = 0x805757Cu; goto out; }
L_8057558: cyc -= 2; { u32 v = r4; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_805755A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805755C: cyc -= 2; ADDS(r0, r2, r0);
L_805755E: cyc -= 2; ADDS(r0, r0, 0x6u);
L_8057560: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8057562: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
L_8057564: cyc -= 2; CMP(r5, r3);
L_8057566: cyc -= 2; if (fn == fv) { pc = 0x805757Cu; goto out; }
L_8057568: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805756A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_805756C: cyc -= 2; r14 = 0x8057570u;
L_805756E: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8057571u; pc = t & ~1u; goto out; }
L_8057570: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057572: cyc -= 2; { pc = 0x805757Eu; goto out; }
    pc = 0x8057574u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4155(void)
{
    REGS();
    switch (pc) {
    case 0x805757Cu: goto L_805757C;
    case 0x805757Eu: goto L_805757E;
    case 0x8057580u: goto L_8057580;
    case 0x8057582u: goto L_8057582;
    case 0x8057584u: goto L_8057584;
    case 0x8057586u: goto L_8057586;
    case 0x8057588u: goto L_8057588;
    case 0x805758Au: goto L_805758A;
    case 0x805758Cu: goto L_805758C;
    case 0x805758Eu: goto L_805758E;
    case 0x8057590u: goto L_8057590;
    case 0x8057592u: goto L_8057592;
    case 0x8057594u: goto L_8057594;
    case 0x8057596u: goto L_8057596;
    case 0x8057598u: goto L_8057598;
    case 0x805759Au: goto L_805759A;
    case 0x805759Cu: goto L_805759C;
    case 0x805759Eu: goto L_805759E;
    case 0x80575A0u: goto L_80575A0;
    case 0x80575A2u: goto L_80575A2;
    case 0x80575A4u: goto L_80575A4;
    case 0x80575A6u: goto L_80575A6;
    case 0x80575A8u: goto L_80575A8;
    case 0x80575AAu: goto L_80575AA;
    case 0x80575ACu: goto L_80575AC;
    case 0x80575AEu: goto L_80575AE;
    case 0x80575B0u: goto L_80575B0;
    case 0x80575B2u: goto L_80575B2;
    case 0x80575B4u: goto L_80575B4;
    case 0x80575B6u: goto L_80575B6;
    case 0x80575B8u: goto L_80575B8;
    case 0x80575BAu: goto L_80575BA;
    case 0x80575BCu: goto L_80575BC;
    case 0x80575BEu: goto L_80575BE;
    case 0x80575C0u: goto L_80575C0;
    case 0x80575C2u: goto L_80575C2;
    case 0x80575C4u: goto L_80575C4;
    case 0x80575C6u: goto L_80575C6;
    case 0x80575C8u: goto L_80575C8;
    case 0x80575CAu: goto L_80575CA;
    case 0x80575CCu: goto L_80575CC;
    case 0x80575CEu: goto L_80575CE;
    case 0x80575D0u: goto L_80575D0;
    case 0x80575D2u: goto L_80575D2;
    case 0x80575D4u: goto L_80575D4;
    case 0x80575D6u: goto L_80575D6;
    case 0x80575D8u: goto L_80575D8;
    case 0x80575DAu: goto L_80575DA;
    case 0x80575DCu: goto L_80575DC;
    case 0x80575DEu: goto L_80575DE;
    case 0x80575E0u: goto L_80575E0;
    case 0x80575E2u: goto L_80575E2;
    case 0x80575E4u: goto L_80575E4;
    case 0x80575E6u: goto L_80575E6;
    default: goto bad;
    }
L_805757C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805757E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8057580: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057582: cyc -= 2; r6 = r8_;
L_8057584: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_8057586: cyc -= 2; r8_ = r0;
L_8057588: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805758A: cyc -= 2; r14 = 0x805D58Eu;
L_805758C: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x805758Fu; pc = t & ~1u; goto out; }
L_805758E: cyc -= 2; r5 = 0x3004030u;
L_8057590: cyc -= 2; r0 = rd8(r5 + 9);
L_8057592: cyc -= 2; w8(r5 + 10, r0);
L_8057594: cyc -= 2; r3 = 0x3000BF0u;
L_8057596: cyc -= 2; r0 = rd8(r3 + 4);
L_8057598: cyc -= 2; w8(r5 + 9, r0);
L_805759A: cyc -= 2; r1 = 0x30010A0u;
L_805759C: cyc -= 2; r0 = rd8(r4 + 4);
L_805759E: cyc -= 2; w8(r1 + 12, r0);
L_80575A0: cyc -= 2; r0 = rd8(r4 + 5);
L_80575A2: cyc -= 2; w8(r1 + 13, r0);
L_80575A4: cyc -= 2; r0 = rd8(r4 + 4);
L_80575A6: cyc -= 2; w8(r3 + 4, r0);
L_80575A8: cyc -= 2; r0 = rd8(r4 + 5);
L_80575AA: cyc -= 2; w8(r3 + 5, r0);
L_80575AC: cyc -= 2; w32(r5 + 0, r4);
L_80575AE: cyc -= 2; r6 = 0x3001160u;
L_80575B0: cyc -= 2; r1 = ldr16(r6 + 46);
L_80575B2: cyc -= 2; r0 = ldr16(r3 + 6);
L_80575B4: cyc -= 2; SUBS(r1, r1, r0);
L_80575B6: cyc -= 2; r2 = ldr16(r4 + 0);
L_80575B8: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80575BA: cyc -= 2; r0 &= r2; NZ(r0);
L_80575BC: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80575BE: cyc -= 2; SUBS(r1, r1, r0);
L_80575C0: cyc -= 2; w16(r5 + 4, r1);
L_80575C2: cyc -= 2; r1 = ldr16(r6 + 50);
L_80575C4: cyc -= 2; r0 = ldr16(r3 + 8);
L_80575C6: cyc -= 2; SUBS(r1, r1, r0);
L_80575C8: cyc -= 2; r2 = ldr16(r4 + 0);
L_80575CA: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_80575CC: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80575CE: cyc -= 2; r0 &= r2; NZ(r0);
L_80575D0: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80575D2: cyc -= 2; SUBS(r1, r1, r0);
L_80575D4: cyc -= 2; w16(r5 + 6, r1);
L_80575D6: cyc -= 2; r0 = rd8(r4 + 3);
L_80575D8: cyc -= 2; r14 = 0x807F5DCu;
L_80575DA: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x80575DDu; pc = t & ~1u; goto out; }
L_80575DC: cyc -= 2; r0 = r8_;
L_80575DE: cyc -= 2; r14 = 0x805D5E2u;
L_80575E0: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80575E3u; pc = t & ~1u; goto out; }
L_80575E2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80575E4: cyc -= 2; r8_ = r3;
L_80575E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80575E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4156(void)
{
    REGS();
    switch (pc) {
    case 0x80575F8u: goto L_80575F8;
    case 0x80575FAu: goto L_80575FA;
    case 0x80575FCu: goto L_80575FC;
    case 0x80575FEu: goto L_80575FE;
    case 0x8057600u: goto L_8057600;
    case 0x8057602u: goto L_8057602;
    case 0x8057604u: goto L_8057604;
    case 0x8057606u: goto L_8057606;
    case 0x8057608u: goto L_8057608;
    case 0x805760Au: goto L_805760A;
    case 0x805760Cu: goto L_805760C;
    default: goto bad;
    }
L_80575F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80575FA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80575FC: cyc -= 2; r0 = ldr16(r2 + 0);
L_80575FE: cyc -= 2; r3 = 0xFFFFu;
L_8057600: cyc -= 2; CMP(r0, r3);
L_8057602: cyc -= 2; if (fz) { pc = 0x805761Cu; goto out; }
L_8057604: cyc -= 2; r0 = rd8(r2 + 2);
L_8057606: cyc -= 2; CMP(r0, r1);
L_8057608: cyc -= 2; if (!fz) { pc = 0x8057614u; goto out; }
L_805760A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_805760C: cyc -= 2; { pc = 0x805761Eu; goto out; }
    pc = 0x805760Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4157(void)
{
    REGS();
    switch (pc) {
    case 0x8057614u: goto L_8057614;
    case 0x8057616u: goto L_8057616;
    case 0x8057618u: goto L_8057618;
    case 0x805761Au: goto L_805761A;
    case 0x805761Cu: goto L_805761C;
    case 0x805761Eu: goto L_805761E;
    case 0x8057620u: goto L_8057620;
    case 0x8057622u: goto L_8057622;
    case 0x8057624u: goto L_8057624;
    case 0x8057626u: goto L_8057626;
    case 0x8057628u: goto L_8057628;
    case 0x805762Au: goto L_805762A;
    case 0x805762Cu: goto L_805762C;
    case 0x805762Eu: goto L_805762E;
    case 0x8057630u: goto L_8057630;
    default: goto bad;
    }
L_8057614: cyc -= 2; ADDS(r2, r2, 0x8u);
L_8057616: cyc -= 2; r0 = ldr16(r2 + 0);
L_8057618: cyc -= 2; CMP(r0, r3);
L_805761A: cyc -= 2; if (!fz) { pc = 0x8057604u; goto out; }
L_805761C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805761E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8057620: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8057622: cyc -= 2; r2 = 0x81077A0u;
L_8057624: cyc -= 2; r1 = rd8(r0 + 12);
L_8057626: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8057628: cyc -= 2; ADDS(r1, r1, r2);
L_805762A: cyc -= 2; r1 = ldr32(r1 + 0);
L_805762C: cyc -= 2; r14 = 0x8000630u;
L_805762E: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x8057631u; pc = t & ~1u; goto out; }
L_8057630: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4158(void)
{
    REGS();
    switch (pc) {
    case 0x8057638u: goto L_8057638;
    case 0x805763Au: goto L_805763A;
    case 0x805763Cu: goto L_805763C;
    case 0x805763Eu: goto L_805763E;
    case 0x8057640u: goto L_8057640;
    case 0x8057642u: goto L_8057642;
    case 0x8057644u: goto L_8057644;
    case 0x8057646u: goto L_8057646;
    case 0x8057648u: goto L_8057648;
    case 0x805764Au: goto L_805764A;
    case 0x805764Cu: goto L_805764C;
    case 0x805764Eu: goto L_805764E;
    default: goto bad;
    }
L_8057638: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805763A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805763C: cyc -= 2; r0 = rd8(r5 + 11);
L_805763E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8057640: cyc -= 2; r1 &= r0; NZ(r1);
L_8057642: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8057644: cyc -= 2; r0 = rd8(r5 + 14);
L_8057646: cyc -= 2; CMP(r0, 0x1u);
L_8057648: cyc -= 2; if (!fz) { pc = 0x8057654u; goto out; }
L_805764A: cyc -= 2; r0 = 0x323u;
L_805764C: cyc -= 2; w16(r5 + 48, r0);
L_805764E: cyc -= 2; { pc = 0x8057662u; goto out; }
    pc = 0x8057650u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4159(void)
{
    REGS();
    switch (pc) {
    case 0x8057654u: goto L_8057654;
    case 0x8057656u: goto L_8057656;
    case 0x8057658u: goto L_8057658;
    case 0x805765Au: goto L_805765A;
    case 0x805765Cu: goto L_805765C;
    case 0x805765Eu: goto L_805765E;
    case 0x8057660u: goto L_8057660;
    case 0x8057662u: goto L_8057662;
    case 0x8057664u: goto L_8057664;
    case 0x8057666u: goto L_8057666;
    case 0x8057668u: goto L_8057668;
    case 0x805766Au: goto L_805766A;
    case 0x805766Cu: goto L_805766C;
    case 0x805766Eu: goto L_805766E;
    case 0x8057670u: goto L_8057670;
    case 0x8057672u: goto L_8057672;
    case 0x8057674u: goto L_8057674;
    case 0x8057676u: goto L_8057676;
    case 0x8057678u: goto L_8057678;
    case 0x805767Au: goto L_805767A;
    case 0x805767Cu: goto L_805767C;
    case 0x805767Eu: goto L_805767E;
    case 0x8057680u: goto L_8057680;
    case 0x8057682u: goto L_8057682;
    case 0x8057684u: goto L_8057684;
    case 0x8057686u: goto L_8057686;
    case 0x8057688u: goto L_8057688;
    case 0x805768Au: goto L_805768A;
    case 0x805768Cu: goto L_805768C;
    case 0x805768Eu: goto L_805768E;
    case 0x8057690u: goto L_8057690;
    case 0x8057692u: goto L_8057692;
    case 0x8057694u: goto L_8057694;
    case 0x8057696u: goto L_8057696;
    case 0x8057698u: goto L_8057698;
    case 0x805769Au: goto L_805769A;
    case 0x805769Cu: goto L_805769C;
    case 0x805769Eu: goto L_805769E;
    case 0x80576A0u: goto L_80576A0;
    case 0x80576A2u: goto L_80576A2;
    case 0x80576A4u: goto L_80576A4;
    case 0x80576A6u: goto L_80576A6;
    case 0x80576A8u: goto L_80576A8;
    case 0x80576AAu: goto L_80576AA;
    case 0x80576ACu: goto L_80576AC;
    case 0x80576AEu: goto L_80576AE;
    case 0x80576B0u: goto L_80576B0;
    case 0x80576B2u: goto L_80576B2;
    case 0x80576B4u: goto L_80576B4;
    case 0x80576B6u: goto L_80576B6;
    case 0x80576B8u: goto L_80576B8;
    case 0x80576BAu: goto L_80576BA;
    case 0x80576BCu: goto L_80576BC;
    case 0x80576BEu: goto L_80576BE;
    case 0x80576C0u: goto L_80576C0;
    case 0x80576C2u: goto L_80576C2;
    case 0x80576C4u: goto L_80576C4;
    case 0x80576C6u: goto L_80576C6;
    case 0x80576C8u: goto L_80576C8;
    case 0x80576CAu: goto L_80576CA;
    case 0x80576CCu: goto L_80576CC;
    case 0x80576CEu: goto L_80576CE;
    case 0x80576D0u: goto L_80576D0;
    case 0x80576D2u: goto L_80576D2;
    case 0x80576D4u: goto L_80576D4;
    case 0x80576D6u: goto L_80576D6;
    case 0x80576D8u: goto L_80576D8;
    case 0x80576DAu: goto L_80576DA;
    case 0x80576DCu: goto L_80576DC;
    case 0x80576DEu: goto L_80576DE;
    case 0x80576E0u: goto L_80576E0;
    case 0x80576E2u: goto L_80576E2;
    case 0x80576E4u: goto L_80576E4;
    case 0x80576E6u: goto L_80576E6;
    case 0x80576E8u: goto L_80576E8;
    case 0x80576EAu: goto L_80576EA;
    default: goto bad;
    }
L_8057654: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8057656: cyc -= 2; r0 &= r1; NZ(r0);
L_8057658: cyc -= 2; r2 = 0x36u; NZ(r2);
L_805765A: cyc -= 2; CMP(r0, 0x0u);
L_805765C: cyc -= 2; if (fz) goto L_8057660;
L_805765E: cyc -= 2; r2 = 0x37u; NZ(r2);
L_8057660: cyc -= 2; w16(r5 + 48, r2);
L_8057662: cyc -= 2; r2 = 0x8107780u;
L_8057664: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8057666: cyc -= 2; ADDS(r0, r3, r2);
L_8057668: cyc -= 2; r0 = ldr16(r0 + 0);
L_805766A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805766C: cyc -= 2; w16(r5 + 40, r0);
L_805766E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8057670: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8057672: cyc -= 2; ADDS(r2, r1, r2);
L_8057674: cyc -= 2; r0 = ldr16(r2 + 0);
L_8057676: cyc -= 2; w16(r5 + 42, r0);
L_8057678: cyc -= 2; r2 = 0x8107790u;
L_805767A: cyc -= 2; ADDS(r3, r3, r2);
L_805767C: cyc -= 2; r0 = ldr16(r3 + 0);
L_805767E: cyc -= 2; w16(r5 + 44, r0);
L_8057680: cyc -= 2; ADDS(r1, r1, r2);
L_8057682: cyc -= 2; r0 = ldr16(r1 + 0);
L_8057684: cyc -= 2; w16(r5 + 46, r0);
L_8057686: cyc -= 2; r2 = rd8(r5 + 11);
L_8057688: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_805768A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_805768C: cyc -= 2; r0 &= r1; NZ(r0);
L_805768E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8057690: cyc -= 2; w16(r5 + 50, r0);
L_8057692: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8057694: cyc -= 2; w8(r5 + 14, r0);
L_8057696: cyc -= 2; w8(r5 + 15, r4);
L_8057698: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805769A: cyc -= 2; r0 &= r2; NZ(r0);
L_805769C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_805769E: cyc -= 2; CMP(r0, 0x0u);
L_80576A0: cyc -= 2; if (fz) goto L_80576A4;
L_80576A2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80576A4: cyc -= 2; w8(r5 + 12, r1);
L_80576A6: cyc -= 2; CMP(r1, 0x2u);
L_80576A8: cyc -= 2; if (!fz) goto L_80576EA;
L_80576AA: cyc -= 2; r0 = ldr16(r5 + 62);
L_80576AC: cyc -= 2; r14 = 0x807B6B0u;
L_80576AE: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x80576B1u; pc = t & ~1u; goto out; }
L_80576B0: cyc -= 2; CMP(r0, 0x0u);
L_80576B2: cyc -= 2; if (fz) goto L_80576EA;
L_80576B4: cyc -= 2; r0 = ldr16(r5 + 50);
L_80576B6: cyc -= 2; CMP(r0, 0x0u);
L_80576B8: cyc -= 2; if (fz) goto L_80576E4;
L_80576BA: cyc -= 2; r1 = ldr16(r5 + 40);
L_80576BC: cyc -= 2; r2 = ldr16(r5 + 42);
L_80576BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80576C0: cyc -= 2; r14 = 0x80576C4u;
L_80576C2: cyc -= 2; { u32 t = r14 + 304; r14 = 0x80576C5u; pc = t & ~1u; goto out; }
L_80576C4: cyc -= 2; r0 = ldr16(r5 + 48);
L_80576C6: cyc -= 2; r2 = 0x38u; NZ(r2);
L_80576C8: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80576CA: cyc -= 2; r3 = 0x3Au; NZ(r3);
L_80576CC: cyc -= 2; r2 = ldrsh(r5 + r3);
L_80576CE: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80576D0: cyc -= 2; r1 |= r2; NZ(r1);
L_80576D2: cyc -= 2; r2 = ldr16(r5 + 60);
L_80576D4: cyc -= 2; r14 = 0x807A6D8u;
L_80576D6: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x80576D9u; pc = t & ~1u; goto out; }
L_80576D8: cyc -= 2; r0 = ldr16(r5 + 50);
L_80576DA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80576DC: cyc -= 2; w16(r5 + 50, r0);
L_80576DE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80576E0: cyc -= 2; CMP(r0, 0x0u);
L_80576E2: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80576BAu; goto out; } goto L_80576BA; }
L_80576E4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80576E6: cyc -= 2; r14 = 0x805D6EAu;
L_80576E8: cyc -= 2; { u32 t = r14 + 3230; r14 = 0x80576EBu; pc = t & ~1u; goto out; }
L_80576EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80576ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4160(void)
{
    REGS();
    switch (pc) {
    case 0x80576F4u: goto L_80576F4;
    case 0x80576F6u: goto L_80576F6;
    case 0x80576F8u: goto L_80576F8;
    case 0x80576FAu: goto L_80576FA;
    case 0x80576FCu: goto L_80576FC;
    case 0x80576FEu: goto L_80576FE;
    case 0x8057700u: goto L_8057700;
    case 0x8057702u: goto L_8057702;
    case 0x8057704u: goto L_8057704;
    case 0x8057706u: goto L_8057706;
    case 0x8057708u: goto L_8057708;
    case 0x805770Au: goto L_805770A;
    case 0x805770Cu: goto L_805770C;
    case 0x805770Eu: goto L_805770E;
    case 0x8057710u: goto L_8057710;
    case 0x8057712u: goto L_8057712;
    case 0x8057714u: goto L_8057714;
    case 0x8057716u: goto L_8057716;
    case 0x8057718u: goto L_8057718;
    case 0x805771Au: goto L_805771A;
    case 0x805771Cu: goto L_805771C;
    case 0x805771Eu: goto L_805771E;
    case 0x8057720u: goto L_8057720;
    case 0x8057722u: goto L_8057722;
    case 0x8057724u: goto L_8057724;
    case 0x8057726u: goto L_8057726;
    case 0x8057728u: goto L_8057728;
    case 0x805772Au: goto L_805772A;
    case 0x805772Cu: goto L_805772C;
    case 0x805772Eu: goto L_805772E;
    case 0x8057730u: goto L_8057730;
    case 0x8057732u: goto L_8057732;
    case 0x8057734u: goto L_8057734;
    case 0x8057736u: goto L_8057736;
    case 0x8057738u: goto L_8057738;
    case 0x805773Au: goto L_805773A;
    case 0x805773Cu: goto L_805773C;
    case 0x805773Eu: goto L_805773E;
    case 0x8057740u: goto L_8057740;
    case 0x8057742u: goto L_8057742;
    case 0x8057744u: goto L_8057744;
    case 0x8057746u: goto L_8057746;
    case 0x8057748u: goto L_8057748;
    case 0x805774Au: goto L_805774A;
    case 0x805774Cu: goto L_805774C;
    case 0x805774Eu: goto L_805774E;
    case 0x8057750u: goto L_8057750;
    case 0x8057752u: goto L_8057752;
    case 0x8057754u: goto L_8057754;
    case 0x8057756u: goto L_8057756;
    case 0x8057758u: goto L_8057758;
    case 0x805775Au: goto L_805775A;
    case 0x805775Cu: goto L_805775C;
    case 0x805775Eu: goto L_805775E;
    case 0x8057760u: goto L_8057760;
    case 0x8057762u: goto L_8057762;
    case 0x8057764u: goto L_8057764;
    case 0x8057766u: goto L_8057766;
    case 0x8057768u: goto L_8057768;
    case 0x805776Au: goto L_805776A;
    case 0x805776Cu: goto L_805776C;
    case 0x805776Eu: goto L_805776E;
    case 0x8057770u: goto L_8057770;
    case 0x8057772u: goto L_8057772;
    case 0x8057774u: goto L_8057774;
    default: goto bad;
    }
L_80576F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80576F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80576F8: cyc -= 2; r0 = rd8(r4 + 14);
L_80576FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80576FC: cyc -= 2; w8(r4 + 14, r0);
L_80576FE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8057700: cyc -= 2; CMP(r0, 0x0u);
L_8057702: cyc -= 2; if (!fz) goto L_8057774;
L_8057704: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8057706: cyc -= 2; w8(r4 + 14, r0);
L_8057708: cyc -= 2; r0 = ldr16(r4 + 62);
L_805770A: cyc -= 2; r14 = 0x807B70Eu;
L_805770C: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x805770Fu; pc = t & ~1u; goto out; }
L_805770E: cyc -= 2; CMP(r0, 0x0u);
L_8057710: cyc -= 2; if (fz) goto L_8057746;
L_8057712: cyc -= 2; r0 = ldr16(r4 + 50);
L_8057714: cyc -= 2; r1 = rd8(r4 + 15);
L_8057716: cyc -= 2; CMP(r0, r1);
L_8057718: cyc -= 2; if (fz) goto L_8057774;
L_805771A: cyc -= 2; r1 = ldr16(r4 + 40);
L_805771C: cyc -= 2; r2 = ldr16(r4 + 42);
L_805771E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057720: cyc -= 2; r14 = 0x8057724u;
L_8057722: cyc -= 2; { u32 t = r14 + 208; r14 = 0x8057725u; pc = t & ~1u; goto out; }
L_8057724: cyc -= 2; r0 = ldr16(r4 + 48);
L_8057726: cyc -= 2; r2 = 0x38u; NZ(r2);
L_8057728: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805772A: cyc -= 2; r3 = 0x3Au; NZ(r3);
L_805772C: cyc -= 2; r2 = ldrsh(r4 + r3);
L_805772E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8057730: cyc -= 2; r1 |= r2; NZ(r1);
L_8057732: cyc -= 2; r2 = ldr16(r4 + 60);
L_8057734: cyc -= 2; r14 = 0x807A738u;
L_8057736: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x8057739u; pc = t & ~1u; goto out; }
L_8057738: cyc -= 2; r0 = rd8(r4 + 15);
L_805773A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805773C: cyc -= 2; w8(r4 + 15, r0);
L_805773E: cyc -= 2; r0 = 0x71u; NZ(r0);
L_8057740: cyc -= 2; r14 = 0x80A2744u;
L_8057742: cyc -= 2; { u32 t = r14 + 828; r14 = 0x8057745u; pc = t & ~1u; goto out; }
L_8057744: cyc -= 2; goto L_8057774;
L_8057746: cyc -= 2; r0 = rd8(r4 + 15);
L_8057748: cyc -= 2; CMP(r0, 0x0u);
L_805774A: cyc -= 2; if (fz) goto L_8057774;
L_805774C: cyc -= 2; r1 = 0x38u; NZ(r1);
L_805774E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8057750: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_8057752: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8057754: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8057756: cyc -= 2; r0 |= r1; NZ(r0);
L_8057758: cyc -= 2; r1 = ldr16(r4 + 60);
L_805775A: cyc -= 2; r14 = 0x807A75Eu;
L_805775C: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x805775Fu; pc = t & ~1u; goto out; }
L_805775E: cyc -= 2; r1 = ldr16(r4 + 44);
L_8057760: cyc -= 2; r2 = ldr16(r4 + 46);
L_8057762: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057764: cyc -= 2; r14 = 0x8057768u;
L_8057766: cyc -= 2; { u32 t = r14 + 140; r14 = 0x8057769u; pc = t & ~1u; goto out; }
L_8057768: cyc -= 2; r0 = rd8(r4 + 15);
L_805776A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805776C: cyc -= 2; w8(r4 + 15, r0);
L_805776E: cyc -= 2; r0 = 0x71u; NZ(r0);
L_8057770: cyc -= 2; r14 = 0x80A2774u;
L_8057772: cyc -= 2; { u32 t = r14 + 780; r14 = 0x8057775u; pc = t & ~1u; goto out; }
L_8057774: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4161(void)
{
    REGS();
    switch (pc) {
    case 0x8057778u: goto L_8057778;
    case 0x805777Au: goto L_805777A;
    case 0x805777Cu: goto L_805777C;
    case 0x805777Eu: goto L_805777E;
    case 0x8057780u: goto L_8057780;
    case 0x8057782u: goto L_8057782;
    case 0x8057784u: goto L_8057784;
    case 0x8057786u: goto L_8057786;
    case 0x8057788u: goto L_8057788;
    case 0x805778Au: goto L_805778A;
    case 0x805778Cu: goto L_805778C;
    case 0x805778Eu: goto L_805778E;
    case 0x8057790u: goto L_8057790;
    case 0x8057792u: goto L_8057792;
    case 0x8057794u: goto L_8057794;
    case 0x8057796u: goto L_8057796;
    case 0x8057798u: goto L_8057798;
    case 0x805779Au: goto L_805779A;
    case 0x805779Cu: goto L_805779C;
    case 0x805779Eu: goto L_805779E;
    case 0x80577A0u: goto L_80577A0;
    case 0x80577A2u: goto L_80577A2;
    case 0x80577A4u: goto L_80577A4;
    case 0x80577A6u: goto L_80577A6;
    case 0x80577A8u: goto L_80577A8;
    case 0x80577AAu: goto L_80577AA;
    case 0x80577ACu: goto L_80577AC;
    case 0x80577AEu: goto L_80577AE;
    case 0x80577B0u: goto L_80577B0;
    case 0x80577B2u: goto L_80577B2;
    case 0x80577B4u: goto L_80577B4;
    case 0x80577B6u: goto L_80577B6;
    case 0x80577B8u: goto L_80577B8;
    case 0x80577BAu: goto L_80577BA;
    case 0x80577BCu: goto L_80577BC;
    case 0x80577BEu: goto L_80577BE;
    case 0x80577C0u: goto L_80577C0;
    case 0x80577C2u: goto L_80577C2;
    case 0x80577C4u: goto L_80577C4;
    case 0x80577C6u: goto L_80577C6;
    case 0x80577C8u: goto L_80577C8;
    case 0x80577CAu: goto L_80577CA;
    case 0x80577CCu: goto L_80577CC;
    case 0x80577CEu: goto L_80577CE;
    case 0x80577D0u: goto L_80577D0;
    case 0x80577D2u: goto L_80577D2;
    case 0x80577D4u: goto L_80577D4;
    case 0x80577D6u: goto L_80577D6;
    case 0x80577D8u: goto L_80577D8;
    case 0x80577DAu: goto L_80577DA;
    case 0x80577DCu: goto L_80577DC;
    case 0x80577DEu: goto L_80577DE;
    case 0x80577E0u: goto L_80577E0;
    case 0x80577E2u: goto L_80577E2;
    case 0x80577E4u: goto L_80577E4;
    case 0x80577E6u: goto L_80577E6;
    case 0x80577E8u: goto L_80577E8;
    case 0x80577EAu: goto L_80577EA;
    case 0x80577ECu: goto L_80577EC;
    default: goto bad;
    }
L_8057778: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805777A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805777C: cyc -= 2; r0 = rd8(r4 + 13);
L_805777E: cyc -= 2; CMP(r0, 0x0u);
L_8057780: cyc -= 2; if (!fz) goto L_8057794;
L_8057782: cyc -= 2; r0 = ldr16(r4 + 62);
L_8057784: cyc -= 2; r14 = 0x807B788u;
L_8057786: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x8057789u; pc = t & ~1u; goto out; }
L_8057788: cyc -= 2; CMP(r0, 0x0u);
L_805778A: cyc -= 2; if (fz) goto L_80577EC;
L_805778C: cyc -= 2; r0 = rd8(r4 + 13);
L_805778E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8057790: cyc -= 2; w8(r4 + 13, r0);
L_8057792: cyc -= 2; goto L_80577EC;
L_8057794: cyc -= 2; r0 = rd8(r4 + 14);
L_8057796: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8057798: cyc -= 2; w8(r4 + 14, r0);
L_805779A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805779C: cyc -= 2; CMP(r0, 0x0u);
L_805779E: cyc -= 2; if (!fz) goto L_80577EC;
L_80577A0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80577A2: cyc -= 2; w8(r4 + 14, r0);
L_80577A4: cyc -= 2; r0 = ldr16(r4 + 50);
L_80577A6: cyc -= 2; r1 = rd8(r4 + 15);
L_80577A8: cyc -= 2; CMP(r0, r1);
L_80577AA: cyc -= 2; if (fz) goto L_80577D8;
L_80577AC: cyc -= 2; r1 = ldr16(r4 + 40);
L_80577AE: cyc -= 2; r2 = ldr16(r4 + 42);
L_80577B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80577B2: cyc -= 2; r14 = 0x80577B6u;
L_80577B4: cyc -= 2; { u32 t = r14 + 62; r14 = 0x80577B7u; pc = t & ~1u; goto out; }
L_80577B6: cyc -= 2; r0 = ldr16(r4 + 48);
L_80577B8: cyc -= 2; r2 = 0x38u; NZ(r2);
L_80577BA: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80577BC: cyc -= 2; r3 = 0x3Au; NZ(r3);
L_80577BE: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80577C0: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80577C2: cyc -= 2; r1 |= r2; NZ(r1);
L_80577C4: cyc -= 2; r2 = ldr16(r4 + 60);
L_80577C6: cyc -= 2; r14 = 0x807A7CAu;
L_80577C8: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x80577CBu; pc = t & ~1u; goto out; }
L_80577CA: cyc -= 2; r0 = rd8(r4 + 15);
L_80577CC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80577CE: cyc -= 2; w8(r4 + 15, r0);
L_80577D0: cyc -= 2; r0 = 0x71u; NZ(r0);
L_80577D2: cyc -= 2; r14 = 0x80A27D6u;
L_80577D4: cyc -= 2; { u32 t = r14 + 682; r14 = 0x80577D7u; pc = t & ~1u; goto out; }
L_80577D6: cyc -= 2; goto L_80577EC;
L_80577D8: cyc -= 2; r1 = ldr16(r4 + 48);
L_80577DA: cyc -= 2; r0 = 0x323u;
L_80577DC: cyc -= 2; CMP(r1, r0);
L_80577DE: cyc -= 2; if (fz) goto L_80577E6;
L_80577E0: cyc -= 2; r0 = 0x72u; NZ(r0);
L_80577E2: cyc -= 2; r14 = 0x80A27E6u;
L_80577E4: cyc -= 2; { u32 t = r14 + 666; r14 = 0x80577E7u; pc = t & ~1u; goto out; }
L_80577E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80577E8: cyc -= 2; r14 = 0x805D7ECu;
L_80577EA: cyc -= 2; { u32 t = r14 + 2972; r14 = 0x80577EDu; pc = t & ~1u; goto out; }
L_80577EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80577EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4162(void)
{
    REGS();
    switch (pc) {
    case 0x80577F4u: goto L_80577F4;
    case 0x80577F6u: goto L_80577F6;
    case 0x80577F8u: goto L_80577F8;
    case 0x80577FAu: goto L_80577FA;
    case 0x80577FCu: goto L_80577FC;
    case 0x80577FEu: goto L_80577FE;
    case 0x8057800u: goto L_8057800;
    default: goto bad;
    }
L_80577F4: cyc -= 2; r3 = ldr16(r0 + 56);
L_80577F6: cyc -= 2; ADDS(r3, r3, r1);
L_80577F8: cyc -= 2; w16(r0 + 56, r3);
L_80577FA: cyc -= 2; r1 = ldr16(r0 + 58);
L_80577FC: cyc -= 2; ADDS(r1, r1, r2);
L_80577FE: cyc -= 2; w16(r0 + 58, r1);
L_8057800: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8057802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4163(void)
{
    REGS();
    switch (pc) {
    case 0x8057804u: goto L_8057804;
    case 0x8057806u: goto L_8057806;
    case 0x8057808u: goto L_8057808;
    case 0x805780Au: goto L_805780A;
    case 0x805780Cu: goto L_805780C;
    case 0x805780Eu: goto L_805780E;
    case 0x8057810u: goto L_8057810;
    case 0x8057812u: goto L_8057812;
    case 0x8057814u: goto L_8057814;
    case 0x8057816u: goto L_8057816;
    case 0x8057818u: goto L_8057818;
    case 0x805781Au: goto L_805781A;
    case 0x805781Cu: goto L_805781C;
    case 0x805781Eu: goto L_805781E;
    case 0x8057820u: goto L_8057820;
    case 0x8057822u: goto L_8057822;
    case 0x8057824u: goto L_8057824;
    case 0x8057826u: goto L_8057826;
    case 0x8057828u: goto L_8057828;
    case 0x805782Au: goto L_805782A;
    case 0x805782Cu: goto L_805782C;
    case 0x805782Eu: goto L_805782E;
    case 0x8057830u: goto L_8057830;
    case 0x8057832u: goto L_8057832;
    case 0x8057834u: goto L_8057834;
    case 0x8057836u: goto L_8057836;
    case 0x8057838u: goto L_8057838;
    case 0x805783Au: goto L_805783A;
    case 0x805783Cu: goto L_805783C;
    case 0x805783Eu: goto L_805783E;
    case 0x8057840u: goto L_8057840;
    case 0x8057842u: goto L_8057842;
    case 0x8057844u: goto L_8057844;
    case 0x8057846u: goto L_8057846;
    case 0x8057848u: goto L_8057848;
    case 0x805784Au: goto L_805784A;
    case 0x805784Cu: goto L_805784C;
    case 0x805784Eu: goto L_805784E;
    case 0x8057850u: goto L_8057850;
    case 0x8057852u: goto L_8057852;
    case 0x8057854u: goto L_8057854;
    case 0x8057856u: goto L_8057856;
    case 0x8057858u: goto L_8057858;
    case 0x805785Au: goto L_805785A;
    case 0x805785Cu: goto L_805785C;
    case 0x805785Eu: goto L_805785E;
    case 0x8057860u: goto L_8057860;
    case 0x8057862u: goto L_8057862;
    case 0x8057864u: goto L_8057864;
    case 0x8057866u: goto L_8057866;
    case 0x8057868u: goto L_8057868;
    case 0x805786Au: goto L_805786A;
    case 0x805786Cu: goto L_805786C;
    case 0x805786Eu: goto L_805786E;
    case 0x8057870u: goto L_8057870;
    case 0x8057872u: goto L_8057872;
    case 0x8057874u: goto L_8057874;
    case 0x8057876u: goto L_8057876;
    case 0x8057878u: goto L_8057878;
    case 0x805787Au: goto L_805787A;
    case 0x805787Cu: goto L_805787C;
    case 0x805787Eu: goto L_805787E;
    case 0x8057880u: goto L_8057880;
    case 0x8057882u: goto L_8057882;
    case 0x8057884u: goto L_8057884;
    case 0x8057886u: goto L_8057886;
    case 0x8057888u: goto L_8057888;
    case 0x805788Au: goto L_805788A;
    case 0x805788Cu: goto L_805788C;
    case 0x805788Eu: goto L_805788E;
    case 0x8057890u: goto L_8057890;
    case 0x8057892u: goto L_8057892;
    default: goto bad;
    }
L_8057804: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057806: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057808: cyc -= 2; r0 = rd8(r4 + 12);
L_805780A: cyc -= 2; CMP(r0, 0x0u);
L_805780C: cyc -= 2; if (!fz) goto L_8057826;
L_805780E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057810: cyc -= 2; w8(r4 + 12, r0);
L_8057812: cyc -= 2; r0 = rd8(r4 + 10);
L_8057814: cyc -= 2; r14 = 0x804A818u;
L_8057816: cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8057819u; pc = t & ~1u; goto out; }
L_8057818: cyc -= 2; w32(r4 + 32, r0);
L_805781A: cyc -= 2; CMP(r0, 0x0u);
L_805781C: cyc -= 2; if (!fz) goto L_8057826;
L_805781E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057820: cyc -= 2; r14 = 0x805D824u;
L_8057822: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x8057825u; pc = t & ~1u; goto out; }
L_8057824: cyc -= 2; goto L_8057892;
L_8057826: cyc -= 2; r0 = rd8(r4 + 14);
L_8057828: cyc -= 2; CMP(r0, 0x0u);
L_805782A: cyc -= 2; if (fz) goto L_8057834;
L_805782C: cyc -= 2; r0 = 0x3003F80u;
L_805782E: cyc -= 2; r0 = rd8(r0 + 18);
L_8057830: cyc -= 2; CMP(r0, 0x1Eu);
L_8057832: cyc -= 2; if (!fz) goto L_8057892;
L_8057834: cyc -= 2; r4 = ldr32(r4 + 32);
L_8057836: cyc -= 2; r0 = ldr16(r4 + 0);
L_8057838: cyc -= 2; r1 = 0xFFFFu;
L_805783A: cyc -= 2; CMP(r0, r1);
L_805783C: cyc -= 2; if (fz) goto L_8057892;
L_805783E: cyc -= 2; r5 = 0x3001160u;
L_8057840: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8057842: cyc -= 2; r2 = rd8(r4 + 7);
L_8057844: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8057846: cyc -= 2; r0 &= r2; NZ(r0);
L_8057848: cyc -= 2; ADDS(r1, r5, 0x0u);
L_805784A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_805784C: cyc -= 2; r1 = rd8(r1 + 0);
L_805784E: cyc -= 2; r0 &= r1; NZ(r0);
L_8057850: cyc -= 2; CMP(r0, 0x0u);
L_8057852: cyc -= 2; if (fz) goto L_805788A;
L_8057854: cyc -= 2; r0 = 0x3003F80u;
L_8057856: cyc -= 2; r0 = ldr32(r0 + 48);
L_8057858: cyc -= 2; r1 = 0x80u; NZ(r1);
L_805785A: cyc -= 2; r0 &= r1; NZ(r0);
L_805785C: cyc -= 2; CMP(r0, 0x0u);
L_805785E: cyc -= 2; if (!fz) goto L_8057868;
L_8057860: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8057862: cyc -= 2; r0 &= r2; NZ(r0);
L_8057864: cyc -= 2; CMP(r0, 0x0u);
L_8057866: cyc -= 2; if (fz) goto L_805788A;
L_8057868: cyc -= 2; r0 = ldr16(r4 + 0);
L_805786A: cyc -= 2; r1 = ldr16(r4 + 2);
L_805786C: cyc -= 2; r2 = rd8(r4 + 4);
L_805786E: cyc -= 2; r3 = rd8(r4 + 5);
L_8057870: cyc -= 2; r14 = 0x8002874u;
L_8057872: cyc -= 2; { u32 t = r14 + 370; r14 = 0x8057875u; pc = t & ~1u; goto out; }
L_8057874: cyc -= 2; CMP(r0, 0x0u);
L_8057876: cyc -= 2; if (fz) goto L_805788A;
L_8057878: cyc -= 2; r1 = 0x36u; NZ(r1);
L_805787A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_805787C: cyc -= 2; CMP(r0, 0x0u);
L_805787E: cyc -= 2; if (!fz) goto L_805788A;
L_8057880: cyc -= 2; r0 = rd8(r4 + 6);
L_8057882: cyc -= 2; r14 = 0x804A886u;
L_8057884: cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8057887u; pc = t & ~1u; goto out; }
L_8057886: cyc -= 2; r14 = 0x807F88Au;
L_8057888: cyc -= 2; { u32 t = r14 + 2454; r14 = 0x805788Bu; pc = t & ~1u; goto out; }
L_805788A: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805788C: cyc -= 2; r0 = ldr16(r4 + 0);
L_805788E: cyc -= 2; CMP(r0, r6);
L_8057890: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8057842u; goto out; } goto L_8057842; }
L_8057892: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057894u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4164(void)
{
    REGS();
    switch (pc) {
    case 0x80578A0u: goto L_80578A0;
    case 0x80578A2u: goto L_80578A2;
    case 0x80578A4u: goto L_80578A4;
    case 0x80578A6u: goto L_80578A6;
    case 0x80578A8u: goto L_80578A8;
    case 0x80578AAu: goto L_80578AA;
    case 0x80578ACu: goto L_80578AC;
    case 0x80578AEu: goto L_80578AE;
    case 0x80578B0u: goto L_80578B0;
    case 0x80578B2u: goto L_80578B2;
    case 0x80578B4u: goto L_80578B4;
    case 0x80578B6u: goto L_80578B6;
    case 0x80578B8u: goto L_80578B8;
    case 0x80578BAu: goto L_80578BA;
    case 0x80578BCu: goto L_80578BC;
    case 0x80578BEu: goto L_80578BE;
    case 0x80578C0u: goto L_80578C0;
    case 0x80578C2u: goto L_80578C2;
    case 0x80578C4u: goto L_80578C4;
    case 0x80578C6u: goto L_80578C6;
    case 0x80578C8u: goto L_80578C8;
    case 0x80578CAu: goto L_80578CA;
    case 0x80578CCu: goto L_80578CC;
    case 0x80578CEu: goto L_80578CE;
    case 0x80578D0u: goto L_80578D0;
    case 0x80578D2u: goto L_80578D2;
    case 0x80578D4u: goto L_80578D4;
    case 0x80578D6u: goto L_80578D6;
    case 0x80578D8u: goto L_80578D8;
    case 0x80578DAu: goto L_80578DA;
    case 0x80578DCu: goto L_80578DC;
    case 0x80578DEu: goto L_80578DE;
    case 0x80578E0u: goto L_80578E0;
    case 0x80578E2u: goto L_80578E2;
    case 0x80578E4u: goto L_80578E4;
    case 0x80578E6u: goto L_80578E6;
    case 0x80578E8u: goto L_80578E8;
    case 0x80578EAu: goto L_80578EA;
    case 0x80578ECu: goto L_80578EC;
    case 0x80578EEu: goto L_80578EE;
    case 0x80578F0u: goto L_80578F0;
    case 0x80578F2u: goto L_80578F2;
    case 0x80578F4u: goto L_80578F4;
    case 0x80578F6u: goto L_80578F6;
    case 0x80578F8u: goto L_80578F8;
    case 0x80578FAu: goto L_80578FA;
    case 0x80578FCu: goto L_80578FC;
    case 0x80578FEu: goto L_80578FE;
    case 0x8057900u: goto L_8057900;
    case 0x8057902u: goto L_8057902;
    case 0x8057904u: goto L_8057904;
    case 0x8057906u: goto L_8057906;
    case 0x8057908u: goto L_8057908;
    case 0x805790Au: goto L_805790A;
    case 0x805790Cu: goto L_805790C;
    case 0x805790Eu: goto L_805790E;
    case 0x8057910u: goto L_8057910;
    case 0x8057912u: goto L_8057912;
    case 0x8057914u: goto L_8057914;
    case 0x8057916u: goto L_8057916;
    case 0x8057918u: goto L_8057918;
    case 0x805791Au: goto L_805791A;
    default: goto bad;
    }
L_80578A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80578A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80578A4: cyc -= 2; r0 = rd8(r4 + 12);
L_80578A6: cyc -= 2; CMP(r0, 0x0u);
L_80578A8: cyc -= 2; if (!fz) goto L_80578C4;
L_80578AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80578AC: cyc -= 2; w8(r4 + 12, r0);
L_80578AE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80578B0: cyc -= 2; w8(r4 + 14, r0);
L_80578B2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80578B4: cyc -= 2; ADDS(r1, r1, 0x20u);
L_80578B6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80578B8: cyc -= 2; w8(r1 + 0, r0);
L_80578BA: cyc -= 2; r1 = 0x805796Du;
L_80578BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80578BE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80578C0: cyc -= 2; r14 = 0x80528C4u;
L_80578C2: cyc -= 2; { u32 t = r14 + 72; r14 = 0x80578C5u; pc = t & ~1u; goto out; }
L_80578C4: cyc -= 2; r0 = 0x3000BF0u;
L_80578C6: cyc -= 2; r5 = ldr16(r0 + 0);
L_80578C8: cyc -= 2; CMP(r5, 0x0u);
L_80578CA: cyc -= 2; if (!fz) { pc = 0x8057960u; goto out; }
L_80578CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80578CE: cyc -= 2; r14 = 0x80578D2u;
L_80578D0: cyc -= 2; { u32 t = r14 + 170; r14 = 0x80578D3u; pc = t & ~1u; goto out; }
L_80578D2: cyc -= 2; CMP(r0, 0x0u);
L_80578D4: cyc -= 2; if (fz) goto L_80578E8;
L_80578D6: cyc -= 2; r0 = 0x2034350u;
L_80578D8: cyc -= 2; r6 = rd8(r0 + 16);
L_80578DA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80578DC: cyc -= 2; ADDS(r1, r1, 0x20u);
L_80578DE: cyc -= 2; r0 = rd8(r1 + 0);
L_80578E0: cyc -= 2; CMP(r0, r6);
L_80578E2: cyc -= 2; if (fz) goto L_80578E8;
L_80578E4: cyc -= 2; w8(r1 + 0, r6);
L_80578E6: cyc -= 2; w8(r4 + 14, r5);
L_80578E8: cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80578EA: cyc -= 2; r0 = 0x8107800u;
L_80578EC: cyc -= 2; ADDS(r2, r1, r0);
L_80578EE: cyc -= 2; r1 = rd8(r4 + 14);
L_80578F0: cyc -= 2; CMP(r1, 0x0u);
L_80578F2: cyc -= 2; if (!fz) { pc = 0x8057938u; goto out; }
L_80578F4: cyc -= 2; r1 = 0x2034490u;
L_80578F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80578F8: cyc -= 2; w8(r1 + 0, r0);
L_80578FA: cyc -= 2; r0 = ldr32(r2 + 0);
L_80578FC: cyc -= 2; r1 = 0x85A23D0u;
L_80578FE: cyc -= 2; ADDS(r0, r0, r1);
L_8057900: cyc -= 2; r1 = ldr32(r2 + 4);
L_8057902: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8057904: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_8057906: cyc -= 2; r14 = 0x800090Au;
L_8057908: cyc -= 2; { u32 t = r14 + 1492; r14 = 0x805790Bu; pc = t & ~1u; goto out; }
L_805790A: cyc -= 2; r0 = 0x8107940u;
L_805790C: cyc -= 2; ADDS(r0, r6, r0);
L_805790E: cyc -= 2; r0 = rd8(r0 + 0);
L_8057910: cyc -= 2; r14 = 0x801C914u;
L_8057912: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x8057915u; pc = t & ~1u; goto out; }
L_8057914: cyc -= 2; r0 = rd8(r4 + 14);
L_8057916: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8057918: cyc -= 2; w8(r4 + 14, r0);
L_805791A: cyc -= 2; { pc = 0x8057960u; goto out; }
    pc = 0x805791Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4165(void)
{
    REGS();
    switch (pc) {
    case 0x8057938u: goto L_8057938;
    case 0x805793Au: goto L_805793A;
    case 0x805793Cu: goto L_805793C;
    case 0x805793Eu: goto L_805793E;
    case 0x8057940u: goto L_8057940;
    case 0x8057942u: goto L_8057942;
    case 0x8057944u: goto L_8057944;
    case 0x8057946u: goto L_8057946;
    case 0x8057948u: goto L_8057948;
    case 0x805794Au: goto L_805794A;
    case 0x805794Cu: goto L_805794C;
    case 0x805794Eu: goto L_805794E;
    case 0x8057950u: goto L_8057950;
    case 0x8057952u: goto L_8057952;
    case 0x8057954u: goto L_8057954;
    case 0x8057956u: goto L_8057956;
    case 0x8057958u: goto L_8057958;
    case 0x805795Au: goto L_805795A;
    case 0x805795Cu: goto L_805795C;
    case 0x805795Eu: goto L_805795E;
    case 0x8057960u: goto L_8057960;
    default: goto bad;
    }
L_8057938: cyc -= 2; CMP(r1, 0x0u);
L_805793A: cyc -= 2; if (fn != fv) goto L_8057960;
L_805793C: cyc -= 2; CMP(r1, 0x7u);
L_805793E: cyc -= 2; if (!fz && fn == fv) goto L_8057960;
L_8057940: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8057942: cyc -= 2; ADDS(r1, r1, r2);
L_8057944: cyc -= 2; r0 = ldr32(r1 + 0);
L_8057946: cyc -= 2; r2 = 0x85A23D0u;
L_8057948: cyc -= 2; ADDS(r0, r0, r2);
L_805794A: cyc -= 2; r1 = ldr32(r1 + 4);
L_805794C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805794E: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_8057950: cyc -= 2; r14 = 0x8000954u;
L_8057952: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x8057955u; pc = t & ~1u; goto out; }
L_8057954: cyc -= 2; r0 = rd8(r4 + 14);
L_8057956: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8057958: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805795A: cyc -= 2; w8(r4 + 14, r0);
L_805795C: cyc -= 2; r0 = 0x2034490u;
L_805795E: cyc -= 2; w8(r0 + 0, r1);
L_8057960: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4166(void)
{
    REGS();
    switch (pc) {
    case 0x805796Cu: goto L_805796C;
    case 0x805796Eu: goto L_805796E;
    case 0x8057970u: goto L_8057970;
    case 0x8057972u: goto L_8057972;
    case 0x8057974u: goto L_8057974;
    case 0x8057976u: goto L_8057976;
    default: goto bad;
    }
L_805796C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805796E: cyc -= 2; r0 = 0x2034350u;
L_8057970: cyc -= 2; r0 = rd8(r0 + 16);
L_8057972: cyc -= 2; r14 = 0x8057976u;
L_8057974: cyc -= 2; { u32 t = r14 + 66; r14 = 0x8057977u; pc = t & ~1u; goto out; }
L_8057976: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057978u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4167(void)
{
    REGS();
    switch (pc) {
    case 0x805797Cu: goto L_805797C;
    case 0x805797Eu: goto L_805797E;
    case 0x8057980u: goto L_8057980;
    case 0x8057982u: goto L_8057982;
    case 0x8057984u: goto L_8057984;
    case 0x8057986u: goto L_8057986;
    case 0x8057988u: goto L_8057988;
    case 0x805798Au: goto L_805798A;
    case 0x805798Cu: goto L_805798C;
    default: goto bad;
    }
L_805797C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805797E: cyc -= 2; r0 = 0x81077ACu;
L_8057980: cyc -= 2; r14 = 0x8055984u;
L_8057982: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8057985u; pc = t & ~1u; goto out; }
L_8057984: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8057986: cyc -= 2; CMP(r1, 0xFFu);
L_8057988: cyc -= 2; if (!fz) { pc = 0x8057994u; goto out; }
L_805798A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805798C: cyc -= 2; { pc = 0x805799Au; goto out; }
    pc = 0x805798Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4168(void)
{
    REGS();
    switch (pc) {
    case 0x8057994u: goto L_8057994;
    case 0x8057996u: goto L_8057996;
    case 0x8057998u: goto L_8057998;
    case 0x805799Au: goto L_805799A;
    default: goto bad;
    }
L_8057994: cyc -= 2; r0 = 0x2034350u;
L_8057996: cyc -= 2; w8(r0 + 16, r1);
L_8057998: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805799A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805799Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4169(void)
{
    REGS();
    switch (pc) {
    case 0x80579A0u: goto L_80579A0;
    case 0x80579A2u: goto L_80579A2;
    case 0x80579A4u: goto L_80579A4;
    case 0x80579A6u: goto L_80579A6;
    case 0x80579A8u: goto L_80579A8;
    case 0x80579AAu: goto L_80579AA;
    case 0x80579ACu: goto L_80579AC;
    case 0x80579AEu: goto L_80579AE;
    case 0x80579B0u: goto L_80579B0;
    default: goto bad;
    }
L_80579A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80579A2: cyc -= 2; r0 = 0x81077ACu;
L_80579A4: cyc -= 2; r14 = 0x80559A8u;
L_80579A6: cyc -= 2; { u32 t = r14 + 1240; r14 = 0x80579A9u; pc = t & ~1u; goto out; }
L_80579A8: cyc -= 2; CMP(r0, 0xFFu);
L_80579AA: cyc -= 2; if (fz) goto L_80579B0;
L_80579AC: cyc -= 2; r14 = 0x80579B0u;
L_80579AE: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80579B1u; pc = t & ~1u; goto out; }
L_80579B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80579B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4170(void)
{
    REGS();
    switch (pc) {
    case 0x80579B8u: goto L_80579B8;
    case 0x80579BAu: goto L_80579BA;
    case 0x80579BCu: goto L_80579BC;
    case 0x80579BEu: goto L_80579BE;
    case 0x80579C0u: goto L_80579C0;
    case 0x80579C2u: goto L_80579C2;
    case 0x80579C4u: goto L_80579C4;
    case 0x80579C6u: goto L_80579C6;
    case 0x80579C8u: goto L_80579C8;
    case 0x80579CAu: goto L_80579CA;
    case 0x80579CCu: goto L_80579CC;
    case 0x80579CEu: goto L_80579CE;
    case 0x80579D0u: goto L_80579D0;
    case 0x80579D2u: goto L_80579D2;
    case 0x80579D4u: goto L_80579D4;
    case 0x80579D6u: goto L_80579D6;
    case 0x80579D8u: goto L_80579D8;
    case 0x80579DAu: goto L_80579DA;
    case 0x80579DCu: goto L_80579DC;
    case 0x80579DEu: goto L_80579DE;
    case 0x80579E0u: goto L_80579E0;
    case 0x80579E2u: goto L_80579E2;
    case 0x80579E4u: goto L_80579E4;
    case 0x80579E6u: goto L_80579E6;
    case 0x80579E8u: goto L_80579E8;
    case 0x80579EAu: goto L_80579EA;
    case 0x80579ECu: goto L_80579EC;
    case 0x80579EEu: goto L_80579EE;
    default: goto bad;
    }
L_80579B8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80579BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80579BC: cyc -= 2; r0 = 0x8107940u;
L_80579BE: cyc -= 2; ADDS(r0, r4, r0);
L_80579C0: cyc -= 2; r0 = rd8(r0 + 0);
L_80579C2: cyc -= 2; r14 = 0x801C9C6u;
L_80579C4: cyc -= 2; { u32 t = r14 + 3462; r14 = 0x80579C7u; pc = t & ~1u; goto out; }
L_80579C6: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80579C8: cyc -= 2; r0 = 0x8107800u;
L_80579CA: cyc -= 2; ADDS(r1, r1, r0);
L_80579CC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80579CE: cyc -= 2; r2 = 0x40000D4u;
L_80579D0: cyc -= 2; r6 = 0x85A23D0u;
L_80579D2: cyc -= 2; r5 = 0x84000400u;
L_80579D4: cyc -= 2; r0 = ldr32(r1 + 0);
L_80579D6: cyc -= 2; ADDS(r0, r0, r6);
L_80579D8: cyc -= 2; w32(r2 + 0, r0);
L_80579DA: cyc -= 2; r0 = ldr32(r1 + 4);
L_80579DC: cyc -= 2; w32(r2 + 4, r0);
L_80579DE: cyc -= 2; w32(r2 + 8, r5);
L_80579E0: cyc -= 2; r0 = ldr32(r2 + 8);
L_80579E2: cyc -= 2; ADDS(r3, r3, 0x1u);
L_80579E4: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80579E6: cyc -= 2; CMP(r3, 0x7u);
L_80579E8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80579D4u; goto out; } goto L_80579D4; }
L_80579EA: cyc -= 2; r0 = 0x2034350u;
L_80579EC: cyc -= 2; w8(r0 + 16, r4);
L_80579EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80579F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4171(void)
{
    REGS();
    switch (pc) {
    case 0x8057A08u: goto L_8057A08;
    case 0x8057A0Au: goto L_8057A0A;
    case 0x8057A0Cu: goto L_8057A0C;
    case 0x8057A0Eu: goto L_8057A0E;
    case 0x8057A10u: goto L_8057A10;
    case 0x8057A12u: goto L_8057A12;
    case 0x8057A14u: goto L_8057A14;
    case 0x8057A16u: goto L_8057A16;
    case 0x8057A18u: goto L_8057A18;
    case 0x8057A1Au: goto L_8057A1A;
    case 0x8057A1Cu: goto L_8057A1C;
    case 0x8057A1Eu: goto L_8057A1E;
    case 0x8057A20u: goto L_8057A20;
    case 0x8057A22u: goto L_8057A22;
    case 0x8057A24u: goto L_8057A24;
    case 0x8057A26u: goto L_8057A26;
    case 0x8057A28u: goto L_8057A28;
    case 0x8057A2Au: goto L_8057A2A;
    default: goto bad;
    }
L_8057A08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8057A0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057A0C: cyc -= 2; r14 = 0x8057A10u;
L_8057A0E: cyc -= 2; { u32 t = r14 + 72; r14 = 0x8057A11u; pc = t & ~1u; goto out; }
L_8057A10: cyc -= 2; r1 = rd8(r4 + 12);
L_8057A12: cyc -= 2; CMP(r1, 0x0u);
L_8057A14: cyc -= 2; if (!fz) goto L_8057A2A;
L_8057A16: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057A18: cyc -= 2; w8(r4 + 12, r0);
L_8057A1A: cyc -= 2; r0 = 0x3000F50u;
L_8057A1C: cyc -= 2; w16(r0 + 26, r1);
L_8057A1E: cyc -= 2; w16(r0 + 50, r1);
L_8057A20: cyc -= 2; r1 = 0x8057A35u;
L_8057A22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057A24: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8057A26: cyc -= 2; r14 = 0x8051A2Au;
L_8057A28: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x8057A2Bu; pc = t & ~1u; goto out; }
L_8057A2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057A2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4172(void)
{
    REGS();
    switch (pc) {
    case 0x8057A34u: goto L_8057A34;
    case 0x8057A36u: goto L_8057A36;
    case 0x8057A38u: goto L_8057A38;
    case 0x8057A3Au: goto L_8057A3A;
    case 0x8057A3Cu: goto L_8057A3C;
    case 0x8057A3Eu: goto L_8057A3E;
    case 0x8057A40u: goto L_8057A40;
    case 0x8057A42u: goto L_8057A42;
    case 0x8057A44u: goto L_8057A44;
    case 0x8057A46u: goto L_8057A46;
    case 0x8057A48u: goto L_8057A48;
    case 0x8057A4Au: goto L_8057A4A;
    case 0x8057A4Cu: goto L_8057A4C;
    case 0x8057A4Eu: goto L_8057A4E;
    case 0x8057A50u: goto L_8057A50;
    default: goto bad;
    }
L_8057A34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8057A36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057A38: cyc -= 2; r0 = 0x2034350u;
L_8057A3A: cyc -= 2; r0 = rd8(r0 + 16);
L_8057A3C: cyc -= 2; r14 = 0x801CA40u;
L_8057A3E: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8057A41u; pc = t & ~1u; goto out; }
L_8057A40: cyc -= 2; r14 = 0x8057A44u;
L_8057A42: cyc -= 2; { u32 t = r14 + 296; r14 = 0x8057A45u; pc = t & ~1u; goto out; }
L_8057A44: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8057A46: cyc -= 2; w32(r4 + 60, r0);
L_8057A48: cyc -= 2; w32(r4 + 56, r0);
L_8057A4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057A4C: cyc -= 2; r14 = 0x8057A50u;
L_8057A4E: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8057A51u; pc = t & ~1u; goto out; }
L_8057A50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057A52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4173(void)
{
    REGS();
    switch (pc) {
    case 0x8057A58u: goto L_8057A58;
    case 0x8057A5Au: goto L_8057A5A;
    case 0x8057A5Cu: goto L_8057A5C;
    case 0x8057A5Eu: goto L_8057A5E;
    case 0x8057A60u: goto L_8057A60;
    case 0x8057A62u: goto L_8057A62;
    case 0x8057A64u: goto L_8057A64;
    case 0x8057A66u: goto L_8057A66;
    case 0x8057A68u: goto L_8057A68;
    case 0x8057A6Au: goto L_8057A6A;
    case 0x8057A6Cu: goto L_8057A6C;
    case 0x8057A6Eu: goto L_8057A6E;
    case 0x8057A70u: goto L_8057A70;
    case 0x8057A72u: goto L_8057A72;
    case 0x8057A74u: goto L_8057A74;
    case 0x8057A76u: goto L_8057A76;
    case 0x8057A78u: goto L_8057A78;
    case 0x8057A7Au: goto L_8057A7A;
    case 0x8057A7Cu: goto L_8057A7C;
    case 0x8057A7Eu: goto L_8057A7E;
    case 0x8057A80u: goto L_8057A80;
    case 0x8057A82u: goto L_8057A82;
    case 0x8057A84u: goto L_8057A84;
    case 0x8057A86u: goto L_8057A86;
    case 0x8057A88u: goto L_8057A88;
    case 0x8057A8Au: goto L_8057A8A;
    case 0x8057A8Cu: goto L_8057A8C;
    case 0x8057A8Eu: goto L_8057A8E;
    case 0x8057A90u: goto L_8057A90;
    case 0x8057A92u: goto L_8057A92;
    case 0x8057A94u: goto L_8057A94;
    case 0x8057A96u: goto L_8057A96;
    case 0x8057A98u: goto L_8057A98;
    case 0x8057A9Au: goto L_8057A9A;
    case 0x8057A9Cu: goto L_8057A9C;
    case 0x8057A9Eu: goto L_8057A9E;
    case 0x8057AA0u: goto L_8057AA0;
    case 0x8057AA2u: goto L_8057AA2;
    case 0x8057AA4u: goto L_8057AA4;
    case 0x8057AA6u: goto L_8057AA6;
    case 0x8057AA8u: goto L_8057AA8;
    case 0x8057AAAu: goto L_8057AAA;
    case 0x8057AACu: goto L_8057AAC;
    case 0x8057AAEu: goto L_8057AAE;
    case 0x8057AB0u: goto L_8057AB0;
    case 0x8057AB2u: goto L_8057AB2;
    case 0x8057AB4u: goto L_8057AB4;
    case 0x8057AB6u: goto L_8057AB6;
    case 0x8057AB8u: goto L_8057AB8;
    case 0x8057ABAu: goto L_8057ABA;
    case 0x8057ABCu: goto L_8057ABC;
    case 0x8057ABEu: goto L_8057ABE;
    case 0x8057AC0u: goto L_8057AC0;
    case 0x8057AC2u: goto L_8057AC2;
    case 0x8057AC4u: goto L_8057AC4;
    case 0x8057AC6u: goto L_8057AC6;
    case 0x8057AC8u: goto L_8057AC8;
    case 0x8057ACAu: goto L_8057ACA;
    case 0x8057ACCu: goto L_8057ACC;
    case 0x8057ACEu: goto L_8057ACE;
    case 0x8057AD0u: goto L_8057AD0;
    case 0x8057AD2u: goto L_8057AD2;
    case 0x8057AD4u: goto L_8057AD4;
    case 0x8057AD6u: goto L_8057AD6;
    case 0x8057AD8u: goto L_8057AD8;
    case 0x8057ADAu: goto L_8057ADA;
    case 0x8057ADCu: goto L_8057ADC;
    case 0x8057ADEu: goto L_8057ADE;
    case 0x8057AE0u: goto L_8057AE0;
    case 0x8057AE2u: goto L_8057AE2;
    case 0x8057AE4u: goto L_8057AE4;
    case 0x8057AE6u: goto L_8057AE6;
    case 0x8057AE8u: goto L_8057AE8;
    case 0x8057AEAu: goto L_8057AEA;
    case 0x8057AECu: goto L_8057AEC;
    case 0x8057AEEu: goto L_8057AEE;
    case 0x8057AF0u: goto L_8057AF0;
    case 0x8057AF2u: goto L_8057AF2;
    case 0x8057AF4u: goto L_8057AF4;
    case 0x8057AF6u: goto L_8057AF6;
    case 0x8057AF8u: goto L_8057AF8;
    case 0x8057AFAu: goto L_8057AFA;
    case 0x8057AFCu: goto L_8057AFC;
    case 0x8057AFEu: goto L_8057AFE;
    case 0x8057B00u: goto L_8057B00;
    case 0x8057B02u: goto L_8057B02;
    case 0x8057B04u: goto L_8057B04;
    case 0x8057B06u: goto L_8057B06;
    case 0x8057B08u: goto L_8057B08;
    case 0x8057B0Au: goto L_8057B0A;
    case 0x8057B0Cu: goto L_8057B0C;
    case 0x8057B0Eu: goto L_8057B0E;
    case 0x8057B10u: goto L_8057B10;
    case 0x8057B12u: goto L_8057B12;
    case 0x8057B14u: goto L_8057B14;
    case 0x8057B16u: goto L_8057B16;
    case 0x8057B18u: goto L_8057B18;
    case 0x8057B1Au: goto L_8057B1A;
    case 0x8057B1Cu: goto L_8057B1C;
    case 0x8057B1Eu: goto L_8057B1E;
    case 0x8057B20u: goto L_8057B20;
    case 0x8057B22u: goto L_8057B22;
    case 0x8057B24u: goto L_8057B24;
    case 0x8057B26u: goto L_8057B26;
    case 0x8057B28u: goto L_8057B28;
    default: goto bad;
    }
L_8057A58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8057A5A: cyc -= 2; r7 = r10;
L_8057A5C: cyc -= 2; r6 = r9;
L_8057A5E: cyc -= 2; r5 = r8_;
L_8057A60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8057A62: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8057A64: cyc -= 2; r5 = 0x3000BF0u;
L_8057A66: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8057A68: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8057A6A: cyc -= 2; r0 = ldr16(r5 + 6);
L_8057A6C: cyc -= 2; SUBS(r4, r1, r0);
L_8057A6E: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_8057A70: cyc -= 2; ADDS(r2, r4, r2);
L_8057A72: cyc -= 2; r0 = ldr16(r5 + 30);
L_8057A74: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8057A76: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8057A78: cyc -= 2; SUBS(r0, r1, r0);
L_8057A7A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8057A7C: cyc -= 2; ADDS(r0, r0, r1);
L_8057A7E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8057A80: cyc -= 2; ADDS(r4, r2, r0);
L_8057A82: cyc -= 2; r6 = 0x3000F50u;
L_8057A84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057A86: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8057A88: cyc -= 2; r0 &= r1; NZ(r0);
L_8057A8A: cyc -= 2; w16(r6 + 46, r0);
L_8057A8C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8057A8E: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8057A90: cyc -= 2; r1 = ldr16(r5 + 8);
L_8057A92: cyc -= 2; SUBS(r0, r0, r1);
L_8057A94: cyc -= 2; r1 = 0x30u; NZ(r1);
L_8057A96: cyc -= 2; SUBS(r0, r1, r0);
L_8057A98: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_8057A9A: cyc -= 2; r10 = r1;
L_8057A9C: cyc -= 2; r1 = r10;
L_8057A9E: cyc -= 2; SUBS(r0, r1, r0);
L_8057AA0: cyc -= 2; w16(r6 + 48, r0);
L_8057AA2: cyc -= 2; r0 = 0x2001A40u;
L_8057AA4: cyc -= 2; r8_ = r0;
L_8057AA6: cyc -= 2; w32(r6 + 52, r0);
L_8057AA8: cyc -= 2; r1 = 0x2006F00u;
L_8057AAA: cyc -= 2; r9 = r1;
L_8057AAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057AAE: cyc -= 2; r2 = r8_;
L_8057AB0: cyc -= 2; r14 = 0x8057AB4u;
L_8057AB2: cyc -= 2; { u32 t = r14 + 136; r14 = 0x8057AB5u; pc = t & ~1u; goto out; }
L_8057AB4: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8057AB6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8057AB8: cyc -= 2; r0 = ldr32(r7 + 56);
L_8057ABA: cyc -= 2; CMP(r0, r4);
L_8057ABC: cyc -= 2; if (fz) goto L_8057AC4;
L_8057ABE: cyc -= 2; w32(r7 + 56, r4);
L_8057AC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057AC2: cyc -= 2; w16(r6 + 50, r0);
L_8057AC4: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8057AC6: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8057AC8: cyc -= 2; r0 = ldr16(r5 + 6);
L_8057ACA: cyc -= 2; SUBS(r4, r1, r0);
L_8057ACC: cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
L_8057ACE: cyc -= 2; ADDS(r2, r4, r2);
L_8057AD0: cyc -= 2; r0 = ldr16(r5 + 30);
L_8057AD2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8057AD4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8057AD6: cyc -= 2; SUBS(r0, r1, r0);
L_8057AD8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8057ADA: cyc -= 2; ADDS(r0, r0, r1);
L_8057ADC: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8057ADE: cyc -= 2; ADDS(r4, r2, r0);
L_8057AE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057AE2: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8057AE4: cyc -= 2; r0 &= r1; NZ(r0);
L_8057AE6: cyc -= 2; w16(r6 + 22, r0);
L_8057AE8: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8057AEA: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8057AEC: cyc -= 2; r1 = ldr16(r5 + 8);
L_8057AEE: cyc -= 2; SUBS(r0, r0, r1);
L_8057AF0: cyc -= 2; r1 = 0x30u; NZ(r1);
L_8057AF2: cyc -= 2; SUBS(r0, r1, r0);
L_8057AF4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8057AF6: cyc -= 2; r1 = r10;
L_8057AF8: cyc -= 2; SUBS(r0, r1, r0);
L_8057AFA: cyc -= 2; w16(r6 + 24, r0);
L_8057AFC: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8057AFE: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_8057B00: cyc -= 2; r2 = r2 + r8_;
L_8057B02: cyc -= 2; w32(r6 + 28, r2);
L_8057B04: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8057B06: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8057B08: cyc -= 2; r1 = r1 + r9;
L_8057B0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057B0C: cyc -= 2; r14 = 0x8057B10u;
L_8057B0E: cyc -= 2; { u32 t = r14 + 44; r14 = 0x8057B11u; pc = t & ~1u; goto out; }
L_8057B10: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8057B12: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8057B14: cyc -= 2; r0 = ldr32(r7 + 60);
L_8057B16: cyc -= 2; CMP(r0, r4);
L_8057B18: cyc -= 2; if (fz) goto L_8057B20;
L_8057B1A: cyc -= 2; w32(r7 + 60, r4);
L_8057B1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057B1E: cyc -= 2; w16(r6 + 26, r0);
L_8057B20: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8057B22: cyc -= 2; r8_ = r3;
L_8057B24: cyc -= 2; r9 = r4;
L_8057B26: cyc -= 2; r10 = r5;
L_8057B28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057B2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4174(void)
{
    REGS();
    switch (pc) {
    case 0x8057B3Cu: goto L_8057B3C;
    case 0x8057B3Eu: goto L_8057B3E;
    case 0x8057B40u: goto L_8057B40;
    case 0x8057B42u: goto L_8057B42;
    case 0x8057B44u: goto L_8057B44;
    case 0x8057B46u: goto L_8057B46;
    case 0x8057B48u: goto L_8057B48;
    case 0x8057B4Au: goto L_8057B4A;
    case 0x8057B4Cu: goto L_8057B4C;
    case 0x8057B4Eu: goto L_8057B4E;
    case 0x8057B50u: goto L_8057B50;
    case 0x8057B52u: goto L_8057B52;
    case 0x8057B54u: goto L_8057B54;
    case 0x8057B56u: goto L_8057B56;
    case 0x8057B58u: goto L_8057B58;
    case 0x8057B5Au: goto L_8057B5A;
    case 0x8057B5Cu: goto L_8057B5C;
    case 0x8057B5Eu: goto L_8057B5E;
    case 0x8057B60u: goto L_8057B60;
    default: goto bad;
    }
L_8057B3C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057B3E: cyc -= 2; r4 = 0x20u; NZ(r4);
L_8057B40: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8057B42: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8057B44: cyc -= 2; ADDS(r1, r1, r0);
L_8057B46: cyc -= 2; r3 = 0x40000D4u;
L_8057B48: cyc -= 2; r6 = 0x80000020u;
L_8057B4A: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8057B4C: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8057B4E: cyc -= 2; w32(r3 + 0, r1);
L_8057B50: cyc -= 2; w32(r3 + 4, r2);
L_8057B52: cyc -= 2; w32(r3 + 8, r6);
L_8057B54: cyc -= 2; r0 = ldr32(r3 + 8);
L_8057B56: cyc -= 2; ADDS(r1, r1, r5);
L_8057B58: cyc -= 2; ADDS(r2, r2, 0x40u);
L_8057B5A: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8057B5C: cyc -= 2; CMP(r4, 0x0u);
L_8057B5E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8057B4Eu; goto out; } goto L_8057B4E; }
L_8057B60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057B62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4175(void)
{
    REGS();
    switch (pc) {
    case 0x8057B6Cu: goto L_8057B6C;
    case 0x8057B6Eu: goto L_8057B6E;
    case 0x8057B70u: goto L_8057B70;
    case 0x8057B72u: goto L_8057B72;
    case 0x8057B74u: goto L_8057B74;
    case 0x8057B76u: goto L_8057B76;
    case 0x8057B78u: goto L_8057B78;
    case 0x8057B7Au: goto L_8057B7A;
    case 0x8057B7Cu: goto L_8057B7C;
    case 0x8057B7Eu: goto L_8057B7E;
    case 0x8057B80u: goto L_8057B80;
    case 0x8057B82u: goto L_8057B82;
    case 0x8057B84u: goto L_8057B84;
    case 0x8057B86u: goto L_8057B86;
    case 0x8057B88u: goto L_8057B88;
    case 0x8057B8Au: goto L_8057B8A;
    case 0x8057B8Cu: goto L_8057B8C;
    case 0x8057B8Eu: goto L_8057B8E;
    case 0x8057B90u: goto L_8057B90;
    case 0x8057B92u: goto L_8057B92;
    case 0x8057B94u: goto L_8057B94;
    case 0x8057B96u: goto L_8057B96;
    case 0x8057B98u: goto L_8057B98;
    case 0x8057B9Au: goto L_8057B9A;
    case 0x8057B9Cu: goto L_8057B9C;
    case 0x8057B9Eu: goto L_8057B9E;
    case 0x8057BA0u: goto L_8057BA0;
    case 0x8057BA2u: goto L_8057BA2;
    case 0x8057BA4u: goto L_8057BA4;
    case 0x8057BA6u: goto L_8057BA6;
    case 0x8057BA8u: goto L_8057BA8;
    case 0x8057BAAu: goto L_8057BAA;
    case 0x8057BACu: goto L_8057BAC;
    case 0x8057BAEu: goto L_8057BAE;
    case 0x8057BB0u: goto L_8057BB0;
    case 0x8057BB2u: goto L_8057BB2;
    case 0x8057BB4u: goto L_8057BB4;
    default: goto bad;
    }
L_8057B6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057B6E: cyc -= 2; r6 = 0x2002F00u;
L_8057B70: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8057B72: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8057B74: cyc -= 2; ADDS(r5, r6, r0);
L_8057B76: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8057B78: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8057B7A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8057B7C: cyc -= 2; r14 = 0x8057B80u;
L_8057B7E: cyc -= 2; { u32 t = r14 + 60; r14 = 0x8057B81u; pc = t & ~1u; goto out; }
L_8057B80: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8057B82: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8057B84: cyc -= 2; ADDS(r6, r6, r1);
L_8057B86: cyc -= 2; ADDS(r5, r5, 0x40u);
L_8057B88: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8057B8A: cyc -= 2; CMP(r4, 0x3u);
L_8057B8C: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057B78u; goto out; } goto L_8057B78; }
L_8057B8E: cyc -= 2; r0 = 0x2002F00u;
L_8057B90: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8057B92: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8057B94: cyc -= 2; ADDS(r6, r0, r1);
L_8057B96: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8057B98: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8057B9A: cyc -= 2; ADDS(r5, r0, r1);
L_8057B9C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8057B9E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8057BA0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8057BA2: cyc -= 2; r14 = 0x8057BA6u;
L_8057BA4: cyc -= 2; { u32 t = r14 + 22; r14 = 0x8057BA7u; pc = t & ~1u; goto out; }
L_8057BA6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8057BA8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8057BAA: cyc -= 2; ADDS(r6, r6, r0);
L_8057BAC: cyc -= 2; ADDS(r5, r5, 0x40u);
L_8057BAE: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8057BB0: cyc -= 2; CMP(r4, 0x3u);
L_8057BB2: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057B9Eu; goto out; } goto L_8057B9E; }
L_8057BB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4176(void)
{
    REGS();
    switch (pc) {
    case 0x8057BBCu: goto L_8057BBC;
    case 0x8057BBEu: goto L_8057BBE;
    case 0x8057BC0u: goto L_8057BC0;
    case 0x8057BC2u: goto L_8057BC2;
    case 0x8057BC4u: goto L_8057BC4;
    case 0x8057BC6u: goto L_8057BC6;
    case 0x8057BC8u: goto L_8057BC8;
    case 0x8057BCAu: goto L_8057BCA;
    case 0x8057BCCu: goto L_8057BCC;
    case 0x8057BCEu: goto L_8057BCE;
    case 0x8057BD0u: goto L_8057BD0;
    case 0x8057BD2u: goto L_8057BD2;
    case 0x8057BD4u: goto L_8057BD4;
    case 0x8057BD6u: goto L_8057BD6;
    case 0x8057BD8u: goto L_8057BD8;
    case 0x8057BDAu: goto L_8057BDA;
    case 0x8057BDCu: goto L_8057BDC;
    default: goto bad;
    }
L_8057BBC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057BBE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8057BC0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8057BC2: cyc -= 2; r2 = 0x40000D4u;
L_8057BC4: cyc -= 2; r6 = 0x80000020u;
L_8057BC6: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8057BC8: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8057BCA: cyc -= 2; w32(r2 + 0, r3);
L_8057BCC: cyc -= 2; w32(r2 + 4, r1);
L_8057BCE: cyc -= 2; w32(r2 + 8, r6);
L_8057BD0: cyc -= 2; r0 = ldr32(r2 + 8);
L_8057BD2: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8057BD4: cyc -= 2; ADDS(r3, r3, 0x40u);
L_8057BD6: cyc -= 2; ADDS(r1, r1, r5);
L_8057BD8: cyc -= 2; CMP(r4, 0x1Fu);
L_8057BDA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057BCAu; goto out; } goto L_8057BCA; }
L_8057BDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4177(void)
{
    REGS();
    switch (pc) {
    case 0x8057BE8u: goto L_8057BE8;
    case 0x8057BEAu: goto L_8057BEA;
    case 0x8057BECu: goto L_8057BEC;
    case 0x8057BEEu: goto L_8057BEE;
    case 0x8057BF0u: goto L_8057BF0;
    case 0x8057BF2u: goto L_8057BF2;
    case 0x8057BF4u: goto L_8057BF4;
    case 0x8057BF6u: goto L_8057BF6;
    case 0x8057BF8u: goto L_8057BF8;
    case 0x8057BFAu: goto L_8057BFA;
    case 0x8057BFCu: goto L_8057BFC;
    case 0x8057BFEu: goto L_8057BFE;
    case 0x8057C00u: goto L_8057C00;
    case 0x8057C02u: goto L_8057C02;
    case 0x8057C04u: goto L_8057C04;
    case 0x8057C06u: goto L_8057C06;
    case 0x8057C08u: goto L_8057C08;
    case 0x8057C0Au: goto L_8057C0A;
    case 0x8057C0Cu: goto L_8057C0C;
    case 0x8057C0Eu: goto L_8057C0E;
    case 0x8057C10u: goto L_8057C10;
    case 0x8057C12u: goto L_8057C12;
    case 0x8057C14u: goto L_8057C14;
    case 0x8057C16u: goto L_8057C16;
    case 0x8057C18u: goto L_8057C18;
    case 0x8057C1Au: goto L_8057C1A;
    case 0x8057C1Cu: goto L_8057C1C;
    case 0x8057C1Eu: goto L_8057C1E;
    case 0x8057C20u: goto L_8057C20;
    case 0x8057C22u: goto L_8057C22;
    case 0x8057C24u: goto L_8057C24;
    case 0x8057C26u: goto L_8057C26;
    case 0x8057C28u: goto L_8057C28;
    case 0x8057C2Au: goto L_8057C2A;
    case 0x8057C2Cu: goto L_8057C2C;
    case 0x8057C2Eu: goto L_8057C2E;
    case 0x8057C30u: goto L_8057C30;
    case 0x8057C32u: goto L_8057C32;
    case 0x8057C34u: goto L_8057C34;
    case 0x8057C36u: goto L_8057C36;
    case 0x8057C38u: goto L_8057C38;
    case 0x8057C3Au: goto L_8057C3A;
    case 0x8057C3Cu: goto L_8057C3C;
    case 0x8057C3Eu: goto L_8057C3E;
    case 0x8057C40u: goto L_8057C40;
    case 0x8057C42u: goto L_8057C42;
    case 0x8057C44u: goto L_8057C44;
    case 0x8057C46u: goto L_8057C46;
    case 0x8057C48u: goto L_8057C48;
    case 0x8057C4Au: goto L_8057C4A;
    case 0x8057C4Cu: goto L_8057C4C;
    case 0x8057C4Eu: goto L_8057C4E;
    case 0x8057C50u: goto L_8057C50;
    case 0x8057C52u: goto L_8057C52;
    case 0x8057C54u: goto L_8057C54;
    case 0x8057C56u: goto L_8057C56;
    case 0x8057C58u: goto L_8057C58;
    case 0x8057C5Au: goto L_8057C5A;
    case 0x8057C5Cu: goto L_8057C5C;
    case 0x8057C5Eu: goto L_8057C5E;
    case 0x8057C60u: goto L_8057C60;
    case 0x8057C62u: goto L_8057C62;
    case 0x8057C64u: goto L_8057C64;
    case 0x8057C66u: goto L_8057C66;
    case 0x8057C68u: goto L_8057C68;
    case 0x8057C6Au: goto L_8057C6A;
    case 0x8057C6Cu: goto L_8057C6C;
    case 0x8057C6Eu: goto L_8057C6E;
    case 0x8057C70u: goto L_8057C70;
    case 0x8057C72u: goto L_8057C72;
    case 0x8057C74u: goto L_8057C74;
    case 0x8057C76u: goto L_8057C76;
    case 0x8057C78u: goto L_8057C78;
    case 0x8057C7Au: goto L_8057C7A;
    case 0x8057C7Cu: goto L_8057C7C;
    case 0x8057C7Eu: goto L_8057C7E;
    case 0x8057C80u: goto L_8057C80;
    case 0x8057C82u: goto L_8057C82;
    case 0x8057C84u: goto L_8057C84;
    case 0x8057C86u: goto L_8057C86;
    case 0x8057C88u: goto L_8057C88;
    case 0x8057C8Au: goto L_8057C8A;
    case 0x8057C8Cu: goto L_8057C8C;
    case 0x8057C8Eu: goto L_8057C8E;
    case 0x8057C90u: goto L_8057C90;
    case 0x8057C92u: goto L_8057C92;
    case 0x8057C94u: goto L_8057C94;
    case 0x8057C96u: goto L_8057C96;
    case 0x8057C98u: goto L_8057C98;
    case 0x8057C9Au: goto L_8057C9A;
    case 0x8057C9Cu: goto L_8057C9C;
    case 0x8057C9Eu: goto L_8057C9E;
    case 0x8057CA0u: goto L_8057CA0;
    case 0x8057CA2u: goto L_8057CA2;
    case 0x8057CA4u: goto L_8057CA4;
    case 0x8057CA6u: goto L_8057CA6;
    case 0x8057CA8u: goto L_8057CA8;
    case 0x8057CAAu: goto L_8057CAA;
    case 0x8057CACu: goto L_8057CAC;
    case 0x8057CAEu: goto L_8057CAE;
    case 0x8057CB0u: goto L_8057CB0;
    case 0x8057CB2u: goto L_8057CB2;
    case 0x8057CB4u: goto L_8057CB4;
    case 0x8057CB6u: goto L_8057CB6;
    case 0x8057CB8u: goto L_8057CB8;
    case 0x8057CBAu: goto L_8057CBA;
    case 0x8057CBCu: goto L_8057CBC;
    case 0x8057CBEu: goto L_8057CBE;
    case 0x8057CC0u: goto L_8057CC0;
    case 0x8057CC2u: goto L_8057CC2;
    case 0x8057CC4u: goto L_8057CC4;
    case 0x8057CC6u: goto L_8057CC6;
    case 0x8057CC8u: goto L_8057CC8;
    case 0x8057CCAu: goto L_8057CCA;
    case 0x8057CCCu: goto L_8057CCC;
    case 0x8057CCEu: goto L_8057CCE;
    case 0x8057CD0u: goto L_8057CD0;
    case 0x8057CD2u: goto L_8057CD2;
    case 0x8057CD4u: goto L_8057CD4;
    case 0x8057CD6u: goto L_8057CD6;
    case 0x8057CD8u: goto L_8057CD8;
    case 0x8057CDAu: goto L_8057CDA;
    case 0x8057CDCu: goto L_8057CDC;
    case 0x8057CDEu: goto L_8057CDE;
    case 0x8057CE0u: goto L_8057CE0;
    case 0x8057CE2u: goto L_8057CE2;
    case 0x8057CE4u: goto L_8057CE4;
    case 0x8057CE6u: goto L_8057CE6;
    default: goto bad;
    }
L_8057BE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8057BEA: cyc -= 2; r7 = r10;
L_8057BEC: cyc -= 2; r6 = r9;
L_8057BEE: cyc -= 2; r5 = r8_;
L_8057BF0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8057BF2: cyc -= 2; r13 -= 4;
L_8057BF4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057BF6: cyc -= 2; r0 = 0x200B650u;
L_8057BF8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8057BFA: cyc -= 2; w32(r0 + 0, r1);
L_8057BFC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8057BFE: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_8057C00: cyc -= 2; w16(r0 + 0, r1);
L_8057C02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057C04: cyc -= 2; r14 = 0x801CC08u;
L_8057C06: cyc -= 2; { u32 t = r14 + 3100; r14 = 0x8057C09u; pc = t & ~1u; goto out; }
L_8057C08: cyc -= 2; r0 = 0x2034350u;
L_8057C0A: cyc -= 2; w8(r0 + 16, r4);
L_8057C0C: cyc -= 2; r14 = 0x8056C10u;
L_8057C0E: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x8057C11u; pc = t & ~1u; goto out; }
L_8057C10: cyc -= 2; r5 = 0x3000BF0u;
L_8057C12: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8057C14: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8057C16: cyc -= 2; r0 = ldr16(r5 + 6);
L_8057C18: cyc -= 2; SUBS(r7, r1, r0);
L_8057C1A: cyc -= 2; { u32 v = r7; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
L_8057C1C: cyc -= 2; ADDS(r2, r7, r2);
L_8057C1E: cyc -= 2; r0 = ldr16(r5 + 30);
L_8057C20: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8057C22: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_8057C24: cyc -= 2; SUBS(r0, r4, r0);
L_8057C26: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8057C28: cyc -= 2; ADDS(r0, r0, r1);
L_8057C2A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8057C2C: cyc -= 2; ADDS(r7, r2, r0);
L_8057C2E: cyc -= 2; r1 = 0x2006F00u;
L_8057C30: cyc -= 2; r9 = r1;
L_8057C32: cyc -= 2; r2 = 0x2001A40u;
L_8057C34: cyc -= 2; r8_ = r2;
L_8057C36: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8057C38: cyc -= 2; r14 = 0x8056C3Cu;
L_8057C3A: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8057C3Du; pc = t & ~1u; goto out; }
L_8057C3C: cyc -= 2; r0 = 0x3000F50u;
L_8057C3E: cyc -= 2; r10 = r0;
L_8057C40: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8057C42: cyc -= 2; r7 &= r1; NZ(r7);
L_8057C44: cyc -= 2; w16(r0 + 46, r7);
L_8057C46: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8057C48: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8057C4A: cyc -= 2; r1 = ldr16(r5 + 8);
L_8057C4C: cyc -= 2; SUBS(r0, r0, r1);
L_8057C4E: cyc -= 2; r6 = 0x30u; NZ(r6);
L_8057C50: cyc -= 2; SUBS(r0, r6, r0);
L_8057C52: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8057C54: cyc -= 2; r3 = 0x30u; NZ(r3);
L_8057C56: cyc -= 2; SUBS(r0, r3, r0);
L_8057C58: cyc -= 2; r1 = r10;
L_8057C5A: cyc -= 2; w16(r1 + 48, r0);
L_8057C5C: cyc -= 2; r0 = 0x1D09u;
L_8057C5E: cyc -= 2; w16(r1 + 44, r0);
L_8057C60: cyc -= 2; r2 = r8_;
L_8057C62: cyc -= 2; w32(r1 + 52, r2);
L_8057C64: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057C66: cyc -= 2; w16(r1 + 50, r0);
L_8057C68: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8057C6A: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8057C6C: cyc -= 2; r0 = ldr16(r5 + 6);
L_8057C6E: cyc -= 2; SUBS(r7, r1, r0);
L_8057C70: cyc -= 2; { u32 v = r7; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
L_8057C72: cyc -= 2; ADDS(r1, r7, r1);
L_8057C74: cyc -= 2; r0 = ldr16(r5 + 30);
L_8057C76: cyc -= 2; SUBS(r4, r4, r0);
L_8057C78: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_8057C7A: cyc -= 2; ADDS(r4, r4, r0);
L_8057C7C: cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = (u32)((s32)v >> 1); NZ(r4); }
L_8057C7E: cyc -= 2; ADDS(r7, r1, r4);
L_8057C80: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8057C82: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8057C84: cyc -= 2; r9 = r9 + r0;
L_8057C86: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8057C88: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8057C8A: cyc -= 2; r8_ = r8_ + r1;
L_8057C8C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8057C8E: cyc -= 2; r1 = r9;
L_8057C90: cyc -= 2; r2 = r8_;
L_8057C92: cyc -= 2; w32(r13 + 0, r3);
L_8057C94: cyc -= 2; r14 = 0x8056C98u;
L_8057C96: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8057C99u; pc = t & ~1u; goto out; }
L_8057C98: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8057C9A: cyc -= 2; r7 &= r2; NZ(r7);
L_8057C9C: cyc -= 2; r0 = r10;
L_8057C9E: cyc -= 2; w16(r0 + 22, r7);
L_8057CA0: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8057CA2: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8057CA4: cyc -= 2; r1 = ldr16(r5 + 8);
L_8057CA6: cyc -= 2; SUBS(r0, r0, r1);
L_8057CA8: cyc -= 2; SUBS(r6, r6, r0);
L_8057CAA: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r6 = (u32)((s32)v >> 1); NZ(r6); }
L_8057CAC: cyc -= 2; r3 = ldr32(r13 + 0);
L_8057CAE: cyc -= 2; SUBS(r3, r3, r6);
L_8057CB0: cyc -= 2; r2 = r10;
L_8057CB2: cyc -= 2; w16(r2 + 24, r3);
L_8057CB4: cyc -= 2; r0 = 0x1E09u;
L_8057CB6: cyc -= 2; w16(r2 + 20, r0);
L_8057CB8: cyc -= 2; r0 = r8_;
L_8057CBA: cyc -= 2; w32(r2 + 28, r0);
L_8057CBC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8057CBE: cyc -= 2; w16(r2 + 26, r1);
L_8057CC0: cyc -= 2; r1 = r10;
L_8057CC2: cyc -= 2; ADDS(r1, r1, 0x66u);
L_8057CC4: cyc -= 2; r0 = 0x3C48u;
L_8057CC6: cyc -= 2; w16(r1 + 0, r0);
L_8057CC8: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8057CCA: cyc -= 2; r0 = 0x609u;
L_8057CCC: cyc -= 2; w16(r1 + 0, r0);
L_8057CCE: cyc -= 2; r1 = ldr16(r2 + 0);
L_8057CD0: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_8057CD2: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_8057CD4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8057CD6: cyc -= 2; r0 |= r1; NZ(r0);
L_8057CD8: cyc -= 2; r1 = r10;
L_8057CDA: cyc -= 2; w16(r1 + 0, r0);
L_8057CDC: cyc -= 2; r13 += 4;
L_8057CDE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8057CE0: cyc -= 2; r8_ = r3;
L_8057CE2: cyc -= 2; r9 = r4;
L_8057CE4: cyc -= 2; r10 = r5;
L_8057CE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4178(void)
{
    REGS();
    switch (pc) {
    case 0x8057D10u: goto L_8057D10;
    case 0x8057D12u: goto L_8057D12;
    case 0x8057D14u: goto L_8057D14;
    case 0x8057D16u: goto L_8057D16;
    case 0x8057D18u: goto L_8057D18;
    case 0x8057D1Au: goto L_8057D1A;
    case 0x8057D1Cu: goto L_8057D1C;
    case 0x8057D1Eu: goto L_8057D1E;
    case 0x8057D20u: goto L_8057D20;
    case 0x8057D22u: goto L_8057D22;
    case 0x8057D24u: goto L_8057D24;
    case 0x8057D26u: goto L_8057D26;
    case 0x8057D28u: goto L_8057D28;
    case 0x8057D2Au: goto L_8057D2A;
    case 0x8057D2Cu: goto L_8057D2C;
    case 0x8057D2Eu: goto L_8057D2E;
    case 0x8057D30u: goto L_8057D30;
    default: goto bad;
    }
L_8057D10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8057D12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057D14: cyc -= 2; r14 = 0x8057D18u;
L_8057D16: cyc -= 2; { u32 t = r14 + 48; r14 = 0x8057D19u; pc = t & ~1u; goto out; }
L_8057D18: cyc -= 2; r1 = rd8(r4 + 12);
L_8057D1A: cyc -= 2; CMP(r1, 0x0u);
L_8057D1C: cyc -= 2; if (!fz) goto L_8057D30;
L_8057D1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057D20: cyc -= 2; w8(r4 + 12, r0);
L_8057D22: cyc -= 2; r0 = 0x3000F50u;
L_8057D24: cyc -= 2; w16(r0 + 26, r1);
L_8057D26: cyc -= 2; r1 = 0x8057D3Du;
L_8057D28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057D2A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8057D2C: cyc -= 2; r14 = 0x8051D30u;
L_8057D2E: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x8057D31u; pc = t & ~1u; goto out; }
L_8057D30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057D32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4179(void)
{
    REGS();
    switch (pc) {
    case 0x8057D3Cu: goto L_8057D3C;
    case 0x8057D3Eu: goto L_8057D3E;
    case 0x8057D40u: goto L_8057D40;
    case 0x8057D42u: goto L_8057D42;
    case 0x8057D44u: goto L_8057D44;
    default: goto bad;
    }
L_8057D3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8057D3E: cyc -= 2; r0 = rd8(r0 + 10);
L_8057D40: cyc -= 2; r14 = 0x8057D44u;
L_8057D42: cyc -= 2; { u32 t = r14 + 280; r14 = 0x8057D45u; pc = t & ~1u; goto out; }
L_8057D44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057D46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4180(void)
{
    REGS();
    switch (pc) {
    case 0x8057D48u: goto L_8057D48;
    case 0x8057D4Au: goto L_8057D4A;
    case 0x8057D4Cu: goto L_8057D4C;
    case 0x8057D4Eu: goto L_8057D4E;
    case 0x8057D50u: goto L_8057D50;
    case 0x8057D52u: goto L_8057D52;
    case 0x8057D54u: goto L_8057D54;
    case 0x8057D56u: goto L_8057D56;
    case 0x8057D58u: goto L_8057D58;
    case 0x8057D5Au: goto L_8057D5A;
    case 0x8057D5Cu: goto L_8057D5C;
    case 0x8057D5Eu: goto L_8057D5E;
    case 0x8057D60u: goto L_8057D60;
    case 0x8057D62u: goto L_8057D62;
    case 0x8057D64u: goto L_8057D64;
    case 0x8057D66u: goto L_8057D66;
    case 0x8057D68u: goto L_8057D68;
    case 0x8057D6Au: goto L_8057D6A;
    case 0x8057D6Cu: goto L_8057D6C;
    default: goto bad;
    }
L_8057D48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8057D4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057D4C: cyc -= 2; r0 = rd8(r4 + 10);
L_8057D4E: cyc -= 2; r14 = 0x8057D52u;
L_8057D50: cyc -= 2; { u32 t = r14 + 42; r14 = 0x8057D53u; pc = t & ~1u; goto out; }
L_8057D52: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8057D54: cyc -= 2; r0 = ldr32(r4 + 60);
L_8057D56: cyc -= 2; CMP(r0, r3);
L_8057D58: cyc -= 2; if (fz) goto L_8057D6C;
L_8057D5A: cyc -= 2; w32(r4 + 60, r3);
L_8057D5C: cyc -= 2; r1 = 0x2006F00u;
L_8057D5E: cyc -= 2; r2 = 0x2001A40u;
L_8057D60: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8057D62: cyc -= 2; r14 = 0x8057D66u;
L_8057D64: cyc -= 2; { u32 t = r14 + 114; r14 = 0x8057D67u; pc = t & ~1u; goto out; }
L_8057D66: cyc -= 2; r1 = 0x3000F50u;
L_8057D68: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057D6A: cyc -= 2; w16(r1 + 26, r0);
L_8057D6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057D6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4181(void)
{
    REGS();
    switch (pc) {
    case 0x8057D7Cu: goto L_8057D7C;
    case 0x8057D7Eu: goto L_8057D7E;
    case 0x8057D80u: goto L_8057D80;
    case 0x8057D82u: goto L_8057D82;
    case 0x8057D84u: goto L_8057D84;
    case 0x8057D86u: goto L_8057D86;
    case 0x8057D88u: goto L_8057D88;
    case 0x8057D8Au: goto L_8057D8A;
    case 0x8057D8Cu: goto L_8057D8C;
    case 0x8057D8Eu: goto L_8057D8E;
    case 0x8057D90u: goto L_8057D90;
    case 0x8057D92u: goto L_8057D92;
    case 0x8057D94u: goto L_8057D94;
    case 0x8057D96u: goto L_8057D96;
    case 0x8057D98u: goto L_8057D98;
    case 0x8057D9Au: goto L_8057D9A;
    case 0x8057D9Cu: goto L_8057D9C;
    case 0x8057D9Eu: goto L_8057D9E;
    case 0x8057DA0u: goto L_8057DA0;
    case 0x8057DA2u: goto L_8057DA2;
    case 0x8057DA4u: goto L_8057DA4;
    case 0x8057DA6u: goto L_8057DA6;
    case 0x8057DA8u: goto L_8057DA8;
    case 0x8057DAAu: goto L_8057DAA;
    case 0x8057DACu: goto L_8057DAC;
    case 0x8057DAEu: goto L_8057DAE;
    case 0x8057DB0u: goto L_8057DB0;
    case 0x8057DB2u: goto L_8057DB2;
    case 0x8057DB4u: goto L_8057DB4;
    case 0x8057DB6u: goto L_8057DB6;
    case 0x8057DB8u: goto L_8057DB8;
    case 0x8057DBAu: goto L_8057DBA;
    case 0x8057DBCu: goto L_8057DBC;
    case 0x8057DBEu: goto L_8057DBE;
    case 0x8057DC0u: goto L_8057DC0;
    case 0x8057DC2u: goto L_8057DC2;
    case 0x8057DC4u: goto L_8057DC4;
    case 0x8057DC6u: goto L_8057DC6;
    case 0x8057DC8u: goto L_8057DC8;
    default: goto bad;
    }
L_8057D7C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057D7E: cyc -= 2; r6 = r8_;
L_8057D80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_8057D82: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8057D84: cyc -= 2; r5 = 0x3000BF0u;
L_8057D86: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8057D88: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8057D8A: cyc -= 2; r4 = ldr16(r5 + 8);
L_8057D8C: cyc -= 2; SUBS(r0, r0, r4);
L_8057D8E: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8057D90: cyc -= 2; r1 = ldr16(r5 + 32);
L_8057D92: cyc -= 2; SUBS(r1, r1, 0xA0u);
L_8057D94: cyc -= 2; r14 = 0x8000D98u;
L_8057D96: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8057D99u; pc = t & ~1u; goto out; }
L_8057D98: cyc -= 2; r2 = 0x3000F50u;
L_8057D9A: cyc -= 2; r8_ = r2;
L_8057D9C: cyc -= 2; ADDS(r4, r4, r0);
L_8057D9E: cyc -= 2; w16(r2 + 24, r4);
L_8057DA0: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8057DA2: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8057DA4: cyc -= 2; r0 = ldr16(r5 + 6);
L_8057DA6: cyc -= 2; SUBS(r1, r1, r0);
L_8057DA8: cyc -= 2; r0 = 0x8107948u;
L_8057DAA: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_8057DAC: cyc -= 2; ADDS(r6, r6, r0);
L_8057DAE: cyc -= 2; r0 = ldr16(r6 + 0);
L_8057DB0: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8057DB2: cyc -= 2; r1 = ldr16(r5 + 30);
L_8057DB4: cyc -= 2; SUBS(r1, r1, 0xF0u);
L_8057DB6: cyc -= 2; r14 = 0x8000DBAu;
L_8057DB8: cyc -= 2; { u32 t = r14 + 366; r14 = 0x8057DBBu; pc = t & ~1u; goto out; }
L_8057DBA: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8057DBC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8057DBE: cyc -= 2; r1 &= r2; NZ(r1);
L_8057DC0: cyc -= 2; r2 = r8_;
L_8057DC2: cyc -= 2; w16(r2 + 22, r1);
L_8057DC4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8057DC6: cyc -= 2; r8_ = r3;
L_8057DC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4182(void)
{
    REGS();
    switch (pc) {
    case 0x8057DD8u: goto L_8057DD8;
    case 0x8057DDAu: goto L_8057DDA;
    case 0x8057DDCu: goto L_8057DDC;
    case 0x8057DDEu: goto L_8057DDE;
    case 0x8057DE0u: goto L_8057DE0;
    case 0x8057DE2u: goto L_8057DE2;
    case 0x8057DE4u: goto L_8057DE4;
    case 0x8057DE6u: goto L_8057DE6;
    case 0x8057DE8u: goto L_8057DE8;
    case 0x8057DEAu: goto L_8057DEA;
    case 0x8057DECu: goto L_8057DEC;
    case 0x8057DEEu: goto L_8057DEE;
    case 0x8057DF0u: goto L_8057DF0;
    case 0x8057DF2u: goto L_8057DF2;
    case 0x8057DF4u: goto L_8057DF4;
    case 0x8057DF6u: goto L_8057DF6;
    case 0x8057DF8u: goto L_8057DF8;
    case 0x8057DFAu: goto L_8057DFA;
    case 0x8057DFCu: goto L_8057DFC;
    default: goto bad;
    }
L_8057DD8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057DDA: cyc -= 2; r4 = 0x20u; NZ(r4);
L_8057DDC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8057DDE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8057DE0: cyc -= 2; ADDS(r1, r1, r0);
L_8057DE2: cyc -= 2; r3 = 0x40000D4u;
L_8057DE4: cyc -= 2; r6 = 0x80000020u;
L_8057DE6: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8057DE8: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8057DEA: cyc -= 2; w32(r3 + 0, r1);
L_8057DEC: cyc -= 2; w32(r3 + 4, r2);
L_8057DEE: cyc -= 2; w32(r3 + 8, r6);
L_8057DF0: cyc -= 2; r0 = ldr32(r3 + 8);
L_8057DF2: cyc -= 2; ADDS(r1, r1, r5);
L_8057DF4: cyc -= 2; ADDS(r2, r2, 0x40u);
L_8057DF6: cyc -= 2; SUBS(r4, r4, 0x1u);
L_8057DF8: cyc -= 2; CMP(r4, 0x0u);
L_8057DFA: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8057DEAu; goto out; } goto L_8057DEA; }
L_8057DFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057DFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4183(void)
{
    REGS();
    switch (pc) {
    case 0x8057E08u: goto L_8057E08;
    case 0x8057E0Au: goto L_8057E0A;
    case 0x8057E0Cu: goto L_8057E0C;
    case 0x8057E0Eu: goto L_8057E0E;
    case 0x8057E10u: goto L_8057E10;
    case 0x8057E12u: goto L_8057E12;
    case 0x8057E14u: goto L_8057E14;
    case 0x8057E16u: goto L_8057E16;
    case 0x8057E18u: goto L_8057E18;
    case 0x8057E1Au: goto L_8057E1A;
    case 0x8057E1Cu: goto L_8057E1C;
    case 0x8057E1Eu: goto L_8057E1E;
    case 0x8057E20u: goto L_8057E20;
    case 0x8057E22u: goto L_8057E22;
    case 0x8057E24u: goto L_8057E24;
    case 0x8057E26u: goto L_8057E26;
    case 0x8057E28u: goto L_8057E28;
    case 0x8057E2Au: goto L_8057E2A;
    default: goto bad;
    }
L_8057E08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8057E0A: cyc -= 2; r4 = 0x2002F00u;
L_8057E0C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8057E0E: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8057E10: cyc -= 2; ADDS(r5, r4, r0);
L_8057E12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057E14: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8057E16: cyc -= 2; r14 = 0x8057E1Au;
L_8057E18: cyc -= 2; { u32 t = r14 + 22; r14 = 0x8057E1Bu; pc = t & ~1u; goto out; }
L_8057E1A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8057E1C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8057E1E: cyc -= 2; ADDS(r4, r4, r0);
L_8057E20: cyc -= 2; ADDS(r5, r5, 0x40u);
L_8057E22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057E24: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8057E26: cyc -= 2; r14 = 0x8057E2Au;
L_8057E28: cyc -= 2; { u32 t = r14 + 6; r14 = 0x8057E2Bu; pc = t & ~1u; goto out; }
L_8057E2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4184(void)
{
    REGS();
    switch (pc) {
    case 0x8057E30u: goto L_8057E30;
    case 0x8057E32u: goto L_8057E32;
    case 0x8057E34u: goto L_8057E34;
    case 0x8057E36u: goto L_8057E36;
    case 0x8057E38u: goto L_8057E38;
    case 0x8057E3Au: goto L_8057E3A;
    case 0x8057E3Cu: goto L_8057E3C;
    case 0x8057E3Eu: goto L_8057E3E;
    case 0x8057E40u: goto L_8057E40;
    case 0x8057E42u: goto L_8057E42;
    case 0x8057E44u: goto L_8057E44;
    case 0x8057E46u: goto L_8057E46;
    case 0x8057E48u: goto L_8057E48;
    case 0x8057E4Au: goto L_8057E4A;
    case 0x8057E4Cu: goto L_8057E4C;
    case 0x8057E4Eu: goto L_8057E4E;
    case 0x8057E50u: goto L_8057E50;
    default: goto bad;
    }
L_8057E30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057E32: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8057E34: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8057E36: cyc -= 2; r2 = 0x40000D4u;
L_8057E38: cyc -= 2; r6 = 0x80000020u;
L_8057E3A: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8057E3C: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8057E3E: cyc -= 2; w32(r2 + 0, r3);
L_8057E40: cyc -= 2; w32(r2 + 4, r1);
L_8057E42: cyc -= 2; w32(r2 + 8, r6);
L_8057E44: cyc -= 2; r0 = ldr32(r2 + 8);
L_8057E46: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8057E48: cyc -= 2; ADDS(r3, r3, 0x40u);
L_8057E4A: cyc -= 2; ADDS(r1, r1, r5);
L_8057E4C: cyc -= 2; CMP(r4, 0x1Fu);
L_8057E4E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057E3Eu; goto out; } goto L_8057E3E; }
L_8057E50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4185(void)
{
    REGS();
    switch (pc) {
    case 0x8057E5Cu: goto L_8057E5C;
    case 0x8057E5Eu: goto L_8057E5E;
    case 0x8057E60u: goto L_8057E60;
    case 0x8057E62u: goto L_8057E62;
    case 0x8057E64u: goto L_8057E64;
    case 0x8057E66u: goto L_8057E66;
    case 0x8057E68u: goto L_8057E68;
    case 0x8057E6Au: goto L_8057E6A;
    case 0x8057E6Cu: goto L_8057E6C;
    case 0x8057E6Eu: goto L_8057E6E;
    case 0x8057E70u: goto L_8057E70;
    case 0x8057E72u: goto L_8057E72;
    case 0x8057E74u: goto L_8057E74;
    case 0x8057E76u: goto L_8057E76;
    case 0x8057E78u: goto L_8057E78;
    case 0x8057E7Au: goto L_8057E7A;
    case 0x8057E7Cu: goto L_8057E7C;
    case 0x8057E7Eu: goto L_8057E7E;
    case 0x8057E80u: goto L_8057E80;
    case 0x8057E82u: goto L_8057E82;
    case 0x8057E84u: goto L_8057E84;
    case 0x8057E86u: goto L_8057E86;
    case 0x8057E88u: goto L_8057E88;
    case 0x8057E8Au: goto L_8057E8A;
    case 0x8057E8Cu: goto L_8057E8C;
    case 0x8057E8Eu: goto L_8057E8E;
    case 0x8057E90u: goto L_8057E90;
    case 0x8057E92u: goto L_8057E92;
    case 0x8057E94u: goto L_8057E94;
    case 0x8057E96u: goto L_8057E96;
    case 0x8057E98u: goto L_8057E98;
    case 0x8057E9Au: goto L_8057E9A;
    case 0x8057E9Cu: goto L_8057E9C;
    case 0x8057E9Eu: goto L_8057E9E;
    case 0x8057EA0u: goto L_8057EA0;
    case 0x8057EA2u: goto L_8057EA2;
    default: goto bad;
    }
L_8057E5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8057E5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057E60: cyc -= 2; r1 = 0x200B650u;
L_8057E62: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8057E64: cyc -= 2; w32(r1 + 0, r0);
L_8057E66: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057E68: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8057E6A: cyc -= 2; r14 = 0x801CE6Eu;
L_8057E6C: cyc -= 2; { u32 t = r14 + 2270; r14 = 0x8057E6Fu; pc = t & ~1u; goto out; }
L_8057E6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057E70: cyc -= 2; ADDS(r0, r0, 0x36u);
L_8057E72: cyc -= 2; r14 = 0x801CE76u;
L_8057E74: cyc -= 2; { u32 t = r14 + 2478; r14 = 0x8057E77u; pc = t & ~1u; goto out; }
L_8057E76: cyc -= 2; r14 = 0x8056E7Au;
L_8057E78: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8057E7Bu; pc = t & ~1u; goto out; }
L_8057E7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057E7C: cyc -= 2; r14 = 0x8056E80u;
L_8057E7E: cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8057E81u; pc = t & ~1u; goto out; }
L_8057E80: cyc -= 2; r1 = 0x2006F00u;
L_8057E82: cyc -= 2; r4 = 0x2001A40u;
L_8057E84: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8057E86: cyc -= 2; r14 = 0x8056E8Au;
L_8057E88: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8057E8Bu; pc = t & ~1u; goto out; }
L_8057E8A: cyc -= 2; r1 = 0x3000F50u;
L_8057E8C: cyc -= 2; r0 = 0x1D47u;
L_8057E8E: cyc -= 2; w16(r1 + 20, r0);
L_8057E90: cyc -= 2; w32(r1 + 28, r4);
L_8057E92: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057E94: cyc -= 2; w16(r1 + 26, r0);
L_8057E96: cyc -= 2; r2 = ldr16(r1 + 0);
L_8057E98: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8057E9A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8057E9C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8057E9E: cyc -= 2; r0 |= r2; NZ(r0);
L_8057EA0: cyc -= 2; w16(r1 + 0, r0);
L_8057EA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057EA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4186(void)
{
    REGS();
    switch (pc) {
    case 0x8057EB8u: goto L_8057EB8;
    case 0x8057EBAu: goto L_8057EBA;
    case 0x8057EBCu: goto L_8057EBC;
    case 0x8057EBEu: goto L_8057EBE;
    case 0x8057EC0u: goto L_8057EC0;
    case 0x8057EC2u: goto L_8057EC2;
    case 0x8057EC4u: goto L_8057EC4;
    case 0x8057EC6u: goto L_8057EC6;
    case 0x8057EC8u: goto L_8057EC8;
    default: goto bad;
    }
L_8057EB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8057EBA: cyc -= 2; r2 = 0x8107950u;
L_8057EBC: cyc -= 2; r1 = rd8(r0 + 12);
L_8057EBE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8057EC0: cyc -= 2; ADDS(r1, r1, r2);
L_8057EC2: cyc -= 2; r1 = ldr32(r1 + 0);
L_8057EC4: cyc -= 2; r14 = 0x8000EC8u;
L_8057EC6: cyc -= 2; { u32 t = r14 + 116; r14 = 0x8057EC9u; pc = t & ~1u; goto out; }
L_8057EC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057ECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4187(void)
{
    REGS();
    switch (pc) {
    case 0x8057ED0u: goto L_8057ED0;
    case 0x8057ED2u: goto L_8057ED2;
    case 0x8057ED4u: goto L_8057ED4;
    case 0x8057ED6u: goto L_8057ED6;
    case 0x8057ED8u: goto L_8057ED8;
    case 0x8057EDAu: goto L_8057EDA;
    case 0x8057EDCu: goto L_8057EDC;
    case 0x8057EDEu: goto L_8057EDE;
    case 0x8057EE0u: goto L_8057EE0;
    case 0x8057EE2u: goto L_8057EE2;
    case 0x8057EE4u: goto L_8057EE4;
    case 0x8057EE6u: goto L_8057EE6;
    case 0x8057EE8u: goto L_8057EE8;
    case 0x8057EEAu: goto L_8057EEA;
    case 0x8057EECu: goto L_8057EEC;
    case 0x8057EEEu: goto L_8057EEE;
    case 0x8057EF0u: goto L_8057EF0;
    case 0x8057EF2u: goto L_8057EF2;
    case 0x8057EF4u: goto L_8057EF4;
    case 0x8057EF6u: goto L_8057EF6;
    case 0x8057EF8u: goto L_8057EF8;
    case 0x8057EFAu: goto L_8057EFA;
    case 0x8057EFCu: goto L_8057EFC;
    case 0x8057EFEu: goto L_8057EFE;
    case 0x8057F00u: goto L_8057F00;
    case 0x8057F02u: goto L_8057F02;
    case 0x8057F04u: goto L_8057F04;
    case 0x8057F06u: goto L_8057F06;
    case 0x8057F08u: goto L_8057F08;
    case 0x8057F0Au: goto L_8057F0A;
    case 0x8057F0Cu: goto L_8057F0C;
    case 0x8057F0Eu: goto L_8057F0E;
    case 0x8057F10u: goto L_8057F10;
    case 0x8057F12u: goto L_8057F12;
    case 0x8057F14u: goto L_8057F14;
    case 0x8057F16u: goto L_8057F16;
    case 0x8057F18u: goto L_8057F18;
    case 0x8057F1Au: goto L_8057F1A;
    case 0x8057F1Cu: goto L_8057F1C;
    case 0x8057F1Eu: goto L_8057F1E;
    case 0x8057F20u: goto L_8057F20;
    default: goto bad;
    }
L_8057ED0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8057ED2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057ED4: cyc -= 2; r0 = ldr16(r4 + 60);
L_8057ED6: cyc -= 2; r14 = 0x807BEDAu;
L_8057ED8: cyc -= 2; { u32 t = r14 + 1838; r14 = 0x8057EDBu; pc = t & ~1u; goto out; }
L_8057EDA: cyc -= 2; CMP(r0, 0x0u);
L_8057EDC: cyc -= 2; if (fz) goto L_8057EE2;
L_8057EDE: cyc -= 2; r14 = 0x805DEE2u;
L_8057EE0: cyc -= 2; { u32 t = r14 + 806; r14 = 0x8057EE3u; pc = t & ~1u; goto out; }
L_8057EE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057EE4: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8057EE6: cyc -= 2; r1 = rd8(r0 + 0);
L_8057EE8: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8057EEA: cyc -= 2; w16(r4 + 36, r1);
L_8057EEC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8057EEE: cyc -= 2; r2 = rd8(r0 + 0);
L_8057EF0: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8057EF2: cyc -= 2; w16(r4 + 38, r2);
L_8057EF4: cyc -= 2; SUBS(r0, r0, 0x3u);
L_8057EF6: cyc -= 2; r0 = rd8(r0 + 0);
L_8057EF8: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8057EFA: cyc -= 2; ADDS(r1, r1, r0);
L_8057EFC: cyc -= 2; w16(r4 + 32, r1);
L_8057EFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057F00: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8057F02: cyc -= 2; r0 = rd8(r0 + 0);
L_8057F04: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8057F06: cyc -= 2; ADDS(r2, r2, r0);
L_8057F08: cyc -= 2; w16(r4 + 34, r2);
L_8057F0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057F0C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8057F0E: cyc -= 2; r14 = 0x805CF12u;
L_8057F10: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x8057F13u; pc = t & ~1u; goto out; }
L_8057F12: cyc -= 2; r0 = ldr16(r4 + 62);
L_8057F14: cyc -= 2; CMP(r0, 0x0u);
L_8057F16: cyc -= 2; if (!fz) goto L_8057F1C;
L_8057F18: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8057F1A: cyc -= 2; goto L_8057F1E;
L_8057F1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057F1E: cyc -= 2; w8(r4 + 12, r0);
L_8057F20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057F22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4188(void)
{
    REGS();
    switch (pc) {
    case 0x8057F24u: goto L_8057F24;
    case 0x8057F26u: goto L_8057F26;
    case 0x8057F28u: goto L_8057F28;
    case 0x8057F2Au: goto L_8057F2A;
    case 0x8057F2Cu: goto L_8057F2C;
    case 0x8057F2Eu: goto L_8057F2E;
    case 0x8057F30u: goto L_8057F30;
    case 0x8057F32u: goto L_8057F32;
    case 0x8057F34u: goto L_8057F34;
    case 0x8057F36u: goto L_8057F36;
    case 0x8057F38u: goto L_8057F38;
    case 0x8057F3Au: goto L_8057F3A;
    case 0x8057F3Cu: goto L_8057F3C;
    default: goto bad;
    }
L_8057F24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8057F26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057F28: cyc -= 2; r0 = ldr16(r4 + 62);
L_8057F2A: cyc -= 2; r14 = 0x807BF2Eu;
L_8057F2C: cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8057F2Fu; pc = t & ~1u; goto out; }
L_8057F2E: cyc -= 2; CMP(r0, 0x0u);
L_8057F30: cyc -= 2; if (fz) goto L_8057F3C;
L_8057F32: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8057F34: cyc -= 2; w8(r4 + 12, r0);
L_8057F36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057F38: cyc -= 2; r14 = 0x8057F3Cu;
L_8057F3A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8057F3Du; pc = t & ~1u; goto out; }
L_8057F3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057F3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4189(void)
{
    REGS();
    switch (pc) {
    case 0x8057F40u: goto L_8057F40;
    case 0x8057F42u: goto L_8057F42;
    case 0x8057F44u: goto L_8057F44;
    case 0x8057F46u: goto L_8057F46;
    case 0x8057F48u: goto L_8057F48;
    case 0x8057F4Au: goto L_8057F4A;
    case 0x8057F4Cu: goto L_8057F4C;
    case 0x8057F4Eu: goto L_8057F4E;
    case 0x8057F50u: goto L_8057F50;
    case 0x8057F52u: goto L_8057F52;
    case 0x8057F54u: goto L_8057F54;
    case 0x8057F56u: goto L_8057F56;
    case 0x8057F58u: goto L_8057F58;
    case 0x8057F5Au: goto L_8057F5A;
    case 0x8057F5Cu: goto L_8057F5C;
    case 0x8057F5Eu: goto L_8057F5E;
    case 0x8057F60u: goto L_8057F60;
    case 0x8057F62u: goto L_8057F62;
    case 0x8057F64u: goto L_8057F64;
    case 0x8057F66u: goto L_8057F66;
    case 0x8057F68u: goto L_8057F68;
    case 0x8057F6Au: goto L_8057F6A;
    case 0x8057F6Cu: goto L_8057F6C;
    case 0x8057F6Eu: goto L_8057F6E;
    case 0x8057F70u: goto L_8057F70;
    case 0x8057F72u: goto L_8057F72;
    default: goto bad;
    }
L_8057F40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8057F42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8057F44: cyc -= 2; r6 = 0x3003F80u;
L_8057F46: cyc -= 2; r5 = ldr32(r6 + 48);
L_8057F48: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8057F4A: cyc -= 2; r5 &= r0; NZ(r5);
L_8057F4C: cyc -= 2; CMP(r5, 0x0u);
L_8057F4E: cyc -= 2; if (!fz) { pc = 0x8057FC0u; goto out; }
L_8057F50: cyc -= 2; r0 = ldr16(r4 + 32);
L_8057F52: cyc -= 2; r1 = ldr16(r4 + 34);
L_8057F54: cyc -= 2; r2 = ldr16(r4 + 36);
L_8057F56: cyc -= 2; r3 = ldr16(r4 + 38);
L_8057F58: cyc -= 2; r14 = 0x8001F5Cu;
L_8057F5A: cyc -= 2; { u32 t = r14 + 2698; r14 = 0x8057F5Du; pc = t & ~1u; goto out; }
L_8057F5C: cyc -= 2; CMP(r0, 0x0u);
L_8057F5E: cyc -= 2; if (fz) { pc = 0x8057FC0u; goto out; }
L_8057F60: cyc -= 2; r0 = rd8(r4 + 10);
L_8057F62: cyc -= 2; CMP(r0, 0x1u);
L_8057F64: cyc -= 2; if (fz) { pc = 0x8057FC0u; goto out; }
L_8057F66: cyc -= 2; CMP(r0, 0x1u);
L_8057F68: cyc -= 2; if (fz || fn != fv) { pc = 0x8057F88u; goto out; }
L_8057F6A: cyc -= 2; CMP(r0, 0x2u);
L_8057F6C: cyc -= 2; if (fz) { pc = 0x8057F78u; goto out; }
L_8057F6E: cyc -= 2; CMP(r0, 0x3u);
L_8057F70: cyc -= 2; if (fz) { pc = 0x8057FB4u; goto out; }
L_8057F72: cyc -= 2; { pc = 0x8057F88u; goto out; }
    pc = 0x8057F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4190(void)
{
    REGS();
    switch (pc) {
    case 0x8057F78u: goto L_8057F78;
    case 0x8057F7Au: goto L_8057F7A;
    case 0x8057F7Cu: goto L_8057F7C;
    case 0x8057F7Eu: goto L_8057F7E;
    case 0x8057F80u: goto L_8057F80;
    case 0x8057F82u: goto L_8057F82;
    case 0x8057F84u: goto L_8057F84;
    case 0x8057F86u: goto L_8057F86;
    case 0x8057F88u: goto L_8057F88;
    case 0x8057F8Au: goto L_8057F8A;
    case 0x8057F8Cu: goto L_8057F8C;
    case 0x8057F8Eu: goto L_8057F8E;
    case 0x8057F90u: goto L_8057F90;
    case 0x8057F92u: goto L_8057F92;
    case 0x8057F94u: goto L_8057F94;
    case 0x8057F96u: goto L_8057F96;
    case 0x8057F98u: goto L_8057F98;
    case 0x8057F9Au: goto L_8057F9A;
    case 0x8057F9Cu: goto L_8057F9C;
    case 0x8057F9Eu: goto L_8057F9E;
    case 0x8057FA0u: goto L_8057FA0;
    case 0x8057FA2u: goto L_8057FA2;
    case 0x8057FA4u: goto L_8057FA4;
    case 0x8057FA6u: goto L_8057FA6;
    case 0x8057FA8u: goto L_8057FA8;
    case 0x8057FAAu: goto L_8057FAA;
    case 0x8057FACu: goto L_8057FAC;
    case 0x8057FAEu: goto L_8057FAE;
    case 0x8057FB0u: goto L_8057FB0;
    case 0x8057FB2u: goto L_8057FB2;
    case 0x8057FB4u: goto L_8057FB4;
    case 0x8057FB6u: goto L_8057FB6;
    case 0x8057FB8u: goto L_8057FB8;
    case 0x8057FBAu: goto L_8057FBA;
    case 0x8057FBCu: goto L_8057FBC;
    case 0x8057FBEu: goto L_8057FBE;
    case 0x8057FC0u: goto L_8057FC0;
    default: goto bad;
    }
L_8057F78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057F7A: cyc -= 2; r14 = 0x8057F7Eu;
L_8057F7C: cyc -= 2; { u32 t = r14 + 406; r14 = 0x8057F7Fu; pc = t & ~1u; goto out; }
L_8057F7E: cyc -= 2; r0 = ldr32(r6 + 48);
L_8057F80: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8057F82: cyc -= 2; r0 &= r1; NZ(r0);
L_8057F84: cyc -= 2; CMP(r0, 0x0u);
L_8057F86: cyc -= 2; if (fz) goto L_8057FC0;
L_8057F88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057F8A: cyc -= 2; r14 = 0x8057F8Eu;
L_8057F8C: cyc -= 2; { u32 t = r14 + 390; r14 = 0x8057F8Fu; pc = t & ~1u; goto out; }
L_8057F8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8057F90: cyc -= 2; r14 = 0x8057F94u;
L_8057F92: cyc -= 2; { u32 t = r14 + 48; r14 = 0x8057F95u; pc = t & ~1u; goto out; }
L_8057F94: cyc -= 2; CMP(r0, 0x0u);
L_8057F96: cyc -= 2; if (fz) goto L_8057FC0;
L_8057F98: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8057F9A: cyc -= 2; r14 = 0x8077F9Eu;
L_8057F9C: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8057F9Fu; pc = t & ~1u; goto out; }
L_8057F9E: cyc -= 2; r14 = 0x8077FA2u;
L_8057FA0: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8057FA3u; pc = t & ~1u; goto out; }
L_8057FA2: cyc -= 2; r14 = 0x805DFA6u;
L_8057FA4: cyc -= 2; { u32 t = r14 + 38; r14 = 0x8057FA7u; pc = t & ~1u; goto out; }
L_8057FA6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8057FA8: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8057FAA: cyc -= 2; w8(r4 + 12, r1);
L_8057FAC: cyc -= 2; w8(r4 + 13, r0);
L_8057FAE: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8057FB0: cyc -= 2; w8(r4 + 14, r0);
L_8057FB2: cyc -= 2; goto L_8057FC0;
L_8057FB4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8057FB6: cyc -= 2; w8(r4 + 12, r0);
L_8057FB8: cyc -= 2; w8(r4 + 13, r5);
L_8057FBA: cyc -= 2; r0 = ldr16(r4 + 54);
L_8057FBC: cyc -= 2; r14 = 0x8017FC0u;
L_8057FBE: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8057FC1u; pc = t & ~1u; goto out; }
L_8057FC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057FC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4191(void)
{
    REGS();
    switch (pc) {
    case 0x8057FC4u: goto L_8057FC4;
    case 0x8057FC6u: goto L_8057FC6;
    case 0x8057FC8u: goto L_8057FC8;
    case 0x8057FCAu: goto L_8057FCA;
    case 0x8057FCCu: goto L_8057FCC;
    case 0x8057FCEu: goto L_8057FCE;
    case 0x8057FD0u: goto L_8057FD0;
    case 0x8057FD2u: goto L_8057FD2;
    case 0x8057FD4u: goto L_8057FD4;
    case 0x8057FD6u: goto L_8057FD6;
    case 0x8057FD8u: goto L_8057FD8;
    case 0x8057FDAu: goto L_8057FDA;
    default: goto bad;
    }
L_8057FC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8057FC6: cyc -= 2; r0 = 0x3003F80u;
L_8057FC8: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8057FCA: cyc -= 2; r0 = rd8(r0 + 0);
L_8057FCC: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8057FCE: cyc -= 2; CMP(r0, 0x17u);
L_8057FD0: cyc -= 2; if (fc && !fz) { pc = 0x8058048u; goto out; }
L_8057FD2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8057FD4: cyc -= 2; r1 = 0x8057FE4u;
L_8057FD6: cyc -= 2; ADDS(r0, r0, r1);
L_8057FD8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8057FDA: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8057FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4192(void)
{
    REGS();
    switch (pc) {
    case 0x8058044u: goto L_8058044;
    case 0x8058046u: goto L_8058046;
    case 0x8058048u: goto L_8058048;
    case 0x805804Au: goto L_805804A;
    case 0x805804Cu: goto L_805804C;
    case 0x805804Eu: goto L_805804E;
    case 0x8058050u: goto L_8058050;
    case 0x8058052u: goto L_8058052;
    case 0x8058054u: goto L_8058054;
    case 0x8058056u: goto L_8058056;
    case 0x8058058u: goto L_8058058;
    case 0x805805Au: goto L_805805A;
    case 0x805805Cu: goto L_805805C;
    case 0x805805Eu: goto L_805805E;
    case 0x8058060u: goto L_8058060;
    case 0x8058062u: goto L_8058062;
    case 0x8058064u: goto L_8058064;
    case 0x8058066u: goto L_8058066;
    case 0x8058068u: goto L_8058068;
    case 0x805806Au: goto L_805806A;
    case 0x805806Cu: goto L_805806C;
    case 0x805806Eu: goto L_805806E;
    case 0x8058070u: goto L_8058070;
    case 0x8058072u: goto L_8058072;
    case 0x8058074u: goto L_8058074;
    case 0x8058076u: goto L_8058076;
    case 0x8058078u: goto L_8058078;
    case 0x805807Au: goto L_805807A;
    case 0x805807Cu: goto L_805807C;
    case 0x805807Eu: goto L_805807E;
    case 0x8058080u: goto L_8058080;
    case 0x8058082u: goto L_8058082;
    case 0x8058084u: goto L_8058084;
    case 0x8058086u: goto L_8058086;
    case 0x8058088u: goto L_8058088;
    case 0x805808Au: goto L_805808A;
    case 0x805808Cu: goto L_805808C;
    case 0x805808Eu: goto L_805808E;
    case 0x8058090u: goto L_8058090;
    case 0x8058092u: goto L_8058092;
    case 0x8058094u: goto L_8058094;
    case 0x8058096u: goto L_8058096;
    case 0x8058098u: goto L_8058098;
    default: goto bad;
    }
L_8058044: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058046: cyc -= 2; goto L_805804A;
L_8058048: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805804A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805804C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805804E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058050: cyc -= 2; r0 = rd8(r4 + 13);
L_8058052: cyc -= 2; CMP(r0, 0x1u);
L_8058054: cyc -= 2; if (fz) goto L_805806A;
L_8058056: cyc -= 2; CMP(r0, 0x1u);
L_8058058: cyc -= 2; if (!fz && fn == fv) goto L_8058060;
L_805805A: cyc -= 2; CMP(r0, 0x0u);
L_805805C: cyc -= 2; if (fz) { pc = 0x80580A8u; goto out; }
L_805805E: cyc -= 2; { pc = 0x80580DEu; goto out; }
L_8058060: cyc -= 2; CMP(r0, 0x2u);
L_8058062: cyc -= 2; if (fz) { pc = 0x80580A8u; goto out; }
L_8058064: cyc -= 2; CMP(r0, 0x3u);
L_8058066: cyc -= 2; if (fz) { pc = 0x80580BCu; goto out; }
L_8058068: cyc -= 2; { pc = 0x80580DEu; goto out; }
L_805806A: cyc -= 2; r2 = 0x3003F80u;
L_805806C: cyc -= 2; r0 = ldr32(r2 + 48);
L_805806E: cyc -= 2; r1 = 0x1235u;
L_8058070: cyc -= 2; r0 &= r1; NZ(r0);
L_8058072: cyc -= 2; CMP(r0, 0x0u);
L_8058074: cyc -= 2; if (!fz) { pc = 0x80580DEu; goto out; }
L_8058076: cyc -= 2; r0 = 0x3001160u;
L_8058078: cyc -= 2; r1 = 0x36u; NZ(r1);
L_805807A: cyc -= 2; r0 = ldrsh(r0 + r1);
L_805807C: cyc -= 2; CMP(r0, 0x0u);
L_805807E: cyc -= 2; if (!fz) { pc = 0x80580DEu; goto out; }
L_8058080: cyc -= 2; w8(r2 + 2, r0);
L_8058082: cyc -= 2; r0 = ldr16(r4 + 54);
L_8058084: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8058086: cyc -= 2; ADDS(r1, r1, 0x35u);
L_8058088: cyc -= 2; r1 = rd8(r1 + 0);
L_805808A: cyc -= 2; r14 = 0x807808Eu;
L_805808C: cyc -= 2; { u32 t = r14 + 1094; r14 = 0x805808Fu; pc = t & ~1u; goto out; }
L_805808E: cyc -= 2; r0 = rd8(r4 + 13);
L_8058090: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8058092: cyc -= 2; w8(r4 + 13, r0);
L_8058094: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8058096: cyc -= 2; w8(r4 + 14, r0);
L_8058098: cyc -= 2; { pc = 0x80580DEu; goto out; }
    pc = 0x805809Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4193(void)
{
    REGS();
    switch (pc) {
    case 0x80580A8u: goto L_80580A8;
    case 0x80580AAu: goto L_80580AA;
    case 0x80580ACu: goto L_80580AC;
    case 0x80580AEu: goto L_80580AE;
    case 0x80580B0u: goto L_80580B0;
    case 0x80580B2u: goto L_80580B2;
    case 0x80580B4u: goto L_80580B4;
    case 0x80580B6u: goto L_80580B6;
    case 0x80580B8u: goto L_80580B8;
    case 0x80580BAu: goto L_80580BA;
    case 0x80580BCu: goto L_80580BC;
    case 0x80580BEu: goto L_80580BE;
    case 0x80580C0u: goto L_80580C0;
    case 0x80580C2u: goto L_80580C2;
    case 0x80580C4u: goto L_80580C4;
    case 0x80580C6u: goto L_80580C6;
    case 0x80580C8u: goto L_80580C8;
    case 0x80580CAu: goto L_80580CA;
    case 0x80580CCu: goto L_80580CC;
    case 0x80580CEu: goto L_80580CE;
    case 0x80580D0u: goto L_80580D0;
    case 0x80580D2u: goto L_80580D2;
    case 0x80580D4u: goto L_80580D4;
    case 0x80580D6u: goto L_80580D6;
    case 0x80580D8u: goto L_80580D8;
    case 0x80580DAu: goto L_80580DA;
    case 0x80580DCu: goto L_80580DC;
    case 0x80580DEu: goto L_80580DE;
    default: goto bad;
    }
L_80580A8: cyc -= 2; r0 = rd8(r4 + 14);
L_80580AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80580AC: cyc -= 2; w8(r4 + 14, r0);
L_80580AE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80580B0: cyc -= 2; CMP(r0, 0x0u);
L_80580B2: cyc -= 2; if (!fz) goto L_80580DE;
L_80580B4: cyc -= 2; r0 = rd8(r4 + 13);
L_80580B6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80580B8: cyc -= 2; w8(r4 + 13, r0);
L_80580BA: cyc -= 2; goto L_80580DE;
L_80580BC: cyc -= 2; r0 = 0x3001160u;
L_80580BE: cyc -= 2; r0 = rd8(r0 + 12);
L_80580C0: cyc -= 2; CMP(r0, 0x1u);
L_80580C2: cyc -= 2; if (fz) goto L_80580C8;
L_80580C4: cyc -= 2; CMP(r0, 0x9u);
L_80580C6: cyc -= 2; if (!fz) goto L_80580DE;
L_80580C8: cyc -= 2; r0 = 0x3003F80u;
L_80580CA: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_80580CC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80580CE: cyc -= 2; w8(r0 + 0, r1);
L_80580D0: cyc -= 2; r14 = 0x805D0D4u;
L_80580D2: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x80580D5u; pc = t & ~1u; goto out; }
L_80580D4: cyc -= 2; r0 = ldr16(r4 + 60);
L_80580D6: cyc -= 2; r14 = 0x807C0DAu;
L_80580D8: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x80580DBu; pc = t & ~1u; goto out; }
L_80580DA: cyc -= 2; r14 = 0x805E0DEu;
L_80580DC: cyc -= 2; { u32 t = r14 + 298; r14 = 0x80580DFu; pc = t & ~1u; goto out; }
L_80580DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80580E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4194(void)
{
    REGS();
    switch (pc) {
    case 0x80580E8u: goto L_80580E8;
    case 0x80580EAu: goto L_80580EA;
    case 0x80580ECu: goto L_80580EC;
    case 0x80580EEu: goto L_80580EE;
    case 0x80580F0u: goto L_80580F0;
    case 0x80580F2u: goto L_80580F2;
    case 0x80580F4u: goto L_80580F4;
    case 0x80580F6u: goto L_80580F6;
    case 0x80580F8u: goto L_80580F8;
    case 0x80580FAu: goto L_80580FA;
    case 0x80580FCu: goto L_80580FC;
    case 0x80580FEu: goto L_80580FE;
    case 0x8058100u: goto L_8058100;
    case 0x8058102u: goto L_8058102;
    case 0x8058104u: goto L_8058104;
    case 0x8058106u: goto L_8058106;
    case 0x8058108u: goto L_8058108;
    case 0x805810Au: goto L_805810A;
    case 0x805810Cu: goto L_805810C;
    default: goto bad;
    }
L_80580E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80580EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80580EC: cyc -= 2; r0 = 0x2033A90u;
L_80580EE: cyc -= 2; ADDS(r0, r0, 0x28u);
L_80580F0: cyc -= 2; r0 = rd8(r0 + 0);
L_80580F2: cyc -= 2; CMP(r0, 0xFFu);
L_80580F4: cyc -= 2; if (fz) goto L_80580FA;
L_80580F6: cyc -= 2; r14 = 0x805E0FAu;
L_80580F8: cyc -= 2; { u32 t = r14 + 270; r14 = 0x80580FBu; pc = t & ~1u; goto out; }
L_80580FA: cyc -= 2; r0 = ldr16(r4 + 60);
L_80580FC: cyc -= 2; r14 = 0x807C100u;
L_80580FE: cyc -= 2; { u32 t = r14 + 1288; r14 = 0x8058101u; pc = t & ~1u; goto out; }
L_8058100: cyc -= 2; CMP(r0, 0x0u);
L_8058102: cyc -= 2; if (fz) goto L_805810C;
L_8058104: cyc -= 2; r14 = 0x8018108u;
L_8058106: cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8058109u; pc = t & ~1u; goto out; }
L_8058108: cyc -= 2; r14 = 0x805E10Cu;
L_805810A: cyc -= 2; { u32 t = r14 + 252; r14 = 0x805810Du; pc = t & ~1u; goto out; }
L_805810C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805810Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4195(void)
{
    REGS();
    switch (pc) {
    case 0x8058114u: goto L_8058114;
    case 0x8058116u: goto L_8058116;
    case 0x8058118u: goto L_8058118;
    case 0x805811Au: goto L_805811A;
    case 0x805811Cu: goto L_805811C;
    case 0x805811Eu: goto L_805811E;
    case 0x8058120u: goto L_8058120;
    case 0x8058122u: goto L_8058122;
    case 0x8058124u: goto L_8058124;
    default: goto bad;
    }
L_8058114: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058116: cyc -= 2; r0 = ldr16(r0 + 60);
L_8058118: cyc -= 2; r14 = 0x807C11Cu;
L_805811A: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x805811Du; pc = t & ~1u; goto out; }
L_805811C: cyc -= 2; CMP(r0, 0x0u);
L_805811E: cyc -= 2; if (fz) goto L_8058124;
L_8058120: cyc -= 2; r14 = 0x805E124u;
L_8058122: cyc -= 2; { u32 t = r14 + 228; r14 = 0x8058125u; pc = t & ~1u; goto out; }
L_8058124: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4196(void)
{
    REGS();
    switch (pc) {
    case 0x8058128u: goto L_8058128;
    case 0x805812Au: goto L_805812A;
    case 0x805812Cu: goto L_805812C;
    case 0x805812Eu: goto L_805812E;
    case 0x8058130u: goto L_8058130;
    case 0x8058132u: goto L_8058132;
    case 0x8058134u: goto L_8058134;
    case 0x8058136u: goto L_8058136;
    case 0x8058138u: goto L_8058138;
    default: goto bad;
    }
L_8058128: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805812A: cyc -= 2; r2 = 0x8107964u;
L_805812C: cyc -= 2; r1 = rd8(r0 + 10);
L_805812E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8058130: cyc -= 2; ADDS(r1, r1, r2);
L_8058132: cyc -= 2; r1 = ldr32(r1 + 0);
L_8058134: cyc -= 2; r14 = 0x8000138u;
L_8058136: cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8058139u; pc = t & ~1u; goto out; }
L_8058138: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805813Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4197(void)
{
    REGS();
    switch (pc) {
    case 0x8058140u: goto L_8058140;
    case 0x8058142u: goto L_8058142;
    case 0x8058144u: goto L_8058144;
    case 0x8058146u: goto L_8058146;
    case 0x8058148u: goto L_8058148;
    case 0x805814Au: goto L_805814A;
    case 0x805814Cu: goto L_805814C;
    case 0x805814Eu: goto L_805814E;
    case 0x8058150u: goto L_8058150;
    default: goto bad;
    }
L_8058140: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058142: cyc -= 2; r2 = 0x810796Cu;
L_8058144: cyc -= 2; r1 = rd8(r0 + 12);
L_8058146: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8058148: cyc -= 2; ADDS(r1, r1, r2);
L_805814A: cyc -= 2; r1 = ldr32(r1 + 0);
L_805814C: cyc -= 2; r14 = 0x8000150u;
L_805814E: cyc -= 2; { u32 t = r14 + 3564; r14 = 0x8058151u; pc = t & ~1u; goto out; }
L_8058150: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4198(void)
{
    REGS();
    switch (pc) {
    case 0x8058158u: goto L_8058158;
    case 0x805815Au: goto L_805815A;
    case 0x805815Cu: goto L_805815C;
    case 0x805815Eu: goto L_805815E;
    case 0x8058160u: goto L_8058160;
    case 0x8058162u: goto L_8058162;
    case 0x8058164u: goto L_8058164;
    case 0x8058166u: goto L_8058166;
    case 0x8058168u: goto L_8058168;
    case 0x805816Au: goto L_805816A;
    case 0x805816Cu: goto L_805816C;
    case 0x805816Eu: goto L_805816E;
    case 0x8058170u: goto L_8058170;
    case 0x8058172u: goto L_8058172;
    case 0x8058174u: goto L_8058174;
    case 0x8058176u: goto L_8058176;
    case 0x8058178u: goto L_8058178;
    case 0x805817Au: goto L_805817A;
    case 0x805817Cu: goto L_805817C;
    case 0x805817Eu: goto L_805817E;
    case 0x8058180u: goto L_8058180;
    case 0x8058182u: goto L_8058182;
    case 0x8058184u: goto L_8058184;
    default: goto bad;
    }
L_8058158: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805815A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805815C: cyc -= 2; r0 = ldr16(r4 + 62);
L_805815E: cyc -= 2; r14 = 0x807C162u;
L_8058160: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8058163u; pc = t & ~1u; goto out; }
L_8058162: cyc -= 2; CMP(r0, 0x0u);
L_8058164: cyc -= 2; if (!fz) goto L_8058180;
L_8058166: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058168: cyc -= 2; w8(r4 + 12, r0);
L_805816A: cyc -= 2; r0 = ldr16(r4 + 60);
L_805816C: cyc -= 2; CMP(r0, 0x0u);
L_805816E: cyc -= 2; if (!fz) goto L_8058176;
L_8058170: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058172: cyc -= 2; r14 = 0x8058176u;
L_8058174: cyc -= 2; { u32 t = r14 + 174; r14 = 0x8058177u; pc = t & ~1u; goto out; }
L_8058176: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058178: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805817A: cyc -= 2; r14 = 0x805D17Eu;
L_805817C: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x805817Fu; pc = t & ~1u; goto out; }
L_805817E: cyc -= 2; goto L_8058184;
L_8058180: cyc -= 2; r14 = 0x805E184u;
L_8058182: cyc -= 2; { u32 t = r14 + 132; r14 = 0x8058185u; pc = t & ~1u; goto out; }
L_8058184: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4199(void)
{
    REGS();
    switch (pc) {
    case 0x8058188u: goto L_8058188;
    case 0x805818Au: goto L_805818A;
    case 0x805818Cu: goto L_805818C;
    case 0x805818Eu: goto L_805818E;
    case 0x8058190u: goto L_8058190;
    case 0x8058192u: goto L_8058192;
    case 0x8058194u: goto L_8058194;
    case 0x8058196u: goto L_8058196;
    case 0x8058198u: goto L_8058198;
    case 0x805819Au: goto L_805819A;
    case 0x805819Cu: goto L_805819C;
    case 0x805819Eu: goto L_805819E;
    case 0x80581A0u: goto L_80581A0;
    case 0x80581A2u: goto L_80581A2;
    case 0x80581A4u: goto L_80581A4;
    case 0x80581A6u: goto L_80581A6;
    case 0x80581A8u: goto L_80581A8;
    case 0x80581AAu: goto L_80581AA;
    case 0x80581ACu: goto L_80581AC;
    case 0x80581AEu: goto L_80581AE;
    case 0x80581B0u: goto L_80581B0;
    case 0x80581B2u: goto L_80581B2;
    case 0x80581B4u: goto L_80581B4;
    case 0x80581B6u: goto L_80581B6;
    case 0x80581B8u: goto L_80581B8;
    case 0x80581BAu: goto L_80581BA;
    case 0x80581BCu: goto L_80581BC;
    case 0x80581BEu: goto L_80581BE;
    case 0x80581C0u: goto L_80581C0;
    case 0x80581C2u: goto L_80581C2;
    case 0x80581C4u: goto L_80581C4;
    case 0x80581C6u: goto L_80581C6;
    case 0x80581C8u: goto L_80581C8;
    case 0x80581CAu: goto L_80581CA;
    case 0x80581CCu: goto L_80581CC;
    case 0x80581CEu: goto L_80581CE;
    case 0x80581D0u: goto L_80581D0;
    default: goto bad;
    }
L_8058188: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805818A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805818C: cyc -= 2; r0 = ldr16(r4 + 60);
L_805818E: cyc -= 2; r14 = 0x807C192u;
L_8058190: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x8058193u; pc = t & ~1u; goto out; }
L_8058192: cyc -= 2; CMP(r0, 0x0u);
L_8058194: cyc -= 2; if (fz) goto L_80581D0;
L_8058196: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058198: cyc -= 2; r14 = 0x805819Cu;
L_805819A: cyc -= 2; { u32 t = r14 + 136; r14 = 0x805819Du; pc = t & ~1u; goto out; }
L_805819C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805819E: cyc -= 2; ADDS(r0, r0, 0x35u);
L_80581A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80581A2: cyc -= 2; CMP(r0, 0x0u);
L_80581A4: cyc -= 2; if (!fz) goto L_80581CA;
L_80581A6: cyc -= 2; r1 = 0x2034350u;
L_80581A8: cyc -= 2; r0 = rd8(r1 + 9);
L_80581AA: cyc -= 2; r3 = 0x33u; NZ(r3);
L_80581AC: cyc -= 2; CMP(r0, 0x0u);
L_80581AE: cyc -= 2; if (fz) goto L_80581B2;
L_80581B0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80581B2: cyc -= 2; r0 = 0x2033A90u;
L_80581B4: cyc -= 2; r1 = 0x86u; NZ(r1);
L_80581B6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80581B8: cyc -= 2; ADDS(r0, r0, r1);
L_80581BA: cyc -= 2; r2 = ldr32(r0 + 0);
L_80581BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80581BE: cyc -= 2; ADDS(r1, r1, 0x20u);
L_80581C0: cyc -= 2; w8(r1 + 0, r2);
L_80581C2: cyc -= 2; w32(r0 + 0, r3);
L_80581C4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80581C6: cyc -= 2; r14 = 0x80A21CAu;
L_80581C8: cyc -= 2; { u32 t = r14 + 2230; r14 = 0x80581CBu; pc = t & ~1u; goto out; }
L_80581CA: cyc -= 2; r0 = 0xB0Fu;
L_80581CC: cyc -= 2; r14 = 0x80181D0u;
L_80581CE: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x80581D1u; pc = t & ~1u; goto out; }
L_80581D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80581D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4200(void)
{
    REGS();
    switch (pc) {
    case 0x80581E0u: goto L_80581E0;
    case 0x80581E2u: goto L_80581E2;
    case 0x80581E4u: goto L_80581E4;
    case 0x80581E6u: goto L_80581E6;
    case 0x80581E8u: goto L_80581E8;
    case 0x80581EAu: goto L_80581EA;
    case 0x80581ECu: goto L_80581EC;
    case 0x80581EEu: goto L_80581EE;
    case 0x80581F0u: goto L_80581F0;
    case 0x80581F2u: goto L_80581F2;
    case 0x80581F4u: goto L_80581F4;
    case 0x80581F6u: goto L_80581F6;
    case 0x80581F8u: goto L_80581F8;
    case 0x80581FAu: goto L_80581FA;
    case 0x80581FCu: goto L_80581FC;
    case 0x80581FEu: goto L_80581FE;
    case 0x8058200u: goto L_8058200;
    case 0x8058202u: goto L_8058202;
    case 0x8058204u: goto L_8058204;
    case 0x8058206u: goto L_8058206;
    case 0x8058208u: goto L_8058208;
    case 0x805820Au: goto L_805820A;
    case 0x805820Cu: goto L_805820C;
    case 0x805820Eu: goto L_805820E;
    case 0x8058210u: goto L_8058210;
    case 0x8058212u: goto L_8058212;
    case 0x8058214u: goto L_8058214;
    case 0x8058216u: goto L_8058216;
    case 0x8058218u: goto L_8058218;
    case 0x805821Au: goto L_805821A;
    case 0x805821Cu: goto L_805821C;
    default: goto bad;
    }
L_80581E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80581E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80581E4: cyc -= 2; r0 = rd8(r4 + 14);
L_80581E6: cyc -= 2; CMP(r0, 0x0u);
L_80581E8: cyc -= 2; if (!fz) goto L_805821C;
L_80581EA: cyc -= 2; r0 = ldr16(r4 + 62);
L_80581EC: cyc -= 2; r14 = 0x807C1F0u;
L_80581EE: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80581F1u; pc = t & ~1u; goto out; }
L_80581F0: cyc -= 2; r0 = ldr16(r4 + 60);
L_80581F2: cyc -= 2; CMP(r0, 0x0u);
L_80581F4: cyc -= 2; if (fz) goto L_8058218;
L_80581F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80581F8: cyc -= 2; ADDS(r0, r0, 0x35u);
L_80581FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80581FC: cyc -= 2; CMP(r0, 0x0u);
L_80581FE: cyc -= 2; if (!fz) goto L_8058218;
L_8058200: cyc -= 2; r1 = 0x2033A90u;
L_8058202: cyc -= 2; r0 = 0x86u; NZ(r0);
L_8058204: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8058206: cyc -= 2; ADDS(r1, r1, r0);
L_8058208: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805820A: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805820C: cyc -= 2; r0 = rd8(r0 + 0);
L_805820E: cyc -= 2; w32(r1 + 0, r0);
L_8058210: cyc -= 2; r14 = 0x80A2214u;
L_8058212: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8058215u; pc = t & ~1u; goto out; }
L_8058214: cyc -= 2; r14 = 0x8018218u;
L_8058216: cyc -= 2; { u32 t = r14 + 888; r14 = 0x8058219u; pc = t & ~1u; goto out; }
L_8058218: cyc -= 2; r14 = 0x805D21Cu;
L_805821A: cyc -= 2; { u32 t = r14 + 4076; r14 = 0x805821Du; pc = t & ~1u; goto out; }
L_805821C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805821Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4201(void)
{
    REGS();
    switch (pc) {
    case 0x8058224u: goto L_8058224;
    case 0x8058226u: goto L_8058226;
    case 0x8058228u: goto L_8058228;
    case 0x805822Au: goto L_805822A;
    case 0x805822Cu: goto L_805822C;
    case 0x805822Eu: goto L_805822E;
    case 0x8058230u: goto L_8058230;
    case 0x8058232u: goto L_8058232;
    case 0x8058234u: goto L_8058234;
    case 0x8058236u: goto L_8058236;
    case 0x8058238u: goto L_8058238;
    case 0x805823Au: goto L_805823A;
    case 0x805823Cu: goto L_805823C;
    case 0x805823Eu: goto L_805823E;
    case 0x8058240u: goto L_8058240;
    case 0x8058242u: goto L_8058242;
    case 0x8058244u: goto L_8058244;
    case 0x8058246u: goto L_8058246;
    case 0x8058248u: goto L_8058248;
    case 0x805824Au: goto L_805824A;
    case 0x805824Cu: goto L_805824C;
    case 0x805824Eu: goto L_805824E;
    case 0x8058250u: goto L_8058250;
    case 0x8058252u: goto L_8058252;
    case 0x8058254u: goto L_8058254;
    case 0x8058256u: goto L_8058256;
    case 0x8058258u: goto L_8058258;
    case 0x805825Au: goto L_805825A;
    case 0x805825Cu: goto L_805825C;
    case 0x805825Eu: goto L_805825E;
    case 0x8058260u: goto L_8058260;
    case 0x8058262u: goto L_8058262;
    case 0x8058264u: goto L_8058264;
    case 0x8058266u: goto L_8058266;
    case 0x8058268u: goto L_8058268;
    case 0x805826Au: goto L_805826A;
    case 0x805826Cu: goto L_805826C;
    case 0x805826Eu: goto L_805826E;
    case 0x8058270u: goto L_8058270;
    case 0x8058272u: goto L_8058272;
    case 0x8058274u: goto L_8058274;
    case 0x8058276u: goto L_8058276;
    case 0x8058278u: goto L_8058278;
    case 0x805827Au: goto L_805827A;
    case 0x805827Cu: goto L_805827C;
    case 0x805827Eu: goto L_805827E;
    case 0x8058280u: goto L_8058280;
    case 0x8058282u: goto L_8058282;
    case 0x8058284u: goto L_8058284;
    case 0x8058286u: goto L_8058286;
    case 0x8058288u: goto L_8058288;
    case 0x805828Au: goto L_805828A;
    case 0x805828Cu: goto L_805828C;
    case 0x805828Eu: goto L_805828E;
    case 0x8058290u: goto L_8058290;
    case 0x8058292u: goto L_8058292;
    case 0x8058294u: goto L_8058294;
    default: goto bad;
    }
L_8058224: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8058226: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8058228: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805822A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805822C: cyc -= 2; w8(r7 + 12, r0);
L_805822E: cyc -= 2; w8(r7 + 14, r1);
L_8058230: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8058232: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8058234: cyc -= 2; r14 = 0x8058238u;
L_8058236: cyc -= 2; { u32 t = r14 + 96; r14 = 0x8058239u; pc = t & ~1u; goto out; }
L_8058238: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805823A: cyc -= 2; CMP(r5, 0x0u);
L_805823C: cyc -= 2; if (!fz) goto L_8058242;
L_805823E: cyc -= 2; r14 = 0x805D242u;
L_8058240: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x8058243u; pc = t & ~1u; goto out; }
L_8058242: cyc -= 2; r0 = rd8(r7 + 11);
L_8058244: cyc -= 2; r14 = 0x804A248u;
L_8058246: cyc -= 2; { u32 t = r14 + 3068; r14 = 0x8058249u; pc = t & ~1u; goto out; }
L_8058248: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805824A: cyc -= 2; CMP(r4, 0x0u);
L_805824C: cyc -= 2; if (fz) goto L_8058294;
L_805824E: cyc -= 2; goto L_805828E;
L_8058250: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058252: cyc -= 2; ADDS(r4, r4, 0x10u);
L_8058254: cyc -= 2; r14 = 0x804A258u;
L_8058256: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x8058259u; pc = t & ~1u; goto out; }
L_8058258: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805825A: cyc -= 2; CMP(r3, 0x0u);
L_805825C: cyc -= 2; if (fz) goto L_805827C;
L_805825E: cyc -= 2; r0 = rd8(r3 + 8);
L_8058260: cyc -= 2; CMP(r0, 0x3u);
L_8058262: cyc -= 2; if (!fz) goto L_805827C;
L_8058264: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8058266: cyc -= 2; ADDS(r2, r2, 0x6Du);
L_8058268: cyc -= 2; r0 = rd8(r2 + 0);
L_805826A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_805826C: cyc -= 2; r1 |= r0; NZ(r1);
L_805826E: cyc -= 2; w8(r2 + 0, r1);
L_8058270: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8058272: cyc -= 2; ADDS(r6, r6, 0x1u);
L_8058274: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8058276: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8058278: cyc -= 2; r14 = 0x805827Cu;
L_805827A: cyc -= 2; { u32 t = r14 + 84; r14 = 0x805827Du; pc = t & ~1u; goto out; }
L_805827C: cyc -= 2; CMP(r6, 0x6u);
L_805827E: cyc -= 2; if (!fc || fz) goto L_805828E;
L_8058280: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8058282: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8058284: cyc -= 2; r14 = 0x8058288u;
L_8058286: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8058289u; pc = t & ~1u; goto out; }
L_8058288: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805828A: cyc -= 2; CMP(r5, 0x0u);
L_805828C: cyc -= 2; if (fz) goto L_8058294;
L_805828E: cyc -= 2; r0 = rd8(r4 + 0);
L_8058290: cyc -= 2; CMP(r0, 0xFFu);
L_8058292: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8058250u; goto out; } goto L_8058250; }
L_8058294: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4202(void)
{
    REGS();
    switch (pc) {
    case 0x8058298u: goto L_8058298;
    case 0x805829Au: goto L_805829A;
    case 0x805829Cu: goto L_805829C;
    case 0x805829Eu: goto L_805829E;
    case 0x80582A0u: goto L_80582A0;
    case 0x80582A2u: goto L_80582A2;
    case 0x80582A4u: goto L_80582A4;
    case 0x80582A6u: goto L_80582A6;
    case 0x80582A8u: goto L_80582A8;
    case 0x80582AAu: goto L_80582AA;
    case 0x80582ACu: goto L_80582AC;
    case 0x80582AEu: goto L_80582AE;
    case 0x80582B0u: goto L_80582B0;
    case 0x80582B2u: goto L_80582B2;
    case 0x80582B4u: goto L_80582B4;
    case 0x80582B6u: goto L_80582B6;
    case 0x80582B8u: goto L_80582B8;
    case 0x80582BAu: goto L_80582BA;
    case 0x80582BCu: goto L_80582BC;
    case 0x80582BEu: goto L_80582BE;
    case 0x80582C0u: goto L_80582C0;
    case 0x80582C2u: goto L_80582C2;
    case 0x80582C4u: goto L_80582C4;
    case 0x80582C6u: goto L_80582C6;
    case 0x80582C8u: goto L_80582C8;
    case 0x80582CAu: goto L_80582CA;
    case 0x80582CCu: goto L_80582CC;
    case 0x80582CEu: goto L_80582CE;
    default: goto bad;
    }
L_8058298: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805829A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805829C: cyc -= 2; r14 = 0x805E2A0u;
L_805829E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x80582A1u; pc = t & ~1u; goto out; }
L_80582A0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80582A2: cyc -= 2; CMP(r4, 0x0u);
L_80582A4: cyc -= 2; if (fz) goto L_80582CC;
L_80582A6: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80582A8: cyc -= 2; w8(r4 + 8, r0);
L_80582AA: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80582AC: cyc -= 2; w8(r4 + 9, r0);
L_80582AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80582B0: cyc -= 2; w8(r4 + 10, r0);
L_80582B2: cyc -= 2; w32(r4 + 20, r5);
L_80582B4: cyc -= 2; r0 = rd8(r5 + 14);
L_80582B6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80582B8: cyc -= 2; w8(r5 + 14, r0);
L_80582BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80582BC: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80582BE: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80582C0: cyc -= 2; r14 = 0x801D2C4u;
L_80582C2: cyc -= 2; { u32 t = r14 + 932; r14 = 0x80582C5u; pc = t & ~1u; goto out; }
L_80582C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80582C6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80582C8: cyc -= 2; r14 = 0x805E2CCu;
L_80582CA: cyc -= 2; { u32 t = r14 + 488; r14 = 0x80582CDu; pc = t & ~1u; goto out; }
L_80582CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80582CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80582D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4203(void)
{
    REGS();
    switch (pc) {
    case 0x80582D0u: goto L_80582D0;
    case 0x80582D2u: goto L_80582D2;
    case 0x80582D4u: goto L_80582D4;
    case 0x80582D6u: goto L_80582D6;
    case 0x80582D8u: goto L_80582D8;
    case 0x80582DAu: goto L_80582DA;
    case 0x80582DCu: goto L_80582DC;
    case 0x80582DEu: goto L_80582DE;
    case 0x80582E0u: goto L_80582E0;
    default: goto bad;
    }
L_80582D0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80582D2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80582D4: cyc -= 2; ADDS(r3, r3, 0x20u);
L_80582D6: cyc -= 2; ADDS(r3, r3, r2);
L_80582D8: cyc -= 2; w32(r3 + 0, r1);
L_80582DA: cyc -= 2; r1 = rd8(r0 + 14);
L_80582DC: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80582DE: cyc -= 2; w8(r0 + 14, r1);
L_80582E0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80582E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4204(void)
{
    REGS();
    switch (pc) {
    case 0x80582E4u: goto L_80582E4;
    case 0x80582E6u: goto L_80582E6;
    case 0x80582E8u: goto L_80582E8;
    case 0x80582EAu: goto L_80582EA;
    case 0x80582ECu: goto L_80582EC;
    case 0x80582EEu: goto L_80582EE;
    case 0x80582F0u: goto L_80582F0;
    case 0x80582F2u: goto L_80582F2;
    case 0x80582F4u: goto L_80582F4;
    case 0x80582F6u: goto L_80582F6;
    case 0x80582F8u: goto L_80582F8;
    case 0x80582FAu: goto L_80582FA;
    case 0x80582FCu: goto L_80582FC;
    case 0x80582FEu: goto L_80582FE;
    case 0x8058300u: goto L_8058300;
    case 0x8058302u: goto L_8058302;
    case 0x8058304u: goto L_8058304;
    case 0x8058306u: goto L_8058306;
    case 0x8058308u: goto L_8058308;
    case 0x805830Au: goto L_805830A;
    case 0x805830Cu: goto L_805830C;
    case 0x805830Eu: goto L_805830E;
    case 0x8058310u: goto L_8058310;
    case 0x8058312u: goto L_8058312;
    case 0x8058314u: goto L_8058314;
    case 0x8058316u: goto L_8058316;
    case 0x8058318u: goto L_8058318;
    case 0x805831Au: goto L_805831A;
    case 0x805831Cu: goto L_805831C;
    case 0x805831Eu: goto L_805831E;
    case 0x8058320u: goto L_8058320;
    case 0x8058322u: goto L_8058322;
    case 0x8058324u: goto L_8058324;
    case 0x8058326u: goto L_8058326;
    case 0x8058328u: goto L_8058328;
    case 0x805832Au: goto L_805832A;
    case 0x805832Cu: goto L_805832C;
    case 0x805832Eu: goto L_805832E;
    case 0x8058330u: goto L_8058330;
    case 0x8058332u: goto L_8058332;
    case 0x8058334u: goto L_8058334;
    case 0x8058336u: goto L_8058336;
    default: goto bad;
    }
L_80582E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80582E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80582E8: cyc -= 2; r0 = rd8(r4 + 12);
L_80582EA: cyc -= 2; CMP(r0, 0x0u);
L_80582EC: cyc -= 2; if (!fz) goto L_80582FA;
L_80582EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80582F0: cyc -= 2; w8(r4 + 12, r0);
L_80582F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80582F4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80582F6: cyc -= 2; r14 = 0x805D2FAu;
L_80582F8: cyc -= 2; { u32 t = r14 + 2862; r14 = 0x80582FBu; pc = t & ~1u; goto out; }
L_80582FA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80582FC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80582FE: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8058300: cyc -= 2; ADDS(r5, r5, 0x20u);
L_8058302: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8058304: cyc -= 2; ADDS(r1, r5, r0);
L_8058306: cyc -= 2; r0 = ldr32(r1 + 0);
L_8058308: cyc -= 2; CMP(r0, 0x0u);
L_805830A: cyc -= 2; if (fz) goto L_8058318;
L_805830C: cyc -= 2; r0 = ldr32(r0 + 4);
L_805830E: cyc -= 2; CMP(r0, 0x0u);
L_8058310: cyc -= 2; if (!fz) goto L_8058316;
L_8058312: cyc -= 2; w32(r1 + 0, r0);
L_8058314: cyc -= 2; goto L_8058318;
L_8058316: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8058318: cyc -= 2; ADDS(r0, r2, 0x1u);
L_805831A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805831C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_805831E: cyc -= 2; CMP(r2, 0x7u);
L_8058320: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8058302u; goto out; } goto L_8058302; }
L_8058322: cyc -= 2; CMP(r3, 0x0u);
L_8058324: cyc -= 2; if (!fz) goto L_8058336;
L_8058326: cyc -= 2; r1 = ldr32(r4 + 20);
L_8058328: cyc -= 2; r0 = rd8(r1 + 14);
L_805832A: cyc -= 2; CMP(r0, 0x0u);
L_805832C: cyc -= 2; if (fz) goto L_8058332;
L_805832E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8058330: cyc -= 2; w8(r1 + 14, r0);
L_8058332: cyc -= 2; r14 = 0x805D336u;
L_8058334: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x8058337u; pc = t & ~1u; goto out; }
L_8058336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4205(void)
{
    REGS();
    switch (pc) {
    case 0x8058338u: goto L_8058338;
    case 0x805833Au: goto L_805833A;
    case 0x805833Cu: goto L_805833C;
    case 0x805833Eu: goto L_805833E;
    case 0x8058340u: goto L_8058340;
    case 0x8058342u: goto L_8058342;
    case 0x8058344u: goto L_8058344;
    case 0x8058346u: goto L_8058346;
    case 0x8058348u: goto L_8058348;
    case 0x805834Au: goto L_805834A;
    case 0x805834Cu: goto L_805834C;
    case 0x805834Eu: goto L_805834E;
    case 0x8058350u: goto L_8058350;
    case 0x8058352u: goto L_8058352;
    case 0x8058354u: goto L_8058354;
    case 0x8058356u: goto L_8058356;
    case 0x8058358u: goto L_8058358;
    case 0x805835Au: goto L_805835A;
    case 0x805835Cu: goto L_805835C;
    case 0x805835Eu: goto L_805835E;
    case 0x8058360u: goto L_8058360;
    case 0x8058362u: goto L_8058362;
    case 0x8058364u: goto L_8058364;
    default: goto bad;
    }
L_8058338: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805833A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805833C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805833E: cyc -= 2; r6 = 0x3003DB0u;
L_8058340: cyc -= 2; r3 = ldr32(r6 + 4);
L_8058342: cyc -= 2; CMP(r3, r6);
L_8058344: cyc -= 2; if (fz) { pc = 0x8058382u; goto out; }
L_8058346: cyc -= 2; r0 = 0xFFFFu;
L_8058348: cyc -= 2; r12 = r0;
L_805834A: cyc -= 2; r7 = 0xB09u;
L_805834C: cyc -= 2; r1 = ldr16(r3 + 8);
L_805834E: cyc -= 2; r0 = r12;
L_8058350: cyc -= 2; r0 &= r1; NZ(r0);
L_8058352: cyc -= 2; CMP(r0, r7);
L_8058354: cyc -= 2; if (!fz) { pc = 0x805837Cu; goto out; }
L_8058356: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8058358: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805835A: cyc -= 2; ADDS(r1, r1, 0x20u);
L_805835C: cyc -= 2; r0 = ldr32(r1 + 0);
L_805835E: cyc -= 2; CMP(r4, r0);
L_8058360: cyc -= 2; if (!fz) { pc = 0x8058374u; goto out; }
L_8058362: cyc -= 2; w32(r1 + 0, r5);
L_8058364: cyc -= 2; { pc = 0x8058382u; goto out; }
    pc = 0x8058366u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4206(void)
{
    REGS();
    switch (pc) {
    case 0x8058374u: goto L_8058374;
    case 0x8058376u: goto L_8058376;
    case 0x8058378u: goto L_8058378;
    case 0x805837Au: goto L_805837A;
    case 0x805837Cu: goto L_805837C;
    case 0x805837Eu: goto L_805837E;
    case 0x8058380u: goto L_8058380;
    case 0x8058382u: goto L_8058382;
    case 0x8058384u: goto L_8058384;
    case 0x8058386u: goto L_8058386;
    case 0x8058388u: goto L_8058388;
    case 0x805838Au: goto L_805838A;
    case 0x805838Cu: goto L_805838C;
    case 0x805838Eu: goto L_805838E;
    case 0x8058390u: goto L_8058390;
    case 0x8058392u: goto L_8058392;
    case 0x8058394u: goto L_8058394;
    case 0x8058396u: goto L_8058396;
    case 0x8058398u: goto L_8058398;
    case 0x805839Au: goto L_805839A;
    case 0x805839Cu: goto L_805839C;
    case 0x805839Eu: goto L_805839E;
    case 0x80583A0u: goto L_80583A0;
    case 0x80583A2u: goto L_80583A2;
    case 0x80583A4u: goto L_80583A4;
    case 0x80583A6u: goto L_80583A6;
    case 0x80583A8u: goto L_80583A8;
    case 0x80583AAu: goto L_80583AA;
    case 0x80583ACu: goto L_80583AC;
    case 0x80583AEu: goto L_80583AE;
    case 0x80583B0u: goto L_80583B0;
    case 0x80583B2u: goto L_80583B2;
    case 0x80583B4u: goto L_80583B4;
    default: goto bad;
    }
L_8058374: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8058376: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8058378: cyc -= 2; CMP(r2, 0x7u);
L_805837A: cyc -= 2; if (!fc || fz) { pc = 0x805835Cu; goto out; }
L_805837C: cyc -= 2; r3 = ldr32(r3 + 4);
L_805837E: cyc -= 2; CMP(r3, r6);
L_8058380: cyc -= 2; if (!fz) { pc = 0x805834Cu; goto out; }
L_8058382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058384: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058386: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058388: cyc -= 2; r1 = 0x8107978u;
L_805838A: cyc -= 2; r0 = rd8(r4 + 12);
L_805838C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805838E: cyc -= 2; ADDS(r0, r0, r1);
L_8058390: cyc -= 2; r1 = ldr32(r0 + 0);
L_8058392: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058394: cyc -= 2; r14 = 0x8000398u;
L_8058396: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x8058399u; pc = t & ~1u; goto out; }
L_8058398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805839A: cyc -= 2; r14 = 0x805839Eu;
L_805839C: cyc -= 2; { u32 t = r14 + 866; r14 = 0x805839Fu; pc = t & ~1u; goto out; }
L_805839E: cyc -= 2; r0 = 0x3003DE4u;
L_80583A0: cyc -= 2; r1 = rd8(r0 + 0);
L_80583A2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80583A4: cyc -= 2; ADDS(r0, r0, r1);
L_80583A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80583A8: cyc -= 2; r1 = 0x2017AA0u;
L_80583AA: cyc -= 2; ADDS(r0, r0, r1);
L_80583AC: cyc -= 2; r1 = 0x4000020u;
L_80583AE: cyc -= 2; r2 = 0xA2600008u;
L_80583B0: cyc -= 2; r14 = 0x80553B4u;
L_80583B2: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x80583B5u; pc = t & ~1u; goto out; }
L_80583B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80583B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4207(void)
{
    REGS();
    switch (pc) {
    case 0x80583CCu: goto L_80583CC;
    case 0x80583CEu: goto L_80583CE;
    case 0x80583D0u: goto L_80583D0;
    case 0x80583D2u: goto L_80583D2;
    case 0x80583D4u: goto L_80583D4;
    case 0x80583D6u: goto L_80583D6;
    case 0x80583D8u: goto L_80583D8;
    case 0x80583DAu: goto L_80583DA;
    case 0x80583DCu: goto L_80583DC;
    case 0x80583DEu: goto L_80583DE;
    case 0x80583E0u: goto L_80583E0;
    case 0x80583E2u: goto L_80583E2;
    case 0x80583E4u: goto L_80583E4;
    case 0x80583E6u: goto L_80583E6;
    case 0x80583E8u: goto L_80583E8;
    case 0x80583EAu: goto L_80583EA;
    case 0x80583ECu: goto L_80583EC;
    case 0x80583EEu: goto L_80583EE;
    case 0x80583F0u: goto L_80583F0;
    case 0x80583F2u: goto L_80583F2;
    case 0x80583F4u: goto L_80583F4;
    case 0x80583F6u: goto L_80583F6;
    case 0x80583F8u: goto L_80583F8;
    default: goto bad;
    }
L_80583CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80583CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80583D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80583D2: cyc -= 2; w8(r4 + 12, r0);
L_80583D4: cyc -= 2; r0 = 0x1234u;
L_80583D6: cyc -= 2; w32(r4 + 40, r0);
L_80583D8: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80583DA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80583DC: cyc -= 2; r14 = 0x807C3E0u;
L_80583DE: cyc -= 2; { u32 t = r14 + 676; r14 = 0x80583E1u; pc = t & ~1u; goto out; }
L_80583E0: cyc -= 2; SUBS(r1, 0u, r0);
L_80583E2: cyc -= 2; r1 |= r0; NZ(r1);
L_80583E4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80583E6: cyc -= 2; w8(r4 + 14, r1);
L_80583E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80583EA: cyc -= 2; r14 = 0x80583EEu;
L_80583EC: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x80583EFu; pc = t & ~1u; goto out; }
L_80583EE: cyc -= 2; r1 = 0x805886Du;
L_80583F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80583F2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80583F4: cyc -= 2; r14 = 0x80523F8u;
L_80583F6: cyc -= 2; { u32 t = r14 + 1300; r14 = 0x80583F9u; pc = t & ~1u; goto out; }
L_80583F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80583FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4208(void)
{
    REGS();
    switch (pc) {
    case 0x8058404u: goto L_8058404;
    case 0x8058406u: goto L_8058406;
    case 0x8058408u: goto L_8058408;
    case 0x805840Au: goto L_805840A;
    case 0x805840Cu: goto L_805840C;
    case 0x805840Eu: goto L_805840E;
    case 0x8058410u: goto L_8058410;
    case 0x8058412u: goto L_8058412;
    case 0x8058414u: goto L_8058414;
    case 0x8058416u: goto L_8058416;
    case 0x8058418u: goto L_8058418;
    case 0x805841Au: goto L_805841A;
    case 0x805841Cu: goto L_805841C;
    case 0x805841Eu: goto L_805841E;
    default: goto bad;
    }
L_8058404: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058406: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058408: cyc -= 2; r14 = 0x805840Cu;
L_805840A: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x805840Du; pc = t & ~1u; goto out; }
L_805840C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805840E: cyc -= 2; r14 = 0x8058412u;
L_8058410: cyc -= 2; { u32 t = r14 + 298; r14 = 0x8058413u; pc = t & ~1u; goto out; }
L_8058412: cyc -= 2; r0 = 0x30010A0u;
L_8058414: cyc -= 2; r0 = rd8(r0 + 8);
L_8058416: cyc -= 2; CMP(r0, 0x0u);
L_8058418: cyc -= 2; if (fz) { pc = 0x8058424u; goto out; }
L_805841A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805841C: cyc -= 2; w8(r4 + 12, r0);
L_805841E: cyc -= 2; { pc = 0x805842Au; goto out; }
    pc = 0x8058420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4209(void)
{
    REGS();
    switch (pc) {
    case 0x8058424u: goto L_8058424;
    case 0x8058426u: goto L_8058426;
    case 0x8058428u: goto L_8058428;
    case 0x805842Au: goto L_805842A;
    case 0x805842Cu: goto L_805842C;
    default: goto bad;
    }
L_8058424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058426: cyc -= 2; r14 = 0x805842Au;
L_8058428: cyc -= 2; { u32 t = r14 + 6; r14 = 0x805842Bu; pc = t & ~1u; goto out; }
L_805842A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805842C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805842Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4210(void)
{
    REGS();
    switch (pc) {
    case 0x8058430u: goto L_8058430;
    case 0x8058432u: goto L_8058432;
    case 0x8058434u: goto L_8058434;
    case 0x8058436u: goto L_8058436;
    case 0x8058438u: goto L_8058438;
    case 0x805843Au: goto L_805843A;
    case 0x805843Cu: goto L_805843C;
    case 0x805843Eu: goto L_805843E;
    case 0x8058440u: goto L_8058440;
    case 0x8058442u: goto L_8058442;
    case 0x8058444u: goto L_8058444;
    case 0x8058446u: goto L_8058446;
    case 0x8058448u: goto L_8058448;
    case 0x805844Au: goto L_805844A;
    case 0x805844Cu: goto L_805844C;
    case 0x805844Eu: goto L_805844E;
    case 0x8058450u: goto L_8058450;
    case 0x8058452u: goto L_8058452;
    case 0x8058454u: goto L_8058454;
    case 0x8058456u: goto L_8058456;
    case 0x8058458u: goto L_8058458;
    case 0x805845Au: goto L_805845A;
    case 0x805845Cu: goto L_805845C;
    case 0x805845Eu: goto L_805845E;
    case 0x8058460u: goto L_8058460;
    case 0x8058462u: goto L_8058462;
    case 0x8058464u: goto L_8058464;
    case 0x8058466u: goto L_8058466;
    case 0x8058468u: goto L_8058468;
    case 0x805846Au: goto L_805846A;
    default: goto bad;
    }
L_8058430: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058432: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058434: cyc -= 2; r0 = rd8(r4 + 15);
L_8058436: cyc -= 2; CMP(r0, 0x0u);
L_8058438: cyc -= 2; if (!fz) { pc = 0x805848Au; goto out; }
L_805843A: cyc -= 2; r0 = 0x26u; NZ(r0);
L_805843C: cyc -= 2; r2 = ldrsh(r4 + r0);
L_805843E: cyc -= 2; r0 = ldr32(r4 + 40);
L_8058440: cyc -= 2; SUBS(r1, r0, r2);
L_8058442: cyc -= 2; CMP(r1, 0x0u);
L_8058444: cyc -= 2; if (fn != fv) goto L_805844C;
L_8058446: cyc -= 2; CMP(r1, 0x8u);
L_8058448: cyc -= 2; if (fc && !fz) goto L_8058452;
L_805844A: cyc -= 2; { pc = 0x80584A0u; goto out; }
L_805844C: cyc -= 2; SUBS(r0, r2, r0);
L_805844E: cyc -= 2; CMP(r0, 0x8u);
L_8058450: cyc -= 2; if (!fc || fz) { pc = 0x80584A0u; goto out; }
L_8058452: cyc -= 2; r0 = 0x1234u;
L_8058454: cyc -= 2; w32(r4 + 40, r0);
L_8058456: cyc -= 2; r2 = 0x26u; NZ(r2);
L_8058458: cyc -= 2; r1 = ldrsh(r4 + r2);
L_805845A: cyc -= 2; r0 = 0xFFFEu;
L_805845C: cyc -= 2; r1 &= r0; NZ(r1);
L_805845E: cyc -= 2; CMP(r1, 0xA0u);
L_8058460: cyc -= 2; if (fz) { pc = 0x8058478u; goto out; }
L_8058462: cyc -= 2; CMP(r1, 0xA0u);
L_8058464: cyc -= 2; if (!fz && fn == fv) { pc = 0x8058474u; goto out; }
L_8058466: cyc -= 2; CMP(r1, 0x48u);
L_8058468: cyc -= 2; if (fz) { pc = 0x8058478u; goto out; }
L_805846A: cyc -= 2; { pc = 0x80584A0u; goto out; }
    pc = 0x805846Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4211(void)
{
    REGS();
    switch (pc) {
    case 0x8058474u: goto L_8058474;
    case 0x8058476u: goto L_8058476;
    case 0x8058478u: goto L_8058478;
    case 0x805847Au: goto L_805847A;
    case 0x805847Cu: goto L_805847C;
    case 0x805847Eu: goto L_805847E;
    case 0x8058480u: goto L_8058480;
    case 0x8058482u: goto L_8058482;
    case 0x8058484u: goto L_8058484;
    case 0x8058486u: goto L_8058486;
    case 0x8058488u: goto L_8058488;
    case 0x805848Au: goto L_805848A;
    case 0x805848Cu: goto L_805848C;
    case 0x805848Eu: goto L_805848E;
    case 0x8058490u: goto L_8058490;
    case 0x8058492u: goto L_8058492;
    case 0x8058494u: goto L_8058494;
    case 0x8058496u: goto L_8058496;
    case 0x8058498u: goto L_8058498;
    case 0x805849Au: goto L_805849A;
    case 0x805849Cu: goto L_805849C;
    case 0x805849Eu: goto L_805849E;
    case 0x80584A0u: goto L_80584A0;
    case 0x80584A2u: goto L_80584A2;
    case 0x80584A4u: goto L_80584A4;
    case 0x80584A6u: goto L_80584A6;
    case 0x80584A8u: goto L_80584A8;
    case 0x80584AAu: goto L_80584AA;
    case 0x80584ACu: goto L_80584AC;
    case 0x80584AEu: goto L_80584AE;
    case 0x80584B0u: goto L_80584B0;
    case 0x80584B2u: goto L_80584B2;
    case 0x80584B4u: goto L_80584B4;
    case 0x80584B6u: goto L_80584B6;
    case 0x80584B8u: goto L_80584B8;
    case 0x80584BAu: goto L_80584BA;
    case 0x80584BCu: goto L_80584BC;
    case 0x80584BEu: goto L_80584BE;
    case 0x80584C0u: goto L_80584C0;
    case 0x80584C2u: goto L_80584C2;
    case 0x80584C4u: goto L_80584C4;
    case 0x80584C6u: goto L_80584C6;
    case 0x80584C8u: goto L_80584C8;
    case 0x80584CAu: goto L_80584CA;
    case 0x80584CCu: goto L_80584CC;
    case 0x80584CEu: goto L_80584CE;
    case 0x80584D0u: goto L_80584D0;
    case 0x80584D2u: goto L_80584D2;
    case 0x80584D4u: goto L_80584D4;
    case 0x80584D6u: goto L_80584D6;
    case 0x80584D8u: goto L_80584D8;
    case 0x80584DAu: goto L_80584DA;
    default: goto bad;
    }
L_8058474: cyc -= 2; CMP(r1, 0xF0u);
L_8058476: cyc -= 2; if (!fz) goto L_80584A0;
L_8058478: cyc -= 2; r3 = 0x26u; NZ(r3);
L_805847A: cyc -= 2; r0 = ldrsh(r4 + r3);
L_805847C: cyc -= 2; w32(r4 + 40, r0);
L_805847E: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8058480: cyc -= 2; w8(r4 + 15, r0);
L_8058482: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_8058484: cyc -= 2; r14 = 0x80A2488u;
L_8058486: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8058489u; pc = t & ~1u; goto out; }
L_8058488: cyc -= 2; goto L_80584A0;
L_805848A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805848C: cyc -= 2; w8(r4 + 15, r0);
L_805848E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8058490: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8058492: cyc -= 2; CMP(r0, 0x29u);
L_8058494: cyc -= 2; if (!fc || fz) goto L_805849C;
L_8058496: cyc -= 2; r0 = ldr32(r4 + 40);
L_8058498: cyc -= 2; SUBS(r0, r0, 0x2u);
L_805849A: cyc -= 2; goto L_805849E;
L_805849C: cyc -= 2; r0 = ldr32(r4 + 40);
L_805849E: cyc -= 2; w16(r4 + 38, r0);
L_80584A0: cyc -= 2; r0 = rd8(r4 + 14);
L_80584A2: cyc -= 2; CMP(r0, 0x0u);
L_80584A4: cyc -= 2; if (fz) { pc = 0x8058516u; goto out; }
L_80584A6: cyc -= 2; r0 = 0x3001160u;
L_80584A8: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80584AA: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80584AC: cyc -= 2; r0 = 0x3000BF0u;
L_80584AE: cyc -= 2; r0 = ldr16(r0 + 8);
L_80584B0: cyc -= 2; SUBS(r2, r1, r0);
L_80584B2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80584B4: cyc -= 2; SUBS(r1, r1, 0x50u);
L_80584B6: cyc -= 2; CMP(r1, 0x0u);
L_80584B8: cyc -= 2; if (fn == fv) goto L_80584BE;
L_80584BA: cyc -= 2; r1 = 0x50u; NZ(r1);
L_80584BC: cyc -= 2; SUBS(r1, r1, r2);
L_80584BE: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80584C0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80584C2: cyc -= 2; ADDS(r0, r0, r1);
L_80584C4: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_80584C6: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80584C8: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_80584CA: cyc -= 2; ADDS(r1, r0, r3);
L_80584CC: cyc -= 2; r0 = rd8(r4 + 15);
L_80584CE: cyc -= 2; CMP(r0, 0x0u);
L_80584D0: cyc -= 2; if (!fz) { pc = 0x8058516u; goto out; }
L_80584D2: cyc -= 2; CMP(r2, 0x48u);
L_80584D4: cyc -= 2; if (!fz && fn == fv) { pc = 0x80584E4u; goto out; }
L_80584D6: cyc -= 2; r0 = ldr32(r4 + 36);
L_80584D8: cyc -= 2; SUBS(r0, r0, r1);
L_80584DA: cyc -= 2; { pc = 0x80584ECu; goto out; }
    pc = 0x80584DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4212(void)
{
    REGS();
    switch (pc) {
    case 0x80584E4u: goto L_80584E4;
    case 0x80584E6u: goto L_80584E6;
    case 0x80584E8u: goto L_80584E8;
    case 0x80584EAu: goto L_80584EA;
    case 0x80584ECu: goto L_80584EC;
    case 0x80584EEu: goto L_80584EE;
    case 0x80584F0u: goto L_80584F0;
    case 0x80584F2u: goto L_80584F2;
    case 0x80584F4u: goto L_80584F4;
    case 0x80584F6u: goto L_80584F6;
    case 0x80584F8u: goto L_80584F8;
    case 0x80584FAu: goto L_80584FA;
    case 0x80584FCu: goto L_80584FC;
    case 0x80584FEu: goto L_80584FE;
    case 0x8058500u: goto L_8058500;
    case 0x8058502u: goto L_8058502;
    case 0x8058504u: goto L_8058504;
    case 0x8058506u: goto L_8058506;
    case 0x8058508u: goto L_8058508;
    case 0x805850Au: goto L_805850A;
    case 0x805850Cu: goto L_805850C;
    case 0x805850Eu: goto L_805850E;
    case 0x8058510u: goto L_8058510;
    case 0x8058512u: goto L_8058512;
    case 0x8058514u: goto L_8058514;
    case 0x8058516u: goto L_8058516;
    case 0x8058518u: goto L_8058518;
    case 0x805851Au: goto L_805851A;
    case 0x805851Cu: goto L_805851C;
    case 0x805851Eu: goto L_805851E;
    case 0x8058520u: goto L_8058520;
    case 0x8058522u: goto L_8058522;
    default: goto bad;
    }
L_80584E4: cyc -= 2; CMP(r2, 0x57u);
L_80584E6: cyc -= 2; if (fz || fn != fv) goto L_80584EE;
L_80584E8: cyc -= 2; r0 = ldr32(r4 + 36);
L_80584EA: cyc -= 2; ADDS(r0, r0, r1);
L_80584EC: cyc -= 2; w32(r4 + 36, r0);
L_80584EE: cyc -= 2; r2 = ldr32(r4 + 44);
L_80584F0: cyc -= 2; r0 = ldr32(r4 + 36);
L_80584F2: cyc -= 2; SUBS(r1, r2, r0);
L_80584F4: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80584F6: cyc -= 2; CMP(r1, 0x0u);
L_80584F8: cyc -= 2; if (fn != fv) goto L_8058504;
L_80584FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80584FC: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_80584FE: cyc -= 2; CMP(r1, r0);
L_8058500: cyc -= 2; if (fc && !fz) goto L_805850E;
L_8058502: cyc -= 2; goto L_8058516;
L_8058504: cyc -= 2; SUBS(r1, r3, r2);
L_8058506: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8058508: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_805850A: cyc -= 2; CMP(r1, r0);
L_805850C: cyc -= 2; if (!fc || fz) goto L_8058516;
L_805850E: cyc -= 2; w32(r4 + 44, r3);
L_8058510: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_8058512: cyc -= 2; r14 = 0x80A2516u;
L_8058514: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8058517u; pc = t & ~1u; goto out; }
L_8058516: cyc -= 2; r0 = 0x26u; NZ(r0);
L_8058518: cyc -= 2; r1 = ldrsh(r4 + r0);
L_805851A: cyc -= 2; w32(r4 + 32, r1);
L_805851C: cyc -= 2; CMP(r1, 0x0u);
L_805851E: cyc -= 2; if (fn == fv) { pc = 0x8058528u; goto out; }
L_8058520: cyc -= 2; r0 = 0x1FFu;
L_8058522: cyc -= 2; { pc = 0x8058530u; goto out; }
    pc = 0x8058524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4213(void)
{
    REGS();
    switch (pc) {
    case 0x8058528u: goto L_8058528;
    case 0x805852Au: goto L_805852A;
    case 0x805852Cu: goto L_805852C;
    case 0x805852Eu: goto L_805852E;
    case 0x8058530u: goto L_8058530;
    case 0x8058532u: goto L_8058532;
    case 0x8058534u: goto L_8058534;
    default: goto bad;
    }
L_8058528: cyc -= 2; r0 = 0x1FFu;
L_805852A: cyc -= 2; CMP(r1, r0);
L_805852C: cyc -= 2; if (fz || fn != fv) goto L_8058534;
L_805852E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058530: cyc -= 2; w32(r4 + 32, r0);
L_8058532: cyc -= 2; w16(r4 + 38, r0);
L_8058534: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4214(void)
{
    REGS();
    switch (pc) {
    case 0x805853Cu: goto L_805853C;
    case 0x805853Eu: goto L_805853E;
    case 0x8058540u: goto L_8058540;
    case 0x8058542u: goto L_8058542;
    case 0x8058544u: goto L_8058544;
    case 0x8058546u: goto L_8058546;
    case 0x8058548u: goto L_8058548;
    case 0x805854Au: goto L_805854A;
    case 0x805854Cu: goto L_805854C;
    case 0x805854Eu: goto L_805854E;
    case 0x8058550u: goto L_8058550;
    case 0x8058552u: goto L_8058552;
    case 0x8058554u: goto L_8058554;
    case 0x8058556u: goto L_8058556;
    case 0x8058558u: goto L_8058558;
    case 0x805855Au: goto L_805855A;
    case 0x805855Cu: goto L_805855C;
    case 0x805855Eu: goto L_805855E;
    case 0x8058560u: goto L_8058560;
    case 0x8058562u: goto L_8058562;
    case 0x8058564u: goto L_8058564;
    case 0x8058566u: goto L_8058566;
    case 0x8058568u: goto L_8058568;
    case 0x805856Au: goto L_805856A;
    case 0x805856Cu: goto L_805856C;
    case 0x805856Eu: goto L_805856E;
    case 0x8058570u: goto L_8058570;
    case 0x8058572u: goto L_8058572;
    case 0x8058574u: goto L_8058574;
    case 0x8058576u: goto L_8058576;
    case 0x8058578u: goto L_8058578;
    case 0x805857Au: goto L_805857A;
    case 0x805857Cu: goto L_805857C;
    case 0x805857Eu: goto L_805857E;
    case 0x8058580u: goto L_8058580;
    case 0x8058582u: goto L_8058582;
    case 0x8058584u: goto L_8058584;
    case 0x8058586u: goto L_8058586;
    case 0x8058588u: goto L_8058588;
    case 0x805858Au: goto L_805858A;
    case 0x805858Cu: goto L_805858C;
    case 0x805858Eu: goto L_805858E;
    case 0x8058590u: goto L_8058590;
    case 0x8058592u: goto L_8058592;
    case 0x8058594u: goto L_8058594;
    case 0x8058596u: goto L_8058596;
    case 0x8058598u: goto L_8058598;
    case 0x805859Au: goto L_805859A;
    case 0x805859Cu: goto L_805859C;
    default: goto bad;
    }
L_805853C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805853E: cyc -= 2; r7 = r8_;
L_8058540: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8058542: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058544: cyc -= 2; r6 = 0x3001160u;
L_8058546: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8058548: cyc -= 2; r1 = ldrsh(r6 + r0);
L_805854A: cyc -= 2; r7 = 0x3000BF0u;
L_805854C: cyc -= 2; r0 = ldr16(r7 + 6);
L_805854E: cyc -= 2; SUBS(r1, r1, r0);
L_8058550: cyc -= 2; r8_ = r1;
L_8058552: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8058554: cyc -= 2; r1 = ldrsh(r6 + r0);
L_8058556: cyc -= 2; r0 = ldr16(r7 + 8);
L_8058558: cyc -= 2; SUBS(r5, r1, r0);
L_805855A: cyc -= 2; r0 = ldr32(r4 + 32);
L_805855C: cyc -= 2; r1 = 0xFFFFFEE8u;
L_805855E: cyc -= 2; ADDS(r0, r0, r1);
L_8058560: cyc -= 2; CMP(r0, 0xCu);
L_8058562: cyc -= 2; if (fc && !fz) { pc = 0x80585B0u; goto out; }
L_8058564: cyc -= 2; r0 = 0x17u; NZ(r0);
L_8058566: cyc -= 2; r14 = 0x807C56Au;
L_8058568: cyc -= 2; { u32 t = r14 + 234; r14 = 0x805856Bu; pc = t & ~1u; goto out; }
L_805856A: cyc -= 2; CMP(r0, 0x0u);
L_805856C: cyc -= 2; if (fz) { pc = 0x80585B0u; goto out; }
L_805856E: cyc -= 2; r0 = r8_;
L_8058570: cyc -= 2; SUBS(r0, r0, 0x6Du);
L_8058572: cyc -= 2; CMP(r0, 0x16u);
L_8058574: cyc -= 2; if (fc && !fz) { pc = 0x80585B0u; goto out; }
L_8058576: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8058578: cyc -= 2; SUBS(r0, r0, 0x45u);
L_805857A: cyc -= 2; CMP(r0, 0x16u);
L_805857C: cyc -= 2; if (fc && !fz) { pc = 0x80585B0u; goto out; }
L_805857E: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8058580: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8058582: cyc -= 2; CMP(r2, 0x0u);
L_8058584: cyc -= 2; if (!fz) { pc = 0x80585B0u; goto out; }
L_8058586: cyc -= 2; r0 = 0x3003F80u;
L_8058588: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805858A: cyc -= 2; w8(r0 + 12, r1);
L_805858C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_805858E: cyc -= 2; w8(r0 + 0, r2);
L_8058590: cyc -= 2; r0 = ldr16(r7 + 6);
L_8058592: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8058594: cyc -= 2; w16(r6 + 46, r0);
L_8058596: cyc -= 2; r0 = ldr16(r7 + 8);
L_8058598: cyc -= 2; ADDS(r0, r0, 0x50u);
L_805859A: cyc -= 2; w16(r6 + 50, r0);
L_805859C: cyc -= 2; { pc = 0x8058634u; goto out; }
    pc = 0x805859Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4215(void)
{
    REGS();
    switch (pc) {
    case 0x80585B0u: goto L_80585B0;
    case 0x80585B2u: goto L_80585B2;
    case 0x80585B4u: goto L_80585B4;
    case 0x80585B6u: goto L_80585B6;
    case 0x80585B8u: goto L_80585B8;
    case 0x80585BAu: goto L_80585BA;
    case 0x80585BCu: goto L_80585BC;
    case 0x80585BEu: goto L_80585BE;
    case 0x80585C0u: goto L_80585C0;
    case 0x80585C2u: goto L_80585C2;
    case 0x80585C4u: goto L_80585C4;
    case 0x80585C6u: goto L_80585C6;
    case 0x80585C8u: goto L_80585C8;
    case 0x80585CAu: goto L_80585CA;
    case 0x80585CCu: goto L_80585CC;
    case 0x80585CEu: goto L_80585CE;
    case 0x80585D0u: goto L_80585D0;
    case 0x80585D2u: goto L_80585D2;
    default: goto bad;
    }
L_80585B0: cyc -= 2; r1 = r8_;
L_80585B2: cyc -= 2; CMP(r1, 0x77u);
L_80585B4: cyc -= 2; if (!fz && fn == fv) { pc = 0x80585F8u; goto out; }
L_80585B6: cyc -= 2; CMP(r5, 0x4Fu);
L_80585B8: cyc -= 2; if (!fz && fn == fv) { pc = 0x80585D8u; goto out; }
L_80585BA: cyc -= 2; r3 = 0x8107984u;
L_80585BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80585BE: cyc -= 2; r1 = 0x88u; NZ(r1);
L_80585C0: cyc -= 2; r2 = 0xB0u; NZ(r2);
L_80585C2: cyc -= 2; r14 = 0x80585C6u;
L_80585C4: cyc -= 2; { u32 t = r14 + 122; r14 = 0x80585C7u; pc = t & ~1u; goto out; }
L_80585C6: cyc -= 2; CMP(r0, 0x0u);
L_80585C8: cyc -= 2; if (fz) { pc = 0x8058634u; goto out; }
L_80585CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80585CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80585CE: cyc -= 2; r14 = 0x80585D2u;
L_80585D0: cyc -= 2; { u32 t = r14 + 194; r14 = 0x80585D3u; pc = t & ~1u; goto out; }
L_80585D2: cyc -= 2; { pc = 0x8058634u; goto out; }
    pc = 0x80585D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4216(void)
{
    REGS();
    switch (pc) {
    case 0x80585D8u: goto L_80585D8;
    case 0x80585DAu: goto L_80585DA;
    case 0x80585DCu: goto L_80585DC;
    case 0x80585DEu: goto L_80585DE;
    case 0x80585E0u: goto L_80585E0;
    case 0x80585E2u: goto L_80585E2;
    case 0x80585E4u: goto L_80585E4;
    case 0x80585E6u: goto L_80585E6;
    case 0x80585E8u: goto L_80585E8;
    case 0x80585EAu: goto L_80585EA;
    case 0x80585ECu: goto L_80585EC;
    case 0x80585EEu: goto L_80585EE;
    case 0x80585F0u: goto L_80585F0;
    default: goto bad;
    }
L_80585D8: cyc -= 2; r3 = 0x81079B4u;
L_80585DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80585DC: cyc -= 2; r1 = 0x38u; NZ(r1);
L_80585DE: cyc -= 2; r2 = 0x60u; NZ(r2);
L_80585E0: cyc -= 2; r14 = 0x80585E4u;
L_80585E2: cyc -= 2; { u32 t = r14 + 92; r14 = 0x80585E5u; pc = t & ~1u; goto out; }
L_80585E4: cyc -= 2; CMP(r0, 0x0u);
L_80585E6: cyc -= 2; if (fz) { pc = 0x8058634u; goto out; }
L_80585E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80585EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80585EC: cyc -= 2; r14 = 0x80585F0u;
L_80585EE: cyc -= 2; { u32 t = r14 + 164; r14 = 0x80585F1u; pc = t & ~1u; goto out; }
L_80585F0: cyc -= 2; { pc = 0x8058634u; goto out; }
    pc = 0x80585F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4217(void)
{
    REGS();
    switch (pc) {
    case 0x80585F8u: goto L_80585F8;
    case 0x80585FAu: goto L_80585FA;
    case 0x80585FCu: goto L_80585FC;
    case 0x80585FEu: goto L_80585FE;
    case 0x8058600u: goto L_8058600;
    case 0x8058602u: goto L_8058602;
    case 0x8058604u: goto L_8058604;
    case 0x8058606u: goto L_8058606;
    case 0x8058608u: goto L_8058608;
    case 0x805860Au: goto L_805860A;
    case 0x805860Cu: goto L_805860C;
    case 0x805860Eu: goto L_805860E;
    case 0x8058610u: goto L_8058610;
    case 0x8058612u: goto L_8058612;
    case 0x8058614u: goto L_8058614;
    case 0x8058616u: goto L_8058616;
    default: goto bad;
    }
L_80585F8: cyc -= 2; CMP(r5, 0x4Fu);
L_80585FA: cyc -= 2; if (!fz && fn == fv) { pc = 0x805861Cu; goto out; }
L_80585FC: cyc -= 2; r2 = 0x84u; NZ(r2);
L_80585FE: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8058600: cyc -= 2; r3 = 0x81079E4u;
L_8058602: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058604: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8058606: cyc -= 2; r14 = 0x805860Au;
L_8058608: cyc -= 2; { u32 t = r14 + 54; r14 = 0x805860Bu; pc = t & ~1u; goto out; }
L_805860A: cyc -= 2; CMP(r0, 0x0u);
L_805860C: cyc -= 2; if (fz) { pc = 0x8058634u; goto out; }
L_805860E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058610: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8058612: cyc -= 2; r14 = 0x8058616u;
L_8058614: cyc -= 2; { u32 t = r14 + 126; r14 = 0x8058617u; pc = t & ~1u; goto out; }
L_8058616: cyc -= 2; { pc = 0x8058634u; goto out; }
    pc = 0x8058618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4218(void)
{
    REGS();
    switch (pc) {
    case 0x805861Cu: goto L_805861C;
    case 0x805861Eu: goto L_805861E;
    case 0x8058620u: goto L_8058620;
    case 0x8058622u: goto L_8058622;
    case 0x8058624u: goto L_8058624;
    case 0x8058626u: goto L_8058626;
    case 0x8058628u: goto L_8058628;
    case 0x805862Au: goto L_805862A;
    case 0x805862Cu: goto L_805862C;
    case 0x805862Eu: goto L_805862E;
    case 0x8058630u: goto L_8058630;
    case 0x8058632u: goto L_8058632;
    case 0x8058634u: goto L_8058634;
    case 0x8058636u: goto L_8058636;
    case 0x8058638u: goto L_8058638;
    default: goto bad;
    }
L_805861C: cyc -= 2; r3 = 0x8107A14u;
L_805861E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058620: cyc -= 2; r1 = 0x90u; NZ(r1);
L_8058622: cyc -= 2; r2 = 0xB8u; NZ(r2);
L_8058624: cyc -= 2; r14 = 0x8058628u;
L_8058626: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8058629u; pc = t & ~1u; goto out; }
L_8058628: cyc -= 2; CMP(r0, 0x0u);
L_805862A: cyc -= 2; if (fz) goto L_8058634;
L_805862C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805862E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8058630: cyc -= 2; r14 = 0x8058634u;
L_8058632: cyc -= 2; { u32 t = r14 + 96; r14 = 0x8058635u; pc = t & ~1u; goto out; }
L_8058634: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8058636: cyc -= 2; r8_ = r3;
L_8058638: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805863Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4219(void)
{
    REGS();
    switch (pc) {
    case 0x8058640u: goto L_8058640;
    case 0x8058642u: goto L_8058642;
    case 0x8058644u: goto L_8058644;
    case 0x8058646u: goto L_8058646;
    case 0x8058648u: goto L_8058648;
    case 0x805864Au: goto L_805864A;
    case 0x805864Cu: goto L_805864C;
    case 0x805864Eu: goto L_805864E;
    case 0x8058650u: goto L_8058650;
    case 0x8058652u: goto L_8058652;
    case 0x8058654u: goto L_8058654;
    case 0x8058656u: goto L_8058656;
    case 0x8058658u: goto L_8058658;
    case 0x805865Au: goto L_805865A;
    case 0x805865Cu: goto L_805865C;
    case 0x805865Eu: goto L_805865E;
    case 0x8058660u: goto L_8058660;
    case 0x8058662u: goto L_8058662;
    case 0x8058664u: goto L_8058664;
    case 0x8058666u: goto L_8058666;
    case 0x8058668u: goto L_8058668;
    case 0x805866Au: goto L_805866A;
    case 0x805866Cu: goto L_805866C;
    case 0x805866Eu: goto L_805866E;
    case 0x8058670u: goto L_8058670;
    case 0x8058672u: goto L_8058672;
    case 0x8058674u: goto L_8058674;
    case 0x8058676u: goto L_8058676;
    case 0x8058678u: goto L_8058678;
    case 0x805867Au: goto L_805867A;
    case 0x805867Cu: goto L_805867C;
    case 0x805867Eu: goto L_805867E;
    case 0x8058680u: goto L_8058680;
    case 0x8058682u: goto L_8058682;
    case 0x8058684u: goto L_8058684;
    case 0x8058686u: goto L_8058686;
    case 0x8058688u: goto L_8058688;
    default: goto bad;
    }
L_8058640: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8058642: cyc -= 2; ADDS(r4, r3, 0x0u);
L_8058644: cyc -= 2; r0 = ldr32(r0 + 32);
L_8058646: cyc -= 2; CMP(r0, r1);
L_8058648: cyc -= 2; if (!fc) goto L_805864E;
L_805864A: cyc -= 2; CMP(r0, r2);
L_805864C: cyc -= 2; if (!fc || fz) goto L_8058652;
L_805864E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058650: cyc -= 2; goto L_8058688;
L_8058652: cyc -= 2; SUBS(r0, r0, r1);
L_8058654: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8058656: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8058658: cyc -= 2; ADDS(r4, r4, r0);
L_805865A: cyc -= 2; r3 = 0x3001160u;
L_805865C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_805865E: cyc -= 2; r2 = ldrsh(r3 + r0);
L_8058660: cyc -= 2; r1 = 0x3000BF0u;
L_8058662: cyc -= 2; r0 = ldr16(r1 + 6);
L_8058664: cyc -= 2; SUBS(r2, r2, r0);
L_8058666: cyc -= 2; r0 = ldr16(r4 + 0);
L_8058668: cyc -= 2; SUBS(r2, r2, r0);
L_805866A: cyc -= 2; r5 = 0x32u; NZ(r5);
L_805866C: cyc -= 2; r0 = ldrsh(r3 + r5);
L_805866E: cyc -= 2; r1 = ldr16(r1 + 8);
L_8058670: cyc -= 2; SUBS(r0, r0, r1);
L_8058672: cyc -= 2; r1 = ldr16(r4 + 2);
L_8058674: cyc -= 2; SUBS(r0, r0, r1);
L_8058676: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8058678: cyc -= 2; r3 = ldr16(r4 + 4);
L_805867A: cyc -= 2; CMP(r2, r3);
L_805867C: cyc -= 2; if (fc) goto L_8058686;
L_805867E: cyc -= 2; r4 = ldr16(r4 + 6);
L_8058680: cyc -= 2; CMP(r0, r4);
L_8058682: cyc -= 2; if (fc) goto L_8058686;
L_8058684: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8058686: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8058688: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805868Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4220(void)
{
    REGS();
    switch (pc) {
    case 0x8058694u: goto L_8058694;
    case 0x8058696u: goto L_8058696;
    case 0x8058698u: goto L_8058698;
    case 0x805869Au: goto L_805869A;
    case 0x805869Cu: goto L_805869C;
    case 0x805869Eu: goto L_805869E;
    case 0x80586A0u: goto L_80586A0;
    case 0x80586A2u: goto L_80586A2;
    case 0x80586A4u: goto L_80586A4;
    case 0x80586A6u: goto L_80586A6;
    case 0x80586A8u: goto L_80586A8;
    case 0x80586AAu: goto L_80586AA;
    case 0x80586ACu: goto L_80586AC;
    case 0x80586AEu: goto L_80586AE;
    case 0x80586B0u: goto L_80586B0;
    case 0x80586B2u: goto L_80586B2;
    case 0x80586B4u: goto L_80586B4;
    case 0x80586B6u: goto L_80586B6;
    case 0x80586B8u: goto L_80586B8;
    case 0x80586BAu: goto L_80586BA;
    case 0x80586BCu: goto L_80586BC;
    case 0x80586BEu: goto L_80586BE;
    case 0x80586C0u: goto L_80586C0;
    case 0x80586C2u: goto L_80586C2;
    case 0x80586C4u: goto L_80586C4;
    case 0x80586C6u: goto L_80586C6;
    case 0x80586C8u: goto L_80586C8;
    case 0x80586CAu: goto L_80586CA;
    case 0x80586CCu: goto L_80586CC;
    case 0x80586CEu: goto L_80586CE;
    case 0x80586D0u: goto L_80586D0;
    case 0x80586D2u: goto L_80586D2;
    case 0x80586D4u: goto L_80586D4;
    case 0x80586D6u: goto L_80586D6;
    case 0x80586D8u: goto L_80586D8;
    case 0x80586DAu: goto L_80586DA;
    case 0x80586DCu: goto L_80586DC;
    case 0x80586DEu: goto L_80586DE;
    case 0x80586E0u: goto L_80586E0;
    case 0x80586E2u: goto L_80586E2;
    case 0x80586E4u: goto L_80586E4;
    case 0x80586E6u: goto L_80586E6;
    case 0x80586E8u: goto L_80586E8;
    default: goto bad;
    }
L_8058694: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8058696: cyc -= 2; r3 = 0x30010A0u;
L_8058698: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805869A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_805869C: cyc -= 2; w8(r3 + 8, r4);
L_805869E: cyc -= 2; w8(r3 + 9, r0);
L_80586A0: cyc -= 2; r5 = 0x4u; NZ(r5);
L_80586A2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80586A4: cyc -= 2; w8(r3 + 15, r0);
L_80586A6: cyc -= 2; r0 = 0x3000BF0u;
L_80586A8: cyc -= 2; r0 = rd8(r0 + 4);
L_80586AA: cyc -= 2; w8(r3 + 12, r0);
L_80586AC: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80586AE: cyc -= 2; w8(r3 + 13, r0);
L_80586B0: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80586B2: cyc -= 2; r2 &= r4; NZ(r2);
L_80586B4: cyc -= 2; SUBS(r0, 0u, r2);
L_80586B6: cyc -= 2; r0 |= r2; NZ(r0);
L_80586B8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
L_80586BA: cyc -= 2; r0 &= r5; NZ(r0);
L_80586BC: cyc -= 2; w8(r3 + 14, r0);
L_80586BE: cyc -= 2; r4 = 0x8107A44u;
L_80586C0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80586C2: cyc -= 2; ADDS(r2, r2, r1);
L_80586C4: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80586C6: cyc -= 2; ADDS(r0, r0, r4);
L_80586C8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80586CA: cyc -= 2; w16(r3 + 16, r0);
L_80586CC: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80586CE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80586D0: cyc -= 2; ADDS(r0, r0, r4);
L_80586D2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80586D4: cyc -= 2; w16(r3 + 18, r0);
L_80586D6: cyc -= 2; r1 = 0x2002A40u;
L_80586D8: cyc -= 2; ADDS(r2, r2, 0x2u);
L_80586DA: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80586DC: cyc -= 2; ADDS(r2, r2, r4);
L_80586DE: cyc -= 2; r0 = ldr16(r2 + 0);
L_80586E0: cyc -= 2; w8(r1 + 7, r0);
L_80586E2: cyc -= 2; r0 = 0x121u;
L_80586E4: cyc -= 2; r14 = 0x80A26E8u;
L_80586E6: cyc -= 2; { u32 t = r14 + 920; r14 = 0x80586E9u; pc = t & ~1u; goto out; }
L_80586E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80586EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4221(void)
{
    REGS();
    switch (pc) {
    case 0x8058700u: goto L_8058700;
    case 0x8058702u: goto L_8058702;
    case 0x8058704u: goto L_8058704;
    case 0x8058706u: goto L_8058706;
    case 0x8058708u: goto L_8058708;
    case 0x805870Au: goto L_805870A;
    case 0x805870Cu: goto L_805870C;
    case 0x805870Eu: goto L_805870E;
    case 0x8058710u: goto L_8058710;
    case 0x8058712u: goto L_8058712;
    case 0x8058714u: goto L_8058714;
    case 0x8058716u: goto L_8058716;
    case 0x8058718u: goto L_8058718;
    case 0x805871Au: goto L_805871A;
    case 0x805871Cu: goto L_805871C;
    case 0x805871Eu: goto L_805871E;
    case 0x8058720u: goto L_8058720;
    case 0x8058722u: goto L_8058722;
    case 0x8058724u: goto L_8058724;
    case 0x8058726u: goto L_8058726;
    case 0x8058728u: goto L_8058728;
    case 0x805872Au: goto L_805872A;
    case 0x805872Cu: goto L_805872C;
    case 0x805872Eu: goto L_805872E;
    case 0x8058730u: goto L_8058730;
    case 0x8058732u: goto L_8058732;
    case 0x8058734u: goto L_8058734;
    case 0x8058736u: goto L_8058736;
    case 0x8058738u: goto L_8058738;
    case 0x805873Au: goto L_805873A;
    case 0x805873Cu: goto L_805873C;
    case 0x805873Eu: goto L_805873E;
    case 0x8058740u: goto L_8058740;
    case 0x8058742u: goto L_8058742;
    case 0x8058744u: goto L_8058744;
    case 0x8058746u: goto L_8058746;
    case 0x8058748u: goto L_8058748;
    case 0x805874Au: goto L_805874A;
    case 0x805874Cu: goto L_805874C;
    case 0x805874Eu: goto L_805874E;
    case 0x8058750u: goto L_8058750;
    case 0x8058752u: goto L_8058752;
    case 0x8058754u: goto L_8058754;
    case 0x8058756u: goto L_8058756;
    case 0x8058758u: goto L_8058758;
    case 0x805875Au: goto L_805875A;
    case 0x805875Cu: goto L_805875C;
    case 0x805875Eu: goto L_805875E;
    case 0x8058760u: goto L_8058760;
    case 0x8058762u: goto L_8058762;
    case 0x8058764u: goto L_8058764;
    case 0x8058766u: goto L_8058766;
    case 0x8058768u: goto L_8058768;
    case 0x805876Au: goto L_805876A;
    case 0x805876Cu: goto L_805876C;
    case 0x805876Eu: goto L_805876E;
    case 0x8058770u: goto L_8058770;
    case 0x8058772u: goto L_8058772;
    case 0x8058774u: goto L_8058774;
    case 0x8058776u: goto L_8058776;
    case 0x8058778u: goto L_8058778;
    case 0x805877Au: goto L_805877A;
    case 0x805877Cu: goto L_805877C;
    case 0x805877Eu: goto L_805877E;
    case 0x8058780u: goto L_8058780;
    case 0x8058782u: goto L_8058782;
    case 0x8058784u: goto L_8058784;
    case 0x8058786u: goto L_8058786;
    case 0x8058788u: goto L_8058788;
    case 0x805878Au: goto L_805878A;
    case 0x805878Cu: goto L_805878C;
    case 0x805878Eu: goto L_805878E;
    case 0x8058790u: goto L_8058790;
    case 0x8058792u: goto L_8058792;
    case 0x8058794u: goto L_8058794;
    case 0x8058796u: goto L_8058796;
    case 0x8058798u: goto L_8058798;
    case 0x805879Au: goto L_805879A;
    case 0x805879Cu: goto L_805879C;
    case 0x805879Eu: goto L_805879E;
    case 0x80587A0u: goto L_80587A0;
    case 0x80587A2u: goto L_80587A2;
    case 0x80587A4u: goto L_80587A4;
    case 0x80587A6u: goto L_80587A6;
    case 0x80587A8u: goto L_80587A8;
    case 0x80587AAu: goto L_80587AA;
    case 0x80587ACu: goto L_80587AC;
    case 0x80587AEu: goto L_80587AE;
    case 0x80587B0u: goto L_80587B0;
    case 0x80587B2u: goto L_80587B2;
    case 0x80587B4u: goto L_80587B4;
    case 0x80587B6u: goto L_80587B6;
    case 0x80587B8u: goto L_80587B8;
    case 0x80587BAu: goto L_80587BA;
    case 0x80587BCu: goto L_80587BC;
    case 0x80587BEu: goto L_80587BE;
    case 0x80587C0u: goto L_80587C0;
    case 0x80587C2u: goto L_80587C2;
    case 0x80587C4u: goto L_80587C4;
    case 0x80587C6u: goto L_80587C6;
    case 0x80587C8u: goto L_80587C8;
    case 0x80587CAu: goto L_80587CA;
    case 0x80587CCu: goto L_80587CC;
    case 0x80587CEu: goto L_80587CE;
    case 0x80587D0u: goto L_80587D0;
    default: goto bad;
    }
L_8058700: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8058702: cyc -= 2; r7 = r9;
L_8058704: cyc -= 2; r6 = r8_;
L_8058706: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8058708: cyc -= 2; r13 -= 20;
L_805870A: cyc -= 2; r9 = r0;
L_805870C: cyc -= 2; r0 = 0x3003DE4u;
L_805870E: cyc -= 2; r1 = rd8(r0 + 0);
L_8058710: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8058712: cyc -= 2; ADDS(r0, r0, r1);
L_8058714: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8058716: cyc -= 2; r1 = 0x2017AA0u;
L_8058718: cyc -= 2; ADDS(r4, r0, r1);
L_805871A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805871C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_805871E: cyc -= 2; w32(r13 + 0, r0);
L_8058720: cyc -= 2; r1 = r13;
L_8058722: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8058724: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8058726: cyc -= 2; w16(r1 + 8, r0);
L_8058728: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805872A: cyc -= 2; w16(r1 + 10, r0);
L_805872C: cyc -= 2; r0 = r13;
L_805872E: cyc -= 2; w16(r0 + 16, r2);
L_8058730: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8058732: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8058734: cyc -= 2; w16(r0 + 14, r1);
L_8058736: cyc -= 2; w16(r0 + 12, r1);
L_8058738: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805873A: cyc -= 2; r6 = r13;
L_805873C: cyc -= 2; r0 = 0x80C8888u;
L_805873E: cyc -= 2; r8_ = r0;
L_8058740: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8058742: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8058744: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8058746: cyc -= 2; r14 = 0x800074Au;
L_8058748: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x805874Bu; pc = t & ~1u; goto out; }
L_805874A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_805874C: cyc -= 2; r0 &= r1; NZ(r0);
L_805874E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8058750: cyc -= 2; r1 = r1 + r8_;
L_8058752: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8058754: cyc -= 2; r2 = ldrsh(r1 + r3);
L_8058756: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8058758: cyc -= 2; ADDS(r1, r1, r2);
L_805875A: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
L_805875C: cyc -= 2; ADDS(r1, r1, r7);
L_805875E: cyc -= 2; w16(r6 + 12, r1);
L_8058760: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8058762: cyc -= 2; r0 = r0 + r8_;
L_8058764: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8058766: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8058768: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_805876A: cyc -= 2; SUBS(r0, r7, r0);
L_805876C: cyc -= 2; w16(r6 + 14, r0);
L_805876E: cyc -= 2; r3 = r9;
L_8058770: cyc -= 2; r0 = ldr32(r3 + 32);
L_8058772: cyc -= 2; ADDS(r0, r0, r5);
L_8058774: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8058776: cyc -= 2; w32(r13 + 4, r0);
L_8058778: cyc -= 2; r0 = r13;
L_805877A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805877C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805877E: cyc -= 2; r14 = 0x80B0782u;
L_8058780: cyc -= 2; { u32 t = r14 + 674; r14 = 0x8058783u; pc = t & ~1u; goto out; }
L_8058782: cyc -= 2; ADDS(r4, r4, 0x10u);
L_8058784: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8058786: cyc -= 2; CMP(r5, 0x9Fu);
L_8058788: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8058742u; goto out; } goto L_8058742; }
L_805878A: cyc -= 2; r0 = 0x3003DE4u;
L_805878C: cyc -= 2; r1 = rd8(r0 + 0);
L_805878E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8058790: cyc -= 2; ADDS(r0, r0, r1);
L_8058792: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8058794: cyc -= 2; r1 = 0x2017BA0u;
L_8058796: cyc -= 2; ADDS(r4, r0, r1);
L_8058798: cyc -= 2; r2 = 0x3000F50u;
L_805879A: cyc -= 2; r0 = ldr16(r4 + 0);
L_805879C: cyc -= 2; w16(r2 + 56, r0);
L_805879E: cyc -= 2; r0 = ldr16(r4 + 2);
L_80587A0: cyc -= 2; w16(r2 + 58, r0);
L_80587A2: cyc -= 2; r0 = ldr16(r4 + 4);
L_80587A4: cyc -= 2; w16(r2 + 60, r0);
L_80587A6: cyc -= 2; r0 = ldr16(r4 + 6);
L_80587A8: cyc -= 2; w16(r2 + 62, r0);
L_80587AA: cyc -= 2; r1 = ldr16(r4 + 8);
L_80587AC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80587AE: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80587B0: cyc -= 2; w16(r0 + 0, r1);
L_80587B2: cyc -= 2; r0 = ldr16(r4 + 10);
L_80587B4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80587B6: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80587B8: cyc -= 2; w16(r1 + 0, r0);
L_80587BA: cyc -= 2; r1 = ldr16(r4 + 12);
L_80587BC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80587BE: cyc -= 2; ADDS(r0, r0, 0x44u);
L_80587C0: cyc -= 2; w16(r0 + 0, r1);
L_80587C2: cyc -= 2; r1 = ldr16(r4 + 14);
L_80587C4: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80587C6: cyc -= 2; w16(r0 + 0, r1);
L_80587C8: cyc -= 2; r13 += 20;
L_80587CA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80587CC: cyc -= 2; r8_ = r3;
L_80587CE: cyc -= 2; r9 = r4;
L_80587D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80587D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4222(void)
{
    REGS();
    switch (pc) {
    case 0x80587E8u: goto L_80587E8;
    case 0x80587EAu: goto L_80587EA;
    case 0x80587ECu: goto L_80587EC;
    case 0x80587EEu: goto L_80587EE;
    case 0x80587F0u: goto L_80587F0;
    case 0x80587F2u: goto L_80587F2;
    case 0x80587F4u: goto L_80587F4;
    case 0x80587F6u: goto L_80587F6;
    case 0x80587F8u: goto L_80587F8;
    case 0x80587FAu: goto L_80587FA;
    case 0x80587FCu: goto L_80587FC;
    case 0x80587FEu: goto L_80587FE;
    case 0x8058800u: goto L_8058800;
    case 0x8058802u: goto L_8058802;
    case 0x8058804u: goto L_8058804;
    case 0x8058806u: goto L_8058806;
    case 0x8058808u: goto L_8058808;
    case 0x805880Au: goto L_805880A;
    case 0x805880Cu: goto L_805880C;
    default: goto bad;
    }
L_80587E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80587EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80587EC: cyc -= 2; r2 = 0x3001160u;
L_80587EE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80587F0: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80587F2: cyc -= 2; r3 = 0x3000BF0u;
L_80587F4: cyc -= 2; r0 = ldr16(r3 + 6);
L_80587F6: cyc -= 2; SUBS(r1, r1, r0);
L_80587F8: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80587FA: cyc -= 2; r2 = ldrsh(r2 + r0);
L_80587FC: cyc -= 2; r0 = ldr16(r3 + 8);
L_80587FE: cyc -= 2; SUBS(r2, r2, r0);
L_8058800: cyc -= 2; CMP(r1, 0x77u);
L_8058802: cyc -= 2; if (fc && !fz) { pc = 0x8058818u; goto out; }
L_8058804: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8058806: cyc -= 2; CMP(r2, 0x4Fu);
L_8058808: cyc -= 2; if (fc && !fz) { pc = 0x8058820u; goto out; }
L_805880A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805880C: cyc -= 2; { pc = 0x8058820u; goto out; }
    pc = 0x805880Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4223(void)
{
    REGS();
    switch (pc) {
    case 0x8058818u: goto L_8058818;
    case 0x805881Au: goto L_805881A;
    case 0x805881Cu: goto L_805881C;
    case 0x805881Eu: goto L_805881E;
    case 0x8058820u: goto L_8058820;
    case 0x8058822u: goto L_8058822;
    case 0x8058824u: goto L_8058824;
    case 0x8058826u: goto L_8058826;
    case 0x8058828u: goto L_8058828;
    case 0x805882Au: goto L_805882A;
    case 0x805882Cu: goto L_805882C;
    default: goto bad;
    }
L_8058818: cyc -= 2; r1 = 0x3u; NZ(r1);
L_805881A: cyc -= 2; CMP(r2, 0x4Fu);
L_805881C: cyc -= 2; if (fc && !fz) goto L_8058820;
L_805881E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8058820: cyc -= 2; r0 = 0x8107A5Cu;
L_8058822: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8058824: cyc -= 2; ADDS(r1, r1, r0);
L_8058826: cyc -= 2; r0 = ldr16(r1 + 0);
L_8058828: cyc -= 2; w32(r4 + 32, r0);
L_805882A: cyc -= 2; w16(r4 + 38, r0);
L_805882C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805882Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4224(void)
{
    REGS();
    switch (pc) {
    case 0x8058834u: goto L_8058834;
    case 0x8058836u: goto L_8058836;
    case 0x8058838u: goto L_8058838;
    case 0x805883Au: goto L_805883A;
    case 0x805883Cu: goto L_805883C;
    case 0x805883Eu: goto L_805883E;
    case 0x8058840u: goto L_8058840;
    case 0x8058842u: goto L_8058842;
    case 0x8058844u: goto L_8058844;
    case 0x8058846u: goto L_8058846;
    case 0x8058848u: goto L_8058848;
    case 0x805884Au: goto L_805884A;
    case 0x805884Cu: goto L_805884C;
    case 0x805884Eu: goto L_805884E;
    case 0x8058850u: goto L_8058850;
    case 0x8058852u: goto L_8058852;
    case 0x8058854u: goto L_8058854;
    case 0x8058856u: goto L_8058856;
    case 0x8058858u: goto L_8058858;
    case 0x805885Au: goto L_805885A;
    case 0x805885Cu: goto L_805885C;
    case 0x805885Eu: goto L_805885E;
    case 0x8058860u: goto L_8058860;
    default: goto bad;
    }
L_8058834: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8058836: cyc -= 2; r5 = 0x3001160u;
L_8058838: cyc -= 2; r1 = 0x32u; NZ(r1);
L_805883A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_805883C: cyc -= 2; r1 = 0x3000BF0u;
L_805883E: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8058840: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8058842: cyc -= 2; SUBS(r4, r0, r1);
L_8058844: cyc -= 2; CMP(r4, 0x4Bu);
L_8058846: cyc -= 2; if (fc && !fz) goto L_8058852;
L_8058848: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805884A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_805884C: cyc -= 2; r2 = 0x10u; NZ(r2);
L_805884E: cyc -= 2; r14 = 0x8003852u;
L_8058850: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8058853u; pc = t & ~1u; goto out; }
L_8058852: cyc -= 2; CMP(r4, 0x54u);
L_8058854: cyc -= 2; if (!fc || fz) goto L_8058860;
L_8058856: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8058858: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_805885A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805885C: cyc -= 2; r14 = 0x8003860u;
L_805885E: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x8058861u; pc = t & ~1u; goto out; }
L_8058860: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4225(void)
{
    REGS();
    switch (pc) {
    case 0x805886Cu: goto L_805886C;
    case 0x805886Eu: goto L_805886E;
    case 0x8058870u: goto L_8058870;
    case 0x8058872u: goto L_8058872;
    case 0x8058874u: goto L_8058874;
    case 0x8058876u: goto L_8058876;
    case 0x8058878u: goto L_8058878;
    case 0x805887Au: goto L_805887A;
    case 0x805887Cu: goto L_805887C;
    case 0x805887Eu: goto L_805887E;
    case 0x8058880u: goto L_8058880;
    case 0x8058882u: goto L_8058882;
    case 0x8058884u: goto L_8058884;
    case 0x8058886u: goto L_8058886;
    case 0x8058888u: goto L_8058888;
    case 0x805888Au: goto L_805888A;
    case 0x805888Cu: goto L_805888C;
    case 0x805888Eu: goto L_805888E;
    case 0x8058890u: goto L_8058890;
    case 0x8058892u: goto L_8058892;
    case 0x8058894u: goto L_8058894;
    case 0x8058896u: goto L_8058896;
    case 0x8058898u: goto L_8058898;
    case 0x805889Au: goto L_805889A;
    case 0x805889Cu: goto L_805889C;
    case 0x805889Eu: goto L_805889E;
    case 0x80588A0u: goto L_80588A0;
    case 0x80588A2u: goto L_80588A2;
    case 0x80588A4u: goto L_80588A4;
    case 0x80588A6u: goto L_80588A6;
    case 0x80588A8u: goto L_80588A8;
    case 0x80588AAu: goto L_80588AA;
    case 0x80588ACu: goto L_80588AC;
    case 0x80588AEu: goto L_80588AE;
    case 0x80588B0u: goto L_80588B0;
    case 0x80588B2u: goto L_80588B2;
    case 0x80588B4u: goto L_80588B4;
    case 0x80588B6u: goto L_80588B6;
    case 0x80588B8u: goto L_80588B8;
    case 0x80588BAu: goto L_80588BA;
    case 0x80588BCu: goto L_80588BC;
    case 0x80588BEu: goto L_80588BE;
    case 0x80588C0u: goto L_80588C0;
    case 0x80588C2u: goto L_80588C2;
    case 0x80588C4u: goto L_80588C4;
    case 0x80588C6u: goto L_80588C6;
    case 0x80588C8u: goto L_80588C8;
    case 0x80588CAu: goto L_80588CA;
    case 0x80588CCu: goto L_80588CC;
    case 0x80588CEu: goto L_80588CE;
    case 0x80588D0u: goto L_80588D0;
    case 0x80588D2u: goto L_80588D2;
    case 0x80588D4u: goto L_80588D4;
    case 0x80588D6u: goto L_80588D6;
    case 0x80588D8u: goto L_80588D8;
    case 0x80588DAu: goto L_80588DA;
    case 0x80588DCu: goto L_80588DC;
    case 0x80588DEu: goto L_80588DE;
    case 0x80588E0u: goto L_80588E0;
    default: goto bad;
    }
L_805886C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805886E: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8058870: cyc -= 2; r14 = 0x801C874u;
L_8058872: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8058875u; pc = t & ~1u; goto out; }
L_8058874: cyc -= 2; r0 = 0x2017700u;
L_8058876: cyc -= 2; r2 = 0x90u; NZ(r2);
L_8058878: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_805887A: cyc -= 2; ADDS(r1, r0, r2);
L_805887C: cyc -= 2; r2 = 0x20u; NZ(r2);
L_805887E: cyc -= 2; r14 = 0x801C882u;
L_8058880: cyc -= 2; { u32 t = r14 + 3618; r14 = 0x8058883u; pc = t & ~1u; goto out; }
L_8058882: cyc -= 2; r2 = 0x200B644u;
L_8058884: cyc -= 2; r0 = ldr32(r2 + 0);
L_8058886: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8058888: cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
L_805888A: cyc -= 2; r0 |= r1; NZ(r0);
L_805888C: cyc -= 2; w32(r2 + 0, r0);
L_805888E: cyc -= 2; r0 = 0x16u; NZ(r0);
L_8058890: cyc -= 2; r14 = 0x801C894u;
L_8058892: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8058895u; pc = t & ~1u; goto out; }
L_8058894: cyc -= 2; r1 = 0x3000F50u;
L_8058896: cyc -= 2; r0 = ldr16(r1 + 0);
L_8058898: cyc -= 2; r3 = 0x0u; NZ(r3);
L_805889A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805889C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_805889E: cyc -= 2; r0 |= r2; NZ(r0);
L_80588A0: cyc -= 2; w16(r1 + 0, r0);
L_80588A2: cyc -= 2; r0 = 0xBC82u;
L_80588A4: cyc -= 2; w16(r1 + 32, r0);
L_80588A6: cyc -= 2; r0 = 0x5E86u;
L_80588A8: cyc -= 2; w16(r1 + 20, r0);
L_80588AA: cyc -= 2; w16(r1 + 22, r3);
L_80588AC: cyc -= 2; w16(r1 + 24, r3);
L_80588AE: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80588B0: cyc -= 2; ADDS(r2, r2, 0x66u);
L_80588B2: cyc -= 2; r0 = 0x3456u;
L_80588B4: cyc -= 2; w16(r2 + 0, r0);
L_80588B6: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80588B8: cyc -= 2; r0 = 0x909u;
L_80588BA: cyc -= 2; w16(r1 + 0, r0);
L_80588BC: cyc -= 2; r0 = 0x2033A90u;
L_80588BE: cyc -= 2; r2 = 0x86u; NZ(r2);
L_80588C0: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80588C2: cyc -= 2; ADDS(r1, r0, r2);
L_80588C4: cyc -= 2; ADDS(r2, r2, 0x4u);
L_80588C6: cyc -= 2; ADDS(r0, r0, r2);
L_80588C8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80588CA: cyc -= 2; w32(r1 + 0, r0);
L_80588CC: cyc -= 2; r0 = 0x2000070u;
L_80588CE: cyc -= 2; w8(r0 + 0, r4);
L_80588D0: cyc -= 2; r0 = 0x17u; NZ(r0);
L_80588D2: cyc -= 2; r14 = 0x807B8D6u;
L_80588D4: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80588D7u; pc = t & ~1u; goto out; }
L_80588D6: cyc -= 2; CMP(r0, 0x0u);
L_80588D8: cyc -= 2; if (fz) goto L_80588E0;
L_80588DA: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_80588DC: cyc -= 2; r14 = 0x801C8E0u;
L_80588DE: cyc -= 2; { u32 t = r14 + 3908; r14 = 0x80588E1u; pc = t & ~1u; goto out; }
L_80588E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80588E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4226(void)
{
    REGS();
    switch (pc) {
    case 0x8058908u: goto L_8058908;
    case 0x805890Au: goto L_805890A;
    case 0x805890Cu: goto L_805890C;
    case 0x805890Eu: goto L_805890E;
    case 0x8058910u: goto L_8058910;
    case 0x8058912u: goto L_8058912;
    case 0x8058914u: goto L_8058914;
    case 0x8058916u: goto L_8058916;
    case 0x8058918u: goto L_8058918;
    default: goto bad;
    }
L_8058908: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805890A: cyc -= 2; r2 = 0x8107A64u;
L_805890C: cyc -= 2; r1 = rd8(r0 + 12);
L_805890E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8058910: cyc -= 2; ADDS(r1, r1, r2);
L_8058912: cyc -= 2; r1 = ldr32(r1 + 0);
L_8058914: cyc -= 2; r14 = 0x8000918u;
L_8058916: cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8058919u; pc = t & ~1u; goto out; }
L_8058918: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805891Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4227(void)
{
    REGS();
    switch (pc) {
    case 0x8058920u: goto L_8058920;
    case 0x8058922u: goto L_8058922;
    case 0x8058924u: goto L_8058924;
    case 0x8058926u: goto L_8058926;
    case 0x8058928u: goto L_8058928;
    case 0x805892Au: goto L_805892A;
    case 0x805892Cu: goto L_805892C;
    case 0x805892Eu: goto L_805892E;
    case 0x8058930u: goto L_8058930;
    case 0x8058932u: goto L_8058932;
    case 0x8058934u: goto L_8058934;
    case 0x8058936u: goto L_8058936;
    case 0x8058938u: goto L_8058938;
    case 0x805893Au: goto L_805893A;
    case 0x805893Cu: goto L_805893C;
    case 0x805893Eu: goto L_805893E;
    case 0x8058940u: goto L_8058940;
    case 0x8058942u: goto L_8058942;
    case 0x8058944u: goto L_8058944;
    case 0x8058946u: goto L_8058946;
    case 0x8058948u: goto L_8058948;
    case 0x805894Au: goto L_805894A;
    case 0x805894Cu: goto L_805894C;
    default: goto bad;
    }
L_8058920: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058922: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058924: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058926: cyc -= 2; r14 = 0x807B92Au;
L_8058928: cyc -= 2; { u32 t = r14 + 3294; r14 = 0x805892Bu; pc = t & ~1u; goto out; }
L_805892A: cyc -= 2; CMP(r0, 0x0u);
L_805892C: cyc -= 2; if (fz) goto L_8058934;
L_805892E: cyc -= 2; r14 = 0x805D932u;
L_8058930: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8058933u; pc = t & ~1u; goto out; }
L_8058932: cyc -= 2; goto L_805894C;
L_8058934: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058936: cyc -= 2; w8(r4 + 12, r0);
L_8058938: cyc -= 2; r0 = ldr16(r4 + 58);
L_805893A: cyc -= 2; r14 = 0x807F93Eu;
L_805893C: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x805893Fu; pc = t & ~1u; goto out; }
L_805893E: cyc -= 2; r1 = ldr16(r4 + 56);
L_8058940: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8058942: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8058944: cyc -= 2; ADDS(r0, r0, r1);
L_8058946: cyc -= 2; w32(r4 + 48, r0);
L_8058948: cyc -= 2; r0 = ldr16(r0 + 0);
L_805894A: cyc -= 2; w16(r4 + 40, r0);
L_805894C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805894Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4228(void)
{
    REGS();
    switch (pc) {
    case 0x8058950u: goto L_8058950;
    case 0x8058952u: goto L_8058952;
    case 0x8058954u: goto L_8058954;
    case 0x8058956u: goto L_8058956;
    case 0x8058958u: goto L_8058958;
    case 0x805895Au: goto L_805895A;
    case 0x805895Cu: goto L_805895C;
    case 0x805895Eu: goto L_805895E;
    case 0x8058960u: goto L_8058960;
    case 0x8058962u: goto L_8058962;
    case 0x8058964u: goto L_8058964;
    case 0x8058966u: goto L_8058966;
    case 0x8058968u: goto L_8058968;
    default: goto bad;
    }
L_8058950: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058952: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8058954: cyc -= 2; r1 = ldr32(r2 + 48);
L_8058956: cyc -= 2; r0 = ldr16(r2 + 40);
L_8058958: cyc -= 2; r1 = ldr16(r1 + 0);
L_805895A: cyc -= 2; CMP(r0, r1);
L_805895C: cyc -= 2; if (fz) goto L_8058968;
L_805895E: cyc -= 2; r0 = rd8(r2 + 12);
L_8058960: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8058962: cyc -= 2; w8(r2 + 12, r0);
L_8058964: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8058966: cyc -= 2; w8(r2 + 14, r0);
L_8058968: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805896Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4229(void)
{
    REGS();
    switch (pc) {
    case 0x805896Cu: goto L_805896C;
    case 0x805896Eu: goto L_805896E;
    case 0x8058970u: goto L_8058970;
    case 0x8058972u: goto L_8058972;
    case 0x8058974u: goto L_8058974;
    case 0x8058976u: goto L_8058976;
    case 0x8058978u: goto L_8058978;
    case 0x805897Au: goto L_805897A;
    case 0x805897Cu: goto L_805897C;
    case 0x805897Eu: goto L_805897E;
    case 0x8058980u: goto L_8058980;
    case 0x8058982u: goto L_8058982;
    case 0x8058984u: goto L_8058984;
    case 0x8058986u: goto L_8058986;
    case 0x8058988u: goto L_8058988;
    case 0x805898Au: goto L_805898A;
    case 0x805898Cu: goto L_805898C;
    case 0x805898Eu: goto L_805898E;
    case 0x8058990u: goto L_8058990;
    case 0x8058992u: goto L_8058992;
    case 0x8058994u: goto L_8058994;
    case 0x8058996u: goto L_8058996;
    case 0x8058998u: goto L_8058998;
    case 0x805899Au: goto L_805899A;
    case 0x805899Cu: goto L_805899C;
    case 0x805899Eu: goto L_805899E;
    case 0x80589A0u: goto L_80589A0;
    case 0x80589A2u: goto L_80589A2;
    case 0x80589A4u: goto L_80589A4;
    case 0x80589A6u: goto L_80589A6;
    case 0x80589A8u: goto L_80589A8;
    case 0x80589AAu: goto L_80589AA;
    case 0x80589ACu: goto L_80589AC;
    case 0x80589AEu: goto L_80589AE;
    case 0x80589B0u: goto L_80589B0;
    case 0x80589B2u: goto L_80589B2;
    case 0x80589B4u: goto L_80589B4;
    case 0x80589B6u: goto L_80589B6;
    case 0x80589B8u: goto L_80589B8;
    case 0x80589BAu: goto L_80589BA;
    case 0x80589BCu: goto L_80589BC;
    case 0x80589BEu: goto L_80589BE;
    case 0x80589C0u: goto L_80589C0;
    case 0x80589C2u: goto L_80589C2;
    case 0x80589C4u: goto L_80589C4;
    case 0x80589C6u: goto L_80589C6;
    case 0x80589C8u: goto L_80589C8;
    case 0x80589CAu: goto L_80589CA;
    case 0x80589CCu: goto L_80589CC;
    case 0x80589CEu: goto L_80589CE;
    case 0x80589D0u: goto L_80589D0;
    case 0x80589D2u: goto L_80589D2;
    case 0x80589D4u: goto L_80589D4;
    case 0x80589D6u: goto L_80589D6;
    case 0x80589D8u: goto L_80589D8;
    case 0x80589DAu: goto L_80589DA;
    case 0x80589DCu: goto L_80589DC;
    case 0x80589DEu: goto L_80589DE;
    case 0x80589E0u: goto L_80589E0;
    case 0x80589E2u: goto L_80589E2;
    case 0x80589E4u: goto L_80589E4;
    case 0x80589E6u: goto L_80589E6;
    case 0x80589E8u: goto L_80589E8;
    case 0x80589EAu: goto L_80589EA;
    case 0x80589ECu: goto L_80589EC;
    case 0x80589EEu: goto L_80589EE;
    case 0x80589F0u: goto L_80589F0;
    case 0x80589F2u: goto L_80589F2;
    case 0x80589F4u: goto L_80589F4;
    case 0x80589F6u: goto L_80589F6;
    case 0x80589F8u: goto L_80589F8;
    case 0x80589FAu: goto L_80589FA;
    case 0x80589FCu: goto L_80589FC;
    case 0x80589FEu: goto L_80589FE;
    case 0x8058A00u: goto L_8058A00;
    default: goto bad;
    }
L_805896C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805896E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058970: cyc -= 2; r0 = rd8(r4 + 14);
L_8058972: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8058974: cyc -= 2; w8(r4 + 14, r0);
L_8058976: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8058978: cyc -= 2; CMP(r0, 0x0u);
L_805897A: cyc -= 2; if (!fz) goto L_8058996;
L_805897C: cyc -= 2; r0 = ldr16(r4 + 62);
L_805897E: cyc -= 2; r14 = 0x807B982u;
L_8058980: cyc -= 2; { u32 t = r14 + 3434; r14 = 0x8058983u; pc = t & ~1u; goto out; }
L_8058982: cyc -= 2; r0 = rd8(r4 + 10);
L_8058984: cyc -= 2; CMP(r0, 0x0u);
L_8058986: cyc -= 2; if (fz) goto L_8058990;
L_8058988: cyc -= 2; r14 = 0x804A98Cu;
L_805898A: cyc -= 2; { u32 t = r14 + 1208; r14 = 0x805898Du; pc = t & ~1u; goto out; }
L_805898C: cyc -= 2; r14 = 0x804A990u;
L_805898E: cyc -= 2; { u32 t = r14 + 360; r14 = 0x8058991u; pc = t & ~1u; goto out; }
L_8058990: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058992: cyc -= 2; r14 = 0x805D996u;
L_8058994: cyc -= 2; { u32 t = r14 + 2546; r14 = 0x8058997u; pc = t & ~1u; goto out; }
L_8058996: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058998: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805899A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805899C: cyc -= 2; r0 = rd8(r4 + 12);
L_805899E: cyc -= 2; CMP(r0, 0x0u);
L_80589A0: cyc -= 2; if (!fz) goto L_80589B8;
L_80589A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80589A4: cyc -= 2; w8(r4 + 12, r0);
L_80589A6: cyc -= 2; r0 = ldr16(r4 + 62);
L_80589A8: cyc -= 2; r14 = 0x807B9ACu;
L_80589AA: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x80589ADu; pc = t & ~1u; goto out; }
L_80589AC: cyc -= 2; CMP(r0, 0x0u);
L_80589AE: cyc -= 2; if (fz) goto L_80589B8;
L_80589B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80589B2: cyc -= 2; r14 = 0x805D9B6u;
L_80589B4: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x80589B7u; pc = t & ~1u; goto out; }
L_80589B6: cyc -= 2; goto L_8058A00;
L_80589B8: cyc -= 2; r0 = ldr16(r4 + 62);
L_80589BA: cyc -= 2; r14 = 0x807B9BEu;
L_80589BC: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80589BFu; pc = t & ~1u; goto out; }
L_80589BE: cyc -= 2; CMP(r0, 0x0u);
L_80589C0: cyc -= 2; if (fz) goto L_8058A00;
L_80589C2: cyc -= 2; r0 = rd8(r4 + 11);
L_80589C4: cyc -= 2; CMP(r0, 0x0u);
L_80589C6: cyc -= 2; if (fz) goto L_80589D6;
L_80589C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80589CA: cyc -= 2; w8(r4 + 11, r0);
L_80589CC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80589CE: cyc -= 2; r14 = 0x80779D2u;
L_80589D0: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x80589D3u; pc = t & ~1u; goto out; }
L_80589D2: cyc -= 2; r14 = 0x80779D6u;
L_80589D4: cyc -= 2; { u32 t = r14 + 2974; r14 = 0x80589D7u; pc = t & ~1u; goto out; }
L_80589D6: cyc -= 2; r1 = ldr16(r4 + 58);
L_80589D8: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_80589DA: cyc -= 2; r0 = ldrsh(r4 + r2);
L_80589DC: cyc -= 2; CMP(r0, 0x0u);
L_80589DE: cyc -= 2; if (!fz) goto L_80589FC;
L_80589E0: cyc -= 2; r1 = 0x38u; NZ(r1);
L_80589E2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80589E4: cyc -= 2; CMP(r0, 0x0u);
L_80589E6: cyc -= 2; if (fz) goto L_80589EC;
L_80589E8: cyc -= 2; r14 = 0x80A29ECu;
L_80589EA: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80589EDu; pc = t & ~1u; goto out; }
L_80589EC: cyc -= 2; r0 = rd8(r4 + 10);
L_80589EE: cyc -= 2; r14 = 0x804A9F2u;
L_80589F0: cyc -= 2; { u32 t = r14 + 1106; r14 = 0x80589F3u; pc = t & ~1u; goto out; }
L_80589F2: cyc -= 2; r14 = 0x804A9F6u;
L_80589F4: cyc -= 2; { u32 t = r14 + 258; r14 = 0x80589F7u; pc = t & ~1u; goto out; }
L_80589F6: cyc -= 2; r14 = 0x805D9FAu;
L_80589F8: cyc -= 2; { u32 t = r14 + 2062; r14 = 0x80589FBu; pc = t & ~1u; goto out; }
L_80589FA: cyc -= 2; goto L_8058A00;
L_80589FC: cyc -= 2; SUBS(r0, r1, 0x1u);
L_80589FE: cyc -= 2; w16(r4 + 58, r0);
L_8058A00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4230(void)
{
    REGS();
    switch (pc) {
    case 0x8058A04u: goto L_8058A04;
    case 0x8058A06u: goto L_8058A06;
    case 0x8058A08u: goto L_8058A08;
    case 0x8058A0Au: goto L_8058A0A;
    case 0x8058A0Cu: goto L_8058A0C;
    case 0x8058A0Eu: goto L_8058A0E;
    case 0x8058A10u: goto L_8058A10;
    case 0x8058A12u: goto L_8058A12;
    case 0x8058A14u: goto L_8058A14;
    default: goto bad;
    }
L_8058A04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058A06: cyc -= 2; r2 = 0x8107A70u;
L_8058A08: cyc -= 2; r1 = rd8(r0 + 10);
L_8058A0A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8058A0C: cyc -= 2; ADDS(r1, r1, r2);
L_8058A0E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8058A10: cyc -= 2; r14 = 0x8000A14u;
L_8058A12: cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8058A15u; pc = t & ~1u; goto out; }
L_8058A14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4231(void)
{
    REGS();
    switch (pc) {
    case 0x8058A1Cu: goto L_8058A1C;
    case 0x8058A1Eu: goto L_8058A1E;
    case 0x8058A20u: goto L_8058A20;
    case 0x8058A22u: goto L_8058A22;
    case 0x8058A24u: goto L_8058A24;
    case 0x8058A26u: goto L_8058A26;
    case 0x8058A28u: goto L_8058A28;
    case 0x8058A2Au: goto L_8058A2A;
    case 0x8058A2Cu: goto L_8058A2C;
    case 0x8058A2Eu: goto L_8058A2E;
    case 0x8058A30u: goto L_8058A30;
    case 0x8058A32u: goto L_8058A32;
    case 0x8058A34u: goto L_8058A34;
    case 0x8058A36u: goto L_8058A36;
    case 0x8058A38u: goto L_8058A38;
    case 0x8058A3Au: goto L_8058A3A;
    case 0x8058A3Cu: goto L_8058A3C;
    case 0x8058A3Eu: goto L_8058A3E;
    case 0x8058A40u: goto L_8058A40;
    case 0x8058A42u: goto L_8058A42;
    case 0x8058A44u: goto L_8058A44;
    case 0x8058A46u: goto L_8058A46;
    case 0x8058A48u: goto L_8058A48;
    case 0x8058A4Au: goto L_8058A4A;
    case 0x8058A4Cu: goto L_8058A4C;
    case 0x8058A4Eu: goto L_8058A4E;
    case 0x8058A50u: goto L_8058A50;
    case 0x8058A52u: goto L_8058A52;
    case 0x8058A54u: goto L_8058A54;
    case 0x8058A56u: goto L_8058A56;
    case 0x8058A58u: goto L_8058A58;
    case 0x8058A5Au: goto L_8058A5A;
    case 0x8058A5Cu: goto L_8058A5C;
    case 0x8058A5Eu: goto L_8058A5E;
    case 0x8058A60u: goto L_8058A60;
    case 0x8058A62u: goto L_8058A62;
    case 0x8058A64u: goto L_8058A64;
    case 0x8058A66u: goto L_8058A66;
    case 0x8058A68u: goto L_8058A68;
    case 0x8058A6Au: goto L_8058A6A;
    case 0x8058A6Cu: goto L_8058A6C;
    case 0x8058A6Eu: goto L_8058A6E;
    case 0x8058A70u: goto L_8058A70;
    case 0x8058A72u: goto L_8058A72;
    case 0x8058A74u: goto L_8058A74;
    case 0x8058A76u: goto L_8058A76;
    case 0x8058A78u: goto L_8058A78;
    default: goto bad;
    }
L_8058A1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8058A1E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8058A20: cyc -= 2; r0 = rd8(r6 + 12);
L_8058A22: cyc -= 2; CMP(r0, 0x0u);
L_8058A24: cyc -= 2; if (!fz) goto L_8058A2A;
L_8058A26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058A28: cyc -= 2; w8(r6 + 12, r0);
L_8058A2A: cyc -= 2; r0 = rd8(r6 + 11);
L_8058A2C: cyc -= 2; r14 = 0x807BA30u;
L_8058A2E: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x8058A31u; pc = t & ~1u; goto out; }
L_8058A30: cyc -= 2; CMP(r0, 0x0u);
L_8058A32: cyc -= 2; if (fz) goto L_8058A78;
L_8058A34: cyc -= 2; r5 = 0x94u; NZ(r5);
L_8058A36: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8058A38: cyc -= 2; r2 = rd8(r6 + 11);
L_8058A3A: cyc -= 2; ADDS(r2, r2, 0x1u);
L_8058A3C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8058A3E: cyc -= 2; r1 = 0x68u; NZ(r1);
L_8058A40: cyc -= 2; r14 = 0x8058A44u;
L_8058A42: cyc -= 2; { u32 t = r14 + 56; r14 = 0x8058A45u; pc = t & ~1u; goto out; }
L_8058A44: cyc -= 2; r4 = 0xACu; NZ(r4);
L_8058A46: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8058A48: cyc -= 2; r2 = rd8(r6 + 11);
L_8058A4A: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8058A4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058A4E: cyc -= 2; r1 = 0x68u; NZ(r1);
L_8058A50: cyc -= 2; r14 = 0x8058A54u;
L_8058A52: cyc -= 2; { u32 t = r14 + 40; r14 = 0x8058A55u; pc = t & ~1u; goto out; }
L_8058A54: cyc -= 2; r2 = rd8(r6 + 11);
L_8058A56: cyc -= 2; ADDS(r2, r2, 0x3u);
L_8058A58: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8058A5A: cyc -= 2; r1 = 0x98u; NZ(r1);
L_8058A5C: cyc -= 2; r14 = 0x8058A60u;
L_8058A5E: cyc -= 2; { u32 t = r14 + 28; r14 = 0x8058A61u; pc = t & ~1u; goto out; }
L_8058A60: cyc -= 2; r2 = rd8(r6 + 11);
L_8058A62: cyc -= 2; ADDS(r2, r2, 0x4u);
L_8058A64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058A66: cyc -= 2; r1 = 0x98u; NZ(r1);
L_8058A68: cyc -= 2; r14 = 0x8058A6Cu;
L_8058A6A: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8058A6Du; pc = t & ~1u; goto out; }
L_8058A6C: cyc -= 2; r0 = 0x92u; NZ(r0);
L_8058A6E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8058A70: cyc -= 2; r14 = 0x80A2A74u;
L_8058A72: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8058A75u; pc = t & ~1u; goto out; }
L_8058A74: cyc -= 2; r14 = 0x805DA78u;
L_8058A76: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8058A79u; pc = t & ~1u; goto out; }
L_8058A78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4232(void)
{
    REGS();
    switch (pc) {
    case 0x8058A7Cu: goto L_8058A7C;
    case 0x8058A7Eu: goto L_8058A7E;
    case 0x8058A80u: goto L_8058A80;
    case 0x8058A82u: goto L_8058A82;
    case 0x8058A84u: goto L_8058A84;
    case 0x8058A86u: goto L_8058A86;
    case 0x8058A88u: goto L_8058A88;
    case 0x8058A8Au: goto L_8058A8A;
    case 0x8058A8Cu: goto L_8058A8C;
    case 0x8058A8Eu: goto L_8058A8E;
    case 0x8058A90u: goto L_8058A90;
    case 0x8058A92u: goto L_8058A92;
    case 0x8058A94u: goto L_8058A94;
    case 0x8058A96u: goto L_8058A96;
    case 0x8058A98u: goto L_8058A98;
    case 0x8058A9Au: goto L_8058A9A;
    case 0x8058A9Cu: goto L_8058A9C;
    case 0x8058A9Eu: goto L_8058A9E;
    case 0x8058AA0u: goto L_8058AA0;
    case 0x8058AA2u: goto L_8058AA2;
    case 0x8058AA4u: goto L_8058AA4;
    case 0x8058AA6u: goto L_8058AA6;
    case 0x8058AA8u: goto L_8058AA8;
    case 0x8058AAAu: goto L_8058AAA;
    case 0x8058AACu: goto L_8058AAC;
    case 0x8058AAEu: goto L_8058AAE;
    case 0x8058AB0u: goto L_8058AB0;
    case 0x8058AB2u: goto L_8058AB2;
    case 0x8058AB4u: goto L_8058AB4;
    case 0x8058AB6u: goto L_8058AB6;
    case 0x8058AB8u: goto L_8058AB8;
    default: goto bad;
    }
L_8058A7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8058A7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058A80: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8058A82: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8058A84: cyc -= 2; r14 = 0x807BA88u;
L_8058A86: cyc -= 2; { u32 t = r14 + 3032; r14 = 0x8058A89u; pc = t & ~1u; goto out; }
L_8058A88: cyc -= 2; CMP(r0, 0x0u);
L_8058A8A: cyc -= 2; if (!fz) goto L_8058AB8;
L_8058A8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058A8E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8058A90: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8058A92: cyc -= 2; r14 = 0x7FFFA96u;
L_8058A94: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8058A97u; pc = t & ~1u; goto out; }
L_8058A96: cyc -= 2; CMP(r0, 0x61u);
L_8058A98: cyc -= 2; if (!fz) goto L_8058AB8;
L_8058A9A: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8058A9C: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8058A9E: cyc -= 2; r1 &= r2; NZ(r1);
L_8058AA0: cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8058AA2: cyc -= 2; r0 &= r2; NZ(r0);
L_8058AA4: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8058AA6: cyc -= 2; r1 |= r0; NZ(r1);
L_8058AA8: cyc -= 2; r0 = 0x26u; NZ(r0);
L_8058AAA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8058AAC: cyc -= 2; r14 = 0x807AAB0u;
L_8058AAE: cyc -= 2; { u32 t = r14 + 648; r14 = 0x8058AB1u; pc = t & ~1u; goto out; }
L_8058AB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058AB2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8058AB4: cyc -= 2; r14 = 0x8058AB8u;
L_8058AB6: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8058AB9u; pc = t & ~1u; goto out; }
L_8058AB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058ABAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4233(void)
{
    REGS();
    switch (pc) {
    case 0x8058ABCu: goto L_8058ABC;
    case 0x8058ABEu: goto L_8058ABE;
    case 0x8058AC0u: goto L_8058AC0;
    case 0x8058AC2u: goto L_8058AC2;
    case 0x8058AC4u: goto L_8058AC4;
    case 0x8058AC6u: goto L_8058AC6;
    case 0x8058AC8u: goto L_8058AC8;
    case 0x8058ACAu: goto L_8058ACA;
    case 0x8058ACCu: goto L_8058ACC;
    case 0x8058ACEu: goto L_8058ACE;
    case 0x8058AD0u: goto L_8058AD0;
    case 0x8058AD2u: goto L_8058AD2;
    case 0x8058AD4u: goto L_8058AD4;
    case 0x8058AD6u: goto L_8058AD6;
    case 0x8058AD8u: goto L_8058AD8;
    case 0x8058ADAu: goto L_8058ADA;
    case 0x8058ADCu: goto L_8058ADC;
    case 0x8058ADEu: goto L_8058ADE;
    case 0x8058AE0u: goto L_8058AE0;
    default: goto bad;
    }
L_8058ABC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8058ABE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058AC0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8058AC2: cyc -= 2; r0 = 0x21u; NZ(r0);
L_8058AC4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8058AC6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8058AC8: cyc -= 2; r14 = 0x80A1ACCu;
L_8058ACA: cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8058ACDu; pc = t & ~1u; goto out; }
L_8058ACC: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8058ACE: cyc -= 2; CMP(r2, 0x0u);
L_8058AD0: cyc -= 2; if (fz) goto L_8058AE0;
L_8058AD2: cyc -= 2; r0 = 0x3000BF0u;
L_8058AD4: cyc -= 2; r1 = ldr16(r0 + 6);
L_8058AD6: cyc -= 2; ADDS(r1, r1, r4);
L_8058AD8: cyc -= 2; w16(r2 + 46, r1);
L_8058ADA: cyc -= 2; r0 = ldr16(r0 + 8);
L_8058ADC: cyc -= 2; ADDS(r0, r0, r5);
L_8058ADE: cyc -= 2; w16(r2 + 50, r0);
L_8058AE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4234(void)
{
    REGS();
    switch (pc) {
    case 0x8058AE8u: goto L_8058AE8;
    case 0x8058AEAu: goto L_8058AEA;
    case 0x8058AECu: goto L_8058AEC;
    case 0x8058AEEu: goto L_8058AEE;
    case 0x8058AF0u: goto L_8058AF0;
    case 0x8058AF2u: goto L_8058AF2;
    case 0x8058AF4u: goto L_8058AF4;
    case 0x8058AF6u: goto L_8058AF6;
    case 0x8058AF8u: goto L_8058AF8;
    case 0x8058AFAu: goto L_8058AFA;
    case 0x8058AFCu: goto L_8058AFC;
    case 0x8058AFEu: goto L_8058AFE;
    case 0x8058B00u: goto L_8058B00;
    case 0x8058B02u: goto L_8058B02;
    case 0x8058B04u: goto L_8058B04;
    case 0x8058B06u: goto L_8058B06;
    case 0x8058B08u: goto L_8058B08;
    case 0x8058B0Au: goto L_8058B0A;
    case 0x8058B0Cu: goto L_8058B0C;
    case 0x8058B0Eu: goto L_8058B0E;
    case 0x8058B10u: goto L_8058B10;
    case 0x8058B12u: goto L_8058B12;
    case 0x8058B14u: goto L_8058B14;
    case 0x8058B16u: goto L_8058B16;
    case 0x8058B18u: goto L_8058B18;
    case 0x8058B1Au: goto L_8058B1A;
    case 0x8058B1Cu: goto L_8058B1C;
    case 0x8058B1Eu: goto L_8058B1E;
    case 0x8058B20u: goto L_8058B20;
    case 0x8058B22u: goto L_8058B22;
    case 0x8058B24u: goto L_8058B24;
    case 0x8058B26u: goto L_8058B26;
    case 0x8058B28u: goto L_8058B28;
    case 0x8058B2Au: goto L_8058B2A;
    case 0x8058B2Cu: goto L_8058B2C;
    case 0x8058B2Eu: goto L_8058B2E;
    case 0x8058B30u: goto L_8058B30;
    case 0x8058B32u: goto L_8058B32;
    case 0x8058B34u: goto L_8058B34;
    case 0x8058B36u: goto L_8058B36;
    case 0x8058B38u: goto L_8058B38;
    case 0x8058B3Au: goto L_8058B3A;
    case 0x8058B3Cu: goto L_8058B3C;
    case 0x8058B3Eu: goto L_8058B3E;
    case 0x8058B40u: goto L_8058B40;
    case 0x8058B42u: goto L_8058B42;
    case 0x8058B44u: goto L_8058B44;
    case 0x8058B46u: goto L_8058B46;
    case 0x8058B48u: goto L_8058B48;
    case 0x8058B4Au: goto L_8058B4A;
    case 0x8058B4Cu: goto L_8058B4C;
    case 0x8058B4Eu: goto L_8058B4E;
    case 0x8058B50u: goto L_8058B50;
    case 0x8058B52u: goto L_8058B52;
    case 0x8058B54u: goto L_8058B54;
    case 0x8058B56u: goto L_8058B56;
    case 0x8058B58u: goto L_8058B58;
    case 0x8058B5Au: goto L_8058B5A;
    case 0x8058B5Cu: goto L_8058B5C;
    case 0x8058B5Eu: goto L_8058B5E;
    case 0x8058B60u: goto L_8058B60;
    case 0x8058B62u: goto L_8058B62;
    case 0x8058B64u: goto L_8058B64;
    case 0x8058B66u: goto L_8058B66;
    case 0x8058B68u: goto L_8058B68;
    case 0x8058B6Au: goto L_8058B6A;
    case 0x8058B6Cu: goto L_8058B6C;
    case 0x8058B6Eu: goto L_8058B6E;
    case 0x8058B70u: goto L_8058B70;
    case 0x8058B72u: goto L_8058B72;
    case 0x8058B74u: goto L_8058B74;
    case 0x8058B76u: goto L_8058B76;
    case 0x8058B78u: goto L_8058B78;
    case 0x8058B7Au: goto L_8058B7A;
    case 0x8058B7Cu: goto L_8058B7C;
    case 0x8058B7Eu: goto L_8058B7E;
    case 0x8058B80u: goto L_8058B80;
    case 0x8058B82u: goto L_8058B82;
    default: goto bad;
    }
L_8058AE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058AEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058AEC: cyc -= 2; r0 = rd8(r4 + 12);
L_8058AEE: cyc -= 2; CMP(r0, 0x1u);
L_8058AF0: cyc -= 2; if (fz) goto L_8058B2E;
L_8058AF2: cyc -= 2; CMP(r0, 0x1u);
L_8058AF4: cyc -= 2; if (!fz && fn == fv) goto L_8058AFC;
L_8058AF6: cyc -= 2; CMP(r0, 0x0u);
L_8058AF8: cyc -= 2; if (fz) goto L_8058B02;
L_8058AFA: cyc -= 2; { pc = 0x8058B88u; goto out; }
L_8058AFC: cyc -= 2; CMP(r0, 0x2u);
L_8058AFE: cyc -= 2; if (fz) goto L_8058B50;
L_8058B00: cyc -= 2; { pc = 0x8058B88u; goto out; }
L_8058B02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058B04: cyc -= 2; w8(r4 + 12, r0);
L_8058B06: cyc -= 2; r0 = rd8(r4 + 10);
L_8058B08: cyc -= 2; CMP(r0, 0x1u);
L_8058B0A: cyc -= 2; if (!fz) goto L_8058B14;
L_8058B0C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8058B0E: cyc -= 2; w8(r4 + 13, r0);
L_8058B10: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8058B12: cyc -= 2; goto L_8058B1A;
L_8058B14: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8058B16: cyc -= 2; w8(r4 + 13, r0);
L_8058B18: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8058B1A: cyc -= 2; w8(r4 + 15, r0);
L_8058B1C: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058B1E: cyc -= 2; r14 = 0x807BB22u;
L_8058B20: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x8058B23u; pc = t & ~1u; goto out; }
L_8058B22: cyc -= 2; CMP(r0, 0x0u);
L_8058B24: cyc -= 2; if (fz) { pc = 0x8058B98u; goto out; }
L_8058B26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058B28: cyc -= 2; r14 = 0x805DB2Cu;
L_8058B2A: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x8058B2Du; pc = t & ~1u; goto out; }
L_8058B2C: cyc -= 2; { pc = 0x8058B98u; goto out; }
L_8058B2E: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058B30: cyc -= 2; r14 = 0x807BB34u;
L_8058B32: cyc -= 2; { u32 t = r14 + 2772; r14 = 0x8058B35u; pc = t & ~1u; goto out; }
L_8058B34: cyc -= 2; CMP(r0, 0x0u);
L_8058B36: cyc -= 2; if (fz) { pc = 0x8058B98u; goto out; }
L_8058B38: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8058B3A: cyc -= 2; w8(r4 + 12, r0);
L_8058B3C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8058B3E: cyc -= 2; w8(r4 + 14, r0);
L_8058B40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058B42: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_8058B44: cyc -= 2; r14 = 0x805DB48u;
L_8058B46: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8058B49u; pc = t & ~1u; goto out; }
L_8058B48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058B4A: cyc -= 2; r14 = 0x8058B4Eu;
L_8058B4C: cyc -= 2; { u32 t = r14 + 78; r14 = 0x8058B4Fu; pc = t & ~1u; goto out; }
L_8058B4E: cyc -= 2; { pc = 0x8058B98u; goto out; }
L_8058B50: cyc -= 2; r0 = rd8(r4 + 14);
L_8058B52: cyc -= 2; CMP(r0, 0x5Au);
L_8058B54: cyc -= 2; if (!fz) goto L_8058B60;
L_8058B56: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8058B58: cyc -= 2; r14 = 0x8077B5Cu;
L_8058B5A: cyc -= 2; { u32 t = r14 + 2400; r14 = 0x8058B5Du; pc = t & ~1u; goto out; }
L_8058B5C: cyc -= 2; r14 = 0x8076B60u;
L_8058B5E: cyc -= 2; { u32 t = r14 + 2540; r14 = 0x8058B61u; pc = t & ~1u; goto out; }
L_8058B60: cyc -= 2; r2 = rd8(r4 + 14);
L_8058B62: cyc -= 2; CMP(r2, 0x3Cu);
L_8058B64: cyc -= 2; if (!fz) goto L_8058B6C;
L_8058B66: cyc -= 2; r1 = 0x3001160u;
L_8058B68: cyc -= 2; r0 = rd8(r4 + 15);
L_8058B6A: cyc -= 2; w8(r1 + 20, r0);
L_8058B6C: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8058B6E: cyc -= 2; w8(r4 + 14, r0);
L_8058B70: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8058B72: cyc -= 2; CMP(r0, 0x0u);
L_8058B74: cyc -= 2; if (!fz) { pc = 0x8058B98u; goto out; }
L_8058B76: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8058B78: cyc -= 2; w8(r4 + 12, r0);
L_8058B7A: cyc -= 2; r1 = rd8(r4 + 13);
L_8058B7C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8058B7E: cyc -= 2; r14 = 0x80A5B82u;
L_8058B80: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x8058B83u; pc = t & ~1u; goto out; }
L_8058B82: cyc -= 2; { pc = 0x8058B98u; goto out; }
    pc = 0x8058B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4235(void)
{
    REGS();
    switch (pc) {
    case 0x8058B88u: goto L_8058B88;
    case 0x8058B8Au: goto L_8058B8A;
    case 0x8058B8Cu: goto L_8058B8C;
    case 0x8058B8Eu: goto L_8058B8E;
    case 0x8058B90u: goto L_8058B90;
    case 0x8058B92u: goto L_8058B92;
    case 0x8058B94u: goto L_8058B94;
    case 0x8058B96u: goto L_8058B96;
    case 0x8058B98u: goto L_8058B98;
    default: goto bad;
    }
L_8058B88: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058B8A: cyc -= 2; r14 = 0x807BB8Eu;
L_8058B8C: cyc -= 2; { u32 t = r14 + 2910; r14 = 0x8058B8Fu; pc = t & ~1u; goto out; }
L_8058B8E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058B90: cyc -= 2; r14 = 0x8077B94u;
L_8058B92: cyc -= 2; { u32 t = r14 + 2344; r14 = 0x8058B95u; pc = t & ~1u; goto out; }
L_8058B94: cyc -= 2; r14 = 0x805DB98u;
L_8058B96: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8058B99u; pc = t & ~1u; goto out; }
L_8058B98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058B9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4236(void)
{
    REGS();
    switch (pc) {
    case 0x8058B9Cu: goto L_8058B9C;
    case 0x8058B9Eu: goto L_8058B9E;
    case 0x8058BA0u: goto L_8058BA0;
    case 0x8058BA2u: goto L_8058BA2;
    case 0x8058BA4u: goto L_8058BA4;
    case 0x8058BA6u: goto L_8058BA6;
    case 0x8058BA8u: goto L_8058BA8;
    case 0x8058BAAu: goto L_8058BAA;
    case 0x8058BACu: goto L_8058BAC;
    case 0x8058BAEu: goto L_8058BAE;
    case 0x8058BB0u: goto L_8058BB0;
    case 0x8058BB2u: goto L_8058BB2;
    case 0x8058BB4u: goto L_8058BB4;
    case 0x8058BB6u: goto L_8058BB6;
    case 0x8058BB8u: goto L_8058BB8;
    case 0x8058BBAu: goto L_8058BBA;
    case 0x8058BBCu: goto L_8058BBC;
    case 0x8058BBEu: goto L_8058BBE;
    case 0x8058BC0u: goto L_8058BC0;
    case 0x8058BC2u: goto L_8058BC2;
    case 0x8058BC4u: goto L_8058BC4;
    case 0x8058BC6u: goto L_8058BC6;
    default: goto bad;
    }
L_8058B9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058B9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058BA0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058BA2: cyc -= 2; r1 = 0x53u; NZ(r1);
L_8058BA4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8058BA6: cyc -= 2; r14 = 0x80A1BAAu;
L_8058BA8: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8058BABu; pc = t & ~1u; goto out; }
L_8058BAA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8058BAC: cyc -= 2; CMP(r2, 0x0u);
L_8058BAE: cyc -= 2; if (fz) goto L_8058BC6;
L_8058BB0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8058BB2: cyc -= 2; w8(r2 + 14, r0);
L_8058BB4: cyc -= 2; r1 = 0x3000BF0u;
L_8058BB6: cyc -= 2; r0 = ldr16(r1 + 6);
L_8058BB8: cyc -= 2; r3 = ldr16(r4 + 56);
L_8058BBA: cyc -= 2; ADDS(r0, r0, r3);
L_8058BBC: cyc -= 2; w16(r2 + 46, r0);
L_8058BBE: cyc -= 2; r0 = ldr16(r1 + 8);
L_8058BC0: cyc -= 2; r4 = ldr16(r4 + 58);
L_8058BC2: cyc -= 2; ADDS(r0, r0, r4);
L_8058BC4: cyc -= 2; w16(r2 + 50, r0);
L_8058BC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058BC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4237(void)
{
    REGS();
    switch (pc) {
    case 0x8058BCCu: goto L_8058BCC;
    case 0x8058BCEu: goto L_8058BCE;
    case 0x8058BD0u: goto L_8058BD0;
    case 0x8058BD2u: goto L_8058BD2;
    case 0x8058BD4u: goto L_8058BD4;
    case 0x8058BD6u: goto L_8058BD6;
    case 0x8058BD8u: goto L_8058BD8;
    case 0x8058BDAu: goto L_8058BDA;
    case 0x8058BDCu: goto L_8058BDC;
    case 0x8058BDEu: goto L_8058BDE;
    case 0x8058BE0u: goto L_8058BE0;
    case 0x8058BE2u: goto L_8058BE2;
    case 0x8058BE4u: goto L_8058BE4;
    case 0x8058BE6u: goto L_8058BE6;
    case 0x8058BE8u: goto L_8058BE8;
    case 0x8058BEAu: goto L_8058BEA;
    case 0x8058BECu: goto L_8058BEC;
    case 0x8058BEEu: goto L_8058BEE;
    case 0x8058BF0u: goto L_8058BF0;
    case 0x8058BF2u: goto L_8058BF2;
    case 0x8058BF4u: goto L_8058BF4;
    case 0x8058BF6u: goto L_8058BF6;
    case 0x8058BF8u: goto L_8058BF8;
    case 0x8058BFAu: goto L_8058BFA;
    case 0x8058BFCu: goto L_8058BFC;
    case 0x8058BFEu: goto L_8058BFE;
    case 0x8058C00u: goto L_8058C00;
    case 0x8058C02u: goto L_8058C02;
    case 0x8058C04u: goto L_8058C04;
    case 0x8058C06u: goto L_8058C06;
    case 0x8058C08u: goto L_8058C08;
    case 0x8058C0Au: goto L_8058C0A;
    case 0x8058C0Cu: goto L_8058C0C;
    case 0x8058C0Eu: goto L_8058C0E;
    case 0x8058C10u: goto L_8058C10;
    default: goto bad;
    }
L_8058BCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8058BCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058BD0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8058BD2: cyc -= 2; r0 = rd8(r4 + 12);
L_8058BD4: cyc -= 2; CMP(r0, 0x0u);
L_8058BD6: cyc -= 2; if (!fz) goto L_8058BEE;
L_8058BD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058BDA: cyc -= 2; w8(r4 + 12, r0);
L_8058BDC: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8058BDE: cyc -= 2; r14 = 0x807BBE2u;
L_8058BE0: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8058BE3u; pc = t & ~1u; goto out; }
L_8058BE2: cyc -= 2; CMP(r0, 0x0u);
L_8058BE4: cyc -= 2; if (!fz) goto L_8058C04;
L_8058BE6: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8058BE8: cyc -= 2; r14 = 0x807BBECu;
L_8058BEA: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8058BEDu; pc = t & ~1u; goto out; }
L_8058BEC: cyc -= 2; goto L_8058C00;
L_8058BEE: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8058BF0: cyc -= 2; r14 = 0x807BBF4u;
L_8058BF2: cyc -= 2; { u32 t = r14 + 2560; r14 = 0x8058BF5u; pc = t & ~1u; goto out; }
L_8058BF4: cyc -= 2; CMP(r0, 0x0u);
L_8058BF6: cyc -= 2; if (fz) goto L_8058C00;
L_8058BF8: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_8058BFA: cyc -= 2; r14 = 0x807BBFEu;
L_8058BFC: cyc -= 2; { u32 t = r14 + 2906; r14 = 0x8058BFFu; pc = t & ~1u; goto out; }
L_8058BFE: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8058C00: cyc -= 2; CMP(r5, 0x0u);
L_8058C02: cyc -= 2; if (fz) goto L_8058C10;
L_8058C04: cyc -= 2; r0 = 0x80F41ACu;
L_8058C06: cyc -= 2; r14 = 0x8049C0Au;
L_8058C08: cyc -= 2; { u32 t = r14 + 3822; r14 = 0x8058C0Bu; pc = t & ~1u; goto out; }
L_8058C0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058C0C: cyc -= 2; r14 = 0x805DC10u;
L_8058C0E: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x8058C11u; pc = t & ~1u; goto out; }
L_8058C10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058C12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4238(void)
{
    REGS();
    switch (pc) {
    case 0x8058C18u: goto L_8058C18;
    case 0x8058C1Au: goto L_8058C1A;
    case 0x8058C1Cu: goto L_8058C1C;
    case 0x8058C1Eu: goto L_8058C1E;
    case 0x8058C20u: goto L_8058C20;
    case 0x8058C22u: goto L_8058C22;
    case 0x8058C24u: goto L_8058C24;
    case 0x8058C26u: goto L_8058C26;
    case 0x8058C28u: goto L_8058C28;
    case 0x8058C2Au: goto L_8058C2A;
    case 0x8058C2Cu: goto L_8058C2C;
    case 0x8058C2Eu: goto L_8058C2E;
    case 0x8058C30u: goto L_8058C30;
    case 0x8058C32u: goto L_8058C32;
    case 0x8058C34u: goto L_8058C34;
    case 0x8058C36u: goto L_8058C36;
    case 0x8058C38u: goto L_8058C38;
    case 0x8058C3Au: goto L_8058C3A;
    case 0x8058C3Cu: goto L_8058C3C;
    case 0x8058C3Eu: goto L_8058C3E;
    case 0x8058C40u: goto L_8058C40;
    case 0x8058C42u: goto L_8058C42;
    case 0x8058C44u: goto L_8058C44;
    case 0x8058C46u: goto L_8058C46;
    case 0x8058C48u: goto L_8058C48;
    case 0x8058C4Au: goto L_8058C4A;
    case 0x8058C4Cu: goto L_8058C4C;
    case 0x8058C4Eu: goto L_8058C4E;
    case 0x8058C50u: goto L_8058C50;
    case 0x8058C52u: goto L_8058C52;
    case 0x8058C54u: goto L_8058C54;
    case 0x8058C56u: goto L_8058C56;
    case 0x8058C58u: goto L_8058C58;
    default: goto bad;
    }
L_8058C18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058C1A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8058C1C: cyc -= 2; r0 = rd8(r1 + 12);
L_8058C1E: cyc -= 2; CMP(r0, 0x0u);
L_8058C20: cyc -= 2; if (!fz) goto L_8058C2E;
L_8058C22: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058C24: cyc -= 2; w8(r1 + 12, r0);
L_8058C26: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8058C28: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8058C2A: cyc -= 2; r14 = 0x805DC2Eu;
L_8058C2C: cyc -= 2; { u32 t = r14 + 506; r14 = 0x8058C2Fu; pc = t & ~1u; goto out; }
L_8058C2E: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_8058C30: cyc -= 2; r14 = 0x807BC34u;
L_8058C32: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8058C35u; pc = t & ~1u; goto out; }
L_8058C34: cyc -= 2; CMP(r0, 0x0u);
L_8058C36: cyc -= 2; if (fz) goto L_8058C52;
L_8058C38: cyc -= 2; r0 = 0x4Bu; NZ(r0);
L_8058C3A: cyc -= 2; r14 = 0x807BC3Eu;
L_8058C3C: cyc -= 2; { u32 t = r14 + 2486; r14 = 0x8058C3Fu; pc = t & ~1u; goto out; }
L_8058C3E: cyc -= 2; CMP(r0, 0x0u);
L_8058C40: cyc -= 2; if (fz) goto L_8058C4A;
L_8058C42: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_8058C44: cyc -= 2; r14 = 0x807BC48u;
L_8058C46: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x8058C49u; pc = t & ~1u; goto out; }
L_8058C48: cyc -= 2; goto L_8058C58;
L_8058C4A: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_8058C4C: cyc -= 2; r14 = 0x807BC50u;
L_8058C4E: cyc -= 2; { u32 t = r14 + 2824; r14 = 0x8058C51u; pc = t & ~1u; goto out; }
L_8058C50: cyc -= 2; goto L_8058C58;
L_8058C52: cyc -= 2; r0 = 0x4Au; NZ(r0);
L_8058C54: cyc -= 2; r14 = 0x807BC58u;
L_8058C56: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8058C59u; pc = t & ~1u; goto out; }
L_8058C58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4239(void)
{
    REGS();
    switch (pc) {
    case 0x8058C5Cu: goto L_8058C5C;
    case 0x8058C5Eu: goto L_8058C5E;
    case 0x8058C60u: goto L_8058C60;
    case 0x8058C62u: goto L_8058C62;
    case 0x8058C64u: goto L_8058C64;
    case 0x8058C66u: goto L_8058C66;
    case 0x8058C68u: goto L_8058C68;
    case 0x8058C6Au: goto L_8058C6A;
    case 0x8058C6Cu: goto L_8058C6C;
    case 0x8058C6Eu: goto L_8058C6E;
    case 0x8058C70u: goto L_8058C70;
    case 0x8058C72u: goto L_8058C72;
    case 0x8058C74u: goto L_8058C74;
    case 0x8058C76u: goto L_8058C76;
    case 0x8058C78u: goto L_8058C78;
    case 0x8058C7Au: goto L_8058C7A;
    case 0x8058C7Cu: goto L_8058C7C;
    case 0x8058C7Eu: goto L_8058C7E;
    case 0x8058C80u: goto L_8058C80;
    case 0x8058C82u: goto L_8058C82;
    case 0x8058C84u: goto L_8058C84;
    case 0x8058C86u: goto L_8058C86;
    case 0x8058C88u: goto L_8058C88;
    case 0x8058C8Au: goto L_8058C8A;
    case 0x8058C8Cu: goto L_8058C8C;
    case 0x8058C8Eu: goto L_8058C8E;
    case 0x8058C90u: goto L_8058C90;
    case 0x8058C92u: goto L_8058C92;
    case 0x8058C94u: goto L_8058C94;
    case 0x8058C96u: goto L_8058C96;
    case 0x8058C98u: goto L_8058C98;
    case 0x8058C9Au: goto L_8058C9A;
    case 0x8058C9Cu: goto L_8058C9C;
    case 0x8058C9Eu: goto L_8058C9E;
    case 0x8058CA0u: goto L_8058CA0;
    case 0x8058CA2u: goto L_8058CA2;
    case 0x8058CA4u: goto L_8058CA4;
    case 0x8058CA6u: goto L_8058CA6;
    case 0x8058CA8u: goto L_8058CA8;
    case 0x8058CAAu: goto L_8058CAA;
    case 0x8058CACu: goto L_8058CAC;
    case 0x8058CAEu: goto L_8058CAE;
    case 0x8058CB0u: goto L_8058CB0;
    case 0x8058CB2u: goto L_8058CB2;
    case 0x8058CB4u: goto L_8058CB4;
    case 0x8058CB6u: goto L_8058CB6;
    case 0x8058CB8u: goto L_8058CB8;
    case 0x8058CBAu: goto L_8058CBA;
    case 0x8058CBCu: goto L_8058CBC;
    case 0x8058CBEu: goto L_8058CBE;
    case 0x8058CC0u: goto L_8058CC0;
    case 0x8058CC2u: goto L_8058CC2;
    case 0x8058CC4u: goto L_8058CC4;
    case 0x8058CC6u: goto L_8058CC6;
    case 0x8058CC8u: goto L_8058CC8;
    case 0x8058CCAu: goto L_8058CCA;
    case 0x8058CCCu: goto L_8058CCC;
    case 0x8058CCEu: goto L_8058CCE;
    case 0x8058CD0u: goto L_8058CD0;
    case 0x8058CD2u: goto L_8058CD2;
    case 0x8058CD4u: goto L_8058CD4;
    case 0x8058CD6u: goto L_8058CD6;
    case 0x8058CD8u: goto L_8058CD8;
    case 0x8058CDAu: goto L_8058CDA;
    case 0x8058CDCu: goto L_8058CDC;
    default: goto bad;
    }
L_8058C5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058C5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058C60: cyc -= 2; r0 = rd8(r4 + 12);
L_8058C62: cyc -= 2; CMP(r0, 0x0u);
L_8058C64: cyc -= 2; if (fz) goto L_8058CAC;
L_8058C66: cyc -= 2; CMP(r0, 0x1u);
L_8058C68: cyc -= 2; if (fz) { pc = 0x8058CE4u; goto out; }
L_8058C6A: cyc -= 2; r0 = rd8(r4 + 14);
L_8058C6C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8058C6E: cyc -= 2; w8(r4 + 14, r0);
L_8058C70: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8058C72: cyc -= 2; CMP(r0, 0x0u);
L_8058C74: cyc -= 2; if (!fz) { pc = 0x8058D00u; goto out; }
L_8058C76: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8058C78: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8058C7A: cyc -= 2; r2 = 0x3Au; NZ(r2);
L_8058C7C: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8058C7E: cyc -= 2; r2 = rd8(r4 + 11);
L_8058C80: cyc -= 2; r14 = 0x80A1C84u;
L_8058C82: cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8058C85u; pc = t & ~1u; goto out; }
L_8058C84: cyc -= 2; r0 = ldr16(r4 + 56);
L_8058C86: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8058C88: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_8058C8A: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8058C8C: cyc -= 2; r0 &= r2; NZ(r0);
L_8058C8E: cyc -= 2; r1 = ldr16(r4 + 58);
L_8058C90: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8058C92: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_8058C94: cyc -= 2; r1 &= r2; NZ(r1);
L_8058C96: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8058C98: cyc -= 2; r0 |= r1; NZ(r0);
L_8058C9A: cyc -= 2; r1 = rd8(r4 + 11);
L_8058C9C: cyc -= 2; r14 = 0x807ACA0u;
L_8058C9E: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8058CA1u; pc = t & ~1u; goto out; }
L_8058CA0: cyc -= 2; r0 = 0xCDu; NZ(r0);
L_8058CA2: cyc -= 2; r14 = 0x80A1CA6u;
L_8058CA4: cyc -= 2; { u32 t = r14 + 3546; r14 = 0x8058CA7u; pc = t & ~1u; goto out; }
L_8058CA6: cyc -= 2; r14 = 0x805DCAAu;
L_8058CA8: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x8058CABu; pc = t & ~1u; goto out; }
L_8058CAA: cyc -= 2; { pc = 0x8058D00u; goto out; }
L_8058CAC: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058CAE: cyc -= 2; r14 = 0x807BCB2u;
L_8058CB0: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x8058CB3u; pc = t & ~1u; goto out; }
L_8058CB2: cyc -= 2; CMP(r0, 0x0u);
L_8058CB4: cyc -= 2; if (fz) goto L_8058CBA;
L_8058CB6: cyc -= 2; r14 = 0x805DCBAu;
L_8058CB8: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x8058CBBu; pc = t & ~1u; goto out; }
L_8058CBA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058CBC: cyc -= 2; w8(r4 + 12, r0);
L_8058CBE: cyc -= 2; r0 = 0x365u;
L_8058CC0: cyc -= 2; r1 = ldr16(r4 + 56);
L_8058CC2: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8058CC4: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_8058CC6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8058CC8: cyc -= 2; r1 &= r3; NZ(r1);
L_8058CCA: cyc -= 2; r2 = ldr16(r4 + 58);
L_8058CCC: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8058CCE: cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = (u32)((s32)v >> 20); NZ(r2); }
L_8058CD0: cyc -= 2; r2 &= r3; NZ(r2);
L_8058CD2: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8058CD4: cyc -= 2; r1 |= r2; NZ(r1);
L_8058CD6: cyc -= 2; r2 = rd8(r4 + 11);
L_8058CD8: cyc -= 2; r14 = 0x807ACDCu;
L_8058CDA: cyc -= 2; { u32 t = r14 + 92; r14 = 0x8058CDDu; pc = t & ~1u; goto out; }
L_8058CDC: cyc -= 2; { pc = 0x8058D00u; goto out; }
    pc = 0x8058CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4240(void)
{
    REGS();
    switch (pc) {
    case 0x8058CE4u: goto L_8058CE4;
    case 0x8058CE6u: goto L_8058CE6;
    case 0x8058CE8u: goto L_8058CE8;
    case 0x8058CEAu: goto L_8058CEA;
    case 0x8058CECu: goto L_8058CEC;
    case 0x8058CEEu: goto L_8058CEE;
    case 0x8058CF0u: goto L_8058CF0;
    case 0x8058CF2u: goto L_8058CF2;
    case 0x8058CF4u: goto L_8058CF4;
    case 0x8058CF6u: goto L_8058CF6;
    case 0x8058CF8u: goto L_8058CF8;
    case 0x8058CFAu: goto L_8058CFA;
    case 0x8058CFCu: goto L_8058CFC;
    case 0x8058CFEu: goto L_8058CFE;
    case 0x8058D00u: goto L_8058D00;
    default: goto bad;
    }
L_8058CE4: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058CE6: cyc -= 2; r14 = 0x807BCEAu;
L_8058CE8: cyc -= 2; { u32 t = r14 + 2334; r14 = 0x8058CEBu; pc = t & ~1u; goto out; }
L_8058CEA: cyc -= 2; CMP(r0, 0x0u);
L_8058CEC: cyc -= 2; if (fz) goto L_8058D00;
L_8058CEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058CF0: cyc -= 2; r1 = 0x4Bu; NZ(r1);
L_8058CF2: cyc -= 2; r14 = 0x805DCF6u;
L_8058CF4: cyc -= 2; { u32 t = r14 + 626; r14 = 0x8058CF7u; pc = t & ~1u; goto out; }
L_8058CF6: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8058CF8: cyc -= 2; w8(r4 + 14, r0);
L_8058CFA: cyc -= 2; r0 = rd8(r4 + 12);
L_8058CFC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8058CFE: cyc -= 2; w8(r4 + 12, r0);
L_8058D00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058D02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4241(void)
{
    REGS();
    switch (pc) {
    case 0x8058D04u: goto L_8058D04;
    case 0x8058D06u: goto L_8058D06;
    case 0x8058D08u: goto L_8058D08;
    case 0x8058D0Au: goto L_8058D0A;
    case 0x8058D0Cu: goto L_8058D0C;
    case 0x8058D0Eu: goto L_8058D0E;
    case 0x8058D10u: goto L_8058D10;
    case 0x8058D12u: goto L_8058D12;
    case 0x8058D14u: goto L_8058D14;
    case 0x8058D16u: goto L_8058D16;
    case 0x8058D18u: goto L_8058D18;
    case 0x8058D1Au: goto L_8058D1A;
    case 0x8058D1Cu: goto L_8058D1C;
    case 0x8058D1Eu: goto L_8058D1E;
    case 0x8058D20u: goto L_8058D20;
    case 0x8058D22u: goto L_8058D22;
    case 0x8058D24u: goto L_8058D24;
    default: goto bad;
    }
L_8058D04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058D06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058D08: cyc -= 2; r0 = rd8(r4 + 12);
L_8058D0A: cyc -= 2; CMP(r0, 0x0u);
L_8058D0C: cyc -= 2; if (!fz) { pc = 0x8058D2Cu; goto out; }
L_8058D0E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058D10: cyc -= 2; w8(r4 + 12, r0);
L_8058D12: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058D14: cyc -= 2; r14 = 0x807BD18u;
L_8058D16: cyc -= 2; { u32 t = r14 + 2288; r14 = 0x8058D19u; pc = t & ~1u; goto out; }
L_8058D18: cyc -= 2; w8(r4 + 11, r0);
L_8058D1A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8058D1C: cyc -= 2; CMP(r0, 0x0u);
L_8058D1E: cyc -= 2; if (fz) { pc = 0x8058D4Cu; goto out; }
L_8058D20: cyc -= 2; r1 = 0x2034350u;
L_8058D22: cyc -= 2; r0 = ldr16(r4 + 58);
L_8058D24: cyc -= 2; { pc = 0x8058D50u; goto out; }
    pc = 0x8058D26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4242(void)
{
    REGS();
    switch (pc) {
    case 0x8058D2Cu: goto L_8058D2C;
    case 0x8058D2Eu: goto L_8058D2E;
    case 0x8058D30u: goto L_8058D30;
    case 0x8058D32u: goto L_8058D32;
    case 0x8058D34u: goto L_8058D34;
    case 0x8058D36u: goto L_8058D36;
    case 0x8058D38u: goto L_8058D38;
    case 0x8058D3Au: goto L_8058D3A;
    case 0x8058D3Cu: goto L_8058D3C;
    case 0x8058D3Eu: goto L_8058D3E;
    case 0x8058D40u: goto L_8058D40;
    case 0x8058D42u: goto L_8058D42;
    case 0x8058D44u: goto L_8058D44;
    default: goto bad;
    }
L_8058D2C: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058D2E: cyc -= 2; r14 = 0x807BD32u;
L_8058D30: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8058D33u; pc = t & ~1u; goto out; }
L_8058D32: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8058D34: cyc -= 2; r0 = rd8(r4 + 11);
L_8058D36: cyc -= 2; CMP(r0, r1);
L_8058D38: cyc -= 2; if (fz) { pc = 0x8058D52u; goto out; }
L_8058D3A: cyc -= 2; w8(r4 + 11, r1);
L_8058D3C: cyc -= 2; CMP(r1, 0x0u);
L_8058D3E: cyc -= 2; if (fz) { pc = 0x8058D4Cu; goto out; }
L_8058D40: cyc -= 2; r1 = 0x2034350u;
L_8058D42: cyc -= 2; r0 = ldr16(r4 + 58);
L_8058D44: cyc -= 2; { pc = 0x8058D50u; goto out; }
    pc = 0x8058D46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4243(void)
{
    REGS();
    switch (pc) {
    case 0x8058D4Cu: goto L_8058D4C;
    case 0x8058D4Eu: goto L_8058D4E;
    case 0x8058D50u: goto L_8058D50;
    case 0x8058D52u: goto L_8058D52;
    default: goto bad;
    }
L_8058D4C: cyc -= 2; r1 = 0x2034350u;
L_8058D4E: cyc -= 2; r0 = ldr16(r4 + 56);
L_8058D50: cyc -= 2; w16(r1 + 12, r0);
L_8058D52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4244(void)
{
    REGS();
    switch (pc) {
    case 0x8058D58u: goto L_8058D58;
    case 0x8058D5Au: goto L_8058D5A;
    case 0x8058D5Cu: goto L_8058D5C;
    case 0x8058D5Eu: goto L_8058D5E;
    case 0x8058D60u: goto L_8058D60;
    case 0x8058D62u: goto L_8058D62;
    case 0x8058D64u: goto L_8058D64;
    case 0x8058D66u: goto L_8058D66;
    case 0x8058D68u: goto L_8058D68;
    case 0x8058D6Au: goto L_8058D6A;
    case 0x8058D6Cu: goto L_8058D6C;
    case 0x8058D6Eu: goto L_8058D6E;
    case 0x8058D70u: goto L_8058D70;
    case 0x8058D72u: goto L_8058D72;
    case 0x8058D74u: goto L_8058D74;
    case 0x8058D76u: goto L_8058D76;
    case 0x8058D78u: goto L_8058D78;
    case 0x8058D7Au: goto L_8058D7A;
    case 0x8058D7Cu: goto L_8058D7C;
    case 0x8058D7Eu: goto L_8058D7E;
    case 0x8058D80u: goto L_8058D80;
    case 0x8058D82u: goto L_8058D82;
    case 0x8058D84u: goto L_8058D84;
    case 0x8058D86u: goto L_8058D86;
    case 0x8058D88u: goto L_8058D88;
    case 0x8058D8Au: goto L_8058D8A;
    case 0x8058D8Cu: goto L_8058D8C;
    case 0x8058D8Eu: goto L_8058D8E;
    case 0x8058D90u: goto L_8058D90;
    case 0x8058D92u: goto L_8058D92;
    case 0x8058D94u: goto L_8058D94;
    case 0x8058D96u: goto L_8058D96;
    case 0x8058D98u: goto L_8058D98;
    case 0x8058D9Au: goto L_8058D9A;
    case 0x8058D9Cu: goto L_8058D9C;
    case 0x8058D9Eu: goto L_8058D9E;
    default: goto bad;
    }
L_8058D58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8058D5A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8058D5C: cyc -= 2; r2 = 0x2034350u;
L_8058D5E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058D60: cyc -= 2; w16(r2 + 12, r0);
L_8058D62: cyc -= 2; r4 = 0x8107AA8u;
L_8058D64: cyc -= 2; r0 = ldr16(r4 + 0);
L_8058D66: cyc -= 2; r1 = 0xFFFFu;
L_8058D68: cyc -= 2; CMP(r0, r1);
L_8058D6A: cyc -= 2; if (fz) goto L_8058D8C;
L_8058D6C: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8058D6E: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8058D70: cyc -= 2; r0 = ldr16(r4 + 0);
L_8058D72: cyc -= 2; r1 = ldr16(r4 + 2);
L_8058D74: cyc -= 2; r2 = ldr16(r4 + 4);
L_8058D76: cyc -= 2; r3 = ldr16(r4 + 6);
L_8058D78: cyc -= 2; r14 = 0x8001D7Cu;
L_8058D7A: cyc -= 2; { u32 t = r14 + 3178; r14 = 0x8058D7Du; pc = t & ~1u; goto out; }
L_8058D7C: cyc -= 2; CMP(r0, 0x0u);
L_8058D7E: cyc -= 2; if (fz) goto L_8058D84;
L_8058D80: cyc -= 2; r0 = ldr16(r4 + 8);
L_8058D82: cyc -= 2; w16(r7 + 12, r0);
L_8058D84: cyc -= 2; ADDS(r4, r4, 0xAu);
L_8058D86: cyc -= 2; r0 = ldr16(r4 + 0);
L_8058D88: cyc -= 2; CMP(r0, r6);
L_8058D8A: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8058D70u; goto out; } goto L_8058D70; }
L_8058D8C: cyc -= 2; r0 = rd8(r5 + 12);
L_8058D8E: cyc -= 2; CMP(r0, 0x0u);
L_8058D90: cyc -= 2; if (!fz) goto L_8058D9E;
L_8058D92: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058D94: cyc -= 2; w8(r5 + 12, r0);
L_8058D96: cyc -= 2; r1 = 0x2033A90u;
L_8058D98: cyc -= 2; r0 = 0x2034350u;
L_8058D9A: cyc -= 2; r0 = ldr16(r0 + 12);
L_8058D9C: cyc -= 2; w16(r1 + 10, r0);
L_8058D9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058DA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4245(void)
{
    REGS();
    switch (pc) {
    case 0x8058DB0u: goto L_8058DB0;
    case 0x8058DB2u: goto L_8058DB2;
    case 0x8058DB4u: goto L_8058DB4;
    case 0x8058DB6u: goto L_8058DB6;
    case 0x8058DB8u: goto L_8058DB8;
    case 0x8058DBAu: goto L_8058DBA;
    case 0x8058DBCu: goto L_8058DBC;
    case 0x8058DBEu: goto L_8058DBE;
    case 0x8058DC0u: goto L_8058DC0;
    case 0x8058DC2u: goto L_8058DC2;
    case 0x8058DC4u: goto L_8058DC4;
    default: goto bad;
    }
L_8058DB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058DB2: cyc -= 2; r0 = 0x9u; NZ(r0);
L_8058DB4: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8058DB6: cyc -= 2; r2 = 0x6u; NZ(r2);
L_8058DB8: cyc -= 2; r14 = 0x805DDBCu;
L_8058DBA: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8058DBDu; pc = t & ~1u; goto out; }
L_8058DBC: cyc -= 2; CMP(r0, 0x0u);
L_8058DBE: cyc -= 2; if (fz) goto L_8058DC4;
L_8058DC0: cyc -= 2; r14 = 0x8057DC4u;
L_8058DC2: cyc -= 2; { u32 t = r14 + 3136; r14 = 0x8058DC5u; pc = t & ~1u; goto out; }
L_8058DC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058DC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4246(void)
{
    REGS();
    switch (pc) {
    case 0x8058DC8u: goto L_8058DC8;
    case 0x8058DCAu: goto L_8058DCA;
    case 0x8058DCCu: goto L_8058DCC;
    case 0x8058DCEu: goto L_8058DCE;
    case 0x8058DD0u: goto L_8058DD0;
    case 0x8058DD2u: goto L_8058DD2;
    default: goto bad;
    }
L_8058DC8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8058DCA: cyc -= 2; w8(r0 + 12, r1);
L_8058DCC: cyc -= 2; r1 = 0x3000BF0u;
L_8058DCE: cyc -= 2; r0 = 0x3001160u;
L_8058DD0: cyc -= 2; w32(r1 + 48, r0);
L_8058DD2: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8058DD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4247(void)
{
    REGS();
    switch (pc) {
    case 0x8058DDCu: goto L_8058DDC;
    case 0x8058DDEu: goto L_8058DDE;
    case 0x8058DE0u: goto L_8058DE0;
    case 0x8058DE2u: goto L_8058DE2;
    case 0x8058DE4u: goto L_8058DE4;
    case 0x8058DE6u: goto L_8058DE6;
    case 0x8058DE8u: goto L_8058DE8;
    case 0x8058DEAu: goto L_8058DEA;
    case 0x8058DECu: goto L_8058DEC;
    case 0x8058DEEu: goto L_8058DEE;
    case 0x8058DF0u: goto L_8058DF0;
    case 0x8058DF2u: goto L_8058DF2;
    case 0x8058DF4u: goto L_8058DF4;
    case 0x8058DF6u: goto L_8058DF6;
    case 0x8058DF8u: goto L_8058DF8;
    case 0x8058DFAu: goto L_8058DFA;
    case 0x8058DFCu: goto L_8058DFC;
    case 0x8058DFEu: goto L_8058DFE;
    case 0x8058E00u: goto L_8058E00;
    case 0x8058E02u: goto L_8058E02;
    case 0x8058E04u: goto L_8058E04;
    case 0x8058E06u: goto L_8058E06;
    case 0x8058E08u: goto L_8058E08;
    case 0x8058E0Au: goto L_8058E0A;
    case 0x8058E0Cu: goto L_8058E0C;
    case 0x8058E0Eu: goto L_8058E0E;
    case 0x8058E10u: goto L_8058E10;
    case 0x8058E12u: goto L_8058E12;
    case 0x8058E14u: goto L_8058E14;
    case 0x8058E16u: goto L_8058E16;
    case 0x8058E18u: goto L_8058E18;
    case 0x8058E1Au: goto L_8058E1A;
    default: goto bad;
    }
L_8058DDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058DDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058DE0: cyc -= 2; r0 = rd8(r4 + 12);
L_8058DE2: cyc -= 2; CMP(r0, 0x0u);
L_8058DE4: cyc -= 2; if (!fz) goto L_8058E00;
L_8058DE6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058DE8: cyc -= 2; w8(r4 + 12, r0);
L_8058DEA: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058DEC: cyc -= 2; r14 = 0x807BDF0u;
L_8058DEE: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8058DF1u; pc = t & ~1u; goto out; }
L_8058DF0: cyc -= 2; CMP(r0, 0x0u);
L_8058DF2: cyc -= 2; if (fz) goto L_8058E1A;
L_8058DF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058DF6: cyc -= 2; r14 = 0x8058DFAu;
L_8058DF8: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8058DFBu; pc = t & ~1u; goto out; }
L_8058DFA: cyc -= 2; r14 = 0x805DDFEu;
L_8058DFC: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x8058DFFu; pc = t & ~1u; goto out; }
L_8058DFE: cyc -= 2; goto L_8058E1A;
L_8058E00: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058E02: cyc -= 2; r14 = 0x807BE06u;
L_8058E04: cyc -= 2; { u32 t = r14 + 2050; r14 = 0x8058E07u; pc = t & ~1u; goto out; }
L_8058E06: cyc -= 2; CMP(r0, 0x0u);
L_8058E08: cyc -= 2; if (fz) goto L_8058E1A;
L_8058E0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058E0C: cyc -= 2; r14 = 0x8058E10u;
L_8058E0E: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8058E11u; pc = t & ~1u; goto out; }
L_8058E10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058E12: cyc -= 2; r14 = 0x8058E16u;
L_8058E14: cyc -= 2; { u32 t = r14 + 38; r14 = 0x8058E17u; pc = t & ~1u; goto out; }
L_8058E16: cyc -= 2; r14 = 0x805DE1Au;
L_8058E18: cyc -= 2; { u32 t = r14 + 1006; r14 = 0x8058E1Bu; pc = t & ~1u; goto out; }
L_8058E1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058E1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4248(void)
{
    REGS();
    switch (pc) {
    case 0x8058E1Cu: goto L_8058E1C;
    case 0x8058E1Eu: goto L_8058E1E;
    case 0x8058E20u: goto L_8058E20;
    case 0x8058E22u: goto L_8058E22;
    case 0x8058E24u: goto L_8058E24;
    case 0x8058E26u: goto L_8058E26;
    case 0x8058E28u: goto L_8058E28;
    case 0x8058E2Au: goto L_8058E2A;
    case 0x8058E2Cu: goto L_8058E2C;
    case 0x8058E2Eu: goto L_8058E2E;
    case 0x8058E30u: goto L_8058E30;
    case 0x8058E32u: goto L_8058E32;
    case 0x8058E34u: goto L_8058E34;
    case 0x8058E36u: goto L_8058E36;
    case 0x8058E38u: goto L_8058E38;
    case 0x8058E3Au: goto L_8058E3A;
    case 0x8058E3Cu: goto L_8058E3C;
    case 0x8058E3Eu: goto L_8058E3E;
    case 0x8058E40u: goto L_8058E40;
    case 0x8058E42u: goto L_8058E42;
    case 0x8058E44u: goto L_8058E44;
    case 0x8058E46u: goto L_8058E46;
    case 0x8058E48u: goto L_8058E48;
    case 0x8058E4Au: goto L_8058E4A;
    case 0x8058E4Cu: goto L_8058E4C;
    case 0x8058E4Eu: goto L_8058E4E;
    case 0x8058E50u: goto L_8058E50;
    case 0x8058E52u: goto L_8058E52;
    case 0x8058E54u: goto L_8058E54;
    case 0x8058E56u: goto L_8058E56;
    case 0x8058E58u: goto L_8058E58;
    case 0x8058E5Au: goto L_8058E5A;
    case 0x8058E5Cu: goto L_8058E5C;
    case 0x8058E5Eu: goto L_8058E5E;
    case 0x8058E60u: goto L_8058E60;
    case 0x8058E62u: goto L_8058E62;
    case 0x8058E64u: goto L_8058E64;
    case 0x8058E66u: goto L_8058E66;
    case 0x8058E68u: goto L_8058E68;
    case 0x8058E6Au: goto L_8058E6A;
    default: goto bad;
    }
L_8058E1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058E1E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8058E20: cyc -= 2; r0 = ldr16(r1 + 56);
L_8058E22: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8058E24: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
L_8058E26: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8058E28: cyc -= 2; r0 &= r2; NZ(r0);
L_8058E2A: cyc -= 2; r1 = ldr16(r1 + 58);
L_8058E2C: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8058E2E: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
L_8058E30: cyc -= 2; r1 &= r2; NZ(r1);
L_8058E32: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8058E34: cyc -= 2; r0 |= r1; NZ(r0);
L_8058E36: cyc -= 2; r14 = 0x8058E3Au;
L_8058E38: cyc -= 2; { u32 t = r14 + 54; r14 = 0x8058E3Bu; pc = t & ~1u; goto out; }
L_8058E3A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058E3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058E3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058E40: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8058E42: cyc -= 2; r1 = 0x43u; NZ(r1);
L_8058E44: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8058E46: cyc -= 2; r14 = 0x80A1E4Au;
L_8058E48: cyc -= 2; { u32 t = r14 + 818; r14 = 0x8058E4Bu; pc = t & ~1u; goto out; }
L_8058E4A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8058E4C: cyc -= 2; CMP(r2, 0x0u);
L_8058E4E: cyc -= 2; if (fz) goto L_8058E6A;
L_8058E50: cyc -= 2; r1 = 0x3000BF0u;
L_8058E52: cyc -= 2; r0 = ldr16(r1 + 6);
L_8058E54: cyc -= 2; r3 = ldr16(r4 + 56);
L_8058E56: cyc -= 2; ADDS(r0, r0, r3);
L_8058E58: cyc -= 2; w16(r2 + 46, r0);
L_8058E5A: cyc -= 2; r0 = ldr16(r1 + 8);
L_8058E5C: cyc -= 2; r4 = ldr16(r4 + 58);
L_8058E5E: cyc -= 2; ADDS(r0, r0, r4);
L_8058E60: cyc -= 2; w16(r2 + 50, r0);
L_8058E62: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8058E64: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8058E66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058E68: cyc -= 2; w8(r1 + 0, r0);
L_8058E6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058E6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4249(void)
{
    REGS();
    switch (pc) {
    case 0x8058E70u: goto L_8058E70;
    case 0x8058E72u: goto L_8058E72;
    case 0x8058E74u: goto L_8058E74;
    case 0x8058E76u: goto L_8058E76;
    case 0x8058E78u: goto L_8058E78;
    case 0x8058E7Au: goto L_8058E7A;
    case 0x8058E7Cu: goto L_8058E7C;
    case 0x8058E7Eu: goto L_8058E7E;
    case 0x8058E80u: goto L_8058E80;
    case 0x8058E82u: goto L_8058E82;
    case 0x8058E84u: goto L_8058E84;
    case 0x8058E86u: goto L_8058E86;
    case 0x8058E88u: goto L_8058E88;
    case 0x8058E8Au: goto L_8058E8A;
    case 0x8058E8Cu: goto L_8058E8C;
    case 0x8058E8Eu: goto L_8058E8E;
    case 0x8058E90u: goto L_8058E90;
    case 0x8058E92u: goto L_8058E92;
    case 0x8058E94u: goto L_8058E94;
    default: goto bad;
    }
L_8058E70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058E72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058E74: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_8058E76: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8058E78: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8058E7A: cyc -= 2; r14 = 0x8079E7Eu;
L_8058E7C: cyc -= 2; { u32 t = r14 + 3770; r14 = 0x8058E7Fu; pc = t & ~1u; goto out; }
L_8058E7E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058E80: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8058E82: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8058E84: cyc -= 2; r14 = 0x8079E88u;
L_8058E86: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x8058E89u; pc = t & ~1u; goto out; }
L_8058E88: cyc -= 2; SUBS(r4, r4, 0x40u);
L_8058E8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058E8C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8058E8E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8058E90: cyc -= 2; r14 = 0x8079E94u;
L_8058E92: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8058E95u; pc = t & ~1u; goto out; }
L_8058E94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058E96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4250(void)
{
    REGS();
    switch (pc) {
    case 0x8058E98u: goto L_8058E98;
    case 0x8058E9Au: goto L_8058E9A;
    case 0x8058E9Cu: goto L_8058E9C;
    case 0x8058E9Eu: goto L_8058E9E;
    case 0x8058EA0u: goto L_8058EA0;
    case 0x8058EA2u: goto L_8058EA2;
    case 0x8058EA4u: goto L_8058EA4;
    case 0x8058EA6u: goto L_8058EA6;
    case 0x8058EA8u: goto L_8058EA8;
    case 0x8058EAAu: goto L_8058EAA;
    case 0x8058EACu: goto L_8058EAC;
    case 0x8058EAEu: goto L_8058EAE;
    case 0x8058EB0u: goto L_8058EB0;
    case 0x8058EB2u: goto L_8058EB2;
    case 0x8058EB4u: goto L_8058EB4;
    default: goto bad;
    }
L_8058E98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058E9A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8058E9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8058E9E: cyc -= 2; w8(r2 + 12, r0);
L_8058EA0: cyc -= 2; r1 = 0x2022780u;
L_8058EA2: cyc -= 2; r0 = ldr16(r2 + 60);
L_8058EA4: cyc -= 2; r1 = ldr16(r1 + 40);
L_8058EA6: cyc -= 2; CMP(r0, r1);
L_8058EA8: cyc -= 2; if (!fz) goto L_8058EB4;
L_8058EAA: cyc -= 2; r0 = ldr16(r2 + 62);
L_8058EAC: cyc -= 2; r14 = 0x807BEB0u;
L_8058EAE: cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8058EB1u; pc = t & ~1u; goto out; }
L_8058EB0: cyc -= 2; r14 = 0x805DEB4u;
L_8058EB2: cyc -= 2; { u32 t = r14 + 852; r14 = 0x8058EB5u; pc = t & ~1u; goto out; }
L_8058EB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058EB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4251(void)
{
    REGS();
    switch (pc) {
    case 0x8058EBCu: goto L_8058EBC;
    case 0x8058EBEu: goto L_8058EBE;
    case 0x8058EC0u: goto L_8058EC0;
    case 0x8058EC2u: goto L_8058EC2;
    case 0x8058EC4u: goto L_8058EC4;
    case 0x8058EC6u: goto L_8058EC6;
    case 0x8058EC8u: goto L_8058EC8;
    case 0x8058ECAu: goto L_8058ECA;
    case 0x8058ECCu: goto L_8058ECC;
    case 0x8058ECEu: goto L_8058ECE;
    case 0x8058ED0u: goto L_8058ED0;
    case 0x8058ED2u: goto L_8058ED2;
    case 0x8058ED4u: goto L_8058ED4;
    case 0x8058ED6u: goto L_8058ED6;
    case 0x8058ED8u: goto L_8058ED8;
    case 0x8058EDAu: goto L_8058EDA;
    case 0x8058EDCu: goto L_8058EDC;
    case 0x8058EDEu: goto L_8058EDE;
    case 0x8058EE0u: goto L_8058EE0;
    case 0x8058EE2u: goto L_8058EE2;
    case 0x8058EE4u: goto L_8058EE4;
    case 0x8058EE6u: goto L_8058EE6;
    case 0x8058EE8u: goto L_8058EE8;
    case 0x8058EEAu: goto L_8058EEA;
    case 0x8058EECu: goto L_8058EEC;
    case 0x8058EEEu: goto L_8058EEE;
    case 0x8058EF0u: goto L_8058EF0;
    default: goto bad;
    }
L_8058EBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058EBE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058EC0: cyc -= 2; r14 = 0x8058EC4u;
L_8058EC2: cyc -= 2; { u32 t = r14 + 56; r14 = 0x8058EC5u; pc = t & ~1u; goto out; }
L_8058EC4: cyc -= 2; CMP(r0, 0x0u);
L_8058EC6: cyc -= 2; if (fz) { pc = 0x8058EF8u; goto out; }
L_8058EC8: cyc -= 2; r0 = rd8(r4 + 14);
L_8058ECA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8058ECC: cyc -= 2; w8(r4 + 14, r0);
L_8058ECE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8058ED0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8058ED2: cyc -= 2; CMP(r0, 0x7u);
L_8058ED4: cyc -= 2; if (!fc || fz) { pc = 0x8058EFAu; goto out; }
L_8058ED6: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8058ED8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8058EDA: cyc -= 2; r2 = 0x3000BF0u;
L_8058EDC: cyc -= 2; r1 = ldr16(r2 + 6);
L_8058EDE: cyc -= 2; SUBS(r0, r0, r1);
L_8058EE0: cyc -= 2; r3 = 0x3Au; NZ(r3);
L_8058EE2: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8058EE4: cyc -= 2; r2 = ldr16(r2 + 8);
L_8058EE6: cyc -= 2; SUBS(r1, r1, r2);
L_8058EE8: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_8058EEA: cyc -= 2; r3 = 0xAu; NZ(r3);
L_8058EEC: cyc -= 2; r14 = 0x807FEF0u;
L_8058EEE: cyc -= 2; { u32 t = r14 + 428; r14 = 0x8058EF1u; pc = t & ~1u; goto out; }
L_8058EF0: cyc -= 2; { pc = 0x8058EFAu; goto out; }
    pc = 0x8058EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4252(void)
{
    REGS();
    switch (pc) {
    case 0x8058EF8u: goto L_8058EF8;
    case 0x8058EFAu: goto L_8058EFA;
    case 0x8058EFCu: goto L_8058EFC;
    case 0x8058EFEu: goto L_8058EFE;
    case 0x8058F00u: goto L_8058F00;
    case 0x8058F02u: goto L_8058F02;
    case 0x8058F04u: goto L_8058F04;
    case 0x8058F06u: goto L_8058F06;
    case 0x8058F08u: goto L_8058F08;
    case 0x8058F0Au: goto L_8058F0A;
    case 0x8058F0Cu: goto L_8058F0C;
    case 0x8058F0Eu: goto L_8058F0E;
    case 0x8058F10u: goto L_8058F10;
    case 0x8058F12u: goto L_8058F12;
    case 0x8058F14u: goto L_8058F14;
    case 0x8058F16u: goto L_8058F16;
    case 0x8058F18u: goto L_8058F18;
    case 0x8058F1Au: goto L_8058F1A;
    case 0x8058F1Cu: goto L_8058F1C;
    case 0x8058F1Eu: goto L_8058F1E;
    case 0x8058F20u: goto L_8058F20;
    case 0x8058F22u: goto L_8058F22;
    case 0x8058F24u: goto L_8058F24;
    case 0x8058F26u: goto L_8058F26;
    case 0x8058F28u: goto L_8058F28;
    case 0x8058F2Au: goto L_8058F2A;
    case 0x8058F2Cu: goto L_8058F2C;
    case 0x8058F2Eu: goto L_8058F2E;
    case 0x8058F30u: goto L_8058F30;
    case 0x8058F32u: goto L_8058F32;
    case 0x8058F34u: goto L_8058F34;
    case 0x8058F36u: goto L_8058F36;
    case 0x8058F38u: goto L_8058F38;
    case 0x8058F3Au: goto L_8058F3A;
    case 0x8058F3Cu: goto L_8058F3C;
    case 0x8058F3Eu: goto L_8058F3E;
    case 0x8058F40u: goto L_8058F40;
    case 0x8058F42u: goto L_8058F42;
    case 0x8058F44u: goto L_8058F44;
    default: goto bad;
    }
L_8058EF8: cyc -= 2; w8(r4 + 14, r0);
L_8058EFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058EFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058EFE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8058F00: cyc -= 2; r2 = 0x3003F80u;
L_8058F02: cyc -= 2; r0 = ldr32(r2 + 48);
L_8058F04: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8058F06: cyc -= 2; r0 &= r1; NZ(r0);
L_8058F08: cyc -= 2; CMP(r0, 0x0u);
L_8058F0A: cyc -= 2; if (!fz) { pc = 0x8058F50u; goto out; }
L_8058F0C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8058F0E: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8058F10: cyc -= 2; r0 = rd8(r0 + 0);
L_8058F12: cyc -= 2; CMP(r0, 0x0u);
L_8058F14: cyc -= 2; if (fz) { pc = 0x8058F50u; goto out; }
L_8058F16: cyc -= 2; r4 = 0x3001160u;
L_8058F18: cyc -= 2; r0 = rd8(r4 + 20);
L_8058F1A: cyc -= 2; CMP(r0, 0x0u);
L_8058F1C: cyc -= 2; if (!fz) { pc = 0x8058F50u; goto out; }
L_8058F1E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8058F20: cyc -= 2; ADDS(r0, r0, 0x90u);
L_8058F22: cyc -= 2; r1 = ldr16(r0 + 0);
L_8058F24: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8058F26: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8058F28: cyc -= 2; r0 &= r1; NZ(r0);
L_8058F2A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8058F2C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8058F2E: cyc -= 2; CMP(r0, r1);
L_8058F30: cyc -= 2; if (!fz) { pc = 0x8058F50u; goto out; }
L_8058F32: cyc -= 2; r0 = 0x38u; NZ(r0);
L_8058F34: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8058F36: cyc -= 2; r0 = 0x3Au; NZ(r0);
L_8058F38: cyc -= 2; r2 = ldrsh(r3 + r0);
L_8058F3A: cyc -= 2; ADDS(r2, r2, 0xCu);
L_8058F3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8058F3E: cyc -= 2; r3 = 0x6u; NZ(r3);
L_8058F40: cyc -= 2; r14 = 0x806EF44u;
L_8058F42: cyc -= 2; { u32 t = r14 + 1972; r14 = 0x8058F45u; pc = t & ~1u; goto out; }
L_8058F44: cyc -= 2; { pc = 0x8058F52u; goto out; }
    pc = 0x8058F46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4253(void)
{
    REGS();
    switch (pc) {
    case 0x8058F50u: goto L_8058F50;
    case 0x8058F52u: goto L_8058F52;
    case 0x8058F54u: goto L_8058F54;
    case 0x8058F56u: goto L_8058F56;
    case 0x8058F58u: goto L_8058F58;
    case 0x8058F5Au: goto L_8058F5A;
    case 0x8058F5Cu: goto L_8058F5C;
    case 0x8058F5Eu: goto L_8058F5E;
    case 0x8058F60u: goto L_8058F60;
    case 0x8058F62u: goto L_8058F62;
    case 0x8058F64u: goto L_8058F64;
    case 0x8058F66u: goto L_8058F66;
    case 0x8058F68u: goto L_8058F68;
    case 0x8058F6Au: goto L_8058F6A;
    case 0x8058F6Cu: goto L_8058F6C;
    case 0x8058F6Eu: goto L_8058F6E;
    case 0x8058F70u: goto L_8058F70;
    case 0x8058F72u: goto L_8058F72;
    case 0x8058F74u: goto L_8058F74;
    case 0x8058F76u: goto L_8058F76;
    case 0x8058F78u: goto L_8058F78;
    case 0x8058F7Au: goto L_8058F7A;
    case 0x8058F7Cu: goto L_8058F7C;
    case 0x8058F7Eu: goto L_8058F7E;
    case 0x8058F80u: goto L_8058F80;
    case 0x8058F82u: goto L_8058F82;
    case 0x8058F84u: goto L_8058F84;
    case 0x8058F86u: goto L_8058F86;
    case 0x8058F88u: goto L_8058F88;
    case 0x8058F8Au: goto L_8058F8A;
    case 0x8058F8Cu: goto L_8058F8C;
    case 0x8058F8Eu: goto L_8058F8E;
    case 0x8058F90u: goto L_8058F90;
    case 0x8058F92u: goto L_8058F92;
    case 0x8058F94u: goto L_8058F94;
    case 0x8058F96u: goto L_8058F96;
    case 0x8058F98u: goto L_8058F98;
    case 0x8058F9Au: goto L_8058F9A;
    case 0x8058F9Cu: goto L_8058F9C;
    case 0x8058F9Eu: goto L_8058F9E;
    case 0x8058FA0u: goto L_8058FA0;
    case 0x8058FA2u: goto L_8058FA2;
    case 0x8058FA4u: goto L_8058FA4;
    case 0x8058FA6u: goto L_8058FA6;
    default: goto bad;
    }
L_8058F50: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058F52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058F54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8058F56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8058F58: cyc -= 2; r0 = ldr16(r4 + 62);
L_8058F5A: cyc -= 2; r14 = 0x807BF5Eu;
L_8058F5C: cyc -= 2; { u32 t = r14 + 1706; r14 = 0x8058F5Fu; pc = t & ~1u; goto out; }
L_8058F5E: cyc -= 2; CMP(r0, 0x0u);
L_8058F60: cyc -= 2; if (fz) goto L_8058F66;
L_8058F62: cyc -= 2; r14 = 0x805DF66u;
L_8058F64: cyc -= 2; { u32 t = r14 + 674; r14 = 0x8058F67u; pc = t & ~1u; goto out; }
L_8058F66: cyc -= 2; r0 = ldr16(r4 + 60);
L_8058F68: cyc -= 2; r14 = 0x807BF6Cu;
L_8058F6A: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8058F6Du; pc = t & ~1u; goto out; }
L_8058F6C: cyc -= 2; CMP(r0, 0x0u);
L_8058F6E: cyc -= 2; if (fz) goto L_8058FA6;
L_8058F70: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8058F72: cyc -= 2; r1 = 0x35u; NZ(r1);
L_8058F74: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8058F76: cyc -= 2; r14 = 0x80A1F7Au;
L_8058F78: cyc -= 2; { u32 t = r14 + 514; r14 = 0x8058F7Bu; pc = t & ~1u; goto out; }
L_8058F7A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8058F7C: cyc -= 2; CMP(r2, 0x0u);
L_8058F7E: cyc -= 2; if (fz) goto L_8058FA6;
L_8058F80: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8058F82: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8058F84: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8058F86: cyc -= 2; w8(r1 + 0, r0);
L_8058F88: cyc -= 2; r1 = 0x3000BF0u;
L_8058F8A: cyc -= 2; r0 = ldr16(r1 + 6);
L_8058F8C: cyc -= 2; r3 = ldr16(r4 + 56);
L_8058F8E: cyc -= 2; ADDS(r0, r0, r3);
L_8058F90: cyc -= 2; w16(r2 + 46, r0);
L_8058F92: cyc -= 2; r0 = ldr16(r1 + 8);
L_8058F94: cyc -= 2; r4 = ldr16(r4 + 58);
L_8058F96: cyc -= 2; ADDS(r0, r0, r4);
L_8058F98: cyc -= 2; w16(r2 + 50, r0);
L_8058F9A: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_8058F9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8058F9E: cyc -= 2; r14 = 0x8003FA2u;
L_8058FA0: cyc -= 2; { u32 t = r14 + 1406; r14 = 0x8058FA3u; pc = t & ~1u; goto out; }
L_8058FA2: cyc -= 2; r14 = 0x805DFA6u;
L_8058FA4: cyc -= 2; { u32 t = r14 + 610; r14 = 0x8058FA7u; pc = t & ~1u; goto out; }
L_8058FA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058FA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4254(void)
{
    REGS();
    switch (pc) {
    case 0x8058FACu: goto L_8058FAC;
    case 0x8058FAEu: goto L_8058FAE;
    case 0x8058FB0u: goto L_8058FB0;
    case 0x8058FB2u: goto L_8058FB2;
    case 0x8058FB4u: goto L_8058FB4;
    case 0x8058FB6u: goto L_8058FB6;
    case 0x8058FB8u: goto L_8058FB8;
    case 0x8058FBAu: goto L_8058FBA;
    case 0x8058FBCu: goto L_8058FBC;
    case 0x8058FBEu: goto L_8058FBE;
    case 0x8058FC0u: goto L_8058FC0;
    case 0x8058FC2u: goto L_8058FC2;
    case 0x8058FC4u: goto L_8058FC4;
    case 0x8058FC6u: goto L_8058FC6;
    case 0x8058FC8u: goto L_8058FC8;
    case 0x8058FCAu: goto L_8058FCA;
    case 0x8058FCCu: goto L_8058FCC;
    case 0x8058FCEu: goto L_8058FCE;
    case 0x8058FD0u: goto L_8058FD0;
    case 0x8058FD2u: goto L_8058FD2;
    case 0x8058FD4u: goto L_8058FD4;
    case 0x8058FD6u: goto L_8058FD6;
    case 0x8058FD8u: goto L_8058FD8;
    case 0x8058FDAu: goto L_8058FDA;
    case 0x8058FDCu: goto L_8058FDC;
    default: goto bad;
    }
L_8058FAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8058FAE: cyc -= 2; r0 = ldr16(r0 + 62);
L_8058FB0: cyc -= 2; r14 = 0x807BFB4u;
L_8058FB2: cyc -= 2; { u32 t = r14 + 1620; r14 = 0x8058FB5u; pc = t & ~1u; goto out; }
L_8058FB4: cyc -= 2; CMP(r0, 0x0u);
L_8058FB6: cyc -= 2; if (!fz) { pc = 0x8058FFEu; goto out; }
L_8058FB8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8058FBA: cyc -= 2; r14 = 0x8077FBEu;
L_8058FBC: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8058FBFu; pc = t & ~1u; goto out; }
L_8058FBE: cyc -= 2; r1 = 0x3000BF0u;
L_8058FC0: cyc -= 2; r0 = ldr16(r1 + 0);
L_8058FC2: cyc -= 2; CMP(r0, 0x0u);
L_8058FC4: cyc -= 2; if (!fz) { pc = 0x8059002u; goto out; }
L_8058FC6: cyc -= 2; r0 = 0x2034350u;
L_8058FC8: cyc -= 2; r0 = rd8(r0 + 0);
L_8058FCA: cyc -= 2; CMP(r0, 0x0u);
L_8058FCC: cyc -= 2; if (fz) { pc = 0x8058FECu; goto out; }
L_8058FCE: cyc -= 2; r0 = 0x8107AD4u;
L_8058FD0: cyc -= 2; r1 = rd8(r1 + 16);
L_8058FD2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8058FD4: cyc -= 2; ADDS(r1, r1, r0);
L_8058FD6: cyc -= 2; r0 = ldr32(r1 + 0);
L_8058FD8: cyc -= 2; r14 = 0x807CFDCu;
L_8058FDA: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8058FDDu; pc = t & ~1u; goto out; }
L_8058FDC: cyc -= 2; { pc = 0x8058FFEu; goto out; }
    pc = 0x8058FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4255(void)
{
    REGS();
    switch (pc) {
    case 0x8058FECu: goto L_8058FEC;
    case 0x8058FEEu: goto L_8058FEE;
    case 0x8058FF0u: goto L_8058FF0;
    case 0x8058FF2u: goto L_8058FF2;
    case 0x8058FF4u: goto L_8058FF4;
    case 0x8058FF6u: goto L_8058FF6;
    case 0x8058FF8u: goto L_8058FF8;
    case 0x8058FFAu: goto L_8058FFA;
    case 0x8058FFCu: goto L_8058FFC;
    case 0x8058FFEu: goto L_8058FFE;
    case 0x8059000u: goto L_8059000;
    case 0x8059002u: goto L_8059002;
    default: goto bad;
    }
L_8058FEC: cyc -= 2; r1 = 0x8107AD4u;
L_8058FEE: cyc -= 2; r0 = 0x3001160u;
L_8058FF0: cyc -= 2; r0 = rd8(r0 + 20);
L_8058FF2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8058FF4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8058FF6: cyc -= 2; ADDS(r0, r0, r1);
L_8058FF8: cyc -= 2; r0 = ldr32(r0 + 0);
L_8058FFA: cyc -= 2; r14 = 0x807CFFEu;
L_8058FFC: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8058FFFu; pc = t & ~1u; goto out; }
L_8058FFE: cyc -= 2; r14 = 0x805E002u;
L_8059000: cyc -= 2; { u32 t = r14 + 518; r14 = 0x8059003u; pc = t & ~1u; goto out; }
L_8059002: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4256(void)
{
    REGS();
    switch (pc) {
    case 0x805900Cu: goto L_805900C;
    case 0x805900Eu: goto L_805900E;
    case 0x8059010u: goto L_8059010;
    case 0x8059012u: goto L_8059012;
    case 0x8059014u: goto L_8059014;
    case 0x8059016u: goto L_8059016;
    case 0x8059018u: goto L_8059018;
    case 0x805901Au: goto L_805901A;
    case 0x805901Cu: goto L_805901C;
    case 0x805901Eu: goto L_805901E;
    case 0x8059020u: goto L_8059020;
    case 0x8059022u: goto L_8059022;
    case 0x8059024u: goto L_8059024;
    case 0x8059026u: goto L_8059026;
    case 0x8059028u: goto L_8059028;
    case 0x805902Au: goto L_805902A;
    case 0x805902Cu: goto L_805902C;
    case 0x805902Eu: goto L_805902E;
    case 0x8059030u: goto L_8059030;
    case 0x8059032u: goto L_8059032;
    case 0x8059034u: goto L_8059034;
    case 0x8059036u: goto L_8059036;
    case 0x8059038u: goto L_8059038;
    case 0x805903Au: goto L_805903A;
    case 0x805903Cu: goto L_805903C;
    default: goto bad;
    }
L_805900C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805900E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059010: cyc -= 2; r5 = rd8(r4 + 12);
L_8059012: cyc -= 2; CMP(r5, 0x0u);
L_8059014: cyc -= 2; if (!fz) { pc = 0x8059064u; goto out; }
L_8059016: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8059018: cyc -= 2; w8(r4 + 12, r6);
L_805901A: cyc -= 2; ADDS(r0, r0, 0x21u);
L_805901C: cyc -= 2; w8(r0 + 0, r5);
L_805901E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8059020: cyc -= 2; w8(r0 + 0, r5);
L_8059022: cyc -= 2; r14 = 0x8059026u;
L_8059024: cyc -= 2; { u32 t = r14 + 738; r14 = 0x8059027u; pc = t & ~1u; goto out; }
L_8059026: cyc -= 2; CMP(r0, 0x0u);
L_8059028: cyc -= 2; if (fz) { pc = 0x8059044u; goto out; }
L_805902A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805902C: cyc -= 2; ADDS(r0, r0, 0x20u);
L_805902E: cyc -= 2; w8(r0 + 0, r6);
L_8059030: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059032: cyc -= 2; ADDS(r1, r1, 0x22u);
L_8059034: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8059036: cyc -= 2; w8(r1 + 0, r0);
L_8059038: cyc -= 2; r0 = 0x200B650u;
L_805903A: cyc -= 2; w32(r0 + 0, r5);
L_805903C: cyc -= 2; { pc = 0x8059054u; goto out; }
    pc = 0x805903Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4257(void)
{
    REGS();
    switch (pc) {
    case 0x8059044u: goto L_8059044;
    case 0x8059046u: goto L_8059046;
    case 0x8059048u: goto L_8059048;
    case 0x805904Au: goto L_805904A;
    case 0x805904Cu: goto L_805904C;
    case 0x805904Eu: goto L_805904E;
    case 0x8059050u: goto L_8059050;
    case 0x8059052u: goto L_8059052;
    case 0x8059054u: goto L_8059054;
    case 0x8059056u: goto L_8059056;
    case 0x8059058u: goto L_8059058;
    case 0x805905Au: goto L_805905A;
    case 0x805905Cu: goto L_805905C;
    case 0x805905Eu: goto L_805905E;
    case 0x8059060u: goto L_8059060;
    case 0x8059062u: goto L_8059062;
    case 0x8059064u: goto L_8059064;
    case 0x8059066u: goto L_8059066;
    case 0x8059068u: goto L_8059068;
    case 0x805906Au: goto L_805906A;
    case 0x805906Cu: goto L_805906C;
    case 0x805906Eu: goto L_805906E;
    case 0x8059070u: goto L_8059070;
    case 0x8059072u: goto L_8059072;
    case 0x8059074u: goto L_8059074;
    case 0x8059076u: goto L_8059076;
    default: goto bad;
    }
L_8059044: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059046: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8059048: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_805904A: cyc -= 2; w8(r0 + 0, r1);
L_805904C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805904E: cyc -= 2; ADDS(r1, r1, 0x22u);
L_8059050: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8059052: cyc -= 2; w8(r1 + 0, r0);
L_8059054: cyc -= 2; r0 = 0x2034350u;
L_8059056: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8059058: cyc -= 2; w8(r0 + 16, r1);
L_805905A: cyc -= 2; r1 = 0x8059081u;
L_805905C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805905E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8059060: cyc -= 2; r14 = 0x8052064u;
L_8059062: cyc -= 2; { u32 t = r14 + 2216; r14 = 0x8059065u; pc = t & ~1u; goto out; }
L_8059064: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059066: cyc -= 2; r14 = 0x805906Au;
L_8059068: cyc -= 2; { u32 t = r14 + 58; r14 = 0x805906Bu; pc = t & ~1u; goto out; }
L_805906A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805906C: cyc -= 2; r14 = 0x8059070u;
L_805906E: cyc -= 2; { u32 t = r14 + 188; r14 = 0x8059071u; pc = t & ~1u; goto out; }
L_8059070: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059072: cyc -= 2; r14 = 0x8059076u;
L_8059074: cyc -= 2; { u32 t = r14 + 262; r14 = 0x8059077u; pc = t & ~1u; goto out; }
L_8059076: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4258(void)
{
    REGS();
    switch (pc) {
    case 0x8059080u: goto L_8059080;
    case 0x8059082u: goto L_8059082;
    case 0x8059084u: goto L_8059084;
    case 0x8059086u: goto L_8059086;
    case 0x8059088u: goto L_8059088;
    case 0x805908Au: goto L_805908A;
    case 0x805908Cu: goto L_805908C;
    case 0x805908Eu: goto L_805908E;
    case 0x8059090u: goto L_8059090;
    case 0x8059092u: goto L_8059092;
    case 0x8059094u: goto L_8059094;
    case 0x8059096u: goto L_8059096;
    case 0x8059098u: goto L_8059098;
    case 0x805909Au: goto L_805909A;
    case 0x805909Cu: goto L_805909C;
    default: goto bad;
    }
L_8059080: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059082: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059084: cyc -= 2; r1 = 0x2034350u;
L_8059086: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8059088: cyc -= 2; w8(r1 + 16, r0);
L_805908A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805908C: cyc -= 2; r14 = 0x8059090u;
L_805908E: cyc -= 2; { u32 t = r14 + 156; r14 = 0x8059091u; pc = t & ~1u; goto out; }
L_8059090: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059092: cyc -= 2; r14 = 0x8059096u;
L_8059094: cyc -= 2; { u32 t = r14 + 230; r14 = 0x8059097u; pc = t & ~1u; goto out; }
L_8059096: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059098: cyc -= 2; r14 = 0x805A09Cu;
L_805909A: cyc -= 2; { u32 t = r14 + 3792; r14 = 0x805909Du; pc = t & ~1u; goto out; }
L_805909C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805909Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4259(void)
{
    REGS();
    switch (pc) {
    case 0x80590A4u: goto L_80590A4;
    case 0x80590A6u: goto L_80590A6;
    case 0x80590A8u: goto L_80590A8;
    case 0x80590AAu: goto L_80590AA;
    case 0x80590ACu: goto L_80590AC;
    case 0x80590AEu: goto L_80590AE;
    case 0x80590B0u: goto L_80590B0;
    case 0x80590B2u: goto L_80590B2;
    case 0x80590B4u: goto L_80590B4;
    case 0x80590B6u: goto L_80590B6;
    case 0x80590B8u: goto L_80590B8;
    case 0x80590BAu: goto L_80590BA;
    case 0x80590BCu: goto L_80590BC;
    case 0x80590BEu: goto L_80590BE;
    case 0x80590C0u: goto L_80590C0;
    case 0x80590C2u: goto L_80590C2;
    case 0x80590C4u: goto L_80590C4;
    case 0x80590C6u: goto L_80590C6;
    case 0x80590C8u: goto L_80590C8;
    case 0x80590CAu: goto L_80590CA;
    case 0x80590CCu: goto L_80590CC;
    case 0x80590CEu: goto L_80590CE;
    default: goto bad;
    }
L_80590A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80590A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80590A8: cyc -= 2; ADDS(r4, r4, 0x23u);
L_80590AA: cyc -= 2; r0 = rd8(r4 + 0);
L_80590AC: cyc -= 2; CMP(r0, 0x0u);
L_80590AE: cyc -= 2; if (fz) { pc = 0x80590D4u; goto out; }
L_80590B0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80590B2: cyc -= 2; w8(r4 + 0, r0);
L_80590B4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80590B6: cyc -= 2; CMP(r0, 0x0u);
L_80590B8: cyc -= 2; if (!fz) { pc = 0x805911Eu; goto out; }
L_80590BA: cyc -= 2; r0 = 0x2033A90u;
L_80590BC: cyc -= 2; r2 = 0x86u; NZ(r2);
L_80590BE: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80590C0: cyc -= 2; ADDS(r1, r0, r2);
L_80590C2: cyc -= 2; ADDS(r2, r2, 0x4u);
L_80590C4: cyc -= 2; ADDS(r0, r0, r2);
L_80590C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80590C8: cyc -= 2; w32(r1 + 0, r0);
L_80590CA: cyc -= 2; r14 = 0x80A20CEu;
L_80590CC: cyc -= 2; { u32 t = r14 + 2482; r14 = 0x80590CFu; pc = t & ~1u; goto out; }
L_80590CE: cyc -= 2; { pc = 0x805911Eu; goto out; }
    pc = 0x80590D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4260(void)
{
    REGS();
    switch (pc) {
    case 0x80590D4u: goto L_80590D4;
    case 0x80590D6u: goto L_80590D6;
    case 0x80590D8u: goto L_80590D8;
    case 0x80590DAu: goto L_80590DA;
    case 0x80590DCu: goto L_80590DC;
    case 0x80590DEu: goto L_80590DE;
    case 0x80590E0u: goto L_80590E0;
    case 0x80590E2u: goto L_80590E2;
    case 0x80590E4u: goto L_80590E4;
    case 0x80590E6u: goto L_80590E6;
    case 0x80590E8u: goto L_80590E8;
    case 0x80590EAu: goto L_80590EA;
    case 0x80590ECu: goto L_80590EC;
    case 0x80590EEu: goto L_80590EE;
    case 0x80590F0u: goto L_80590F0;
    case 0x80590F2u: goto L_80590F2;
    case 0x80590F4u: goto L_80590F4;
    case 0x80590F6u: goto L_80590F6;
    default: goto bad;
    }
L_80590D4: cyc -= 2; r14 = 0x80590D8u;
L_80590D6: cyc -= 2; { u32 t = r14 + 560; r14 = 0x80590D9u; pc = t & ~1u; goto out; }
L_80590D8: cyc -= 2; CMP(r0, 0x0u);
L_80590DA: cyc -= 2; if (fz) { pc = 0x8059104u; goto out; }
L_80590DC: cyc -= 2; r0 = 0x2033A90u;
L_80590DE: cyc -= 2; r2 = 0x864u;
L_80590E0: cyc -= 2; ADDS(r1, r0, r2);
L_80590E2: cyc -= 2; r0 = ldr32(r1 + 0);
L_80590E4: cyc -= 2; CMP(r0, 0x1Eu);
L_80590E6: cyc -= 2; if (fz) { pc = 0x805911Eu; goto out; }
L_80590E8: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80590EA: cyc -= 2; w32(r1 + 0, r0);
L_80590EC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80590EE: cyc -= 2; w8(r4 + 0, r0);
L_80590F0: cyc -= 2; r0 = 0x800D0000u;
L_80590F2: cyc -= 2; r14 = 0x80A20F6u;
L_80590F4: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80590F7u; pc = t & ~1u; goto out; }
L_80590F6: cyc -= 2; { pc = 0x805911Eu; goto out; }
    pc = 0x80590F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4261(void)
{
    REGS();
    switch (pc) {
    case 0x8059104u: goto L_8059104;
    case 0x8059106u: goto L_8059106;
    case 0x8059108u: goto L_8059108;
    case 0x805910Au: goto L_805910A;
    case 0x805910Cu: goto L_805910C;
    case 0x805910Eu: goto L_805910E;
    case 0x8059110u: goto L_8059110;
    case 0x8059112u: goto L_8059112;
    case 0x8059114u: goto L_8059114;
    case 0x8059116u: goto L_8059116;
    case 0x8059118u: goto L_8059118;
    case 0x805911Au: goto L_805911A;
    case 0x805911Cu: goto L_805911C;
    case 0x805911Eu: goto L_805911E;
    default: goto bad;
    }
L_8059104: cyc -= 2; r0 = 0x2033A90u;
L_8059106: cyc -= 2; r2 = 0x864u;
L_8059108: cyc -= 2; ADDS(r1, r0, r2);
L_805910A: cyc -= 2; r0 = ldr32(r1 + 0);
L_805910C: cyc -= 2; CMP(r0, 0x37u);
L_805910E: cyc -= 2; if (fz) goto L_805911E;
L_8059110: cyc -= 2; r0 = 0x37u; NZ(r0);
L_8059112: cyc -= 2; w32(r1 + 0, r0);
L_8059114: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8059116: cyc -= 2; w8(r4 + 0, r0);
L_8059118: cyc -= 2; r0 = 0x800D0000u;
L_805911A: cyc -= 2; r14 = 0x80A211Eu;
L_805911C: cyc -= 2; { u32 t = r14 + 2402; r14 = 0x805911Fu; pc = t & ~1u; goto out; }
L_805911E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059120u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4262(void)
{
    REGS();
    switch (pc) {
    case 0x805912Cu: goto L_805912C;
    case 0x805912Eu: goto L_805912E;
    case 0x8059130u: goto L_8059130;
    case 0x8059132u: goto L_8059132;
    case 0x8059134u: goto L_8059134;
    case 0x8059136u: goto L_8059136;
    case 0x8059138u: goto L_8059138;
    case 0x805913Au: goto L_805913A;
    case 0x805913Cu: goto L_805913C;
    case 0x805913Eu: goto L_805913E;
    case 0x8059140u: goto L_8059140;
    case 0x8059142u: goto L_8059142;
    case 0x8059144u: goto L_8059144;
    case 0x8059146u: goto L_8059146;
    case 0x8059148u: goto L_8059148;
    case 0x805914Au: goto L_805914A;
    case 0x805914Cu: goto L_805914C;
    case 0x805914Eu: goto L_805914E;
    case 0x8059150u: goto L_8059150;
    case 0x8059152u: goto L_8059152;
    default: goto bad;
    }
L_805912C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805912E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059130: cyc -= 2; r14 = 0x8059134u;
L_8059132: cyc -= 2; { u32 t = r14 + 428; r14 = 0x8059135u; pc = t & ~1u; goto out; }
L_8059134: cyc -= 2; CMP(r0, 0x0u);
L_8059136: cyc -= 2; if (fz) { pc = 0x8059158u; goto out; }
L_8059138: cyc -= 2; ADDS(r4, r4, 0x20u);
L_805913A: cyc -= 2; r0 = rd8(r4 + 0);
L_805913C: cyc -= 2; CMP(r0, 0x0u);
L_805913E: cyc -= 2; if (fz) { pc = 0x8059174u; goto out; }
L_8059140: cyc -= 2; r0 = 0x85A6870u;
L_8059142: cyc -= 2; r2 = 0xD0u; NZ(r2);
L_8059144: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8059146: cyc -= 2; ADDS(r1, r0, r2);
L_8059148: cyc -= 2; r2 = rd8(r4 + 0);
L_805914A: cyc -= 2; r14 = 0x805914Eu;
L_805914C: cyc -= 2; { u32 t = r14 + 482; r14 = 0x805914Fu; pc = t & ~1u; goto out; }
L_805914E: cyc -= 2; r0 = rd8(r4 + 0);
L_8059150: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8059152: cyc -= 2; { pc = 0x8059172u; goto out; }
    pc = 0x8059154u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4263(void)
{
    REGS();
    switch (pc) {
    case 0x8059158u: goto L_8059158;
    case 0x805915Au: goto L_805915A;
    case 0x805915Cu: goto L_805915C;
    case 0x805915Eu: goto L_805915E;
    case 0x8059160u: goto L_8059160;
    case 0x8059162u: goto L_8059162;
    case 0x8059164u: goto L_8059164;
    case 0x8059166u: goto L_8059166;
    case 0x8059168u: goto L_8059168;
    case 0x805916Au: goto L_805916A;
    case 0x805916Cu: goto L_805916C;
    case 0x805916Eu: goto L_805916E;
    case 0x8059170u: goto L_8059170;
    case 0x8059172u: goto L_8059172;
    case 0x8059174u: goto L_8059174;
    default: goto bad;
    }
L_8059158: cyc -= 2; ADDS(r4, r4, 0x20u);
L_805915A: cyc -= 2; r0 = rd8(r4 + 0);
L_805915C: cyc -= 2; CMP(r0, 0x1Fu);
L_805915E: cyc -= 2; if (fc && !fz) goto L_8059174;
L_8059160: cyc -= 2; r0 = 0x85A6870u;
L_8059162: cyc -= 2; r2 = 0xD0u; NZ(r2);
L_8059164: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8059166: cyc -= 2; ADDS(r1, r0, r2);
L_8059168: cyc -= 2; r2 = rd8(r4 + 0);
L_805916A: cyc -= 2; r14 = 0x805916Eu;
L_805916C: cyc -= 2; { u32 t = r14 + 450; r14 = 0x805916Fu; pc = t & ~1u; goto out; }
L_805916E: cyc -= 2; r0 = rd8(r4 + 0);
L_8059170: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8059172: cyc -= 2; w8(r4 + 0, r0);
L_8059174: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4264(void)
{
    REGS();
    switch (pc) {
    case 0x805917Cu: goto L_805917C;
    case 0x805917Eu: goto L_805917E;
    case 0x8059180u: goto L_8059180;
    case 0x8059182u: goto L_8059182;
    case 0x8059184u: goto L_8059184;
    case 0x8059186u: goto L_8059186;
    case 0x8059188u: goto L_8059188;
    case 0x805918Au: goto L_805918A;
    case 0x805918Cu: goto L_805918C;
    case 0x805918Eu: goto L_805918E;
    case 0x8059190u: goto L_8059190;
    case 0x8059192u: goto L_8059192;
    case 0x8059194u: goto L_8059194;
    case 0x8059196u: goto L_8059196;
    case 0x8059198u: goto L_8059198;
    case 0x805919Au: goto L_805919A;
    case 0x805919Cu: goto L_805919C;
    case 0x805919Eu: goto L_805919E;
    case 0x80591A0u: goto L_80591A0;
    case 0x80591A2u: goto L_80591A2;
    case 0x80591A4u: goto L_80591A4;
    case 0x80591A6u: goto L_80591A6;
    case 0x80591A8u: goto L_80591A8;
    case 0x80591AAu: goto L_80591AA;
    case 0x80591ACu: goto L_80591AC;
    case 0x80591AEu: goto L_80591AE;
    case 0x80591B0u: goto L_80591B0;
    case 0x80591B2u: goto L_80591B2;
    case 0x80591B4u: goto L_80591B4;
    case 0x80591B6u: goto L_80591B6;
    case 0x80591B8u: goto L_80591B8;
    case 0x80591BAu: goto L_80591BA;
    case 0x80591BCu: goto L_80591BC;
    case 0x80591BEu: goto L_80591BE;
    case 0x80591C0u: goto L_80591C0;
    case 0x80591C2u: goto L_80591C2;
    case 0x80591C4u: goto L_80591C4;
    case 0x80591C6u: goto L_80591C6;
    case 0x80591C8u: goto L_80591C8;
    default: goto bad;
    }
L_805917C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805917E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059180: cyc -= 2; r0 = 0x30010A0u;
L_8059182: cyc -= 2; r0 = ldr32(r0 + 0);
L_8059184: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8059186: cyc -= 2; r0 &= r1; NZ(r0);
L_8059188: cyc -= 2; CMP(r0, 0x0u);
L_805918A: cyc -= 2; if (!fz) goto L_8059198;
L_805918C: cyc -= 2; r0 = 0x3000F50u;
L_805918E: cyc -= 2; r1 = ldr16(r0 + 22);
L_8059190: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8059192: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_8059194: cyc -= 2; r1 &= r2; NZ(r1);
L_8059196: cyc -= 2; w16(r0 + 22, r1);
L_8059198: cyc -= 2; r14 = 0x805919Cu;
L_805919A: cyc -= 2; { u32 t = r14 + 364; r14 = 0x805919Du; pc = t & ~1u; goto out; }
L_805919C: cyc -= 2; CMP(r0, 0x0u);
L_805919E: cyc -= 2; if (fz) { pc = 0x80591DCu; goto out; }
L_80591A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80591A2: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80591A4: cyc -= 2; r1 = rd8(r0 + 0);
L_80591A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80591A8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80591AA: cyc -= 2; ADDS(r2, r2, 0x22u);
L_80591AC: cyc -= 2; CMP(r1, 0x0u);
L_80591AE: cyc -= 2; if (!fz) { pc = 0x8059200u; goto out; }
L_80591B0: cyc -= 2; r0 = rd8(r2 + 0);
L_80591B2: cyc -= 2; CMP(r0, 0x2u);
L_80591B4: cyc -= 2; if (fz) { pc = 0x8059200u; goto out; }
L_80591B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80591B8: cyc -= 2; w8(r5 + 0, r0);
L_80591BA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80591BC: cyc -= 2; w8(r2 + 0, r0);
L_80591BE: cyc -= 2; r0 = 0x8107AE4u;
L_80591C0: cyc -= 2; r0 = rd8(r0 + 3);
L_80591C2: cyc -= 2; w8(r4 + 14, r0);
L_80591C4: cyc -= 2; r0 = 0x200B650u;
L_80591C6: cyc -= 2; w32(r0 + 0, r1);
L_80591C8: cyc -= 2; { pc = 0x8059200u; goto out; }
    pc = 0x80591CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4265(void)
{
    REGS();
    switch (pc) {
    case 0x80591DCu: goto L_80591DC;
    case 0x80591DEu: goto L_80591DE;
    case 0x80591E0u: goto L_80591E0;
    case 0x80591E2u: goto L_80591E2;
    case 0x80591E4u: goto L_80591E4;
    case 0x80591E6u: goto L_80591E6;
    case 0x80591E8u: goto L_80591E8;
    case 0x80591EAu: goto L_80591EA;
    case 0x80591ECu: goto L_80591EC;
    case 0x80591EEu: goto L_80591EE;
    case 0x80591F0u: goto L_80591F0;
    case 0x80591F2u: goto L_80591F2;
    case 0x80591F4u: goto L_80591F4;
    case 0x80591F6u: goto L_80591F6;
    case 0x80591F8u: goto L_80591F8;
    case 0x80591FAu: goto L_80591FA;
    case 0x80591FCu: goto L_80591FC;
    case 0x80591FEu: goto L_80591FE;
    case 0x8059200u: goto L_8059200;
    case 0x8059202u: goto L_8059202;
    case 0x8059204u: goto L_8059204;
    case 0x8059206u: goto L_8059206;
    case 0x8059208u: goto L_8059208;
    case 0x805920Au: goto L_805920A;
    case 0x805920Cu: goto L_805920C;
    default: goto bad;
    }
L_80591DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80591DE: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80591E0: cyc -= 2; r1 = rd8(r0 + 0);
L_80591E2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80591E4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80591E6: cyc -= 2; ADDS(r2, r2, 0x22u);
L_80591E8: cyc -= 2; CMP(r1, 0x0u);
L_80591EA: cyc -= 2; if (!fz) goto L_8059200;
L_80591EC: cyc -= 2; r0 = rd8(r2 + 0);
L_80591EE: cyc -= 2; CMP(r0, 0x5u);
L_80591F0: cyc -= 2; if (fz) goto L_8059200;
L_80591F2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80591F4: cyc -= 2; w8(r5 + 0, r0);
L_80591F6: cyc -= 2; r1 = 0x8107AE4u;
L_80591F8: cyc -= 2; r0 = rd8(r2 + 0);
L_80591FA: cyc -= 2; ADDS(r0, r0, r1);
L_80591FC: cyc -= 2; r0 = rd8(r0 + 0);
L_80591FE: cyc -= 2; w8(r4 + 14, r0);
L_8059200: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8059202: cyc -= 2; r0 = rd8(r6 + 0);
L_8059204: cyc -= 2; CMP(r0, 0x1u);
L_8059206: cyc -= 2; if (fz) { pc = 0x8059214u; goto out; }
L_8059208: cyc -= 2; CMP(r0, 0x2u);
L_805920A: cyc -= 2; if (fz) { pc = 0x8059244u; goto out; }
L_805920C: cyc -= 2; { pc = 0x805926Cu; goto out; }
    pc = 0x805920Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4266(void)
{
    REGS();
    switch (pc) {
    case 0x8059214u: goto L_8059214;
    case 0x8059216u: goto L_8059216;
    case 0x8059218u: goto L_8059218;
    case 0x805921Au: goto L_805921A;
    case 0x805921Cu: goto L_805921C;
    case 0x805921Eu: goto L_805921E;
    case 0x8059220u: goto L_8059220;
    case 0x8059222u: goto L_8059222;
    case 0x8059224u: goto L_8059224;
    case 0x8059226u: goto L_8059226;
    case 0x8059228u: goto L_8059228;
    case 0x805922Au: goto L_805922A;
    case 0x805922Cu: goto L_805922C;
    case 0x805922Eu: goto L_805922E;
    case 0x8059230u: goto L_8059230;
    case 0x8059232u: goto L_8059232;
    case 0x8059234u: goto L_8059234;
    case 0x8059236u: goto L_8059236;
    case 0x8059238u: goto L_8059238;
    case 0x805923Au: goto L_805923A;
    case 0x805923Cu: goto L_805923C;
    default: goto bad;
    }
L_8059214: cyc -= 2; r0 = rd8(r4 + 14);
L_8059216: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8059218: cyc -= 2; w8(r4 + 14, r0);
L_805921A: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_805921C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805921E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_8059220: cyc -= 2; CMP(r5, 0x0u);
L_8059222: cyc -= 2; if (!fz) { pc = 0x805926Cu; goto out; }
L_8059224: cyc -= 2; r1 = 0x8107AE4u;
L_8059226: cyc -= 2; r0 = rd8(r2 + 0);
L_8059228: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805922A: cyc -= 2; w8(r2 + 0, r0);
L_805922C: cyc -= 2; r0 &= r3; NZ(r0);
L_805922E: cyc -= 2; ADDS(r0, r0, r1);
L_8059230: cyc -= 2; r0 = rd8(r0 + 0);
L_8059232: cyc -= 2; w8(r4 + 14, r0);
L_8059234: cyc -= 2; r0 = rd8(r2 + 0);
L_8059236: cyc -= 2; CMP(r0, 0x2u);
L_8059238: cyc -= 2; if (!fz) { pc = 0x805926Cu; goto out; }
L_805923A: cyc -= 2; w8(r6 + 0, r5);
L_805923C: cyc -= 2; { pc = 0x805926Cu; goto out; }
    pc = 0x805923Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4267(void)
{
    REGS();
    switch (pc) {
    case 0x8059244u: goto L_8059244;
    case 0x8059246u: goto L_8059246;
    case 0x8059248u: goto L_8059248;
    case 0x805924Au: goto L_805924A;
    case 0x805924Cu: goto L_805924C;
    case 0x805924Eu: goto L_805924E;
    case 0x8059250u: goto L_8059250;
    case 0x8059252u: goto L_8059252;
    case 0x8059254u: goto L_8059254;
    case 0x8059256u: goto L_8059256;
    case 0x8059258u: goto L_8059258;
    case 0x805925Au: goto L_805925A;
    case 0x805925Cu: goto L_805925C;
    case 0x805925Eu: goto L_805925E;
    case 0x8059260u: goto L_8059260;
    case 0x8059262u: goto L_8059262;
    case 0x8059264u: goto L_8059264;
    case 0x8059266u: goto L_8059266;
    case 0x8059268u: goto L_8059268;
    case 0x805926Au: goto L_805926A;
    case 0x805926Cu: goto L_805926C;
    case 0x805926Eu: goto L_805926E;
    case 0x8059270u: goto L_8059270;
    case 0x8059272u: goto L_8059272;
    case 0x8059274u: goto L_8059274;
    case 0x8059276u: goto L_8059276;
    case 0x8059278u: goto L_8059278;
    case 0x805927Au: goto L_805927A;
    case 0x805927Cu: goto L_805927C;
    case 0x805927Eu: goto L_805927E;
    case 0x8059280u: goto L_8059280;
    case 0x8059282u: goto L_8059282;
    case 0x8059284u: goto L_8059284;
    case 0x8059286u: goto L_8059286;
    default: goto bad;
    }
L_8059244: cyc -= 2; r0 = rd8(r4 + 14);
L_8059246: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8059248: cyc -= 2; w8(r4 + 14, r0);
L_805924A: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_805924C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805924E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_8059250: cyc -= 2; CMP(r6, 0x0u);
L_8059252: cyc -= 2; if (!fz) goto L_805926C;
L_8059254: cyc -= 2; r1 = 0x8107AE4u;
L_8059256: cyc -= 2; r0 = rd8(r2 + 0);
L_8059258: cyc -= 2; ADDS(r0, r0, 0x1u);
L_805925A: cyc -= 2; w8(r2 + 0, r0);
L_805925C: cyc -= 2; r0 &= r3; NZ(r0);
L_805925E: cyc -= 2; ADDS(r0, r0, r1);
L_8059260: cyc -= 2; r0 = rd8(r0 + 0);
L_8059262: cyc -= 2; w8(r4 + 14, r0);
L_8059264: cyc -= 2; r0 = rd8(r2 + 0);
L_8059266: cyc -= 2; CMP(r0, 0x5u);
L_8059268: cyc -= 2; if (!fz) goto L_805926C;
L_805926A: cyc -= 2; w8(r5 + 0, r6);
L_805926C: cyc -= 2; r3 = 0x2034350u;
L_805926E: cyc -= 2; r1 = rd8(r2 + 0);
L_8059270: cyc -= 2; r0 = rd8(r3 + 16);
L_8059272: cyc -= 2; CMP(r0, r1);
L_8059274: cyc -= 2; if (fz) { pc = 0x80592D4u; goto out; }
L_8059276: cyc -= 2; w8(r3 + 16, r1);
L_8059278: cyc -= 2; r0 = rd8(r2 + 0);
L_805927A: cyc -= 2; CMP(r0, 0x4u);
L_805927C: cyc -= 2; if (fz) { pc = 0x805929Cu; goto out; }
L_805927E: cyc -= 2; CMP(r0, 0x4u);
L_8059280: cyc -= 2; if (fz || fn != fv) { pc = 0x8059290u; goto out; }
L_8059282: cyc -= 2; CMP(r0, 0x5u);
L_8059284: cyc -= 2; if (fz) { pc = 0x80592C0u; goto out; }
L_8059286: cyc -= 2; { pc = 0x80592D4u; goto out; }
    pc = 0x8059288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4268(void)
{
    REGS();
    switch (pc) {
    case 0x8059290u: goto L_8059290;
    case 0x8059292u: goto L_8059292;
    case 0x8059294u: goto L_8059294;
    case 0x8059296u: goto L_8059296;
    case 0x8059298u: goto L_8059298;
    case 0x805929Au: goto L_805929A;
    case 0x805929Cu: goto L_805929C;
    case 0x805929Eu: goto L_805929E;
    case 0x80592A0u: goto L_80592A0;
    case 0x80592A2u: goto L_80592A2;
    case 0x80592A4u: goto L_80592A4;
    case 0x80592A6u: goto L_80592A6;
    case 0x80592A8u: goto L_80592A8;
    case 0x80592AAu: goto L_80592AA;
    case 0x80592ACu: goto L_80592AC;
    case 0x80592AEu: goto L_80592AE;
    case 0x80592B0u: goto L_80592B0;
    case 0x80592B2u: goto L_80592B2;
    case 0x80592B4u: goto L_80592B4;
    default: goto bad;
    }
L_8059290: cyc -= 2; CMP(r0, 0x0u);
L_8059292: cyc -= 2; if (fn != fv) { pc = 0x80592D4u; goto out; }
L_8059294: cyc -= 2; ADDS(r0, r0, 0x2Bu);
L_8059296: cyc -= 2; r14 = 0x801D29Au;
L_8059298: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x805929Bu; pc = t & ~1u; goto out; }
L_805929A: cyc -= 2; { pc = 0x80592D4u; goto out; }
L_805929C: cyc -= 2; r4 = 0x2001A40u;
L_805929E: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80592A0: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_80592A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80592A4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80592A6: cyc -= 2; r14 = 0x801D2AAu;
L_80592A8: cyc -= 2; { u32 t = r14 + 958; r14 = 0x80592ABu; pc = t & ~1u; goto out; }
L_80592AA: cyc -= 2; r1 = 0x600E800u;
L_80592AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80592AE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80592B0: cyc -= 2; r14 = 0x80002B4u;
L_80592B2: cyc -= 2; { u32 t = r14 + 3114; r14 = 0x80592B5u; pc = t & ~1u; goto out; }
L_80592B4: cyc -= 2; { pc = 0x80592D4u; goto out; }
    pc = 0x80592B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4269(void)
{
    REGS();
    switch (pc) {
    case 0x80592C0u: goto L_80592C0;
    case 0x80592C2u: goto L_80592C2;
    case 0x80592C4u: goto L_80592C4;
    case 0x80592C6u: goto L_80592C6;
    case 0x80592C8u: goto L_80592C8;
    case 0x80592CAu: goto L_80592CA;
    case 0x80592CCu: goto L_80592CC;
    case 0x80592CEu: goto L_80592CE;
    case 0x80592D0u: goto L_80592D0;
    case 0x80592D2u: goto L_80592D2;
    case 0x80592D4u: goto L_80592D4;
    default: goto bad;
    }
L_80592C0: cyc -= 2; r0 = 0x200B650u;
L_80592C2: cyc -= 2; r1 = 0x3000F64u;
L_80592C4: cyc -= 2; w32(r0 + 0, r1);
L_80592C6: cyc -= 2; SUBS(r1, r1, 0x14u);
L_80592C8: cyc -= 2; r2 = ldr16(r1 + 0);
L_80592CA: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80592CC: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80592CE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80592D0: cyc -= 2; r0 |= r2; NZ(r0);
L_80592D2: cyc -= 2; w16(r1 + 0, r0);
L_80592D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80592D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4270(void)
{
    REGS();
    switch (pc) {
    case 0x80592E0u: goto L_80592E0;
    case 0x80592E2u: goto L_80592E2;
    case 0x80592E4u: goto L_80592E4;
    case 0x80592E6u: goto L_80592E6;
    case 0x80592E8u: goto L_80592E8;
    case 0x80592EAu: goto L_80592EA;
    case 0x80592ECu: goto L_80592EC;
    case 0x80592EEu: goto L_80592EE;
    case 0x80592F0u: goto L_80592F0;
    case 0x80592F2u: goto L_80592F2;
    case 0x80592F4u: goto L_80592F4;
    case 0x80592F6u: goto L_80592F6;
    case 0x80592F8u: goto L_80592F8;
    case 0x80592FAu: goto L_80592FA;
    case 0x80592FCu: goto L_80592FC;
    default: goto bad;
    }
L_80592E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80592E2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80592E4: cyc -= 2; r0 = 0x3001160u;
L_80592E6: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80592E8: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80592EA: cyc -= 2; r2 = 0x3000BF0u;
L_80592EC: cyc -= 2; r0 = ldr16(r2 + 6);
L_80592EE: cyc -= 2; SUBS(r1, r1, r0);
L_80592F0: cyc -= 2; r0 = ldr16(r2 + 30);
L_80592F2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80592F4: cyc -= 2; CMP(r1, r0);
L_80592F6: cyc -= 2; if (fz || fn != fv) goto L_80592FA;
L_80592F8: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80592FA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80592FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80592FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4271(void)
{
    REGS();
    switch (pc) {
    case 0x8059308u: goto L_8059308;
    case 0x805930Au: goto L_805930A;
    case 0x805930Cu: goto L_805930C;
    case 0x805930Eu: goto L_805930E;
    case 0x8059310u: goto L_8059310;
    case 0x8059312u: goto L_8059312;
    case 0x8059314u: goto L_8059314;
    case 0x8059316u: goto L_8059316;
    case 0x8059318u: goto L_8059318;
    case 0x805931Au: goto L_805931A;
    case 0x805931Cu: goto L_805931C;
    case 0x805931Eu: goto L_805931E;
    case 0x8059320u: goto L_8059320;
    case 0x8059322u: goto L_8059322;
    case 0x8059324u: goto L_8059324;
    default: goto bad;
    }
L_8059308: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805930A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_805930C: cyc -= 2; r0 = 0x3001160u;
L_805930E: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8059310: cyc -= 2; r1 = ldrsh(r0 + r3);
L_8059312: cyc -= 2; r0 = 0x3000BF0u;
L_8059314: cyc -= 2; r0 = ldr16(r0 + 6);
L_8059316: cyc -= 2; SUBS(r1, r1, r0);
L_8059318: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805931A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_805931C: cyc -= 2; CMP(r1, r0);
L_805931E: cyc -= 2; if (fz || fn != fv) goto L_8059322;
L_8059320: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8059322: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8059324: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4272(void)
{
    REGS();
    switch (pc) {
    case 0x8059330u: goto L_8059330;
    case 0x8059332u: goto L_8059332;
    case 0x8059334u: goto L_8059334;
    case 0x8059336u: goto L_8059336;
    case 0x8059338u: goto L_8059338;
    case 0x805933Au: goto L_805933A;
    case 0x805933Cu: goto L_805933C;
    case 0x805933Eu: goto L_805933E;
    case 0x8059340u: goto L_8059340;
    case 0x8059342u: goto L_8059342;
    case 0x8059344u: goto L_8059344;
    case 0x8059346u: goto L_8059346;
    case 0x8059348u: goto L_8059348;
    case 0x805934Au: goto L_805934A;
    case 0x805934Cu: goto L_805934C;
    case 0x805934Eu: goto L_805934E;
    case 0x8059350u: goto L_8059350;
    case 0x8059352u: goto L_8059352;
    case 0x8059354u: goto L_8059354;
    case 0x8059356u: goto L_8059356;
    case 0x8059358u: goto L_8059358;
    case 0x805935Au: goto L_805935A;
    case 0x805935Cu: goto L_805935C;
    case 0x805935Eu: goto L_805935E;
    case 0x8059360u: goto L_8059360;
    case 0x8059362u: goto L_8059362;
    case 0x8059364u: goto L_8059364;
    case 0x8059366u: goto L_8059366;
    case 0x8059368u: goto L_8059368;
    case 0x805936Au: goto L_805936A;
    case 0x805936Cu: goto L_805936C;
    case 0x805936Eu: goto L_805936E;
    case 0x8059370u: goto L_8059370;
    case 0x8059372u: goto L_8059372;
    case 0x8059374u: goto L_8059374;
    case 0x8059376u: goto L_8059376;
    case 0x8059378u: goto L_8059378;
    case 0x805937Au: goto L_805937A;
    case 0x805937Cu: goto L_805937C;
    case 0x805937Eu: goto L_805937E;
    case 0x8059380u: goto L_8059380;
    default: goto bad;
    }
L_8059330: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8059332: cyc -= 2; r7 = r9;
L_8059334: cyc -= 2; r6 = r8_;
L_8059336: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8059338: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805933A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_805933C: cyc -= 2; r0 = 0x20176E0u;
L_805933E: cyc -= 2; r9 = r0;
L_8059340: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8059342: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8059344: cyc -= 2; r8_ = r2;
L_8059346: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8059348: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805934A: cyc -= 2; r2 = r9;
L_805934C: cyc -= 2; r7 = r8_;
L_805934E: cyc -= 2; { u32 v = r7; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_8059350: cyc -= 2; r14 = 0x8059354u;
L_8059352: cyc -= 2; { u32 t = r14 + 168; r14 = 0x8059355u; pc = t & ~1u; goto out; }
L_8059354: cyc -= 2; ADDS(r5, r5, 0x20u);
L_8059356: cyc -= 2; ADDS(r4, r4, 0x20u);
L_8059358: cyc -= 2; r0 = 0x20u; NZ(r0);
L_805935A: cyc -= 2; r9 = r9 + r0;
L_805935C: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805935E: cyc -= 2; CMP(r6, 0xCu);
L_8059360: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059346u; goto out; } goto L_8059346; }
L_8059362: cyc -= 2; r0 = 0x2017700u;
L_8059364: cyc -= 2; r2 = 0x90u; NZ(r2);
L_8059366: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8059368: cyc -= 2; ADDS(r1, r0, r2);
L_805936A: cyc -= 2; r2 = 0x20u; NZ(r2);
L_805936C: cyc -= 2; r14 = 0x801D370u;
L_805936E: cyc -= 2; { u32 t = r14 + 820; r14 = 0x8059371u; pc = t & ~1u; goto out; }
L_8059370: cyc -= 2; r2 = 0x200B644u;
L_8059372: cyc -= 2; r0 = ldr32(r2 + 0);
L_8059374: cyc -= 2; r1 = 0x207FFCu;
L_8059376: cyc -= 2; r0 |= r1; NZ(r0);
L_8059378: cyc -= 2; w32(r2 + 0, r0);
L_805937A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_805937C: cyc -= 2; r8_ = r3;
L_805937E: cyc -= 2; r9 = r4;
L_8059380: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4273(void)
{
    REGS();
    switch (pc) {
    case 0x8059394u: goto L_8059394;
    case 0x8059396u: goto L_8059396;
    case 0x8059398u: goto L_8059398;
    case 0x805939Au: goto L_805939A;
    case 0x805939Cu: goto L_805939C;
    case 0x805939Eu: goto L_805939E;
    case 0x80593A0u: goto L_80593A0;
    case 0x80593A2u: goto L_80593A2;
    case 0x80593A4u: goto L_80593A4;
    case 0x80593A6u: goto L_80593A6;
    case 0x80593A8u: goto L_80593A8;
    case 0x80593AAu: goto L_80593AA;
    case 0x80593ACu: goto L_80593AC;
    case 0x80593AEu: goto L_80593AE;
    case 0x80593B0u: goto L_80593B0;
    case 0x80593B2u: goto L_80593B2;
    case 0x80593B4u: goto L_80593B4;
    case 0x80593B6u: goto L_80593B6;
    case 0x80593B8u: goto L_80593B8;
    case 0x80593BAu: goto L_80593BA;
    case 0x80593BCu: goto L_80593BC;
    case 0x80593BEu: goto L_80593BE;
    case 0x80593C0u: goto L_80593C0;
    case 0x80593C2u: goto L_80593C2;
    case 0x80593C4u: goto L_80593C4;
    case 0x80593C6u: goto L_80593C6;
    case 0x80593C8u: goto L_80593C8;
    case 0x80593CAu: goto L_80593CA;
    case 0x80593CCu: goto L_80593CC;
    case 0x80593CEu: goto L_80593CE;
    case 0x80593D0u: goto L_80593D0;
    case 0x80593D2u: goto L_80593D2;
    case 0x80593D4u: goto L_80593D4;
    case 0x80593D6u: goto L_80593D6;
    case 0x80593D8u: goto L_80593D8;
    case 0x80593DAu: goto L_80593DA;
    case 0x80593DCu: goto L_80593DC;
    case 0x80593DEu: goto L_80593DE;
    case 0x80593E0u: goto L_80593E0;
    case 0x80593E2u: goto L_80593E2;
    case 0x80593E4u: goto L_80593E4;
    case 0x80593E6u: goto L_80593E6;
    case 0x80593E8u: goto L_80593E8;
    case 0x80593EAu: goto L_80593EA;
    case 0x80593ECu: goto L_80593EC;
    case 0x80593EEu: goto L_80593EE;
    case 0x80593F0u: goto L_80593F0;
    case 0x80593F2u: goto L_80593F2;
    case 0x80593F4u: goto L_80593F4;
    case 0x80593F6u: goto L_80593F6;
    case 0x80593F8u: goto L_80593F8;
    default: goto bad;
    }
L_8059394: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8059396: cyc -= 2; r4 = 0x1Fu; NZ(r4);
L_8059398: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805939A: cyc -= 2; r3 &= r4; NZ(r3);
L_805939C: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
L_805939E: cyc -= 2; ADDS(r3, r6, 0x0u);
L_80593A0: cyc -= 2; r3 *= r2; NZ(r3); cyc -= 3;
L_80593A2: cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r6 = v >> 5; NZ(r6); }
L_80593A4: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80593A6: cyc -= 2; r3 &= r4; NZ(r3);
L_80593A8: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
L_80593AA: cyc -= 2; r4 = 0x20u; NZ(r4);
L_80593AC: cyc -= 2; SUBS(r4, r4, r2);
L_80593AE: cyc -= 2; r3 *= r4; NZ(r3); cyc -= 3;
L_80593B0: cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r3 = v >> 5; NZ(r3); }
L_80593B2: cyc -= 2; ADDS(r3, r6, r3);
L_80593B4: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r6 = v >> 8; NZ(r6); }
L_80593B6: cyc -= 2; r5 = 0xF8u; NZ(r5);
L_80593B8: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
L_80593BA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80593BC: cyc -= 2; r3 &= r5; NZ(r3);
L_80593BE: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r7 = v << 3; NZ(r7); }
L_80593C0: cyc -= 2; ADDS(r3, r7, 0x0u);
L_80593C2: cyc -= 2; r3 *= r2; NZ(r3); cyc -= 3;
L_80593C4: cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r7 = v >> 5; NZ(r7); }
L_80593C6: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80593C8: cyc -= 2; r3 &= r5; NZ(r3);
L_80593CA: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_80593CC: cyc -= 2; r3 *= r4; NZ(r3); cyc -= 3;
L_80593CE: cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r3 = v >> 5; NZ(r3); }
L_80593D0: cyc -= 2; ADDS(r3, r7, r3);
L_80593D2: cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r7 = v >> 8; NZ(r7); }
L_80593D4: cyc -= 2; r3 = 0xF8u; NZ(r3);
L_80593D6: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_80593D8: cyc -= 2; r0 &= r3; NZ(r0);
L_80593DA: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r5 = v >> 2; NZ(r5); }
L_80593DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80593DE: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_80593E0: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r5 = v >> 5; NZ(r5); }
L_80593E2: cyc -= 2; r1 &= r3; NZ(r1);
L_80593E4: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80593E6: cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
L_80593E8: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_80593EA: cyc -= 2; ADDS(r0, r5, r0);
L_80593EC: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
L_80593EE: cyc -= 2; { u32 v = r7; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80593F0: cyc -= 2; r6 |= r0; NZ(r6);
L_80593F2: cyc -= 2; { u32 v = r5; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80593F4: cyc -= 2; r6 |= r0; NZ(r6);
L_80593F6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80593F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80593FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4274(void)
{
    REGS();
    switch (pc) {
    case 0x80593FCu: goto L_80593FC;
    case 0x80593FEu: goto L_80593FE;
    case 0x8059400u: goto L_8059400;
    case 0x8059402u: goto L_8059402;
    case 0x8059404u: goto L_8059404;
    case 0x8059406u: goto L_8059406;
    case 0x8059408u: goto L_8059408;
    case 0x805940Au: goto L_805940A;
    case 0x805940Cu: goto L_805940C;
    case 0x805940Eu: goto L_805940E;
    case 0x8059410u: goto L_8059410;
    case 0x8059412u: goto L_8059412;
    case 0x8059414u: goto L_8059414;
    case 0x8059416u: goto L_8059416;
    case 0x8059418u: goto L_8059418;
    case 0x805941Au: goto L_805941A;
    case 0x805941Cu: goto L_805941C;
    case 0x805941Eu: goto L_805941E;
    case 0x8059420u: goto L_8059420;
    case 0x8059422u: goto L_8059422;
    case 0x8059424u: goto L_8059424;
    case 0x8059426u: goto L_8059426;
    case 0x8059428u: goto L_8059428;
    case 0x805942Au: goto L_805942A;
    case 0x805942Cu: goto L_805942C;
    default: goto bad;
    }
L_80593FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80593FE: cyc -= 2; r7 = r8_;
L_8059400: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8059402: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8059404: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8059406: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8059408: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_805940A: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_805940C: cyc -= 2; r8_ = r3;
L_805940E: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8059410: cyc -= 2; r0 = ldr16(r6 + 0);
L_8059412: cyc -= 2; ADDS(r6, r6, 0x2u);
L_8059414: cyc -= 2; r1 = ldr16(r5 + 0);
L_8059416: cyc -= 2; ADDS(r5, r5, 0x2u);
L_8059418: cyc -= 2; r2 = r8_;
L_805941A: cyc -= 2; r14 = 0x805841Eu;
L_805941C: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x805941Fu; pc = t & ~1u; goto out; }
L_805941E: cyc -= 2; w16(r4 + 0, r0);
L_8059420: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8059422: cyc -= 2; ADDS(r7, r7, 0x1u);
L_8059424: cyc -= 2; CMP(r7, 0xFu);
L_8059426: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059410u; goto out; } goto L_8059410; }
L_8059428: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_805942A: cyc -= 2; r8_ = r3;
L_805942C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805942Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4275(void)
{
    REGS();
    switch (pc) {
    case 0x8059430u: goto L_8059430;
    case 0x8059432u: goto L_8059432;
    case 0x8059434u: goto L_8059434;
    case 0x8059436u: goto L_8059436;
    case 0x8059438u: goto L_8059438;
    case 0x805943Au: goto L_805943A;
    case 0x805943Cu: goto L_805943C;
    case 0x805943Eu: goto L_805943E;
    case 0x8059440u: goto L_8059440;
    case 0x8059442u: goto L_8059442;
    case 0x8059444u: goto L_8059444;
    case 0x8059446u: goto L_8059446;
    case 0x8059448u: goto L_8059448;
    case 0x805944Au: goto L_805944A;
    default: goto bad;
    }
L_8059430: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8059432: cyc -= 2; r14 = 0x8058436u;
L_8059434: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x8059437u; pc = t & ~1u; goto out; }
L_8059436: cyc -= 2; CMP(r0, 0x0u);
L_8059438: cyc -= 2; if (fz) goto L_805944A;
L_805943A: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_805943C: cyc -= 2; r14 = 0x801D440u;
L_805943E: cyc -= 2; { u32 t = r14 + 780; r14 = 0x8059441u; pc = t & ~1u; goto out; }
L_8059440: cyc -= 2; r0 = 0x2033A90u;
L_8059442: cyc -= 2; r1 = 0x864u;
L_8059444: cyc -= 2; ADDS(r0, r0, r1);
L_8059446: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8059448: cyc -= 2; w32(r0 + 0, r1);
L_805944A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805944Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4276(void)
{
    REGS();
    switch (pc) {
    case 0x8059454u: goto L_8059454;
    case 0x8059456u: goto L_8059456;
    case 0x8059458u: goto L_8059458;
    case 0x805945Au: goto L_805945A;
    case 0x805945Cu: goto L_805945C;
    case 0x805945Eu: goto L_805945E;
    case 0x8059460u: goto L_8059460;
    case 0x8059462u: goto L_8059462;
    case 0x8059464u: goto L_8059464;
    case 0x8059466u: goto L_8059466;
    case 0x8059468u: goto L_8059468;
    case 0x805946Au: goto L_805946A;
    case 0x805946Cu: goto L_805946C;
    case 0x805946Eu: goto L_805946E;
    case 0x8059470u: goto L_8059470;
    case 0x8059472u: goto L_8059472;
    case 0x8059474u: goto L_8059474;
    case 0x8059476u: goto L_8059476;
    case 0x8059478u: goto L_8059478;
    case 0x805947Au: goto L_805947A;
    case 0x805947Cu: goto L_805947C;
    case 0x805947Eu: goto L_805947E;
    case 0x8059480u: goto L_8059480;
    case 0x8059482u: goto L_8059482;
    case 0x8059484u: goto L_8059484;
    case 0x8059486u: goto L_8059486;
    default: goto bad;
    }
L_8059454: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059456: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059458: cyc -= 2; r0 = rd8(r4 + 12);
L_805945A: cyc -= 2; CMP(r0, 0x0u);
L_805945C: cyc -= 2; if (!fz) goto L_8059472;
L_805945E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059460: cyc -= 2; w8(r4 + 12, r0);
L_8059462: cyc -= 2; r0 = ldr16(r4 + 60);
L_8059464: cyc -= 2; r14 = 0x807C468u;
L_8059466: cyc -= 2; { u32 t = r14 + 416; r14 = 0x8059469u; pc = t & ~1u; goto out; }
L_8059468: cyc -= 2; CMP(r0, 0x0u);
L_805946A: cyc -= 2; if (fz) goto L_8059486;
L_805946C: cyc -= 2; r14 = 0x805D470u;
L_805946E: cyc -= 2; { u32 t = r14 + 3480; r14 = 0x8059471u; pc = t & ~1u; goto out; }
L_8059470: cyc -= 2; goto L_8059486;
L_8059472: cyc -= 2; r0 = ldr16(r4 + 62);
L_8059474: cyc -= 2; r14 = 0x807C478u;
L_8059476: cyc -= 2; { u32 t = r14 + 400; r14 = 0x8059479u; pc = t & ~1u; goto out; }
L_8059478: cyc -= 2; CMP(r0, 0x0u);
L_805947A: cyc -= 2; if (fz) goto L_8059486;
L_805947C: cyc -= 2; r0 = ldr16(r4 + 60);
L_805947E: cyc -= 2; r14 = 0x807C482u;
L_8059480: cyc -= 2; { u32 t = r14 + 618; r14 = 0x8059483u; pc = t & ~1u; goto out; }
L_8059482: cyc -= 2; r14 = 0x805D486u;
L_8059484: cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8059487u; pc = t & ~1u; goto out; }
L_8059486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4277(void)
{
    REGS();
    switch (pc) {
    case 0x8059488u: goto L_8059488;
    case 0x805948Au: goto L_805948A;
    case 0x805948Cu: goto L_805948C;
    case 0x805948Eu: goto L_805948E;
    case 0x8059490u: goto L_8059490;
    case 0x8059492u: goto L_8059492;
    case 0x8059494u: goto L_8059494;
    case 0x8059496u: goto L_8059496;
    case 0x8059498u: goto L_8059498;
    case 0x805949Au: goto L_805949A;
    case 0x805949Cu: goto L_805949C;
    case 0x805949Eu: goto L_805949E;
    case 0x80594A0u: goto L_80594A0;
    case 0x80594A2u: goto L_80594A2;
    case 0x80594A4u: goto L_80594A4;
    case 0x80594A6u: goto L_80594A6;
    case 0x80594A8u: goto L_80594A8;
    case 0x80594AAu: goto L_80594AA;
    case 0x80594ACu: goto L_80594AC;
    case 0x80594AEu: goto L_80594AE;
    case 0x80594B0u: goto L_80594B0;
    case 0x80594B2u: goto L_80594B2;
    case 0x80594B4u: goto L_80594B4;
    case 0x80594B6u: goto L_80594B6;
    case 0x80594B8u: goto L_80594B8;
    case 0x80594BAu: goto L_80594BA;
    case 0x80594BCu: goto L_80594BC;
    case 0x80594BEu: goto L_80594BE;
    case 0x80594C0u: goto L_80594C0;
    case 0x80594C2u: goto L_80594C2;
    default: goto bad;
    }
L_8059488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_805948A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805948C: cyc -= 2; r0 = rd8(r4 + 12);
L_805948E: cyc -= 2; CMP(r0, 0x0u);
L_8059490: cyc -= 2; if (!fz) goto L_80594BC;
L_8059492: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059494: cyc -= 2; w8(r4 + 12, r0);
L_8059496: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059498: cyc -= 2; ADDS(r1, r1, 0x22u);
L_805949A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_805949C: cyc -= 2; w8(r1 + 0, r0);
L_805949E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80594A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80594A2: cyc -= 2; SUBS(r0, 0u, r0);
L_80594A4: cyc -= 2; w8(r1 + 0, r0);
L_80594A6: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80594A8: cyc -= 2; w8(r1 + 0, r0);
L_80594AA: cyc -= 2; r1 = 0x80594C9u;
L_80594AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80594AE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80594B0: cyc -= 2; r14 = 0x80524B4u;
L_80594B2: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x80594B5u; pc = t & ~1u; goto out; }
L_80594B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80594B6: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80594B8: cyc -= 2; r14 = 0x805D4BCu;
L_80594BA: cyc -= 2; { u32 t = r14 + 2412; r14 = 0x80594BDu; pc = t & ~1u; goto out; }
L_80594BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80594BE: cyc -= 2; r14 = 0x80594C2u;
L_80594C0: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80594C3u; pc = t & ~1u; goto out; }
L_80594C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80594C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4278(void)
{
    REGS();
    switch (pc) {
    case 0x80594C8u: goto L_80594C8;
    case 0x80594CAu: goto L_80594CA;
    case 0x80594CCu: goto L_80594CC;
    case 0x80594CEu: goto L_80594CE;
    case 0x80594D0u: goto L_80594D0;
    case 0x80594D2u: goto L_80594D2;
    case 0x80594D4u: goto L_80594D4;
    case 0x80594D6u: goto L_80594D6;
    case 0x80594D8u: goto L_80594D8;
    case 0x80594DAu: goto L_80594DA;
    case 0x80594DCu: goto L_80594DC;
    case 0x80594DEu: goto L_80594DE;
    case 0x80594E0u: goto L_80594E0;
    case 0x80594E2u: goto L_80594E2;
    case 0x80594E4u: goto L_80594E4;
    case 0x80594E6u: goto L_80594E6;
    case 0x80594E8u: goto L_80594E8;
    case 0x80594EAu: goto L_80594EA;
    case 0x80594ECu: goto L_80594EC;
    case 0x80594EEu: goto L_80594EE;
    default: goto bad;
    }
L_80594C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80594CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80594CC: cyc -= 2; r1 = 0x2034350u;
L_80594CE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80594D0: cyc -= 2; w8(r1 + 18, r0);
L_80594D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80594D4: cyc -= 2; SUBS(r0, 0u, r0);
L_80594D6: cyc -= 2; w8(r1 + 17, r0);
L_80594D8: cyc -= 2; w8(r1 + 16, r0);
L_80594DA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80594DC: cyc -= 2; ADDS(r1, r1, 0x22u);
L_80594DE: cyc -= 2; w8(r1 + 0, r0);
L_80594E0: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80594E2: cyc -= 2; w8(r1 + 0, r0);
L_80594E4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80594E6: cyc -= 2; w8(r1 + 0, r0);
L_80594E8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80594EA: cyc -= 2; r14 = 0x80594EEu;
L_80594EC: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80594EFu; pc = t & ~1u; goto out; }
L_80594EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80594F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4279(void)
{
    REGS();
    switch (pc) {
    case 0x80594F4u: goto L_80594F4;
    case 0x80594F6u: goto L_80594F6;
    case 0x80594F8u: goto L_80594F8;
    case 0x80594FAu: goto L_80594FA;
    case 0x80594FCu: goto L_80594FC;
    case 0x80594FEu: goto L_80594FE;
    case 0x8059500u: goto L_8059500;
    case 0x8059502u: goto L_8059502;
    case 0x8059504u: goto L_8059504;
    case 0x8059506u: goto L_8059506;
    case 0x8059508u: goto L_8059508;
    case 0x805950Au: goto L_805950A;
    case 0x805950Cu: goto L_805950C;
    case 0x805950Eu: goto L_805950E;
    case 0x8059510u: goto L_8059510;
    case 0x8059512u: goto L_8059512;
    case 0x8059514u: goto L_8059514;
    case 0x8059516u: goto L_8059516;
    case 0x8059518u: goto L_8059518;
    case 0x805951Au: goto L_805951A;
    case 0x805951Cu: goto L_805951C;
    case 0x805951Eu: goto L_805951E;
    case 0x8059520u: goto L_8059520;
    case 0x8059522u: goto L_8059522;
    case 0x8059524u: goto L_8059524;
    case 0x8059526u: goto L_8059526;
    case 0x8059528u: goto L_8059528;
    case 0x805952Au: goto L_805952A;
    case 0x805952Cu: goto L_805952C;
    case 0x805952Eu: goto L_805952E;
    case 0x8059530u: goto L_8059530;
    case 0x8059532u: goto L_8059532;
    case 0x8059534u: goto L_8059534;
    case 0x8059536u: goto L_8059536;
    case 0x8059538u: goto L_8059538;
    case 0x805953Au: goto L_805953A;
    case 0x805953Cu: goto L_805953C;
    case 0x805953Eu: goto L_805953E;
    case 0x8059540u: goto L_8059540;
    case 0x8059542u: goto L_8059542;
    case 0x8059544u: goto L_8059544;
    case 0x8059546u: goto L_8059546;
    case 0x8059548u: goto L_8059548;
    case 0x805954Au: goto L_805954A;
    case 0x805954Cu: goto L_805954C;
    case 0x805954Eu: goto L_805954E;
    case 0x8059550u: goto L_8059550;
    case 0x8059552u: goto L_8059552;
    case 0x8059554u: goto L_8059554;
    case 0x8059556u: goto L_8059556;
    case 0x8059558u: goto L_8059558;
    case 0x805955Au: goto L_805955A;
    case 0x805955Cu: goto L_805955C;
    case 0x805955Eu: goto L_805955E;
    default: goto bad;
    }
L_80594F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80594F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80594F8: cyc -= 2; r0 = 0x3000BF0u;
L_80594FA: cyc -= 2; r0 = rd8(r0 + 4);
L_80594FC: cyc -= 2; CMP(r0, 0x15u);
L_80594FE: cyc -= 2; if (fz) { pc = 0x8059570u; goto out; }
L_8059500: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8059502: cyc -= 2; ADDS(r4, r4, 0x20u);
L_8059504: cyc -= 2; r3 = 0x8107AECu;
L_8059506: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8059508: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805950A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805950C: cyc -= 2; r14 = 0x8059510u;
L_805950E: cyc -= 2; { u32 t = r14 + 536; r14 = 0x8059511u; pc = t & ~1u; goto out; }
L_8059510: cyc -= 2; CMP(r0, 0x0u);
L_8059512: cyc -= 2; if (fz) goto L_805951C;
L_8059514: cyc -= 2; r1 = rd8(r4 + 0);
L_8059516: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059518: cyc -= 2; r14 = 0x805951Cu;
L_805951A: cyc -= 2; { u32 t = r14 + 576; r14 = 0x805951Du; pc = t & ~1u; goto out; }
L_805951C: cyc -= 2; ADDS(r4, r5, 0x0u);
L_805951E: cyc -= 2; ADDS(r4, r4, 0x21u);
L_8059520: cyc -= 2; r3 = 0x8107B02u;
L_8059522: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8059524: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8059526: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8059528: cyc -= 2; r14 = 0x805952Cu;
L_805952A: cyc -= 2; { u32 t = r14 + 508; r14 = 0x805952Du; pc = t & ~1u; goto out; }
L_805952C: cyc -= 2; CMP(r0, 0x0u);
L_805952E: cyc -= 2; if (fz) goto L_8059542;
L_8059530: cyc -= 2; r1 = rd8(r4 + 0);
L_8059532: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059534: cyc -= 2; r14 = 0x8059538u;
L_8059536: cyc -= 2; { u32 t = r14 + 548; r14 = 0x8059539u; pc = t & ~1u; goto out; }
L_8059538: cyc -= 2; r0 = rd8(r4 + 0);
L_805953A: cyc -= 2; CMP(r0, 0x2u);
L_805953C: cyc -= 2; if (!fz) goto L_8059542;
L_805953E: cyc -= 2; r14 = 0x8059542u;
L_8059540: cyc -= 2; { u32 t = r14 + 114; r14 = 0x8059543u; pc = t & ~1u; goto out; }
L_8059542: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8059544: cyc -= 2; ADDS(r4, r4, 0x22u);
L_8059546: cyc -= 2; r3 = 0x8107B18u;
L_8059548: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805954A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_805954C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805954E: cyc -= 2; r14 = 0x8059552u;
L_8059550: cyc -= 2; { u32 t = r14 + 470; r14 = 0x8059553u; pc = t & ~1u; goto out; }
L_8059552: cyc -= 2; CMP(r0, 0x0u);
L_8059554: cyc -= 2; if (fz) { pc = 0x80595A8u; goto out; }
L_8059556: cyc -= 2; r1 = rd8(r4 + 0);
L_8059558: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805955A: cyc -= 2; r14 = 0x805955Eu;
L_805955C: cyc -= 2; { u32 t = r14 + 510; r14 = 0x805955Fu; pc = t & ~1u; goto out; }
L_805955E: cyc -= 2; { pc = 0x80595A8u; goto out; }
    pc = 0x8059560u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4280(void)
{
    REGS();
    switch (pc) {
    case 0x8059570u: goto L_8059570;
    case 0x8059572u: goto L_8059572;
    case 0x8059574u: goto L_8059574;
    case 0x8059576u: goto L_8059576;
    case 0x8059578u: goto L_8059578;
    case 0x805957Au: goto L_805957A;
    case 0x805957Cu: goto L_805957C;
    case 0x805957Eu: goto L_805957E;
    case 0x8059580u: goto L_8059580;
    case 0x8059582u: goto L_8059582;
    case 0x8059584u: goto L_8059584;
    case 0x8059586u: goto L_8059586;
    case 0x8059588u: goto L_8059588;
    case 0x805958Au: goto L_805958A;
    case 0x805958Cu: goto L_805958C;
    case 0x805958Eu: goto L_805958E;
    case 0x8059590u: goto L_8059590;
    case 0x8059592u: goto L_8059592;
    case 0x8059594u: goto L_8059594;
    case 0x8059596u: goto L_8059596;
    case 0x8059598u: goto L_8059598;
    case 0x805959Au: goto L_805959A;
    case 0x805959Cu: goto L_805959C;
    case 0x805959Eu: goto L_805959E;
    case 0x80595A0u: goto L_80595A0;
    case 0x80595A2u: goto L_80595A2;
    case 0x80595A4u: goto L_80595A4;
    case 0x80595A6u: goto L_80595A6;
    case 0x80595A8u: goto L_80595A8;
    default: goto bad;
    }
L_8059570: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8059572: cyc -= 2; ADDS(r4, r4, 0x20u);
L_8059574: cyc -= 2; r3 = 0x8107B2Eu;
L_8059576: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8059578: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805957A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_805957C: cyc -= 2; r14 = 0x8059580u;
L_805957E: cyc -= 2; { u32 t = r14 + 424; r14 = 0x8059581u; pc = t & ~1u; goto out; }
L_8059580: cyc -= 2; CMP(r0, 0x0u);
L_8059582: cyc -= 2; if (fz) goto L_805958C;
L_8059584: cyc -= 2; r1 = rd8(r4 + 0);
L_8059586: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059588: cyc -= 2; r14 = 0x805958Cu;
L_805958A: cyc -= 2; { u32 t = r14 + 464; r14 = 0x805958Du; pc = t & ~1u; goto out; }
L_805958C: cyc -= 2; ADDS(r4, r5, 0x0u);
L_805958E: cyc -= 2; ADDS(r4, r4, 0x22u);
L_8059590: cyc -= 2; r3 = 0x8107B46u;
L_8059592: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8059594: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8059596: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8059598: cyc -= 2; r14 = 0x805959Cu;
L_805959A: cyc -= 2; { u32 t = r14 + 396; r14 = 0x805959Du; pc = t & ~1u; goto out; }
L_805959C: cyc -= 2; CMP(r0, 0x0u);
L_805959E: cyc -= 2; if (fz) goto L_80595A8;
L_80595A0: cyc -= 2; r1 = rd8(r4 + 0);
L_80595A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80595A4: cyc -= 2; r14 = 0x80595A8u;
L_80595A6: cyc -= 2; { u32 t = r14 + 436; r14 = 0x80595A9u; pc = t & ~1u; goto out; }
L_80595A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80595AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4281(void)
{
    REGS();
    switch (pc) {
    case 0x80595B4u: goto L_80595B4;
    case 0x80595B6u: goto L_80595B6;
    case 0x80595B8u: goto L_80595B8;
    case 0x80595BAu: goto L_80595BA;
    case 0x80595BCu: goto L_80595BC;
    case 0x80595BEu: goto L_80595BE;
    case 0x80595C0u: goto L_80595C0;
    case 0x80595C2u: goto L_80595C2;
    case 0x80595C4u: goto L_80595C4;
    case 0x80595C6u: goto L_80595C6;
    case 0x80595C8u: goto L_80595C8;
    case 0x80595CAu: goto L_80595CA;
    case 0x80595CCu: goto L_80595CC;
    case 0x80595CEu: goto L_80595CE;
    case 0x80595D0u: goto L_80595D0;
    case 0x80595D2u: goto L_80595D2;
    case 0x80595D4u: goto L_80595D4;
    case 0x80595D6u: goto L_80595D6;
    case 0x80595D8u: goto L_80595D8;
    case 0x80595DAu: goto L_80595DA;
    case 0x80595DCu: goto L_80595DC;
    case 0x80595DEu: goto L_80595DE;
    case 0x80595E0u: goto L_80595E0;
    case 0x80595E2u: goto L_80595E2;
    case 0x80595E4u: goto L_80595E4;
    case 0x80595E6u: goto L_80595E6;
    case 0x80595E8u: goto L_80595E8;
    case 0x80595EAu: goto L_80595EA;
    case 0x80595ECu: goto L_80595EC;
    case 0x80595EEu: goto L_80595EE;
    case 0x80595F0u: goto L_80595F0;
    case 0x80595F2u: goto L_80595F2;
    case 0x80595F4u: goto L_80595F4;
    case 0x80595F6u: goto L_80595F6;
    case 0x80595F8u: goto L_80595F8;
    case 0x80595FAu: goto L_80595FA;
    case 0x80595FCu: goto L_80595FC;
    case 0x80595FEu: goto L_80595FE;
    case 0x8059600u: goto L_8059600;
    case 0x8059602u: goto L_8059602;
    case 0x8059604u: goto L_8059604;
    case 0x8059606u: goto L_8059606;
    case 0x8059608u: goto L_8059608;
    case 0x805960Au: goto L_805960A;
    case 0x805960Cu: goto L_805960C;
    case 0x805960Eu: goto L_805960E;
    case 0x8059610u: goto L_8059610;
    case 0x8059612u: goto L_8059612;
    case 0x8059614u: goto L_8059614;
    case 0x8059616u: goto L_8059616;
    case 0x8059618u: goto L_8059618;
    case 0x805961Au: goto L_805961A;
    case 0x805961Cu: goto L_805961C;
    case 0x805961Eu: goto L_805961E;
    case 0x8059620u: goto L_8059620;
    case 0x8059622u: goto L_8059622;
    case 0x8059624u: goto L_8059624;
    case 0x8059626u: goto L_8059626;
    case 0x8059628u: goto L_8059628;
    case 0x805962Au: goto L_805962A;
    case 0x805962Cu: goto L_805962C;
    case 0x805962Eu: goto L_805962E;
    case 0x8059630u: goto L_8059630;
    case 0x8059632u: goto L_8059632;
    case 0x8059634u: goto L_8059634;
    case 0x8059636u: goto L_8059636;
    case 0x8059638u: goto L_8059638;
    case 0x805963Au: goto L_805963A;
    case 0x805963Cu: goto L_805963C;
    case 0x805963Eu: goto L_805963E;
    case 0x8059640u: goto L_8059640;
    case 0x8059642u: goto L_8059642;
    case 0x8059644u: goto L_8059644;
    case 0x8059646u: goto L_8059646;
    case 0x8059648u: goto L_8059648;
    case 0x805964Au: goto L_805964A;
    case 0x805964Cu: goto L_805964C;
    case 0x805964Eu: goto L_805964E;
    case 0x8059650u: goto L_8059650;
    case 0x8059652u: goto L_8059652;
    case 0x8059654u: goto L_8059654;
    case 0x8059656u: goto L_8059656;
    case 0x8059658u: goto L_8059658;
    case 0x805965Au: goto L_805965A;
    case 0x805965Cu: goto L_805965C;
    case 0x805965Eu: goto L_805965E;
    case 0x8059660u: goto L_8059660;
    case 0x8059662u: goto L_8059662;
    case 0x8059664u: goto L_8059664;
    case 0x8059666u: goto L_8059666;
    case 0x8059668u: goto L_8059668;
    case 0x805966Au: goto L_805966A;
    case 0x805966Cu: goto L_805966C;
    case 0x805966Eu: goto L_805966E;
    case 0x8059670u: goto L_8059670;
    case 0x8059672u: goto L_8059672;
    default: goto bad;
    }
L_80595B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80595B6: cyc -= 2; r7 = r9;
L_80595B8: cyc -= 2; r6 = r8_;
L_80595BA: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80595BC: cyc -= 2; r13 -= 4;
L_80595BE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80595C0: cyc -= 2; r14 = 0x807C5C4u;
L_80595C2: cyc -= 2; { u32 t = r14 + 144; r14 = 0x80595C5u; pc = t & ~1u; goto out; }
L_80595C4: cyc -= 2; CMP(r0, 0x0u);
L_80595C6: cyc -= 2; if (fz) { pc = 0x8059688u; goto out; }
L_80595C8: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80595CA: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80595CC: cyc -= 2; r9 = r0;
L_80595CE: cyc -= 2; r2 = 0xC4u; NZ(r2);
L_80595D0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80595D2: cyc -= 2; r8_ = r2;
L_80595D4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80595D6: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80595D8: cyc -= 2; r2 = r8_;
L_80595DA: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80595DC: cyc -= 2; r2 = r9;
L_80595DE: cyc -= 2; r0 &= r2; NZ(r0);
L_80595E0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_80595E2: cyc -= 2; r7 = 0x28u; NZ(r7);
L_80595E4: cyc -= 2; r0 = 0x4ABu;
L_80595E6: cyc -= 2; ADDS(r4, r1, r0);
L_80595E8: cyc -= 2; { u32 v = r7; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80595EA: cyc -= 2; r2 = r9;
L_80595EC: cyc -= 2; r1 &= r2; NZ(r1);
L_80595EE: cyc -= 2; r1 |= r3; NZ(r1);
L_80595F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80595F2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80595F4: cyc -= 2; w32(r13 + 0, r3);
L_80595F6: cyc -= 2; r14 = 0x807A5FAu;
L_80595F8: cyc -= 2; { u32 t = r14 + 3554; r14 = 0x80595FBu; pc = t & ~1u; goto out; }
L_80595FA: cyc -= 2; ADDS(r7, r7, 0x10u);
L_80595FC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80595FE: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8059600: cyc -= 2; r3 = ldr32(r13 + 0);
L_8059602: cyc -= 2; CMP(r5, 0x3u);
L_8059604: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80595E8u; goto out; } goto L_80595E8; }
L_8059606: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8059608: cyc -= 2; r8_ = r8_ + r0;
L_805960A: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805960C: cyc -= 2; CMP(r6, 0x3u);
L_805960E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80595D4u; goto out; } goto L_80595D4; }
L_8059610: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8059612: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8059614: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8059616: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8059618: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805961A: cyc -= 2; r8_ = r6;
L_805961C: cyc -= 2; r2 = 0xC4u; NZ(r2);
L_805961E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8059620: cyc -= 2; ADDS(r0, r1, r2);
L_8059622: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_8059624: cyc -= 2; r0 &= r3; NZ(r0);
L_8059626: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r7 = v << 6; NZ(r7); }
L_8059628: cyc -= 2; r6 = 0x28u; NZ(r6);
L_805962A: cyc -= 2; r0 = 0x88u; NZ(r0);
L_805962C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_805962E: cyc -= 2; ADDS(r4, r1, r0);
L_8059630: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_8059632: cyc -= 2; r1 &= r3; NZ(r1);
L_8059634: cyc -= 2; r1 |= r7; NZ(r1);
L_8059636: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059638: cyc -= 2; r2 = 0x2u; NZ(r2);
L_805963A: cyc -= 2; w32(r13 + 0, r3);
L_805963C: cyc -= 2; r14 = 0x807A640u;
L_805963E: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8059641u; pc = t & ~1u; goto out; }
L_8059640: cyc -= 2; ADDS(r6, r6, 0x10u);
L_8059642: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8059644: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8059646: cyc -= 2; r3 = ldr32(r13 + 0);
L_8059648: cyc -= 2; CMP(r5, 0x3u);
L_805964A: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059630u; goto out; } goto L_8059630; }
L_805964C: cyc -= 2; r6 = r8_;
L_805964E: cyc -= 2; CMP(r6, 0x2u);
L_8059650: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059614u; goto out; } goto L_8059614; }
L_8059652: cyc -= 2; r1 = 0x5C2u;
L_8059654: cyc -= 2; r0 = 0xD6u; NZ(r0);
L_8059656: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8059658: cyc -= 2; r14 = 0x807A65Cu;
L_805965A: cyc -= 2; { u32 t = r14 + 3456; r14 = 0x805965Du; pc = t & ~1u; goto out; }
L_805965C: cyc -= 2; r1 = 0x5C3u;
L_805965E: cyc -= 2; r0 = 0xD7u; NZ(r0);
L_8059660: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8059662: cyc -= 2; r14 = 0x807A666u;
L_8059664: cyc -= 2; { u32 t = r14 + 3446; r14 = 0x8059667u; pc = t & ~1u; goto out; }
L_8059666: cyc -= 2; r0 = 0x86E7C30u;
L_8059668: cyc -= 2; r1 = 0x6001800u;
L_805966A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_805966C: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_805966E: cyc -= 2; r14 = 0x8000672u;
L_8059670: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8059673u; pc = t & ~1u; goto out; }
L_8059672: cyc -= 2; { pc = 0x80596FAu; goto out; }
    pc = 0x8059674u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4282(void)
{
    REGS();
    switch (pc) {
    case 0x8059688u: goto L_8059688;
    case 0x805968Au: goto L_805968A;
    case 0x805968Cu: goto L_805968C;
    case 0x805968Eu: goto L_805968E;
    case 0x8059690u: goto L_8059690;
    case 0x8059692u: goto L_8059692;
    case 0x8059694u: goto L_8059694;
    case 0x8059696u: goto L_8059696;
    case 0x8059698u: goto L_8059698;
    case 0x805969Au: goto L_805969A;
    case 0x805969Cu: goto L_805969C;
    case 0x805969Eu: goto L_805969E;
    case 0x80596A0u: goto L_80596A0;
    case 0x80596A2u: goto L_80596A2;
    case 0x80596A4u: goto L_80596A4;
    case 0x80596A6u: goto L_80596A6;
    case 0x80596A8u: goto L_80596A8;
    case 0x80596AAu: goto L_80596AA;
    case 0x80596ACu: goto L_80596AC;
    case 0x80596AEu: goto L_80596AE;
    case 0x80596B0u: goto L_80596B0;
    case 0x80596B2u: goto L_80596B2;
    case 0x80596B4u: goto L_80596B4;
    case 0x80596B6u: goto L_80596B6;
    case 0x80596B8u: goto L_80596B8;
    case 0x80596BAu: goto L_80596BA;
    case 0x80596BCu: goto L_80596BC;
    case 0x80596BEu: goto L_80596BE;
    case 0x80596C0u: goto L_80596C0;
    case 0x80596C2u: goto L_80596C2;
    case 0x80596C4u: goto L_80596C4;
    case 0x80596C6u: goto L_80596C6;
    case 0x80596C8u: goto L_80596C8;
    case 0x80596CAu: goto L_80596CA;
    case 0x80596CCu: goto L_80596CC;
    case 0x80596CEu: goto L_80596CE;
    case 0x80596D0u: goto L_80596D0;
    case 0x80596D2u: goto L_80596D2;
    case 0x80596D4u: goto L_80596D4;
    case 0x80596D6u: goto L_80596D6;
    case 0x80596D8u: goto L_80596D8;
    case 0x80596DAu: goto L_80596DA;
    case 0x80596DCu: goto L_80596DC;
    case 0x80596DEu: goto L_80596DE;
    case 0x80596E0u: goto L_80596E0;
    case 0x80596E2u: goto L_80596E2;
    case 0x80596E4u: goto L_80596E4;
    case 0x80596E6u: goto L_80596E6;
    case 0x80596E8u: goto L_80596E8;
    case 0x80596EAu: goto L_80596EA;
    case 0x80596ECu: goto L_80596EC;
    case 0x80596EEu: goto L_80596EE;
    case 0x80596F0u: goto L_80596F0;
    case 0x80596F2u: goto L_80596F2;
    case 0x80596F4u: goto L_80596F4;
    case 0x80596F6u: goto L_80596F6;
    case 0x80596F8u: goto L_80596F8;
    case 0x80596FAu: goto L_80596FA;
    case 0x80596FCu: goto L_80596FC;
    case 0x80596FEu: goto L_80596FE;
    case 0x8059700u: goto L_8059700;
    case 0x8059702u: goto L_8059702;
    default: goto bad;
    }
L_8059688: cyc -= 2; r0 = 0x19u; NZ(r0);
L_805968A: cyc -= 2; r14 = 0x807B68Eu;
L_805968C: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x805968Fu; pc = t & ~1u; goto out; }
L_805968E: cyc -= 2; CMP(r0, 0x0u);
L_8059690: cyc -= 2; if (fz) goto L_80596FA;
L_8059692: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8059694: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8059696: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8059698: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_805969A: cyc -= 2; ADDS(r6, r6, 0x1u);
L_805969C: cyc -= 2; r8_ = r6;
L_805969E: cyc -= 2; r2 = 0xC4u; NZ(r2);
L_80596A0: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80596A2: cyc -= 2; ADDS(r0, r1, r2);
L_80596A4: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80596A6: cyc -= 2; r0 &= r3; NZ(r0);
L_80596A8: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r7 = v << 6; NZ(r7); }
L_80596AA: cyc -= 2; r6 = 0x28u; NZ(r6);
L_80596AC: cyc -= 2; r0 = 0x4A6u;
L_80596AE: cyc -= 2; ADDS(r4, r1, r0);
L_80596B0: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80596B2: cyc -= 2; r1 &= r3; NZ(r1);
L_80596B4: cyc -= 2; r1 |= r7; NZ(r1);
L_80596B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80596B8: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80596BA: cyc -= 2; w32(r13 + 0, r3);
L_80596BC: cyc -= 2; r14 = 0x807A6C0u;
L_80596BE: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x80596C1u; pc = t & ~1u; goto out; }
L_80596C0: cyc -= 2; ADDS(r6, r6, 0x10u);
L_80596C2: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80596C4: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80596C6: cyc -= 2; r3 = ldr32(r13 + 0);
L_80596C8: cyc -= 2; CMP(r5, 0x3u);
L_80596CA: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80596B0u; goto out; } goto L_80596B0; }
L_80596CC: cyc -= 2; r6 = r8_;
L_80596CE: cyc -= 2; CMP(r6, 0x4u);
L_80596D0: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059696u; goto out; } goto L_8059696; }
L_80596D2: cyc -= 2; r0 = 0x444u;
L_80596D4: cyc -= 2; r1 = 0x602u;
L_80596D6: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80596D8: cyc -= 2; r14 = 0x807A6DCu;
L_80596DA: cyc -= 2; { u32 t = r14 + 3328; r14 = 0x80596DDu; pc = t & ~1u; goto out; }
L_80596DC: cyc -= 2; r0 = 0x445u;
L_80596DE: cyc -= 2; r1 = 0x605u;
L_80596E0: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80596E2: cyc -= 2; r14 = 0x807A6E6u;
L_80596E4: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x80596E7u; pc = t & ~1u; goto out; }
L_80596E6: cyc -= 2; r0 = 0x454u;
L_80596E8: cyc -= 2; r1 = 0x642u;
L_80596EA: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80596EC: cyc -= 2; r14 = 0x807A6F0u;
L_80596EE: cyc -= 2; { u32 t = r14 + 3308; r14 = 0x80596F1u; pc = t & ~1u; goto out; }
L_80596F0: cyc -= 2; r0 = 0x455u;
L_80596F2: cyc -= 2; r1 = 0x645u;
L_80596F4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80596F6: cyc -= 2; r14 = 0x807A6FAu;
L_80596F8: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x80596FBu; pc = t & ~1u; goto out; }
L_80596FA: cyc -= 2; r13 += 4;
L_80596FC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80596FE: cyc -= 2; r8_ = r3;
L_8059700: cyc -= 2; r9 = r4;
L_8059702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4283(void)
{
    REGS();
    switch (pc) {
    case 0x8059728u: goto L_8059728;
    case 0x805972Au: goto L_805972A;
    case 0x805972Cu: goto L_805972C;
    case 0x805972Eu: goto L_805972E;
    case 0x8059730u: goto L_8059730;
    case 0x8059732u: goto L_8059732;
    case 0x8059734u: goto L_8059734;
    case 0x8059736u: goto L_8059736;
    case 0x8059738u: goto L_8059738;
    case 0x805973Au: goto L_805973A;
    case 0x805973Cu: goto L_805973C;
    case 0x805973Eu: goto L_805973E;
    case 0x8059740u: goto L_8059740;
    case 0x8059742u: goto L_8059742;
    case 0x8059744u: goto L_8059744;
    case 0x8059746u: goto L_8059746;
    case 0x8059748u: goto L_8059748;
    case 0x805974Au: goto L_805974A;
    case 0x805974Cu: goto L_805974C;
    case 0x805974Eu: goto L_805974E;
    case 0x8059750u: goto L_8059750;
    default: goto bad;
    }
L_8059728: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805972A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_805972C: cyc -= 2; ADDS(r4, r2, 0x0u);
L_805972E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8059730: cyc -= 2; r14 = 0x8055734u;
L_8059732: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8059735u; pc = t & ~1u; goto out; }
L_8059734: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8059736: cyc -= 2; w8(r4 + 0, r2);
L_8059738: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805973A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
L_805973C: cyc -= 2; CMP(r3, 0xFFu);
L_805973E: cyc -= 2; if (fz) { pc = 0x8059758u; goto out; }
L_8059740: cyc -= 2; r0 = 0x2034350u;
L_8059742: cyc -= 2; ADDS(r0, r0, 0x10u);
L_8059744: cyc -= 2; ADDS(r1, r5, r0);
L_8059746: cyc -= 2; r0 = rd8(r1 + 0);
L_8059748: cyc -= 2; CMP(r0, r3);
L_805974A: cyc -= 2; if (fz) { pc = 0x8059758u; goto out; }
L_805974C: cyc -= 2; w8(r1 + 0, r2);
L_805974E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059750: cyc -= 2; { pc = 0x805975Au; goto out; }
    pc = 0x8059752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4284(void)
{
    REGS();
    switch (pc) {
    case 0x8059758u: goto L_8059758;
    case 0x805975Au: goto L_805975A;
    case 0x805975Cu: goto L_805975C;
    case 0x805975Eu: goto L_805975E;
    case 0x8059760u: goto L_8059760;
    case 0x8059762u: goto L_8059762;
    case 0x8059764u: goto L_8059764;
    case 0x8059766u: goto L_8059766;
    case 0x8059768u: goto L_8059768;
    case 0x805976Au: goto L_805976A;
    case 0x805976Cu: goto L_805976C;
    case 0x805976Eu: goto L_805976E;
    case 0x8059770u: goto L_8059770;
    case 0x8059772u: goto L_8059772;
    case 0x8059774u: goto L_8059774;
    default: goto bad;
    }
L_8059758: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805975A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805975C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_805975E: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8059760: cyc -= 2; r1 = 0x2034350u;
L_8059762: cyc -= 2; ADDS(r1, r1, 0x10u);
L_8059764: cyc -= 2; ADDS(r0, r0, r1);
L_8059766: cyc -= 2; w8(r0 + 0, r2);
L_8059768: cyc -= 2; r0 = 0x3000BF0u;
L_805976A: cyc -= 2; r0 = rd8(r0 + 4);
L_805976C: cyc -= 2; CMP(r0, 0x15u);
L_805976E: cyc -= 2; if (fz) { pc = 0x8059784u; goto out; }
L_8059770: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8059772: cyc -= 2; r0 = 0x8107B5Cu;
L_8059774: cyc -= 2; { pc = 0x8059788u; goto out; }
    pc = 0x8059776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4285(void)
{
    REGS();
    switch (pc) {
    case 0x8059784u: goto L_8059784;
    case 0x8059786u: goto L_8059786;
    case 0x8059788u: goto L_8059788;
    case 0x805978Au: goto L_805978A;
    case 0x805978Cu: goto L_805978C;
    case 0x805978Eu: goto L_805978E;
    case 0x8059790u: goto L_8059790;
    case 0x8059792u: goto L_8059792;
    case 0x8059794u: goto L_8059794;
    case 0x8059796u: goto L_8059796;
    case 0x8059798u: goto L_8059798;
    case 0x805979Au: goto L_805979A;
    case 0x805979Cu: goto L_805979C;
    case 0x805979Eu: goto L_805979E;
    case 0x80597A0u: goto L_80597A0;
    case 0x80597A2u: goto L_80597A2;
    case 0x80597A4u: goto L_80597A4;
    case 0x80597A6u: goto L_80597A6;
    case 0x80597A8u: goto L_80597A8;
    default: goto bad;
    }
L_8059784: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8059786: cyc -= 2; r0 = 0x8107BBCu;
L_8059788: cyc -= 2; ADDS(r6, r1, r0);
L_805978A: cyc -= 2; r0 = ldr32(r6 + 0);
L_805978C: cyc -= 2; r4 = 0x85A23D0u;
L_805978E: cyc -= 2; ADDS(r0, r0, r4);
L_8059790: cyc -= 2; r1 = ldr32(r6 + 4);
L_8059792: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8059794: cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
L_8059796: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8059798: cyc -= 2; r14 = 0x800079Cu;
L_805979A: cyc -= 2; { u32 t = r14 + 1858; r14 = 0x805979Du; pc = t & ~1u; goto out; }
L_805979C: cyc -= 2; r0 = ldr32(r6 + 8);
L_805979E: cyc -= 2; ADDS(r0, r0, r4);
L_80597A0: cyc -= 2; r1 = ldr32(r6 + 12);
L_80597A2: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80597A4: cyc -= 2; r14 = 0x80007A8u;
L_80597A6: cyc -= 2; { u32 t = r14 + 1846; r14 = 0x80597A9u; pc = t & ~1u; goto out; }
L_80597A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80597AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4286(void)
{
    REGS();
    switch (pc) {
    case 0x80597B4u: goto L_80597B4;
    case 0x80597B6u: goto L_80597B6;
    case 0x80597B8u: goto L_80597B8;
    case 0x80597BAu: goto L_80597BA;
    case 0x80597BCu: goto L_80597BC;
    case 0x80597BEu: goto L_80597BE;
    case 0x80597C0u: goto L_80597C0;
    case 0x80597C2u: goto L_80597C2;
    case 0x80597C4u: goto L_80597C4;
    case 0x80597C6u: goto L_80597C6;
    case 0x80597C8u: goto L_80597C8;
    case 0x80597CAu: goto L_80597CA;
    case 0x80597CCu: goto L_80597CC;
    case 0x80597CEu: goto L_80597CE;
    case 0x80597D0u: goto L_80597D0;
    case 0x80597D2u: goto L_80597D2;
    case 0x80597D4u: goto L_80597D4;
    case 0x80597D6u: goto L_80597D6;
    case 0x80597D8u: goto L_80597D8;
    case 0x80597DAu: goto L_80597DA;
    case 0x80597DCu: goto L_80597DC;
    case 0x80597DEu: goto L_80597DE;
    case 0x80597E0u: goto L_80597E0;
    case 0x80597E2u: goto L_80597E2;
    case 0x80597E4u: goto L_80597E4;
    case 0x80597E6u: goto L_80597E6;
    case 0x80597E8u: goto L_80597E8;
    case 0x80597EAu: goto L_80597EA;
    case 0x80597ECu: goto L_80597EC;
    case 0x80597EEu: goto L_80597EE;
    case 0x80597F0u: goto L_80597F0;
    case 0x80597F2u: goto L_80597F2;
    case 0x80597F4u: goto L_80597F4;
    case 0x80597F6u: goto L_80597F6;
    case 0x80597F8u: goto L_80597F8;
    case 0x80597FAu: goto L_80597FA;
    case 0x80597FCu: goto L_80597FC;
    case 0x80597FEu: goto L_80597FE;
    case 0x8059800u: goto L_8059800;
    case 0x8059802u: goto L_8059802;
    default: goto bad;
    }
L_80597B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80597B6: cyc -= 2; r0 = 0x3000BF0u;
L_80597B8: cyc -= 2; r0 = rd8(r0 + 4);
L_80597BA: cyc -= 2; CMP(r0, 0x15u);
L_80597BC: cyc -= 2; if (fz) { pc = 0x8059814u; goto out; }
L_80597BE: cyc -= 2; r0 = 0x8107AECu;
L_80597C0: cyc -= 2; r14 = 0x80557C4u;
L_80597C2: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x80597C5u; pc = t & ~1u; goto out; }
L_80597C4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80597C6: cyc -= 2; CMP(r4, 0xFFu);
L_80597C8: cyc -= 2; if (fz) goto L_80597D2;
L_80597CA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80597CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80597CE: cyc -= 2; r14 = 0x80587D2u;
L_80597D0: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80597D3u; pc = t & ~1u; goto out; }
L_80597D2: cyc -= 2; r0 = 0x8107B02u;
L_80597D4: cyc -= 2; r14 = 0x80557D8u;
L_80597D6: cyc -= 2; { u32 t = r14 + 1704; r14 = 0x80597D9u; pc = t & ~1u; goto out; }
L_80597D8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80597DA: cyc -= 2; CMP(r4, 0xFFu);
L_80597DC: cyc -= 2; if (fz) goto L_80597EE;
L_80597DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80597E0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80597E2: cyc -= 2; r14 = 0x80587E6u;
L_80597E4: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x80597E7u; pc = t & ~1u; goto out; }
L_80597E6: cyc -= 2; CMP(r4, 0x2u);
L_80597E8: cyc -= 2; if (!fz) goto L_80597EE;
L_80597EA: cyc -= 2; r14 = 0x80587EEu;
L_80597EC: cyc -= 2; { u32 t = r14 + 3526; r14 = 0x80597EFu; pc = t & ~1u; goto out; }
L_80597EE: cyc -= 2; r0 = 0x8107B18u;
L_80597F0: cyc -= 2; r14 = 0x80557F4u;
L_80597F2: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x80597F5u; pc = t & ~1u; goto out; }
L_80597F4: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80597F6: cyc -= 2; CMP(r4, 0xFFu);
L_80597F8: cyc -= 2; if (fz) { pc = 0x805983Cu; goto out; }
L_80597FA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80597FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80597FE: cyc -= 2; r14 = 0x8058802u;
L_8059800: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x8059803u; pc = t & ~1u; goto out; }
L_8059802: cyc -= 2; { pc = 0x805983Cu; goto out; }
    pc = 0x8059804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4287(void)
{
    REGS();
    switch (pc) {
    case 0x8059814u: goto L_8059814;
    case 0x8059816u: goto L_8059816;
    case 0x8059818u: goto L_8059818;
    case 0x805981Au: goto L_805981A;
    case 0x805981Cu: goto L_805981C;
    case 0x805981Eu: goto L_805981E;
    case 0x8059820u: goto L_8059820;
    case 0x8059822u: goto L_8059822;
    case 0x8059824u: goto L_8059824;
    case 0x8059826u: goto L_8059826;
    case 0x8059828u: goto L_8059828;
    case 0x805982Au: goto L_805982A;
    case 0x805982Cu: goto L_805982C;
    case 0x805982Eu: goto L_805982E;
    case 0x8059830u: goto L_8059830;
    case 0x8059832u: goto L_8059832;
    case 0x8059834u: goto L_8059834;
    case 0x8059836u: goto L_8059836;
    case 0x8059838u: goto L_8059838;
    case 0x805983Au: goto L_805983A;
    case 0x805983Cu: goto L_805983C;
    default: goto bad;
    }
L_8059814: cyc -= 2; r0 = 0x8107B2Eu;
L_8059816: cyc -= 2; r14 = 0x805581Au;
L_8059818: cyc -= 2; { u32 t = r14 + 1638; r14 = 0x805981Bu; pc = t & ~1u; goto out; }
L_805981A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805981C: cyc -= 2; CMP(r4, 0xFFu);
L_805981E: cyc -= 2; if (fz) goto L_8059828;
L_8059820: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059822: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059824: cyc -= 2; r14 = 0x8058828u;
L_8059826: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x8059829u; pc = t & ~1u; goto out; }
L_8059828: cyc -= 2; r0 = 0x8107B46u;
L_805982A: cyc -= 2; r14 = 0x805582Eu;
L_805982C: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x805982Fu; pc = t & ~1u; goto out; }
L_805982E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059830: cyc -= 2; CMP(r4, 0xFFu);
L_8059832: cyc -= 2; if (fz) goto L_805983C;
L_8059834: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8059836: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059838: cyc -= 2; r14 = 0x805883Cu;
L_805983A: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x805983Du; pc = t & ~1u; goto out; }
L_805983C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805983Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4288(void)
{
    REGS();
    switch (pc) {
    case 0x8059848u: goto L_8059848;
    case 0x805984Au: goto L_805984A;
    case 0x805984Cu: goto L_805984C;
    case 0x805984Eu: goto L_805984E;
    case 0x8059850u: goto L_8059850;
    case 0x8059852u: goto L_8059852;
    case 0x8059854u: goto L_8059854;
    case 0x8059856u: goto L_8059856;
    case 0x8059858u: goto L_8059858;
    case 0x805985Au: goto L_805985A;
    case 0x805985Cu: goto L_805985C;
    case 0x805985Eu: goto L_805985E;
    case 0x8059860u: goto L_8059860;
    case 0x8059862u: goto L_8059862;
    case 0x8059864u: goto L_8059864;
    case 0x8059866u: goto L_8059866;
    case 0x8059868u: goto L_8059868;
    case 0x805986Au: goto L_805986A;
    case 0x805986Cu: goto L_805986C;
    case 0x805986Eu: goto L_805986E;
    case 0x8059870u: goto L_8059870;
    case 0x8059872u: goto L_8059872;
    case 0x8059874u: goto L_8059874;
    case 0x8059876u: goto L_8059876;
    case 0x8059878u: goto L_8059878;
    case 0x805987Au: goto L_805987A;
    case 0x805987Cu: goto L_805987C;
    case 0x805987Eu: goto L_805987E;
    case 0x8059880u: goto L_8059880;
    case 0x8059882u: goto L_8059882;
    case 0x8059884u: goto L_8059884;
    case 0x8059886u: goto L_8059886;
    case 0x8059888u: goto L_8059888;
    case 0x805988Au: goto L_805988A;
    case 0x805988Cu: goto L_805988C;
    case 0x805988Eu: goto L_805988E;
    case 0x8059890u: goto L_8059890;
    case 0x8059892u: goto L_8059892;
    case 0x8059894u: goto L_8059894;
    case 0x8059896u: goto L_8059896;
    case 0x8059898u: goto L_8059898;
    case 0x805989Au: goto L_805989A;
    case 0x805989Cu: goto L_805989C;
    case 0x805989Eu: goto L_805989E;
    case 0x80598A0u: goto L_80598A0;
    case 0x80598A2u: goto L_80598A2;
    case 0x80598A4u: goto L_80598A4;
    case 0x80598A6u: goto L_80598A6;
    case 0x80598A8u: goto L_80598A8;
    case 0x80598AAu: goto L_80598AA;
    case 0x80598ACu: goto L_80598AC;
    case 0x80598AEu: goto L_80598AE;
    case 0x80598B0u: goto L_80598B0;
    case 0x80598B2u: goto L_80598B2;
    case 0x80598B4u: goto L_80598B4;
    case 0x80598B6u: goto L_80598B6;
    case 0x80598B8u: goto L_80598B8;
    case 0x80598BAu: goto L_80598BA;
    case 0x80598BCu: goto L_80598BC;
    case 0x80598BEu: goto L_80598BE;
    case 0x80598C0u: goto L_80598C0;
    case 0x80598C2u: goto L_80598C2;
    case 0x80598C4u: goto L_80598C4;
    case 0x80598C6u: goto L_80598C6;
    case 0x80598C8u: goto L_80598C8;
    case 0x80598CAu: goto L_80598CA;
    case 0x80598CCu: goto L_80598CC;
    case 0x80598CEu: goto L_80598CE;
    case 0x80598D0u: goto L_80598D0;
    case 0x80598D2u: goto L_80598D2;
    case 0x80598D4u: goto L_80598D4;
    case 0x80598D6u: goto L_80598D6;
    case 0x80598D8u: goto L_80598D8;
    case 0x80598DAu: goto L_80598DA;
    case 0x80598DCu: goto L_80598DC;
    case 0x80598DEu: goto L_80598DE;
    case 0x80598E0u: goto L_80598E0;
    case 0x80598E2u: goto L_80598E2;
    case 0x80598E4u: goto L_80598E4;
    case 0x80598E6u: goto L_80598E6;
    default: goto bad;
    }
L_8059848: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805984A: cyc -= 2; r7 = r8_;
L_805984C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_805984E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8059850: cyc -= 2; r0 = rd8(r5 + 12);
L_8059852: cyc -= 2; CMP(r0, 0x0u);
L_8059854: cyc -= 2; if (!fz) goto L_805985A;
L_8059856: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059858: cyc -= 2; w8(r5 + 12, r0);
L_805985A: cyc -= 2; r1 = 0x3000BF0u;
L_805985C: cyc -= 2; r0 = rd8(r1 + 4);
L_805985E: cyc -= 2; r4 = 0x8107C1Cu;
L_8059860: cyc -= 2; CMP(r0, 0x15u);
L_8059862: cyc -= 2; if (!fz) goto L_8059866;
L_8059864: cyc -= 2; r4 = 0x8107C84u;
L_8059866: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8059868: cyc -= 2; r0 = ldr16(r4 + 0);
L_805986A: cyc -= 2; CMP(r0, 0x0u);
L_805986C: cyc -= 2; if (fz) goto L_80598E2;
L_805986E: cyc -= 2; r8_ = r1;
L_8059870: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8059872: cyc -= 2; r6 = lsl_r(r6, r7 & 255, &fc); NZ(r6);
L_8059874: cyc -= 2; r0 = ldr32(r5 + 32);
L_8059876: cyc -= 2; r0 &= r6; NZ(r0);
L_8059878: cyc -= 2; CMP(r0, 0x0u);
L_805987A: cyc -= 2; if (!fz) goto L_80598D4;
L_805987C: cyc -= 2; r0 = ldr16(r4 + 0);
L_805987E: cyc -= 2; r1 = ldr16(r4 + 2);
L_8059880: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8059882: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8059884: cyc -= 2; r14 = 0x8002888u;
L_8059886: cyc -= 2; { u32 t = r14 + 302; r14 = 0x8059889u; pc = t & ~1u; goto out; }
L_8059888: cyc -= 2; CMP(r0, 0x0u);
L_805988A: cyc -= 2; if (fz) goto L_80598D4;
L_805988C: cyc -= 2; r1 = rd8(r4 + 4);
L_805988E: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8059890: cyc -= 2; ADDS(r2, r7, 0x0u);
L_8059892: cyc -= 2; r14 = 0x80A1896u;
L_8059894: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x8059897u; pc = t & ~1u; goto out; }
L_8059896: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8059898: cyc -= 2; CMP(r2, 0x0u);
L_805989A: cyc -= 2; if (fz) goto L_80598D4;
L_805989C: cyc -= 2; r0 = rd8(r4 + 5);
L_805989E: cyc -= 2; w8(r2 + 30, r0);
L_80598A0: cyc -= 2; r0 = ldr16(r4 + 0);
L_80598A2: cyc -= 2; r1 = r8_;
L_80598A4: cyc -= 2; r1 = ldr16(r1 + 6);
L_80598A6: cyc -= 2; ADDS(r0, r0, r1);
L_80598A8: cyc -= 2; w16(r2 + 46, r0);
L_80598AA: cyc -= 2; r0 = ldr16(r4 + 2);
L_80598AC: cyc -= 2; r3 = r8_;
L_80598AE: cyc -= 2; r3 = ldr16(r3 + 8);
L_80598B0: cyc -= 2; ADDS(r0, r0, r3);
L_80598B2: cyc -= 2; w16(r2 + 50, r0);
L_80598B4: cyc -= 2; w32(r2 + 80, r5);
L_80598B6: cyc -= 2; r1 = ldr16(r4 + 0);
L_80598B8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80598BA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80598BC: cyc -= 2; w16(r0 + 0, r1);
L_80598BE: cyc -= 2; r0 = ldr16(r4 + 2);
L_80598C0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80598C2: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80598C4: cyc -= 2; w16(r1 + 0, r0);
L_80598C6: cyc -= 2; r1 = rd8(r4 + 6);
L_80598C8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80598CA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80598CC: cyc -= 2; w8(r0 + 0, r1);
L_80598CE: cyc -= 2; r0 = ldr32(r5 + 32);
L_80598D0: cyc -= 2; r0 |= r6; NZ(r0);
L_80598D2: cyc -= 2; w32(r5 + 32, r0);
L_80598D4: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80598D6: cyc -= 2; ADDS(r7, r7, 0x1u);
L_80598D8: cyc -= 2; r0 = ldr16(r4 + 0);
L_80598DA: cyc -= 2; CMP(r0, 0x0u);
L_80598DC: cyc -= 2; if (fz) goto L_80598E2;
L_80598DE: cyc -= 2; CMP(r7, 0x1Fu);
L_80598E0: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059870u; goto out; } goto L_8059870; }
L_80598E2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80598E4: cyc -= 2; r8_ = r3;
L_80598E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80598E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4289(void)
{
    REGS();
    switch (pc) {
    case 0x80598F4u: goto L_80598F4;
    case 0x80598F6u: goto L_80598F6;
    case 0x80598F8u: goto L_80598F8;
    case 0x80598FAu: goto L_80598FA;
    case 0x80598FCu: goto L_80598FC;
    case 0x80598FEu: goto L_80598FE;
    case 0x8059900u: goto L_8059900;
    case 0x8059902u: goto L_8059902;
    case 0x8059904u: goto L_8059904;
    case 0x8059906u: goto L_8059906;
    case 0x8059908u: goto L_8059908;
    case 0x805990Au: goto L_805990A;
    case 0x805990Cu: goto L_805990C;
    case 0x805990Eu: goto L_805990E;
    case 0x8059910u: goto L_8059910;
    case 0x8059912u: goto L_8059912;
    case 0x8059914u: goto L_8059914;
    default: goto bad;
    }
L_80598F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80598F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80598F8: cyc -= 2; r0 = ldr16(r4 + 32);
L_80598FA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80598FC: cyc -= 2; w16(r4 + 32, r0);
L_80598FE: cyc -= 2; r1 = 0x8107CF8u;
L_8059900: cyc -= 2; r0 = rd8(r4 + 12);
L_8059902: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8059904: cyc -= 2; ADDS(r0, r0, r1);
L_8059906: cyc -= 2; r1 = ldr32(r0 + 0);
L_8059908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805990A: cyc -= 2; r14 = 0x800090Eu;
L_805990C: cyc -= 2; { u32 t = r14 + 1582; r14 = 0x805990Fu; pc = t & ~1u; goto out; }
L_805990E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059910: cyc -= 2; r14 = 0x8059914u;
L_8059912: cyc -= 2; { u32 t = r14 + 864; r14 = 0x8059915u; pc = t & ~1u; goto out; }
L_8059914: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059916u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4290(void)
{
    REGS();
    switch (pc) {
    case 0x805991Cu: goto L_805991C;
    case 0x805991Eu: goto L_805991E;
    case 0x8059920u: goto L_8059920;
    case 0x8059922u: goto L_8059922;
    case 0x8059924u: goto L_8059924;
    case 0x8059926u: goto L_8059926;
    case 0x8059928u: goto L_8059928;
    case 0x805992Au: goto L_805992A;
    case 0x805992Cu: goto L_805992C;
    case 0x805992Eu: goto L_805992E;
    case 0x8059930u: goto L_8059930;
    case 0x8059932u: goto L_8059932;
    case 0x8059934u: goto L_8059934;
    case 0x8059936u: goto L_8059936;
    case 0x8059938u: goto L_8059938;
    case 0x805993Au: goto L_805993A;
    case 0x805993Cu: goto L_805993C;
    case 0x805993Eu: goto L_805993E;
    case 0x8059940u: goto L_8059940;
    case 0x8059942u: goto L_8059942;
    case 0x8059944u: goto L_8059944;
    case 0x8059946u: goto L_8059946;
    case 0x8059948u: goto L_8059948;
    case 0x805994Au: goto L_805994A;
    case 0x805994Cu: goto L_805994C;
    case 0x805994Eu: goto L_805994E;
    case 0x8059950u: goto L_8059950;
    case 0x8059952u: goto L_8059952;
    case 0x8059954u: goto L_8059954;
    case 0x8059956u: goto L_8059956;
    case 0x8059958u: goto L_8059958;
    case 0x805995Au: goto L_805995A;
    case 0x805995Cu: goto L_805995C;
    case 0x805995Eu: goto L_805995E;
    case 0x8059960u: goto L_8059960;
    case 0x8059962u: goto L_8059962;
    case 0x8059964u: goto L_8059964;
    case 0x8059966u: goto L_8059966;
    case 0x8059968u: goto L_8059968;
    case 0x805996Au: goto L_805996A;
    case 0x805996Cu: goto L_805996C;
    case 0x805996Eu: goto L_805996E;
    case 0x8059970u: goto L_8059970;
    case 0x8059972u: goto L_8059972;
    case 0x8059974u: goto L_8059974;
    case 0x8059976u: goto L_8059976;
    case 0x8059978u: goto L_8059978;
    case 0x805997Au: goto L_805997A;
    case 0x805997Cu: goto L_805997C;
    default: goto bad;
    }
L_805991C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805991E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059920: cyc -= 2; r14 = 0x805D924u;
L_8059922: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x8059925u; pc = t & ~1u; goto out; }
L_8059924: cyc -= 2; CMP(r0, 0x0u);
L_8059926: cyc -= 2; if (fz) goto L_805992C;
L_8059928: cyc -= 2; r14 = 0x805D92Cu;
L_805992A: cyc -= 2; { u32 t = r14 + 2268; r14 = 0x805992Du; pc = t & ~1u; goto out; }
L_805992C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805992E: cyc -= 2; ADDS(r1, r1, 0x22u);
L_8059930: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8059932: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059934: cyc -= 2; w8(r1 + 0, r0);
L_8059936: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059938: cyc -= 2; w16(r4 + 32, r2);
L_805993A: cyc -= 2; w8(r4 + 14, r0);
L_805993C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_805993E: cyc -= 2; w8(r4 + 15, r0);
L_8059940: cyc -= 2; w8(r4 + 12, r0);
L_8059942: cyc -= 2; r1 = rd8(r4 + 16);
L_8059944: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8059946: cyc -= 2; r0 |= r1; NZ(r0);
L_8059948: cyc -= 2; w8(r4 + 16, r0);
L_805994A: cyc -= 2; r3 = 0x3000F50u;
L_805994C: cyc -= 2; r0 = 0x1E04u;
L_805994E: cyc -= 2; w16(r3 + 44, r0);
L_8059950: cyc -= 2; r0 = ldr16(r3 + 0);
L_8059952: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8059954: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_8059956: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8059958: cyc -= 2; r0 |= r1; NZ(r0);
L_805995A: cyc -= 2; w16(r3 + 0, r0);
L_805995C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_805995E: cyc -= 2; ADDS(r1, r1, 0x66u);
L_8059960: cyc -= 2; r0 = 0x3E48u;
L_8059962: cyc -= 2; w16(r1 + 0, r0);
L_8059964: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8059966: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8059968: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_805996A: cyc -= 2; w16(r1 + 0, r0);
L_805996C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805996E: cyc -= 2; w16(r3 + 46, r0);
L_8059970: cyc -= 2; w16(r3 + 48, r2);
L_8059972: cyc -= 2; r1 = 0x8059CF5u;
L_8059974: cyc -= 2; r2 = 0x8059CF9u;
L_8059976: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059978: cyc -= 2; r14 = 0x805197Cu;
L_805997A: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x805997Du; pc = t & ~1u; goto out; }
L_805997C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805997Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4291(void)
{
    REGS();
    switch (pc) {
    case 0x8059994u: goto L_8059994;
    case 0x8059996u: goto L_8059996;
    case 0x8059998u: goto L_8059998;
    case 0x805999Au: goto L_805999A;
    case 0x805999Cu: goto L_805999C;
    case 0x805999Eu: goto L_805999E;
    case 0x80599A0u: goto L_80599A0;
    case 0x80599A2u: goto L_80599A2;
    case 0x80599A4u: goto L_80599A4;
    case 0x80599A6u: goto L_80599A6;
    case 0x80599A8u: goto L_80599A8;
    case 0x80599AAu: goto L_80599AA;
    case 0x80599ACu: goto L_80599AC;
    case 0x80599AEu: goto L_80599AE;
    case 0x80599B0u: goto L_80599B0;
    case 0x80599B2u: goto L_80599B2;
    case 0x80599B4u: goto L_80599B4;
    case 0x80599B6u: goto L_80599B6;
    case 0x80599B8u: goto L_80599B8;
    case 0x80599BAu: goto L_80599BA;
    case 0x80599BCu: goto L_80599BC;
    case 0x80599BEu: goto L_80599BE;
    case 0x80599C0u: goto L_80599C0;
    case 0x80599C2u: goto L_80599C2;
    case 0x80599C4u: goto L_80599C4;
    case 0x80599C6u: goto L_80599C6;
    case 0x80599C8u: goto L_80599C8;
    case 0x80599CAu: goto L_80599CA;
    case 0x80599CCu: goto L_80599CC;
    case 0x80599CEu: goto L_80599CE;
    case 0x80599D0u: goto L_80599D0;
    case 0x80599D2u: goto L_80599D2;
    case 0x80599D4u: goto L_80599D4;
    case 0x80599D6u: goto L_80599D6;
    case 0x80599D8u: goto L_80599D8;
    case 0x80599DAu: goto L_80599DA;
    case 0x80599DCu: goto L_80599DC;
    case 0x80599DEu: goto L_80599DE;
    case 0x80599E0u: goto L_80599E0;
    case 0x80599E2u: goto L_80599E2;
    case 0x80599E4u: goto L_80599E4;
    case 0x80599E6u: goto L_80599E6;
    case 0x80599E8u: goto L_80599E8;
    default: goto bad;
    }
L_8059994: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8059996: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059998: cyc -= 2; r0 = rd8(r4 + 15);
L_805999A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_805999C: cyc -= 2; w8(r4 + 15, r0);
L_805999E: cyc -= 2; r6 = 0xFFu; NZ(r6);
L_80599A0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80599A2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_80599A4: cyc -= 2; CMP(r5, 0x0u);
L_80599A6: cyc -= 2; if (!fz) { pc = 0x8059A2Cu; goto out; }
L_80599A8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80599AA: cyc -= 2; w8(r4 + 15, r0);
L_80599AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80599AE: cyc -= 2; r14 = 0x80599B2u;
L_80599B0: cyc -= 2; { u32 t = r14 + 134; r14 = 0x80599B3u; pc = t & ~1u; goto out; }
L_80599B2: cyc -= 2; CMP(r0, 0x0u);
L_80599B4: cyc -= 2; if (fz) { pc = 0x8059A00u; goto out; }
L_80599B6: cyc -= 2; r2 = 0x8107CDCu;
L_80599B8: cyc -= 2; r0 = rd8(r4 + 14);
L_80599BA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80599BC: cyc -= 2; ADDS(r0, r0, r2);
L_80599BE: cyc -= 2; r1 = ldr16(r0 + 0);
L_80599C0: cyc -= 2; r0 = 0x808u;
L_80599C2: cyc -= 2; CMP(r1, r0);
L_80599C4: cyc -= 2; if (fz) { pc = 0x80599F8u; goto out; }
L_80599C6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80599C8: cyc -= 2; ADDS(r1, r1, 0x22u);
L_80599CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80599CC: cyc -= 2; w8(r1 + 0, r0);
L_80599CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80599D0: cyc -= 2; ADDS(r0, r0, 0x24u);
L_80599D2: cyc -= 2; w8(r0 + 0, r5);
L_80599D4: cyc -= 2; r1 = 0x3000F50u;
L_80599D6: cyc -= 2; r0 = rd8(r4 + 14);
L_80599D8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80599DA: cyc -= 2; w8(r4 + 14, r0);
L_80599DC: cyc -= 2; r0 &= r6; NZ(r0);
L_80599DE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80599E0: cyc -= 2; ADDS(r0, r0, r2);
L_80599E2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80599E4: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80599E6: cyc -= 2; w16(r1 + 0, r0);
L_80599E8: cyc -= 2; { pc = 0x8059A2Cu; goto out; }
    pc = 0x80599EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4292(void)
{
    REGS();
    switch (pc) {
    case 0x80599F8u: goto L_80599F8;
    case 0x80599FAu: goto L_80599FA;
    case 0x80599FCu: goto L_80599FC;
    case 0x80599FEu: goto L_80599FE;
    case 0x8059A00u: goto L_8059A00;
    case 0x8059A02u: goto L_8059A02;
    case 0x8059A04u: goto L_8059A04;
    case 0x8059A06u: goto L_8059A06;
    case 0x8059A08u: goto L_8059A08;
    case 0x8059A0Au: goto L_8059A0A;
    case 0x8059A0Cu: goto L_8059A0C;
    case 0x8059A0Eu: goto L_8059A0E;
    case 0x8059A10u: goto L_8059A10;
    case 0x8059A12u: goto L_8059A12;
    case 0x8059A14u: goto L_8059A14;
    case 0x8059A16u: goto L_8059A16;
    case 0x8059A18u: goto L_8059A18;
    case 0x8059A1Au: goto L_8059A1A;
    case 0x8059A1Cu: goto L_8059A1C;
    case 0x8059A1Eu: goto L_8059A1E;
    case 0x8059A20u: goto L_8059A20;
    case 0x8059A22u: goto L_8059A22;
    case 0x8059A24u: goto L_8059A24;
    case 0x8059A26u: goto L_8059A26;
    case 0x8059A28u: goto L_8059A28;
    case 0x8059A2Au: goto L_8059A2A;
    case 0x8059A2Cu: goto L_8059A2C;
    default: goto bad;
    }
L_80599F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80599FA: cyc -= 2; ADDS(r0, r0, 0x22u);
L_80599FC: cyc -= 2; w8(r0 + 0, r5);
L_80599FE: cyc -= 2; goto L_8059A2C;
L_8059A00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059A02: cyc -= 2; ADDS(r1, r1, 0x22u);
L_8059A04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059A06: cyc -= 2; w8(r1 + 0, r0);
L_8059A08: cyc -= 2; r3 = 0x8107CDCu;
L_8059A0A: cyc -= 2; r2 = rd8(r4 + 14);
L_8059A0C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8059A0E: cyc -= 2; ADDS(r0, r0, r3);
L_8059A10: cyc -= 2; r1 = ldr16(r0 + 0);
L_8059A12: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8059A14: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8059A16: cyc -= 2; CMP(r1, r0);
L_8059A18: cyc -= 2; if (fz) goto L_8059A2C;
L_8059A1A: cyc -= 2; r0 = 0x3000F50u;
L_8059A1C: cyc -= 2; SUBS(r1, r2, 0x1u);
L_8059A1E: cyc -= 2; w8(r4 + 14, r1);
L_8059A20: cyc -= 2; r1 &= r6; NZ(r1);
L_8059A22: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8059A24: cyc -= 2; ADDS(r1, r1, r3);
L_8059A26: cyc -= 2; r1 = ldr16(r1 + 0);
L_8059A28: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8059A2A: cyc -= 2; w16(r0 + 0, r1);
L_8059A2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4293(void)
{
    REGS();
    switch (pc) {
    case 0x8059A38u: goto L_8059A38;
    case 0x8059A3Au: goto L_8059A3A;
    case 0x8059A3Cu: goto L_8059A3C;
    case 0x8059A3Eu: goto L_8059A3E;
    case 0x8059A40u: goto L_8059A40;
    case 0x8059A42u: goto L_8059A42;
    case 0x8059A44u: goto L_8059A44;
    case 0x8059A46u: goto L_8059A46;
    case 0x8059A48u: goto L_8059A48;
    case 0x8059A4Au: goto L_8059A4A;
    case 0x8059A4Cu: goto L_8059A4C;
    default: goto bad;
    }
L_8059A38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059A3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059A3C: cyc -= 2; r0 = 0x3000BF0u;
L_8059A3E: cyc -= 2; r0 = rd8(r0 + 5);
L_8059A40: cyc -= 2; CMP(r0, 0x17u);
L_8059A42: cyc -= 2; if (fc && !fz) { pc = 0x8059AD6u; goto out; }
L_8059A44: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8059A46: cyc -= 2; r1 = 0x8059A58u;
L_8059A48: cyc -= 2; ADDS(r0, r0, r1);
L_8059A4A: cyc -= 2; r0 = ldr32(r0 + 0);
L_8059A4C: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8059A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4294(void)
{
    REGS();
    switch (pc) {
    case 0x8059AB8u: goto L_8059AB8;
    case 0x8059ABAu: goto L_8059ABA;
    case 0x8059ABCu: goto L_8059ABC;
    case 0x8059ABEu: goto L_8059ABE;
    case 0x8059AC0u: goto L_8059AC0;
    case 0x8059AC2u: goto L_8059AC2;
    case 0x8059AC4u: goto L_8059AC4;
    case 0x8059AC6u: goto L_8059AC6;
    case 0x8059AC8u: goto L_8059AC8;
    case 0x8059ACAu: goto L_8059ACA;
    case 0x8059ACCu: goto L_8059ACC;
    case 0x8059ACEu: goto L_8059ACE;
    case 0x8059AD0u: goto L_8059AD0;
    case 0x8059AD2u: goto L_8059AD2;
    case 0x8059AD4u: goto L_8059AD4;
    case 0x8059AD6u: goto L_8059AD6;
    case 0x8059AD8u: goto L_8059AD8;
    default: goto bad;
    }
L_8059AB8: cyc -= 2; r0 = 0x16u; NZ(r0);
L_8059ABA: cyc -= 2; r14 = 0x807BABEu;
L_8059ABC: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x8059ABFu; pc = t & ~1u; goto out; }
L_8059ABE: cyc -= 2; CMP(r0, 0x0u);
L_8059AC0: cyc -= 2; if (fz) goto L_8059AC6;
L_8059AC2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059AC4: cyc -= 2; goto L_8059AD8;
L_8059AC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059AC8: cyc -= 2; r14 = 0x8059ACCu;
L_8059ACA: cyc -= 2; { u32 t = r14 + 556; r14 = 0x8059ACDu; pc = t & ~1u; goto out; }
L_8059ACC: cyc -= 2; r14 = 0x805DAD0u;
L_8059ACE: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x8059AD1u; pc = t & ~1u; goto out; }
L_8059AD0: cyc -= 2; goto L_8059AD8;
L_8059AD2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059AD4: cyc -= 2; goto L_8059AD8;
L_8059AD6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059AD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_4295(void)
{
    REGS();
    switch (pc) {
    case 0x8059ADCu: goto L_8059ADC;
    case 0x8059ADEu: goto L_8059ADE;
    case 0x8059AE0u: goto L_8059AE0;
    case 0x8059AE2u: goto L_8059AE2;
    case 0x8059AE4u: goto L_8059AE4;
    case 0x8059AE6u: goto L_8059AE6;
    case 0x8059AE8u: goto L_8059AE8;
    case 0x8059AEAu: goto L_8059AEA;
    case 0x8059AECu: goto L_8059AEC;
    case 0x8059AEEu: goto L_8059AEE;
    case 0x8059AF0u: goto L_8059AF0;
    case 0x8059AF2u: goto L_8059AF2;
    case 0x8059AF4u: goto L_8059AF4;
    case 0x8059AF6u: goto L_8059AF6;
    case 0x8059AF8u: goto L_8059AF8;
    case 0x8059AFAu: goto L_8059AFA;
    case 0x8059AFCu: goto L_8059AFC;
    case 0x8059AFEu: goto L_8059AFE;
    case 0x8059B00u: goto L_8059B00;
    case 0x8059B02u: goto L_8059B02;
    case 0x8059B04u: goto L_8059B04;
    case 0x8059B06u: goto L_8059B06;
    case 0x8059B08u: goto L_8059B08;
    case 0x8059B0Au: goto L_8059B0A;
    case 0x8059B0Cu: goto L_8059B0C;
    case 0x8059B0Eu: goto L_8059B0E;
    case 0x8059B10u: goto L_8059B10;
    case 0x8059B12u: goto L_8059B12;
    case 0x8059B14u: goto L_8059B14;
    case 0x8059B16u: goto L_8059B16;
    case 0x8059B18u: goto L_8059B18;
    case 0x8059B1Au: goto L_8059B1A;
    case 0x8059B1Cu: goto L_8059B1C;
    case 0x8059B1Eu: goto L_8059B1E;
    case 0x8059B20u: goto L_8059B20;
    case 0x8059B22u: goto L_8059B22;
    case 0x8059B24u: goto L_8059B24;
    case 0x8059B26u: goto L_8059B26;
    case 0x8059B28u: goto L_8059B28;
    default: goto bad;
    }
L_8059ADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8059ADE: cyc -= 2; r14 = 0x8059AE2u;
L_8059AE0: cyc -= 2; { u32 t = r14 + 82; r14 = 0x8059AE3u; pc = t & ~1u; goto out; }
L_8059AE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8059AE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8059AE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8059AE8: cyc -= 2; r0 = rd8(r4 + 15);
L_8059AEA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8059AEC: cyc -= 2; w8(r4 + 15, r0);
L_8059AEE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8059AF0: cyc -= 2; CMP(r0, 0x0u);
L_8059AF2: cyc -= 2; if (!fz) goto L_8059B22;
L_8059AF4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8059AF6: cyc -= 2; w8(r4 + 15, r0);
L_8059AF8: cyc -= 2; r2 = 0x3000F50u;
L_8059AFA: cyc -= 2; r3 = 0x8107CDCu;
L_8059AFC: cyc -= 2; r0 = rd8(r4 + 14);
L_8059AFE: cyc -= 2; ADDS(r1, r0, 0x1u);
L_8059B00: cyc -= 2; w8(r4 + 14, r1);
L_8059B02: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8059B04: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
L_8059B06: cyc -= 2; ADDS(r0, r0, r3);
L_8059B08: cyc -= 2; r0 = ldr16(r0 + 0);
L_8059B0A: cyc -= 2; ADDS(r2, r2, 0x68u);
L_8059B0C: cyc -= 2; w16(r2 + 0, r0);
L_8059B0E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8059B10: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8059B12: cyc -= 2; CMP(r1, 0x9u);
L_8059B14: cyc -= 2; if (!fz) goto L_8059B22;
L_8059B16: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059B18: cyc -= 2; w8(r4 + 12, r0);
L_8059B1A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8059B1C: cyc -= 2; ADDS(r1, r1, 0x22u);
L_8059B1E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059B20: cyc -= 2; w8(r1 + 0, r0);
L_8059B22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8059B24: cyc -= 2; r14 = 0x8059B28u;
L_8059B26: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8059B29u; pc = t & ~1u; goto out; }
L_8059B28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059B2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

