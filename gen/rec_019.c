#include "rec.h"

void rec_5861(void)
{
    REGS();
    switch (pc) {
    case 0x80720E0u: goto L_80720E0;
    case 0x80720E2u: goto L_80720E2;
    case 0x80720E4u: goto L_80720E4;
    case 0x80720E6u: goto L_80720E6;
    case 0x80720E8u: goto L_80720E8;
    case 0x80720EAu: goto L_80720EA;
    case 0x80720ECu: goto L_80720EC;
    case 0x80720EEu: goto L_80720EE;
    case 0x80720F0u: goto L_80720F0;
    case 0x80720F2u: goto L_80720F2;
    case 0x80720F4u: goto L_80720F4;
    case 0x80720F6u: goto L_80720F6;
    case 0x80720F8u: goto L_80720F8;
    case 0x80720FAu: goto L_80720FA;
    case 0x80720FCu: goto L_80720FC;
    case 0x80720FEu: goto L_80720FE;
    case 0x8072100u: goto L_8072100;
    case 0x8072102u: goto L_8072102;
    case 0x8072104u: goto L_8072104;
    case 0x8072106u: goto L_8072106;
    case 0x8072108u: goto L_8072108;
    case 0x807210Au: goto L_807210A;
    case 0x807210Cu: goto L_807210C;
    case 0x807210Eu: goto L_807210E;
    case 0x8072110u: goto L_8072110;
    case 0x8072112u: goto L_8072112;
    case 0x8072114u: goto L_8072114;
    case 0x8072116u: goto L_8072116;
    case 0x8072118u: goto L_8072118;
    case 0x807211Au: goto L_807211A;
    default: goto bad;
    }
L_80720E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80720E2: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80720E4: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80720E6: cyc -= 2; w8(r0 + 0, r1);
L_80720E8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80720EA: cyc -= 2; r3 &= r0; NZ(r3);
L_80720EC: cyc -= 2; CMP(r3, 0x0u);
L_80720EE: cyc -= 2; if (fz) goto L_80720F6;
L_80720F0: cyc -= 2; r0 = 0x87u; NZ(r0);
L_80720F2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80720F4: cyc -= 2; goto L_80720FA;
L_80720F6: cyc -= 2; r0 = 0xABu; NZ(r0);
L_80720F8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80720FA: cyc -= 2; w16(r5 + 8, r0);
L_80720FC: cyc -= 2; r2 = 0x3003F80u;
L_80720FE: cyc -= 2; r0 = ldr32(r2 + 48);
L_8072100: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072102: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
L_8072104: cyc -= 2; r0 |= r1; NZ(r0);
L_8072106: cyc -= 2; w32(r2 + 48, r0);
L_8072108: cyc -= 2; r14 = 0x800010Cu;
L_807210A: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x807210Du; pc = t & ~1u; goto out; }
L_807210C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_807210E: cyc -= 2; r1 &= r0; NZ(r1);
L_8072110: cyc -= 2; CMP(r1, 0x0u);
L_8072112: cyc -= 2; if (fz) { pc = 0x8072120u; goto out; }
L_8072114: cyc -= 2; r0 = 0x79u; NZ(r0);
L_8072116: cyc -= 2; r14 = 0x80A211Au;
L_8072118: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x807211Bu; pc = t & ~1u; goto out; }
L_807211A: cyc -= 2; { pc = 0x8072126u; goto out; }
    pc = 0x807211Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5862(void)
{
    REGS();
    switch (pc) {
    case 0x8072120u: goto L_8072120;
    case 0x8072122u: goto L_8072122;
    case 0x8072124u: goto L_8072124;
    case 0x8072126u: goto L_8072126;
    case 0x8072128u: goto L_8072128;
    case 0x807212Au: goto L_807212A;
    case 0x807212Cu: goto L_807212C;
    default: goto bad;
    }
L_8072120: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8072122: cyc -= 2; r14 = 0x80A2126u;
L_8072124: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x8072127u; pc = t & ~1u; goto out; }
L_8072126: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_8072128: cyc -= 2; r14 = 0x80A212Cu;
L_807212A: cyc -= 2; { u32 t = r14 + 2388; r14 = 0x807212Du; pc = t & ~1u; goto out; }
L_807212C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807212Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5863(void)
{
    REGS();
    switch (pc) {
    case 0x8072130u: goto L_8072130;
    case 0x8072132u: goto L_8072132;
    case 0x8072134u: goto L_8072134;
    case 0x8072136u: goto L_8072136;
    case 0x8072138u: goto L_8072138;
    case 0x807213Au: goto L_807213A;
    case 0x807213Cu: goto L_807213C;
    case 0x807213Eu: goto L_807213E;
    case 0x8072140u: goto L_8072140;
    case 0x8072142u: goto L_8072142;
    case 0x8072144u: goto L_8072144;
    case 0x8072146u: goto L_8072146;
    case 0x8072148u: goto L_8072148;
    case 0x807214Au: goto L_807214A;
    case 0x807214Cu: goto L_807214C;
    case 0x807214Eu: goto L_807214E;
    case 0x8072150u: goto L_8072150;
    case 0x8072152u: goto L_8072152;
    case 0x8072154u: goto L_8072154;
    case 0x8072156u: goto L_8072156;
    case 0x8072158u: goto L_8072158;
    case 0x807215Au: goto L_807215A;
    case 0x807215Cu: goto L_807215C;
    case 0x807215Eu: goto L_807215E;
    case 0x8072160u: goto L_8072160;
    case 0x8072162u: goto L_8072162;
    case 0x8072164u: goto L_8072164;
    case 0x8072166u: goto L_8072166;
    case 0x8072168u: goto L_8072168;
    case 0x807216Au: goto L_807216A;
    case 0x807216Cu: goto L_807216C;
    case 0x807216Eu: goto L_807216E;
    case 0x8072170u: goto L_8072170;
    case 0x8072172u: goto L_8072172;
    case 0x8072174u: goto L_8072174;
    case 0x8072176u: goto L_8072176;
    case 0x8072178u: goto L_8072178;
    case 0x807217Au: goto L_807217A;
    case 0x807217Cu: goto L_807217C;
    default: goto bad;
    }
L_8072130: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8072132: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072134: cyc -= 2; r3 = 0x3003F80u;
L_8072136: cyc -= 2; r2 = ldr32(r3 + 48);
L_8072138: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807213A: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_807213C: cyc -= 2; r0 &= r2; NZ(r0);
L_807213E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072140: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
L_8072142: cyc -= 2; CMP(r0, r1);
L_8072144: cyc -= 2; if (!fz) goto L_807216C;
L_8072146: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8072148: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_807214A: cyc -= 2; r0 &= r2; NZ(r0);
L_807214C: cyc -= 2; CMP(r0, 0x0u);
L_807214E: cyc -= 2; if (!fz) { pc = 0x8072188u; goto out; }
L_8072150: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072152: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8072154: cyc -= 2; r0 = rd8(r0 + 0);
L_8072156: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8072158: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_807215A: cyc -= 2; CMP(r0, 0x0u);
L_807215C: cyc -= 2; if (fz) { pc = 0x8072188u; goto out; }
L_807215E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072160: cyc -= 2; ADDS(r0, r0, 0x41u);
L_8072162: cyc -= 2; r1 = rd8(r0 + 0);
L_8072164: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8072166: cyc -= 2; r0 &= r1; NZ(r0);
L_8072168: cyc -= 2; CMP(r0, 0x0u);
L_807216A: cyc -= 2; if (fz) { pc = 0x8072188u; goto out; }
L_807216C: cyc -= 2; r0 = 0xFFFBFFFFu;
L_807216E: cyc -= 2; r2 &= r0; NZ(r2);
L_8072170: cyc -= 2; w32(r3 + 48, r2);
L_8072172: cyc -= 2; r14 = 0x8078176u;
L_8072174: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8072177u; pc = t & ~1u; goto out; }
L_8072176: cyc -= 2; CMP(r0, 0x0u);
L_8072178: cyc -= 2; if (fz) goto L_807217C;
L_807217A: cyc -= 2; { pc = 0x80722DCu; goto out; }
L_807217C: cyc -= 2; { pc = 0x807221Cu; goto out; }
    pc = 0x807217Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5864(void)
{
    REGS();
    switch (pc) {
    case 0x8072188u: goto L_8072188;
    case 0x807218Au: goto L_807218A;
    case 0x807218Cu: goto L_807218C;
    case 0x807218Eu: goto L_807218E;
    case 0x8072190u: goto L_8072190;
    case 0x8072192u: goto L_8072192;
    case 0x8072194u: goto L_8072194;
    case 0x8072196u: goto L_8072196;
    case 0x8072198u: goto L_8072198;
    case 0x807219Au: goto L_807219A;
    case 0x807219Cu: goto L_807219C;
    case 0x807219Eu: goto L_807219E;
    case 0x80721A0u: goto L_80721A0;
    case 0x80721A2u: goto L_80721A2;
    case 0x80721A4u: goto L_80721A4;
    case 0x80721A6u: goto L_80721A6;
    case 0x80721A8u: goto L_80721A8;
    case 0x80721AAu: goto L_80721AA;
    case 0x80721ACu: goto L_80721AC;
    case 0x80721AEu: goto L_80721AE;
    case 0x80721B0u: goto L_80721B0;
    case 0x80721B2u: goto L_80721B2;
    case 0x80721B4u: goto L_80721B4;
    case 0x80721B6u: goto L_80721B6;
    case 0x80721B8u: goto L_80721B8;
    case 0x80721BAu: goto L_80721BA;
    case 0x80721BCu: goto L_80721BC;
    case 0x80721BEu: goto L_80721BE;
    case 0x80721C0u: goto L_80721C0;
    case 0x80721C2u: goto L_80721C2;
    case 0x80721C4u: goto L_80721C4;
    case 0x80721C6u: goto L_80721C6;
    case 0x80721C8u: goto L_80721C8;
    case 0x80721CAu: goto L_80721CA;
    case 0x80721CCu: goto L_80721CC;
    case 0x80721CEu: goto L_80721CE;
    case 0x80721D0u: goto L_80721D0;
    case 0x80721D2u: goto L_80721D2;
    case 0x80721D4u: goto L_80721D4;
    case 0x80721D6u: goto L_80721D6;
    case 0x80721D8u: goto L_80721D8;
    case 0x80721DAu: goto L_80721DA;
    default: goto bad;
    }
L_8072188: cyc -= 2; r1 = rd8(r4 + 20);
L_807218A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_807218C: cyc -= 2; r0 &= r1; NZ(r0);
L_807218E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072190: cyc -= 2; w8(r4 + 21, r0);
L_8072192: cyc -= 2; r0 = 0x3003F80u;
L_8072194: cyc -= 2; r0 = ldr32(r0 + 48);
L_8072196: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072198: cyc -= 2; r0 &= r1; NZ(r0);
L_807219A: cyc -= 2; CMP(r0, 0x0u);
L_807219C: cyc -= 2; if (!fz) goto L_80721BA;
L_807219E: cyc -= 2; r0 = rd8(r4 + 14);
L_80721A0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80721A2: cyc -= 2; w8(r4 + 14, r0);
L_80721A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80721A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80721A8: cyc -= 2; CMP(r0, 0xFFu);
L_80721AA: cyc -= 2; if (!fz) goto L_80721BA;
L_80721AC: cyc -= 2; r0 = 0x3001160u;
L_80721AE: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80721B0: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80721B2: cyc -= 2; r14 = 0x80A21B6u;
L_80721B4: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80721B7u; pc = t & ~1u; goto out; }
L_80721B6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80721B8: cyc -= 2; w8(r4 + 14, r0);
L_80721BA: cyc -= 2; r5 = 0x3003F80u;
L_80721BC: cyc -= 2; r0 = ldr32(r5 + 48);
L_80721BE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80721C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80721C2: cyc -= 2; CMP(r0, 0x0u);
L_80721C4: cyc -= 2; if (!fz) goto L_80721CA;
L_80721C6: cyc -= 2; r14 = 0x80791CAu;
L_80721C8: cyc -= 2; { u32 t = r14 + 2586; r14 = 0x80721CBu; pc = t & ~1u; goto out; }
L_80721CA: cyc -= 2; r14 = 0x80781CEu;
L_80721CC: cyc -= 2; { u32 t = r14 + 1882; r14 = 0x80721CFu; pc = t & ~1u; goto out; }
L_80721CE: cyc -= 2; CMP(r0, 0x0u);
L_80721D0: cyc -= 2; if (fz) { pc = 0x80721E8u; goto out; }
L_80721D2: cyc -= 2; r0 = ldr32(r5 + 48);
L_80721D4: cyc -= 2; r1 = 0xFFFBFFFFu;
L_80721D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80721D8: cyc -= 2; w32(r5 + 48, r0);
L_80721DA: cyc -= 2; { pc = 0x80722DCu; goto out; }
    pc = 0x80721DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5865(void)
{
    REGS();
    switch (pc) {
    case 0x80721E8u: goto L_80721E8;
    case 0x80721EAu: goto L_80721EA;
    case 0x80721ECu: goto L_80721EC;
    case 0x80721EEu: goto L_80721EE;
    case 0x80721F0u: goto L_80721F0;
    case 0x80721F2u: goto L_80721F2;
    case 0x80721F4u: goto L_80721F4;
    case 0x80721F6u: goto L_80721F6;
    case 0x80721F8u: goto L_80721F8;
    case 0x80721FAu: goto L_80721FA;
    default: goto bad;
    }
L_80721E8: cyc -= 2; r1 = ldr32(r5 + 48);
L_80721EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80721EC: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_80721EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80721F0: cyc -= 2; CMP(r0, 0x0u);
L_80721F2: cyc -= 2; if (fz) { pc = 0x8072200u; goto out; }
L_80721F4: cyc -= 2; r0 = 0xFFFBFFFFu;
L_80721F6: cyc -= 2; r1 &= r0; NZ(r1);
L_80721F8: cyc -= 2; w32(r5 + 48, r1);
L_80721FA: cyc -= 2; { pc = 0x80722DCu; goto out; }
    pc = 0x80721FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5866(void)
{
    REGS();
    switch (pc) {
    case 0x8072200u: goto L_8072200;
    case 0x8072202u: goto L_8072202;
    case 0x8072204u: goto L_8072204;
    case 0x8072206u: goto L_8072206;
    case 0x8072208u: goto L_8072208;
    case 0x807220Au: goto L_807220A;
    case 0x807220Cu: goto L_807220C;
    case 0x807220Eu: goto L_807220E;
    case 0x8072210u: goto L_8072210;
    case 0x8072212u: goto L_8072212;
    case 0x8072214u: goto L_8072214;
    case 0x8072216u: goto L_8072216;
    case 0x8072218u: goto L_8072218;
    case 0x807221Au: goto L_807221A;
    case 0x807221Cu: goto L_807221C;
    case 0x807221Eu: goto L_807221E;
    case 0x8072220u: goto L_8072220;
    case 0x8072222u: goto L_8072222;
    default: goto bad;
    }
L_8072200: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072202: cyc -= 2; r14 = 0x807A206u;
L_8072204: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8072207u; pc = t & ~1u; goto out; }
L_8072206: cyc -= 2; CMP(r0, 0x0u);
L_8072208: cyc -= 2; if (!fz) { pc = 0x80722DCu; goto out; }
L_807220A: cyc -= 2; r1 = ldr32(r5 + 48);
L_807220C: cyc -= 2; r3 = 0x94u; NZ(r3);
L_807220E: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8072210: cyc -= 2; r3 &= r1; NZ(r3);
L_8072212: cyc -= 2; CMP(r3, 0x0u);
L_8072214: cyc -= 2; if (fz) { pc = 0x8072228u; goto out; }
L_8072216: cyc -= 2; r0 = 0xFFFBFFFFu;
L_8072218: cyc -= 2; r1 &= r0; NZ(r1);
L_807221A: cyc -= 2; w32(r5 + 48, r1);
L_807221C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807221E: cyc -= 2; r14 = 0x8072222u;
L_8072220: cyc -= 2; { u32 t = r14 + 198; r14 = 0x8072223u; pc = t & ~1u; goto out; }
L_8072222: cyc -= 2; { pc = 0x80722DCu; goto out; }
    pc = 0x8072224u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5867(void)
{
    REGS();
    switch (pc) {
    case 0x8072228u: goto L_8072228;
    case 0x807222Au: goto L_807222A;
    case 0x807222Cu: goto L_807222C;
    case 0x807222Eu: goto L_807222E;
    case 0x8072230u: goto L_8072230;
    case 0x8072232u: goto L_8072232;
    case 0x8072234u: goto L_8072234;
    case 0x8072236u: goto L_8072236;
    case 0x8072238u: goto L_8072238;
    case 0x807223Au: goto L_807223A;
    case 0x807223Cu: goto L_807223C;
    case 0x807223Eu: goto L_807223E;
    case 0x8072240u: goto L_8072240;
    case 0x8072242u: goto L_8072242;
    case 0x8072244u: goto L_8072244;
    case 0x8072246u: goto L_8072246;
    case 0x8072248u: goto L_8072248;
    case 0x807224Au: goto L_807224A;
    case 0x807224Cu: goto L_807224C;
    case 0x807224Eu: goto L_807224E;
    case 0x8072250u: goto L_8072250;
    case 0x8072252u: goto L_8072252;
    case 0x8072254u: goto L_8072254;
    case 0x8072256u: goto L_8072256;
    case 0x8072258u: goto L_8072258;
    case 0x807225Au: goto L_807225A;
    case 0x807225Cu: goto L_807225C;
    case 0x807225Eu: goto L_807225E;
    case 0x8072260u: goto L_8072260;
    case 0x8072262u: goto L_8072262;
    case 0x8072264u: goto L_8072264;
    case 0x8072266u: goto L_8072266;
    case 0x8072268u: goto L_8072268;
    case 0x807226Au: goto L_807226A;
    case 0x807226Cu: goto L_807226C;
    case 0x807226Eu: goto L_807226E;
    case 0x8072270u: goto L_8072270;
    case 0x8072272u: goto L_8072272;
    case 0x8072274u: goto L_8072274;
    case 0x8072276u: goto L_8072276;
    case 0x8072278u: goto L_8072278;
    case 0x807227Au: goto L_807227A;
    case 0x807227Cu: goto L_807227C;
    case 0x807227Eu: goto L_807227E;
    case 0x8072280u: goto L_8072280;
    case 0x8072282u: goto L_8072282;
    case 0x8072284u: goto L_8072284;
    case 0x8072286u: goto L_8072286;
    case 0x8072288u: goto L_8072288;
    case 0x807228Au: goto L_807228A;
    case 0x807228Cu: goto L_807228C;
    case 0x807228Eu: goto L_807228E;
    case 0x8072290u: goto L_8072290;
    case 0x8072292u: goto L_8072292;
    case 0x8072294u: goto L_8072294;
    case 0x8072296u: goto L_8072296;
    case 0x8072298u: goto L_8072298;
    case 0x807229Au: goto L_807229A;
    case 0x807229Cu: goto L_807229C;
    case 0x807229Eu: goto L_807229E;
    case 0x80722A0u: goto L_80722A0;
    case 0x80722A2u: goto L_80722A2;
    case 0x80722A4u: goto L_80722A4;
    case 0x80722A6u: goto L_80722A6;
    case 0x80722A8u: goto L_80722A8;
    case 0x80722AAu: goto L_80722AA;
    case 0x80722ACu: goto L_80722AC;
    case 0x80722AEu: goto L_80722AE;
    case 0x80722B0u: goto L_80722B0;
    case 0x80722B2u: goto L_80722B2;
    case 0x80722B4u: goto L_80722B4;
    case 0x80722B6u: goto L_80722B6;
    case 0x80722B8u: goto L_80722B8;
    case 0x80722BAu: goto L_80722BA;
    case 0x80722BCu: goto L_80722BC;
    case 0x80722BEu: goto L_80722BE;
    case 0x80722C0u: goto L_80722C0;
    case 0x80722C2u: goto L_80722C2;
    case 0x80722C4u: goto L_80722C4;
    case 0x80722C6u: goto L_80722C6;
    case 0x80722C8u: goto L_80722C8;
    case 0x80722CAu: goto L_80722CA;
    case 0x80722CCu: goto L_80722CC;
    case 0x80722CEu: goto L_80722CE;
    case 0x80722D0u: goto L_80722D0;
    case 0x80722D2u: goto L_80722D2;
    case 0x80722D4u: goto L_80722D4;
    case 0x80722D6u: goto L_80722D6;
    case 0x80722D8u: goto L_80722D8;
    case 0x80722DAu: goto L_80722DA;
    case 0x80722DCu: goto L_80722DC;
    default: goto bad;
    }
L_8072228: cyc -= 2; r0 = rd8(r5 + 18);
L_807222A: cyc -= 2; CMP(r0, 0x17u);
L_807222C: cyc -= 2; if (!fz) goto L_807223A;
L_807222E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072230: cyc -= 2; r14 = 0x8008234u;
L_8072232: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8072235u; pc = t & ~1u; goto out; }
L_8072234: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8072236: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8072238: cyc -= 2; goto L_8072280;
L_807223A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807223C: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_807223E: cyc -= 2; r0 = rd8(r1 + 0);
L_8072240: cyc -= 2; r2 = 0xFu; NZ(r2);
L_8072242: cyc -= 2; r2 &= r0; NZ(r2);
L_8072244: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8072246: cyc -= 2; CMP(r2, 0x1u);
L_8072248: cyc -= 2; if (fz) goto L_8072266;
L_807224A: cyc -= 2; CMP(r2, 0x1u);
L_807224C: cyc -= 2; if (!fz && fn == fv) goto L_8072254;
L_807224E: cyc -= 2; CMP(r2, 0x0u);
L_8072250: cyc -= 2; if (fz) goto L_807225E;
L_8072252: cyc -= 2; goto L_8072278;
L_8072254: cyc -= 2; CMP(r2, 0x2u);
L_8072256: cyc -= 2; if (fz) goto L_807226E;
L_8072258: cyc -= 2; CMP(r2, 0x3u);
L_807225A: cyc -= 2; if (fz) goto L_8072276;
L_807225C: cyc -= 2; goto L_8072278;
L_807225E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8072260: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072262: cyc -= 2; w16(r4 + 36, r0);
L_8072264: cyc -= 2; goto L_8072278;
L_8072266: cyc -= 2; r0 = ldr16(r4 + 36);
L_8072268: cyc -= 2; ADDS(r0, r0, 0x20u);
L_807226A: cyc -= 2; w16(r4 + 36, r0);
L_807226C: cyc -= 2; goto L_8072278;
L_807226E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8072270: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072272: cyc -= 2; w16(r4 + 36, r0);
L_8072274: cyc -= 2; goto L_8072278;
L_8072276: cyc -= 2; w16(r4 + 36, r3);
L_8072278: cyc -= 2; r14 = 0x807827Cu;
L_807227A: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x807227Du; pc = t & ~1u; goto out; }
L_807227C: cyc -= 2; r14 = 0x8079280u;
L_807227E: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8072281u; pc = t & ~1u; goto out; }
L_8072280: cyc -= 2; r1 = rd8(r5 + 0);
L_8072282: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8072284: cyc -= 2; r0 &= r1; NZ(r0);
L_8072286: cyc -= 2; CMP(r0, 0x0u);
L_8072288: cyc -= 2; if (!fz) goto L_807229C;
L_807228A: cyc -= 2; r0 = 0x3003F80u;
L_807228C: cyc -= 2; r1 = ldr32(r0 + 48);
L_807228E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8072290: cyc -= 2; r1 &= r0; NZ(r1);
L_8072292: cyc -= 2; CMP(r1, 0x0u);
L_8072294: cyc -= 2; if (!fz) goto L_807229C;
L_8072296: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072298: cyc -= 2; ADDS(r0, r0, 0x40u);
L_807229A: cyc -= 2; w8(r0 + 0, r1);
L_807229C: cyc -= 2; r1 = rd8(r5 + 0);
L_807229E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80722A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80722A2: cyc -= 2; CMP(r0, 0x0u);
L_80722A4: cyc -= 2; if (fz) goto L_80722AC;
L_80722A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80722A8: cyc -= 2; r14 = 0x80762ACu;
L_80722AA: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x80722ADu; pc = t & ~1u; goto out; }
L_80722AC: cyc -= 2; r1 = rd8(r5 + 0);
L_80722AE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80722B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80722B2: cyc -= 2; CMP(r0, 0x0u);
L_80722B4: cyc -= 2; if (!fz) goto L_80722BE;
L_80722B6: cyc -= 2; r0 = 0x3003F80u;
L_80722B8: cyc -= 2; r0 = rd8(r0 + 4);
L_80722BA: cyc -= 2; CMP(r0, 0x0u);
L_80722BC: cyc -= 2; if (fz) goto L_80722C2;
L_80722BE: cyc -= 2; r14 = 0x80782C2u;
L_80722C0: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x80722C3u; pc = t & ~1u; goto out; }
L_80722C2: cyc -= 2; r1 = rd8(r5 + 0);
L_80722C4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80722C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80722C8: cyc -= 2; CMP(r0, 0x0u);
L_80722CA: cyc -= 2; if (fz) goto L_80722D6;
L_80722CC: cyc -= 2; r0 = 0x3003F80u;
L_80722CE: cyc -= 2; r1 = ldr32(r0 + 48);
L_80722D0: cyc -= 2; r2 = 0xFFDBFFFFu;
L_80722D2: cyc -= 2; r1 &= r2; NZ(r1);
L_80722D4: cyc -= 2; w32(r0 + 48, r1);
L_80722D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80722D8: cyc -= 2; r14 = 0x80042DCu;
L_80722DA: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80722DDu; pc = t & ~1u; goto out; }
L_80722DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80722DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5868(void)
{
    REGS();
    switch (pc) {
    case 0x80722E8u: goto L_80722E8;
    case 0x80722EAu: goto L_80722EA;
    case 0x80722ECu: goto L_80722EC;
    case 0x80722EEu: goto L_80722EE;
    case 0x80722F0u: goto L_80722F0;
    case 0x80722F2u: goto L_80722F2;
    case 0x80722F4u: goto L_80722F4;
    case 0x80722F6u: goto L_80722F6;
    case 0x80722F8u: goto L_80722F8;
    case 0x80722FAu: goto L_80722FA;
    case 0x80722FCu: goto L_80722FC;
    case 0x80722FEu: goto L_80722FE;
    case 0x8072300u: goto L_8072300;
    case 0x8072302u: goto L_8072302;
    default: goto bad;
    }
L_80722E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80722EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80722EC: cyc -= 2; r14 = 0x80792F0u;
L_80722EE: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80722F1u; pc = t & ~1u; goto out; }
L_80722F0: cyc -= 2; r0 = 0x3003F80u;
L_80722F2: cyc -= 2; r0 = ldr32(r0 + 48);
L_80722F4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80722F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80722F8: cyc -= 2; CMP(r0, 0x0u);
L_80722FA: cyc -= 2; if (fz) { pc = 0x8072308u; goto out; }
L_80722FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80722FE: cyc -= 2; r14 = 0x807A302u;
L_8072300: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x8072303u; pc = t & ~1u; goto out; }
L_8072302: cyc -= 2; { pc = 0x807230Cu; goto out; }
    pc = 0x8072304u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5869(void)
{
    REGS();
    switch (pc) {
    case 0x8072308u: goto L_8072308;
    case 0x807230Au: goto L_807230A;
    case 0x807230Cu: goto L_807230C;
    case 0x807230Eu: goto L_807230E;
    case 0x8072310u: goto L_8072310;
    case 0x8072312u: goto L_8072312;
    case 0x8072314u: goto L_8072314;
    case 0x8072316u: goto L_8072316;
    case 0x8072318u: goto L_8072318;
    case 0x807231Au: goto L_807231A;
    case 0x807231Cu: goto L_807231C;
    case 0x807231Eu: goto L_807231E;
    case 0x8072320u: goto L_8072320;
    case 0x8072322u: goto L_8072322;
    case 0x8072324u: goto L_8072324;
    case 0x8072326u: goto L_8072326;
    case 0x8072328u: goto L_8072328;
    case 0x807232Au: goto L_807232A;
    case 0x807232Cu: goto L_807232C;
    case 0x807232Eu: goto L_807232E;
    case 0x8072330u: goto L_8072330;
    case 0x8072332u: goto L_8072332;
    case 0x8072334u: goto L_8072334;
    case 0x8072336u: goto L_8072336;
    case 0x8072338u: goto L_8072338;
    case 0x807233Au: goto L_807233A;
    case 0x807233Cu: goto L_807233C;
    case 0x807233Eu: goto L_807233E;
    case 0x8072340u: goto L_8072340;
    case 0x8072342u: goto L_8072342;
    case 0x8072344u: goto L_8072344;
    case 0x8072346u: goto L_8072346;
    case 0x8072348u: goto L_8072348;
    case 0x807234Au: goto L_807234A;
    case 0x807234Cu: goto L_807234C;
    case 0x807234Eu: goto L_807234E;
    case 0x8072350u: goto L_8072350;
    case 0x8072352u: goto L_8072352;
    case 0x8072354u: goto L_8072354;
    case 0x8072356u: goto L_8072356;
    case 0x8072358u: goto L_8072358;
    case 0x807235Au: goto L_807235A;
    case 0x807235Cu: goto L_807235C;
    case 0x807235Eu: goto L_807235E;
    case 0x8072360u: goto L_8072360;
    case 0x8072362u: goto L_8072362;
    case 0x8072364u: goto L_8072364;
    case 0x8072366u: goto L_8072366;
    case 0x8072368u: goto L_8072368;
    case 0x807236Au: goto L_807236A;
    case 0x807236Cu: goto L_807236C;
    case 0x807236Eu: goto L_807236E;
    case 0x8072370u: goto L_8072370;
    case 0x8072372u: goto L_8072372;
    case 0x8072374u: goto L_8072374;
    case 0x8072376u: goto L_8072376;
    case 0x8072378u: goto L_8072378;
    default: goto bad;
    }
L_8072308: cyc -= 2; r14 = 0x807830Cu;
L_807230A: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x807230Du; pc = t & ~1u; goto out; }
L_807230C: cyc -= 2; r1 = 0x3003F80u;
L_807230E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8072310: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8072312: cyc -= 2; r0 = rd8(r0 + 0);
L_8072314: cyc -= 2; CMP(r0, 0x0u);
L_8072316: cyc -= 2; if (fz) goto L_807231C;
L_8072318: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807231A: cyc -= 2; w16(r4 + 36, r0);
L_807231C: cyc -= 2; r0 = ldr32(r1 + 48);
L_807231E: cyc -= 2; r5 = 0x40u; NZ(r5);
L_8072320: cyc -= 2; r5 &= r0; NZ(r5);
L_8072322: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8072324: cyc -= 2; CMP(r5, 0x0u);
L_8072326: cyc -= 2; if (!fz) goto L_8072332;
L_8072328: cyc -= 2; r0 = 0x3001160u;
L_807232A: cyc -= 2; r1 = rd8(r0 + 24);
L_807232C: cyc -= 2; r2 = 0x3u; NZ(r2);
L_807232E: cyc -= 2; r1 |= r2; NZ(r1);
L_8072330: cyc -= 2; w8(r0 + 24, r1);
L_8072332: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8072334: cyc -= 2; r0 &= r3; NZ(r0);
L_8072336: cyc -= 2; CMP(r0, 0x0u);
L_8072338: cyc -= 2; if (!fz) goto L_807234C;
L_807233A: cyc -= 2; r2 = 0x3001160u;
L_807233C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_807233E: cyc -= 2; r1 = rd8(r2 + 0);
L_8072340: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8072342: cyc -= 2; SUBS(r0, 0u, r0);
L_8072344: cyc -= 2; r0 &= r1; NZ(r0);
L_8072346: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8072348: cyc -= 2; r0 |= r1; NZ(r0);
L_807234A: cyc -= 2; w8(r2 + 0, r0);
L_807234C: cyc -= 2; r0 = 0x3000BF0u;
L_807234E: cyc -= 2; r1 = rd8(r0 + 15);
L_8072350: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8072352: cyc -= 2; r0 &= r1; NZ(r0);
L_8072354: cyc -= 2; CMP(r0, 0x0u);
L_8072356: cyc -= 2; if (!fz) goto L_8072368;
L_8072358: cyc -= 2; CMP(r5, 0x0u);
L_807235A: cyc -= 2; if (fz) goto L_8072364;
L_807235C: cyc -= 2; r1 = rd8(r4 + 16);
L_807235E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8072360: cyc -= 2; r0 |= r1; NZ(r0);
L_8072362: cyc -= 2; w8(r4 + 16, r0);
L_8072364: cyc -= 2; r14 = 0x8078368u;
L_8072366: cyc -= 2; { u32 t = r14 + 2196; r14 = 0x8072369u; pc = t & ~1u; goto out; }
L_8072368: cyc -= 2; r0 = 0x3003F80u;
L_807236A: cyc -= 2; r0 = ldr32(r0 + 48);
L_807236C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807236E: cyc -= 2; r0 &= r1; NZ(r0);
L_8072370: cyc -= 2; CMP(r0, 0x0u);
L_8072372: cyc -= 2; if (!fz) goto L_8072378;
L_8072374: cyc -= 2; r14 = 0x8079378u;
L_8072376: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8072379u; pc = t & ~1u; goto out; }
L_8072378: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807237Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5870(void)
{
    REGS();
    switch (pc) {
    case 0x8072388u: goto L_8072388;
    case 0x807238Au: goto L_807238A;
    case 0x807238Cu: goto L_807238C;
    case 0x807238Eu: goto L_807238E;
    case 0x8072390u: goto L_8072390;
    case 0x8072392u: goto L_8072392;
    case 0x8072394u: goto L_8072394;
    case 0x8072396u: goto L_8072396;
    case 0x8072398u: goto L_8072398;
    case 0x807239Au: goto L_807239A;
    case 0x807239Cu: goto L_807239C;
    case 0x807239Eu: goto L_807239E;
    case 0x80723A0u: goto L_80723A0;
    default: goto bad;
    }
L_8072388: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807238A: cyc -= 2; r1 = 0x3003F80u;
L_807238C: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_807238E: cyc -= 2; r2 = 0x17u; NZ(r2);
L_8072390: cyc -= 2; w8(r1 + 0, r2);
L_8072392: cyc -= 2; r2 = 0x811B2E0u;
L_8072394: cyc -= 2; r1 = rd8(r0 + 13);
L_8072396: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8072398: cyc -= 2; ADDS(r1, r1, r2);
L_807239A: cyc -= 2; r1 = ldr32(r1 + 0);
L_807239C: cyc -= 2; r14 = 0x80003A0u;
L_807239E: cyc -= 2; { u32 t = r14 + 2972; r14 = 0x80723A1u; pc = t & ~1u; goto out; }
L_80723A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80723A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5871(void)
{
    REGS();
    switch (pc) {
    case 0x80723ACu: goto L_80723AC;
    case 0x80723AEu: goto L_80723AE;
    case 0x80723B0u: goto L_80723B0;
    case 0x80723B2u: goto L_80723B2;
    case 0x80723B4u: goto L_80723B4;
    case 0x80723B6u: goto L_80723B6;
    case 0x80723B8u: goto L_80723B8;
    case 0x80723BAu: goto L_80723BA;
    case 0x80723BCu: goto L_80723BC;
    case 0x80723BEu: goto L_80723BE;
    case 0x80723C0u: goto L_80723C0;
    case 0x80723C2u: goto L_80723C2;
    case 0x80723C4u: goto L_80723C4;
    case 0x80723C6u: goto L_80723C6;
    case 0x80723C8u: goto L_80723C8;
    case 0x80723CAu: goto L_80723CA;
    case 0x80723CCu: goto L_80723CC;
    case 0x80723CEu: goto L_80723CE;
    case 0x80723D0u: goto L_80723D0;
    case 0x80723D2u: goto L_80723D2;
    case 0x80723D4u: goto L_80723D4;
    case 0x80723D6u: goto L_80723D6;
    case 0x80723D8u: goto L_80723D8;
    case 0x80723DAu: goto L_80723DA;
    case 0x80723DCu: goto L_80723DC;
    case 0x80723DEu: goto L_80723DE;
    case 0x80723E0u: goto L_80723E0;
    case 0x80723E2u: goto L_80723E2;
    case 0x80723E4u: goto L_80723E4;
    case 0x80723E6u: goto L_80723E6;
    case 0x80723E8u: goto L_80723E8;
    case 0x80723EAu: goto L_80723EA;
    case 0x80723ECu: goto L_80723EC;
    case 0x80723EEu: goto L_80723EE;
    case 0x80723F0u: goto L_80723F0;
    case 0x80723F2u: goto L_80723F2;
    case 0x80723F4u: goto L_80723F4;
    case 0x80723F6u: goto L_80723F6;
    case 0x80723F8u: goto L_80723F8;
    case 0x80723FAu: goto L_80723FA;
    case 0x80723FCu: goto L_80723FC;
    case 0x80723FEu: goto L_80723FE;
    case 0x8072400u: goto L_8072400;
    case 0x8072402u: goto L_8072402;
    case 0x8072404u: goto L_8072404;
    case 0x8072406u: goto L_8072406;
    case 0x8072408u: goto L_8072408;
    case 0x807240Au: goto L_807240A;
    case 0x807240Cu: goto L_807240C;
    case 0x807240Eu: goto L_807240E;
    case 0x8072410u: goto L_8072410;
    case 0x8072412u: goto L_8072412;
    default: goto bad;
    }
L_80723AC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80723AE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80723B0: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80723B2: cyc -= 2; r0 = rd8(r0 + 0);
L_80723B4: cyc -= 2; CMP(r0, 0x0u);
L_80723B6: cyc -= 2; if (fz) { pc = 0x8072488u; goto out; }
L_80723B8: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80723BA: cyc -= 2; w8(r5 + 13, r7);
L_80723BC: cyc -= 2; r2 = ldr16(r5 + 46);
L_80723BE: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80723C0: cyc -= 2; SUBS(r1, 0u, r1);
L_80723C2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80723C4: cyc -= 2; r0 &= r2; NZ(r0);
L_80723C6: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80723C8: cyc -= 2; r0 |= r2; NZ(r0);
L_80723CA: cyc -= 2; w16(r5 + 46, r0);
L_80723CC: cyc -= 2; r0 = ldr16(r5 + 50);
L_80723CE: cyc -= 2; r1 &= r0; NZ(r1);
L_80723D0: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80723D2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80723D4: cyc -= 2; r1 |= r0; NZ(r1);
L_80723D6: cyc -= 2; w16(r5 + 50, r1);
L_80723D8: cyc -= 2; r1 = rd8(r5 + 16);
L_80723DA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80723DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80723DE: cyc -= 2; w8(r5 + 16, r0);
L_80723E0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80723E2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80723E4: cyc -= 2; r0 = rd8(r2 + 0);
L_80723E6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80723E8: cyc -= 2; r0 |= r1; NZ(r0);
L_80723EA: cyc -= 2; r1 = 0x39u; NZ(r1);
L_80723EC: cyc -= 2; SUBS(r1, 0u, r1);
L_80723EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80723F0: cyc -= 2; w8(r2 + 0, r0);
L_80723F2: cyc -= 2; w8(r5 + 14, r3);
L_80723F4: cyc -= 2; r2 = 0x3003F80u;
L_80723F6: cyc -= 2; r0 = ldr32(r2 + 48);
L_80723F8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80723FA: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v << 13; NZ(r1); }
L_80723FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80723FE: cyc -= 2; w32(r2 + 48, r0);
L_8072400: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8072402: cyc -= 2; r0 &= r1; NZ(r0);
L_8072404: cyc -= 2; CMP(r0, 0x0u);
L_8072406: cyc -= 2; if (fz) { pc = 0x8072418u; goto out; }
L_8072408: cyc -= 2; r0 = 0x95u; NZ(r0);
L_807240A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807240C: cyc -= 2; w16(r2 + 8, r0);
L_807240E: cyc -= 2; ADDS(r6, r5, 0x0u);
L_8072410: cyc -= 2; ADDS(r6, r6, 0x38u);
L_8072412: cyc -= 2; { pc = 0x8072450u; goto out; }
    pc = 0x8072414u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5872(void)
{
    REGS();
    switch (pc) {
    case 0x8072418u: goto L_8072418;
    case 0x807241Au: goto L_807241A;
    case 0x807241Cu: goto L_807241C;
    case 0x807241Eu: goto L_807241E;
    case 0x8072420u: goto L_8072420;
    case 0x8072422u: goto L_8072422;
    case 0x8072424u: goto L_8072424;
    case 0x8072426u: goto L_8072426;
    case 0x8072428u: goto L_8072428;
    case 0x807242Au: goto L_807242A;
    case 0x807242Cu: goto L_807242C;
    case 0x807242Eu: goto L_807242E;
    case 0x8072430u: goto L_8072430;
    case 0x8072432u: goto L_8072432;
    case 0x8072434u: goto L_8072434;
    case 0x8072436u: goto L_8072436;
    case 0x8072438u: goto L_8072438;
    case 0x807243Au: goto L_807243A;
    case 0x807243Cu: goto L_807243C;
    case 0x807243Eu: goto L_807243E;
    case 0x8072440u: goto L_8072440;
    case 0x8072442u: goto L_8072442;
    case 0x8072444u: goto L_8072444;
    case 0x8072446u: goto L_8072446;
    case 0x8072448u: goto L_8072448;
    case 0x807244Au: goto L_807244A;
    case 0x807244Cu: goto L_807244C;
    case 0x807244Eu: goto L_807244E;
    case 0x8072450u: goto L_8072450;
    case 0x8072452u: goto L_8072452;
    case 0x8072454u: goto L_8072454;
    case 0x8072456u: goto L_8072456;
    case 0x8072458u: goto L_8072458;
    case 0x807245Au: goto L_807245A;
    case 0x807245Cu: goto L_807245C;
    case 0x807245Eu: goto L_807245E;
    case 0x8072460u: goto L_8072460;
    case 0x8072462u: goto L_8072462;
    case 0x8072464u: goto L_8072464;
    case 0x8072466u: goto L_8072466;
    case 0x8072468u: goto L_8072468;
    case 0x807246Au: goto L_807246A;
    case 0x807246Cu: goto L_807246C;
    case 0x807246Eu: goto L_807246E;
    case 0x8072470u: goto L_8072470;
    case 0x8072472u: goto L_8072472;
    case 0x8072474u: goto L_8072474;
    case 0x8072476u: goto L_8072476;
    case 0x8072478u: goto L_8072478;
    case 0x807247Au: goto L_807247A;
    case 0x807247Cu: goto L_807247C;
    case 0x807247Eu: goto L_807247E;
    case 0x8072480u: goto L_8072480;
    case 0x8072482u: goto L_8072482;
    case 0x8072484u: goto L_8072484;
    case 0x8072486u: goto L_8072486;
    case 0x8072488u: goto L_8072488;
    default: goto bad;
    }
L_8072418: cyc -= 2; r0 = 0x61Cu;
L_807241A: cyc -= 2; w16(r2 + 8, r0);
L_807241C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807241E: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8072420: cyc -= 2; r2 = 0x3000BF0u;
L_8072422: cyc -= 2; r1 = ldr16(r2 + 6);
L_8072424: cyc -= 2; SUBS(r0, r0, r1);
L_8072426: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8072428: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_807242A: cyc -= 2; r0 &= r3; NZ(r0);
L_807242C: cyc -= 2; r4 = 0x32u; NZ(r4);
L_807242E: cyc -= 2; r1 = ldrsh(r5 + r4);
L_8072430: cyc -= 2; r2 = ldr16(r2 + 8);
L_8072432: cyc -= 2; SUBS(r1, r1, r2);
L_8072434: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8072436: cyc -= 2; r1 &= r3; NZ(r1);
L_8072438: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807243A: cyc -= 2; r0 |= r1; NZ(r0);
L_807243C: cyc -= 2; ADDS(r4, r5, 0x0u);
L_807243E: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8072440: cyc -= 2; r1 = rd8(r4 + 0);
L_8072442: cyc -= 2; r14 = 0x7FFF446u;
L_8072444: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8072447u; pc = t & ~1u; goto out; }
L_8072446: cyc -= 2; r1 = 0x4020u;
L_8072448: cyc -= 2; ADDS(r6, r4, 0x0u);
L_807244A: cyc -= 2; CMP(r0, r1);
L_807244C: cyc -= 2; if (!fz) goto L_8072450;
L_807244E: cyc -= 2; w8(r5 + 14, r7);
L_8072450: cyc -= 2; r0 = 0x4070u;
L_8072452: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_8072454: cyc -= 2; r1 = ldrsh(r5 + r7);
L_8072456: cyc -= 2; r3 = 0x3000BF0u;
L_8072458: cyc -= 2; r2 = ldr16(r3 + 6);
L_807245A: cyc -= 2; SUBS(r1, r1, r2);
L_807245C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_807245E: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8072460: cyc -= 2; r1 &= r4; NZ(r1);
L_8072462: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8072464: cyc -= 2; r2 = ldrsh(r5 + r7);
L_8072466: cyc -= 2; r3 = ldr16(r3 + 8);
L_8072468: cyc -= 2; SUBS(r2, r2, r3);
L_807246A: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_807246C: cyc -= 2; r2 &= r4; NZ(r2);
L_807246E: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8072470: cyc -= 2; r1 |= r2; NZ(r1);
L_8072472: cyc -= 2; r2 = rd8(r6 + 0);
L_8072474: cyc -= 2; r14 = 0x7FFF478u;
L_8072476: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x8072479u; pc = t & ~1u; goto out; }
L_8072478: cyc -= 2; r14 = 0x807747Cu;
L_807247A: cyc -= 2; { u32 t = r14 + 220; r14 = 0x807247Du; pc = t & ~1u; goto out; }
L_807247C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807247E: cyc -= 2; r14 = 0x8072482u;
L_8072480: cyc -= 2; { u32 t = r14 + 26; r14 = 0x8072483u; pc = t & ~1u; goto out; }
L_8072482: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8072484: cyc -= 2; r14 = 0x80A2488u;
L_8072486: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8072489u; pc = t & ~1u; goto out; }
L_8072488: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807248Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5873(void)
{
    REGS();
    switch (pc) {
    case 0x807249Cu: goto L_807249C;
    case 0x807249Eu: goto L_807249E;
    case 0x80724A0u: goto L_80724A0;
    case 0x80724A2u: goto L_80724A2;
    case 0x80724A4u: goto L_80724A4;
    case 0x80724A6u: goto L_80724A6;
    case 0x80724A8u: goto L_80724A8;
    case 0x80724AAu: goto L_80724AA;
    case 0x80724ACu: goto L_80724AC;
    case 0x80724AEu: goto L_80724AE;
    case 0x80724B0u: goto L_80724B0;
    case 0x80724B2u: goto L_80724B2;
    case 0x80724B4u: goto L_80724B4;
    case 0x80724B6u: goto L_80724B6;
    case 0x80724B8u: goto L_80724B8;
    case 0x80724BAu: goto L_80724BA;
    case 0x80724BCu: goto L_80724BC;
    case 0x80724BEu: goto L_80724BE;
    case 0x80724C0u: goto L_80724C0;
    case 0x80724C2u: goto L_80724C2;
    case 0x80724C4u: goto L_80724C4;
    case 0x80724C6u: goto L_80724C6;
    case 0x80724C8u: goto L_80724C8;
    case 0x80724CAu: goto L_80724CA;
    case 0x80724CCu: goto L_80724CC;
    case 0x80724CEu: goto L_80724CE;
    default: goto bad;
    }
L_807249C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807249E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80724A0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80724A2: cyc -= 2; r1 = rd8(r0 + 0);
L_80724A4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80724A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80724A8: cyc -= 2; CMP(r0, 0x0u);
L_80724AA: cyc -= 2; if (fz) { pc = 0x8072500u; goto out; }
L_80724AC: cyc -= 2; r0 = rd8(r2 + 14);
L_80724AE: cyc -= 2; CMP(r0, 0x1u);
L_80724B0: cyc -= 2; if (!fz) { pc = 0x80724D8u; goto out; }
L_80724B2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80724B4: cyc -= 2; w8(r2 + 13, r0);
L_80724B6: cyc -= 2; r0 = 0x28u; NZ(r0);
L_80724B8: cyc -= 2; w8(r2 + 14, r0);
L_80724BA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80724BC: cyc -= 2; r1 = rd8(r2 + 0);
L_80724BE: cyc -= 2; SUBS(r0, r0, 0x61u);
L_80724C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80724C2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80724C4: cyc -= 2; r0 |= r1; NZ(r0);
L_80724C6: cyc -= 2; w8(r2 + 0, r0);
L_80724C8: cyc -= 2; r1 = 0x3003F80u;
L_80724CA: cyc -= 2; r0 = 0x624u;
L_80724CC: cyc -= 2; w16(r1 + 8, r0);
L_80724CE: cyc -= 2; { pc = 0x8072506u; goto out; }
    pc = 0x80724D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5874(void)
{
    REGS();
    switch (pc) {
    case 0x80724D8u: goto L_80724D8;
    case 0x80724DAu: goto L_80724DA;
    case 0x80724DCu: goto L_80724DC;
    case 0x80724DEu: goto L_80724DE;
    case 0x80724E0u: goto L_80724E0;
    case 0x80724E2u: goto L_80724E2;
    case 0x80724E4u: goto L_80724E4;
    case 0x80724E6u: goto L_80724E6;
    case 0x80724E8u: goto L_80724E8;
    case 0x80724EAu: goto L_80724EA;
    case 0x80724ECu: goto L_80724EC;
    default: goto bad;
    }
L_80724D8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80724DA: cyc -= 2; w8(r2 + 13, r0);
L_80724DC: cyc -= 2; r2 = 0x3003F80u;
L_80724DE: cyc -= 2; r0 = ldr32(r2 + 48);
L_80724E0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80724E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80724E4: cyc -= 2; CMP(r0, 0x0u);
L_80724E6: cyc -= 2; if (fz) { pc = 0x80724F8u; goto out; }
L_80724E8: cyc -= 2; r0 = 0x954u;
L_80724EA: cyc -= 2; w16(r2 + 8, r0);
L_80724EC: cyc -= 2; { pc = 0x8072506u; goto out; }
    pc = 0x80724EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5875(void)
{
    REGS();
    switch (pc) {
    case 0x80724F8u: goto L_80724F8;
    case 0x80724FAu: goto L_80724FA;
    case 0x80724FCu: goto L_80724FC;
    case 0x80724FEu: goto L_80724FE;
    case 0x8072500u: goto L_8072500;
    case 0x8072502u: goto L_8072502;
    case 0x8072504u: goto L_8072504;
    case 0x8072506u: goto L_8072506;
    case 0x8072508u: goto L_8072508;
    case 0x807250Au: goto L_807250A;
    case 0x807250Cu: goto L_807250C;
    case 0x807250Eu: goto L_807250E;
    case 0x8072510u: goto L_8072510;
    case 0x8072512u: goto L_8072512;
    case 0x8072514u: goto L_8072514;
    case 0x8072516u: goto L_8072516;
    case 0x8072518u: goto L_8072518;
    case 0x807251Au: goto L_807251A;
    default: goto bad;
    }
L_80724F8: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_80724FA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80724FC: cyc -= 2; w16(r2 + 8, r0);
L_80724FE: cyc -= 2; goto L_8072506;
L_8072500: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8072502: cyc -= 2; r14 = 0x8003506u;
L_8072504: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x8072507u; pc = t & ~1u; goto out; }
L_8072506: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8072508: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807250A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807250C: cyc -= 2; r5 = 0x3003F80u;
L_807250E: cyc -= 2; r3 = rd8(r5 + 13);
L_8072510: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_8072512: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8072514: cyc -= 2; CMP(r0, 0xFFu);
L_8072516: cyc -= 2; if (!fz) { pc = 0x8072520u; goto out; }
L_8072518: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807251A: cyc -= 2; { pc = 0x8072592u; goto out; }
    pc = 0x807251Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5876(void)
{
    REGS();
    switch (pc) {
    case 0x8072520u: goto L_8072520;
    case 0x8072522u: goto L_8072522;
    case 0x8072524u: goto L_8072524;
    case 0x8072526u: goto L_8072526;
    case 0x8072528u: goto L_8072528;
    case 0x807252Au: goto L_807252A;
    case 0x807252Cu: goto L_807252C;
    case 0x807252Eu: goto L_807252E;
    case 0x8072530u: goto L_8072530;
    case 0x8072532u: goto L_8072532;
    case 0x8072534u: goto L_8072534;
    case 0x8072536u: goto L_8072536;
    case 0x8072538u: goto L_8072538;
    case 0x807253Au: goto L_807253A;
    case 0x807253Cu: goto L_807253C;
    case 0x807253Eu: goto L_807253E;
    case 0x8072540u: goto L_8072540;
    case 0x8072542u: goto L_8072542;
    case 0x8072544u: goto L_8072544;
    case 0x8072546u: goto L_8072546;
    case 0x8072548u: goto L_8072548;
    case 0x807254Au: goto L_807254A;
    case 0x807254Cu: goto L_807254C;
    case 0x807254Eu: goto L_807254E;
    case 0x8072550u: goto L_8072550;
    case 0x8072552u: goto L_8072552;
    case 0x8072554u: goto L_8072554;
    case 0x8072556u: goto L_8072556;
    case 0x8072558u: goto L_8072558;
    case 0x807255Au: goto L_807255A;
    case 0x807255Cu: goto L_807255C;
    case 0x807255Eu: goto L_807255E;
    case 0x8072560u: goto L_8072560;
    case 0x8072562u: goto L_8072562;
    case 0x8072564u: goto L_8072564;
    case 0x8072566u: goto L_8072566;
    case 0x8072568u: goto L_8072568;
    case 0x807256Au: goto L_807256A;
    case 0x807256Cu: goto L_807256C;
    case 0x807256Eu: goto L_807256E;
    case 0x8072570u: goto L_8072570;
    case 0x8072572u: goto L_8072572;
    case 0x8072574u: goto L_8072574;
    case 0x8072576u: goto L_8072576;
    case 0x8072578u: goto L_8072578;
    case 0x807257Au: goto L_807257A;
    case 0x807257Cu: goto L_807257C;
    case 0x807257Eu: goto L_807257E;
    case 0x8072580u: goto L_8072580;
    case 0x8072582u: goto L_8072582;
    case 0x8072584u: goto L_8072584;
    case 0x8072586u: goto L_8072586;
    default: goto bad;
    }
L_8072520: cyc -= 2; r1 = rd8(r4 + 15);
L_8072522: cyc -= 2; CMP(r1, 0x7u);
L_8072524: cyc -= 2; if (!fc || fz) { pc = 0x807258Cu; goto out; }
L_8072526: cyc -= 2; r1 = rd8(r4 + 16);
L_8072528: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807252A: cyc -= 2; r0 |= r1; NZ(r0);
L_807252C: cyc -= 2; w8(r4 + 16, r0);
L_807252E: cyc -= 2; w8(r4 + 21, r3);
L_8072530: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_8072532: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8072534: cyc -= 2; w32(r4 + 32, r0);
L_8072536: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8072538: cyc -= 2; w16(r4 + 36, r0);
L_807253A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807253C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_807253E: cyc -= 2; r1 = rd8(r2 + 0);
L_8072540: cyc -= 2; SUBS(r0, r0, 0x80u);
L_8072542: cyc -= 2; r0 &= r1; NZ(r0);
L_8072544: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8072546: cyc -= 2; r0 |= r1; NZ(r0);
L_8072548: cyc -= 2; r1 = 0x39u; NZ(r1);
L_807254A: cyc -= 2; SUBS(r1, 0u, r1);
L_807254C: cyc -= 2; r0 &= r1; NZ(r0);
L_807254E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8072550: cyc -= 2; r0 |= r1; NZ(r0);
L_8072552: cyc -= 2; w8(r2 + 0, r0);
L_8072554: cyc -= 2; r0 = 0x41u; NZ(r0);
L_8072556: cyc -= 2; w8(r5 + 2, r0);
L_8072558: cyc -= 2; r14 = 0x807855Cu;
L_807255A: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x807255Du; pc = t & ~1u; goto out; }
L_807255C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_807255E: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8072560: cyc -= 2; r2 = 0x3000BF0u;
L_8072562: cyc -= 2; r1 = ldr16(r2 + 6);
L_8072564: cyc -= 2; SUBS(r0, r0, r1);
L_8072566: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8072568: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_807256A: cyc -= 2; r0 &= r3; NZ(r0);
L_807256C: cyc -= 2; r5 = 0x32u; NZ(r5);
L_807256E: cyc -= 2; r1 = ldrsh(r4 + r5);
L_8072570: cyc -= 2; r2 = ldr16(r2 + 8);
L_8072572: cyc -= 2; SUBS(r1, r1, r2);
L_8072574: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8072576: cyc -= 2; r1 &= r3; NZ(r1);
L_8072578: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807257A: cyc -= 2; r0 |= r1; NZ(r0);
L_807257C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807257E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8072580: cyc -= 2; r1 = rd8(r1 + 0);
L_8072582: cyc -= 2; r14 = 0x807A586u;
L_8072584: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x8072587u; pc = t & ~1u; goto out; }
L_8072586: cyc -= 2; { pc = 0x8072594u; goto out; }
    pc = 0x8072588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5877(void)
{
    REGS();
    switch (pc) {
    case 0x807258Cu: goto L_807258C;
    case 0x807258Eu: goto L_807258E;
    case 0x8072590u: goto L_8072590;
    case 0x8072592u: goto L_8072592;
    case 0x8072594u: goto L_8072594;
    default: goto bad;
    }
L_807258C: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
L_807258E: cyc -= 2; w8(r4 + 20, r0);
L_8072590: cyc -= 2; ADDS(r0, r1, 0x1u);
L_8072592: cyc -= 2; w8(r4 + 15, r0);
L_8072594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5878(void)
{
    REGS();
    switch (pc) {
    case 0x8072598u: goto L_8072598;
    case 0x807259Au: goto L_807259A;
    case 0x807259Cu: goto L_807259C;
    case 0x807259Eu: goto L_807259E;
    case 0x80725A0u: goto L_80725A0;
    case 0x80725A2u: goto L_80725A2;
    case 0x80725A4u: goto L_80725A4;
    case 0x80725A6u: goto L_80725A6;
    case 0x80725A8u: goto L_80725A8;
    case 0x80725AAu: goto L_80725AA;
    case 0x80725ACu: goto L_80725AC;
    case 0x80725AEu: goto L_80725AE;
    case 0x80725B0u: goto L_80725B0;
    case 0x80725B2u: goto L_80725B2;
    case 0x80725B4u: goto L_80725B4;
    case 0x80725B6u: goto L_80725B6;
    case 0x80725B8u: goto L_80725B8;
    case 0x80725BAu: goto L_80725BA;
    case 0x80725BCu: goto L_80725BC;
    case 0x80725BEu: goto L_80725BE;
    case 0x80725C0u: goto L_80725C0;
    case 0x80725C2u: goto L_80725C2;
    case 0x80725C4u: goto L_80725C4;
    case 0x80725C6u: goto L_80725C6;
    case 0x80725C8u: goto L_80725C8;
    case 0x80725CAu: goto L_80725CA;
    case 0x80725CCu: goto L_80725CC;
    case 0x80725CEu: goto L_80725CE;
    case 0x80725D0u: goto L_80725D0;
    case 0x80725D2u: goto L_80725D2;
    case 0x80725D4u: goto L_80725D4;
    case 0x80725D6u: goto L_80725D6;
    case 0x80725D8u: goto L_80725D8;
    case 0x80725DAu: goto L_80725DA;
    case 0x80725DCu: goto L_80725DC;
    case 0x80725DEu: goto L_80725DE;
    case 0x80725E0u: goto L_80725E0;
    case 0x80725E2u: goto L_80725E2;
    case 0x80725E4u: goto L_80725E4;
    case 0x80725E6u: goto L_80725E6;
    case 0x80725E8u: goto L_80725E8;
    case 0x80725EAu: goto L_80725EA;
    case 0x80725ECu: goto L_80725EC;
    case 0x80725EEu: goto L_80725EE;
    case 0x80725F0u: goto L_80725F0;
    case 0x80725F2u: goto L_80725F2;
    case 0x80725F4u: goto L_80725F4;
    case 0x80725F6u: goto L_80725F6;
    case 0x80725F8u: goto L_80725F8;
    case 0x80725FAu: goto L_80725FA;
    case 0x80725FCu: goto L_80725FC;
    case 0x80725FEu: goto L_80725FE;
    case 0x8072600u: goto L_8072600;
    case 0x8072602u: goto L_8072602;
    case 0x8072604u: goto L_8072604;
    case 0x8072606u: goto L_8072606;
    case 0x8072608u: goto L_8072608;
    case 0x807260Au: goto L_807260A;
    case 0x807260Cu: goto L_807260C;
    case 0x807260Eu: goto L_807260E;
    case 0x8072610u: goto L_8072610;
    case 0x8072612u: goto L_8072612;
    case 0x8072614u: goto L_8072614;
    case 0x8072616u: goto L_8072616;
    case 0x8072618u: goto L_8072618;
    case 0x807261Au: goto L_807261A;
    case 0x807261Cu: goto L_807261C;
    case 0x807261Eu: goto L_807261E;
    case 0x8072620u: goto L_8072620;
    case 0x8072622u: goto L_8072622;
    case 0x8072624u: goto L_8072624;
    case 0x8072626u: goto L_8072626;
    case 0x8072628u: goto L_8072628;
    case 0x807262Au: goto L_807262A;
    case 0x807262Cu: goto L_807262C;
    case 0x807262Eu: goto L_807262E;
    case 0x8072630u: goto L_8072630;
    case 0x8072632u: goto L_8072632;
    case 0x8072634u: goto L_8072634;
    case 0x8072636u: goto L_8072636;
    case 0x8072638u: goto L_8072638;
    case 0x807263Au: goto L_807263A;
    case 0x807263Cu: goto L_807263C;
    default: goto bad;
    }
L_8072598: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807259A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807259C: cyc -= 2; r0 = rd8(r5 + 14);
L_807259E: cyc -= 2; r1 = 0x28u; NZ(r1);
L_80725A0: cyc -= 2; SUBS(r1, r1, r0);
L_80725A2: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80725A4: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80725A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80725A8: cyc -= 2; r14 = 0x80035ACu;
L_80725AA: cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80725ADu; pc = t & ~1u; goto out; }
L_80725AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80725AE: cyc -= 2; r14 = 0x806E5B2u;
L_80725B0: cyc -= 2; { u32 t = r14 + 3542; r14 = 0x80725B3u; pc = t & ~1u; goto out; }
L_80725B2: cyc -= 2; r0 = rd8(r5 + 14);
L_80725B4: cyc -= 2; CMP(r0, 0x0u);
L_80725B6: cyc -= 2; if (fz) goto L_80725BE;
L_80725B8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80725BA: cyc -= 2; w8(r5 + 14, r0);
L_80725BC: cyc -= 2; { pc = 0x807267Cu; goto out; }
L_80725BE: cyc -= 2; r0 = 0x4021u;
L_80725C0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80725C2: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80725C4: cyc -= 2; r3 = 0x3000BF0u;
L_80725C6: cyc -= 2; r2 = ldr16(r3 + 6);
L_80725C8: cyc -= 2; SUBS(r1, r1, r2);
L_80725CA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80725CC: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80725CE: cyc -= 2; r1 &= r4; NZ(r1);
L_80725D0: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80725D2: cyc -= 2; r2 = ldrsh(r5 + r6);
L_80725D4: cyc -= 2; r3 = ldr16(r3 + 8);
L_80725D6: cyc -= 2; SUBS(r2, r2, r3);
L_80725D8: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80725DA: cyc -= 2; r2 &= r4; NZ(r2);
L_80725DC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80725DE: cyc -= 2; r1 |= r2; NZ(r1);
L_80725E0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80725E2: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80725E4: cyc -= 2; r2 = rd8(r2 + 0);
L_80725E6: cyc -= 2; r14 = 0x7FFF5EAu;
L_80725E8: cyc -= 2; { u32 t = r14 + 3004; r14 = 0x80725EBu; pc = t & ~1u; goto out; }
L_80725EA: cyc -= 2; r0 = rd8(r5 + 20);
L_80725EC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80725EE: cyc -= 2; w8(r5 + 21, r0);
L_80725F0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80725F2: cyc -= 2; r14 = 0x80795F6u;
L_80725F4: cyc -= 2; { u32 t = r14 + 1838; r14 = 0x80725F7u; pc = t & ~1u; goto out; }
L_80725F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80725F8: cyc -= 2; CMP(r4, 0x0u);
L_80725FA: cyc -= 2; if (!fz) { pc = 0x807264Cu; goto out; }
L_80725FC: cyc -= 2; r0 = rd8(r5 + 16);
L_80725FE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072600: cyc -= 2; r0 |= r1; NZ(r0);
L_8072602: cyc -= 2; w8(r5 + 16, r0);
L_8072604: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8072606: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8072608: cyc -= 2; r1 = rd8(r2 + 0);
L_807260A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807260C: cyc -= 2; SUBS(r0, 0u, r0);
L_807260E: cyc -= 2; r0 &= r1; NZ(r0);
L_8072610: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8072612: cyc -= 2; r0 |= r1; NZ(r0);
L_8072614: cyc -= 2; w8(r2 + 0, r0);
L_8072616: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8072618: cyc -= 2; w16(r5 + 36, r0);
L_807261A: cyc -= 2; r0 = 0xE4u; NZ(r0);
L_807261C: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_807261E: cyc -= 2; w32(r5 + 32, r0);
L_8072620: cyc -= 2; r0 = ldr32(r5 + 52);
L_8072622: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8072624: cyc -= 2; w32(r5 + 52, r0);
L_8072626: cyc -= 2; r1 = 0x3003F80u;
L_8072628: cyc -= 2; r0 = 0x41u; NZ(r0);
L_807262A: cyc -= 2; w8(r1 + 2, r0);
L_807262C: cyc -= 2; r2 = 0xCu; NZ(r2);
L_807262E: cyc -= 2; SUBS(r2, 0u, r2);
L_8072630: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072632: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8072634: cyc -= 2; r14 = 0x806E638u;
L_8072636: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x8072639u; pc = t & ~1u; goto out; }
L_8072638: cyc -= 2; r14 = 0x807863Cu;
L_807263A: cyc -= 2; { u32 t = r14 + 1548; r14 = 0x807263Du; pc = t & ~1u; goto out; }
L_807263C: cyc -= 2; { pc = 0x807267Cu; goto out; }
    pc = 0x807263Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5879(void)
{
    REGS();
    switch (pc) {
    case 0x807264Cu: goto L_807264C;
    case 0x807264Eu: goto L_807264E;
    case 0x8072650u: goto L_8072650;
    case 0x8072652u: goto L_8072652;
    case 0x8072654u: goto L_8072654;
    case 0x8072656u: goto L_8072656;
    case 0x8072658u: goto L_8072658;
    case 0x807265Au: goto L_807265A;
    case 0x807265Cu: goto L_807265C;
    case 0x807265Eu: goto L_807265E;
    case 0x8072660u: goto L_8072660;
    case 0x8072662u: goto L_8072662;
    case 0x8072664u: goto L_8072664;
    case 0x8072666u: goto L_8072666;
    case 0x8072668u: goto L_8072668;
    case 0x807266Au: goto L_807266A;
    case 0x807266Cu: goto L_807266C;
    case 0x807266Eu: goto L_807266E;
    case 0x8072670u: goto L_8072670;
    case 0x8072672u: goto L_8072672;
    case 0x8072674u: goto L_8072674;
    case 0x8072676u: goto L_8072676;
    case 0x8072678u: goto L_8072678;
    case 0x807267Au: goto L_807267A;
    case 0x807267Cu: goto L_807267C;
    default: goto bad;
    }
L_807264C: cyc -= 2; r14 = 0x8051650u;
L_807264E: cyc -= 2; { u32 t = r14 + 3064; r14 = 0x8072651u; pc = t & ~1u; goto out; }
L_8072650: cyc -= 2; CMP(r0, 0x0u);
L_8072652: cyc -= 2; if (!fz) goto L_807265A;
L_8072654: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072656: cyc -= 2; r14 = 0x800365Au;
L_8072658: cyc -= 2; { u32 t = r14 + 3968; r14 = 0x807265Bu; pc = t & ~1u; goto out; }
L_807265A: cyc -= 2; r0 = rd8(r5 + 13);
L_807265C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807265E: cyc -= 2; w8(r5 + 13, r0);
L_8072660: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_8072662: cyc -= 2; SUBS(r4, r4, 0x4u);
L_8072664: cyc -= 2; { u32 v = r4; fc = (v >> 20) & 1; r4 = v << 12; NZ(r4); }
L_8072666: cyc -= 2; w32(r5 + 32, r4);
L_8072668: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807266A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807266C: cyc -= 2; w16(r5 + 36, r0);
L_807266E: cyc -= 2; r1 = 0x3003F80u;
L_8072670: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8072672: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8072674: cyc -= 2; w16(r1 + 8, r0);
L_8072676: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8072678: cyc -= 2; r14 = 0x80A267Cu;
L_807267A: cyc -= 2; { u32 t = r14 + 1028; r14 = 0x807267Du; pc = t & ~1u; goto out; }
L_807267C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807267Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5880(void)
{
    REGS();
    switch (pc) {
    case 0x8072684u: goto L_8072684;
    case 0x8072686u: goto L_8072686;
    case 0x8072688u: goto L_8072688;
    case 0x807268Au: goto L_807268A;
    case 0x807268Cu: goto L_807268C;
    case 0x807268Eu: goto L_807268E;
    case 0x8072690u: goto L_8072690;
    case 0x8072692u: goto L_8072692;
    case 0x8072694u: goto L_8072694;
    case 0x8072696u: goto L_8072696;
    case 0x8072698u: goto L_8072698;
    case 0x807269Au: goto L_807269A;
    case 0x807269Cu: goto L_807269C;
    case 0x807269Eu: goto L_807269E;
    case 0x80726A0u: goto L_80726A0;
    case 0x80726A2u: goto L_80726A2;
    case 0x80726A4u: goto L_80726A4;
    case 0x80726A6u: goto L_80726A6;
    case 0x80726A8u: goto L_80726A8;
    case 0x80726AAu: goto L_80726AA;
    case 0x80726ACu: goto L_80726AC;
    case 0x80726AEu: goto L_80726AE;
    case 0x80726B0u: goto L_80726B0;
    case 0x80726B2u: goto L_80726B2;
    case 0x80726B4u: goto L_80726B4;
    case 0x80726B6u: goto L_80726B6;
    case 0x80726B8u: goto L_80726B8;
    case 0x80726BAu: goto L_80726BA;
    case 0x80726BCu: goto L_80726BC;
    case 0x80726BEu: goto L_80726BE;
    case 0x80726C0u: goto L_80726C0;
    case 0x80726C2u: goto L_80726C2;
    case 0x80726C4u: goto L_80726C4;
    case 0x80726C6u: goto L_80726C6;
    case 0x80726C8u: goto L_80726C8;
    case 0x80726CAu: goto L_80726CA;
    default: goto bad;
    }
L_8072684: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072686: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072688: cyc -= 2; r14 = 0x800368Cu;
L_807268A: cyc -= 2; { u32 t = r14 + 3268; r14 = 0x807268Du; pc = t & ~1u; goto out; }
L_807268C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807268E: cyc -= 2; r14 = 0x806E692u;
L_8072690: cyc -= 2; { u32 t = r14 + 2634; r14 = 0x8072693u; pc = t & ~1u; goto out; }
L_8072692: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072694: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8072696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072698: cyc -= 2; r14 = 0x800369Cu;
L_807269A: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x807269Du; pc = t & ~1u; goto out; }
L_807269C: cyc -= 2; CMP(r0, 0x0u);
L_807269E: cyc -= 2; if (!fz) { pc = 0x80726D4u; goto out; }
L_80726A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80726A2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80726A4: cyc -= 2; r14 = 0x80086A8u;
L_80726A6: cyc -= 2; { u32 t = r14 + 384; r14 = 0x80726A9u; pc = t & ~1u; goto out; }
L_80726A8: cyc -= 2; r4 = 0x3003F80u;
L_80726AA: cyc -= 2; r0 = rd8(r4 + 20);
L_80726AC: cyc -= 2; CMP(r0, 0x0u);
L_80726AE: cyc -= 2; if (fz) { pc = 0x80726D0u; goto out; }
L_80726B0: cyc -= 2; r14 = 0x80086B4u;
L_80726B2: cyc -= 2; { u32 t = r14 + 1286; r14 = 0x80726B5u; pc = t & ~1u; goto out; }
L_80726B4: cyc -= 2; CMP(r0, 0x0u);
L_80726B6: cyc -= 2; if (fz) { pc = 0x80726D4u; goto out; }
L_80726B8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80726BA: cyc -= 2; w8(r4 + 17, r0);
L_80726BC: cyc -= 2; r0 = ldr32(r4 + 48);
L_80726BE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80726C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80726C2: cyc -= 2; CMP(r0, 0x0u);
L_80726C4: cyc -= 2; if (!fz) { pc = 0x80726D4u; goto out; }
L_80726C6: cyc -= 2; r14 = 0x80786CAu;
L_80726C8: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x80726CBu; pc = t & ~1u; goto out; }
L_80726CA: cyc -= 2; { pc = 0x80726D4u; goto out; }
    pc = 0x80726CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5881(void)
{
    REGS();
    switch (pc) {
    case 0x80726D0u: goto L_80726D0;
    case 0x80726D2u: goto L_80726D2;
    case 0x80726D4u: goto L_80726D4;
    default: goto bad;
    }
L_80726D0: cyc -= 2; r14 = 0x80786D4u;
L_80726D2: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80726D5u; pc = t & ~1u; goto out; }
L_80726D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80726D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5882(void)
{
    REGS();
    switch (pc) {
    case 0x80726D8u: goto L_80726D8;
    case 0x80726DAu: goto L_80726DA;
    case 0x80726DCu: goto L_80726DC;
    case 0x80726DEu: goto L_80726DE;
    case 0x80726E0u: goto L_80726E0;
    case 0x80726E2u: goto L_80726E2;
    case 0x80726E4u: goto L_80726E4;
    case 0x80726E6u: goto L_80726E6;
    case 0x80726E8u: goto L_80726E8;
    case 0x80726EAu: goto L_80726EA;
    case 0x80726ECu: goto L_80726EC;
    case 0x80726EEu: goto L_80726EE;
    case 0x80726F0u: goto L_80726F0;
    default: goto bad;
    }
L_80726D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80726DA: cyc -= 2; r1 = 0x3003F80u;
L_80726DC: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_80726DE: cyc -= 2; r2 = 0x11u; NZ(r2);
L_80726E0: cyc -= 2; w8(r1 + 0, r2);
L_80726E2: cyc -= 2; r2 = 0x811B2F4u;
L_80726E4: cyc -= 2; r1 = rd8(r0 + 13);
L_80726E6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80726E8: cyc -= 2; ADDS(r1, r1, r2);
L_80726EA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80726EC: cyc -= 2; r14 = 0x80006F0u;
L_80726EE: cyc -= 2; { u32 t = r14 + 2124; r14 = 0x80726F1u; pc = t & ~1u; goto out; }
L_80726F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80726F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5883(void)
{
    REGS();
    switch (pc) {
    case 0x80726FCu: goto L_80726FC;
    case 0x80726FEu: goto L_80726FE;
    case 0x8072700u: goto L_8072700;
    case 0x8072702u: goto L_8072702;
    case 0x8072704u: goto L_8072704;
    case 0x8072706u: goto L_8072706;
    case 0x8072708u: goto L_8072708;
    case 0x807270Au: goto L_807270A;
    case 0x807270Cu: goto L_807270C;
    case 0x807270Eu: goto L_807270E;
    case 0x8072710u: goto L_8072710;
    case 0x8072712u: goto L_8072712;
    case 0x8072714u: goto L_8072714;
    case 0x8072716u: goto L_8072716;
    case 0x8072718u: goto L_8072718;
    case 0x807271Au: goto L_807271A;
    case 0x807271Cu: goto L_807271C;
    case 0x807271Eu: goto L_807271E;
    case 0x8072720u: goto L_8072720;
    case 0x8072722u: goto L_8072722;
    case 0x8072724u: goto L_8072724;
    case 0x8072726u: goto L_8072726;
    case 0x8072728u: goto L_8072728;
    case 0x807272Au: goto L_807272A;
    case 0x807272Cu: goto L_807272C;
    default: goto bad;
    }
L_80726FC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80726FE: cyc -= 2; w8(r0 + 13, r1);
L_8072700: cyc -= 2; r2 = rd8(r0 + 16);
L_8072702: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8072704: cyc -= 2; r1 &= r2; NZ(r1);
L_8072706: cyc -= 2; w8(r0 + 16, r1);
L_8072708: cyc -= 2; r3 = 0x3003F80u;
L_807270A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807270C: cyc -= 2; ADDS(r1, r1, 0x3Au);
L_807270E: cyc -= 2; r1 = rd8(r1 + 0);
L_8072710: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_8072712: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8072714: cyc -= 2; w8(r0 + 15, r1);
L_8072716: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8072718: cyc -= 2; ADDS(r1, r1, 0x39u);
L_807271A: cyc -= 2; r1 = rd8(r1 + 0);
L_807271C: cyc -= 2; w8(r0 + 21, r1);
L_807271E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8072720: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072722: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8072724: cyc -= 2; w16(r0 + 36, r1);
L_8072726: cyc -= 2; r0 = 0x524u;
L_8072728: cyc -= 2; w16(r3 + 8, r0);
L_807272A: cyc -= 2; w8(r3 + 5, r2);
L_807272C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807272Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5884(void)
{
    REGS();
    switch (pc) {
    case 0x8072738u: goto L_8072738;
    case 0x807273Au: goto L_807273A;
    case 0x807273Cu: goto L_807273C;
    case 0x807273Eu: goto L_807273E;
    case 0x8072740u: goto L_8072740;
    case 0x8072742u: goto L_8072742;
    case 0x8072744u: goto L_8072744;
    case 0x8072746u: goto L_8072746;
    case 0x8072748u: goto L_8072748;
    case 0x807274Au: goto L_807274A;
    case 0x807274Cu: goto L_807274C;
    case 0x807274Eu: goto L_807274E;
    case 0x8072750u: goto L_8072750;
    case 0x8072752u: goto L_8072752;
    case 0x8072754u: goto L_8072754;
    case 0x8072756u: goto L_8072756;
    case 0x8072758u: goto L_8072758;
    case 0x807275Au: goto L_807275A;
    case 0x807275Cu: goto L_807275C;
    case 0x807275Eu: goto L_807275E;
    case 0x8072760u: goto L_8072760;
    case 0x8072762u: goto L_8072762;
    case 0x8072764u: goto L_8072764;
    case 0x8072766u: goto L_8072766;
    case 0x8072768u: goto L_8072768;
    case 0x807276Au: goto L_807276A;
    case 0x807276Cu: goto L_807276C;
    case 0x807276Eu: goto L_807276E;
    case 0x8072770u: goto L_8072770;
    case 0x8072772u: goto L_8072772;
    case 0x8072774u: goto L_8072774;
    case 0x8072776u: goto L_8072776;
    case 0x8072778u: goto L_8072778;
    case 0x807277Au: goto L_807277A;
    case 0x807277Cu: goto L_807277C;
    case 0x807277Eu: goto L_807277E;
    case 0x8072780u: goto L_8072780;
    case 0x8072782u: goto L_8072782;
    case 0x8072784u: goto L_8072784;
    case 0x8072786u: goto L_8072786;
    case 0x8072788u: goto L_8072788;
    case 0x807278Au: goto L_807278A;
    default: goto bad;
    }
L_8072738: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807273A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807273C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807273E: cyc -= 2; r14 = 0x8003742u;
L_8072740: cyc -= 2; { u32 t = r14 + 3088; r14 = 0x8072743u; pc = t & ~1u; goto out; }
L_8072742: cyc -= 2; r0 = rd8(r4 + 15);
L_8072744: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8072746: cyc -= 2; w8(r4 + 15, r0);
L_8072748: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807274A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807274C: cyc -= 2; CMP(r0, 0xFFu);
L_807274E: cyc -= 2; if (fz) goto L_8072758;
L_8072750: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072752: cyc -= 2; r14 = 0x806E756u;
L_8072754: cyc -= 2; { u32 t = r14 + 2438; r14 = 0x8072757u; pc = t & ~1u; goto out; }
L_8072756: cyc -= 2; goto L_807278A;
L_8072758: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807275A: cyc -= 2; w8(r4 + 13, r0);
L_807275C: cyc -= 2; r2 = 0x3003F80u;
L_807275E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8072760: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8072762: cyc -= 2; r0 = rd8(r1 + 0);
L_8072764: cyc -= 2; CMP(r0, 0x7u);
L_8072766: cyc -= 2; if (fc && !fz) goto L_807276C;
L_8072768: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807276A: cyc -= 2; w8(r1 + 0, r0);
L_807276C: cyc -= 2; r0 = rd8(r1 + 0);
L_807276E: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_8072770: cyc -= 2; w32(r4 + 32, r0);
L_8072772: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8072774: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8072776: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072778: cyc -= 2; w16(r4 + 36, r0);
L_807277A: cyc -= 2; r0 = 0x81u; NZ(r0);
L_807277C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807277E: cyc -= 2; w16(r2 + 8, r0);
L_8072780: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8072782: cyc -= 2; w8(r4 + 14, r0);
L_8072784: cyc -= 2; w8(r4 + 15, r1);
L_8072786: cyc -= 2; r14 = 0x807678Au;
L_8072788: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x807278Bu; pc = t & ~1u; goto out; }
L_807278A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807278Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5885(void)
{
    REGS();
    switch (pc) {
    case 0x8072790u: goto L_8072790;
    case 0x8072792u: goto L_8072792;
    case 0x8072794u: goto L_8072794;
    case 0x8072796u: goto L_8072796;
    case 0x8072798u: goto L_8072798;
    case 0x807279Au: goto L_807279A;
    case 0x807279Cu: goto L_807279C;
    case 0x807279Eu: goto L_807279E;
    case 0x80727A0u: goto L_80727A0;
    case 0x80727A2u: goto L_80727A2;
    case 0x80727A4u: goto L_80727A4;
    case 0x80727A6u: goto L_80727A6;
    case 0x80727A8u: goto L_80727A8;
    case 0x80727AAu: goto L_80727AA;
    case 0x80727ACu: goto L_80727AC;
    case 0x80727AEu: goto L_80727AE;
    case 0x80727B0u: goto L_80727B0;
    case 0x80727B2u: goto L_80727B2;
    case 0x80727B4u: goto L_80727B4;
    case 0x80727B6u: goto L_80727B6;
    case 0x80727B8u: goto L_80727B8;
    case 0x80727BAu: goto L_80727BA;
    case 0x80727BCu: goto L_80727BC;
    case 0x80727BEu: goto L_80727BE;
    case 0x80727C0u: goto L_80727C0;
    case 0x80727C2u: goto L_80727C2;
    case 0x80727C4u: goto L_80727C4;
    case 0x80727C6u: goto L_80727C6;
    case 0x80727C8u: goto L_80727C8;
    case 0x80727CAu: goto L_80727CA;
    case 0x80727CCu: goto L_80727CC;
    case 0x80727CEu: goto L_80727CE;
    case 0x80727D0u: goto L_80727D0;
    case 0x80727D2u: goto L_80727D2;
    case 0x80727D4u: goto L_80727D4;
    case 0x80727D6u: goto L_80727D6;
    case 0x80727D8u: goto L_80727D8;
    case 0x80727DAu: goto L_80727DA;
    case 0x80727DCu: goto L_80727DC;
    case 0x80727DEu: goto L_80727DE;
    case 0x80727E0u: goto L_80727E0;
    case 0x80727E2u: goto L_80727E2;
    case 0x80727E4u: goto L_80727E4;
    case 0x80727E6u: goto L_80727E6;
    case 0x80727E8u: goto L_80727E8;
    case 0x80727EAu: goto L_80727EA;
    case 0x80727ECu: goto L_80727EC;
    case 0x80727EEu: goto L_80727EE;
    case 0x80727F0u: goto L_80727F0;
    case 0x80727F2u: goto L_80727F2;
    case 0x80727F4u: goto L_80727F4;
    case 0x80727F6u: goto L_80727F6;
    case 0x80727F8u: goto L_80727F8;
    case 0x80727FAu: goto L_80727FA;
    case 0x80727FCu: goto L_80727FC;
    case 0x80727FEu: goto L_80727FE;
    case 0x8072800u: goto L_8072800;
    default: goto bad;
    }
L_8072790: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8072792: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072794: cyc -= 2; r14 = 0x8003798u;
L_8072796: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x8072799u; pc = t & ~1u; goto out; }
L_8072798: cyc -= 2; r2 = 0xCu; NZ(r2);
L_807279A: cyc -= 2; SUBS(r2, 0u, r2);
L_807279C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807279E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80727A0: cyc -= 2; r14 = 0x806E7A4u;
L_80727A2: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x80727A5u; pc = t & ~1u; goto out; }
L_80727A4: cyc -= 2; r0 = rd8(r4 + 14);
L_80727A6: cyc -= 2; CMP(r0, 0x0u);
L_80727A8: cyc -= 2; if (fz) goto L_80727B6;
L_80727AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80727AC: cyc -= 2; r14 = 0x806E7B0u;
L_80727AE: cyc -= 2; { u32 t = r14 + 2348; r14 = 0x80727B1u; pc = t & ~1u; goto out; }
L_80727B0: cyc -= 2; r0 = rd8(r4 + 14);
L_80727B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80727B4: cyc -= 2; { pc = 0x80728BCu; goto out; }
L_80727B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80727B8: cyc -= 2; r14 = 0x806E7BCu;
L_80727BA: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x80727BDu; pc = t & ~1u; goto out; }
L_80727BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80727BE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80727C0: cyc -= 2; r1 = rd8(r1 + 0);
L_80727C2: cyc -= 2; r14 = 0x7FFF7C6u;
L_80727C4: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80727C7u; pc = t & ~1u; goto out; }
L_80727C6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80727C8: cyc -= 2; r5 = rd8(r4 + 15);
L_80727CA: cyc -= 2; CMP(r5, 0x1u);
L_80727CC: cyc -= 2; if (fz) { pc = 0x807280Cu; goto out; }
L_80727CE: cyc -= 2; CMP(r5, 0x1u);
L_80727D0: cyc -= 2; if (!fz && fn == fv) goto L_80727D8;
L_80727D2: cyc -= 2; CMP(r5, 0x0u);
L_80727D4: cyc -= 2; if (fz) goto L_80727E2;
L_80727D6: cyc -= 2; { pc = 0x80728A8u; goto out; }
L_80727D8: cyc -= 2; CMP(r5, 0x2u);
L_80727DA: cyc -= 2; if (fz) { pc = 0x8072836u; goto out; }
L_80727DC: cyc -= 2; CMP(r5, 0x3u);
L_80727DE: cyc -= 2; if (fz) { pc = 0x807286Cu; goto out; }
L_80727E0: cyc -= 2; { pc = 0x80728A8u; goto out; }
L_80727E2: cyc -= 2; r1 = 0x811B31Cu;
L_80727E4: cyc -= 2; r0 = 0x3001160u;
L_80727E6: cyc -= 2; r0 = rd8(r0 + 20);
L_80727E8: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80727EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80727EC: cyc -= 2; ADDS(r0, r0, r1);
L_80727EE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80727F0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80727F2: cyc -= 2; r14 = 0x80077F6u;
L_80727F4: cyc -= 2; { u32 t = r14 + 1656; r14 = 0x80727F7u; pc = t & ~1u; goto out; }
L_80727F6: cyc -= 2; CMP(r0, 0x0u);
L_80727F8: cyc -= 2; if (fz) { pc = 0x80728A8u; goto out; }
L_80727FA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80727FC: cyc -= 2; w8(r4 + 14, r0);
L_80727FE: cyc -= 2; w8(r4 + 15, r0);
L_8072800: cyc -= 2; { pc = 0x80728A8u; goto out; }
    pc = 0x8072802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5886(void)
{
    REGS();
    switch (pc) {
    case 0x807280Cu: goto L_807280C;
    case 0x807280Eu: goto L_807280E;
    case 0x8072810u: goto L_8072810;
    case 0x8072812u: goto L_8072812;
    case 0x8072814u: goto L_8072814;
    case 0x8072816u: goto L_8072816;
    case 0x8072818u: goto L_8072818;
    case 0x807281Au: goto L_807281A;
    case 0x807281Cu: goto L_807281C;
    case 0x807281Eu: goto L_807281E;
    case 0x8072820u: goto L_8072820;
    case 0x8072822u: goto L_8072822;
    case 0x8072824u: goto L_8072824;
    case 0x8072826u: goto L_8072826;
    default: goto bad;
    }
L_807280C: cyc -= 2; r1 = 0x811B31Cu;
L_807280E: cyc -= 2; r0 = 0x3001160u;
L_8072810: cyc -= 2; r0 = rd8(r0 + 20);
L_8072812: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8072814: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072816: cyc -= 2; ADDS(r0, r0, r1);
L_8072818: cyc -= 2; r1 = ldr32(r0 + 0);
L_807281A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807281C: cyc -= 2; r14 = 0x8007820u;
L_807281E: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x8072821u; pc = t & ~1u; goto out; }
L_8072820: cyc -= 2; CMP(r0, 0x0u);
L_8072822: cyc -= 2; if (fz) { pc = 0x8072830u; goto out; }
L_8072824: cyc -= 2; w8(r4 + 14, r5);
L_8072826: cyc -= 2; { pc = 0x80728A8u; goto out; }
    pc = 0x8072828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5887(void)
{
    REGS();
    switch (pc) {
    case 0x8072830u: goto L_8072830;
    case 0x8072832u: goto L_8072832;
    case 0x8072834u: goto L_8072834;
    case 0x8072836u: goto L_8072836;
    case 0x8072838u: goto L_8072838;
    case 0x807283Au: goto L_807283A;
    case 0x807283Cu: goto L_807283C;
    case 0x807283Eu: goto L_807283E;
    case 0x8072840u: goto L_8072840;
    case 0x8072842u: goto L_8072842;
    case 0x8072844u: goto L_8072844;
    case 0x8072846u: goto L_8072846;
    case 0x8072848u: goto L_8072848;
    case 0x807284Au: goto L_807284A;
    case 0x807284Cu: goto L_807284C;
    case 0x807284Eu: goto L_807284E;
    case 0x8072850u: goto L_8072850;
    case 0x8072852u: goto L_8072852;
    case 0x8072854u: goto L_8072854;
    case 0x8072856u: goto L_8072856;
    case 0x8072858u: goto L_8072858;
    case 0x807285Au: goto L_807285A;
    case 0x807285Cu: goto L_807285C;
    case 0x807285Eu: goto L_807285E;
    case 0x8072860u: goto L_8072860;
    case 0x8072862u: goto L_8072862;
    default: goto bad;
    }
L_8072830: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8072832: cyc -= 2; w8(r4 + 15, r0);
L_8072834: cyc -= 2; { pc = 0x80728A8u; goto out; }
L_8072836: cyc -= 2; r0 = rd8(r4 + 20);
L_8072838: cyc -= 2; r5 = 0x4u; NZ(r5);
L_807283A: cyc -= 2; r0 ^= r5; NZ(r0);
L_807283C: cyc -= 2; w8(r4 + 20, r0);
L_807283E: cyc -= 2; r1 = 0x811B31Cu;
L_8072840: cyc -= 2; r0 = 0x3001160u;
L_8072842: cyc -= 2; r0 = rd8(r0 + 20);
L_8072844: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8072846: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072848: cyc -= 2; ADDS(r0, r0, r1);
L_807284A: cyc -= 2; r1 = ldr32(r0 + 0);
L_807284C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807284E: cyc -= 2; r14 = 0x8007852u;
L_8072850: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8072853u; pc = t & ~1u; goto out; }
L_8072852: cyc -= 2; CMP(r0, 0x0u);
L_8072854: cyc -= 2; if (fz) goto L_807285E;
L_8072856: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8072858: cyc -= 2; w8(r4 + 14, r0);
L_807285A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807285C: cyc -= 2; w8(r4 + 15, r0);
L_807285E: cyc -= 2; r0 = rd8(r4 + 20);
L_8072860: cyc -= 2; r0 ^= r5; NZ(r0);
L_8072862: cyc -= 2; { pc = 0x80728A6u; goto out; }
    pc = 0x8072864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5888(void)
{
    REGS();
    switch (pc) {
    case 0x807286Cu: goto L_807286C;
    case 0x807286Eu: goto L_807286E;
    case 0x8072870u: goto L_8072870;
    case 0x8072872u: goto L_8072872;
    case 0x8072874u: goto L_8072874;
    case 0x8072876u: goto L_8072876;
    case 0x8072878u: goto L_8072878;
    case 0x807287Au: goto L_807287A;
    case 0x807287Cu: goto L_807287C;
    case 0x807287Eu: goto L_807287E;
    case 0x8072880u: goto L_8072880;
    case 0x8072882u: goto L_8072882;
    case 0x8072884u: goto L_8072884;
    case 0x8072886u: goto L_8072886;
    case 0x8072888u: goto L_8072888;
    case 0x807288Au: goto L_807288A;
    case 0x807288Cu: goto L_807288C;
    case 0x807288Eu: goto L_807288E;
    case 0x8072890u: goto L_8072890;
    default: goto bad;
    }
L_807286C: cyc -= 2; r0 = rd8(r4 + 20);
L_807286E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8072870: cyc -= 2; r0 ^= r1; NZ(r0);
L_8072872: cyc -= 2; w8(r4 + 20, r0);
L_8072874: cyc -= 2; r1 = 0x811B31Cu;
L_8072876: cyc -= 2; r0 = 0x3001160u;
L_8072878: cyc -= 2; r0 = rd8(r0 + 20);
L_807287A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_807287C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807287E: cyc -= 2; ADDS(r0, r0, r1);
L_8072880: cyc -= 2; r1 = ldr32(r0 + 0);
L_8072882: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8072884: cyc -= 2; r14 = 0x8007888u;
L_8072886: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8072889u; pc = t & ~1u; goto out; }
L_8072888: cyc -= 2; CMP(r0, 0x0u);
L_807288A: cyc -= 2; if (fz) { pc = 0x807289Cu; goto out; }
L_807288C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807288E: cyc -= 2; w8(r4 + 14, r0);
L_8072890: cyc -= 2; { pc = 0x80728A0u; goto out; }
    pc = 0x8072892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5889(void)
{
    REGS();
    switch (pc) {
    case 0x807289Cu: goto L_807289C;
    case 0x807289Eu: goto L_807289E;
    case 0x80728A0u: goto L_80728A0;
    case 0x80728A2u: goto L_80728A2;
    case 0x80728A4u: goto L_80728A4;
    case 0x80728A6u: goto L_80728A6;
    case 0x80728A8u: goto L_80728A8;
    case 0x80728AAu: goto L_80728AA;
    case 0x80728ACu: goto L_80728AC;
    case 0x80728AEu: goto L_80728AE;
    case 0x80728B0u: goto L_80728B0;
    case 0x80728B2u: goto L_80728B2;
    case 0x80728B4u: goto L_80728B4;
    case 0x80728B6u: goto L_80728B6;
    case 0x80728B8u: goto L_80728B8;
    case 0x80728BAu: goto L_80728BA;
    case 0x80728BCu: goto L_80728BC;
    case 0x80728BEu: goto L_80728BE;
    case 0x80728C0u: goto L_80728C0;
    case 0x80728C2u: goto L_80728C2;
    case 0x80728C4u: goto L_80728C4;
    case 0x80728C6u: goto L_80728C6;
    case 0x80728C8u: goto L_80728C8;
    case 0x80728CAu: goto L_80728CA;
    case 0x80728CCu: goto L_80728CC;
    case 0x80728CEu: goto L_80728CE;
    case 0x80728D0u: goto L_80728D0;
    case 0x80728D2u: goto L_80728D2;
    case 0x80728D4u: goto L_80728D4;
    case 0x80728D6u: goto L_80728D6;
    case 0x80728D8u: goto L_80728D8;
    case 0x80728DAu: goto L_80728DA;
    case 0x80728DCu: goto L_80728DC;
    case 0x80728DEu: goto L_80728DE;
    case 0x80728E0u: goto L_80728E0;
    case 0x80728E2u: goto L_80728E2;
    case 0x80728E4u: goto L_80728E4;
    case 0x80728E6u: goto L_80728E6;
    case 0x80728E8u: goto L_80728E8;
    case 0x80728EAu: goto L_80728EA;
    case 0x80728ECu: goto L_80728EC;
    case 0x80728EEu: goto L_80728EE;
    case 0x80728F0u: goto L_80728F0;
    case 0x80728F2u: goto L_80728F2;
    case 0x80728F4u: goto L_80728F4;
    case 0x80728F6u: goto L_80728F6;
    case 0x80728F8u: goto L_80728F8;
    case 0x80728FAu: goto L_80728FA;
    case 0x80728FCu: goto L_80728FC;
    case 0x80728FEu: goto L_80728FE;
    case 0x8072900u: goto L_8072900;
    case 0x8072902u: goto L_8072902;
    case 0x8072904u: goto L_8072904;
    case 0x8072906u: goto L_8072906;
    case 0x8072908u: goto L_8072908;
    case 0x807290Au: goto L_807290A;
    case 0x807290Cu: goto L_807290C;
    case 0x807290Eu: goto L_807290E;
    case 0x8072910u: goto L_8072910;
    case 0x8072912u: goto L_8072912;
    case 0x8072914u: goto L_8072914;
    case 0x8072916u: goto L_8072916;
    default: goto bad;
    }
L_807289C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807289E: cyc -= 2; w8(r4 + 15, r0);
L_80728A0: cyc -= 2; r0 = rd8(r4 + 20);
L_80728A2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80728A4: cyc -= 2; r0 ^= r1; NZ(r0);
L_80728A6: cyc -= 2; w8(r4 + 20, r0);
L_80728A8: cyc -= 2; r0 = rd8(r4 + 14);
L_80728AA: cyc -= 2; CMP(r0, 0x0u);
L_80728AC: cyc -= 2; if (fz) goto L_80728B6;
L_80728AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80728B0: cyc -= 2; r14 = 0x806E8B4u;
L_80728B2: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x80728B5u; pc = t & ~1u; goto out; }
L_80728B4: cyc -= 2; goto L_80728BA;
L_80728B6: cyc -= 2; r14 = 0x80788BAu;
L_80728B8: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x80728BBu; pc = t & ~1u; goto out; }
L_80728BA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80728BC: cyc -= 2; w8(r4 + 14, r0);
L_80728BE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80728C0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80728C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80728C4: cyc -= 2; r14 = 0x80038C8u;
L_80728C6: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x80728C9u; pc = t & ~1u; goto out; }
L_80728C8: cyc -= 2; CMP(r0, 0x0u);
L_80728CA: cyc -= 2; if (!fz) { pc = 0x807294Cu; goto out; }
L_80728CC: cyc -= 2; r1 = rd8(r4 + 16);
L_80728CE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80728D0: cyc -= 2; r0 |= r1; NZ(r0);
L_80728D2: cyc -= 2; w8(r4 + 16, r0);
L_80728D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80728D6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80728D8: cyc -= 2; r0 = rd8(r0 + 0);
L_80728DA: cyc -= 2; CMP(r0, 0x1u);
L_80728DC: cyc -= 2; if (!fz) goto L_80728E6;
L_80728DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80728E0: cyc -= 2; r14 = 0x80038E4u;
L_80728E2: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80728E5u; pc = t & ~1u; goto out; }
L_80728E4: cyc -= 2; goto L_80728EC;
L_80728E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80728E8: cyc -= 2; r14 = 0x80038ECu;
L_80728EA: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x80728EDu; pc = t & ~1u; goto out; }
L_80728EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80728EE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80728F0: cyc -= 2; r14 = 0x80078F4u;
L_80728F2: cyc -= 2; { u32 t = r14 + 3892; r14 = 0x80728F5u; pc = t & ~1u; goto out; }
L_80728F4: cyc -= 2; r5 = 0x3003F80u;
L_80728F6: cyc -= 2; r0 = rd8(r5 + 20);
L_80728F8: cyc -= 2; CMP(r0, 0x0u);
L_80728FA: cyc -= 2; if (fz) { pc = 0x807291Cu; goto out; }
L_80728FC: cyc -= 2; r14 = 0x8008900u;
L_80728FE: cyc -= 2; { u32 t = r14 + 698; r14 = 0x8072901u; pc = t & ~1u; goto out; }
L_8072900: cyc -= 2; CMP(r0, 0x0u);
L_8072902: cyc -= 2; if (fz) { pc = 0x807294Cu; goto out; }
L_8072904: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8072906: cyc -= 2; w8(r5 + 17, r0);
L_8072908: cyc -= 2; r0 = ldr32(r5 + 48);
L_807290A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807290C: cyc -= 2; r0 &= r1; NZ(r0);
L_807290E: cyc -= 2; CMP(r0, 0x0u);
L_8072910: cyc -= 2; if (!fz) { pc = 0x807294Cu; goto out; }
L_8072912: cyc -= 2; r14 = 0x8078916u;
L_8072914: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8072917u; pc = t & ~1u; goto out; }
L_8072916: cyc -= 2; { pc = 0x807294Cu; goto out; }
    pc = 0x8072918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5890(void)
{
    REGS();
    switch (pc) {
    case 0x807291Cu: goto L_807291C;
    case 0x807291Eu: goto L_807291E;
    case 0x8072920u: goto L_8072920;
    case 0x8072922u: goto L_8072922;
    case 0x8072924u: goto L_8072924;
    case 0x8072926u: goto L_8072926;
    case 0x8072928u: goto L_8072928;
    default: goto bad;
    }
L_807291C: cyc -= 2; r0 = ldr32(r5 + 48);
L_807291E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8072920: cyc -= 2; r0 &= r1; NZ(r0);
L_8072922: cyc -= 2; CMP(r0, 0x0u);
L_8072924: cyc -= 2; if (fz) { pc = 0x8072930u; goto out; }
L_8072926: cyc -= 2; r0 = 0x424u;
L_8072928: cyc -= 2; { pc = 0x8072934u; goto out; }
    pc = 0x807292Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5891(void)
{
    REGS();
    switch (pc) {
    case 0x8072930u: goto L_8072930;
    case 0x8072932u: goto L_8072932;
    case 0x8072934u: goto L_8072934;
    case 0x8072936u: goto L_8072936;
    case 0x8072938u: goto L_8072938;
    case 0x807293Au: goto L_807293A;
    case 0x807293Cu: goto L_807293C;
    case 0x807293Eu: goto L_807293E;
    case 0x8072940u: goto L_8072940;
    case 0x8072942u: goto L_8072942;
    case 0x8072944u: goto L_8072944;
    case 0x8072946u: goto L_8072946;
    case 0x8072948u: goto L_8072948;
    case 0x807294Au: goto L_807294A;
    case 0x807294Cu: goto L_807294C;
    default: goto bad;
    }
L_8072930: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8072932: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8072934: cyc -= 2; w16(r5 + 8, r0);
L_8072936: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8072938: cyc -= 2; r0 = 0x6u; NZ(r0);
L_807293A: cyc -= 2; w8(r4 + 14, r0);
L_807293C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807293E: cyc -= 2; w8(r4 + 13, r0);
L_8072940: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072942: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8072944: cyc -= 2; w8(r0 + 0, r1);
L_8072946: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8072948: cyc -= 2; r14 = 0x80A294Cu;
L_807294A: cyc -= 2; { u32 t = r14 + 308; r14 = 0x807294Du; pc = t & ~1u; goto out; }
L_807294C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807294Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5892(void)
{
    REGS();
    switch (pc) {
    case 0x8072950u: goto L_8072950;
    case 0x8072952u: goto L_8072952;
    case 0x8072954u: goto L_8072954;
    case 0x8072956u: goto L_8072956;
    case 0x8072958u: goto L_8072958;
    case 0x807295Au: goto L_807295A;
    case 0x807295Cu: goto L_807295C;
    case 0x807295Eu: goto L_807295E;
    case 0x8072960u: goto L_8072960;
    case 0x8072962u: goto L_8072962;
    case 0x8072964u: goto L_8072964;
    case 0x8072966u: goto L_8072966;
    case 0x8072968u: goto L_8072968;
    case 0x807296Au: goto L_807296A;
    case 0x807296Cu: goto L_807296C;
    case 0x807296Eu: goto L_807296E;
    case 0x8072970u: goto L_8072970;
    case 0x8072972u: goto L_8072972;
    case 0x8072974u: goto L_8072974;
    case 0x8072976u: goto L_8072976;
    case 0x8072978u: goto L_8072978;
    case 0x807297Au: goto L_807297A;
    case 0x807297Cu: goto L_807297C;
    case 0x807297Eu: goto L_807297E;
    case 0x8072980u: goto L_8072980;
    case 0x8072982u: goto L_8072982;
    case 0x8072984u: goto L_8072984;
    case 0x8072986u: goto L_8072986;
    case 0x8072988u: goto L_8072988;
    case 0x807298Au: goto L_807298A;
    case 0x807298Cu: goto L_807298C;
    case 0x807298Eu: goto L_807298E;
    case 0x8072990u: goto L_8072990;
    case 0x8072992u: goto L_8072992;
    case 0x8072994u: goto L_8072994;
    case 0x8072996u: goto L_8072996;
    case 0x8072998u: goto L_8072998;
    case 0x807299Au: goto L_807299A;
    case 0x807299Cu: goto L_807299C;
    case 0x807299Eu: goto L_807299E;
    case 0x80729A0u: goto L_80729A0;
    case 0x80729A2u: goto L_80729A2;
    case 0x80729A4u: goto L_80729A4;
    case 0x80729A6u: goto L_80729A6;
    case 0x80729A8u: goto L_80729A8;
    case 0x80729AAu: goto L_80729AA;
    case 0x80729ACu: goto L_80729AC;
    case 0x80729AEu: goto L_80729AE;
    case 0x80729B0u: goto L_80729B0;
    case 0x80729B2u: goto L_80729B2;
    case 0x80729B4u: goto L_80729B4;
    case 0x80729B6u: goto L_80729B6;
    case 0x80729B8u: goto L_80729B8;
    case 0x80729BAu: goto L_80729BA;
    case 0x80729BCu: goto L_80729BC;
    case 0x80729BEu: goto L_80729BE;
    case 0x80729C0u: goto L_80729C0;
    case 0x80729C2u: goto L_80729C2;
    default: goto bad;
    }
L_8072950: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8072952: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8072954: cyc -= 2; r0 = rd8(r1 + 14);
L_8072956: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8072958: cyc -= 2; w8(r1 + 14, r0);
L_807295A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807295C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807295E: cyc -= 2; CMP(r0, 0xFFu);
L_8072960: cyc -= 2; if (fz) goto L_8072968;
L_8072962: cyc -= 2; r14 = 0x8078966u;
L_8072964: cyc -= 2; { u32 t = r14 + 738; r14 = 0x8072967u; pc = t & ~1u; goto out; }
L_8072966: cyc -= 2; goto L_807296E;
L_8072968: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807296A: cyc -= 2; r14 = 0x800396Eu;
L_807296C: cyc -= 2; { u32 t = r14 + 2530; r14 = 0x807296Fu; pc = t & ~1u; goto out; }
L_807296E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8072970: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8072972: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072974: cyc -= 2; r14 = 0x8077978u;
L_8072976: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8072979u; pc = t & ~1u; goto out; }
L_8072978: cyc -= 2; CMP(r0, 0x0u);
L_807297A: cyc -= 2; if (!fz) goto L_80729C2;
L_807297C: cyc -= 2; r6 = 0x3003F80u;
L_807297E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8072980: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8072982: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8072984: cyc -= 2; w8(r1 + 0, r0);
L_8072986: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072988: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807298A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807298C: cyc -= 2; r14 = 0x8079990u;
L_807298E: cyc -= 2; { u32 t = r14 + 644; r14 = 0x8072991u; pc = t & ~1u; goto out; }
L_8072990: cyc -= 2; w8(r6 + 18, r0);
L_8072992: cyc -= 2; r1 = 0x811B32Cu;
L_8072994: cyc -= 2; r0 = rd8(r4 + 13);
L_8072996: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072998: cyc -= 2; ADDS(r0, r0, r1);
L_807299A: cyc -= 2; r1 = ldr32(r0 + 0);
L_807299C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807299E: cyc -= 2; r14 = 0x80009A2u;
L_80729A0: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x80729A3u; pc = t & ~1u; goto out; }
L_80729A2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80729A4: cyc -= 2; ADDS(r5, r5, 0x42u);
L_80729A6: cyc -= 2; r0 = rd8(r5 + 0);
L_80729A8: cyc -= 2; CMP(r0, 0x0u);
L_80729AA: cyc -= 2; if (fz) goto L_80729C2;
L_80729AC: cyc -= 2; r14 = 0x80789B0u;
L_80729AE: cyc -= 2; { u32 t = r14 + 852; r14 = 0x80729B1u; pc = t & ~1u; goto out; }
L_80729B0: cyc -= 2; r1 = rd8(r5 + 0);
L_80729B2: cyc -= 2; CMP(r1, 0x0u);
L_80729B4: cyc -= 2; if (!fz) goto L_80729C2;
L_80729B6: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_80729B8: cyc -= 2; w8(r4 + 12, r0);
L_80729BA: cyc -= 2; w8(r4 + 13, r1);
L_80729BC: cyc -= 2; w16(r4 + 48, r1);
L_80729BE: cyc -= 2; r0 = 0x2CFu;
L_80729C0: cyc -= 2; w16(r6 + 8, r0);
L_80729C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80729C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5893(void)
{
    REGS();
    switch (pc) {
    case 0x80729D0u: goto L_80729D0;
    case 0x80729D2u: goto L_80729D2;
    case 0x80729D4u: goto L_80729D4;
    case 0x80729D6u: goto L_80729D6;
    case 0x80729D8u: goto L_80729D8;
    case 0x80729DAu: goto L_80729DA;
    case 0x80729DCu: goto L_80729DC;
    case 0x80729DEu: goto L_80729DE;
    case 0x80729E0u: goto L_80729E0;
    case 0x80729E2u: goto L_80729E2;
    case 0x80729E4u: goto L_80729E4;
    case 0x80729E6u: goto L_80729E6;
    case 0x80729E8u: goto L_80729E8;
    case 0x80729EAu: goto L_80729EA;
    case 0x80729ECu: goto L_80729EC;
    case 0x80729EEu: goto L_80729EE;
    default: goto bad;
    }
L_80729D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80729D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80729D4: cyc -= 2; r0 = 0x3003F80u;
L_80729D6: cyc -= 2; r1 = rd8(r0 + 18);
L_80729D8: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80729DA: cyc -= 2; CMP(r1, 0x1Eu);
L_80729DC: cyc -= 2; if (fz) { pc = 0x80729F4u; goto out; }
L_80729DE: cyc -= 2; CMP(r1, 0x1Eu);
L_80729E0: cyc -= 2; if (fn != fv) goto L_80729EA;
L_80729E2: cyc -= 2; CMP(r1, 0x2Cu);
L_80729E4: cyc -= 2; if (!fz && fn == fv) goto L_80729EA;
L_80729E6: cyc -= 2; CMP(r1, 0x2Au);
L_80729E8: cyc -= 2; if (fn == fv) { pc = 0x80729F4u; goto out; }
L_80729EA: cyc -= 2; r14 = 0x80789EEu;
L_80729EC: cyc -= 2; { u32 t = r14 + 602; r14 = 0x80729EFu; pc = t & ~1u; goto out; }
L_80729EE: cyc -= 2; { pc = 0x8072AC8u; goto out; }
    pc = 0x80729F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5894(void)
{
    REGS();
    switch (pc) {
    case 0x80729F4u: goto L_80729F4;
    case 0x80729F6u: goto L_80729F6;
    case 0x80729F8u: goto L_80729F8;
    case 0x80729FAu: goto L_80729FA;
    case 0x80729FCu: goto L_80729FC;
    case 0x80729FEu: goto L_80729FE;
    case 0x8072A00u: goto L_8072A00;
    case 0x8072A02u: goto L_8072A02;
    case 0x8072A04u: goto L_8072A04;
    case 0x8072A06u: goto L_8072A06;
    case 0x8072A08u: goto L_8072A08;
    case 0x8072A0Au: goto L_8072A0A;
    case 0x8072A0Cu: goto L_8072A0C;
    case 0x8072A0Eu: goto L_8072A0E;
    case 0x8072A10u: goto L_8072A10;
    case 0x8072A12u: goto L_8072A12;
    case 0x8072A14u: goto L_8072A14;
    case 0x8072A16u: goto L_8072A16;
    case 0x8072A18u: goto L_8072A18;
    case 0x8072A1Au: goto L_8072A1A;
    case 0x8072A1Cu: goto L_8072A1C;
    case 0x8072A1Eu: goto L_8072A1E;
    case 0x8072A20u: goto L_8072A20;
    case 0x8072A22u: goto L_8072A22;
    case 0x8072A24u: goto L_8072A24;
    case 0x8072A26u: goto L_8072A26;
    case 0x8072A28u: goto L_8072A28;
    case 0x8072A2Au: goto L_8072A2A;
    case 0x8072A2Cu: goto L_8072A2C;
    case 0x8072A2Eu: goto L_8072A2E;
    case 0x8072A30u: goto L_8072A30;
    case 0x8072A32u: goto L_8072A32;
    case 0x8072A34u: goto L_8072A34;
    case 0x8072A36u: goto L_8072A36;
    case 0x8072A38u: goto L_8072A38;
    case 0x8072A3Au: goto L_8072A3A;
    case 0x8072A3Cu: goto L_8072A3C;
    case 0x8072A3Eu: goto L_8072A3E;
    default: goto bad;
    }
L_80729F4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80729F6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80729F8: cyc -= 2; r0 = rd8(r2 + 0);
L_80729FA: cyc -= 2; r1 = 0x39u; NZ(r1);
L_80729FC: cyc -= 2; SUBS(r1, 0u, r1);
L_80729FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8072A00: cyc -= 2; w8(r2 + 0, r1);
L_8072A02: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8072A04: cyc -= 2; r1 = rd8(r2 + 13);
L_8072A06: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8072A08: cyc -= 2; r0 &= r1; NZ(r0);
L_8072A0A: cyc -= 2; CMP(r0, 0x0u);
L_8072A0C: cyc -= 2; if (!fz) { pc = 0x8072AAEu; goto out; }
L_8072A0E: cyc -= 2; w8(r4 + 21, r1);
L_8072A10: cyc -= 2; r0 = rd8(r2 + 13);
L_8072A12: cyc -= 2; CMP(r0, 0x8u);
L_8072A14: cyc -= 2; if (fz) goto L_8072A1A;
L_8072A16: cyc -= 2; CMP(r0, 0x18u);
L_8072A18: cyc -= 2; if (!fz) { pc = 0x8072A44u; goto out; }
L_8072A1A: cyc -= 2; r0 = rd8(r2 + 18);
L_8072A1C: cyc -= 2; CMP(r0, 0x1Eu);
L_8072A1E: cyc -= 2; if (fz) { pc = 0x8072AC8u; goto out; }
L_8072A20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072A22: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8072A24: cyc -= 2; r1 = rd8(r0 + 0);
L_8072A26: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8072A28: cyc -= 2; r0 &= r1; NZ(r0);
L_8072A2A: cyc -= 2; CMP(r0, 0x0u);
L_8072A2C: cyc -= 2; if (fz) goto L_8072A34;
L_8072A2E: cyc -= 2; r0 = 0xB5u; NZ(r0);
L_8072A30: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072A32: cyc -= 2; goto L_8072A36;
L_8072A34: cyc -= 2; r0 = 0x2D5u;
L_8072A36: cyc -= 2; w16(r2 + 8, r0);
L_8072A38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072A3A: cyc -= 2; r14 = 0x8072A3Eu;
L_8072A3C: cyc -= 2; { u32 t = r14 + 146; r14 = 0x8072A3Fu; pc = t & ~1u; goto out; }
L_8072A3E: cyc -= 2; { pc = 0x8072AA6u; goto out; }
    pc = 0x8072A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5895(void)
{
    REGS();
    switch (pc) {
    case 0x8072A44u: goto L_8072A44;
    case 0x8072A46u: goto L_8072A46;
    case 0x8072A48u: goto L_8072A48;
    case 0x8072A4Au: goto L_8072A4A;
    case 0x8072A4Cu: goto L_8072A4C;
    case 0x8072A4Eu: goto L_8072A4E;
    case 0x8072A50u: goto L_8072A50;
    case 0x8072A52u: goto L_8072A52;
    case 0x8072A54u: goto L_8072A54;
    case 0x8072A56u: goto L_8072A56;
    case 0x8072A58u: goto L_8072A58;
    case 0x8072A5Au: goto L_8072A5A;
    case 0x8072A5Cu: goto L_8072A5C;
    case 0x8072A5Eu: goto L_8072A5E;
    case 0x8072A60u: goto L_8072A60;
    case 0x8072A62u: goto L_8072A62;
    case 0x8072A64u: goto L_8072A64;
    case 0x8072A66u: goto L_8072A66;
    case 0x8072A68u: goto L_8072A68;
    case 0x8072A6Au: goto L_8072A6A;
    case 0x8072A6Cu: goto L_8072A6C;
    case 0x8072A6Eu: goto L_8072A6E;
    case 0x8072A70u: goto L_8072A70;
    case 0x8072A72u: goto L_8072A72;
    case 0x8072A74u: goto L_8072A74;
    case 0x8072A76u: goto L_8072A76;
    case 0x8072A78u: goto L_8072A78;
    default: goto bad;
    }
L_8072A44: cyc -= 2; r0 = rd8(r2 + 18);
L_8072A46: cyc -= 2; CMP(r0, 0x1Eu);
L_8072A48: cyc -= 2; if (!fz) goto L_8072A5C;
L_8072A4A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8072A4C: cyc -= 2; r0 &= r1; NZ(r0);
L_8072A4E: cyc -= 2; CMP(r0, 0x0u);
L_8072A50: cyc -= 2; if (fz) goto L_8072A5C;
L_8072A52: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8072A54: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8072A56: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8072A58: cyc -= 2; r0 &= r1; NZ(r0);
L_8072A5A: cyc -= 2; w8(r4 + 21, r0);
L_8072A5C: cyc -= 2; r1 = rd8(r4 + 21);
L_8072A5E: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8072A60: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8072A62: cyc -= 2; r0 &= r1; NZ(r0);
L_8072A64: cyc -= 2; CMP(r0, 0x0u);
L_8072A66: cyc -= 2; if (fz) { pc = 0x8072A88u; goto out; }
L_8072A68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072A6A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8072A6C: cyc -= 2; r1 = rd8(r0 + 0);
L_8072A6E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8072A70: cyc -= 2; r0 &= r1; NZ(r0);
L_8072A72: cyc -= 2; CMP(r0, 0x0u);
L_8072A74: cyc -= 2; if (fz) { pc = 0x8072A80u; goto out; }
L_8072A76: cyc -= 2; r0 = 0x2D1u;
L_8072A78: cyc -= 2; { pc = 0x8072AA4u; goto out; }
    pc = 0x8072A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5896(void)
{
    REGS();
    switch (pc) {
    case 0x8072A80u: goto L_8072A80;
    case 0x8072A82u: goto L_8072A82;
    default: goto bad;
    }
L_8072A80: cyc -= 2; r0 = 0x2D2u;
L_8072A82: cyc -= 2; { pc = 0x8072AA4u; goto out; }
    pc = 0x8072A84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5897(void)
{
    REGS();
    switch (pc) {
    case 0x8072A88u: goto L_8072A88;
    case 0x8072A8Au: goto L_8072A8A;
    case 0x8072A8Cu: goto L_8072A8C;
    case 0x8072A8Eu: goto L_8072A8E;
    case 0x8072A90u: goto L_8072A90;
    case 0x8072A92u: goto L_8072A92;
    case 0x8072A94u: goto L_8072A94;
    case 0x8072A96u: goto L_8072A96;
    case 0x8072A98u: goto L_8072A98;
    default: goto bad;
    }
L_8072A88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072A8A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8072A8C: cyc -= 2; r1 = rd8(r0 + 0);
L_8072A8E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8072A90: cyc -= 2; r0 &= r1; NZ(r0);
L_8072A92: cyc -= 2; CMP(r0, 0x0u);
L_8072A94: cyc -= 2; if (fz) { pc = 0x8072AA0u; goto out; }
L_8072A96: cyc -= 2; r0 = 0x2CFu;
L_8072A98: cyc -= 2; { pc = 0x8072AA4u; goto out; }
    pc = 0x8072A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5898(void)
{
    REGS();
    switch (pc) {
    case 0x8072AA0u: goto L_8072AA0;
    case 0x8072AA2u: goto L_8072AA2;
    case 0x8072AA4u: goto L_8072AA4;
    case 0x8072AA6u: goto L_8072AA6;
    case 0x8072AA8u: goto L_8072AA8;
    case 0x8072AAAu: goto L_8072AAA;
    case 0x8072AACu: goto L_8072AAC;
    case 0x8072AAEu: goto L_8072AAE;
    case 0x8072AB0u: goto L_8072AB0;
    case 0x8072AB2u: goto L_8072AB2;
    case 0x8072AB4u: goto L_8072AB4;
    case 0x8072AB6u: goto L_8072AB6;
    case 0x8072AB8u: goto L_8072AB8;
    case 0x8072ABAu: goto L_8072ABA;
    case 0x8072ABCu: goto L_8072ABC;
    case 0x8072ABEu: goto L_8072ABE;
    case 0x8072AC0u: goto L_8072AC0;
    case 0x8072AC2u: goto L_8072AC2;
    case 0x8072AC4u: goto L_8072AC4;
    case 0x8072AC6u: goto L_8072AC6;
    case 0x8072AC8u: goto L_8072AC8;
    default: goto bad;
    }
L_8072AA0: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8072AA2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072AA4: cyc -= 2; w16(r3 + 8, r0);
L_8072AA6: cyc -= 2; r0 = rd8(r4 + 13);
L_8072AA8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8072AAA: cyc -= 2; w8(r4 + 13, r0);
L_8072AAC: cyc -= 2; goto L_8072AC8;
L_8072AAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072AB0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8072AB2: cyc -= 2; r1 = rd8(r0 + 0);
L_8072AB4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8072AB6: cyc -= 2; r0 &= r1; NZ(r0);
L_8072AB8: cyc -= 2; CMP(r0, 0x0u);
L_8072ABA: cyc -= 2; if (fz) goto L_8072AC4;
L_8072ABC: cyc -= 2; r0 = 0xB5u; NZ(r0);
L_8072ABE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072AC0: cyc -= 2; w16(r2 + 8, r0);
L_8072AC2: cyc -= 2; goto L_8072AC8;
L_8072AC4: cyc -= 2; r0 = 0x2D5u;
L_8072AC6: cyc -= 2; w16(r3 + 8, r0);
L_8072AC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072ACAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5899(void)
{
    REGS();
    switch (pc) {
    case 0x8072AD0u: goto L_8072AD0;
    case 0x8072AD2u: goto L_8072AD2;
    case 0x8072AD4u: goto L_8072AD4;
    case 0x8072AD6u: goto L_8072AD6;
    case 0x8072AD8u: goto L_8072AD8;
    case 0x8072ADAu: goto L_8072ADA;
    case 0x8072ADCu: goto L_8072ADC;
    case 0x8072ADEu: goto L_8072ADE;
    case 0x8072AE0u: goto L_8072AE0;
    case 0x8072AE2u: goto L_8072AE2;
    case 0x8072AE4u: goto L_8072AE4;
    case 0x8072AE6u: goto L_8072AE6;
    case 0x8072AE8u: goto L_8072AE8;
    case 0x8072AEAu: goto L_8072AEA;
    case 0x8072AECu: goto L_8072AEC;
    case 0x8072AEEu: goto L_8072AEE;
    case 0x8072AF0u: goto L_8072AF0;
    case 0x8072AF2u: goto L_8072AF2;
    case 0x8072AF4u: goto L_8072AF4;
    case 0x8072AF6u: goto L_8072AF6;
    case 0x8072AF8u: goto L_8072AF8;
    case 0x8072AFAu: goto L_8072AFA;
    case 0x8072AFCu: goto L_8072AFC;
    case 0x8072AFEu: goto L_8072AFE;
    case 0x8072B00u: goto L_8072B00;
    case 0x8072B02u: goto L_8072B02;
    case 0x8072B04u: goto L_8072B04;
    case 0x8072B06u: goto L_8072B06;
    case 0x8072B08u: goto L_8072B08;
    case 0x8072B0Au: goto L_8072B0A;
    case 0x8072B0Cu: goto L_8072B0C;
    case 0x8072B0Eu: goto L_8072B0E;
    case 0x8072B10u: goto L_8072B10;
    case 0x8072B12u: goto L_8072B12;
    case 0x8072B14u: goto L_8072B14;
    case 0x8072B16u: goto L_8072B16;
    case 0x8072B18u: goto L_8072B18;
    case 0x8072B1Au: goto L_8072B1A;
    case 0x8072B1Cu: goto L_8072B1C;
    case 0x8072B1Eu: goto L_8072B1E;
    case 0x8072B20u: goto L_8072B20;
    case 0x8072B22u: goto L_8072B22;
    case 0x8072B24u: goto L_8072B24;
    case 0x8072B26u: goto L_8072B26;
    case 0x8072B28u: goto L_8072B28;
    case 0x8072B2Au: goto L_8072B2A;
    case 0x8072B2Cu: goto L_8072B2C;
    case 0x8072B2Eu: goto L_8072B2E;
    case 0x8072B30u: goto L_8072B30;
    case 0x8072B32u: goto L_8072B32;
    case 0x8072B34u: goto L_8072B34;
    case 0x8072B36u: goto L_8072B36;
    default: goto bad;
    }
L_8072AD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072AD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072AD4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8072AD6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8072AD8: cyc -= 2; r1 = rd8(r2 + 0);
L_8072ADA: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8072ADC: cyc -= 2; SUBS(r0, 0u, r0);
L_8072ADE: cyc -= 2; r0 &= r1; NZ(r0);
L_8072AE0: cyc -= 2; w8(r2 + 0, r0);
L_8072AE2: cyc -= 2; r2 = 0x811B334u;
L_8072AE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072AE6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8072AE8: cyc -= 2; r1 = rd8(r0 + 0);
L_8072AEA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8072AEC: cyc -= 2; r0 &= r1; NZ(r0);
L_8072AEE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8072AF0: cyc -= 2; ADDS(r0, r0, r2);
L_8072AF2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8072AF4: cyc -= 2; w16(r4 + 36, r0);
L_8072AF6: cyc -= 2; r14 = 0x8078AFAu;
L_8072AF8: cyc -= 2; { u32 t = r14 + 3386; r14 = 0x8072AFBu; pc = t & ~1u; goto out; }
L_8072AFA: cyc -= 2; r14 = 0x8018AFEu;
L_8072AFC: cyc -= 2; { u32 t = r14 + 3446; r14 = 0x8072AFFu; pc = t & ~1u; goto out; }
L_8072AFE: cyc -= 2; CMP(r0, 0x0u);
L_8072B00: cyc -= 2; if (!fz) { pc = 0x8072BE0u; goto out; }
L_8072B02: cyc -= 2; r0 = 0x3003F80u;
L_8072B04: cyc -= 2; r1 = rd8(r0 + 6);
L_8072B06: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8072B08: cyc -= 2; r1 ^= r2; NZ(r1);
L_8072B0A: cyc -= 2; w8(r0 + 6, r1);
L_8072B0C: cyc -= 2; r0 = rd8(r0 + 18);
L_8072B0E: cyc -= 2; CMP(r0, 0x2Au);
L_8072B10: cyc -= 2; if (fz) goto L_8072B1A;
L_8072B12: cyc -= 2; CMP(r0, 0x2Cu);
L_8072B14: cyc -= 2; if (fz) goto L_8072B1A;
L_8072B16: cyc -= 2; r14 = 0x8079B1Au;
L_8072B18: cyc -= 2; { u32 t = r14 + 202; r14 = 0x8072B1Bu; pc = t & ~1u; goto out; }
L_8072B1A: cyc -= 2; r14 = 0x8077B1Eu;
L_8072B1C: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x8072B1Fu; pc = t & ~1u; goto out; }
L_8072B1E: cyc -= 2; CMP(r0, 0x0u);
L_8072B20: cyc -= 2; if (!fz) { pc = 0x8072BE0u; goto out; }
L_8072B22: cyc -= 2; r1 = 0x3003F80u;
L_8072B24: cyc -= 2; r0 = rd8(r1 + 18);
L_8072B26: cyc -= 2; SUBS(r0, r0, 0x19u);
L_8072B28: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8072B2A: cyc -= 2; CMP(r0, 0x13u);
L_8072B2C: cyc -= 2; if (fc && !fz) { pc = 0x8072BB4u; goto out; }
L_8072B2E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072B30: cyc -= 2; r1 = 0x8072B44u;
L_8072B32: cyc -= 2; ADDS(r0, r0, r1);
L_8072B34: cyc -= 2; r0 = ldr32(r0 + 0);
L_8072B36: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8072B38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5900(void)
{
    REGS();
    switch (pc) {
    case 0x8072B94u: goto L_8072B94;
    case 0x8072B96u: goto L_8072B96;
    case 0x8072B98u: goto L_8072B98;
    case 0x8072B9Au: goto L_8072B9A;
    case 0x8072B9Cu: goto L_8072B9C;
    case 0x8072B9Eu: goto L_8072B9E;
    case 0x8072BA0u: goto L_8072BA0;
    case 0x8072BA2u: goto L_8072BA2;
    case 0x8072BA4u: goto L_8072BA4;
    case 0x8072BA6u: goto L_8072BA6;
    case 0x8072BA8u: goto L_8072BA8;
    case 0x8072BAAu: goto L_8072BAA;
    case 0x8072BACu: goto L_8072BAC;
    case 0x8072BAEu: goto L_8072BAE;
    case 0x8072BB0u: goto L_8072BB0;
    case 0x8072BB2u: goto L_8072BB2;
    case 0x8072BB4u: goto L_8072BB4;
    case 0x8072BB6u: goto L_8072BB6;
    case 0x8072BB8u: goto L_8072BB8;
    case 0x8072BBAu: goto L_8072BBA;
    case 0x8072BBCu: goto L_8072BBC;
    case 0x8072BBEu: goto L_8072BBE;
    case 0x8072BC0u: goto L_8072BC0;
    case 0x8072BC2u: goto L_8072BC2;
    case 0x8072BC4u: goto L_8072BC4;
    case 0x8072BC6u: goto L_8072BC6;
    case 0x8072BC8u: goto L_8072BC8;
    case 0x8072BCAu: goto L_8072BCA;
    case 0x8072BCCu: goto L_8072BCC;
    case 0x8072BCEu: goto L_8072BCE;
    case 0x8072BD0u: goto L_8072BD0;
    case 0x8072BD2u: goto L_8072BD2;
    case 0x8072BD4u: goto L_8072BD4;
    case 0x8072BD6u: goto L_8072BD6;
    case 0x8072BD8u: goto L_8072BD8;
    case 0x8072BDAu: goto L_8072BDA;
    case 0x8072BDCu: goto L_8072BDC;
    case 0x8072BDEu: goto L_8072BDE;
    case 0x8072BE0u: goto L_8072BE0;
    default: goto bad;
    }
L_8072B94: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8072B96: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8072B98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8072B9A: cyc -= 2; w8(r1 + 0, r0);
L_8072B9C: cyc -= 2; r0 = ldr32(r2 + 48);
L_8072B9E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072BA0: cyc -= 2; { u32 v = r1; fc = (v >> 10) & 1; r1 = v << 22; NZ(r1); }
L_8072BA2: cyc -= 2; r0 |= r1; NZ(r0);
L_8072BA4: cyc -= 2; w32(r2 + 48, r0);
L_8072BA6: cyc -= 2; goto L_8072BBA;
L_8072BA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072BAA: cyc -= 2; r14 = 0x8073BAEu;
L_8072BAC: cyc -= 2; { u32 t = r14 + 1686; r14 = 0x8072BAFu; pc = t & ~1u; goto out; }
L_8072BAE: cyc -= 2; r14 = 0x8078BB2u;
L_8072BB0: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8072BB3u; pc = t & ~1u; goto out; }
L_8072BB2: cyc -= 2; goto L_8072BE0;
L_8072BB4: cyc -= 2; r14 = 0x8078BB8u;
L_8072BB6: cyc -= 2; { u32 t = r14 + 144; r14 = 0x8072BB9u; pc = t & ~1u; goto out; }
L_8072BB8: cyc -= 2; goto L_8072BE0;
L_8072BBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072BBC: cyc -= 2; r14 = 0x8003BC0u;
L_8072BBE: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8072BC1u; pc = t & ~1u; goto out; }
L_8072BC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072BC2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8072BC4: cyc -= 2; r1 = rd8(r0 + 0);
L_8072BC6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8072BC8: cyc -= 2; r0 &= r1; NZ(r0);
L_8072BCA: cyc -= 2; CMP(r0, 0x0u);
L_8072BCC: cyc -= 2; if (fz) goto L_8072BE0;
L_8072BCE: cyc -= 2; r14 = 0x8079BD2u;
L_8072BD0: cyc -= 2; { u32 t = r14 + 18; r14 = 0x8072BD3u; pc = t & ~1u; goto out; }
L_8072BD2: cyc -= 2; r14 = 0x8077BD6u;
L_8072BD4: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8072BD7u; pc = t & ~1u; goto out; }
L_8072BD6: cyc -= 2; CMP(r0, 0x0u);
L_8072BD8: cyc -= 2; if (!fz) goto L_8072BE0;
L_8072BDA: cyc -= 2; r0 = rd8(r4 + 13);
L_8072BDC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8072BDE: cyc -= 2; w8(r4 + 13, r0);
L_8072BE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072BE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5901(void)
{
    REGS();
    switch (pc) {
    case 0x8072BE4u: goto L_8072BE4;
    case 0x8072BE6u: goto L_8072BE6;
    case 0x8072BE8u: goto L_8072BE8;
    case 0x8072BEAu: goto L_8072BEA;
    case 0x8072BECu: goto L_8072BEC;
    case 0x8072BEEu: goto L_8072BEE;
    case 0x8072BF0u: goto L_8072BF0;
    case 0x8072BF2u: goto L_8072BF2;
    case 0x8072BF4u: goto L_8072BF4;
    case 0x8072BF6u: goto L_8072BF6;
    case 0x8072BF8u: goto L_8072BF8;
    case 0x8072BFAu: goto L_8072BFA;
    case 0x8072BFCu: goto L_8072BFC;
    case 0x8072BFEu: goto L_8072BFE;
    case 0x8072C00u: goto L_8072C00;
    case 0x8072C02u: goto L_8072C02;
    case 0x8072C04u: goto L_8072C04;
    case 0x8072C06u: goto L_8072C06;
    case 0x8072C08u: goto L_8072C08;
    default: goto bad;
    }
L_8072BE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072BE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072BE8: cyc -= 2; r0 = 0x3003F80u;
L_8072BEA: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8072BEC: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8072BEE: cyc -= 2; w8(r0 + 0, r1);
L_8072BF0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8072BF2: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8072BF4: cyc -= 2; r14 = 0x805DBF8u;
L_8072BF6: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8072BF9u; pc = t & ~1u; goto out; }
L_8072BF8: cyc -= 2; r1 = 0x811B340u;
L_8072BFA: cyc -= 2; r0 = rd8(r4 + 13);
L_8072BFC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072BFE: cyc -= 2; ADDS(r0, r0, r1);
L_8072C00: cyc -= 2; r1 = ldr32(r0 + 0);
L_8072C02: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072C04: cyc -= 2; r14 = 0x8000C08u;
L_8072C06: cyc -= 2; { u32 t = r14 + 820; r14 = 0x8072C09u; pc = t & ~1u; goto out; }
L_8072C08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072C0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5902(void)
{
    REGS();
    switch (pc) {
    case 0x8072C14u: goto L_8072C14;
    case 0x8072C16u: goto L_8072C16;
    case 0x8072C18u: goto L_8072C18;
    case 0x8072C1Au: goto L_8072C1A;
    case 0x8072C1Cu: goto L_8072C1C;
    case 0x8072C1Eu: goto L_8072C1E;
    case 0x8072C20u: goto L_8072C20;
    case 0x8072C22u: goto L_8072C22;
    case 0x8072C24u: goto L_8072C24;
    case 0x8072C26u: goto L_8072C26;
    case 0x8072C28u: goto L_8072C28;
    case 0x8072C2Au: goto L_8072C2A;
    case 0x8072C2Cu: goto L_8072C2C;
    case 0x8072C2Eu: goto L_8072C2E;
    case 0x8072C30u: goto L_8072C30;
    case 0x8072C32u: goto L_8072C32;
    case 0x8072C34u: goto L_8072C34;
    case 0x8072C36u: goto L_8072C36;
    case 0x8072C38u: goto L_8072C38;
    case 0x8072C3Au: goto L_8072C3A;
    case 0x8072C3Cu: goto L_8072C3C;
    case 0x8072C3Eu: goto L_8072C3E;
    case 0x8072C40u: goto L_8072C40;
    case 0x8072C42u: goto L_8072C42;
    case 0x8072C44u: goto L_8072C44;
    case 0x8072C46u: goto L_8072C46;
    case 0x8072C48u: goto L_8072C48;
    case 0x8072C4Au: goto L_8072C4A;
    case 0x8072C4Cu: goto L_8072C4C;
    default: goto bad;
    }
L_8072C14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8072C16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072C18: cyc -= 2; r1 = rd8(r4 + 16);
L_8072C1A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8072C1C: cyc -= 2; r0 &= r1; NZ(r0);
L_8072C1E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8072C20: cyc -= 2; w8(r4 + 16, r0);
L_8072C22: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8072C24: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8072C26: cyc -= 2; w16(r4 + 36, r0);
L_8072C28: cyc -= 2; w8(r4 + 20, r1);
L_8072C2A: cyc -= 2; r1 = ldr16(r4 + 46);
L_8072C2C: cyc -= 2; r5 = 0x10u; NZ(r5);
L_8072C2E: cyc -= 2; SUBS(r5, 0u, r5);
L_8072C30: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072C32: cyc -= 2; r0 &= r1; NZ(r0);
L_8072C34: cyc -= 2; r7 = 0x8u; NZ(r7);
L_8072C36: cyc -= 2; r0 |= r7; NZ(r0);
L_8072C38: cyc -= 2; w16(r4 + 46, r0);
L_8072C3A: cyc -= 2; w16(r4 + 44, r2);
L_8072C3C: cyc -= 2; r6 = 0x3003F80u;
L_8072C3E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8072C40: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8072C42: cyc -= 2; r0 = rd8(r0 + 0);
L_8072C44: cyc -= 2; CMP(r0, 0x0u);
L_8072C46: cyc -= 2; if (!fz) { pc = 0x8072C54u; goto out; }
L_8072C48: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8072C4A: cyc -= 2; w8(r4 + 13, r0);
L_8072C4C: cyc -= 2; { pc = 0x8072CD6u; goto out; }
    pc = 0x8072C4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5903(void)
{
    REGS();
    switch (pc) {
    case 0x8072C54u: goto L_8072C54;
    case 0x8072C56u: goto L_8072C56;
    case 0x8072C58u: goto L_8072C58;
    case 0x8072C5Au: goto L_8072C5A;
    case 0x8072C5Cu: goto L_8072C5C;
    case 0x8072C5Eu: goto L_8072C5E;
    case 0x8072C60u: goto L_8072C60;
    case 0x8072C62u: goto L_8072C62;
    case 0x8072C64u: goto L_8072C64;
    case 0x8072C66u: goto L_8072C66;
    case 0x8072C68u: goto L_8072C68;
    case 0x8072C6Au: goto L_8072C6A;
    case 0x8072C6Cu: goto L_8072C6C;
    case 0x8072C6Eu: goto L_8072C6E;
    case 0x8072C70u: goto L_8072C70;
    case 0x8072C72u: goto L_8072C72;
    case 0x8072C74u: goto L_8072C74;
    case 0x8072C76u: goto L_8072C76;
    case 0x8072C78u: goto L_8072C78;
    case 0x8072C7Au: goto L_8072C7A;
    case 0x8072C7Cu: goto L_8072C7C;
    case 0x8072C7Eu: goto L_8072C7E;
    case 0x8072C80u: goto L_8072C80;
    case 0x8072C82u: goto L_8072C82;
    case 0x8072C84u: goto L_8072C84;
    case 0x8072C86u: goto L_8072C86;
    case 0x8072C88u: goto L_8072C88;
    case 0x8072C8Au: goto L_8072C8A;
    case 0x8072C8Cu: goto L_8072C8C;
    case 0x8072C8Eu: goto L_8072C8E;
    case 0x8072C90u: goto L_8072C90;
    case 0x8072C92u: goto L_8072C92;
    case 0x8072C94u: goto L_8072C94;
    case 0x8072C96u: goto L_8072C96;
    case 0x8072C98u: goto L_8072C98;
    case 0x8072C9Au: goto L_8072C9A;
    case 0x8072C9Cu: goto L_8072C9C;
    case 0x8072C9Eu: goto L_8072C9E;
    case 0x8072CA0u: goto L_8072CA0;
    case 0x8072CA2u: goto L_8072CA2;
    case 0x8072CA4u: goto L_8072CA4;
    default: goto bad;
    }
L_8072C54: cyc -= 2; r0 = rd8(r4 + 24);
L_8072C56: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8072C58: cyc -= 2; r0 |= r1; NZ(r0);
L_8072C5A: cyc -= 2; w8(r4 + 24, r0);
L_8072C5C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8072C5E: cyc -= 2; w8(r4 + 13, r0);
L_8072C60: cyc -= 2; r0 = ldr16(r4 + 50);
L_8072C62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8072C64: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8072C66: cyc -= 2; w16(r1 + 0, r0);
L_8072C68: cyc -= 2; r0 = ldr16(r4 + 50);
L_8072C6A: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8072C6C: cyc -= 2; w16(r4 + 50, r0);
L_8072C6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072C70: cyc -= 2; r1 = 0x70u; NZ(r1);
L_8072C72: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8072C74: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8072C76: cyc -= 2; r14 = 0x80A1C7Au;
L_8072C78: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x8072C7Bu; pc = t & ~1u; goto out; }
L_8072C7A: cyc -= 2; w32(r4 + 84, r0);
L_8072C7C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8072C7E: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8072C80: cyc -= 2; r0 = rd8(r0 + 0);
L_8072C82: cyc -= 2; CMP(r0, 0x7u);
L_8072C84: cyc -= 2; if (!fz) { pc = 0x8072CACu; goto out; }
L_8072C86: cyc -= 2; r1 = ldr16(r4 + 50);
L_8072C88: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072C8A: cyc -= 2; r0 &= r1; NZ(r0);
L_8072C8C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8072C8E: cyc -= 2; w16(r4 + 50, r0);
L_8072C90: cyc -= 2; r1 = ldr16(r4 + 46);
L_8072C92: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072C94: cyc -= 2; r0 &= r1; NZ(r0);
L_8072C96: cyc -= 2; w16(r4 + 46, r0);
L_8072C98: cyc -= 2; w8(r4 + 21, r7);
L_8072C9A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8072C9C: cyc -= 2; w8(r4 + 20, r0);
L_8072C9E: cyc -= 2; r0 = 0x187u;
L_8072CA0: cyc -= 2; r14 = 0x80A1CA4u;
L_8072CA2: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x8072CA5u; pc = t & ~1u; goto out; }
L_8072CA4: cyc -= 2; { pc = 0x8072CD0u; goto out; }
    pc = 0x8072CA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5904(void)
{
    REGS();
    switch (pc) {
    case 0x8072CACu: goto L_8072CAC;
    case 0x8072CAEu: goto L_8072CAE;
    case 0x8072CB0u: goto L_8072CB0;
    case 0x8072CB2u: goto L_8072CB2;
    case 0x8072CB4u: goto L_8072CB4;
    case 0x8072CB6u: goto L_8072CB6;
    case 0x8072CB8u: goto L_8072CB8;
    case 0x8072CBAu: goto L_8072CBA;
    case 0x8072CBCu: goto L_8072CBC;
    case 0x8072CBEu: goto L_8072CBE;
    case 0x8072CC0u: goto L_8072CC0;
    case 0x8072CC2u: goto L_8072CC2;
    case 0x8072CC4u: goto L_8072CC4;
    case 0x8072CC6u: goto L_8072CC6;
    case 0x8072CC8u: goto L_8072CC8;
    case 0x8072CCAu: goto L_8072CCA;
    case 0x8072CCCu: goto L_8072CCC;
    case 0x8072CCEu: goto L_8072CCE;
    case 0x8072CD0u: goto L_8072CD0;
    case 0x8072CD2u: goto L_8072CD2;
    case 0x8072CD4u: goto L_8072CD4;
    case 0x8072CD6u: goto L_8072CD6;
    case 0x8072CD8u: goto L_8072CD8;
    case 0x8072CDAu: goto L_8072CDA;
    case 0x8072CDCu: goto L_8072CDC;
    case 0x8072CDEu: goto L_8072CDE;
    case 0x8072CE0u: goto L_8072CE0;
    case 0x8072CE2u: goto L_8072CE2;
    case 0x8072CE4u: goto L_8072CE4;
    default: goto bad;
    }
L_8072CAC: cyc -= 2; r1 = ldr16(r4 + 50);
L_8072CAE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072CB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8072CB2: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8072CB4: cyc -= 2; w16(r4 + 50, r0);
L_8072CB6: cyc -= 2; r1 = ldr16(r4 + 46);
L_8072CB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072CBA: cyc -= 2; r0 &= r1; NZ(r0);
L_8072CBC: cyc -= 2; ADDS(r0, r0, 0xFu);
L_8072CBE: cyc -= 2; w16(r4 + 46, r0);
L_8072CC0: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8072CC2: cyc -= 2; w8(r4 + 21, r0);
L_8072CC4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8072CC6: cyc -= 2; w8(r4 + 20, r0);
L_8072CC8: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_8072CCA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8072CCC: cyc -= 2; r14 = 0x80A1CD0u;
L_8072CCE: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x8072CD1u; pc = t & ~1u; goto out; }
L_8072CD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072CD2: cyc -= 2; r14 = 0x8065CD6u;
L_8072CD4: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x8072CD7u; pc = t & ~1u; goto out; }
L_8072CD6: cyc -= 2; r2 = 0x3003F80u;
L_8072CD8: cyc -= 2; r0 = ldr32(r2 + 48);
L_8072CDA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8072CDC: cyc -= 2; r0 &= r1; NZ(r0);
L_8072CDE: cyc -= 2; CMP(r0, 0x0u);
L_8072CE0: cyc -= 2; if (fz) { pc = 0x8072CF0u; goto out; }
L_8072CE2: cyc -= 2; r0 = 0x404u;
L_8072CE4: cyc -= 2; { pc = 0x8072CF4u; goto out; }
    pc = 0x8072CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5905(void)
{
    REGS();
    switch (pc) {
    case 0x8072CF0u: goto L_8072CF0;
    case 0x8072CF2u: goto L_8072CF2;
    case 0x8072CF4u: goto L_8072CF4;
    case 0x8072CF6u: goto L_8072CF6;
    case 0x8072CF8u: goto L_8072CF8;
    case 0x8072CFAu: goto L_8072CFA;
    case 0x8072CFCu: goto L_8072CFC;
    case 0x8072CFEu: goto L_8072CFE;
    case 0x8072D00u: goto L_8072D00;
    case 0x8072D02u: goto L_8072D02;
    case 0x8072D04u: goto L_8072D04;
    default: goto bad;
    }
L_8072CF0: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8072CF2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8072CF4: cyc -= 2; w16(r2 + 8, r0);
L_8072CF6: cyc -= 2; r1 = 0x3000BF0u;
L_8072CF8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8072CFA: cyc -= 2; w32(r1 + 48, r0);
L_8072CFC: cyc -= 2; r14 = 0x8078D00u;
L_8072CFE: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8072D01u; pc = t & ~1u; goto out; }
L_8072D00: cyc -= 2; r14 = 0x8076D04u;
L_8072D02: cyc -= 2; { u32 t = r14 + 2132; r14 = 0x8072D05u; pc = t & ~1u; goto out; }
L_8072D04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072D06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5906(void)
{
    REGS();
    switch (pc) {
    case 0x8072D0Cu: goto L_8072D0C;
    case 0x8072D0Eu: goto L_8072D0E;
    case 0x8072D10u: goto L_8072D10;
    case 0x8072D12u: goto L_8072D12;
    case 0x8072D14u: goto L_8072D14;
    case 0x8072D16u: goto L_8072D16;
    case 0x8072D18u: goto L_8072D18;
    case 0x8072D1Au: goto L_8072D1A;
    case 0x8072D1Cu: goto L_8072D1C;
    case 0x8072D1Eu: goto L_8072D1E;
    case 0x8072D20u: goto L_8072D20;
    case 0x8072D22u: goto L_8072D22;
    case 0x8072D24u: goto L_8072D24;
    case 0x8072D26u: goto L_8072D26;
    case 0x8072D28u: goto L_8072D28;
    case 0x8072D2Au: goto L_8072D2A;
    case 0x8072D2Cu: goto L_8072D2C;
    case 0x8072D2Eu: goto L_8072D2E;
    case 0x8072D30u: goto L_8072D30;
    case 0x8072D32u: goto L_8072D32;
    case 0x8072D34u: goto L_8072D34;
    case 0x8072D36u: goto L_8072D36;
    case 0x8072D38u: goto L_8072D38;
    case 0x8072D3Au: goto L_8072D3A;
    case 0x8072D3Cu: goto L_8072D3C;
    case 0x8072D3Eu: goto L_8072D3E;
    case 0x8072D40u: goto L_8072D40;
    case 0x8072D42u: goto L_8072D42;
    case 0x8072D44u: goto L_8072D44;
    case 0x8072D46u: goto L_8072D46;
    case 0x8072D48u: goto L_8072D48;
    case 0x8072D4Au: goto L_8072D4A;
    case 0x8072D4Cu: goto L_8072D4C;
    case 0x8072D4Eu: goto L_8072D4E;
    case 0x8072D50u: goto L_8072D50;
    default: goto bad;
    }
L_8072D0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072D0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072D10: cyc -= 2; r14 = 0x8003D14u;
L_8072D12: cyc -= 2; { u32 t = r14 + 1596; r14 = 0x8072D15u; pc = t & ~1u; goto out; }
L_8072D14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072D16: cyc -= 2; r14 = 0x7FFFD1Au;
L_8072D18: cyc -= 2; { u32 t = r14 + 1510; r14 = 0x8072D1Bu; pc = t & ~1u; goto out; }
L_8072D1A: cyc -= 2; CMP(r0, 0x28u);
L_8072D1C: cyc -= 2; if (fz) goto L_8072D2A;
L_8072D1E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8072D20: cyc -= 2; w8(r4 + 21, r0);
L_8072D22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072D24: cyc -= 2; r14 = 0x806ED28u;
L_8072D26: cyc -= 2; { u32 t = r14 + 948; r14 = 0x8072D29u; pc = t & ~1u; goto out; }
L_8072D28: cyc -= 2; { pc = 0x8072D64u; goto out; }
L_8072D2A: cyc -= 2; r0 = rd8(r4 + 13);
L_8072D2C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8072D2E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8072D30: cyc -= 2; w8(r4 + 13, r0);
L_8072D32: cyc -= 2; w16(r4 + 48, r1);
L_8072D34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072D36: cyc -= 2; r1 = 0x70u; NZ(r1);
L_8072D38: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8072D3A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8072D3C: cyc -= 2; r14 = 0x80A1D40u;
L_8072D3E: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8072D41u; pc = t & ~1u; goto out; }
L_8072D40: cyc -= 2; r0 = 0x3003F80u;
L_8072D42: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8072D44: cyc -= 2; r0 = rd8(r0 + 0);
L_8072D46: cyc -= 2; CMP(r0, 0x7u);
L_8072D48: cyc -= 2; if (!fz) { pc = 0x8072D5Cu; goto out; }
L_8072D4A: cyc -= 2; r0 = 0x187u;
L_8072D4C: cyc -= 2; r14 = 0x80A1D50u;
L_8072D4E: cyc -= 2; { u32 t = r14 + 3376; r14 = 0x8072D51u; pc = t & ~1u; goto out; }
L_8072D50: cyc -= 2; { pc = 0x8072D64u; goto out; }
    pc = 0x8072D52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5907(void)
{
    REGS();
    switch (pc) {
    case 0x8072D5Cu: goto L_8072D5C;
    case 0x8072D5Eu: goto L_8072D5E;
    case 0x8072D60u: goto L_8072D60;
    case 0x8072D62u: goto L_8072D62;
    case 0x8072D64u: goto L_8072D64;
    default: goto bad;
    }
L_8072D5C: cyc -= 2; r0 = 0xC4u; NZ(r0);
L_8072D5E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8072D60: cyc -= 2; r14 = 0x80A1D64u;
L_8072D62: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x8072D65u; pc = t & ~1u; goto out; }
L_8072D64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072D66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5908(void)
{
    REGS();
    switch (pc) {
    case 0x8072D68u: goto L_8072D68;
    case 0x8072D6Au: goto L_8072D6A;
    case 0x8072D6Cu: goto L_8072D6C;
    case 0x8072D6Eu: goto L_8072D6E;
    case 0x8072D70u: goto L_8072D70;
    case 0x8072D72u: goto L_8072D72;
    case 0x8072D74u: goto L_8072D74;
    case 0x8072D76u: goto L_8072D76;
    case 0x8072D78u: goto L_8072D78;
    case 0x8072D7Au: goto L_8072D7A;
    case 0x8072D7Cu: goto L_8072D7C;
    default: goto bad;
    }
L_8072D68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072D6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072D6C: cyc -= 2; r14 = 0x8003D70u;
L_8072D6E: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8072D71u; pc = t & ~1u; goto out; }
L_8072D70: cyc -= 2; r0 = 0x3003F80u;
L_8072D72: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8072D74: cyc -= 2; r0 = rd8(r0 + 0);
L_8072D76: cyc -= 2; CMP(r0, 0x7u);
L_8072D78: cyc -= 2; if (!fz) { pc = 0x8072D84u; goto out; }
L_8072D7A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8072D7C: cyc -= 2; { pc = 0x8072D86u; goto out; }
    pc = 0x8072D7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5909(void)
{
    REGS();
    switch (pc) {
    case 0x8072D84u: goto L_8072D84;
    case 0x8072D86u: goto L_8072D86;
    case 0x8072D88u: goto L_8072D88;
    case 0x8072D8Au: goto L_8072D8A;
    case 0x8072D8Cu: goto L_8072D8C;
    case 0x8072D8Eu: goto L_8072D8E;
    case 0x8072D90u: goto L_8072D90;
    case 0x8072D92u: goto L_8072D92;
    case 0x8072D94u: goto L_8072D94;
    case 0x8072D96u: goto L_8072D96;
    case 0x8072D98u: goto L_8072D98;
    case 0x8072D9Au: goto L_8072D9A;
    case 0x8072D9Cu: goto L_8072D9C;
    case 0x8072D9Eu: goto L_8072D9E;
    case 0x8072DA0u: goto L_8072DA0;
    case 0x8072DA2u: goto L_8072DA2;
    default: goto bad;
    }
L_8072D84: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8072D86: cyc -= 2; w8(r4 + 21, r0);
L_8072D88: cyc -= 2; r1 = ldr16(r4 + 46);
L_8072D8A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8072D8C: cyc -= 2; r0 &= r1; NZ(r0);
L_8072D8E: cyc -= 2; CMP(r0, 0xFu);
L_8072D90: cyc -= 2; if (fz) { pc = 0x8072DC2u; goto out; }
L_8072D92: cyc -= 2; r0 = 0x3003F80u;
L_8072D94: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8072D96: cyc -= 2; r0 = rd8(r0 + 0);
L_8072D98: cyc -= 2; CMP(r0, 0x7u);
L_8072D9A: cyc -= 2; if (!fz) { pc = 0x8072DA8u; goto out; }
L_8072D9C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8072D9E: cyc -= 2; w8(r4 + 20, r0);
L_8072DA0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8072DA2: cyc -= 2; { pc = 0x8072DB8u; goto out; }
    pc = 0x8072DA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5910(void)
{
    REGS();
    switch (pc) {
    case 0x8072DA8u: goto L_8072DA8;
    case 0x8072DAAu: goto L_8072DAA;
    case 0x8072DACu: goto L_8072DAC;
    case 0x8072DAEu: goto L_8072DAE;
    case 0x8072DB0u: goto L_8072DB0;
    case 0x8072DB2u: goto L_8072DB2;
    case 0x8072DB4u: goto L_8072DB4;
    case 0x8072DB6u: goto L_8072DB6;
    case 0x8072DB8u: goto L_8072DB8;
    case 0x8072DBAu: goto L_8072DBA;
    case 0x8072DBCu: goto L_8072DBC;
    case 0x8072DBEu: goto L_8072DBE;
    case 0x8072DC0u: goto L_8072DC0;
    case 0x8072DC2u: goto L_8072DC2;
    case 0x8072DC4u: goto L_8072DC4;
    case 0x8072DC6u: goto L_8072DC6;
    case 0x8072DC8u: goto L_8072DC8;
    case 0x8072DCAu: goto L_8072DCA;
    case 0x8072DCCu: goto L_8072DCC;
    case 0x8072DCEu: goto L_8072DCE;
    case 0x8072DD0u: goto L_8072DD0;
    case 0x8072DD2u: goto L_8072DD2;
    case 0x8072DD4u: goto L_8072DD4;
    default: goto bad;
    }
L_8072DA8: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8072DAA: cyc -= 2; w8(r4 + 20, r0);
L_8072DAC: cyc -= 2; r0 = rd8(r4 + 21);
L_8072DAE: cyc -= 2; CMP(r0, 0x18u);
L_8072DB0: cyc -= 2; if (!fc || fz) goto L_8072DBA;
L_8072DB2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8072DB4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8072DB6: cyc -= 2; r0 &= r1; NZ(r0);
L_8072DB8: cyc -= 2; w8(r4 + 21, r0);
L_8072DBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072DBC: cyc -= 2; r14 = 0x806EDC0u;
L_8072DBE: cyc -= 2; { u32 t = r14 + 796; r14 = 0x8072DC1u; pc = t & ~1u; goto out; }
L_8072DC0: cyc -= 2; { pc = 0x8072DF2u; goto out; }
L_8072DC2: cyc -= 2; r0 = 0x3003F80u;
L_8072DC4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8072DC6: cyc -= 2; r0 = rd8(r0 + 0);
L_8072DC8: cyc -= 2; CMP(r0, 0x0u);
L_8072DCA: cyc -= 2; if (fz) { pc = 0x8072DE0u; goto out; }
L_8072DCC: cyc -= 2; r0 = 0x3000BF0u;
L_8072DCE: cyc -= 2; w32(r0 + 48, r4);
L_8072DD0: cyc -= 2; r14 = 0x8077DD4u;
L_8072DD2: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x8072DD5u; pc = t & ~1u; goto out; }
L_8072DD4: cyc -= 2; { pc = 0x8072DF2u; goto out; }
    pc = 0x8072DD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5911(void)
{
    REGS();
    switch (pc) {
    case 0x8072DE0u: goto L_8072DE0;
    case 0x8072DE2u: goto L_8072DE2;
    case 0x8072DE4u: goto L_8072DE4;
    case 0x8072DE6u: goto L_8072DE6;
    case 0x8072DE8u: goto L_8072DE8;
    case 0x8072DEAu: goto L_8072DEA;
    case 0x8072DECu: goto L_8072DEC;
    case 0x8072DEEu: goto L_8072DEE;
    case 0x8072DF0u: goto L_8072DF0;
    case 0x8072DF2u: goto L_8072DF2;
    default: goto bad;
    }
L_8072DE0: cyc -= 2; r0 = 0x3001000u;
L_8072DE2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8072DE4: cyc -= 2; w8(r0 + 4, r1);
L_8072DE6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8072DE8: cyc -= 2; w8(r0 + 11, r1);
L_8072DEA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8072DEC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8072DEE: cyc -= 2; r14 = 0x804EDF2u;
L_8072DF0: cyc -= 2; { u32 t = r14 + 3742; r14 = 0x8072DF3u; pc = t & ~1u; goto out; }
L_8072DF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072DF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5912(void)
{
    REGS();
    switch (pc) {
    case 0x8072DF8u: goto L_8072DF8;
    case 0x8072DFAu: goto L_8072DFA;
    case 0x8072DFCu: goto L_8072DFC;
    case 0x8072DFEu: goto L_8072DFE;
    case 0x8072E00u: goto L_8072E00;
    case 0x8072E02u: goto L_8072E02;
    case 0x8072E04u: goto L_8072E04;
    case 0x8072E06u: goto L_8072E06;
    case 0x8072E08u: goto L_8072E08;
    case 0x8072E0Au: goto L_8072E0A;
    case 0x8072E0Cu: goto L_8072E0C;
    case 0x8072E0Eu: goto L_8072E0E;
    case 0x8072E10u: goto L_8072E10;
    case 0x8072E12u: goto L_8072E12;
    case 0x8072E14u: goto L_8072E14;
    case 0x8072E16u: goto L_8072E16;
    case 0x8072E18u: goto L_8072E18;
    case 0x8072E1Au: goto L_8072E1A;
    case 0x8072E1Cu: goto L_8072E1C;
    case 0x8072E1Eu: goto L_8072E1E;
    case 0x8072E20u: goto L_8072E20;
    case 0x8072E22u: goto L_8072E22;
    case 0x8072E24u: goto L_8072E24;
    case 0x8072E26u: goto L_8072E26;
    case 0x8072E28u: goto L_8072E28;
    case 0x8072E2Au: goto L_8072E2A;
    case 0x8072E2Cu: goto L_8072E2C;
    case 0x8072E2Eu: goto L_8072E2E;
    case 0x8072E30u: goto L_8072E30;
    case 0x8072E32u: goto L_8072E32;
    case 0x8072E34u: goto L_8072E34;
    case 0x8072E36u: goto L_8072E36;
    case 0x8072E38u: goto L_8072E38;
    case 0x8072E3Au: goto L_8072E3A;
    case 0x8072E3Cu: goto L_8072E3C;
    case 0x8072E3Eu: goto L_8072E3E;
    case 0x8072E40u: goto L_8072E40;
    case 0x8072E42u: goto L_8072E42;
    case 0x8072E44u: goto L_8072E44;
    case 0x8072E46u: goto L_8072E46;
    case 0x8072E48u: goto L_8072E48;
    case 0x8072E4Au: goto L_8072E4A;
    case 0x8072E4Cu: goto L_8072E4C;
    case 0x8072E4Eu: goto L_8072E4E;
    case 0x8072E50u: goto L_8072E50;
    case 0x8072E52u: goto L_8072E52;
    case 0x8072E54u: goto L_8072E54;
    default: goto bad;
    }
L_8072DF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072DFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072DFC: cyc -= 2; r14 = 0x8003E00u;
L_8072DFE: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8072E01u; pc = t & ~1u; goto out; }
L_8072E00: cyc -= 2; r1 = ldr16(r4 + 46);
L_8072E02: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8072E04: cyc -= 2; r0 &= r1; NZ(r0);
L_8072E06: cyc -= 2; CMP(r0, 0x8u);
L_8072E08: cyc -= 2; if (!fz) goto L_8072E38;
L_8072E0A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8072E0C: cyc -= 2; w8(r4 + 21, r0);
L_8072E0E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8072E10: cyc -= 2; w8(r4 + 20, r0);
L_8072E12: cyc -= 2; r0 = ldr32(r4 + 84);
L_8072E14: cyc -= 2; CMP(r0, 0x0u);
L_8072E16: cyc -= 2; if (fz) goto L_8072E38;
L_8072E18: cyc -= 2; r14 = 0x805DE1Cu;
L_8072E1A: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x8072E1Du; pc = t & ~1u; goto out; }
L_8072E1C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8072E1E: cyc -= 2; w32(r4 + 84, r0);
L_8072E20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072E22: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8072E24: cyc -= 2; r0 = rd8(r0 + 0);
L_8072E26: cyc -= 2; CMP(r0, 0x1u);
L_8072E28: cyc -= 2; if (!fz) goto L_8072E32;
L_8072E2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072E2C: cyc -= 2; r14 = 0x8079E30u;
L_8072E2E: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x8072E31u; pc = t & ~1u; goto out; }
L_8072E30: cyc -= 2; goto L_8072E38;
L_8072E32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072E34: cyc -= 2; r14 = 0x8079E38u;
L_8072E36: cyc -= 2; { u32 t = r14 + 1652; r14 = 0x8072E39u; pc = t & ~1u; goto out; }
L_8072E38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072E3A: cyc -= 2; r14 = 0x806EE3Eu;
L_8072E3C: cyc -= 2; { u32 t = r14 + 670; r14 = 0x8072E3Fu; pc = t & ~1u; goto out; }
L_8072E3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072E40: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8072E42: cyc -= 2; r1 = ldr16(r0 + 0);
L_8072E44: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8072E46: cyc -= 2; r0 = ldrsh(r4 + r2);
L_8072E48: cyc -= 2; CMP(r1, r0);
L_8072E4A: cyc -= 2; if (!fz) goto L_8072E54;
L_8072E4C: cyc -= 2; r0 = 0x3000BF0u;
L_8072E4E: cyc -= 2; w32(r0 + 48, r4);
L_8072E50: cyc -= 2; r14 = 0x8077E54u;
L_8072E52: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8072E55u; pc = t & ~1u; goto out; }
L_8072E54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072E56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5913(void)
{
    REGS();
    switch (pc) {
    case 0x8072E5Cu: goto L_8072E5C;
    case 0x8072E5Eu: goto L_8072E5E;
    case 0x8072E60u: goto L_8072E60;
    case 0x8072E62u: goto L_8072E62;
    case 0x8072E64u: goto L_8072E64;
    case 0x8072E66u: goto L_8072E66;
    case 0x8072E68u: goto L_8072E68;
    case 0x8072E6Au: goto L_8072E6A;
    case 0x8072E6Cu: goto L_8072E6C;
    case 0x8072E6Eu: goto L_8072E6E;
    case 0x8072E70u: goto L_8072E70;
    case 0x8072E72u: goto L_8072E72;
    case 0x8072E74u: goto L_8072E74;
    case 0x8072E76u: goto L_8072E76;
    case 0x8072E78u: goto L_8072E78;
    case 0x8072E7Au: goto L_8072E7A;
    case 0x8072E7Cu: goto L_8072E7C;
    case 0x8072E7Eu: goto L_8072E7E;
    case 0x8072E80u: goto L_8072E80;
    case 0x8072E82u: goto L_8072E82;
    case 0x8072E84u: goto L_8072E84;
    case 0x8072E86u: goto L_8072E86;
    case 0x8072E88u: goto L_8072E88;
    case 0x8072E8Au: goto L_8072E8A;
    case 0x8072E8Cu: goto L_8072E8C;
    case 0x8072E8Eu: goto L_8072E8E;
    case 0x8072E90u: goto L_8072E90;
    case 0x8072E92u: goto L_8072E92;
    case 0x8072E94u: goto L_8072E94;
    case 0x8072E96u: goto L_8072E96;
    case 0x8072E98u: goto L_8072E98;
    case 0x8072E9Au: goto L_8072E9A;
    default: goto bad;
    }
L_8072E5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072E5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072E60: cyc -= 2; r14 = 0x8077E64u;
L_8072E62: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x8072E65u; pc = t & ~1u; goto out; }
L_8072E64: cyc -= 2; CMP(r0, 0x0u);
L_8072E66: cyc -= 2; if (!fz) goto L_8072E9A;
L_8072E68: cyc -= 2; r14 = 0x8078E6Cu;
L_8072E6A: cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8072E6Du; pc = t & ~1u; goto out; }
L_8072E6C: cyc -= 2; r2 = rd8(r4 + 27);
L_8072E6E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8072E70: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8072E72: cyc -= 2; r0 &= r2; NZ(r0);
L_8072E74: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8072E76: cyc -= 2; r0 |= r2; NZ(r0);
L_8072E78: cyc -= 2; w8(r4 + 27, r0);
L_8072E7A: cyc -= 2; r0 = rd8(r4 + 25);
L_8072E7C: cyc -= 2; r1 &= r0; NZ(r1);
L_8072E7E: cyc -= 2; r1 |= r2; NZ(r1);
L_8072E80: cyc -= 2; w8(r4 + 25, r1);
L_8072E82: cyc -= 2; r0 = 0x3003F80u;
L_8072E84: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8072E86: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8072E88: cyc -= 2; w8(r0 + 0, r1);
L_8072E8A: cyc -= 2; r1 = 0x811B350u;
L_8072E8C: cyc -= 2; r0 = rd8(r4 + 13);
L_8072E8E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072E90: cyc -= 2; ADDS(r0, r0, r1);
L_8072E92: cyc -= 2; r1 = ldr32(r0 + 0);
L_8072E94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072E96: cyc -= 2; r14 = 0x8000E9Au;
L_8072E98: cyc -= 2; { u32 t = r14 + 162; r14 = 0x8072E9Bu; pc = t & ~1u; goto out; }
L_8072E9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072E9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5914(void)
{
    REGS();
    switch (pc) {
    case 0x8072EA4u: goto L_8072EA4;
    case 0x8072EA6u: goto L_8072EA6;
    case 0x8072EA8u: goto L_8072EA8;
    case 0x8072EAAu: goto L_8072EAA;
    case 0x8072EACu: goto L_8072EAC;
    case 0x8072EAEu: goto L_8072EAE;
    case 0x8072EB0u: goto L_8072EB0;
    case 0x8072EB2u: goto L_8072EB2;
    case 0x8072EB4u: goto L_8072EB4;
    case 0x8072EB6u: goto L_8072EB6;
    case 0x8072EB8u: goto L_8072EB8;
    case 0x8072EBAu: goto L_8072EBA;
    case 0x8072EBCu: goto L_8072EBC;
    case 0x8072EBEu: goto L_8072EBE;
    case 0x8072EC0u: goto L_8072EC0;
    case 0x8072EC2u: goto L_8072EC2;
    case 0x8072EC4u: goto L_8072EC4;
    case 0x8072EC6u: goto L_8072EC6;
    case 0x8072EC8u: goto L_8072EC8;
    case 0x8072ECAu: goto L_8072ECA;
    case 0x8072ECCu: goto L_8072ECC;
    case 0x8072ECEu: goto L_8072ECE;
    case 0x8072ED0u: goto L_8072ED0;
    case 0x8072ED2u: goto L_8072ED2;
    case 0x8072ED4u: goto L_8072ED4;
    case 0x8072ED6u: goto L_8072ED6;
    case 0x8072ED8u: goto L_8072ED8;
    case 0x8072EDAu: goto L_8072EDA;
    case 0x8072EDCu: goto L_8072EDC;
    case 0x8072EDEu: goto L_8072EDE;
    case 0x8072EE0u: goto L_8072EE0;
    case 0x8072EE2u: goto L_8072EE2;
    case 0x8072EE4u: goto L_8072EE4;
    case 0x8072EE6u: goto L_8072EE6;
    case 0x8072EE8u: goto L_8072EE8;
    case 0x8072EEAu: goto L_8072EEA;
    case 0x8072EECu: goto L_8072EEC;
    case 0x8072EEEu: goto L_8072EEE;
    case 0x8072EF0u: goto L_8072EF0;
    case 0x8072EF2u: goto L_8072EF2;
    case 0x8072EF4u: goto L_8072EF4;
    case 0x8072EF6u: goto L_8072EF6;
    case 0x8072EF8u: goto L_8072EF8;
    case 0x8072EFAu: goto L_8072EFA;
    case 0x8072EFCu: goto L_8072EFC;
    case 0x8072EFEu: goto L_8072EFE;
    case 0x8072F00u: goto L_8072F00;
    case 0x8072F02u: goto L_8072F02;
    case 0x8072F04u: goto L_8072F04;
    default: goto bad;
    }
L_8072EA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8072EA6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072EA8: cyc -= 2; r5 = 0x3003F80u;
L_8072EAA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8072EAC: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8072EAE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8072EB0: cyc -= 2; w16(r5 + 8, r0);
L_8072EB2: cyc -= 2; w8(r5 + 2, r1);
L_8072EB4: cyc -= 2; r0 = 0xFFFF0000u;
L_8072EB6: cyc -= 2; w32(r4 + 32, r0);
L_8072EB8: cyc -= 2; r0 = rd8(r4 + 13);
L_8072EBA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8072EBC: cyc -= 2; w8(r4 + 13, r0);
L_8072EBE: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8072EC0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8072EC2: cyc -= 2; w32(r4 + 124, r0);
L_8072EC4: cyc -= 2; r0 = rd8(r4 + 20);
L_8072EC6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8072EC8: cyc -= 2; w8(r4 + 21, r0);
L_8072ECA: cyc -= 2; r1 = ldr32(r5 + 48);
L_8072ECC: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8072ECE: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v << 17; NZ(r2); }
L_8072ED0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8072ED2: cyc -= 2; r0 &= r2; NZ(r0);
L_8072ED4: cyc -= 2; CMP(r0, 0x0u);
L_8072ED6: cyc -= 2; if (!fz) goto L_8072EE8;
L_8072ED8: cyc -= 2; r1 |= r2; NZ(r1);
L_8072EDA: cyc -= 2; w32(r5 + 48, r1);
L_8072EDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072EDE: cyc -= 2; r1 = 0x61u; NZ(r1);
L_8072EE0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8072EE2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8072EE4: cyc -= 2; r14 = 0x80A1EE8u;
L_8072EE6: cyc -= 2; { u32 t = r14 + 700; r14 = 0x8072EE9u; pc = t & ~1u; goto out; }
L_8072EE8: cyc -= 2; r14 = 0x8076EECu;
L_8072EEA: cyc -= 2; { u32 t = r14 + 1644; r14 = 0x8072EEDu; pc = t & ~1u; goto out; }
L_8072EEC: cyc -= 2; r0 = ldr32(r4 + 32);
L_8072EEE: cyc -= 2; CMP(r0, 0x0u);
L_8072EF0: cyc -= 2; if (!fz && fn == fv) goto L_8072EFC;
L_8072EF2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072EF4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8072EF6: cyc -= 2; r0 = rd8(r0 + 0);
L_8072EF8: cyc -= 2; CMP(r0, 0x1u);
L_8072EFA: cyc -= 2; if (!fz) goto L_8072F04;
L_8072EFC: cyc -= 2; r1 = rd8(r4 + 16);
L_8072EFE: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8072F00: cyc -= 2; r0 &= r1; NZ(r0);
L_8072F02: cyc -= 2; w8(r4 + 16, r0);
L_8072F04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072F06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5915(void)
{
    REGS();
    switch (pc) {
    case 0x8072F10u: goto L_8072F10;
    case 0x8072F12u: goto L_8072F12;
    case 0x8072F14u: goto L_8072F14;
    case 0x8072F16u: goto L_8072F16;
    case 0x8072F18u: goto L_8072F18;
    case 0x8072F1Au: goto L_8072F1A;
    case 0x8072F1Cu: goto L_8072F1C;
    case 0x8072F1Eu: goto L_8072F1E;
    case 0x8072F20u: goto L_8072F20;
    case 0x8072F22u: goto L_8072F22;
    case 0x8072F24u: goto L_8072F24;
    case 0x8072F26u: goto L_8072F26;
    case 0x8072F28u: goto L_8072F28;
    case 0x8072F2Au: goto L_8072F2A;
    case 0x8072F2Cu: goto L_8072F2C;
    case 0x8072F2Eu: goto L_8072F2E;
    case 0x8072F30u: goto L_8072F30;
    case 0x8072F32u: goto L_8072F32;
    case 0x8072F34u: goto L_8072F34;
    case 0x8072F36u: goto L_8072F36;
    default: goto bad;
    }
L_8072F10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072F12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072F14: cyc -= 2; r1 = 0xFFFFF000u;
L_8072F16: cyc -= 2; r14 = 0x8003F1Au;
L_8072F18: cyc -= 2; { u32 t = r14 + 322; r14 = 0x8072F1Bu; pc = t & ~1u; goto out; }
L_8072F1A: cyc -= 2; r0 = ldr32(r4 + 32);
L_8072F1C: cyc -= 2; CMP(r0, 0x0u);
L_8072F1E: cyc -= 2; if (!fz && fn == fv) goto L_8072F2A;
L_8072F20: cyc -= 2; r0 = 0x3003F80u;
L_8072F22: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8072F24: cyc -= 2; r0 = rd8(r0 + 0);
L_8072F26: cyc -= 2; CMP(r0, 0x1u);
L_8072F28: cyc -= 2; if (!fz) goto L_8072F36;
L_8072F2A: cyc -= 2; r0 = 0x92u; NZ(r0);
L_8072F2C: cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
L_8072F2E: cyc -= 2; w32(r4 + 32, r0);
L_8072F30: cyc -= 2; r0 = rd8(r4 + 13);
L_8072F32: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8072F34: cyc -= 2; w8(r4 + 13, r0);
L_8072F36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072F38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5916(void)
{
    REGS();
    switch (pc) {
    case 0x8072F40u: goto L_8072F40;
    case 0x8072F42u: goto L_8072F42;
    case 0x8072F44u: goto L_8072F44;
    case 0x8072F46u: goto L_8072F46;
    case 0x8072F48u: goto L_8072F48;
    case 0x8072F4Au: goto L_8072F4A;
    case 0x8072F4Cu: goto L_8072F4C;
    case 0x8072F4Eu: goto L_8072F4E;
    case 0x8072F50u: goto L_8072F50;
    case 0x8072F52u: goto L_8072F52;
    case 0x8072F54u: goto L_8072F54;
    case 0x8072F56u: goto L_8072F56;
    case 0x8072F58u: goto L_8072F58;
    case 0x8072F5Au: goto L_8072F5A;
    case 0x8072F5Cu: goto L_8072F5C;
    case 0x8072F5Eu: goto L_8072F5E;
    case 0x8072F60u: goto L_8072F60;
    case 0x8072F62u: goto L_8072F62;
    case 0x8072F64u: goto L_8072F64;
    case 0x8072F66u: goto L_8072F66;
    case 0x8072F68u: goto L_8072F68;
    case 0x8072F6Au: goto L_8072F6A;
    case 0x8072F6Cu: goto L_8072F6C;
    case 0x8072F6Eu: goto L_8072F6E;
    case 0x8072F70u: goto L_8072F70;
    case 0x8072F72u: goto L_8072F72;
    case 0x8072F74u: goto L_8072F74;
    case 0x8072F76u: goto L_8072F76;
    case 0x8072F78u: goto L_8072F78;
    case 0x8072F7Au: goto L_8072F7A;
    case 0x8072F7Cu: goto L_8072F7C;
    case 0x8072F7Eu: goto L_8072F7E;
    case 0x8072F80u: goto L_8072F80;
    case 0x8072F82u: goto L_8072F82;
    case 0x8072F84u: goto L_8072F84;
    case 0x8072F86u: goto L_8072F86;
    case 0x8072F88u: goto L_8072F88;
    case 0x8072F8Au: goto L_8072F8A;
    case 0x8072F8Cu: goto L_8072F8C;
    case 0x8072F8Eu: goto L_8072F8E;
    case 0x8072F90u: goto L_8072F90;
    case 0x8072F92u: goto L_8072F92;
    case 0x8072F94u: goto L_8072F94;
    case 0x8072F96u: goto L_8072F96;
    case 0x8072F98u: goto L_8072F98;
    case 0x8072F9Au: goto L_8072F9A;
    case 0x8072F9Cu: goto L_8072F9C;
    case 0x8072F9Eu: goto L_8072F9E;
    case 0x8072FA0u: goto L_8072FA0;
    case 0x8072FA2u: goto L_8072FA2;
    case 0x8072FA4u: goto L_8072FA4;
    case 0x8072FA6u: goto L_8072FA6;
    case 0x8072FA8u: goto L_8072FA8;
    case 0x8072FAAu: goto L_8072FAA;
    case 0x8072FACu: goto L_8072FAC;
    case 0x8072FAEu: goto L_8072FAE;
    case 0x8072FB0u: goto L_8072FB0;
    case 0x8072FB2u: goto L_8072FB2;
    case 0x8072FB4u: goto L_8072FB4;
    case 0x8072FB6u: goto L_8072FB6;
    case 0x8072FB8u: goto L_8072FB8;
    default: goto bad;
    }
L_8072F40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8072F42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072F44: cyc -= 2; r0 = ldr32(r4 + 32);
L_8072F46: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072F48: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8072F4A: cyc -= 2; CMP(r0, 0x0u);
L_8072F4C: cyc -= 2; if (fn == fv) goto L_8072F52;
L_8072F4E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072F50: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8072F52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072F54: cyc -= 2; r14 = 0x8003F58u;
L_8072F56: cyc -= 2; { u32 t = r14 + 260; r14 = 0x8072F59u; pc = t & ~1u; goto out; }
L_8072F58: cyc -= 2; r0 = ldr32(r4 + 32);
L_8072F5A: cyc -= 2; CMP(r0, 0x0u);
L_8072F5C: cyc -= 2; if (fn == fv) goto L_8072FB2;
L_8072F5E: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8072F60: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8072F62: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8072F64: cyc -= 2; SUBS(r0, 0u, r0);
L_8072F66: cyc -= 2; CMP(r1, r0);
L_8072F68: cyc -= 2; if (fz || fn != fv) goto L_8072FB2;
L_8072F6A: cyc -= 2; r0 = rd8(r4 + 13);
L_8072F6C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8072F6E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8072F70: cyc -= 2; w8(r4 + 13, r0);
L_8072F72: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8072F74: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8072F76: cyc -= 2; r0 = rd8(r4 + 21);
L_8072F78: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8072F7A: cyc -= 2; w32(r1 + 0, r0);
L_8072F7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072F7E: cyc -= 2; ADDS(r0, r0, 0x87u);
L_8072F80: cyc -= 2; w8(r0 + 0, r2);
L_8072F82: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8072F84: cyc -= 2; w8(r0 + 0, r2);
L_8072F86: cyc -= 2; r0 = 0x3003F80u;
L_8072F88: cyc -= 2; r1 = 0xE1u; NZ(r1);
L_8072F8A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8072F8C: cyc -= 2; w16(r0 + 8, r1);
L_8072F8E: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8072F90: cyc -= 2; r0 = rd8(r0 + 0);
L_8072F92: cyc -= 2; CMP(r0, 0x1u);
L_8072F94: cyc -= 2; if (!fz) goto L_8072FB2;
L_8072F96: cyc -= 2; r1 = rd8(r4 + 16);
L_8072F98: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8072F9A: cyc -= 2; r0 &= r1; NZ(r0);
L_8072F9C: cyc -= 2; w8(r4 + 16, r0);
L_8072F9E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8072FA0: cyc -= 2; w8(r4 + 13, r0);
L_8072FA2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8072FA4: cyc -= 2; w16(r4 + 36, r0);
L_8072FA6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8072FA8: cyc -= 2; w8(r4 + 14, r0);
L_8072FAA: cyc -= 2; r0 = 0xA9u; NZ(r0);
L_8072FAC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8072FAE: cyc -= 2; r14 = 0x80A1FB2u;
L_8072FB0: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x8072FB3u; pc = t & ~1u; goto out; }
L_8072FB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072FB4: cyc -= 2; r14 = 0x8003FB8u;
L_8072FB6: cyc -= 2; { u32 t = r14 + 920; r14 = 0x8072FB9u; pc = t & ~1u; goto out; }
L_8072FB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8072FBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5917(void)
{
    REGS();
    switch (pc) {
    case 0x8072FC0u: goto L_8072FC0;
    case 0x8072FC2u: goto L_8072FC2;
    case 0x8072FC4u: goto L_8072FC4;
    case 0x8072FC6u: goto L_8072FC6;
    case 0x8072FC8u: goto L_8072FC8;
    case 0x8072FCAu: goto L_8072FCA;
    case 0x8072FCCu: goto L_8072FCC;
    case 0x8072FCEu: goto L_8072FCE;
    case 0x8072FD0u: goto L_8072FD0;
    case 0x8072FD2u: goto L_8072FD2;
    case 0x8072FD4u: goto L_8072FD4;
    case 0x8072FD6u: goto L_8072FD6;
    case 0x8072FD8u: goto L_8072FD8;
    case 0x8072FDAu: goto L_8072FDA;
    case 0x8072FDCu: goto L_8072FDC;
    case 0x8072FDEu: goto L_8072FDE;
    case 0x8072FE0u: goto L_8072FE0;
    case 0x8072FE2u: goto L_8072FE2;
    case 0x8072FE4u: goto L_8072FE4;
    case 0x8072FE6u: goto L_8072FE6;
    case 0x8072FE8u: goto L_8072FE8;
    case 0x8072FEAu: goto L_8072FEA;
    case 0x8072FECu: goto L_8072FEC;
    case 0x8072FEEu: goto L_8072FEE;
    case 0x8072FF0u: goto L_8072FF0;
    case 0x8072FF2u: goto L_8072FF2;
    case 0x8072FF4u: goto L_8072FF4;
    case 0x8072FF6u: goto L_8072FF6;
    case 0x8072FF8u: goto L_8072FF8;
    case 0x8072FFAu: goto L_8072FFA;
    case 0x8072FFCu: goto L_8072FFC;
    case 0x8072FFEu: goto L_8072FFE;
    case 0x8073000u: goto L_8073000;
    case 0x8073002u: goto L_8073002;
    case 0x8073004u: goto L_8073004;
    case 0x8073006u: goto L_8073006;
    case 0x8073008u: goto L_8073008;
    case 0x807300Au: goto L_807300A;
    case 0x807300Cu: goto L_807300C;
    case 0x807300Eu: goto L_807300E;
    case 0x8073010u: goto L_8073010;
    case 0x8073012u: goto L_8073012;
    case 0x8073014u: goto L_8073014;
    default: goto bad;
    }
L_8072FC0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8072FC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8072FC4: cyc -= 2; r2 = 0x3003F80u;
L_8072FC6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8072FC8: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8072FCA: cyc -= 2; r1 = ldr16(r0 + 0);
L_8072FCC: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8072FCE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8072FD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8072FD2: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8072FD4: cyc -= 2; CMP(r0, 0x0u);
L_8072FD6: cyc -= 2; if (!fz) goto L_8072FFC;
L_8072FD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8072FDA: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8072FDC: cyc -= 2; r0 = rd8(r0 + 0);
L_8072FDE: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8072FE0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8072FE2: cyc -= 2; CMP(r0, 0x0u);
L_8072FE4: cyc -= 2; if (!fz && fn == fv) goto L_8072FFC;
L_8072FE6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8072FE8: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_8072FEA: cyc -= 2; r0 = rd8(r0 + 0);
L_8072FEC: cyc -= 2; CMP(r0, 0x0u);
L_8072FEE: cyc -= 2; if (!fz) goto L_8072FFC;
L_8072FF0: cyc -= 2; r0 = ldr32(r6 + 48);
L_8072FF2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8072FF4: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v << 17; NZ(r1); }
L_8072FF6: cyc -= 2; r0 &= r1; NZ(r0);
L_8072FF8: cyc -= 2; CMP(r0, 0x0u);
L_8072FFA: cyc -= 2; if (!fz) { pc = 0x807301Cu; goto out; }
L_8072FFC: cyc -= 2; r0 = rd8(r6 + 2);
L_8072FFE: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8073000: cyc -= 2; r1 |= r0; NZ(r1);
L_8073002: cyc -= 2; w8(r6 + 2, r1);
L_8073004: cyc -= 2; r14 = 0x8078008u;
L_8073006: cyc -= 2; { u32 t = r14 + 3136; r14 = 0x8073009u; pc = t & ~1u; goto out; }
L_8073008: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807300A: cyc -= 2; r14 = 0x807300Eu;
L_807300C: cyc -= 2; { u32 t = r14 + 818; r14 = 0x807300Fu; pc = t & ~1u; goto out; }
L_807300E: cyc -= 2; r0 = 0xE6u; NZ(r0);
L_8073010: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8073012: cyc -= 2; w16(r6 + 8, r0);
L_8073014: cyc -= 2; { pc = 0x80731D0u; goto out; }
    pc = 0x8073016u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5918(void)
{
    REGS();
    switch (pc) {
    case 0x807301Cu: goto L_807301C;
    case 0x807301Eu: goto L_807301E;
    case 0x8073020u: goto L_8073020;
    case 0x8073022u: goto L_8073022;
    case 0x8073024u: goto L_8073024;
    case 0x8073026u: goto L_8073026;
    case 0x8073028u: goto L_8073028;
    case 0x807302Au: goto L_807302A;
    case 0x807302Cu: goto L_807302C;
    case 0x807302Eu: goto L_807302E;
    case 0x8073030u: goto L_8073030;
    case 0x8073032u: goto L_8073032;
    case 0x8073034u: goto L_8073034;
    case 0x8073036u: goto L_8073036;
    case 0x8073038u: goto L_8073038;
    case 0x807303Au: goto L_807303A;
    case 0x807303Cu: goto L_807303C;
    case 0x807303Eu: goto L_807303E;
    case 0x8073040u: goto L_8073040;
    case 0x8073042u: goto L_8073042;
    case 0x8073044u: goto L_8073044;
    case 0x8073046u: goto L_8073046;
    default: goto bad;
    }
L_807301C: cyc -= 2; r0 = 0x200AF00u;
L_807301E: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_8073020: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8073022: cyc -= 2; w8(r0 + 0, r1);
L_8073024: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073026: cyc -= 2; r14 = 0x807902Au;
L_8073028: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x807302Bu; pc = t & ~1u; goto out; }
L_807302A: cyc -= 2; CMP(r0, 0x0u);
L_807302C: cyc -= 2; if (fz) { pc = 0x807304Cu; goto out; }
L_807302E: cyc -= 2; r0 = rd8(r4 + 13);
L_8073030: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8073032: cyc -= 2; w8(r4 + 13, r0);
L_8073034: cyc -= 2; r1 = rd8(r4 + 20);
L_8073036: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8073038: cyc -= 2; r0 &= r1; NZ(r0);
L_807303A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807303C: cyc -= 2; w8(r4 + 21, r0);
L_807303E: cyc -= 2; r1 = rd8(r4 + 16);
L_8073040: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8073042: cyc -= 2; r0 &= r1; NZ(r0);
L_8073044: cyc -= 2; w8(r4 + 16, r0);
L_8073046: cyc -= 2; { pc = 0x80731D0u; goto out; }
    pc = 0x8073048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5919(void)
{
    REGS();
    switch (pc) {
    case 0x807304Cu: goto L_807304C;
    case 0x807304Eu: goto L_807304E;
    case 0x8073050u: goto L_8073050;
    case 0x8073052u: goto L_8073052;
    case 0x8073054u: goto L_8073054;
    case 0x8073056u: goto L_8073056;
    case 0x8073058u: goto L_8073058;
    case 0x807305Au: goto L_807305A;
    default: goto bad;
    }
L_807304C: cyc -= 2; r0 = 0x2033A90u;
L_807304E: cyc -= 2; r0 = rd8(r0 + 1);
L_8073050: cyc -= 2; CMP(r0, 0x10u);
L_8073052: cyc -= 2; if (!fz) { pc = 0x8073060u; goto out; }
L_8073054: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8073056: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8073058: cyc -= 2; w16(r4 + 36, r0);
L_807305A: cyc -= 2; { pc = 0x8073062u; goto out; }
    pc = 0x807305Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5920(void)
{
    REGS();
    switch (pc) {
    case 0x8073060u: goto L_8073060;
    case 0x8073062u: goto L_8073062;
    case 0x8073064u: goto L_8073064;
    case 0x8073066u: goto L_8073066;
    case 0x8073068u: goto L_8073068;
    case 0x807306Au: goto L_807306A;
    case 0x807306Cu: goto L_807306C;
    case 0x807306Eu: goto L_807306E;
    case 0x8073070u: goto L_8073070;
    case 0x8073072u: goto L_8073072;
    case 0x8073074u: goto L_8073074;
    case 0x8073076u: goto L_8073076;
    case 0x8073078u: goto L_8073078;
    case 0x807307Au: goto L_807307A;
    case 0x807307Cu: goto L_807307C;
    case 0x807307Eu: goto L_807307E;
    case 0x8073080u: goto L_8073080;
    case 0x8073082u: goto L_8073082;
    case 0x8073084u: goto L_8073084;
    case 0x8073086u: goto L_8073086;
    case 0x8073088u: goto L_8073088;
    default: goto bad;
    }
L_8073060: cyc -= 2; w16(r4 + 36, r5);
L_8073062: cyc -= 2; r3 = 0x3003F80u;
L_8073064: cyc -= 2; r1 = rd8(r3 + 13);
L_8073066: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8073068: cyc -= 2; r0 &= r1; NZ(r0);
L_807306A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807306C: cyc -= 2; ADDS(r2, r2, 0x80u);
L_807306E: cyc -= 2; CMP(r0, 0x0u);
L_8073070: cyc -= 2; if (!fz) { pc = 0x8073096u; goto out; }
L_8073072: cyc -= 2; r0 = rd8(r4 + 21);
L_8073074: cyc -= 2; CMP(r0, r1);
L_8073076: cyc -= 2; if (fz) { pc = 0x8073096u; goto out; }
L_8073078: cyc -= 2; r1 = rd8(r3 + 13);
L_807307A: cyc -= 2; SUBS(r0, r0, r1);
L_807307C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_807307E: cyc -= 2; r0 &= r1; NZ(r0);
L_8073080: cyc -= 2; CMP(r0, 0xFu);
L_8073082: cyc -= 2; if (!fz && fn == fv) { pc = 0x8073090u; goto out; }
L_8073084: cyc -= 2; r0 = ldr32(r2 + 0);
L_8073086: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8073088: cyc -= 2; { pc = 0x8073094u; goto out; }
    pc = 0x807308Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5921(void)
{
    REGS();
    switch (pc) {
    case 0x8073090u: goto L_8073090;
    case 0x8073092u: goto L_8073092;
    case 0x8073094u: goto L_8073094;
    case 0x8073096u: goto L_8073096;
    case 0x8073098u: goto L_8073098;
    case 0x807309Au: goto L_807309A;
    case 0x807309Cu: goto L_807309C;
    case 0x807309Eu: goto L_807309E;
    case 0x80730A0u: goto L_80730A0;
    case 0x80730A2u: goto L_80730A2;
    case 0x80730A4u: goto L_80730A4;
    case 0x80730A6u: goto L_80730A6;
    case 0x80730A8u: goto L_80730A8;
    case 0x80730AAu: goto L_80730AA;
    case 0x80730ACu: goto L_80730AC;
    case 0x80730AEu: goto L_80730AE;
    case 0x80730B0u: goto L_80730B0;
    case 0x80730B2u: goto L_80730B2;
    case 0x80730B4u: goto L_80730B4;
    case 0x80730B6u: goto L_80730B6;
    case 0x80730B8u: goto L_80730B8;
    case 0x80730BAu: goto L_80730BA;
    case 0x80730BCu: goto L_80730BC;
    case 0x80730BEu: goto L_80730BE;
    case 0x80730C0u: goto L_80730C0;
    case 0x80730C2u: goto L_80730C2;
    case 0x80730C4u: goto L_80730C4;
    case 0x80730C6u: goto L_80730C6;
    case 0x80730C8u: goto L_80730C8;
    case 0x80730CAu: goto L_80730CA;
    case 0x80730CCu: goto L_80730CC;
    case 0x80730CEu: goto L_80730CE;
    case 0x80730D0u: goto L_80730D0;
    case 0x80730D2u: goto L_80730D2;
    case 0x80730D4u: goto L_80730D4;
    case 0x80730D6u: goto L_80730D6;
    case 0x80730D8u: goto L_80730D8;
    case 0x80730DAu: goto L_80730DA;
    case 0x80730DCu: goto L_80730DC;
    case 0x80730DEu: goto L_80730DE;
    case 0x80730E0u: goto L_80730E0;
    case 0x80730E2u: goto L_80730E2;
    case 0x80730E4u: goto L_80730E4;
    case 0x80730E6u: goto L_80730E6;
    case 0x80730E8u: goto L_80730E8;
    case 0x80730EAu: goto L_80730EA;
    case 0x80730ECu: goto L_80730EC;
    case 0x80730EEu: goto L_80730EE;
    case 0x80730F0u: goto L_80730F0;
    case 0x80730F2u: goto L_80730F2;
    case 0x80730F4u: goto L_80730F4;
    case 0x80730F6u: goto L_80730F6;
    case 0x80730F8u: goto L_80730F8;
    case 0x80730FAu: goto L_80730FA;
    case 0x80730FCu: goto L_80730FC;
    case 0x80730FEu: goto L_80730FE;
    case 0x8073100u: goto L_8073100;
    case 0x8073102u: goto L_8073102;
    case 0x8073104u: goto L_8073104;
    case 0x8073106u: goto L_8073106;
    case 0x8073108u: goto L_8073108;
    case 0x807310Au: goto L_807310A;
    case 0x807310Cu: goto L_807310C;
    case 0x807310Eu: goto L_807310E;
    case 0x8073110u: goto L_8073110;
    case 0x8073112u: goto L_8073112;
    case 0x8073114u: goto L_8073114;
    case 0x8073116u: goto L_8073116;
    case 0x8073118u: goto L_8073118;
    case 0x807311Au: goto L_807311A;
    case 0x807311Cu: goto L_807311C;
    case 0x807311Eu: goto L_807311E;
    default: goto bad;
    }
L_8073090: cyc -= 2; r0 = ldr32(r2 + 0);
L_8073092: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8073094: cyc -= 2; w32(r2 + 0, r0);
L_8073096: cyc -= 2; r0 = ldr32(r2 + 0);
L_8073098: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_807309A: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_807309C: cyc -= 2; r0 &= r1; NZ(r0);
L_807309E: cyc -= 2; w8(r4 + 21, r0);
L_80730A0: cyc -= 2; r14 = 0x80790A4u;
L_80730A2: cyc -= 2; { u32 t = r14 + 1936; r14 = 0x80730A5u; pc = t & ~1u; goto out; }
L_80730A4: cyc -= 2; r2 = rd8(r4 + 20);
L_80730A6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80730A8: cyc -= 2; r1 = rd8(r4 + 21);
L_80730AA: cyc -= 2; CMP(r2, 0x0u);
L_80730AC: cyc -= 2; if (!fz) goto L_80730B8;
L_80730AE: cyc -= 2; ADDS(r3, r3, 0x8u);
L_80730B0: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80730B2: cyc -= 2; r3 &= r0; NZ(r3);
L_80730B4: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80730B6: cyc -= 2; r1 &= r0; NZ(r1);
L_80730B8: cyc -= 2; SUBS(r0, r3, 0x7u);
L_80730BA: cyc -= 2; CMP(r0, r1);
L_80730BC: cyc -= 2; if (!fc || fz) goto L_80730C2;
L_80730BE: cyc -= 2; SUBS(r3, r2, 0x2u);
L_80730C0: cyc -= 2; goto L_80730CA;
L_80730C2: cyc -= 2; ADDS(r0, r3, 0x7u);
L_80730C4: cyc -= 2; CMP(r0, r1);
L_80730C6: cyc -= 2; if (fc) goto L_80730D0;
L_80730C8: cyc -= 2; ADDS(r3, r2, 0x2u);
L_80730CA: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80730CC: cyc -= 2; r3 &= r0; NZ(r3);
L_80730CE: cyc -= 2; goto L_80730D2;
L_80730D0: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80730D2: cyc -= 2; r0 = 0x87u; NZ(r0);
L_80730D4: cyc -= 2; ADDS(r0, r0, r4);
L_80730D6: cyc -= 2; r12 = r0;
L_80730D8: cyc -= 2; r1 = rd8(r4 + 20);
L_80730DA: cyc -= 2; CMP(r3, r1);
L_80730DC: cyc -= 2; if (fz) goto L_80730E4;
L_80730DE: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80730E0: cyc -= 2; r2 = r12;
L_80730E2: cyc -= 2; w8(r2 + 0, r0);
L_80730E4: cyc -= 2; w8(r4 + 20, r3);
L_80730E6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80730E8: cyc -= 2; r1 = 0x3003F80u;
L_80730EA: cyc -= 2; r2 = rd8(r1 + 13);
L_80730EC: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r3 = v >> 2; NZ(r3); }
L_80730EE: cyc -= 2; r6 = r12;
L_80730F0: cyc -= 2; r0 = rd8(r6 + 0);
L_80730F2: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80730F4: cyc -= 2; CMP(r0, 0x0u);
L_80730F6: cyc -= 2; if (fz) goto L_8073106;
L_80730F8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80730FA: cyc -= 2; r0 &= r2; NZ(r0);
L_80730FC: cyc -= 2; CMP(r0, 0x0u);
L_80730FE: cyc -= 2; if (!fz) { pc = 0x8073172u; goto out; }
L_8073100: cyc -= 2; r0 = rd8(r4 + 20);
L_8073102: cyc -= 2; CMP(r0, r3);
L_8073104: cyc -= 2; if (fz) { pc = 0x8073172u; goto out; }
L_8073106: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8073108: cyc -= 2; r0 &= r2; NZ(r0);
L_807310A: cyc -= 2; CMP(r0, 0x0u);
L_807310C: cyc -= 2; if (!fz) { pc = 0x8073136u; goto out; }
L_807310E: cyc -= 2; r2 = rd8(r4 + 20);
L_8073110: cyc -= 2; CMP(r2, r3);
L_8073112: cyc -= 2; if (fz) { pc = 0x8073136u; goto out; }
L_8073114: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8073116: cyc -= 2; r0 ^= r3; NZ(r0);
L_8073118: cyc -= 2; CMP(r2, r0);
L_807311A: cyc -= 2; if (!fz) { pc = 0x8073124u; goto out; }
L_807311C: cyc -= 2; r5 = 0x2u; NZ(r5);
L_807311E: cyc -= 2; { pc = 0x8073136u; goto out; }
    pc = 0x8073120u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5922(void)
{
    REGS();
    switch (pc) {
    case 0x8073124u: goto L_8073124;
    case 0x8073126u: goto L_8073126;
    case 0x8073128u: goto L_8073128;
    case 0x807312Au: goto L_807312A;
    case 0x807312Cu: goto L_807312C;
    case 0x807312Eu: goto L_807312E;
    case 0x8073130u: goto L_8073130;
    case 0x8073132u: goto L_8073132;
    case 0x8073134u: goto L_8073134;
    case 0x8073136u: goto L_8073136;
    case 0x8073138u: goto L_8073138;
    case 0x807313Au: goto L_807313A;
    case 0x807313Cu: goto L_807313C;
    case 0x807313Eu: goto L_807313E;
    case 0x8073140u: goto L_8073140;
    case 0x8073142u: goto L_8073142;
    case 0x8073144u: goto L_8073144;
    case 0x8073146u: goto L_8073146;
    case 0x8073148u: goto L_8073148;
    case 0x807314Au: goto L_807314A;
    case 0x807314Cu: goto L_807314C;
    case 0x807314Eu: goto L_807314E;
    case 0x8073150u: goto L_8073150;
    case 0x8073152u: goto L_8073152;
    case 0x8073154u: goto L_8073154;
    default: goto bad;
    }
L_8073124: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8073126: cyc -= 2; r0 &= r3; NZ(r0);
L_8073128: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807312A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_807312C: cyc -= 2; r0 &= r1; NZ(r0);
L_807312E: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8073130: cyc -= 2; CMP(r2, r0);
L_8073132: cyc -= 2; if (!fz) goto L_8073136;
L_8073134: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8073136: cyc -= 2; r1 = 0x811B370u;
L_8073138: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807313A: cyc -= 2; ADDS(r0, r0, r1);
L_807313C: cyc -= 2; r0 = ldr16(r0 + 0);
L_807313E: cyc -= 2; r1 = ldr16(r6 + 8);
L_8073140: cyc -= 2; CMP(r0, r1);
L_8073142: cyc -= 2; if (!fz) { pc = 0x8073168u; goto out; }
L_8073144: cyc -= 2; r0 = 0x2033A90u;
L_8073146: cyc -= 2; r0 = rd8(r0 + 1);
L_8073148: cyc -= 2; CMP(r0, 0x10u);
L_807314A: cyc -= 2; if (!fz) { pc = 0x8073160u; goto out; }
L_807314C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807314E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8073150: cyc -= 2; r14 = 0x8004154u;
L_8073152: cyc -= 2; { u32 t = r14 + 510; r14 = 0x8073155u; pc = t & ~1u; goto out; }
L_8073154: cyc -= 2; { pc = 0x807316Au; goto out; }
    pc = 0x8073156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5923(void)
{
    REGS();
    switch (pc) {
    case 0x8073160u: goto L_8073160;
    case 0x8073162u: goto L_8073162;
    case 0x8073164u: goto L_8073164;
    case 0x8073166u: goto L_8073166;
    case 0x8073168u: goto L_8073168;
    case 0x807316Au: goto L_807316A;
    case 0x807316Cu: goto L_807316C;
    case 0x807316Eu: goto L_807316E;
    case 0x8073170u: goto L_8073170;
    case 0x8073172u: goto L_8073172;
    case 0x8073174u: goto L_8073174;
    case 0x8073176u: goto L_8073176;
    case 0x8073178u: goto L_8073178;
    case 0x807317Au: goto L_807317A;
    case 0x807317Cu: goto L_807317C;
    case 0x807317Eu: goto L_807317E;
    case 0x8073180u: goto L_8073180;
    case 0x8073182u: goto L_8073182;
    case 0x8073184u: goto L_8073184;
    case 0x8073186u: goto L_8073186;
    case 0x8073188u: goto L_8073188;
    case 0x807318Au: goto L_807318A;
    case 0x807318Cu: goto L_807318C;
    case 0x807318Eu: goto L_807318E;
    case 0x8073190u: goto L_8073190;
    case 0x8073192u: goto L_8073192;
    case 0x8073194u: goto L_8073194;
    default: goto bad;
    }
L_8073160: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073162: cyc -= 2; r14 = 0x8004166u;
L_8073164: cyc -= 2; { u32 t = r14 + 490; r14 = 0x8073167u; pc = t & ~1u; goto out; }
L_8073166: cyc -= 2; goto L_807316A;
L_8073168: cyc -= 2; w16(r6 + 8, r0);
L_807316A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807316C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_807316E: cyc -= 2; w8(r0 + 0, r5);
L_8073170: cyc -= 2; { pc = 0x807319Eu; goto out; }
L_8073172: cyc -= 2; r2 = r12;
L_8073174: cyc -= 2; r0 = rd8(r2 + 0);
L_8073176: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8073178: cyc -= 2; w8(r2 + 0, r0);
L_807317A: cyc -= 2; r1 = 0x811B378u;
L_807317C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807317E: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8073180: cyc -= 2; r0 = rd8(r0 + 0);
L_8073182: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8073184: cyc -= 2; ADDS(r0, r0, r1);
L_8073186: cyc -= 2; r0 = ldr16(r0 + 0);
L_8073188: cyc -= 2; r1 = ldr16(r6 + 8);
L_807318A: cyc -= 2; CMP(r0, r1);
L_807318C: cyc -= 2; if (!fz) { pc = 0x807319Cu; goto out; }
L_807318E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073190: cyc -= 2; r14 = 0x8004194u;
L_8073192: cyc -= 2; { u32 t = r14 + 444; r14 = 0x8073195u; pc = t & ~1u; goto out; }
L_8073194: cyc -= 2; { pc = 0x807319Eu; goto out; }
    pc = 0x8073196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5924(void)
{
    REGS();
    switch (pc) {
    case 0x807319Cu: goto L_807319C;
    case 0x807319Eu: goto L_807319E;
    case 0x80731A0u: goto L_80731A0;
    case 0x80731A2u: goto L_80731A2;
    case 0x80731A4u: goto L_80731A4;
    case 0x80731A6u: goto L_80731A6;
    case 0x80731A8u: goto L_80731A8;
    case 0x80731AAu: goto L_80731AA;
    case 0x80731ACu: goto L_80731AC;
    case 0x80731AEu: goto L_80731AE;
    case 0x80731B0u: goto L_80731B0;
    case 0x80731B2u: goto L_80731B2;
    case 0x80731B4u: goto L_80731B4;
    case 0x80731B6u: goto L_80731B6;
    case 0x80731B8u: goto L_80731B8;
    case 0x80731BAu: goto L_80731BA;
    default: goto bad;
    }
L_807319C: cyc -= 2; w16(r6 + 8, r0);
L_807319E: cyc -= 2; r0 = ldr32(r4 + 124);
L_80731A0: cyc -= 2; SUBS(r1, r0, 0x1u);
L_80731A2: cyc -= 2; w32(r4 + 124, r1);
L_80731A4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80731A6: cyc -= 2; SUBS(r0, 0u, r0);
L_80731A8: cyc -= 2; CMP(r1, r0);
L_80731AA: cyc -= 2; if (!fz) { pc = 0x80731C0u; goto out; }
L_80731AC: cyc -= 2; r2 = 0x3003F80u;
L_80731AE: cyc -= 2; r1 = rd8(r2 + 2);
L_80731B0: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80731B2: cyc -= 2; r0 |= r1; NZ(r0);
L_80731B4: cyc -= 2; w8(r2 + 2, r0);
L_80731B6: cyc -= 2; r14 = 0x80781BAu;
L_80731B8: cyc -= 2; { u32 t = r14 + 2702; r14 = 0x80731BBu; pc = t & ~1u; goto out; }
L_80731BA: cyc -= 2; { pc = 0x80731D0u; goto out; }
    pc = 0x80731BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5925(void)
{
    REGS();
    switch (pc) {
    case 0x80731C0u: goto L_80731C0;
    case 0x80731C2u: goto L_80731C2;
    case 0x80731C4u: goto L_80731C4;
    case 0x80731C6u: goto L_80731C6;
    case 0x80731C8u: goto L_80731C8;
    case 0x80731CAu: goto L_80731CA;
    case 0x80731CCu: goto L_80731CC;
    case 0x80731CEu: goto L_80731CE;
    case 0x80731D0u: goto L_80731D0;
    default: goto bad;
    }
L_80731C0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80731C2: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80731C4: cyc -= 2; r14 = 0x80001C8u;
L_80731C6: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80731C9u; pc = t & ~1u; goto out; }
L_80731C8: cyc -= 2; r2 = 0xFFF8u;
L_80731CA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80731CC: cyc -= 2; SUBS(r1, r1, r0);
L_80731CE: cyc -= 2; w16(r4 + 54, r1);
L_80731D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80731D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5926(void)
{
    REGS();
    switch (pc) {
    case 0x80731D8u: goto L_80731D8;
    case 0x80731DAu: goto L_80731DA;
    case 0x80731DCu: goto L_80731DC;
    case 0x80731DEu: goto L_80731DE;
    case 0x80731E0u: goto L_80731E0;
    case 0x80731E2u: goto L_80731E2;
    case 0x80731E4u: goto L_80731E4;
    case 0x80731E6u: goto L_80731E6;
    case 0x80731E8u: goto L_80731E8;
    case 0x80731EAu: goto L_80731EA;
    case 0x80731ECu: goto L_80731EC;
    case 0x80731EEu: goto L_80731EE;
    case 0x80731F0u: goto L_80731F0;
    case 0x80731F2u: goto L_80731F2;
    case 0x80731F4u: goto L_80731F4;
    case 0x80731F6u: goto L_80731F6;
    case 0x80731F8u: goto L_80731F8;
    case 0x80731FAu: goto L_80731FA;
    case 0x80731FCu: goto L_80731FC;
    case 0x80731FEu: goto L_80731FE;
    case 0x8073200u: goto L_8073200;
    case 0x8073202u: goto L_8073202;
    case 0x8073204u: goto L_8073204;
    case 0x8073206u: goto L_8073206;
    case 0x8073208u: goto L_8073208;
    case 0x807320Au: goto L_807320A;
    case 0x807320Cu: goto L_807320C;
    case 0x807320Eu: goto L_807320E;
    case 0x8073210u: goto L_8073210;
    case 0x8073212u: goto L_8073212;
    case 0x8073214u: goto L_8073214;
    case 0x8073216u: goto L_8073216;
    case 0x8073218u: goto L_8073218;
    case 0x807321Au: goto L_807321A;
    case 0x807321Cu: goto L_807321C;
    case 0x807321Eu: goto L_807321E;
    case 0x8073220u: goto L_8073220;
    case 0x8073222u: goto L_8073222;
    case 0x8073224u: goto L_8073224;
    case 0x8073226u: goto L_8073226;
    case 0x8073228u: goto L_8073228;
    case 0x807322Au: goto L_807322A;
    case 0x807322Cu: goto L_807322C;
    case 0x807322Eu: goto L_807322E;
    case 0x8073230u: goto L_8073230;
    case 0x8073232u: goto L_8073232;
    case 0x8073234u: goto L_8073234;
    case 0x8073236u: goto L_8073236;
    case 0x8073238u: goto L_8073238;
    case 0x807323Au: goto L_807323A;
    case 0x807323Cu: goto L_807323C;
    case 0x807323Eu: goto L_807323E;
    case 0x8073240u: goto L_8073240;
    default: goto bad;
    }
L_80731D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80731DA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80731DC: cyc -= 2; r3 = ldr16(r2 + 54);
L_80731DE: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80731E0: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80731E2: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80731E4: cyc -= 2; SUBS(r0, 0u, r0);
L_80731E6: cyc -= 2; CMP(r1, r0);
L_80731E8: cyc -= 2; if (fz || fn != fv) goto L_80731F0;
L_80731EA: cyc -= 2; SUBS(r0, r3, 0x1u);
L_80731EC: cyc -= 2; w16(r2 + 54, r0);
L_80731EE: cyc -= 2; goto L_80731F6;
L_80731F0: cyc -= 2; r0 = rd8(r2 + 13);
L_80731F2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80731F4: cyc -= 2; w8(r2 + 13, r0);
L_80731F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80731F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80731FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80731FC: cyc -= 2; r14 = 0x8004200u;
L_80731FE: cyc -= 2; { u32 t = r14 + 336; r14 = 0x8073201u; pc = t & ~1u; goto out; }
L_8073200: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073202: cyc -= 2; r14 = 0x806E206u;
L_8073204: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x8073207u; pc = t & ~1u; goto out; }
L_8073206: cyc -= 2; r0 = ldr32(r4 + 52);
L_8073208: cyc -= 2; r1 = 0x98u; NZ(r1);
L_807320A: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_807320C: cyc -= 2; ADDS(r0, r0, r1);
L_807320E: cyc -= 2; w32(r4 + 52, r0);
L_8073210: cyc -= 2; r1 = rd8(r4 + 21);
L_8073212: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8073214: cyc -= 2; r0 &= r1; NZ(r0);
L_8073216: cyc -= 2; CMP(r0, 0x0u);
L_8073218: cyc -= 2; if (fz) goto L_807321E;
L_807321A: cyc -= 2; r1 = ldr16(r4 + 46);
L_807321C: cyc -= 2; goto L_8073220;
L_807321E: cyc -= 2; r1 = ldr16(r4 + 50);
L_8073220: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8073222: cyc -= 2; r0 &= r1; NZ(r0);
L_8073224: cyc -= 2; CMP(r0, 0x8u);
L_8073226: cyc -= 2; if (!fz) goto L_8073240;
L_8073228: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807322A: cyc -= 2; r14 = 0x800022Eu;
L_807322C: cyc -= 2; { u32 t = r14 + 234; r14 = 0x807322Fu; pc = t & ~1u; goto out; }
L_807322E: cyc -= 2; CMP(r0, 0x0u);
L_8073230: cyc -= 2; if (!fz) goto L_8073240;
L_8073232: cyc -= 2; r2 = 0x3003F80u;
L_8073234: cyc -= 2; r1 = rd8(r2 + 2);
L_8073236: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8073238: cyc -= 2; r0 |= r1; NZ(r0);
L_807323A: cyc -= 2; w8(r2 + 2, r0);
L_807323C: cyc -= 2; r14 = 0x8078240u;
L_807323E: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x8073241u; pc = t & ~1u; goto out; }
L_8073240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5927(void)
{
    REGS();
    switch (pc) {
    case 0x8073248u: goto L_8073248;
    case 0x807324Au: goto L_807324A;
    case 0x807324Cu: goto L_807324C;
    case 0x807324Eu: goto L_807324E;
    case 0x8073250u: goto L_8073250;
    case 0x8073252u: goto L_8073252;
    case 0x8073254u: goto L_8073254;
    case 0x8073256u: goto L_8073256;
    case 0x8073258u: goto L_8073258;
    case 0x807325Au: goto L_807325A;
    case 0x807325Cu: goto L_807325C;
    case 0x807325Eu: goto L_807325E;
    case 0x8073260u: goto L_8073260;
    case 0x8073262u: goto L_8073262;
    case 0x8073264u: goto L_8073264;
    case 0x8073266u: goto L_8073266;
    case 0x8073268u: goto L_8073268;
    case 0x807326Au: goto L_807326A;
    case 0x807326Cu: goto L_807326C;
    case 0x807326Eu: goto L_807326E;
    case 0x8073270u: goto L_8073270;
    case 0x8073272u: goto L_8073272;
    case 0x8073274u: goto L_8073274;
    case 0x8073276u: goto L_8073276;
    case 0x8073278u: goto L_8073278;
    case 0x807327Au: goto L_807327A;
    case 0x807327Cu: goto L_807327C;
    case 0x807327Eu: goto L_807327E;
    case 0x8073280u: goto L_8073280;
    case 0x8073282u: goto L_8073282;
    case 0x8073284u: goto L_8073284;
    case 0x8073286u: goto L_8073286;
    case 0x8073288u: goto L_8073288;
    case 0x807328Au: goto L_807328A;
    case 0x807328Cu: goto L_807328C;
    default: goto bad;
    }
L_8073248: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807324A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807324C: cyc -= 2; r0 = 0x30010A0u;
L_807324E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8073250: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8073252: cyc -= 2; r0 &= r1; NZ(r0);
L_8073254: cyc -= 2; CMP(r0, 0x0u);
L_8073256: cyc -= 2; if (!fz) goto L_8073266;
L_8073258: cyc -= 2; r0 = rd8(r4 + 20);
L_807325A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_807325C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_807325E: cyc -= 2; r0 &= r1; NZ(r0);
L_8073260: cyc -= 2; w8(r4 + 20, r0);
L_8073262: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8073264: cyc -= 2; w8(r4 + 21, r0);
L_8073266: cyc -= 2; r2 = 0x3003F80u;
L_8073268: cyc -= 2; r1 = 0x811B380u;
L_807326A: cyc -= 2; r0 = rd8(r4 + 20);
L_807326C: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_807326E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8073270: cyc -= 2; ADDS(r0, r0, r1);
L_8073272: cyc -= 2; r0 = ldr16(r0 + 0);
L_8073274: cyc -= 2; w16(r2 + 8, r0);
L_8073276: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8073278: cyc -= 2; r1 = ldrsh(r4 + r0);
L_807327A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807327C: cyc -= 2; SUBS(r0, 0u, r0);
L_807327E: cyc -= 2; CMP(r1, r0);
L_8073280: cyc -= 2; if (fn == fv) { pc = 0x807329Cu; goto out; }
L_8073282: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073284: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8073286: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073288: cyc -= 2; r14 = 0x800328Cu;
L_807328A: cyc -= 2; { u32 t = r14 + 3536; r14 = 0x807328Du; pc = t & ~1u; goto out; }
L_807328C: cyc -= 2; { pc = 0x80732B6u; goto out; }
    pc = 0x807328Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5928(void)
{
    REGS();
    switch (pc) {
    case 0x807329Cu: goto L_807329C;
    case 0x807329Eu: goto L_807329E;
    case 0x80732A0u: goto L_80732A0;
    case 0x80732A2u: goto L_80732A2;
    case 0x80732A4u: goto L_80732A4;
    case 0x80732A6u: goto L_80732A6;
    case 0x80732A8u: goto L_80732A8;
    case 0x80732AAu: goto L_80732AA;
    case 0x80732ACu: goto L_80732AC;
    case 0x80732AEu: goto L_80732AE;
    case 0x80732B0u: goto L_80732B0;
    case 0x80732B2u: goto L_80732B2;
    case 0x80732B4u: goto L_80732B4;
    case 0x80732B6u: goto L_80732B6;
    case 0x80732B8u: goto L_80732B8;
    case 0x80732BAu: goto L_80732BA;
    case 0x80732BCu: goto L_80732BC;
    default: goto bad;
    }
L_807329C: cyc -= 2; r0 = rd8(r4 + 14);
L_807329E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80732A0: cyc -= 2; w8(r4 + 14, r0);
L_80732A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80732A4: cyc -= 2; CMP(r0, 0x0u);
L_80732A6: cyc -= 2; if (!fz) goto L_80732B6;
L_80732A8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80732AA: cyc -= 2; w8(r4 + 13, r0);
L_80732AC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80732AE: cyc -= 2; w8(r4 + 14, r0);
L_80732B0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80732B2: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80732B4: cyc -= 2; w32(r4 + 32, r0);
L_80732B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80732B8: cyc -= 2; r14 = 0x80042BCu;
L_80732BA: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80732BDu; pc = t & ~1u; goto out; }
L_80732BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80732BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5929(void)
{
    REGS();
    switch (pc) {
    case 0x80732C0u: goto L_80732C0;
    case 0x80732C2u: goto L_80732C2;
    case 0x80732C4u: goto L_80732C4;
    case 0x80732C6u: goto L_80732C6;
    case 0x80732C8u: goto L_80732C8;
    case 0x80732CAu: goto L_80732CA;
    case 0x80732CCu: goto L_80732CC;
    case 0x80732CEu: goto L_80732CE;
    case 0x80732D0u: goto L_80732D0;
    case 0x80732D2u: goto L_80732D2;
    case 0x80732D4u: goto L_80732D4;
    case 0x80732D6u: goto L_80732D6;
    case 0x80732D8u: goto L_80732D8;
    case 0x80732DAu: goto L_80732DA;
    case 0x80732DCu: goto L_80732DC;
    case 0x80732DEu: goto L_80732DE;
    case 0x80732E0u: goto L_80732E0;
    case 0x80732E2u: goto L_80732E2;
    case 0x80732E4u: goto L_80732E4;
    case 0x80732E6u: goto L_80732E6;
    case 0x80732E8u: goto L_80732E8;
    case 0x80732EAu: goto L_80732EA;
    case 0x80732ECu: goto L_80732EC;
    case 0x80732EEu: goto L_80732EE;
    case 0x80732F0u: goto L_80732F0;
    case 0x80732F2u: goto L_80732F2;
    case 0x80732F4u: goto L_80732F4;
    case 0x80732F6u: goto L_80732F6;
    case 0x80732F8u: goto L_80732F8;
    case 0x80732FAu: goto L_80732FA;
    case 0x80732FCu: goto L_80732FC;
    case 0x80732FEu: goto L_80732FE;
    case 0x8073300u: goto L_8073300;
    case 0x8073302u: goto L_8073302;
    case 0x8073304u: goto L_8073304;
    case 0x8073306u: goto L_8073306;
    case 0x8073308u: goto L_8073308;
    case 0x807330Au: goto L_807330A;
    case 0x807330Cu: goto L_807330C;
    case 0x807330Eu: goto L_807330E;
    case 0x8073310u: goto L_8073310;
    case 0x8073312u: goto L_8073312;
    case 0x8073314u: goto L_8073314;
    default: goto bad;
    }
L_80732C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80732C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80732C4: cyc -= 2; r0 = 0x30010A0u;
L_80732C6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80732C8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80732CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80732CC: cyc -= 2; CMP(r0, 0x0u);
L_80732CE: cyc -= 2; if (!fz) goto L_80732DE;
L_80732D0: cyc -= 2; r0 = rd8(r4 + 20);
L_80732D2: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80732D4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80732D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80732D8: cyc -= 2; w8(r4 + 20, r0);
L_80732DA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80732DC: cyc -= 2; w8(r4 + 21, r0);
L_80732DE: cyc -= 2; r2 = 0x3003F80u;
L_80732E0: cyc -= 2; r1 = 0x811B388u;
L_80732E2: cyc -= 2; r0 = rd8(r4 + 20);
L_80732E4: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80732E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80732E8: cyc -= 2; ADDS(r0, r0, r1);
L_80732EA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80732EC: cyc -= 2; w16(r2 + 8, r0);
L_80732EE: cyc -= 2; r0 = rd8(r4 + 14);
L_80732F0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80732F2: cyc -= 2; w8(r4 + 14, r0);
L_80732F4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80732F6: cyc -= 2; CMP(r0, 0x0u);
L_80732F8: cyc -= 2; if (!fz) { pc = 0x807332Cu; goto out; }
L_80732FA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80732FC: cyc -= 2; ADDS(r1, r1, 0x39u);
L_80732FE: cyc -= 2; r0 = rd8(r1 + 0);
L_8073300: cyc -= 2; CMP(r0, 0xFFu);
L_8073302: cyc -= 2; if (fz) { pc = 0x8073328u; goto out; }
L_8073304: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8073306: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8073308: cyc -= 2; ADDS(r0, r0, r1);
L_807330A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807330C: cyc -= 2; r1 = 0x813A474u;
L_807330E: cyc -= 2; ADDS(r0, r0, r1);
L_8073310: cyc -= 2; r14 = 0x807F314u;
L_8073312: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x8073315u; pc = t & ~1u; goto out; }
L_8073314: cyc -= 2; { pc = 0x807332Cu; goto out; }
    pc = 0x8073316u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5930(void)
{
    REGS();
    switch (pc) {
    case 0x8073328u: goto L_8073328;
    case 0x807332Au: goto L_807332A;
    case 0x807332Cu: goto L_807332C;
    case 0x807332Eu: goto L_807332E;
    case 0x8073330u: goto L_8073330;
    case 0x8073332u: goto L_8073332;
    case 0x8073334u: goto L_8073334;
    case 0x8073336u: goto L_8073336;
    case 0x8073338u: goto L_8073338;
    case 0x807333Au: goto L_807333A;
    default: goto bad;
    }
L_8073328: cyc -= 2; r14 = 0x805232Cu;
L_807332A: cyc -= 2; { u32 t = r14 + 764; r14 = 0x807332Du; pc = t & ~1u; goto out; }
L_807332C: cyc -= 2; r1 = 0xFFFFE800u;
L_807332E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073330: cyc -= 2; r14 = 0x8003334u;
L_8073332: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8073335u; pc = t & ~1u; goto out; }
L_8073334: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073336: cyc -= 2; r14 = 0x800433Au;
L_8073338: cyc -= 2; { u32 t = r14 + 22; r14 = 0x807333Bu; pc = t & ~1u; goto out; }
L_807333A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807333Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5931(void)
{
    REGS();
    switch (pc) {
    case 0x8073340u: goto L_8073340;
    case 0x8073342u: goto L_8073342;
    case 0x8073344u: goto L_8073344;
    case 0x8073346u: goto L_8073346;
    case 0x8073348u: goto L_8073348;
    case 0x807334Au: goto L_807334A;
    case 0x807334Cu: goto L_807334C;
    case 0x807334Eu: goto L_807334E;
    case 0x8073350u: goto L_8073350;
    case 0x8073352u: goto L_8073352;
    case 0x8073354u: goto L_8073354;
    case 0x8073356u: goto L_8073356;
    default: goto bad;
    }
L_8073340: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073342: cyc -= 2; r3 = 0x811B390u;
L_8073344: cyc -= 2; r1 = 0x3003F80u;
L_8073346: cyc -= 2; r2 = rd8(r1 + 2);
L_8073348: cyc -= 2; r1 = 0x7u; NZ(r1);
L_807334A: cyc -= 2; r1 &= r2; NZ(r1);
L_807334C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807334E: cyc -= 2; ADDS(r1, r1, r3);
L_8073350: cyc -= 2; r1 = ldr32(r1 + 0);
L_8073352: cyc -= 2; r14 = 0x8000356u;
L_8073354: cyc -= 2; { u32 t = r14 + 3046; r14 = 0x8073357u; pc = t & ~1u; goto out; }
L_8073356: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073358u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5932(void)
{
    REGS();
    switch (pc) {
    case 0x8073360u: goto L_8073360;
    case 0x8073362u: goto L_8073362;
    case 0x8073364u: goto L_8073364;
    case 0x8073366u: goto L_8073366;
    case 0x8073368u: goto L_8073368;
    case 0x807336Au: goto L_807336A;
    case 0x807336Cu: goto L_807336C;
    case 0x807336Eu: goto L_807336E;
    case 0x8073370u: goto L_8073370;
    case 0x8073372u: goto L_8073372;
    case 0x8073374u: goto L_8073374;
    case 0x8073376u: goto L_8073376;
    case 0x8073378u: goto L_8073378;
    case 0x807337Au: goto L_807337A;
    case 0x807337Cu: goto L_807337C;
    case 0x807337Eu: goto L_807337E;
    case 0x8073380u: goto L_8073380;
    case 0x8073382u: goto L_8073382;
    case 0x8073384u: goto L_8073384;
    case 0x8073386u: goto L_8073386;
    case 0x8073388u: goto L_8073388;
    case 0x807338Au: goto L_807338A;
    case 0x807338Cu: goto L_807338C;
    case 0x807338Eu: goto L_807338E;
    case 0x8073390u: goto L_8073390;
    case 0x8073392u: goto L_8073392;
    case 0x8073394u: goto L_8073394;
    case 0x8073396u: goto L_8073396;
    case 0x8073398u: goto L_8073398;
    case 0x807339Au: goto L_807339A;
    case 0x807339Cu: goto L_807339C;
    case 0x807339Eu: goto L_807339E;
    default: goto bad;
    }
L_8073360: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8073362: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073364: cyc -= 2; r2 = 0x3003F80u;
L_8073366: cyc -= 2; r0 = ldr32(r2 + 48);
L_8073368: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807336A: cyc -= 2; { u32 v = r1; fc = (v >> 21) & 1; r1 = v << 11; NZ(r1); }
L_807336C: cyc -= 2; r0 &= r1; NZ(r0);
L_807336E: cyc -= 2; CMP(r0, 0x0u);
L_8073370: cyc -= 2; if (!fz) goto L_807339E;
L_8073372: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8073374: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8073376: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073378: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_807337A: cyc -= 2; r0 &= r1; NZ(r0);
L_807337C: cyc -= 2; CMP(r0, 0x0u);
L_807337E: cyc -= 2; if (fz) goto L_807339E;
L_8073380: cyc -= 2; r0 = rd8(r2 + 10);
L_8073382: cyc -= 2; CMP(r0, 0x0u);
L_8073384: cyc -= 2; if (!fz) goto L_807339E;
L_8073386: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8073388: cyc -= 2; w8(r2 + 2, r0);
L_807338A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_807338C: cyc -= 2; w8(r2 + 13, r0);
L_807338E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8073390: cyc -= 2; SUBS(r0, 0u, r0);
L_8073392: cyc -= 2; w8(r4 + 21, r0);
L_8073394: cyc -= 2; r14 = 0x8077398u;
L_8073396: cyc -= 2; { u32 t = r14 + 436; r14 = 0x8073399u; pc = t & ~1u; goto out; }
L_8073398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807339A: cyc -= 2; r14 = 0x807339Eu;
L_807339C: cyc -= 2; { u32 t = r14 + 6; r14 = 0x807339Fu; pc = t & ~1u; goto out; }
L_807339E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80733A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5933(void)
{
    REGS();
    switch (pc) {
    case 0x80733A4u: goto L_80733A4;
    case 0x80733A6u: goto L_80733A6;
    case 0x80733A8u: goto L_80733A8;
    case 0x80733AAu: goto L_80733AA;
    case 0x80733ACu: goto L_80733AC;
    case 0x80733AEu: goto L_80733AE;
    case 0x80733B0u: goto L_80733B0;
    case 0x80733B2u: goto L_80733B2;
    case 0x80733B4u: goto L_80733B4;
    case 0x80733B6u: goto L_80733B6;
    case 0x80733B8u: goto L_80733B8;
    case 0x80733BAu: goto L_80733BA;
    case 0x80733BCu: goto L_80733BC;
    case 0x80733BEu: goto L_80733BE;
    case 0x80733C0u: goto L_80733C0;
    case 0x80733C2u: goto L_80733C2;
    case 0x80733C4u: goto L_80733C4;
    case 0x80733C6u: goto L_80733C6;
    case 0x80733C8u: goto L_80733C8;
    case 0x80733CAu: goto L_80733CA;
    case 0x80733CCu: goto L_80733CC;
    case 0x80733CEu: goto L_80733CE;
    case 0x80733D0u: goto L_80733D0;
    case 0x80733D2u: goto L_80733D2;
    default: goto bad;
    }
L_80733A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80733A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80733A8: cyc -= 2; r4 = 0x3003F80u;
L_80733AA: cyc -= 2; r1 = rd8(r4 + 2);
L_80733AC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80733AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80733B0: cyc -= 2; CMP(r0, 0x0u);
L_80733B2: cyc -= 2; if (!fz) goto L_80733B8;
L_80733B4: cyc -= 2; r0 = rd8(r4 + 13);
L_80733B6: cyc -= 2; w8(r5 + 21, r0);
L_80733B8: cyc -= 2; r14 = 0x80783BCu;
L_80733BA: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80733BDu; pc = t & ~1u; goto out; }
L_80733BC: cyc -= 2; r1 = rd8(r4 + 5);
L_80733BE: cyc -= 2; r0 = rd8(r4 + 11);
L_80733C0: cyc -= 2; r0 |= r1; NZ(r0);
L_80733C2: cyc -= 2; CMP(r0, 0x0u);
L_80733C4: cyc -= 2; if (!fz) { pc = 0x8073410u; goto out; }
L_80733C6: cyc -= 2; r1 = ldr32(r4 + 48);
L_80733C8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80733CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80733CC: cyc -= 2; CMP(r0, 0x0u);
L_80733CE: cyc -= 2; if (fz) { pc = 0x80733DCu; goto out; }
L_80733D0: cyc -= 2; r0 = 0x41Cu;
L_80733D2: cyc -= 2; { pc = 0x80733F6u; goto out; }
    pc = 0x80733D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5934(void)
{
    REGS();
    switch (pc) {
    case 0x80733DCu: goto L_80733DC;
    case 0x80733DEu: goto L_80733DE;
    case 0x80733E0u: goto L_80733E0;
    case 0x80733E2u: goto L_80733E2;
    case 0x80733E4u: goto L_80733E4;
    case 0x80733E6u: goto L_80733E6;
    case 0x80733E8u: goto L_80733E8;
    case 0x80733EAu: goto L_80733EA;
    case 0x80733ECu: goto L_80733EC;
    case 0x80733EEu: goto L_80733EE;
    case 0x80733F0u: goto L_80733F0;
    case 0x80733F2u: goto L_80733F2;
    case 0x80733F4u: goto L_80733F4;
    case 0x80733F6u: goto L_80733F6;
    case 0x80733F8u: goto L_80733F8;
    case 0x80733FAu: goto L_80733FA;
    case 0x80733FCu: goto L_80733FC;
    case 0x80733FEu: goto L_80733FE;
    case 0x8073400u: goto L_8073400;
    case 0x8073402u: goto L_8073402;
    case 0x8073404u: goto L_8073404;
    case 0x8073406u: goto L_8073406;
    case 0x8073408u: goto L_8073408;
    case 0x807340Au: goto L_807340A;
    case 0x807340Cu: goto L_807340C;
    case 0x807340Eu: goto L_807340E;
    case 0x8073410u: goto L_8073410;
    case 0x8073412u: goto L_8073412;
    case 0x8073414u: goto L_8073414;
    case 0x8073416u: goto L_8073416;
    case 0x8073418u: goto L_8073418;
    case 0x807341Au: goto L_807341A;
    case 0x807341Cu: goto L_807341C;
    case 0x807341Eu: goto L_807341E;
    default: goto bad;
    }
L_80733DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80733DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80733E0: cyc -= 2; CMP(r0, 0x0u);
L_80733E2: cyc -= 2; if (!fz) goto L_80733F8;
L_80733E4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80733E6: cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
L_80733E8: cyc -= 2; r1 &= r0; NZ(r1);
L_80733EA: cyc -= 2; CMP(r1, 0x0u);
L_80733EC: cyc -= 2; if (fz) goto L_80733F4;
L_80733EE: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80733F0: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80733F2: cyc -= 2; goto L_80733F6;
L_80733F4: cyc -= 2; r0 = 0x80Cu;
L_80733F6: cyc -= 2; w16(r4 + 8, r0);
L_80733F8: cyc -= 2; r0 = 0x3003F80u;
L_80733FA: cyc -= 2; r1 = rd8(r0 + 2);
L_80733FC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80733FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8073400: cyc -= 2; CMP(r0, 0x0u);
L_8073402: cyc -= 2; if (!fz) goto L_807340A;
L_8073404: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8073406: cyc -= 2; r14 = 0x806E40Au;
L_8073408: cyc -= 2; { u32 t = r14 + 3966; r14 = 0x807340Bu; pc = t & ~1u; goto out; }
L_807340A: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_807340C: cyc -= 2; r14 = 0x80A2410u;
L_807340E: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8073411u; pc = t & ~1u; goto out; }
L_8073410: cyc -= 2; r2 = 0x3003F80u;
L_8073412: cyc -= 2; r1 = rd8(r2 + 2);
L_8073414: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8073416: cyc -= 2; r0 &= r1; NZ(r0);
L_8073418: cyc -= 2; r1 = 0x2u; NZ(r1);
L_807341A: cyc -= 2; r0 |= r1; NZ(r0);
L_807341C: cyc -= 2; w8(r2 + 2, r0);
L_807341E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5935(void)
{
    REGS();
    switch (pc) {
    case 0x8073428u: goto L_8073428;
    case 0x807342Au: goto L_807342A;
    case 0x807342Cu: goto L_807342C;
    case 0x807342Eu: goto L_807342E;
    case 0x8073430u: goto L_8073430;
    case 0x8073432u: goto L_8073432;
    case 0x8073434u: goto L_8073434;
    case 0x8073436u: goto L_8073436;
    case 0x8073438u: goto L_8073438;
    case 0x807343Au: goto L_807343A;
    case 0x807343Cu: goto L_807343C;
    case 0x807343Eu: goto L_807343E;
    case 0x8073440u: goto L_8073440;
    case 0x8073442u: goto L_8073442;
    case 0x8073444u: goto L_8073444;
    case 0x8073446u: goto L_8073446;
    case 0x8073448u: goto L_8073448;
    case 0x807344Au: goto L_807344A;
    case 0x807344Cu: goto L_807344C;
    case 0x807344Eu: goto L_807344E;
    default: goto bad;
    }
L_8073428: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807342A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807342C: cyc -= 2; r1 = 0x3003F80u;
L_807342E: cyc -= 2; r2 = rd8(r1 + 2);
L_8073430: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8073432: cyc -= 2; r0 &= r2; NZ(r0);
L_8073434: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8073436: cyc -= 2; CMP(r0, 0x0u);
L_8073438: cyc -= 2; if (fz) { pc = 0x8073454u; goto out; }
L_807343A: cyc -= 2; r0 = rd8(r4 + 21);
L_807343C: cyc -= 2; w8(r5 + 13, r0);
L_807343E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8073440: cyc -= 2; r0 &= r2; NZ(r0);
L_8073442: cyc -= 2; CMP(r0, 0x0u);
L_8073444: cyc -= 2; if (fz) goto L_807344A;
L_8073446: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073448: cyc -= 2; w16(r4 + 42, r0);
L_807344A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807344C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_807344E: cyc -= 2; { pc = 0x8073484u; goto out; }
    pc = 0x8073450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5936(void)
{
    REGS();
    switch (pc) {
    case 0x8073454u: goto L_8073454;
    case 0x8073456u: goto L_8073456;
    case 0x8073458u: goto L_8073458;
    case 0x807345Au: goto L_807345A;
    case 0x807345Cu: goto L_807345C;
    case 0x807345Eu: goto L_807345E;
    case 0x8073460u: goto L_8073460;
    case 0x8073462u: goto L_8073462;
    case 0x8073464u: goto L_8073464;
    case 0x8073466u: goto L_8073466;
    case 0x8073468u: goto L_8073468;
    case 0x807346Au: goto L_807346A;
    case 0x807346Cu: goto L_807346C;
    case 0x807346Eu: goto L_807346E;
    case 0x8073470u: goto L_8073470;
    case 0x8073472u: goto L_8073472;
    case 0x8073474u: goto L_8073474;
    case 0x8073476u: goto L_8073476;
    case 0x8073478u: goto L_8073478;
    case 0x807347Au: goto L_807347A;
    case 0x807347Cu: goto L_807347C;
    case 0x807347Eu: goto L_807347E;
    case 0x8073480u: goto L_8073480;
    case 0x8073482u: goto L_8073482;
    case 0x8073484u: goto L_8073484;
    case 0x8073486u: goto L_8073486;
    case 0x8073488u: goto L_8073488;
    case 0x807348Au: goto L_807348A;
    case 0x807348Cu: goto L_807348C;
    case 0x807348Eu: goto L_807348E;
    case 0x8073490u: goto L_8073490;
    case 0x8073492u: goto L_8073492;
    case 0x8073494u: goto L_8073494;
    case 0x8073496u: goto L_8073496;
    case 0x8073498u: goto L_8073498;
    case 0x807349Au: goto L_807349A;
    case 0x807349Cu: goto L_807349C;
    case 0x807349Eu: goto L_807349E;
    case 0x80734A0u: goto L_80734A0;
    case 0x80734A2u: goto L_80734A2;
    case 0x80734A4u: goto L_80734A4;
    case 0x80734A6u: goto L_80734A6;
    case 0x80734A8u: goto L_80734A8;
    case 0x80734AAu: goto L_80734AA;
    case 0x80734ACu: goto L_80734AC;
    case 0x80734AEu: goto L_80734AE;
    case 0x80734B0u: goto L_80734B0;
    case 0x80734B2u: goto L_80734B2;
    case 0x80734B4u: goto L_80734B4;
    case 0x80734B6u: goto L_80734B6;
    case 0x80734B8u: goto L_80734B8;
    case 0x80734BAu: goto L_80734BA;
    case 0x80734BCu: goto L_80734BC;
    case 0x80734BEu: goto L_80734BE;
    case 0x80734C0u: goto L_80734C0;
    case 0x80734C2u: goto L_80734C2;
    case 0x80734C4u: goto L_80734C4;
    case 0x80734C6u: goto L_80734C6;
    case 0x80734C8u: goto L_80734C8;
    case 0x80734CAu: goto L_80734CA;
    case 0x80734CCu: goto L_80734CC;
    default: goto bad;
    }
L_8073454: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8073456: cyc -= 2; SUBS(r2, 0u, r2);
L_8073458: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807345A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807345C: cyc -= 2; r14 = 0x806E460u;
L_807345E: cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8073461u; pc = t & ~1u; goto out; }
L_8073460: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8073462: cyc -= 2; CMP(r0, 0x0u);
L_8073464: cyc -= 2; if (fz) goto L_8073474;
L_8073466: cyc -= 2; r1 = rd8(r5 + 2);
L_8073468: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807346A: cyc -= 2; r0 |= r1; NZ(r0);
L_807346C: cyc -= 2; w8(r5 + 2, r0);
L_807346E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8073470: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_8073472: cyc -= 2; goto L_8073484;
L_8073474: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8073476: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8073478: cyc -= 2; r1 = rd8(r5 + 2);
L_807347A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807347C: cyc -= 2; r0 &= r1; NZ(r0);
L_807347E: cyc -= 2; CMP(r0, 0x0u);
L_8073480: cyc -= 2; if (fz) goto L_8073484;
L_8073482: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_8073484: cyc -= 2; r1 = rd8(r5 + 2);
L_8073486: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8073488: cyc -= 2; r0 &= r1; NZ(r0);
L_807348A: cyc -= 2; CMP(r0, 0x0u);
L_807348C: cyc -= 2; if (!fz) goto L_80734BA;
L_807348E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8073490: cyc -= 2; r0 &= r1; NZ(r0);
L_8073492: cyc -= 2; CMP(r0, 0x0u);
L_8073494: cyc -= 2; if (fz) goto L_80734BA;
L_8073496: cyc -= 2; r0 = ldr32(r4 + 32);
L_8073498: cyc -= 2; CMP(r0, 0x0u);
L_807349A: cyc -= 2; if (!fz) goto L_80734BA;
L_807349C: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_807349E: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80734A0: cyc -= 2; w32(r4 + 32, r0);
L_80734A2: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80734A4: cyc -= 2; w8(r4 + 14, r0);
L_80734A6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80734A8: cyc -= 2; w8(r4 + 21, r0);
L_80734AA: cyc -= 2; ADDS(r0, r1, 0x2u);
L_80734AC: cyc -= 2; w8(r5 + 2, r0);
L_80734AE: cyc -= 2; r0 = 0xBAu; NZ(r0);
L_80734B0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80734B2: cyc -= 2; w16(r5 + 8, r0);
L_80734B4: cyc -= 2; r14 = 0x80784B8u;
L_80734B6: cyc -= 2; { u32 t = r14 + 1236; r14 = 0x80734B9u; pc = t & ~1u; goto out; }
L_80734B8: cyc -= 2; goto L_80734CC;
L_80734BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80734BC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80734BE: cyc -= 2; r14 = 0x80034C2u;
L_80734C0: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x80734C3u; pc = t & ~1u; goto out; }
L_80734C2: cyc -= 2; CMP(r0, 0x0u);
L_80734C4: cyc -= 2; if (!fz) goto L_80734CC;
L_80734C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80734C8: cyc -= 2; r14 = 0x80734CCu;
L_80734CA: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80734CDu; pc = t & ~1u; goto out; }
L_80734CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80734CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5937(void)
{
    REGS();
    switch (pc) {
    case 0x80734D0u: goto L_80734D0;
    case 0x80734D2u: goto L_80734D2;
    case 0x80734D4u: goto L_80734D4;
    case 0x80734D6u: goto L_80734D6;
    case 0x80734D8u: goto L_80734D8;
    case 0x80734DAu: goto L_80734DA;
    case 0x80734DCu: goto L_80734DC;
    case 0x80734DEu: goto L_80734DE;
    case 0x80734E0u: goto L_80734E0;
    case 0x80734E2u: goto L_80734E2;
    case 0x80734E4u: goto L_80734E4;
    case 0x80734E6u: goto L_80734E6;
    case 0x80734E8u: goto L_80734E8;
    case 0x80734EAu: goto L_80734EA;
    case 0x80734ECu: goto L_80734EC;
    case 0x80734EEu: goto L_80734EE;
    case 0x80734F0u: goto L_80734F0;
    case 0x80734F2u: goto L_80734F2;
    case 0x80734F4u: goto L_80734F4;
    case 0x80734F6u: goto L_80734F6;
    case 0x80734F8u: goto L_80734F8;
    case 0x80734FAu: goto L_80734FA;
    case 0x80734FCu: goto L_80734FC;
    case 0x80734FEu: goto L_80734FE;
    case 0x8073500u: goto L_8073500;
    case 0x8073502u: goto L_8073502;
    case 0x8073504u: goto L_8073504;
    default: goto bad;
    }
L_80734D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80734D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80734D4: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80734D6: cyc -= 2; r1 = rd8(r0 + 0);
L_80734D8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80734DA: cyc -= 2; r0 &= r1; NZ(r0);
L_80734DC: cyc -= 2; CMP(r0, 0x0u);
L_80734DE: cyc -= 2; if (!fz) goto L_80734EA;
L_80734E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80734E2: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80734E4: cyc -= 2; r0 = rd8(r0 + 0);
L_80734E6: cyc -= 2; CMP(r0, 0x0u);
L_80734E8: cyc -= 2; if (fz) goto L_80734F0;
L_80734EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80734EC: cyc -= 2; r14 = 0x80734F0u;
L_80734EE: cyc -= 2; { u32 t = r14 + 172; r14 = 0x80734F1u; pc = t & ~1u; goto out; }
L_80734F0: cyc -= 2; r0 = 0x3001160u;
L_80734F2: cyc -= 2; r0 = ldr32(r0 + 52);
L_80734F4: cyc -= 2; CMP(r0, 0x0u);
L_80734F6: cyc -= 2; if (fz) goto L_8073504;
L_80734F8: cyc -= 2; r1 = 0x3003F80u;
L_80734FA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80734FC: cyc -= 2; w8(r1 + 2, r0);
L_80734FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073500: cyc -= 2; r14 = 0x8072504u;
L_8073502: cyc -= 2; { u32 t = r14 + 3676; r14 = 0x8073505u; pc = t & ~1u; goto out; }
L_8073504: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5938(void)
{
    REGS();
    switch (pc) {
    case 0x8073510u: goto L_8073510;
    case 0x8073512u: goto L_8073512;
    case 0x8073514u: goto L_8073514;
    case 0x8073516u: goto L_8073516;
    case 0x8073518u: goto L_8073518;
    case 0x807351Au: goto L_807351A;
    case 0x807351Cu: goto L_807351C;
    case 0x807351Eu: goto L_807351E;
    case 0x8073520u: goto L_8073520;
    case 0x8073522u: goto L_8073522;
    case 0x8073524u: goto L_8073524;
    case 0x8073526u: goto L_8073526;
    case 0x8073528u: goto L_8073528;
    case 0x807352Au: goto L_807352A;
    case 0x807352Cu: goto L_807352C;
    case 0x807352Eu: goto L_807352E;
    case 0x8073530u: goto L_8073530;
    case 0x8073532u: goto L_8073532;
    case 0x8073534u: goto L_8073534;
    case 0x8073536u: goto L_8073536;
    case 0x8073538u: goto L_8073538;
    case 0x807353Au: goto L_807353A;
    case 0x807353Cu: goto L_807353C;
    case 0x807353Eu: goto L_807353E;
    case 0x8073540u: goto L_8073540;
    case 0x8073542u: goto L_8073542;
    case 0x8073544u: goto L_8073544;
    case 0x8073546u: goto L_8073546;
    case 0x8073548u: goto L_8073548;
    case 0x807354Au: goto L_807354A;
    case 0x807354Cu: goto L_807354C;
    case 0x807354Eu: goto L_807354E;
    case 0x8073550u: goto L_8073550;
    case 0x8073552u: goto L_8073552;
    case 0x8073554u: goto L_8073554;
    case 0x8073556u: goto L_8073556;
    case 0x8073558u: goto L_8073558;
    case 0x807355Au: goto L_807355A;
    case 0x807355Cu: goto L_807355C;
    case 0x807355Eu: goto L_807355E;
    case 0x8073560u: goto L_8073560;
    case 0x8073562u: goto L_8073562;
    case 0x8073564u: goto L_8073564;
    case 0x8073566u: goto L_8073566;
    case 0x8073568u: goto L_8073568;
    case 0x807356Au: goto L_807356A;
    case 0x807356Cu: goto L_807356C;
    case 0x807356Eu: goto L_807356E;
    case 0x8073570u: goto L_8073570;
    case 0x8073572u: goto L_8073572;
    case 0x8073574u: goto L_8073574;
    case 0x8073576u: goto L_8073576;
    case 0x8073578u: goto L_8073578;
    case 0x807357Au: goto L_807357A;
    case 0x807357Cu: goto L_807357C;
    case 0x807357Eu: goto L_807357E;
    case 0x8073580u: goto L_8073580;
    default: goto bad;
    }
L_8073510: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8073512: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073514: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8073516: cyc -= 2; r1 = rd8(r0 + 0);
L_8073518: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807351A: cyc -= 2; r0 &= r1; NZ(r0);
L_807351C: cyc -= 2; CMP(r0, 0x0u);
L_807351E: cyc -= 2; if (!fz) goto L_8073536;
L_8073520: cyc -= 2; r2 = rd8(r4 + 27);
L_8073522: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8073524: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8073526: cyc -= 2; r0 &= r2; NZ(r0);
L_8073528: cyc -= 2; r2 = 0x80u; NZ(r2);
L_807352A: cyc -= 2; r0 |= r2; NZ(r0);
L_807352C: cyc -= 2; w8(r4 + 27, r0);
L_807352E: cyc -= 2; r0 = rd8(r4 + 25);
L_8073530: cyc -= 2; r1 &= r0; NZ(r1);
L_8073532: cyc -= 2; r1 |= r2; NZ(r1);
L_8073534: cyc -= 2; w8(r4 + 25, r1);
L_8073536: cyc -= 2; r6 = 0x3003F80u;
L_8073538: cyc -= 2; r5 = rd8(r6 + 2);
L_807353A: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_807353C: cyc -= 2; SUBS(r0, 0u, r0);
L_807353E: cyc -= 2; r5 &= r0; NZ(r5);
L_8073540: cyc -= 2; r0 = rd8(r4 + 12);
L_8073542: cyc -= 2; CMP(r0, 0xAu);
L_8073544: cyc -= 2; if (fz) goto L_807356E;
L_8073546: cyc -= 2; r14 = 0x807954Au;
L_8073548: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x807354Bu; pc = t & ~1u; goto out; }
L_807354A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807354C: cyc -= 2; w8(r6 + 2, r0);
L_807354E: cyc -= 2; r14 = 0x8079552u;
L_8073550: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8073553u; pc = t & ~1u; goto out; }
L_8073552: cyc -= 2; r0 = rd8(r6 + 12);
L_8073554: cyc -= 2; CMP(r0, 0x0u);
L_8073556: cyc -= 2; if (!fz) { pc = 0x8073598u; goto out; }
L_8073558: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807355A: cyc -= 2; ADDS(r0, r0, 0x26u);
L_807355C: cyc -= 2; r0 = rd8(r0 + 0);
L_807355E: cyc -= 2; CMP(r0, 0x0u);
L_8073560: cyc -= 2; if (!fz) { pc = 0x8073598u; goto out; }
L_8073562: cyc -= 2; r0 = rd8(r6 + 4);
L_8073564: cyc -= 2; CMP(r0, 0x0u);
L_8073566: cyc -= 2; if (fz) goto L_807356E;
L_8073568: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807356A: cyc -= 2; r14 = 0x807356Eu;
L_807356C: cyc -= 2; { u32 t = r14 + 46; r14 = 0x807356Fu; pc = t & ~1u; goto out; }
L_807356E: cyc -= 2; r2 = 0x3003F80u;
L_8073570: cyc -= 2; ADDS(r0, r5, 0x1u);
L_8073572: cyc -= 2; w8(r2 + 2, r0);
L_8073574: cyc -= 2; r0 = ldr32(r2 + 48);
L_8073576: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8073578: cyc -= 2; r0 &= r1; NZ(r0);
L_807357A: cyc -= 2; CMP(r0, 0x0u);
L_807357C: cyc -= 2; if (fz) { pc = 0x807358Cu; goto out; }
L_807357E: cyc -= 2; r0 = 0x424u;
L_8073580: cyc -= 2; { pc = 0x8073590u; goto out; }
    pc = 0x8073582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5939(void)
{
    REGS();
    switch (pc) {
    case 0x807358Cu: goto L_807358C;
    case 0x807358Eu: goto L_807358E;
    case 0x8073590u: goto L_8073590;
    case 0x8073592u: goto L_8073592;
    case 0x8073594u: goto L_8073594;
    case 0x8073596u: goto L_8073596;
    case 0x8073598u: goto L_8073598;
    default: goto bad;
    }
L_807358C: cyc -= 2; r0 = 0x82u; NZ(r0);
L_807358E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8073590: cyc -= 2; w16(r2 + 8, r0);
L_8073592: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8073594: cyc -= 2; r14 = 0x80A2598u;
L_8073596: cyc -= 2; { u32 t = r14 + 1256; r14 = 0x8073599u; pc = t & ~1u; goto out; }
L_8073598: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807359Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5940(void)
{
    REGS();
    switch (pc) {
    case 0x807359Cu: goto L_807359C;
    case 0x807359Eu: goto L_807359E;
    case 0x80735A0u: goto L_80735A0;
    case 0x80735A2u: goto L_80735A2;
    case 0x80735A4u: goto L_80735A4;
    case 0x80735A6u: goto L_80735A6;
    case 0x80735A8u: goto L_80735A8;
    case 0x80735AAu: goto L_80735AA;
    case 0x80735ACu: goto L_80735AC;
    case 0x80735AEu: goto L_80735AE;
    case 0x80735B0u: goto L_80735B0;
    case 0x80735B2u: goto L_80735B2;
    case 0x80735B4u: goto L_80735B4;
    case 0x80735B6u: goto L_80735B6;
    case 0x80735B8u: goto L_80735B8;
    case 0x80735BAu: goto L_80735BA;
    case 0x80735BCu: goto L_80735BC;
    case 0x80735BEu: goto L_80735BE;
    case 0x80735C0u: goto L_80735C0;
    case 0x80735C2u: goto L_80735C2;
    default: goto bad;
    }
L_807359C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807359E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80735A0: cyc -= 2; r4 = 0x3003F80u;
L_80735A2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80735A4: cyc -= 2; w8(r4 + 27, r0);
L_80735A6: cyc -= 2; w8(r4 + 4, r0);
L_80735A8: cyc -= 2; w8(r4 + 2, r0);
L_80735AA: cyc -= 2; r14 = 0x80785AEu;
L_80735AC: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80735AFu; pc = t & ~1u; goto out; }
L_80735AE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80735B0: cyc -= 2; r14 = 0x80085B4u;
L_80735B2: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80735B5u; pc = t & ~1u; goto out; }
L_80735B4: cyc -= 2; r0 = ldr32(r4 + 48);
L_80735B6: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80735B8: cyc -= 2; r0 &= r1; NZ(r0);
L_80735BA: cyc -= 2; CMP(r0, 0x0u);
L_80735BC: cyc -= 2; if (!fz) goto L_80735C2;
L_80735BE: cyc -= 2; r14 = 0x80785C2u;
L_80735C0: cyc -= 2; { u32 t = r14 + 1574; r14 = 0x80735C3u; pc = t & ~1u; goto out; }
L_80735C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80735C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5941(void)
{
    REGS();
    switch (pc) {
    case 0x80735C8u: goto L_80735C8;
    case 0x80735CAu: goto L_80735CA;
    case 0x80735CCu: goto L_80735CC;
    case 0x80735CEu: goto L_80735CE;
    case 0x80735D0u: goto L_80735D0;
    case 0x80735D2u: goto L_80735D2;
    case 0x80735D4u: goto L_80735D4;
    case 0x80735D6u: goto L_80735D6;
    case 0x80735D8u: goto L_80735D8;
    case 0x80735DAu: goto L_80735DA;
    case 0x80735DCu: goto L_80735DC;
    case 0x80735DEu: goto L_80735DE;
    case 0x80735E0u: goto L_80735E0;
    case 0x80735E2u: goto L_80735E2;
    case 0x80735E4u: goto L_80735E4;
    case 0x80735E6u: goto L_80735E6;
    case 0x80735E8u: goto L_80735E8;
    case 0x80735EAu: goto L_80735EA;
    case 0x80735ECu: goto L_80735EC;
    case 0x80735EEu: goto L_80735EE;
    case 0x80735F0u: goto L_80735F0;
    case 0x80735F2u: goto L_80735F2;
    case 0x80735F4u: goto L_80735F4;
    case 0x80735F6u: goto L_80735F6;
    case 0x80735F8u: goto L_80735F8;
    case 0x80735FAu: goto L_80735FA;
    case 0x80735FCu: goto L_80735FC;
    case 0x80735FEu: goto L_80735FE;
    case 0x8073600u: goto L_8073600;
    case 0x8073602u: goto L_8073602;
    case 0x8073604u: goto L_8073604;
    case 0x8073606u: goto L_8073606;
    default: goto bad;
    }
L_80735C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80735CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80735CC: cyc -= 2; r5 = 0x3003F80u;
L_80735CE: cyc -= 2; r0 = rd8(r5 + 4);
L_80735D0: cyc -= 2; CMP(r0, 0x0u);
L_80735D2: cyc -= 2; if (fz) { pc = 0x8073640u; goto out; }
L_80735D4: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80735D6: cyc -= 2; SUBS(r2, 0u, r2);
L_80735D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80735DA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80735DC: cyc -= 2; r14 = 0x806E5E0u;
L_80735DE: cyc -= 2; { u32 t = r14 + 3252; r14 = 0x80735E1u; pc = t & ~1u; goto out; }
L_80735E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80735E2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80735E4: cyc -= 2; r1 = rd8(r0 + 0);
L_80735E6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80735E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80735EA: cyc -= 2; CMP(r0, 0x0u);
L_80735EC: cyc -= 2; if (!fz) goto L_80735F4;
L_80735EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80735F0: cyc -= 2; r14 = 0x80035F4u;
L_80735F2: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x80735F5u; pc = t & ~1u; goto out; }
L_80735F4: cyc -= 2; r1 = rd8(r4 + 16);
L_80735F6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80735F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80735FA: cyc -= 2; w8(r4 + 16, r0);
L_80735FC: cyc -= 2; r0 = rd8(r4 + 14);
L_80735FE: cyc -= 2; CMP(r0, 0x0u);
L_8073600: cyc -= 2; if (fz) { pc = 0x807360Cu; goto out; }
L_8073602: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8073604: cyc -= 2; w8(r4 + 14, r0);
L_8073606: cyc -= 2; { pc = 0x8073664u; goto out; }
    pc = 0x8073608u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5942(void)
{
    REGS();
    switch (pc) {
    case 0x807360Cu: goto L_807360C;
    case 0x807360Eu: goto L_807360E;
    case 0x8073610u: goto L_8073610;
    case 0x8073612u: goto L_8073612;
    case 0x8073614u: goto L_8073614;
    case 0x8073616u: goto L_8073616;
    case 0x8073618u: goto L_8073618;
    case 0x807361Au: goto L_807361A;
    case 0x807361Cu: goto L_807361C;
    case 0x807361Eu: goto L_807361E;
    case 0x8073620u: goto L_8073620;
    case 0x8073622u: goto L_8073622;
    case 0x8073624u: goto L_8073624;
    case 0x8073626u: goto L_8073626;
    case 0x8073628u: goto L_8073628;
    case 0x807362Au: goto L_807362A;
    case 0x807362Cu: goto L_807362C;
    case 0x807362Eu: goto L_807362E;
    case 0x8073630u: goto L_8073630;
    case 0x8073632u: goto L_8073632;
    case 0x8073634u: goto L_8073634;
    case 0x8073636u: goto L_8073636;
    case 0x8073638u: goto L_8073638;
    case 0x807363Au: goto L_807363A;
    case 0x807363Cu: goto L_807363C;
    case 0x807363Eu: goto L_807363E;
    case 0x8073640u: goto L_8073640;
    case 0x8073642u: goto L_8073642;
    case 0x8073644u: goto L_8073644;
    case 0x8073646u: goto L_8073646;
    case 0x8073648u: goto L_8073648;
    case 0x807364Au: goto L_807364A;
    case 0x807364Cu: goto L_807364C;
    case 0x807364Eu: goto L_807364E;
    case 0x8073650u: goto L_8073650;
    case 0x8073652u: goto L_8073652;
    case 0x8073654u: goto L_8073654;
    case 0x8073656u: goto L_8073656;
    case 0x8073658u: goto L_8073658;
    case 0x807365Au: goto L_807365A;
    case 0x807365Cu: goto L_807365C;
    case 0x807365Eu: goto L_807365E;
    case 0x8073660u: goto L_8073660;
    case 0x8073662u: goto L_8073662;
    case 0x8073664u: goto L_8073664;
    default: goto bad;
    }
L_807360C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807360E: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8073610: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073612: cyc -= 2; r14 = 0x8003616u;
L_8073614: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x8073617u; pc = t & ~1u; goto out; }
L_8073616: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8073618: cyc -= 2; r1 = ldrsh(r4 + r0);
L_807361A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807361C: cyc -= 2; SUBS(r0, 0u, r0);
L_807361E: cyc -= 2; CMP(r1, r0);
L_8073620: cyc -= 2; if (fn != fv) goto L_8073664;
L_8073622: cyc -= 2; r0 = rd8(r5 + 20);
L_8073624: cyc -= 2; CMP(r0, 0x0u);
L_8073626: cyc -= 2; if (!fz) goto L_8073648;
L_8073628: cyc -= 2; r14 = 0x807962Cu;
L_807362A: cyc -= 2; { u32 t = r14 + 1720; r14 = 0x807362Du; pc = t & ~1u; goto out; }
L_807362C: cyc -= 2; CMP(r0, 0x0u);
L_807362E: cyc -= 2; if (!fz) goto L_8073638;
L_8073630: cyc -= 2; r14 = 0x8079634u;
L_8073632: cyc -= 2; { u32 t = r14 + 320; r14 = 0x8073635u; pc = t & ~1u; goto out; }
L_8073634: cyc -= 2; CMP(r0, 0x0u);
L_8073636: cyc -= 2; if (!fz) goto L_8073648;
L_8073638: cyc -= 2; r0 = rd8(r4 + 16);
L_807363A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807363C: cyc -= 2; r0 |= r1; NZ(r0);
L_807363E: cyc -= 2; w8(r4 + 16, r0);
L_8073640: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073642: cyc -= 2; r14 = 0x8072646u;
L_8073644: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8073647u; pc = t & ~1u; goto out; }
L_8073646: cyc -= 2; goto L_8073664;
L_8073648: cyc -= 2; r1 = 0x3003F80u;
L_807364A: cyc -= 2; r0 = rd8(r1 + 2);
L_807364C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807364E: cyc -= 2; w8(r1 + 2, r0);
L_8073650: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8073652: cyc -= 2; w8(r4 + 14, r0);
L_8073654: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8073656: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8073658: cyc -= 2; r14 = 0x807F65Cu;
L_807365A: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x807365Du; pc = t & ~1u; goto out; }
L_807365C: cyc -= 2; r0 = 0xA6u; NZ(r0);
L_807365E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8073660: cyc -= 2; r14 = 0x80A2664u;
L_8073662: cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8073665u; pc = t & ~1u; goto out; }
L_8073664: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073666u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5943(void)
{
    REGS();
    switch (pc) {
    case 0x807366Cu: goto L_807366C;
    case 0x807366Eu: goto L_807366E;
    case 0x8073670u: goto L_8073670;
    case 0x8073672u: goto L_8073672;
    case 0x8073674u: goto L_8073674;
    case 0x8073676u: goto L_8073676;
    case 0x8073678u: goto L_8073678;
    case 0x807367Au: goto L_807367A;
    case 0x807367Cu: goto L_807367C;
    case 0x807367Eu: goto L_807367E;
    case 0x8073680u: goto L_8073680;
    case 0x8073682u: goto L_8073682;
    case 0x8073684u: goto L_8073684;
    case 0x8073686u: goto L_8073686;
    case 0x8073688u: goto L_8073688;
    case 0x807368Au: goto L_807368A;
    case 0x807368Cu: goto L_807368C;
    default: goto bad;
    }
L_807366C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807366E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8073670: cyc -= 2; r0 = 0x3003F80u;
L_8073672: cyc -= 2; r0 = rd8(r0 + 4);
L_8073674: cyc -= 2; CMP(r0, 0x0u);
L_8073676: cyc -= 2; if (fz) goto L_8073686;
L_8073678: cyc -= 2; r0 = rd8(r2 + 14);
L_807367A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807367C: cyc -= 2; w8(r2 + 14, r0);
L_807367E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8073680: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8073682: cyc -= 2; CMP(r0, 0xFFu);
L_8073684: cyc -= 2; if (!fz) { pc = 0x8073694u; goto out; }
L_8073686: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073688: cyc -= 2; r14 = 0x807268Cu;
L_807368A: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x807368Du; pc = t & ~1u; goto out; }
L_807368C: cyc -= 2; { pc = 0x80736A2u; goto out; }
    pc = 0x807368Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5944(void)
{
    REGS();
    switch (pc) {
    case 0x8073694u: goto L_8073694;
    case 0x8073696u: goto L_8073696;
    case 0x8073698u: goto L_8073698;
    case 0x807369Au: goto L_807369A;
    case 0x807369Cu: goto L_807369C;
    case 0x807369Eu: goto L_807369E;
    case 0x80736A0u: goto L_80736A0;
    case 0x80736A2u: goto L_80736A2;
    case 0x80736A4u: goto L_80736A4;
    case 0x80736A6u: goto L_80736A6;
    case 0x80736A8u: goto L_80736A8;
    case 0x80736AAu: goto L_80736AA;
    case 0x80736ACu: goto L_80736AC;
    case 0x80736AEu: goto L_80736AE;
    case 0x80736B0u: goto L_80736B0;
    case 0x80736B2u: goto L_80736B2;
    case 0x80736B4u: goto L_80736B4;
    default: goto bad;
    }
L_8073694: cyc -= 2; r0 = rd8(r2 + 16);
L_8073696: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073698: cyc -= 2; r0 |= r1; NZ(r0);
L_807369A: cyc -= 2; w8(r2 + 16, r0);
L_807369C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807369E: cyc -= 2; r14 = 0x80036A2u;
L_80736A0: cyc -= 2; { u32 t = r14 + 3246; r14 = 0x80736A3u; pc = t & ~1u; goto out; }
L_80736A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80736A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80736A6: cyc -= 2; r2 = 0x811B3A8u;
L_80736A8: cyc -= 2; r1 = rd8(r0 + 13);
L_80736AA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80736AC: cyc -= 2; ADDS(r1, r1, r2);
L_80736AE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80736B0: cyc -= 2; r14 = 0x80006B4u;
L_80736B2: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x80736B5u; pc = t & ~1u; goto out; }
L_80736B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80736B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5945(void)
{
    REGS();
    switch (pc) {
    case 0x80736BCu: goto L_80736BC;
    case 0x80736BEu: goto L_80736BE;
    case 0x80736C0u: goto L_80736C0;
    case 0x80736C2u: goto L_80736C2;
    case 0x80736C4u: goto L_80736C4;
    case 0x80736C6u: goto L_80736C6;
    case 0x80736C8u: goto L_80736C8;
    case 0x80736CAu: goto L_80736CA;
    case 0x80736CCu: goto L_80736CC;
    case 0x80736CEu: goto L_80736CE;
    case 0x80736D0u: goto L_80736D0;
    case 0x80736D2u: goto L_80736D2;
    case 0x80736D4u: goto L_80736D4;
    case 0x80736D6u: goto L_80736D6;
    case 0x80736D8u: goto L_80736D8;
    case 0x80736DAu: goto L_80736DA;
    case 0x80736DCu: goto L_80736DC;
    case 0x80736DEu: goto L_80736DE;
    case 0x80736E0u: goto L_80736E0;
    case 0x80736E2u: goto L_80736E2;
    case 0x80736E4u: goto L_80736E4;
    case 0x80736E6u: goto L_80736E6;
    case 0x80736E8u: goto L_80736E8;
    case 0x80736EAu: goto L_80736EA;
    case 0x80736ECu: goto L_80736EC;
    case 0x80736EEu: goto L_80736EE;
    case 0x80736F0u: goto L_80736F0;
    case 0x80736F2u: goto L_80736F2;
    case 0x80736F4u: goto L_80736F4;
    case 0x80736F6u: goto L_80736F6;
    case 0x80736F8u: goto L_80736F8;
    case 0x80736FAu: goto L_80736FA;
    case 0x80736FCu: goto L_80736FC;
    case 0x80736FEu: goto L_80736FE;
    case 0x8073700u: goto L_8073700;
    case 0x8073702u: goto L_8073702;
    case 0x8073704u: goto L_8073704;
    case 0x8073706u: goto L_8073706;
    case 0x8073708u: goto L_8073708;
    case 0x807370Au: goto L_807370A;
    case 0x807370Cu: goto L_807370C;
    case 0x807370Eu: goto L_807370E;
    case 0x8073710u: goto L_8073710;
    case 0x8073712u: goto L_8073712;
    case 0x8073714u: goto L_8073714;
    case 0x8073716u: goto L_8073716;
    case 0x8073718u: goto L_8073718;
    case 0x807371Au: goto L_807371A;
    case 0x807371Cu: goto L_807371C;
    case 0x807371Eu: goto L_807371E;
    case 0x8073720u: goto L_8073720;
    case 0x8073722u: goto L_8073722;
    case 0x8073724u: goto L_8073724;
    case 0x8073726u: goto L_8073726;
    case 0x8073728u: goto L_8073728;
    case 0x807372Au: goto L_807372A;
    case 0x807372Cu: goto L_807372C;
    case 0x807372Eu: goto L_807372E;
    case 0x8073730u: goto L_8073730;
    case 0x8073732u: goto L_8073732;
    case 0x8073734u: goto L_8073734;
    case 0x8073736u: goto L_8073736;
    case 0x8073738u: goto L_8073738;
    case 0x807373Au: goto L_807373A;
    default: goto bad;
    }
L_80736BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80736BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80736C0: cyc -= 2; r2 = 0x3003F80u;
L_80736C2: cyc -= 2; r0 = ldr32(r2 + 48);
L_80736C4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80736C6: cyc -= 2; r0 |= r1; NZ(r0);
L_80736C8: cyc -= 2; w32(r2 + 48, r0);
L_80736CA: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80736CC: cyc -= 2; r0 = 0xC18u;
L_80736CE: cyc -= 2; w16(r2 + 8, r0);
L_80736D0: cyc -= 2; r0 = rd8(r4 + 24);
L_80736D2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80736D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80736D6: cyc -= 2; w8(r4 + 24, r0);
L_80736D8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80736DA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80736DC: cyc -= 2; r1 = rd8(r2 + 0);
L_80736DE: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80736E0: cyc -= 2; SUBS(r0, 0u, r0);
L_80736E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80736E4: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80736E6: cyc -= 2; r0 |= r1; NZ(r0);
L_80736E8: cyc -= 2; w8(r2 + 0, r0);
L_80736EA: cyc -= 2; r1 = rd8(r4 + 24);
L_80736EC: cyc -= 2; r0 = 0x31u; NZ(r0);
L_80736EE: cyc -= 2; SUBS(r0, 0u, r0);
L_80736F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80736F2: cyc -= 2; w8(r4 + 24, r0);
L_80736F4: cyc -= 2; r1 = rd8(r4 + 25);
L_80736F6: cyc -= 2; r7 = 0x4u; NZ(r7);
L_80736F8: cyc -= 2; SUBS(r7, 0u, r7);
L_80736FA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80736FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80736FE: cyc -= 2; w8(r4 + 25, r0);
L_8073700: cyc -= 2; r0 = 0x811B3C8u;
L_8073702: cyc -= 2; w32(r4 + 72, r0);
L_8073704: cyc -= 2; w8(r4 + 14, r5);
L_8073706: cyc -= 2; r6 = 0x2u; NZ(r6);
L_8073708: cyc -= 2; w8(r4 + 15, r6);
L_807370A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807370C: cyc -= 2; ADDS(r0, r0, 0x42u);
L_807370E: cyc -= 2; w8(r0 + 0, r5);
L_8073710: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8073712: cyc -= 2; w8(r4 + 13, r0);
L_8073714: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073716: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8073718: cyc -= 2; r2 = 0x2u; NZ(r2);
L_807371A: cyc -= 2; r14 = 0x80AD71Eu;
L_807371C: cyc -= 2; { u32 t = r14 + 102; r14 = 0x807371Fu; pc = t & ~1u; goto out; }
L_807371E: cyc -= 2; r0 = 0x3000BF0u;
L_8073720: cyc -= 2; w32(r0 + 48, r4);
L_8073722: cyc -= 2; r14 = 0x807F726u;
L_8073724: cyc -= 2; { u32 t = r14 + 3214; r14 = 0x8073727u; pc = t & ~1u; goto out; }
L_8073726: cyc -= 2; r1 = 0x30010A0u;
L_8073728: cyc -= 2; r0 = rd8(r1 + 15);
L_807372A: cyc -= 2; CMP(r0, 0x9u);
L_807372C: cyc -= 2; if (!fz) { pc = 0x8073750u; goto out; }
L_807372E: cyc -= 2; w8(r1 + 15, r5);
L_8073730: cyc -= 2; r1 = rd8(r4 + 24);
L_8073732: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8073734: cyc -= 2; r0 &= r1; NZ(r0);
L_8073736: cyc -= 2; w8(r4 + 24, r0);
L_8073738: cyc -= 2; w8(r4 + 13, r6);
L_807373A: cyc -= 2; { pc = 0x807375Au; goto out; }
    pc = 0x807373Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5946(void)
{
    REGS();
    switch (pc) {
    case 0x8073750u: goto L_8073750;
    case 0x8073752u: goto L_8073752;
    case 0x8073754u: goto L_8073754;
    case 0x8073756u: goto L_8073756;
    case 0x8073758u: goto L_8073758;
    case 0x807375Au: goto L_807375A;
    case 0x807375Cu: goto L_807375C;
    case 0x807375Eu: goto L_807375E;
    case 0x8073760u: goto L_8073760;
    case 0x8073762u: goto L_8073762;
    case 0x8073764u: goto L_8073764;
    case 0x8073766u: goto L_8073766;
    case 0x8073768u: goto L_8073768;
    case 0x807376Au: goto L_807376A;
    case 0x807376Cu: goto L_807376C;
    case 0x807376Eu: goto L_807376E;
    case 0x8073770u: goto L_8073770;
    case 0x8073772u: goto L_8073772;
    case 0x8073774u: goto L_8073774;
    case 0x8073776u: goto L_8073776;
    case 0x8073778u: goto L_8073778;
    case 0x807377Au: goto L_807377A;
    case 0x807377Cu: goto L_807377C;
    case 0x807377Eu: goto L_807377E;
    case 0x8073780u: goto L_8073780;
    case 0x8073782u: goto L_8073782;
    case 0x8073784u: goto L_8073784;
    case 0x8073786u: goto L_8073786;
    case 0x8073788u: goto L_8073788;
    case 0x807378Au: goto L_807378A;
    case 0x807378Cu: goto L_807378C;
    case 0x807378Eu: goto L_807378E;
    case 0x8073790u: goto L_8073790;
    case 0x8073792u: goto L_8073792;
    case 0x8073794u: goto L_8073794;
    case 0x8073796u: goto L_8073796;
    case 0x8073798u: goto L_8073798;
    case 0x807379Au: goto L_807379A;
    case 0x807379Cu: goto L_807379C;
    case 0x807379Eu: goto L_807379E;
    case 0x80737A0u: goto L_80737A0;
    case 0x80737A2u: goto L_80737A2;
    case 0x80737A4u: goto L_80737A4;
    case 0x80737A6u: goto L_80737A6;
    case 0x80737A8u: goto L_80737A8;
    case 0x80737AAu: goto L_80737AA;
    default: goto bad;
    }
L_8073750: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8073752: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8073754: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8073756: cyc -= 2; r14 = 0x80A175Au;
L_8073758: cyc -= 2; { u32 t = r14 + 2594; r14 = 0x807375Bu; pc = t & ~1u; goto out; }
L_807375A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807375C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807375E: cyc -= 2; r7 = r8_;
L_8073760: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8073762: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073764: cyc -= 2; r5 = 0x3003F80u;
L_8073766: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8073768: cyc -= 2; ADDS(r0, r0, r5);
L_807376A: cyc -= 2; r8_ = r0;
L_807376C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807376E: cyc -= 2; r1 = r8_;
L_8073770: cyc -= 2; w8(r1 + 0, r0);
L_8073772: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8073774: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8073776: cyc -= 2; r1 = rd8(r2 + 0);
L_8073778: cyc -= 2; SUBS(r0, r0, 0x39u);
L_807377A: cyc -= 2; r0 &= r1; NZ(r0);
L_807377C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_807377E: cyc -= 2; r0 |= r1; NZ(r0);
L_8073780: cyc -= 2; w8(r2 + 0, r0);
L_8073782: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8073784: cyc -= 2; ADDS(r1, r1, 0x40u);
L_8073786: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8073788: cyc -= 2; w8(r1 + 0, r0);
L_807378A: cyc -= 2; r14 = 0x807878Eu;
L_807378C: cyc -= 2; { u32 t = r14 + 510; r14 = 0x807378Fu; pc = t & ~1u; goto out; }
L_807378E: cyc -= 2; ADDS(r7, r5, 0x0u);
L_8073790: cyc -= 2; ADDS(r7, r7, 0x26u);
L_8073792: cyc -= 2; r0 = rd8(r7 + 0);
L_8073794: cyc -= 2; CMP(r0, 0x0u);
L_8073796: cyc -= 2; if (!fz) goto L_807379C;
L_8073798: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807379A: cyc -= 2; w16(r4 + 36, r0);
L_807379C: cyc -= 2; r14 = 0x80787A0u;
L_807379E: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x80737A1u; pc = t & ~1u; goto out; }
L_80737A0: cyc -= 2; CMP(r0, 0x0u);
L_80737A2: cyc -= 2; if (!fz) { pc = 0x80737B0u; goto out; }
L_80737A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80737A6: cyc -= 2; r14 = 0x80787AAu;
L_80737A8: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80737ABu; pc = t & ~1u; goto out; }
L_80737AA: cyc -= 2; { pc = 0x8073938u; goto out; }
    pc = 0x80737ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5947(void)
{
    REGS();
    switch (pc) {
    case 0x80737B0u: goto L_80737B0;
    case 0x80737B2u: goto L_80737B2;
    case 0x80737B4u: goto L_80737B4;
    case 0x80737B6u: goto L_80737B6;
    case 0x80737B8u: goto L_80737B8;
    case 0x80737BAu: goto L_80737BA;
    case 0x80737BCu: goto L_80737BC;
    case 0x80737BEu: goto L_80737BE;
    case 0x80737C0u: goto L_80737C0;
    case 0x80737C2u: goto L_80737C2;
    case 0x80737C4u: goto L_80737C4;
    case 0x80737C6u: goto L_80737C6;
    case 0x80737C8u: goto L_80737C8;
    case 0x80737CAu: goto L_80737CA;
    case 0x80737CCu: goto L_80737CC;
    case 0x80737CEu: goto L_80737CE;
    case 0x80737D0u: goto L_80737D0;
    case 0x80737D2u: goto L_80737D2;
    case 0x80737D4u: goto L_80737D4;
    case 0x80737D6u: goto L_80737D6;
    case 0x80737D8u: goto L_80737D8;
    case 0x80737DAu: goto L_80737DA;
    case 0x80737DCu: goto L_80737DC;
    case 0x80737DEu: goto L_80737DE;
    case 0x80737E0u: goto L_80737E0;
    case 0x80737E2u: goto L_80737E2;
    case 0x80737E4u: goto L_80737E4;
    case 0x80737E6u: goto L_80737E6;
    case 0x80737E8u: goto L_80737E8;
    case 0x80737EAu: goto L_80737EA;
    case 0x80737ECu: goto L_80737EC;
    case 0x80737EEu: goto L_80737EE;
    case 0x80737F0u: goto L_80737F0;
    case 0x80737F2u: goto L_80737F2;
    case 0x80737F4u: goto L_80737F4;
    case 0x80737F6u: goto L_80737F6;
    case 0x80737F8u: goto L_80737F8;
    case 0x80737FAu: goto L_80737FA;
    case 0x80737FCu: goto L_80737FC;
    case 0x80737FEu: goto L_80737FE;
    case 0x8073800u: goto L_8073800;
    case 0x8073802u: goto L_8073802;
    case 0x8073804u: goto L_8073804;
    case 0x8073806u: goto L_8073806;
    case 0x8073808u: goto L_8073808;
    case 0x807380Au: goto L_807380A;
    case 0x807380Cu: goto L_807380C;
    case 0x807380Eu: goto L_807380E;
    case 0x8073810u: goto L_8073810;
    case 0x8073812u: goto L_8073812;
    case 0x8073814u: goto L_8073814;
    case 0x8073816u: goto L_8073816;
    case 0x8073818u: goto L_8073818;
    case 0x807381Au: goto L_807381A;
    case 0x807381Cu: goto L_807381C;
    case 0x807381Eu: goto L_807381E;
    case 0x8073820u: goto L_8073820;
    case 0x8073822u: goto L_8073822;
    case 0x8073824u: goto L_8073824;
    case 0x8073826u: goto L_8073826;
    case 0x8073828u: goto L_8073828;
    case 0x807382Au: goto L_807382A;
    case 0x807382Cu: goto L_807382C;
    case 0x807382Eu: goto L_807382E;
    case 0x8073830u: goto L_8073830;
    case 0x8073832u: goto L_8073832;
    case 0x8073834u: goto L_8073834;
    case 0x8073836u: goto L_8073836;
    case 0x8073838u: goto L_8073838;
    case 0x807383Au: goto L_807383A;
    case 0x807383Cu: goto L_807383C;
    case 0x807383Eu: goto L_807383E;
    case 0x8073840u: goto L_8073840;
    case 0x8073842u: goto L_8073842;
    case 0x8073844u: goto L_8073844;
    case 0x8073846u: goto L_8073846;
    case 0x8073848u: goto L_8073848;
    case 0x807384Au: goto L_807384A;
    case 0x807384Cu: goto L_807384C;
    case 0x807384Eu: goto L_807384E;
    case 0x8073850u: goto L_8073850;
    case 0x8073852u: goto L_8073852;
    case 0x8073854u: goto L_8073854;
    case 0x8073856u: goto L_8073856;
    case 0x8073858u: goto L_8073858;
    case 0x807385Au: goto L_807385A;
    case 0x807385Cu: goto L_807385C;
    case 0x807385Eu: goto L_807385E;
    case 0x8073860u: goto L_8073860;
    case 0x8073862u: goto L_8073862;
    case 0x8073864u: goto L_8073864;
    case 0x8073866u: goto L_8073866;
    case 0x8073868u: goto L_8073868;
    case 0x807386Au: goto L_807386A;
    case 0x807386Cu: goto L_807386C;
    case 0x807386Eu: goto L_807386E;
    case 0x8073870u: goto L_8073870;
    case 0x8073872u: goto L_8073872;
    case 0x8073874u: goto L_8073874;
    case 0x8073876u: goto L_8073876;
    case 0x8073878u: goto L_8073878;
    case 0x807387Au: goto L_807387A;
    case 0x807387Cu: goto L_807387C;
    case 0x807387Eu: goto L_807387E;
    case 0x8073880u: goto L_8073880;
    case 0x8073882u: goto L_8073882;
    case 0x8073884u: goto L_8073884;
    case 0x8073886u: goto L_8073886;
    case 0x8073888u: goto L_8073888;
    case 0x807388Au: goto L_807388A;
    case 0x807388Cu: goto L_807388C;
    case 0x807388Eu: goto L_807388E;
    case 0x8073890u: goto L_8073890;
    case 0x8073892u: goto L_8073892;
    case 0x8073894u: goto L_8073894;
    case 0x8073896u: goto L_8073896;
    case 0x8073898u: goto L_8073898;
    case 0x807389Au: goto L_807389A;
    case 0x807389Cu: goto L_807389C;
    case 0x807389Eu: goto L_807389E;
    case 0x80738A0u: goto L_80738A0;
    case 0x80738A2u: goto L_80738A2;
    case 0x80738A4u: goto L_80738A4;
    case 0x80738A6u: goto L_80738A6;
    case 0x80738A8u: goto L_80738A8;
    case 0x80738AAu: goto L_80738AA;
    case 0x80738ACu: goto L_80738AC;
    default: goto bad;
    }
L_80737B0: cyc -= 2; r14 = 0x80787B4u;
L_80737B2: cyc -= 2; { u32 t = r14 + 372; r14 = 0x80737B5u; pc = t & ~1u; goto out; }
L_80737B4: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80737B6: cyc -= 2; CMP(r6, 0x0u);
L_80737B8: cyc -= 2; if (fz) goto L_80737BC;
L_80737BA: cyc -= 2; { pc = 0x8073938u; goto out; }
L_80737BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80737BE: cyc -= 2; r14 = 0x80727C2u;
L_80737C0: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80737C3u; pc = t & ~1u; goto out; }
L_80737C2: cyc -= 2; r14 = 0x80797C6u;
L_80737C4: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x80737C7u; pc = t & ~1u; goto out; }
L_80737C6: cyc -= 2; r0 = rd8(r5 + 2);
L_80737C8: cyc -= 2; CMP(r0, 0x0u);
L_80737CA: cyc -= 2; if (fz) goto L_80737D2;
L_80737CC: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80737CE: cyc -= 2; r1 = r8_;
L_80737D0: cyc -= 2; w8(r1 + 0, r0);
L_80737D2: cyc -= 2; r0 = rd8(r5 + 18);
L_80737D4: cyc -= 2; SUBS(r0, r0, 0x18u);
L_80737D6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80737D8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80737DA: cyc -= 2; CMP(r0, 0x1u);
L_80737DC: cyc -= 2; if (!fc || fz) goto L_80737EC;
L_80737DE: cyc -= 2; w8(r7 + 0, r6);
L_80737E0: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80737E2: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_80737E4: cyc -= 2; r1 = rd8(r2 + 0);
L_80737E6: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_80737E8: cyc -= 2; r0 &= r1; NZ(r0);
L_80737EA: cyc -= 2; w8(r2 + 0, r0);
L_80737EC: cyc -= 2; r14 = 0x80787F0u;
L_80737EE: cyc -= 2; { u32 t = r14 + 312; r14 = 0x80737F1u; pc = t & ~1u; goto out; }
L_80737F0: cyc -= 2; CMP(r0, 0x0u);
L_80737F2: cyc -= 2; if (fz) goto L_80737F6;
L_80737F4: cyc -= 2; { pc = 0x8073938u; goto out; }
L_80737F6: cyc -= 2; r0 = rd8(r4 + 13);
L_80737F8: cyc -= 2; CMP(r0, 0x2u);
L_80737FA: cyc -= 2; if (!fz) goto L_80737FE;
L_80737FC: cyc -= 2; { pc = 0x8073938u; goto out; }
L_80737FE: cyc -= 2; r0 = ldr32(r5 + 48);
L_8073800: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8073802: cyc -= 2; r0 &= r1; NZ(r0);
L_8073804: cyc -= 2; CMP(r0, 0x0u);
L_8073806: cyc -= 2; if (!fz) goto L_807384C;
L_8073808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807380A: cyc -= 2; r14 = 0x800780Eu;
L_807380C: cyc -= 2; { u32 t = r14 + 3642; r14 = 0x807380Fu; pc = t & ~1u; goto out; }
L_807380E: cyc -= 2; r14 = 0x8078812u;
L_8073810: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x8073813u; pc = t & ~1u; goto out; }
L_8073812: cyc -= 2; r0 = rd8(r5 + 10);
L_8073814: cyc -= 2; CMP(r0, 0x0u);
L_8073816: cyc -= 2; if (!fz) goto L_8073822;
L_8073818: cyc -= 2; r14 = 0x807881Cu;
L_807381A: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x807381Du; pc = t & ~1u; goto out; }
L_807381C: cyc -= 2; CMP(r0, 0x0u);
L_807381E: cyc -= 2; if (fz) goto L_8073822;
L_8073820: cyc -= 2; { pc = 0x8073938u; goto out; }
L_8073822: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073824: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8073826: cyc -= 2; r0 = rd8(r0 + 0);
L_8073828: cyc -= 2; CMP(r0, 0x0u);
L_807382A: cyc -= 2; if (fz) goto L_8073836;
L_807382C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807382E: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_8073830: cyc -= 2; r0 = rd8(r0 + 0);
L_8073832: cyc -= 2; w8(r4 + 21, r0);
L_8073834: cyc -= 2; { pc = 0x8073938u; goto out; }
L_8073836: cyc -= 2; r14 = 0x807783Au;
L_8073838: cyc -= 2; { u32 t = r14 + 1202; r14 = 0x807383Bu; pc = t & ~1u; goto out; }
L_807383A: cyc -= 2; CMP(r0, 0x0u);
L_807383C: cyc -= 2; if (fz) goto L_8073844;
L_807383E: cyc -= 2; r14 = 0x8078842u;
L_8073840: cyc -= 2; { u32 t = r14 + 230; r14 = 0x8073843u; pc = t & ~1u; goto out; }
L_8073842: cyc -= 2; { pc = 0x8073938u; goto out; }
L_8073844: cyc -= 2; r0 = rd8(r4 + 16);
L_8073846: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073848: cyc -= 2; r0 |= r1; NZ(r0);
L_807384A: cyc -= 2; w8(r4 + 16, r0);
L_807384C: cyc -= 2; r14 = 0x8019850u;
L_807384E: cyc -= 2; { u32 t = r14 + 36; r14 = 0x8073851u; pc = t & ~1u; goto out; }
L_8073850: cyc -= 2; CMP(r0, 0x0u);
L_8073852: cyc -= 2; if (!fz) { pc = 0x8073938u; goto out; }
L_8073854: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073856: cyc -= 2; r14 = 0x807685Au;
L_8073858: cyc -= 2; { u32 t = r14 + 2154; r14 = 0x807385Bu; pc = t & ~1u; goto out; }
L_807385A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807385C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_807385E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073860: cyc -= 2; r14 = 0x8003864u;
L_8073862: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x8073865u; pc = t & ~1u; goto out; }
L_8073864: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8073866: cyc -= 2; CMP(r1, 0x0u);
L_8073868: cyc -= 2; if (!fz) goto L_807386E;
L_807386A: cyc -= 2; r0 = 0x3003F80u;
L_807386C: cyc -= 2; w8(r0 + 2, r1);
L_807386E: cyc -= 2; r2 = 0x3003F80u;
L_8073870: cyc -= 2; r1 = rd8(r2 + 7);
L_8073872: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8073874: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8073876: cyc -= 2; r0 &= r1; NZ(r0);
L_8073878: cyc -= 2; CMP(r0, 0x0u);
L_807387A: cyc -= 2; if (!fz) { pc = 0x8073938u; goto out; }
L_807387C: cyc -= 2; r0 = rd8(r2 + 10);
L_807387E: cyc -= 2; CMP(r0, 0x0u);
L_8073880: cyc -= 2; if (!fz) { pc = 0x8073938u; goto out; }
L_8073882: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073884: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8073886: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8073888: cyc -= 2; r1 = ldrsb(r0 + r1);
L_807388A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807388C: cyc -= 2; CMP(r1, 0x8u);
L_807388E: cyc -= 2; if (!fz && fn == fv) { pc = 0x80738CCu; goto out; }
L_8073890: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073892: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8073894: cyc -= 2; r0 = rd8(r0 + 0);
L_8073896: cyc -= 2; CMP(r0, 0x0u);
L_8073898: cyc -= 2; if (fz) { pc = 0x80738B4u; goto out; }
L_807389A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807389C: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_807389E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80738A0: cyc -= 2; w8(r1 + 0, r0);
L_80738A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80738A4: cyc -= 2; r14 = 0x80798A8u;
L_80738A6: cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80738A9u; pc = t & ~1u; goto out; }
L_80738A8: cyc -= 2; r14 = 0x80788ACu;
L_80738AA: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x80738ADu; pc = t & ~1u; goto out; }
L_80738AC: cyc -= 2; { pc = 0x80738CCu; goto out; }
    pc = 0x80738AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5948(void)
{
    REGS();
    switch (pc) {
    case 0x80738B4u: goto L_80738B4;
    case 0x80738B6u: goto L_80738B6;
    case 0x80738B8u: goto L_80738B8;
    case 0x80738BAu: goto L_80738BA;
    case 0x80738BCu: goto L_80738BC;
    case 0x80738BEu: goto L_80738BE;
    case 0x80738C0u: goto L_80738C0;
    case 0x80738C2u: goto L_80738C2;
    case 0x80738C4u: goto L_80738C4;
    case 0x80738C6u: goto L_80738C6;
    case 0x80738C8u: goto L_80738C8;
    case 0x80738CAu: goto L_80738CA;
    case 0x80738CCu: goto L_80738CC;
    case 0x80738CEu: goto L_80738CE;
    case 0x80738D0u: goto L_80738D0;
    case 0x80738D2u: goto L_80738D2;
    case 0x80738D4u: goto L_80738D4;
    case 0x80738D6u: goto L_80738D6;
    case 0x80738D8u: goto L_80738D8;
    case 0x80738DAu: goto L_80738DA;
    case 0x80738DCu: goto L_80738DC;
    case 0x80738DEu: goto L_80738DE;
    case 0x80738E0u: goto L_80738E0;
    case 0x80738E2u: goto L_80738E2;
    case 0x80738E4u: goto L_80738E4;
    case 0x80738E6u: goto L_80738E6;
    case 0x80738E8u: goto L_80738E8;
    case 0x80738EAu: goto L_80738EA;
    case 0x80738ECu: goto L_80738EC;
    case 0x80738EEu: goto L_80738EE;
    case 0x80738F0u: goto L_80738F0;
    case 0x80738F2u: goto L_80738F2;
    case 0x80738F4u: goto L_80738F4;
    case 0x80738F6u: goto L_80738F6;
    case 0x80738F8u: goto L_80738F8;
    case 0x80738FAu: goto L_80738FA;
    case 0x80738FCu: goto L_80738FC;
    case 0x80738FEu: goto L_80738FE;
    case 0x8073900u: goto L_8073900;
    case 0x8073902u: goto L_8073902;
    case 0x8073904u: goto L_8073904;
    case 0x8073906u: goto L_8073906;
    case 0x8073908u: goto L_8073908;
    case 0x807390Au: goto L_807390A;
    case 0x807390Cu: goto L_807390C;
    case 0x807390Eu: goto L_807390E;
    case 0x8073910u: goto L_8073910;
    case 0x8073912u: goto L_8073912;
    case 0x8073914u: goto L_8073914;
    case 0x8073916u: goto L_8073916;
    case 0x8073918u: goto L_8073918;
    case 0x807391Au: goto L_807391A;
    case 0x807391Cu: goto L_807391C;
    case 0x807391Eu: goto L_807391E;
    case 0x8073920u: goto L_8073920;
    case 0x8073922u: goto L_8073922;
    case 0x8073924u: goto L_8073924;
    case 0x8073926u: goto L_8073926;
    case 0x8073928u: goto L_8073928;
    default: goto bad;
    }
L_80738B4: cyc -= 2; r1 = rd8(r2 + 13);
L_80738B6: cyc -= 2; w8(r4 + 21, r1);
L_80738B8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80738BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80738BC: cyc -= 2; CMP(r0, 0x0u);
L_80738BE: cyc -= 2; if (!fz) goto L_80738CC;
L_80738C0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80738C2: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_80738C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80738C6: cyc -= 2; w8(r1 + 0, r0);
L_80738C8: cyc -= 2; r14 = 0x80788CCu;
L_80738CA: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80738CDu; pc = t & ~1u; goto out; }
L_80738CC: cyc -= 2; r5 = 0x3003F80u;
L_80738CE: cyc -= 2; r0 = rd8(r5 + 11);
L_80738D0: cyc -= 2; CMP(r0, 0x0u);
L_80738D2: cyc -= 2; if (!fz) goto L_80738DA;
L_80738D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80738D6: cyc -= 2; r14 = 0x806E8DAu;
L_80738D8: cyc -= 2; { u32 t = r14 + 2734; r14 = 0x80738DBu; pc = t & ~1u; goto out; }
L_80738DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80738DC: cyc -= 2; r14 = 0x80038E0u;
L_80738DE: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x80738E1u; pc = t & ~1u; goto out; }
L_80738E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80738E2: cyc -= 2; r14 = 0x807A8E6u;
L_80738E4: cyc -= 2; { u32 t = r14 + 430; r14 = 0x80738E7u; pc = t & ~1u; goto out; }
L_80738E6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80738E8: cyc -= 2; r14 = 0x80788ECu;
L_80738EA: cyc -= 2; { u32 t = r14 + 1316; r14 = 0x80738EDu; pc = t & ~1u; goto out; }
L_80738EC: cyc -= 2; CMP(r0, 0x0u);
L_80738EE: cyc -= 2; if (fz) goto L_8073918;
L_80738F0: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80738F2: cyc -= 2; w8(r6 + 0, r0);
L_80738F4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80738F6: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80738F8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80738FA: cyc -= 2; w8(r1 + 0, r0);
L_80738FC: cyc -= 2; r0 = rd8(r4 + 20);
L_80738FE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8073900: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8073902: cyc -= 2; r0 ^= r1; NZ(r0);
L_8073904: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8073906: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8073908: cyc -= 2; w8(r1 + 0, r0);
L_807390A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807390C: cyc -= 2; SUBS(r0, 0u, r0);
L_807390E: cyc -= 2; r14 = 0x8051912u;
L_8073910: cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8073913u; pc = t & ~1u; goto out; }
L_8073912: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_8073914: cyc -= 2; r14 = 0x80A2918u;
L_8073916: cyc -= 2; { u32 t = r14 + 360; r14 = 0x8073919u; pc = t & ~1u; goto out; }
L_8073918: cyc -= 2; r0 = ldr32(r5 + 48);
L_807391A: cyc -= 2; r1 = 0x40u; NZ(r1);
L_807391C: cyc -= 2; r0 &= r1; NZ(r0);
L_807391E: cyc -= 2; CMP(r0, 0x0u);
L_8073920: cyc -= 2; if (!fz) { pc = 0x8073930u; goto out; }
L_8073922: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073924: cyc -= 2; r14 = 0x8008928u;
L_8073926: cyc -= 2; { u32 t = r14 + 566; r14 = 0x8073929u; pc = t & ~1u; goto out; }
L_8073928: cyc -= 2; { pc = 0x8073938u; goto out; }
    pc = 0x807392Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5949(void)
{
    REGS();
    switch (pc) {
    case 0x8073930u: goto L_8073930;
    case 0x8073932u: goto L_8073932;
    case 0x8073934u: goto L_8073934;
    case 0x8073936u: goto L_8073936;
    case 0x8073938u: goto L_8073938;
    case 0x807393Au: goto L_807393A;
    case 0x807393Cu: goto L_807393C;
    default: goto bad;
    }
L_8073930: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8073932: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8073934: cyc -= 2; r0 = 0xDu; NZ(r0);
L_8073936: cyc -= 2; w8(r1 + 0, r0);
L_8073938: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_807393A: cyc -= 2; r8_ = r3;
L_807393C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807393Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5950(void)
{
    REGS();
    switch (pc) {
    case 0x8073940u: goto L_8073940;
    case 0x8073942u: goto L_8073942;
    case 0x8073944u: goto L_8073944;
    case 0x8073946u: goto L_8073946;
    case 0x8073948u: goto L_8073948;
    case 0x807394Au: goto L_807394A;
    case 0x807394Cu: goto L_807394C;
    case 0x807394Eu: goto L_807394E;
    case 0x8073950u: goto L_8073950;
    case 0x8073952u: goto L_8073952;
    case 0x8073954u: goto L_8073954;
    case 0x8073956u: goto L_8073956;
    case 0x8073958u: goto L_8073958;
    case 0x807395Au: goto L_807395A;
    case 0x807395Cu: goto L_807395C;
    case 0x807395Eu: goto L_807395E;
    case 0x8073960u: goto L_8073960;
    case 0x8073962u: goto L_8073962;
    case 0x8073964u: goto L_8073964;
    case 0x8073966u: goto L_8073966;
    case 0x8073968u: goto L_8073968;
    case 0x807396Au: goto L_807396A;
    case 0x807396Cu: goto L_807396C;
    case 0x807396Eu: goto L_807396E;
    case 0x8073970u: goto L_8073970;
    case 0x8073972u: goto L_8073972;
    case 0x8073974u: goto L_8073974;
    case 0x8073976u: goto L_8073976;
    case 0x8073978u: goto L_8073978;
    case 0x807397Au: goto L_807397A;
    case 0x807397Cu: goto L_807397C;
    case 0x807397Eu: goto L_807397E;
    case 0x8073980u: goto L_8073980;
    default: goto bad;
    }
L_8073940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073942: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8073944: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8073946: cyc -= 2; r2 = rd8(r3 + 0);
L_8073948: cyc -= 2; r1 = 0x39u; NZ(r1);
L_807394A: cyc -= 2; SUBS(r1, 0u, r1);
L_807394C: cyc -= 2; r1 &= r2; NZ(r1);
L_807394E: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8073950: cyc -= 2; r1 |= r2; NZ(r1);
L_8073952: cyc -= 2; w8(r3 + 0, r1);
L_8073954: cyc -= 2; r2 = rd8(r0 + 24);
L_8073956: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8073958: cyc -= 2; SUBS(r1, 0u, r1);
L_807395A: cyc -= 2; r1 &= r2; NZ(r1);
L_807395C: cyc -= 2; w8(r0 + 24, r1);
L_807395E: cyc -= 2; r1 = rd8(r0 + 13);
L_8073960: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8073962: cyc -= 2; w8(r0 + 13, r1);
L_8073964: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8073966: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_8073968: cyc -= 2; w32(r0 + 32, r1);
L_807396A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807396C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807396E: cyc -= 2; w16(r0 + 36, r1);
L_8073970: cyc -= 2; r2 = 0x3003F80u;
L_8073972: cyc -= 2; r0 = ldr32(r2 + 48);
L_8073974: cyc -= 2; r1 = 0x81u; NZ(r1);
L_8073976: cyc -= 2; SUBS(r1, 0u, r1);
L_8073978: cyc -= 2; r0 &= r1; NZ(r0);
L_807397A: cyc -= 2; w32(r2 + 48, r0);
L_807397C: cyc -= 2; r14 = 0x8076980u;
L_807397E: cyc -= 2; { u32 t = r14 + 3032; r14 = 0x8073981u; pc = t & ~1u; goto out; }
L_8073980: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073982u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5951(void)
{
    REGS();
    switch (pc) {
    case 0x8073988u: goto L_8073988;
    case 0x807398Au: goto L_807398A;
    case 0x807398Cu: goto L_807398C;
    case 0x807398Eu: goto L_807398E;
    case 0x8073990u: goto L_8073990;
    case 0x8073992u: goto L_8073992;
    case 0x8073994u: goto L_8073994;
    case 0x8073996u: goto L_8073996;
    case 0x8073998u: goto L_8073998;
    case 0x807399Au: goto L_807399A;
    case 0x807399Cu: goto L_807399C;
    case 0x807399Eu: goto L_807399E;
    case 0x80739A0u: goto L_80739A0;
    case 0x80739A2u: goto L_80739A2;
    case 0x80739A4u: goto L_80739A4;
    case 0x80739A6u: goto L_80739A6;
    case 0x80739A8u: goto L_80739A8;
    case 0x80739AAu: goto L_80739AA;
    case 0x80739ACu: goto L_80739AC;
    case 0x80739AEu: goto L_80739AE;
    case 0x80739B0u: goto L_80739B0;
    case 0x80739B2u: goto L_80739B2;
    case 0x80739B4u: goto L_80739B4;
    case 0x80739B6u: goto L_80739B6;
    case 0x80739B8u: goto L_80739B8;
    case 0x80739BAu: goto L_80739BA;
    case 0x80739BCu: goto L_80739BC;
    case 0x80739BEu: goto L_80739BE;
    default: goto bad;
    }
L_8073988: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807398A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807398C: cyc -= 2; r0 = 0x2033A90u;
L_807398E: cyc -= 2; r3 = ldr16(r0 + 18);
L_8073990: cyc -= 2; r5 = ldr16(r0 + 20);
L_8073992: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8073994: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8073996: cyc -= 2; CMP(r2, r3);
L_8073998: cyc -= 2; if (!fz) goto L_80739A2;
L_807399A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_807399C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_807399E: cyc -= 2; CMP(r0, r5);
L_80739A0: cyc -= 2; if (fz) { pc = 0x80739C4u; goto out; }
L_80739A2: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80739A4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80739A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80739A8: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80739AA: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80739AC: cyc -= 2; r14 = 0x80039B0u;
L_80739AE: cyc -= 2; { u32 t = r14 + 3260; r14 = 0x80739B1u; pc = t & ~1u; goto out; }
L_80739B0: cyc -= 2; w8(r4 + 21, r0);
L_80739B2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80739B4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80739B6: cyc -= 2; w16(r4 + 36, r0);
L_80739B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80739BA: cyc -= 2; r14 = 0x806E9BEu;
L_80739BC: cyc -= 2; { u32 t = r14 + 1822; r14 = 0x80739BFu; pc = t & ~1u; goto out; }
L_80739BE: cyc -= 2; { pc = 0x8073A02u; goto out; }
    pc = 0x80739C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5952(void)
{
    REGS();
    switch (pc) {
    case 0x80739C4u: goto L_80739C4;
    case 0x80739C6u: goto L_80739C6;
    case 0x80739C8u: goto L_80739C8;
    case 0x80739CAu: goto L_80739CA;
    case 0x80739CCu: goto L_80739CC;
    case 0x80739CEu: goto L_80739CE;
    case 0x80739D0u: goto L_80739D0;
    case 0x80739D2u: goto L_80739D2;
    case 0x80739D4u: goto L_80739D4;
    case 0x80739D6u: goto L_80739D6;
    case 0x80739D8u: goto L_80739D8;
    case 0x80739DAu: goto L_80739DA;
    case 0x80739DCu: goto L_80739DC;
    case 0x80739DEu: goto L_80739DE;
    case 0x80739E0u: goto L_80739E0;
    case 0x80739E2u: goto L_80739E2;
    case 0x80739E4u: goto L_80739E4;
    case 0x80739E6u: goto L_80739E6;
    case 0x80739E8u: goto L_80739E8;
    case 0x80739EAu: goto L_80739EA;
    case 0x80739ECu: goto L_80739EC;
    case 0x80739EEu: goto L_80739EE;
    case 0x80739F0u: goto L_80739F0;
    case 0x80739F2u: goto L_80739F2;
    case 0x80739F4u: goto L_80739F4;
    case 0x80739F6u: goto L_80739F6;
    case 0x80739F8u: goto L_80739F8;
    case 0x80739FAu: goto L_80739FA;
    case 0x80739FCu: goto L_80739FC;
    case 0x80739FEu: goto L_80739FE;
    case 0x8073A00u: goto L_8073A00;
    case 0x8073A02u: goto L_8073A02;
    default: goto bad;
    }
L_80739C4: cyc -= 2; r1 = rd8(r4 + 16);
L_80739C6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80739C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80739CA: cyc -= 2; w8(r4 + 16, r0);
L_80739CC: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80739CE: cyc -= 2; w8(r4 + 14, r0);
L_80739D0: cyc -= 2; r0 = rd8(r4 + 13);
L_80739D2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80739D4: cyc -= 2; w8(r4 + 13, r0);
L_80739D6: cyc -= 2; r1 = rd8(r4 + 24);
L_80739D8: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80739DA: cyc -= 2; SUBS(r0, 0u, r0);
L_80739DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80739DE: cyc -= 2; w8(r4 + 24, r0);
L_80739E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80739E2: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80739E4: cyc -= 2; r1 = 0x90u; NZ(r1);
L_80739E6: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80739E8: cyc -= 2; w32(r0 + 0, r1);
L_80739EA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80739EC: cyc -= 2; w32(r0 + 0, r1);
L_80739EE: cyc -= 2; r0 = rd8(r4 + 25);
L_80739F0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80739F2: cyc -= 2; r0 |= r1; NZ(r0);
L_80739F4: cyc -= 2; w8(r4 + 25, r0);
L_80739F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80739F8: cyc -= 2; r14 = 0x80739FCu;
L_80739FA: cyc -= 2; { u32 t = r14 + 88; r14 = 0x80739FDu; pc = t & ~1u; goto out; }
L_80739FC: cyc -= 2; r1 = 0x3003F80u;
L_80739FE: cyc -= 2; r0 = 0x73Cu;
L_8073A00: cyc -= 2; w16(r1 + 8, r0);
L_8073A02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073A04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5953(void)
{
    REGS();
    switch (pc) {
    case 0x8073A0Cu: goto L_8073A0C;
    case 0x8073A0Eu: goto L_8073A0E;
    case 0x8073A10u: goto L_8073A10;
    case 0x8073A12u: goto L_8073A12;
    case 0x8073A14u: goto L_8073A14;
    case 0x8073A16u: goto L_8073A16;
    case 0x8073A18u: goto L_8073A18;
    case 0x8073A1Au: goto L_8073A1A;
    case 0x8073A1Cu: goto L_8073A1C;
    case 0x8073A1Eu: goto L_8073A1E;
    case 0x8073A20u: goto L_8073A20;
    case 0x8073A22u: goto L_8073A22;
    case 0x8073A24u: goto L_8073A24;
    case 0x8073A26u: goto L_8073A26;
    case 0x8073A28u: goto L_8073A28;
    case 0x8073A2Au: goto L_8073A2A;
    case 0x8073A2Cu: goto L_8073A2C;
    case 0x8073A2Eu: goto L_8073A2E;
    case 0x8073A30u: goto L_8073A30;
    case 0x8073A32u: goto L_8073A32;
    case 0x8073A34u: goto L_8073A34;
    case 0x8073A36u: goto L_8073A36;
    case 0x8073A38u: goto L_8073A38;
    case 0x8073A3Au: goto L_8073A3A;
    case 0x8073A3Cu: goto L_8073A3C;
    case 0x8073A3Eu: goto L_8073A3E;
    case 0x8073A40u: goto L_8073A40;
    case 0x8073A42u: goto L_8073A42;
    case 0x8073A44u: goto L_8073A44;
    case 0x8073A46u: goto L_8073A46;
    case 0x8073A48u: goto L_8073A48;
    case 0x8073A4Au: goto L_8073A4A;
    case 0x8073A4Cu: goto L_8073A4C;
    case 0x8073A4Eu: goto L_8073A4E;
    case 0x8073A50u: goto L_8073A50;
    case 0x8073A52u: goto L_8073A52;
    default: goto bad;
    }
L_8073A0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8073A0E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073A10: cyc -= 2; r0 = rd8(r4 + 14);
L_8073A12: cyc -= 2; CMP(r0, 0x0u);
L_8073A14: cyc -= 2; if (fz) goto L_8073A34;
L_8073A16: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8073A18: cyc -= 2; w8(r4 + 14, r0);
L_8073A1A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8073A1C: cyc -= 2; CMP(r0, 0x0u);
L_8073A1E: cyc -= 2; if (!fz) goto L_8073A52;
L_8073A20: cyc -= 2; r1 = rd8(r4 + 24);
L_8073A22: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8073A24: cyc -= 2; CMP(r0, 0x0u);
L_8073A26: cyc -= 2; if (!fz) goto L_8073A34;
L_8073A28: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8073A2A: cyc -= 2; r0 |= r1; NZ(r0);
L_8073A2C: cyc -= 2; w8(r4 + 24, r0);
L_8073A2E: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8073A30: cyc -= 2; r14 = 0x80A2A34u;
L_8073A32: cyc -= 2; { u32 t = r14 + 76; r14 = 0x8073A35u; pc = t & ~1u; goto out; }
L_8073A34: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073A36: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8073A38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073A3A: cyc -= 2; r14 = 0x8003A3Eu;
L_8073A3C: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x8073A3Fu; pc = t & ~1u; goto out; }
L_8073A3E: cyc -= 2; r0 = ldr32(r4 + 32);
L_8073A40: cyc -= 2; CMP(r0, 0x0u);
L_8073A42: cyc -= 2; if (!fz) goto L_8073A52;
L_8073A44: cyc -= 2; r0 = rd8(r4 + 13);
L_8073A46: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8073A48: cyc -= 2; w8(r4 + 13, r0);
L_8073A4A: cyc -= 2; r0 = 0xB8u; NZ(r0);
L_8073A4C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8073A4E: cyc -= 2; r14 = 0x80A2A52u;
L_8073A50: cyc -= 2; { u32 t = r14 + 46; r14 = 0x8073A53u; pc = t & ~1u; goto out; }
L_8073A52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073A54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5954(void)
{
    REGS();
    switch (pc) {
    case 0x8073A54u: goto L_8073A54;
    case 0x8073A56u: goto L_8073A56;
    case 0x8073A58u: goto L_8073A58;
    case 0x8073A5Au: goto L_8073A5A;
    case 0x8073A5Cu: goto L_8073A5C;
    case 0x8073A5Eu: goto L_8073A5E;
    case 0x8073A60u: goto L_8073A60;
    case 0x8073A62u: goto L_8073A62;
    case 0x8073A64u: goto L_8073A64;
    case 0x8073A66u: goto L_8073A66;
    case 0x8073A68u: goto L_8073A68;
    case 0x8073A6Au: goto L_8073A6A;
    case 0x8073A6Cu: goto L_8073A6C;
    case 0x8073A6Eu: goto L_8073A6E;
    case 0x8073A70u: goto L_8073A70;
    case 0x8073A72u: goto L_8073A72;
    case 0x8073A74u: goto L_8073A74;
    case 0x8073A76u: goto L_8073A76;
    case 0x8073A78u: goto L_8073A78;
    case 0x8073A7Au: goto L_8073A7A;
    case 0x8073A7Cu: goto L_8073A7C;
    case 0x8073A7Eu: goto L_8073A7E;
    case 0x8073A80u: goto L_8073A80;
    case 0x8073A82u: goto L_8073A82;
    case 0x8073A84u: goto L_8073A84;
    case 0x8073A86u: goto L_8073A86;
    case 0x8073A88u: goto L_8073A88;
    case 0x8073A8Au: goto L_8073A8A;
    case 0x8073A8Cu: goto L_8073A8C;
    case 0x8073A8Eu: goto L_8073A8E;
    case 0x8073A90u: goto L_8073A90;
    case 0x8073A92u: goto L_8073A92;
    case 0x8073A94u: goto L_8073A94;
    case 0x8073A96u: goto L_8073A96;
    case 0x8073A98u: goto L_8073A98;
    case 0x8073A9Au: goto L_8073A9A;
    default: goto bad;
    }
L_8073A54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8073A56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073A58: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8073A5A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8073A5C: cyc -= 2; r0 = ldr32(r1 + 0);
L_8073A5E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8073A60: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8073A62: cyc -= 2; CMP(r0, r3);
L_8073A64: cyc -= 2; if (!fc || fz) goto L_8073A6A;
L_8073A66: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8073A68: cyc -= 2; w32(r1 + 0, r0);
L_8073A6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073A6C: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8073A6E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8073A70: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8073A72: cyc -= 2; CMP(r1, r3);
L_8073A74: cyc -= 2; if (!fc || fz) goto L_8073A7E;
L_8073A76: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8073A78: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8073A7A: cyc -= 2; w32(r2 + 0, r0);
L_8073A7C: cyc -= 2; goto L_8073A84;
L_8073A7E: cyc -= 2; r0 = rd8(r4 + 13);
L_8073A80: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8073A82: cyc -= 2; w8(r4 + 13, r0);
L_8073A84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073A86: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8073A88: cyc -= 2; r1 = ldr32(r0 + 0);
L_8073A8A: cyc -= 2; r2 = ldr32(r2 + 0);
L_8073A8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073A8E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8073A90: cyc -= 2; r14 = 0x805DA94u;
L_8073A92: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8073A95u; pc = t & ~1u; goto out; }
L_8073A94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073A96: cyc -= 2; r14 = 0x8003A9Au;
L_8073A98: cyc -= 2; { u32 t = r14 + 2230; r14 = 0x8073A9Bu; pc = t & ~1u; goto out; }
L_8073A9A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073A9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5955(void)
{
    REGS();
    switch (pc) {
    case 0x8073A9Cu: goto L_8073A9C;
    case 0x8073A9Eu: goto L_8073A9E;
    case 0x8073AA0u: goto L_8073AA0;
    case 0x8073AA2u: goto L_8073AA2;
    case 0x8073AA4u: goto L_8073AA4;
    case 0x8073AA6u: goto L_8073AA6;
    case 0x8073AA8u: goto L_8073AA8;
    case 0x8073AAAu: goto L_8073AAA;
    case 0x8073AACu: goto L_8073AAC;
    case 0x8073AAEu: goto L_8073AAE;
    case 0x8073AB0u: goto L_8073AB0;
    case 0x8073AB2u: goto L_8073AB2;
    case 0x8073AB4u: goto L_8073AB4;
    case 0x8073AB6u: goto L_8073AB6;
    case 0x8073AB8u: goto L_8073AB8;
    case 0x8073ABAu: goto L_8073ABA;
    case 0x8073ABCu: goto L_8073ABC;
    case 0x8073ABEu: goto L_8073ABE;
    case 0x8073AC0u: goto L_8073AC0;
    case 0x8073AC2u: goto L_8073AC2;
    case 0x8073AC4u: goto L_8073AC4;
    case 0x8073AC6u: goto L_8073AC6;
    case 0x8073AC8u: goto L_8073AC8;
    case 0x8073ACAu: goto L_8073ACA;
    case 0x8073ACCu: goto L_8073ACC;
    case 0x8073ACEu: goto L_8073ACE;
    case 0x8073AD0u: goto L_8073AD0;
    case 0x8073AD2u: goto L_8073AD2;
    case 0x8073AD4u: goto L_8073AD4;
    case 0x8073AD6u: goto L_8073AD6;
    case 0x8073AD8u: goto L_8073AD8;
    case 0x8073ADAu: goto L_8073ADA;
    case 0x8073ADCu: goto L_8073ADC;
    case 0x8073ADEu: goto L_8073ADE;
    case 0x8073AE0u: goto L_8073AE0;
    case 0x8073AE2u: goto L_8073AE2;
    case 0x8073AE4u: goto L_8073AE4;
    case 0x8073AE6u: goto L_8073AE6;
    case 0x8073AE8u: goto L_8073AE8;
    case 0x8073AEAu: goto L_8073AEA;
    case 0x8073AECu: goto L_8073AEC;
    case 0x8073AEEu: goto L_8073AEE;
    case 0x8073AF0u: goto L_8073AF0;
    case 0x8073AF2u: goto L_8073AF2;
    case 0x8073AF4u: goto L_8073AF4;
    case 0x8073AF6u: goto L_8073AF6;
    case 0x8073AF8u: goto L_8073AF8;
    case 0x8073AFAu: goto L_8073AFA;
    case 0x8073AFCu: goto L_8073AFC;
    default: goto bad;
    }
L_8073A9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8073A9E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073AA0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073AA2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8073AA4: cyc -= 2; r14 = 0x8003AA8u;
L_8073AA6: cyc -= 2; { u32 t = r14 + 1460; r14 = 0x8073AA9u; pc = t & ~1u; goto out; }
L_8073AA8: cyc -= 2; CMP(r0, 0x0u);
L_8073AAA: cyc -= 2; if (!fz) { pc = 0x8073B0Cu; goto out; }
L_8073AAC: cyc -= 2; r0 = 0x81146D0u;
L_8073AAE: cyc -= 2; w32(r4 + 72, r0);
L_8073AB0: cyc -= 2; r3 = 0x10u; NZ(r3);
L_8073AB2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8073AB4: cyc -= 2; w8(r4 + 21, r0);
L_8073AB6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8073AB8: cyc -= 2; w8(r4 + 20, r0);
L_8073ABA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8073ABC: cyc -= 2; ADDS(r0, r0, 0xFCu);
L_8073ABE: cyc -= 2; w16(r4 + 36, r0);
L_8073AC0: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8073AC2: cyc -= 2; ADDS(r0, r0, r4);
L_8073AC4: cyc -= 2; r12 = r0;
L_8073AC6: cyc -= 2; r1 = rd8(r0 + 0);
L_8073AC8: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8073ACA: cyc -= 2; SUBS(r0, 0u, r0);
L_8073ACC: cyc -= 2; r0 &= r1; NZ(r0);
L_8073ACE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8073AD0: cyc -= 2; r0 |= r1; NZ(r0);
L_8073AD2: cyc -= 2; r1 = r12;
L_8073AD4: cyc -= 2; w8(r1 + 0, r0);
L_8073AD6: cyc -= 2; r1 = rd8(r4 + 24);
L_8073AD8: cyc -= 2; r0 = 0x31u; NZ(r0);
L_8073ADA: cyc -= 2; SUBS(r0, 0u, r0);
L_8073ADC: cyc -= 2; r0 &= r1; NZ(r0);
L_8073ADE: cyc -= 2; r0 |= r3; NZ(r0);
L_8073AE0: cyc -= 2; w8(r4 + 24, r0);
L_8073AE2: cyc -= 2; w8(r4 + 15, r2);
L_8073AE4: cyc -= 2; r0 = rd8(r4 + 13);
L_8073AE6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8073AE8: cyc -= 2; w8(r4 + 13, r0);
L_8073AEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8073AEC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8073AEE: cyc -= 2; w32(r4 + 32, r0);
L_8073AF0: cyc -= 2; r1 = 0x3003F80u;
L_8073AF2: cyc -= 2; r0 = 0x80Cu;
L_8073AF4: cyc -= 2; w16(r1 + 8, r0);
L_8073AF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073AF8: cyc -= 2; r14 = 0x805DAFCu;
L_8073AFA: cyc -= 2; { u32 t = r14 + 3052; r14 = 0x8073AFDu; pc = t & ~1u; goto out; }
L_8073AFC: cyc -= 2; { pc = 0x8073B12u; goto out; }
    pc = 0x8073AFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5956(void)
{
    REGS();
    switch (pc) {
    case 0x8073B0Cu: goto L_8073B0C;
    case 0x8073B0Eu: goto L_8073B0E;
    case 0x8073B10u: goto L_8073B10;
    case 0x8073B12u: goto L_8073B12;
    case 0x8073B14u: goto L_8073B14;
    case 0x8073B16u: goto L_8073B16;
    case 0x8073B18u: goto L_8073B18;
    case 0x8073B1Au: goto L_8073B1A;
    case 0x8073B1Cu: goto L_8073B1C;
    case 0x8073B1Eu: goto L_8073B1E;
    case 0x8073B20u: goto L_8073B20;
    case 0x8073B22u: goto L_8073B22;
    case 0x8073B24u: goto L_8073B24;
    case 0x8073B26u: goto L_8073B26;
    case 0x8073B28u: goto L_8073B28;
    case 0x8073B2Au: goto L_8073B2A;
    case 0x8073B2Cu: goto L_8073B2C;
    case 0x8073B2Eu: goto L_8073B2E;
    case 0x8073B30u: goto L_8073B30;
    case 0x8073B32u: goto L_8073B32;
    case 0x8073B34u: goto L_8073B34;
    case 0x8073B36u: goto L_8073B36;
    case 0x8073B38u: goto L_8073B38;
    case 0x8073B3Au: goto L_8073B3A;
    case 0x8073B3Cu: goto L_8073B3C;
    case 0x8073B3Eu: goto L_8073B3E;
    case 0x8073B40u: goto L_8073B40;
    case 0x8073B42u: goto L_8073B42;
    case 0x8073B44u: goto L_8073B44;
    case 0x8073B46u: goto L_8073B46;
    case 0x8073B48u: goto L_8073B48;
    case 0x8073B4Au: goto L_8073B4A;
    case 0x8073B4Cu: goto L_8073B4C;
    case 0x8073B4Eu: goto L_8073B4E;
    case 0x8073B50u: goto L_8073B50;
    case 0x8073B52u: goto L_8073B52;
    case 0x8073B54u: goto L_8073B54;
    case 0x8073B56u: goto L_8073B56;
    case 0x8073B58u: goto L_8073B58;
    case 0x8073B5Au: goto L_8073B5A;
    case 0x8073B5Cu: goto L_8073B5C;
    default: goto bad;
    }
L_8073B0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073B0E: cyc -= 2; r14 = 0x8003B12u;
L_8073B10: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x8073B13u; pc = t & ~1u; goto out; }
L_8073B12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073B14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8073B16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073B18: cyc -= 2; r14 = 0x8003B1Cu;
L_8073B1A: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x8073B1Du; pc = t & ~1u; goto out; }
L_8073B1C: cyc -= 2; r0 = rd8(r4 + 15);
L_8073B1E: cyc -= 2; CMP(r0, 0x0u);
L_8073B20: cyc -= 2; if (!fz) goto L_8073B26;
L_8073B22: cyc -= 2; r0 = rd8(r4 + 21);
L_8073B24: cyc -= 2; goto L_8073B2C;
L_8073B26: cyc -= 2; r1 = rd8(r4 + 21);
L_8073B28: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8073B2A: cyc -= 2; r0 ^= r1; NZ(r0);
L_8073B2C: cyc -= 2; CMP(r0, 0x8u);
L_8073B2E: cyc -= 2; if (fz) { pc = 0x8073B64u; goto out; }
L_8073B30: cyc -= 2; CMP(r0, 0x8u);
L_8073B32: cyc -= 2; if (fc && !fz) goto L_8073B3A;
L_8073B34: cyc -= 2; CMP(r0, 0x0u);
L_8073B36: cyc -= 2; if (fz) { pc = 0x8073BA4u; goto out; }
L_8073B38: cyc -= 2; { pc = 0x8073BC8u; goto out; }
L_8073B3A: cyc -= 2; CMP(r0, 0x10u);
L_8073B3C: cyc -= 2; if (fz) { pc = 0x8073B84u; goto out; }
L_8073B3E: cyc -= 2; CMP(r0, 0x18u);
L_8073B40: cyc -= 2; if (!fz) { pc = 0x8073BC8u; goto out; }
L_8073B42: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8073B44: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8073B46: cyc -= 2; r2 = ldr32(r4 + 72);
L_8073B48: cyc -= 2; r0 = rd8(r2 + 2);
L_8073B4A: cyc -= 2; SUBS(r1, r1, r0);
L_8073B4C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073B4E: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8073B50: cyc -= 2; ADDS(r1, r1, r0);
L_8073B52: cyc -= 2; r3 = 0x3000BF0u;
L_8073B54: cyc -= 2; r0 = ldr16(r3 + 6);
L_8073B56: cyc -= 2; SUBS(r6, r1, r0);
L_8073B58: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8073B5A: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8073B5C: cyc -= 2; { pc = 0x8073BBEu; goto out; }
    pc = 0x8073B5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5957(void)
{
    REGS();
    switch (pc) {
    case 0x8073B64u: goto L_8073B64;
    case 0x8073B66u: goto L_8073B66;
    case 0x8073B68u: goto L_8073B68;
    case 0x8073B6Au: goto L_8073B6A;
    case 0x8073B6Cu: goto L_8073B6C;
    case 0x8073B6Eu: goto L_8073B6E;
    case 0x8073B70u: goto L_8073B70;
    case 0x8073B72u: goto L_8073B72;
    case 0x8073B74u: goto L_8073B74;
    case 0x8073B76u: goto L_8073B76;
    case 0x8073B78u: goto L_8073B78;
    case 0x8073B7Au: goto L_8073B7A;
    case 0x8073B7Cu: goto L_8073B7C;
    case 0x8073B7Eu: goto L_8073B7E;
    default: goto bad;
    }
L_8073B64: cyc -= 2; r2 = ldr32(r4 + 72);
L_8073B66: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8073B68: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8073B6A: cyc -= 2; r1 = rd8(r2 + 2);
L_8073B6C: cyc -= 2; ADDS(r0, r0, r1);
L_8073B6E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8073B70: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8073B72: cyc -= 2; ADDS(r0, r0, r1);
L_8073B74: cyc -= 2; r3 = 0x3000BF0u;
L_8073B76: cyc -= 2; r1 = ldr16(r3 + 6);
L_8073B78: cyc -= 2; SUBS(r6, r0, r1);
L_8073B7A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8073B7C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8073B7E: cyc -= 2; { pc = 0x8073BBEu; goto out; }
    pc = 0x8073B80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5958(void)
{
    REGS();
    switch (pc) {
    case 0x8073B84u: goto L_8073B84;
    case 0x8073B86u: goto L_8073B86;
    case 0x8073B88u: goto L_8073B88;
    case 0x8073B8Au: goto L_8073B8A;
    case 0x8073B8Cu: goto L_8073B8C;
    case 0x8073B8Eu: goto L_8073B8E;
    case 0x8073B90u: goto L_8073B90;
    case 0x8073B92u: goto L_8073B92;
    case 0x8073B94u: goto L_8073B94;
    case 0x8073B96u: goto L_8073B96;
    case 0x8073B98u: goto L_8073B98;
    case 0x8073B9Au: goto L_8073B9A;
    case 0x8073B9Cu: goto L_8073B9C;
    case 0x8073B9Eu: goto L_8073B9E;
    default: goto bad;
    }
L_8073B84: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8073B86: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8073B88: cyc -= 2; r2 = ldr32(r4 + 72);
L_8073B8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073B8C: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8073B8E: cyc -= 2; ADDS(r1, r1, r0);
L_8073B90: cyc -= 2; r3 = 0x3000BF0u;
L_8073B92: cyc -= 2; r0 = ldr16(r3 + 6);
L_8073B94: cyc -= 2; SUBS(r6, r1, r0);
L_8073B96: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8073B98: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8073B9A: cyc -= 2; r1 = rd8(r2 + 5);
L_8073B9C: cyc -= 2; ADDS(r0, r0, r1);
L_8073B9E: cyc -= 2; { pc = 0x8073BBEu; goto out; }
    pc = 0x8073BA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5959(void)
{
    REGS();
    switch (pc) {
    case 0x8073BA4u: goto L_8073BA4;
    case 0x8073BA6u: goto L_8073BA6;
    case 0x8073BA8u: goto L_8073BA8;
    case 0x8073BAAu: goto L_8073BAA;
    case 0x8073BACu: goto L_8073BAC;
    case 0x8073BAEu: goto L_8073BAE;
    case 0x8073BB0u: goto L_8073BB0;
    case 0x8073BB2u: goto L_8073BB2;
    case 0x8073BB4u: goto L_8073BB4;
    case 0x8073BB6u: goto L_8073BB6;
    case 0x8073BB8u: goto L_8073BB8;
    case 0x8073BBAu: goto L_8073BBA;
    case 0x8073BBCu: goto L_8073BBC;
    case 0x8073BBEu: goto L_8073BBE;
    case 0x8073BC0u: goto L_8073BC0;
    case 0x8073BC2u: goto L_8073BC2;
    case 0x8073BC4u: goto L_8073BC4;
    case 0x8073BC6u: goto L_8073BC6;
    case 0x8073BC8u: goto L_8073BC8;
    case 0x8073BCAu: goto L_8073BCA;
    case 0x8073BCCu: goto L_8073BCC;
    case 0x8073BCEu: goto L_8073BCE;
    case 0x8073BD0u: goto L_8073BD0;
    case 0x8073BD2u: goto L_8073BD2;
    case 0x8073BD4u: goto L_8073BD4;
    case 0x8073BD6u: goto L_8073BD6;
    case 0x8073BD8u: goto L_8073BD8;
    case 0x8073BDAu: goto L_8073BDA;
    case 0x8073BDCu: goto L_8073BDC;
    default: goto bad;
    }
L_8073BA4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8073BA6: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8073BA8: cyc -= 2; r2 = ldr32(r4 + 72);
L_8073BAA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073BAC: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8073BAE: cyc -= 2; ADDS(r1, r1, r0);
L_8073BB0: cyc -= 2; r3 = 0x3000BF0u;
L_8073BB2: cyc -= 2; r0 = ldr16(r3 + 6);
L_8073BB4: cyc -= 2; SUBS(r6, r1, r0);
L_8073BB6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8073BB8: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8073BBA: cyc -= 2; r1 = rd8(r2 + 5);
L_8073BBC: cyc -= 2; SUBS(r0, r0, r1);
L_8073BBE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8073BC0: cyc -= 2; r1 = ldrsb(r2 + r1);
L_8073BC2: cyc -= 2; ADDS(r0, r0, r1);
L_8073BC4: cyc -= 2; r1 = ldr16(r3 + 8);
L_8073BC6: cyc -= 2; SUBS(r5, r0, r1);
L_8073BC8: cyc -= 2; r2 = 0x8008374u;
L_8073BCA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8073BCC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8073BCE: cyc -= 2; r14 = 0x8007BD2u;
L_8073BD0: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x8073BD3u; pc = t & ~1u; goto out; }
L_8073BD2: cyc -= 2; CMP(r0, 0x0u);
L_8073BD4: cyc -= 2; if (fz) { pc = 0x8073BE8u; goto out; }
L_8073BD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073BD8: cyc -= 2; r14 = 0x806EBDCu;
L_8073BDA: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8073BDDu; pc = t & ~1u; goto out; }
L_8073BDC: cyc -= 2; { pc = 0x8073BECu; goto out; }
    pc = 0x8073BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5960(void)
{
    REGS();
    switch (pc) {
    case 0x8073BE8u: goto L_8073BE8;
    case 0x8073BEAu: goto L_8073BEA;
    case 0x8073BECu: goto L_8073BEC;
    case 0x8073BEEu: goto L_8073BEE;
    case 0x8073BF0u: goto L_8073BF0;
    case 0x8073BF2u: goto L_8073BF2;
    case 0x8073BF4u: goto L_8073BF4;
    case 0x8073BF6u: goto L_8073BF6;
    case 0x8073BF8u: goto L_8073BF8;
    case 0x8073BFAu: goto L_8073BFA;
    case 0x8073BFCu: goto L_8073BFC;
    case 0x8073BFEu: goto L_8073BFE;
    case 0x8073C00u: goto L_8073C00;
    case 0x8073C02u: goto L_8073C02;
    case 0x8073C04u: goto L_8073C04;
    case 0x8073C06u: goto L_8073C06;
    case 0x8073C08u: goto L_8073C08;
    case 0x8073C0Au: goto L_8073C0A;
    case 0x8073C0Cu: goto L_8073C0C;
    case 0x8073C0Eu: goto L_8073C0E;
    case 0x8073C10u: goto L_8073C10;
    case 0x8073C12u: goto L_8073C12;
    case 0x8073C14u: goto L_8073C14;
    case 0x8073C16u: goto L_8073C16;
    case 0x8073C18u: goto L_8073C18;
    case 0x8073C1Au: goto L_8073C1A;
    case 0x8073C1Cu: goto L_8073C1C;
    case 0x8073C1Eu: goto L_8073C1E;
    case 0x8073C20u: goto L_8073C20;
    case 0x8073C22u: goto L_8073C22;
    case 0x8073C24u: goto L_8073C24;
    case 0x8073C26u: goto L_8073C26;
    case 0x8073C28u: goto L_8073C28;
    default: goto bad;
    }
L_8073BE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8073BEA: cyc -= 2; w8(r4 + 15, r0);
L_8073BEC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073BEE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8073BF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073BF2: cyc -= 2; r14 = 0x8003BF6u;
L_8073BF4: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8073BF7u; pc = t & ~1u; goto out; }
L_8073BF6: cyc -= 2; CMP(r0, 0x0u);
L_8073BF8: cyc -= 2; if (!fz) goto L_8073BFE;
L_8073BFA: cyc -= 2; r14 = 0x8078BFEu;
L_8073BFC: cyc -= 2; { u32 t = r14 + 74; r14 = 0x8073BFFu; pc = t & ~1u; goto out; }
L_8073BFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073C00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073C02: cyc -= 2; r0 = 0x3003F80u;
L_8073C04: cyc -= 2; r1 = rd8(r0 + 2);
L_8073C06: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8073C08: cyc -= 2; CMP(r1, 0x0u);
L_8073C0A: cyc -= 2; if (fz) goto L_8073C14;
L_8073C0C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8073C0E: cyc -= 2; r0 &= r1; NZ(r0);
L_8073C10: cyc -= 2; CMP(r0, 0x3u);
L_8073C12: cyc -= 2; if (!fz) goto L_8073C1C;
L_8073C14: cyc -= 2; r0 = 0x3001160u;
L_8073C16: cyc -= 2; r0 = ldr32(r0 + 52);
L_8073C18: cyc -= 2; CMP(r0, 0x0u);
L_8073C1A: cyc -= 2; if (fz) { pc = 0x8073C34u; goto out; }
L_8073C1C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8073C1E: cyc -= 2; w8(r2 + 17, r1);
L_8073C20: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073C22: cyc -= 2; ADDS(r0, r0, 0x37u);
L_8073C24: cyc -= 2; w8(r0 + 0, r1);
L_8073C26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8073C28: cyc -= 2; { pc = 0x8073C36u; goto out; }
    pc = 0x8073C2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5961(void)
{
    REGS();
    switch (pc) {
    case 0x8073C34u: goto L_8073C34;
    case 0x8073C36u: goto L_8073C36;
    case 0x8073C38u: goto L_8073C38;
    default: goto bad;
    }
L_8073C34: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073C36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073C38: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8073C3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5962(void)
{
    REGS();
    switch (pc) {
    case 0x8073C3Cu: goto L_8073C3C;
    case 0x8073C3Eu: goto L_8073C3E;
    case 0x8073C40u: goto L_8073C40;
    case 0x8073C42u: goto L_8073C42;
    case 0x8073C44u: goto L_8073C44;
    case 0x8073C46u: goto L_8073C46;
    case 0x8073C48u: goto L_8073C48;
    case 0x8073C4Au: goto L_8073C4A;
    case 0x8073C4Cu: goto L_8073C4C;
    case 0x8073C4Eu: goto L_8073C4E;
    case 0x8073C50u: goto L_8073C50;
    case 0x8073C52u: goto L_8073C52;
    case 0x8073C54u: goto L_8073C54;
    case 0x8073C56u: goto L_8073C56;
    case 0x8073C58u: goto L_8073C58;
    case 0x8073C5Au: goto L_8073C5A;
    case 0x8073C5Cu: goto L_8073C5C;
    case 0x8073C5Eu: goto L_8073C5E;
    case 0x8073C60u: goto L_8073C60;
    case 0x8073C62u: goto L_8073C62;
    default: goto bad;
    }
L_8073C3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8073C3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073C40: cyc -= 2; r14 = 0x8072C44u;
L_8073C42: cyc -= 2; { u32 t = r14 + 4028; r14 = 0x8073C45u; pc = t & ~1u; goto out; }
L_8073C44: cyc -= 2; CMP(r0, 0x0u);
L_8073C46: cyc -= 2; if (!fz) goto L_8073C62;
L_8073C48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073C4A: cyc -= 2; r14 = 0x8078C4Eu;
L_8073C4C: cyc -= 2; { u32 t = r14 + 2574; r14 = 0x8073C4Fu; pc = t & ~1u; goto out; }
L_8073C4E: cyc -= 2; CMP(r0, 0x0u);
L_8073C50: cyc -= 2; if (fz) goto L_8073C62;
L_8073C52: cyc -= 2; r0 = rd8(r4 + 12);
L_8073C54: cyc -= 2; CMP(r0, 0x3u);
L_8073C56: cyc -= 2; if (fz) goto L_8073C62;
L_8073C58: cyc -= 2; r14 = 0x8076C5Cu;
L_8073C5A: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x8073C5Du; pc = t & ~1u; goto out; }
L_8073C5C: cyc -= 2; r1 = 0x3003F80u;
L_8073C5E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8073C60: cyc -= 2; w8(r1 + 12, r0);
L_8073C62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073C64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5963(void)
{
    REGS();
    switch (pc) {
    case 0x8073C68u: goto L_8073C68;
    case 0x8073C6Au: goto L_8073C6A;
    case 0x8073C6Cu: goto L_8073C6C;
    case 0x8073C6Eu: goto L_8073C6E;
    case 0x8073C70u: goto L_8073C70;
    case 0x8073C72u: goto L_8073C72;
    case 0x8073C74u: goto L_8073C74;
    case 0x8073C76u: goto L_8073C76;
    case 0x8073C78u: goto L_8073C78;
    case 0x8073C7Au: goto L_8073C7A;
    case 0x8073C7Cu: goto L_8073C7C;
    case 0x8073C7Eu: goto L_8073C7E;
    case 0x8073C80u: goto L_8073C80;
    case 0x8073C82u: goto L_8073C82;
    case 0x8073C84u: goto L_8073C84;
    case 0x8073C86u: goto L_8073C86;
    case 0x8073C88u: goto L_8073C88;
    case 0x8073C8Au: goto L_8073C8A;
    case 0x8073C8Cu: goto L_8073C8C;
    case 0x8073C8Eu: goto L_8073C8E;
    case 0x8073C90u: goto L_8073C90;
    case 0x8073C92u: goto L_8073C92;
    case 0x8073C94u: goto L_8073C94;
    case 0x8073C96u: goto L_8073C96;
    case 0x8073C98u: goto L_8073C98;
    case 0x8073C9Au: goto L_8073C9A;
    case 0x8073C9Cu: goto L_8073C9C;
    case 0x8073C9Eu: goto L_8073C9E;
    case 0x8073CA0u: goto L_8073CA0;
    case 0x8073CA2u: goto L_8073CA2;
    case 0x8073CA4u: goto L_8073CA4;
    case 0x8073CA6u: goto L_8073CA6;
    case 0x8073CA8u: goto L_8073CA8;
    case 0x8073CAAu: goto L_8073CAA;
    case 0x8073CACu: goto L_8073CAC;
    case 0x8073CAEu: goto L_8073CAE;
    case 0x8073CB0u: goto L_8073CB0;
    case 0x8073CB2u: goto L_8073CB2;
    case 0x8073CB4u: goto L_8073CB4;
    case 0x8073CB6u: goto L_8073CB6;
    case 0x8073CB8u: goto L_8073CB8;
    case 0x8073CBAu: goto L_8073CBA;
    case 0x8073CBCu: goto L_8073CBC;
    case 0x8073CBEu: goto L_8073CBE;
    case 0x8073CC0u: goto L_8073CC0;
    case 0x8073CC2u: goto L_8073CC2;
    case 0x8073CC4u: goto L_8073CC4;
    default: goto bad;
    }
L_8073C68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073C6A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8073C6C: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8073C6E: cyc -= 2; r14 = 0x8073C72u;
L_8073C70: cyc -= 2; { u32 t = r14 + 14; r14 = 0x8073C73u; pc = t & ~1u; goto out; }
L_8073C72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073C74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073C76: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8073C78: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8073C7A: cyc -= 2; r14 = 0x8073C7Eu;
L_8073C7C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8073C7Fu; pc = t & ~1u; goto out; }
L_8073C7E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073C80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8073C82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073C84: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8073C86: cyc -= 2; ADDS(r7, r2, 0x0u);
L_8073C88: cyc -= 2; r5 = 0x3003F80u;
L_8073C8A: cyc -= 2; r0 = rd8(r5 + 18);
L_8073C8C: cyc -= 2; SUBS(r0, r0, 0x28u);
L_8073C8E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8073C90: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8073C92: cyc -= 2; CMP(r0, 0x1u);
L_8073C94: cyc -= 2; if (!fc || fz) goto L_8073CB4;
L_8073C96: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8073C98: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8073C9A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8073C9C: cyc -= 2; w8(r1 + 0, r0);
L_8073C9E: cyc -= 2; r2 = rd8(r4 + 27);
L_8073CA0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8073CA2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8073CA4: cyc -= 2; r0 &= r2; NZ(r0);
L_8073CA6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8073CA8: cyc -= 2; r0 |= r2; NZ(r0);
L_8073CAA: cyc -= 2; w8(r4 + 27, r0);
L_8073CAC: cyc -= 2; r0 = rd8(r4 + 25);
L_8073CAE: cyc -= 2; r1 &= r0; NZ(r1);
L_8073CB0: cyc -= 2; r1 |= r2; NZ(r1);
L_8073CB2: cyc -= 2; w8(r4 + 25, r1);
L_8073CB4: cyc -= 2; r14 = 0x8072CB8u;
L_8073CB6: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x8073CB9u; pc = t & ~1u; goto out; }
L_8073CB8: cyc -= 2; CMP(r0, 0x0u);
L_8073CBA: cyc -= 2; if (!fz) { pc = 0x8073CE2u; goto out; }
L_8073CBC: cyc -= 2; r0 = rd8(r5 + 30);
L_8073CBE: cyc -= 2; CMP(r0, 0x0u);
L_8073CC0: cyc -= 2; if (!fz) { pc = 0x8073CCCu; goto out; }
L_8073CC2: cyc -= 2; r0 = rd8(r5 + 13);
L_8073CC4: cyc -= 2; { pc = 0x8073CD0u; goto out; }
    pc = 0x8073CC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5964(void)
{
    REGS();
    switch (pc) {
    case 0x8073CCCu: goto L_8073CCC;
    case 0x8073CCEu: goto L_8073CCE;
    case 0x8073CD0u: goto L_8073CD0;
    case 0x8073CD2u: goto L_8073CD2;
    case 0x8073CD4u: goto L_8073CD4;
    case 0x8073CD6u: goto L_8073CD6;
    case 0x8073CD8u: goto L_8073CD8;
    case 0x8073CDAu: goto L_8073CDA;
    case 0x8073CDCu: goto L_8073CDC;
    case 0x8073CDEu: goto L_8073CDE;
    case 0x8073CE0u: goto L_8073CE0;
    case 0x8073CE2u: goto L_8073CE2;
    default: goto bad;
    }
L_8073CCC: cyc -= 2; r0 = rd8(r4 + 20);
L_8073CCE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8073CD0: cyc -= 2; CMP(r6, r0);
L_8073CD2: cyc -= 2; if (!fz) goto L_8073CD8;
L_8073CD4: cyc -= 2; CMP(r7, r0);
L_8073CD6: cyc -= 2; if (fz) goto L_8073CE2;
L_8073CD8: cyc -= 2; r1 = 0x3003F80u;
L_8073CDA: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8073CDC: cyc -= 2; r0 = ldr16(r1 + 0);
L_8073CDE: cyc -= 2; SUBS(r0, r0, 0x50u);
L_8073CE0: cyc -= 2; w16(r1 + 0, r0);
L_8073CE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5965(void)
{
    REGS();
    switch (pc) {
    case 0x8073CE8u: goto L_8073CE8;
    case 0x8073CEAu: goto L_8073CEA;
    case 0x8073CECu: goto L_8073CEC;
    case 0x8073CEEu: goto L_8073CEE;
    case 0x8073CF0u: goto L_8073CF0;
    case 0x8073CF2u: goto L_8073CF2;
    case 0x8073CF4u: goto L_8073CF4;
    case 0x8073CF6u: goto L_8073CF6;
    case 0x8073CF8u: goto L_8073CF8;
    case 0x8073CFAu: goto L_8073CFA;
    case 0x8073CFCu: goto L_8073CFC;
    case 0x8073CFEu: goto L_8073CFE;
    case 0x8073D00u: goto L_8073D00;
    case 0x8073D02u: goto L_8073D02;
    case 0x8073D04u: goto L_8073D04;
    case 0x8073D06u: goto L_8073D06;
    case 0x8073D08u: goto L_8073D08;
    case 0x8073D0Au: goto L_8073D0A;
    case 0x8073D0Cu: goto L_8073D0C;
    case 0x8073D0Eu: goto L_8073D0E;
    case 0x8073D10u: goto L_8073D10;
    case 0x8073D12u: goto L_8073D12;
    case 0x8073D14u: goto L_8073D14;
    case 0x8073D16u: goto L_8073D16;
    case 0x8073D18u: goto L_8073D18;
    default: goto bad;
    }
L_8073CE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073CEA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8073CEC: cyc -= 2; r0 = 0x3003F80u;
L_8073CEE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8073CF0: cyc -= 2; ADDS(r1, r1, 0x26u);
L_8073CF2: cyc -= 2; r0 = rd8(r1 + 0);
L_8073CF4: cyc -= 2; CMP(r0, 0x0u);
L_8073CF6: cyc -= 2; if (fz) goto L_8073CFC;
L_8073CF8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073CFA: cyc -= 2; w8(r1 + 0, r0);
L_8073CFC: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8073CFE: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8073D00: cyc -= 2; r1 = rd8(r3 + 0);
L_8073D02: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8073D04: cyc -= 2; SUBS(r0, 0u, r0);
L_8073D06: cyc -= 2; r0 &= r1; NZ(r0);
L_8073D08: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8073D0A: cyc -= 2; r0 |= r1; NZ(r0);
L_8073D0C: cyc -= 2; w8(r3 + 0, r0);
L_8073D0E: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8073D10: cyc -= 2; r1 = rd8(r2 + 0);
L_8073D12: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_8073D14: cyc -= 2; r0 &= r1; NZ(r0);
L_8073D16: cyc -= 2; w8(r2 + 0, r0);
L_8073D18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5966(void)
{
    REGS();
    switch (pc) {
    case 0x8073D20u: goto L_8073D20;
    case 0x8073D22u: goto L_8073D22;
    case 0x8073D24u: goto L_8073D24;
    case 0x8073D26u: goto L_8073D26;
    case 0x8073D28u: goto L_8073D28;
    case 0x8073D2Au: goto L_8073D2A;
    case 0x8073D2Cu: goto L_8073D2C;
    case 0x8073D2Eu: goto L_8073D2E;
    case 0x8073D30u: goto L_8073D30;
    case 0x8073D32u: goto L_8073D32;
    case 0x8073D34u: goto L_8073D34;
    case 0x8073D36u: goto L_8073D36;
    case 0x8073D38u: goto L_8073D38;
    case 0x8073D3Au: goto L_8073D3A;
    case 0x8073D3Cu: goto L_8073D3C;
    case 0x8073D3Eu: goto L_8073D3E;
    case 0x8073D40u: goto L_8073D40;
    case 0x8073D42u: goto L_8073D42;
    case 0x8073D44u: goto L_8073D44;
    case 0x8073D46u: goto L_8073D46;
    case 0x8073D48u: goto L_8073D48;
    case 0x8073D4Au: goto L_8073D4A;
    default: goto bad;
    }
L_8073D20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8073D22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073D24: cyc -= 2; r14 = 0x8072D28u;
L_8073D26: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8073D29u; pc = t & ~1u; goto out; }
L_8073D28: cyc -= 2; CMP(r0, 0x0u);
L_8073D2A: cyc -= 2; if (!fz) goto L_8073D4A;
L_8073D2C: cyc -= 2; r2 = 0x3003F80u;
L_8073D2E: cyc -= 2; r0 = ldr32(r2 + 48);
L_8073D30: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073D32: cyc -= 2; r0 &= r1; NZ(r0);
L_8073D34: cyc -= 2; CMP(r0, 0x0u);
L_8073D36: cyc -= 2; if (!fz) goto L_8073D4A;
L_8073D38: cyc -= 2; r0 = rd8(r2 + 17);
L_8073D3A: cyc -= 2; CMP(r0, 0xFu);
L_8073D3C: cyc -= 2; if (!fz) goto L_8073D4A;
L_8073D3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073D40: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8073D42: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8073D44: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8073D46: cyc -= 2; r14 = 0x80A1D4Au;
L_8073D48: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x8073D4Bu; pc = t & ~1u; goto out; }
L_8073D4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073D4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5967(void)
{
    REGS();
    switch (pc) {
    case 0x8073D50u: goto L_8073D50;
    case 0x8073D52u: goto L_8073D52;
    case 0x8073D54u: goto L_8073D54;
    case 0x8073D56u: goto L_8073D56;
    case 0x8073D58u: goto L_8073D58;
    case 0x8073D5Au: goto L_8073D5A;
    case 0x8073D5Cu: goto L_8073D5C;
    case 0x8073D5Eu: goto L_8073D5E;
    case 0x8073D60u: goto L_8073D60;
    case 0x8073D62u: goto L_8073D62;
    case 0x8073D64u: goto L_8073D64;
    case 0x8073D66u: goto L_8073D66;
    case 0x8073D68u: goto L_8073D68;
    case 0x8073D6Au: goto L_8073D6A;
    case 0x8073D6Cu: goto L_8073D6C;
    case 0x8073D6Eu: goto L_8073D6E;
    case 0x8073D70u: goto L_8073D70;
    case 0x8073D72u: goto L_8073D72;
    case 0x8073D74u: goto L_8073D74;
    case 0x8073D76u: goto L_8073D76;
    case 0x8073D78u: goto L_8073D78;
    case 0x8073D7Au: goto L_8073D7A;
    case 0x8073D7Cu: goto L_8073D7C;
    case 0x8073D7Eu: goto L_8073D7E;
    case 0x8073D80u: goto L_8073D80;
    case 0x8073D82u: goto L_8073D82;
    case 0x8073D84u: goto L_8073D84;
    case 0x8073D86u: goto L_8073D86;
    case 0x8073D88u: goto L_8073D88;
    case 0x8073D8Au: goto L_8073D8A;
    case 0x8073D8Cu: goto L_8073D8C;
    case 0x8073D8Eu: goto L_8073D8E;
    case 0x8073D90u: goto L_8073D90;
    case 0x8073D92u: goto L_8073D92;
    case 0x8073D94u: goto L_8073D94;
    case 0x8073D96u: goto L_8073D96;
    default: goto bad;
    }
L_8073D50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073D52: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8073D54: cyc -= 2; r1 = ldr16(r2 + 50);
L_8073D56: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8073D58: cyc -= 2; r0 &= r1; NZ(r0);
L_8073D5A: cyc -= 2; CMP(r0, 0xDu);
L_8073D5C: cyc -= 2; if (!fz && fn == fv) goto L_8073D6C;
L_8073D5E: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8073D60: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8073D62: cyc -= 2; w16(r2 + 42, r0);
L_8073D64: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073D66: cyc -= 2; r14 = 0x8073D6Au;
L_8073D68: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8073D6Bu; pc = t & ~1u; goto out; }
L_8073D6A: cyc -= 2; goto L_8073D72;
L_8073D6C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073D6E: cyc -= 2; r14 = 0x8078D72u;
L_8073D70: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x8073D73u; pc = t & ~1u; goto out; }
L_8073D72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8073D74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073D76: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8073D78: cyc -= 2; r1 = ldr16(r2 + 50);
L_8073D7A: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8073D7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8073D7E: cyc -= 2; CMP(r0, 0x1u);
L_8073D80: cyc -= 2; if (fz || fn != fv) goto L_8073D90;
L_8073D82: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_8073D84: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8073D86: cyc -= 2; w16(r2 + 42, r0);
L_8073D88: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073D8A: cyc -= 2; r14 = 0x8073D8Eu;
L_8073D8C: cyc -= 2; { u32 t = r14 + 82; r14 = 0x8073D8Fu; pc = t & ~1u; goto out; }
L_8073D8E: cyc -= 2; goto L_8073D96;
L_8073D90: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073D92: cyc -= 2; r14 = 0x8078D96u;
L_8073D94: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x8073D97u; pc = t & ~1u; goto out; }
L_8073D96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073D98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5968(void)
{
    REGS();
    switch (pc) {
    case 0x8073D98u: goto L_8073D98;
    case 0x8073D9Au: goto L_8073D9A;
    case 0x8073D9Cu: goto L_8073D9C;
    case 0x8073D9Eu: goto L_8073D9E;
    case 0x8073DA0u: goto L_8073DA0;
    case 0x8073DA2u: goto L_8073DA2;
    case 0x8073DA4u: goto L_8073DA4;
    case 0x8073DA6u: goto L_8073DA6;
    case 0x8073DA8u: goto L_8073DA8;
    case 0x8073DAAu: goto L_8073DAA;
    case 0x8073DACu: goto L_8073DAC;
    case 0x8073DAEu: goto L_8073DAE;
    case 0x8073DB0u: goto L_8073DB0;
    case 0x8073DB2u: goto L_8073DB2;
    case 0x8073DB4u: goto L_8073DB4;
    case 0x8073DB6u: goto L_8073DB6;
    case 0x8073DB8u: goto L_8073DB8;
    default: goto bad;
    }
L_8073D98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073D9A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8073D9C: cyc -= 2; r1 = ldr16(r2 + 46);
L_8073D9E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8073DA0: cyc -= 2; r0 &= r1; NZ(r0);
L_8073DA2: cyc -= 2; CMP(r0, 0xBu);
L_8073DA4: cyc -= 2; if (!fz && fn == fv) goto L_8073DB2;
L_8073DA6: cyc -= 2; r0 = 0x66u; NZ(r0);
L_8073DA8: cyc -= 2; w16(r2 + 42, r0);
L_8073DAA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073DAC: cyc -= 2; r14 = 0x8073DB0u;
L_8073DAE: cyc -= 2; { u32 t = r14 + 48; r14 = 0x8073DB1u; pc = t & ~1u; goto out; }
L_8073DB0: cyc -= 2; goto L_8073DB8;
L_8073DB2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073DB4: cyc -= 2; r14 = 0x8078DB8u;
L_8073DB6: cyc -= 2; { u32 t = r14 + 3852; r14 = 0x8073DB9u; pc = t & ~1u; goto out; }
L_8073DB8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073DBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5969(void)
{
    REGS();
    switch (pc) {
    case 0x8073DBCu: goto L_8073DBC;
    case 0x8073DBEu: goto L_8073DBE;
    case 0x8073DC0u: goto L_8073DC0;
    case 0x8073DC2u: goto L_8073DC2;
    case 0x8073DC4u: goto L_8073DC4;
    case 0x8073DC6u: goto L_8073DC6;
    case 0x8073DC8u: goto L_8073DC8;
    case 0x8073DCAu: goto L_8073DCA;
    case 0x8073DCCu: goto L_8073DCC;
    case 0x8073DCEu: goto L_8073DCE;
    case 0x8073DD0u: goto L_8073DD0;
    case 0x8073DD2u: goto L_8073DD2;
    case 0x8073DD4u: goto L_8073DD4;
    case 0x8073DD6u: goto L_8073DD6;
    case 0x8073DD8u: goto L_8073DD8;
    case 0x8073DDAu: goto L_8073DDA;
    case 0x8073DDCu: goto L_8073DDC;
    default: goto bad;
    }
L_8073DBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073DBE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8073DC0: cyc -= 2; r1 = ldr16(r2 + 46);
L_8073DC2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8073DC4: cyc -= 2; r0 &= r1; NZ(r0);
L_8073DC6: cyc -= 2; CMP(r0, 0x4u);
L_8073DC8: cyc -= 2; if (fz || fn != fv) goto L_8073DD6;
L_8073DCA: cyc -= 2; r0 = 0x66u; NZ(r0);
L_8073DCC: cyc -= 2; w16(r2 + 42, r0);
L_8073DCE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073DD0: cyc -= 2; r14 = 0x8073DD4u;
L_8073DD2: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8073DD5u; pc = t & ~1u; goto out; }
L_8073DD4: cyc -= 2; goto L_8073DDC;
L_8073DD6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073DD8: cyc -= 2; r14 = 0x8078DDCu;
L_8073DDA: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8073DDDu; pc = t & ~1u; goto out; }
L_8073DDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073DDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5970(void)
{
    REGS();
    switch (pc) {
    case 0x8073DE0u: goto L_8073DE0;
    case 0x8073DE2u: goto L_8073DE2;
    case 0x8073DE4u: goto L_8073DE4;
    case 0x8073DE6u: goto L_8073DE6;
    case 0x8073DE8u: goto L_8073DE8;
    case 0x8073DEAu: goto L_8073DEA;
    case 0x8073DECu: goto L_8073DEC;
    case 0x8073DEEu: goto L_8073DEE;
    case 0x8073DF0u: goto L_8073DF0;
    case 0x8073DF2u: goto L_8073DF2;
    case 0x8073DF4u: goto L_8073DF4;
    case 0x8073DF6u: goto L_8073DF6;
    case 0x8073DF8u: goto L_8073DF8;
    case 0x8073DFAu: goto L_8073DFA;
    case 0x8073DFCu: goto L_8073DFC;
    case 0x8073DFEu: goto L_8073DFE;
    case 0x8073E00u: goto L_8073E00;
    case 0x8073E02u: goto L_8073E02;
    case 0x8073E04u: goto L_8073E04;
    case 0x8073E06u: goto L_8073E06;
    case 0x8073E08u: goto L_8073E08;
    case 0x8073E0Au: goto L_8073E0A;
    default: goto bad;
    }
L_8073DE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8073DE2: cyc -= 2; r3 = 0x3003F80u;
L_8073DE4: cyc -= 2; r1 = ldr32(r3 + 48);
L_8073DE6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8073DE8: cyc -= 2; r1 |= r2; NZ(r1);
L_8073DEA: cyc -= 2; w32(r3 + 48, r1);
L_8073DEC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8073DEE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073DF0: cyc -= 2; w8(r0 + 11, r1);
L_8073DF2: cyc -= 2; r2 = rd8(r0 + 24);
L_8073DF4: cyc -= 2; SUBS(r1, r1, 0x84u);
L_8073DF6: cyc -= 2; r1 &= r2; NZ(r1);
L_8073DF8: cyc -= 2; w8(r0 + 24, r1);
L_8073DFA: cyc -= 2; r2 = rd8(r0 + 16);
L_8073DFC: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8073DFE: cyc -= 2; r1 &= r2; NZ(r1);
L_8073E00: cyc -= 2; w8(r0 + 16, r1);
L_8073E02: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8073E04: cyc -= 2; w8(r0 + 0, r3);
L_8073E06: cyc -= 2; r14 = 0x8076E0Au;
L_8073E08: cyc -= 2; { u32 t = r14 + 1870; r14 = 0x8073E0Bu; pc = t & ~1u; goto out; }
L_8073E0A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073E0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5971(void)
{
    REGS();
    switch (pc) {
    case 0x8073E10u: goto L_8073E10;
    case 0x8073E12u: goto L_8073E12;
    case 0x8073E14u: goto L_8073E14;
    case 0x8073E16u: goto L_8073E16;
    case 0x8073E18u: goto L_8073E18;
    case 0x8073E1Au: goto L_8073E1A;
    case 0x8073E1Cu: goto L_8073E1C;
    case 0x8073E1Eu: goto L_8073E1E;
    case 0x8073E20u: goto L_8073E20;
    case 0x8073E22u: goto L_8073E22;
    case 0x8073E24u: goto L_8073E24;
    case 0x8073E26u: goto L_8073E26;
    case 0x8073E28u: goto L_8073E28;
    case 0x8073E2Au: goto L_8073E2A;
    case 0x8073E2Cu: goto L_8073E2C;
    case 0x8073E2Eu: goto L_8073E2E;
    case 0x8073E30u: goto L_8073E30;
    case 0x8073E32u: goto L_8073E32;
    case 0x8073E34u: goto L_8073E34;
    case 0x8073E36u: goto L_8073E36;
    case 0x8073E38u: goto L_8073E38;
    case 0x8073E3Au: goto L_8073E3A;
    case 0x8073E3Cu: goto L_8073E3C;
    case 0x8073E3Eu: goto L_8073E3E;
    case 0x8073E40u: goto L_8073E40;
    case 0x8073E42u: goto L_8073E42;
    case 0x8073E44u: goto L_8073E44;
    case 0x8073E46u: goto L_8073E46;
    case 0x8073E48u: goto L_8073E48;
    case 0x8073E4Au: goto L_8073E4A;
    case 0x8073E4Cu: goto L_8073E4C;
    case 0x8073E4Eu: goto L_8073E4E;
    case 0x8073E50u: goto L_8073E50;
    case 0x8073E52u: goto L_8073E52;
    default: goto bad;
    }
L_8073E10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8073E12: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8073E14: cyc -= 2; r14 = 0x8072E18u;
L_8073E16: cyc -= 2; { u32 t = r14 + 3560; r14 = 0x8073E19u; pc = t & ~1u; goto out; }
L_8073E18: cyc -= 2; CMP(r0, 0x0u);
L_8073E1A: cyc -= 2; if (!fz) goto L_8073E52;
L_8073E1C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8073E1E: cyc -= 2; r14 = 0x8078E22u;
L_8073E20: cyc -= 2; { u32 t = r14 + 2106; r14 = 0x8073E23u; pc = t & ~1u; goto out; }
L_8073E22: cyc -= 2; CMP(r0, 0x0u);
L_8073E24: cyc -= 2; if (fz) goto L_8073E52;
L_8073E26: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8073E28: cyc -= 2; r14 = 0x8079E2Cu;
L_8073E2A: cyc -= 2; { u32 t = r14 + 1724; r14 = 0x8073E2Du; pc = t & ~1u; goto out; }
L_8073E2C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8073E2E: cyc -= 2; r14 = 0x8073E32u;
L_8073E30: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8073E33u; pc = t & ~1u; goto out; }
L_8073E32: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8073E34: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8073E36: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8073E38: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8073E3A: cyc -= 2; w16(r5 + 36, r0);
L_8073E3C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8073E3E: cyc -= 2; w8(r5 + 21, r0);
L_8073E40: cyc -= 2; r2 = 0x3003F80u;
L_8073E42: cyc -= 2; r1 = rd8(r2 + 10);
L_8073E44: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8073E46: cyc -= 2; r0 |= r1; NZ(r0);
L_8073E48: cyc -= 2; w8(r2 + 10, r0);
L_8073E4A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8073E4C: cyc -= 2; r14 = 0x806EE50u;
L_8073E4E: cyc -= 2; { u32 t = r14 + 652; r14 = 0x8073E51u; pc = t & ~1u; goto out; }
L_8073E50: cyc -= 2; w16(r5 + 36, r4);
L_8073E52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073E54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5972(void)
{
    REGS();
    switch (pc) {
    case 0x8073E58u: goto L_8073E58;
    case 0x8073E5Au: goto L_8073E5A;
    case 0x8073E5Cu: goto L_8073E5C;
    case 0x8073E5Eu: goto L_8073E5E;
    case 0x8073E60u: goto L_8073E60;
    case 0x8073E62u: goto L_8073E62;
    case 0x8073E64u: goto L_8073E64;
    case 0x8073E66u: goto L_8073E66;
    case 0x8073E68u: goto L_8073E68;
    case 0x8073E6Au: goto L_8073E6A;
    case 0x8073E6Cu: goto L_8073E6C;
    case 0x8073E6Eu: goto L_8073E6E;
    case 0x8073E70u: goto L_8073E70;
    case 0x8073E72u: goto L_8073E72;
    case 0x8073E74u: goto L_8073E74;
    case 0x8073E76u: goto L_8073E76;
    case 0x8073E78u: goto L_8073E78;
    default: goto bad;
    }
L_8073E58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8073E5A: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8073E5C: cyc -= 2; r0 = 0x3003F80u;
L_8073E5E: cyc -= 2; ADDS(r0, r0, 0xA0u);
L_8073E60: cyc -= 2; r0 = rd8(r0 + 0);
L_8073E62: cyc -= 2; CMP(r0, 0x4u);
L_8073E64: cyc -= 2; if (!fz) { pc = 0x8073F3Eu; goto out; }
L_8073E66: cyc -= 2; r6 = 0x2002A40u;
L_8073E68: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8073E6A: cyc -= 2; ADDS(r4, r4, 0xB4u);
L_8073E6C: cyc -= 2; r0 = rd8(r4 + 0);
L_8073E6E: cyc -= 2; r14 = 0x8053E72u;
L_8073E70: cyc -= 2; { u32 t = r14 + 450; r14 = 0x8073E73u; pc = t & ~1u; goto out; }
L_8073E72: cyc -= 2; CMP(r0, 0x0u);
L_8073E74: cyc -= 2; if (fz) { pc = 0x8073E84u; goto out; }
L_8073E76: cyc -= 2; r0 = rd8(r4 + 0);
L_8073E78: cyc -= 2; { pc = 0x8073E8Au; goto out; }
    pc = 0x8073E7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5973(void)
{
    REGS();
    switch (pc) {
    case 0x8073E84u: goto L_8073E84;
    case 0x8073E86u: goto L_8073E86;
    case 0x8073E88u: goto L_8073E88;
    case 0x8073E8Au: goto L_8073E8A;
    case 0x8073E8Cu: goto L_8073E8C;
    case 0x8073E8Eu: goto L_8073E8E;
    case 0x8073E90u: goto L_8073E90;
    case 0x8073E92u: goto L_8073E92;
    case 0x8073E94u: goto L_8073E94;
    case 0x8073E96u: goto L_8073E96;
    case 0x8073E98u: goto L_8073E98;
    default: goto bad;
    }
L_8073E84: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8073E86: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_8073E88: cyc -= 2; r0 = rd8(r0 + 0);
L_8073E8A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8073E8C: cyc -= 2; CMP(r0, 0x5u);
L_8073E8E: cyc -= 2; if (fc && !fz) { pc = 0x8073EC6u; goto out; }
L_8073E90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8073E92: cyc -= 2; r1 = 0x8073EA0u;
L_8073E94: cyc -= 2; ADDS(r0, r0, r1);
L_8073E96: cyc -= 2; r0 = ldr32(r0 + 0);
L_8073E98: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8073E9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5974(void)
{
    REGS();
    switch (pc) {
    case 0x8073EB8u: goto L_8073EB8;
    case 0x8073EBAu: goto L_8073EBA;
    case 0x8073EBCu: goto L_8073EBC;
    case 0x8073EBEu: goto L_8073EBE;
    case 0x8073EC0u: goto L_8073EC0;
    case 0x8073EC2u: goto L_8073EC2;
    case 0x8073EC4u: goto L_8073EC4;
    case 0x8073EC6u: goto L_8073EC6;
    case 0x8073EC8u: goto L_8073EC8;
    case 0x8073ECAu: goto L_8073ECA;
    case 0x8073ECCu: goto L_8073ECC;
    case 0x8073ECEu: goto L_8073ECE;
    default: goto bad;
    }
L_8073EB8: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8073EBA: cyc -= 2; goto L_8073EC6;
L_8073EBC: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8073EBE: cyc -= 2; goto L_8073EC6;
L_8073EC0: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8073EC2: cyc -= 2; goto L_8073EC6;
L_8073EC4: cyc -= 2; r5 = 0x3u; NZ(r5);
L_8073EC6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8073EC8: cyc -= 2; CMP(r4, r5);
L_8073ECA: cyc -= 2; if (fc) { pc = 0x8073EE2u; goto out; }
L_8073ECC: cyc -= 2; r1 = 0x3004040u;
L_8073ECE: cyc -= 2; { pc = 0x8073EDCu; goto out; }
    pc = 0x8073ED0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5975(void)
{
    REGS();
    switch (pc) {
    case 0x8073ED4u: goto L_8073ED4;
    case 0x8073ED6u: goto L_8073ED6;
    case 0x8073ED8u: goto L_8073ED8;
    case 0x8073EDAu: goto L_8073EDA;
    case 0x8073EDCu: goto L_8073EDC;
    case 0x8073EDEu: goto L_8073EDE;
    case 0x8073EE0u: goto L_8073EE0;
    case 0x8073EE2u: goto L_8073EE2;
    case 0x8073EE4u: goto L_8073EE4;
    case 0x8073EE6u: goto L_8073EE6;
    case 0x8073EE8u: goto L_8073EE8;
    case 0x8073EEAu: goto L_8073EEA;
    case 0x8073EECu: goto L_8073EEC;
    case 0x8073EEEu: goto L_8073EEE;
    case 0x8073EF0u: goto L_8073EF0;
    case 0x8073EF2u: goto L_8073EF2;
    case 0x8073EF4u: goto L_8073EF4;
    case 0x8073EF6u: goto L_8073EF6;
    case 0x8073EF8u: goto L_8073EF8;
    case 0x8073EFAu: goto L_8073EFA;
    case 0x8073EFCu: goto L_8073EFC;
    case 0x8073EFEu: goto L_8073EFE;
    case 0x8073F00u: goto L_8073F00;
    case 0x8073F02u: goto L_8073F02;
    case 0x8073F04u: goto L_8073F04;
    case 0x8073F06u: goto L_8073F06;
    case 0x8073F08u: goto L_8073F08;
    default: goto bad;
    }
L_8073ED4: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8073ED6: cyc -= 2; ADDS(r4, r4, 0x1u);
L_8073ED8: cyc -= 2; CMP(r4, r5);
L_8073EDA: cyc -= 2; if (fc) goto L_8073EE2;
L_8073EDC: cyc -= 2; r0 = ldr32(r1 + 0);
L_8073EDE: cyc -= 2; CMP(r0, 0x0u);
L_8073EE0: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8073ED4u; goto out; } goto L_8073ED4; }
L_8073EE2: cyc -= 2; CMP(r5, r4);
L_8073EE4: cyc -= 2; if (!fc || fz) { pc = 0x8073F10u; goto out; }
L_8073EE6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8073EE8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8073EEA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8073EEC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8073EEE: cyc -= 2; r14 = 0x80A1EF2u;
L_8073EF0: cyc -= 2; { u32 t = r14 + 690; r14 = 0x8073EF3u; pc = t & ~1u; goto out; }
L_8073EF2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8073EF4: cyc -= 2; r1 = 0x3004040u;
L_8073EF6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8073EF8: cyc -= 2; ADDS(r0, r0, r1);
L_8073EFA: cyc -= 2; w32(r0 + 0, r3);
L_8073EFC: cyc -= 2; CMP(r3, 0x0u);
L_8073EFE: cyc -= 2; if (fz) { pc = 0x8073F3Eu; goto out; }
L_8073F00: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8073F02: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8073F04: cyc -= 2; r14 = 0x806EF08u;
L_8073F06: cyc -= 2; { u32 t = r14 + 1372; r14 = 0x8073F09u; pc = t & ~1u; goto out; }
L_8073F08: cyc -= 2; { pc = 0x8073F3Eu; goto out; }
    pc = 0x8073F0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5976(void)
{
    REGS();
    switch (pc) {
    case 0x8073F10u: goto L_8073F10;
    case 0x8073F12u: goto L_8073F12;
    case 0x8073F14u: goto L_8073F14;
    case 0x8073F16u: goto L_8073F16;
    case 0x8073F18u: goto L_8073F18;
    case 0x8073F1Au: goto L_8073F1A;
    case 0x8073F1Cu: goto L_8073F1C;
    case 0x8073F1Eu: goto L_8073F1E;
    case 0x8073F20u: goto L_8073F20;
    case 0x8073F22u: goto L_8073F22;
    case 0x8073F24u: goto L_8073F24;
    case 0x8073F26u: goto L_8073F26;
    case 0x8073F28u: goto L_8073F28;
    case 0x8073F2Au: goto L_8073F2A;
    case 0x8073F2Cu: goto L_8073F2C;
    case 0x8073F2Eu: goto L_8073F2E;
    case 0x8073F30u: goto L_8073F30;
    case 0x8073F32u: goto L_8073F32;
    case 0x8073F34u: goto L_8073F34;
    case 0x8073F36u: goto L_8073F36;
    case 0x8073F38u: goto L_8073F38;
    case 0x8073F3Au: goto L_8073F3A;
    case 0x8073F3Cu: goto L_8073F3C;
    case 0x8073F3Eu: goto L_8073F3E;
    default: goto bad;
    }
L_8073F10: cyc -= 2; r2 = 0x3003F80u;
L_8073F12: cyc -= 2; r1 = rd8(r2 + 27);
L_8073F14: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8073F16: cyc -= 2; r0 |= r1; NZ(r0);
L_8073F18: cyc -= 2; w8(r2 + 27, r0);
L_8073F1A: cyc -= 2; r0 = ldr32(r2 + 48);
L_8073F1C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073F1E: cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
L_8073F20: cyc -= 2; r0 |= r1; NZ(r0);
L_8073F22: cyc -= 2; w32(r2 + 48, r0);
L_8073F24: cyc -= 2; r0 = ldr32(r7 + 44);
L_8073F26: cyc -= 2; r2 = 0xFFF00000u;
L_8073F28: cyc -= 2; r0 &= r2; NZ(r0);
L_8073F2A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073F2C: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_8073F2E: cyc -= 2; r0 |= r1; NZ(r0);
L_8073F30: cyc -= 2; w32(r7 + 44, r0);
L_8073F32: cyc -= 2; r0 = ldr32(r7 + 48);
L_8073F34: cyc -= 2; r0 &= r2; NZ(r0);
L_8073F36: cyc -= 2; r0 |= r1; NZ(r0);
L_8073F38: cyc -= 2; w32(r7 + 48, r0);
L_8073F3A: cyc -= 2; r14 = 0x8076F3Eu;
L_8073F3C: cyc -= 2; { u32 t = r14 + 1498; r14 = 0x8073F3Fu; pc = t & ~1u; goto out; }
L_8073F3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073F40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5977(void)
{
    REGS();
    switch (pc) {
    case 0x8073F48u: goto L_8073F48;
    case 0x8073F4Au: goto L_8073F4A;
    case 0x8073F4Cu: goto L_8073F4C;
    case 0x8073F4Eu: goto L_8073F4E;
    case 0x8073F50u: goto L_8073F50;
    case 0x8073F52u: goto L_8073F52;
    case 0x8073F54u: goto L_8073F54;
    case 0x8073F56u: goto L_8073F56;
    case 0x8073F58u: goto L_8073F58;
    case 0x8073F5Au: goto L_8073F5A;
    case 0x8073F5Cu: goto L_8073F5C;
    case 0x8073F5Eu: goto L_8073F5E;
    case 0x8073F60u: goto L_8073F60;
    case 0x8073F62u: goto L_8073F62;
    case 0x8073F64u: goto L_8073F64;
    case 0x8073F66u: goto L_8073F66;
    case 0x8073F68u: goto L_8073F68;
    case 0x8073F6Au: goto L_8073F6A;
    case 0x8073F6Cu: goto L_8073F6C;
    case 0x8073F6Eu: goto L_8073F6E;
    case 0x8073F70u: goto L_8073F70;
    case 0x8073F72u: goto L_8073F72;
    case 0x8073F74u: goto L_8073F74;
    case 0x8073F76u: goto L_8073F76;
    case 0x8073F78u: goto L_8073F78;
    case 0x8073F7Au: goto L_8073F7A;
    case 0x8073F7Cu: goto L_8073F7C;
    case 0x8073F7Eu: goto L_8073F7E;
    case 0x8073F80u: goto L_8073F80;
    case 0x8073F82u: goto L_8073F82;
    case 0x8073F84u: goto L_8073F84;
    case 0x8073F86u: goto L_8073F86;
    case 0x8073F88u: goto L_8073F88;
    case 0x8073F8Au: goto L_8073F8A;
    case 0x8073F8Cu: goto L_8073F8C;
    case 0x8073F8Eu: goto L_8073F8E;
    case 0x8073F90u: goto L_8073F90;
    case 0x8073F92u: goto L_8073F92;
    case 0x8073F94u: goto L_8073F94;
    case 0x8073F96u: goto L_8073F96;
    case 0x8073F98u: goto L_8073F98;
    case 0x8073F9Au: goto L_8073F9A;
    case 0x8073F9Cu: goto L_8073F9C;
    case 0x8073F9Eu: goto L_8073F9E;
    case 0x8073FA0u: goto L_8073FA0;
    case 0x8073FA2u: goto L_8073FA2;
    case 0x8073FA4u: goto L_8073FA4;
    case 0x8073FA6u: goto L_8073FA6;
    case 0x8073FA8u: goto L_8073FA8;
    case 0x8073FAAu: goto L_8073FAA;
    case 0x8073FACu: goto L_8073FAC;
    case 0x8073FAEu: goto L_8073FAE;
    case 0x8073FB0u: goto L_8073FB0;
    case 0x8073FB2u: goto L_8073FB2;
    case 0x8073FB4u: goto L_8073FB4;
    case 0x8073FB6u: goto L_8073FB6;
    default: goto bad;
    }
L_8073F48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8073F4A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8073F4C: cyc -= 2; r14 = 0x8072F50u;
L_8073F4E: cyc -= 2; { u32 t = r14 + 3248; r14 = 0x8073F51u; pc = t & ~1u; goto out; }
L_8073F50: cyc -= 2; CMP(r0, 0x0u);
L_8073F52: cyc -= 2; if (!fz) goto L_8073FB6;
L_8073F54: cyc -= 2; r7 = 0x3003F80u;
L_8073F56: cyc -= 2; r0 = rd8(r7 + 20);
L_8073F58: cyc -= 2; CMP(r0, 0x0u);
L_8073F5A: cyc -= 2; if (!fz) goto L_8073FB6;
L_8073F5C: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8073F5E: cyc -= 2; ADDS(r4, r4, 0x3Du);
L_8073F60: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8073F62: cyc -= 2; r0 = ldrsb(r4 + r0);
L_8073F64: cyc -= 2; CMP(r0, 0x0u);
L_8073F66: cyc -= 2; if (!fz) goto L_8073FA4;
L_8073F68: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8073F6A: cyc -= 2; SUBS(r0, 0u, r0);
L_8073F6C: cyc -= 2; r14 = 0x8051F70u;
L_8073F6E: cyc -= 2; { u32 t = r14 + 844; r14 = 0x8073F71u; pc = t & ~1u; goto out; }
L_8073F70: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_8073F72: cyc -= 2; r14 = 0x80A1F76u;
L_8073F74: cyc -= 2; { u32 t = r14 + 2826; r14 = 0x8073F77u; pc = t & ~1u; goto out; }
L_8073F76: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8073F78: cyc -= 2; w8(r4 + 0, r0);
L_8073F7A: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8073F7C: cyc -= 2; ADDS(r1, r1, 0x42u);
L_8073F7E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8073F80: cyc -= 2; w8(r1 + 0, r0);
L_8073F82: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8073F84: cyc -= 2; r2 = ldrsh(r6 + r0);
L_8073F86: cyc -= 2; r5 = 0xFFF0u;
L_8073F88: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8073F8A: cyc -= 2; r0 &= r5; NZ(r0);
L_8073F8C: cyc -= 2; r4 = 0x8u; NZ(r4);
L_8073F8E: cyc -= 2; r0 |= r4; NZ(r0);
L_8073F90: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8073F92: cyc -= 2; r3 = ldrsh(r6 + r1);
L_8073F94: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8073F96: cyc -= 2; r1 &= r5; NZ(r1);
L_8073F98: cyc -= 2; r1 |= r4; NZ(r1);
L_8073F9A: cyc -= 2; r14 = 0x8003F9Eu;
L_8073F9C: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x8073F9Fu; pc = t & ~1u; goto out; }
L_8073F9E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8073FA0: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8073FA2: cyc -= 2; w8(r1 + 0, r0);
L_8073FA4: cyc -= 2; r0 = ldr32(r7 + 48);
L_8073FA6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8073FA8: cyc -= 2; r0 &= r1; NZ(r0);
L_8073FAA: cyc -= 2; CMP(r0, 0x0u);
L_8073FAC: cyc -= 2; if (!fz) goto L_8073FB6;
L_8073FAE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8073FB0: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8073FB2: cyc -= 2; r14 = 0x8007FB6u;
L_8073FB4: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x8073FB7u; pc = t & ~1u; goto out; }
L_8073FB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073FB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5978(void)
{
    REGS();
    switch (pc) {
    case 0x8073FC0u: goto L_8073FC0;
    case 0x8073FC2u: goto L_8073FC2;
    case 0x8073FC4u: goto L_8073FC4;
    case 0x8073FC6u: goto L_8073FC6;
    case 0x8073FC8u: goto L_8073FC8;
    case 0x8073FCAu: goto L_8073FCA;
    case 0x8073FCCu: goto L_8073FCC;
    case 0x8073FCEu: goto L_8073FCE;
    case 0x8073FD0u: goto L_8073FD0;
    case 0x8073FD2u: goto L_8073FD2;
    case 0x8073FD4u: goto L_8073FD4;
    case 0x8073FD6u: goto L_8073FD6;
    case 0x8073FD8u: goto L_8073FD8;
    case 0x8073FDAu: goto L_8073FDA;
    case 0x8073FDCu: goto L_8073FDC;
    case 0x8073FDEu: goto L_8073FDE;
    case 0x8073FE0u: goto L_8073FE0;
    case 0x8073FE2u: goto L_8073FE2;
    case 0x8073FE4u: goto L_8073FE4;
    case 0x8073FE6u: goto L_8073FE6;
    case 0x8073FE8u: goto L_8073FE8;
    default: goto bad;
    }
L_8073FC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8073FC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073FC4: cyc -= 2; r14 = 0x8072FC8u;
L_8073FC6: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x8073FC9u; pc = t & ~1u; goto out; }
L_8073FC8: cyc -= 2; CMP(r0, 0x0u);
L_8073FCA: cyc -= 2; if (!fz) goto L_8073FE8;
L_8073FCC: cyc -= 2; r0 = 0x3003F80u;
L_8073FCE: cyc -= 2; ADDS(r0, r0, 0x35u);
L_8073FD0: cyc -= 2; r1 = rd8(r0 + 0);
L_8073FD2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8073FD4: cyc -= 2; r0 &= r1; NZ(r0);
L_8073FD6: cyc -= 2; CMP(r0, 0x0u);
L_8073FD8: cyc -= 2; if (fz) goto L_8073FE4;
L_8073FDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8073FDC: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8073FDE: cyc -= 2; r0 = rd8(r0 + 0);
L_8073FE0: cyc -= 2; CMP(r0, 0x0u);
L_8073FE2: cyc -= 2; if (fz) goto L_8073FE8;
L_8073FE4: cyc -= 2; r14 = 0x8077FE8u;
L_8073FE6: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x8073FE9u; pc = t & ~1u; goto out; }
L_8073FE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8073FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5979(void)
{
    REGS();
    switch (pc) {
    case 0x8073FF0u: goto L_8073FF0;
    case 0x8073FF2u: goto L_8073FF2;
    case 0x8073FF4u: goto L_8073FF4;
    case 0x8073FF6u: goto L_8073FF6;
    case 0x8073FF8u: goto L_8073FF8;
    case 0x8073FFAu: goto L_8073FFA;
    case 0x8073FFCu: goto L_8073FFC;
    case 0x8073FFEu: goto L_8073FFE;
    case 0x8074000u: goto L_8074000;
    case 0x8074002u: goto L_8074002;
    case 0x8074004u: goto L_8074004;
    case 0x8074006u: goto L_8074006;
    case 0x8074008u: goto L_8074008;
    case 0x807400Au: goto L_807400A;
    case 0x807400Cu: goto L_807400C;
    case 0x807400Eu: goto L_807400E;
    case 0x8074010u: goto L_8074010;
    case 0x8074012u: goto L_8074012;
    case 0x8074014u: goto L_8074014;
    case 0x8074016u: goto L_8074016;
    case 0x8074018u: goto L_8074018;
    case 0x807401Au: goto L_807401A;
    case 0x807401Cu: goto L_807401C;
    default: goto bad;
    }
L_8073FF0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8073FF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8073FF4: cyc -= 2; r14 = 0x8072FF8u;
L_8073FF6: cyc -= 2; { u32 t = r14 + 3080; r14 = 0x8073FF9u; pc = t & ~1u; goto out; }
L_8073FF8: cyc -= 2; CMP(r0, 0x0u);
L_8073FFA: cyc -= 2; if (!fz) { pc = 0x8074072u; goto out; }
L_8073FFC: cyc -= 2; r0 = 0x3003F80u;
L_8073FFE: cyc -= 2; r12 = r0;
L_8074000: cyc -= 2; r3 = ldr32(r0 + 48);
L_8074002: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074004: cyc -= 2; r3 &= r0; NZ(r3);
L_8074006: cyc -= 2; CMP(r3, 0x0u);
L_8074008: cyc -= 2; if (fz) { pc = 0x8074024u; goto out; }
L_807400A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807400C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_807400E: cyc -= 2; r1 = rd8(r2 + 0);
L_8074010: cyc -= 2; SUBS(r0, r0, 0xB9u);
L_8074012: cyc -= 2; r0 &= r1; NZ(r0);
L_8074014: cyc -= 2; w8(r2 + 0, r0);
L_8074016: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074018: cyc -= 2; r14 = 0x807401Cu;
L_807401A: cyc -= 2; { u32 t = r14 + 444; r14 = 0x807401Du; pc = t & ~1u; goto out; }
L_807401C: cyc -= 2; { pc = 0x8074072u; goto out; }
    pc = 0x807401Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5980(void)
{
    REGS();
    switch (pc) {
    case 0x8074024u: goto L_8074024;
    case 0x8074026u: goto L_8074026;
    case 0x8074028u: goto L_8074028;
    case 0x807402Au: goto L_807402A;
    case 0x807402Cu: goto L_807402C;
    case 0x807402Eu: goto L_807402E;
    case 0x8074030u: goto L_8074030;
    case 0x8074032u: goto L_8074032;
    case 0x8074034u: goto L_8074034;
    case 0x8074036u: goto L_8074036;
    case 0x8074038u: goto L_8074038;
    case 0x807403Au: goto L_807403A;
    case 0x807403Cu: goto L_807403C;
    case 0x807403Eu: goto L_807403E;
    case 0x8074040u: goto L_8074040;
    case 0x8074042u: goto L_8074042;
    case 0x8074044u: goto L_8074044;
    case 0x8074046u: goto L_8074046;
    case 0x8074048u: goto L_8074048;
    case 0x807404Au: goto L_807404A;
    case 0x807404Cu: goto L_807404C;
    case 0x807404Eu: goto L_807404E;
    case 0x8074050u: goto L_8074050;
    case 0x8074052u: goto L_8074052;
    case 0x8074054u: goto L_8074054;
    case 0x8074056u: goto L_8074056;
    case 0x8074058u: goto L_8074058;
    case 0x807405Au: goto L_807405A;
    case 0x807405Cu: goto L_807405C;
    case 0x807405Eu: goto L_807405E;
    case 0x8074060u: goto L_8074060;
    case 0x8074062u: goto L_8074062;
    case 0x8074064u: goto L_8074064;
    case 0x8074066u: goto L_8074066;
    case 0x8074068u: goto L_8074068;
    case 0x807406Au: goto L_807406A;
    case 0x807406Cu: goto L_807406C;
    case 0x807406Eu: goto L_807406E;
    case 0x8074070u: goto L_8074070;
    case 0x8074072u: goto L_8074072;
    default: goto bad;
    }
L_8074024: cyc -= 2; r5 = r12;
L_8074026: cyc -= 2; ADDS(r5, r5, 0x26u);
L_8074028: cyc -= 2; r0 = rd8(r5 + 0);
L_807402A: cyc -= 2; CMP(r0, 0x0u);
L_807402C: cyc -= 2; if (fz) goto L_8074054;
L_807402E: cyc -= 2; r1 = rd8(r4 + 16);
L_8074030: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074032: cyc -= 2; r0 |= r1; NZ(r0);
L_8074034: cyc -= 2; w8(r4 + 16, r0);
L_8074036: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8074038: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_807403A: cyc -= 2; r1 = rd8(r2 + 0);
L_807403C: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_807403E: cyc -= 2; r0 &= r1; NZ(r0);
L_8074040: cyc -= 2; w8(r2 + 0, r0);
L_8074042: cyc -= 2; SUBS(r2, r2, 0x13u);
L_8074044: cyc -= 2; r1 = rd8(r2 + 0);
L_8074046: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8074048: cyc -= 2; SUBS(r0, 0u, r0);
L_807404A: cyc -= 2; r0 &= r1; NZ(r0);
L_807404C: cyc -= 2; r1 = 0x4u; NZ(r1);
L_807404E: cyc -= 2; r0 |= r1; NZ(r0);
L_8074050: cyc -= 2; w8(r2 + 0, r0);
L_8074052: cyc -= 2; w8(r5 + 0, r3);
L_8074054: cyc -= 2; r0 = r12;
L_8074056: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8074058: cyc -= 2; r1 = ldr16(r0 + 0);
L_807405A: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_807405C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807405E: cyc -= 2; r0 &= r1; NZ(r0);
L_8074060: cyc -= 2; CMP(r0, 0x0u);
L_8074062: cyc -= 2; if (!fz) goto L_807406C;
L_8074064: cyc -= 2; r1 = r12;
L_8074066: cyc -= 2; r0 = rd8(r1 + 17);
L_8074068: cyc -= 2; CMP(r0, 0x1u);
L_807406A: cyc -= 2; if (!fz) goto L_8074072;
L_807406C: cyc -= 2; r0 = 0x83u; NZ(r0);
L_807406E: cyc -= 2; r14 = 0x80A2072u;
L_8074070: cyc -= 2; { u32 t = r14 + 2574; r14 = 0x8074073u; pc = t & ~1u; goto out; }
L_8074072: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074074u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5981(void)
{
    REGS();
    switch (pc) {
    case 0x8074074u: goto L_8074074;
    case 0x8074076u: goto L_8074076;
    case 0x8074078u: goto L_8074078;
    case 0x807407Au: goto L_807407A;
    case 0x807407Cu: goto L_807407C;
    case 0x807407Eu: goto L_807407E;
    case 0x8074080u: goto L_8074080;
    case 0x8074082u: goto L_8074082;
    case 0x8074084u: goto L_8074084;
    case 0x8074086u: goto L_8074086;
    case 0x8074088u: goto L_8074088;
    case 0x807408Au: goto L_807408A;
    case 0x807408Cu: goto L_807408C;
    case 0x807408Eu: goto L_807408E;
    case 0x8074090u: goto L_8074090;
    case 0x8074092u: goto L_8074092;
    case 0x8074094u: goto L_8074094;
    case 0x8074096u: goto L_8074096;
    case 0x8074098u: goto L_8074098;
    case 0x807409Au: goto L_807409A;
    case 0x807409Cu: goto L_807409C;
    case 0x807409Eu: goto L_807409E;
    case 0x80740A0u: goto L_80740A0;
    case 0x80740A2u: goto L_80740A2;
    case 0x80740A4u: goto L_80740A4;
    case 0x80740A6u: goto L_80740A6;
    case 0x80740A8u: goto L_80740A8;
    case 0x80740AAu: goto L_80740AA;
    case 0x80740ACu: goto L_80740AC;
    default: goto bad;
    }
L_8074074: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8074076: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074078: cyc -= 2; r0 = 0x3003F80u;
L_807407A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807407C: cyc -= 2; ADDS(r5, r5, 0x26u);
L_807407E: cyc -= 2; r0 = rd8(r5 + 0);
L_8074080: cyc -= 2; CMP(r0, 0x0u);
L_8074082: cyc -= 2; if (fz) goto L_80740AC;
L_8074084: cyc -= 2; r1 = rd8(r4 + 16);
L_8074086: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074088: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807408A: cyc -= 2; r0 |= r1; NZ(r0);
L_807408C: cyc -= 2; w8(r4 + 16, r0);
L_807408E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8074090: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8074092: cyc -= 2; r1 = rd8(r2 + 0);
L_8074094: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_8074096: cyc -= 2; r0 &= r1; NZ(r0);
L_8074098: cyc -= 2; w8(r2 + 0, r0);
L_807409A: cyc -= 2; SUBS(r2, r2, 0x13u);
L_807409C: cyc -= 2; r1 = rd8(r2 + 0);
L_807409E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80740A0: cyc -= 2; SUBS(r0, 0u, r0);
L_80740A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80740A4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80740A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80740A8: cyc -= 2; w8(r2 + 0, r0);
L_80740AA: cyc -= 2; w8(r5 + 0, r3);
L_80740AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80740AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5982(void)
{
    REGS();
    switch (pc) {
    case 0x80740B4u: goto L_80740B4;
    case 0x80740B6u: goto L_80740B6;
    case 0x80740B8u: goto L_80740B8;
    case 0x80740BAu: goto L_80740BA;
    case 0x80740BCu: goto L_80740BC;
    case 0x80740BEu: goto L_80740BE;
    case 0x80740C0u: goto L_80740C0;
    case 0x80740C2u: goto L_80740C2;
    case 0x80740C4u: goto L_80740C4;
    case 0x80740C6u: goto L_80740C6;
    default: goto bad;
    }
L_80740B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80740B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80740B8: cyc -= 2; r14 = 0x80730BCu;
L_80740BA: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x80740BDu; pc = t & ~1u; goto out; }
L_80740BC: cyc -= 2; CMP(r0, 0x0u);
L_80740BE: cyc -= 2; if (fz) { pc = 0x80740CCu; goto out; }
L_80740C0: cyc -= 2; r0 = 0x3003F80u;
L_80740C2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80740C4: cyc -= 2; w8(r0 + 17, r1);
L_80740C6: cyc -= 2; { pc = 0x807410Au; goto out; }
    pc = 0x80740C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5983(void)
{
    REGS();
    switch (pc) {
    case 0x80740CCu: goto L_80740CC;
    case 0x80740CEu: goto L_80740CE;
    case 0x80740D0u: goto L_80740D0;
    case 0x80740D2u: goto L_80740D2;
    case 0x80740D4u: goto L_80740D4;
    case 0x80740D6u: goto L_80740D6;
    case 0x80740D8u: goto L_80740D8;
    case 0x80740DAu: goto L_80740DA;
    case 0x80740DCu: goto L_80740DC;
    case 0x80740DEu: goto L_80740DE;
    case 0x80740E0u: goto L_80740E0;
    case 0x80740E2u: goto L_80740E2;
    case 0x80740E4u: goto L_80740E4;
    case 0x80740E6u: goto L_80740E6;
    default: goto bad;
    }
L_80740CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80740CE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80740D0: cyc -= 2; r0 = rd8(r0 + 0);
L_80740D2: cyc -= 2; CMP(r0, 0x0u);
L_80740D4: cyc -= 2; if (fz) { pc = 0x80741A8u; goto out; }
L_80740D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80740D8: cyc -= 2; r14 = 0x80790DCu;
L_80740DA: cyc -= 2; { u32 t = r14 + 1408; r14 = 0x80740DDu; pc = t & ~1u; goto out; }
L_80740DC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80740DE: cyc -= 2; CMP(r1, 0x0u);
L_80740E0: cyc -= 2; if (!fz) { pc = 0x80740ECu; goto out; }
L_80740E2: cyc -= 2; r0 = 0x3003F80u;
L_80740E4: cyc -= 2; w8(r0 + 17, r1);
L_80740E6: cyc -= 2; { pc = 0x807410Au; goto out; }
    pc = 0x80740E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5984(void)
{
    REGS();
    switch (pc) {
    case 0x80740ECu: goto L_80740EC;
    case 0x80740EEu: goto L_80740EE;
    case 0x80740F0u: goto L_80740F0;
    case 0x80740F2u: goto L_80740F2;
    case 0x80740F4u: goto L_80740F4;
    case 0x80740F6u: goto L_80740F6;
    case 0x80740F8u: goto L_80740F8;
    case 0x80740FAu: goto L_80740FA;
    case 0x80740FCu: goto L_80740FC;
    case 0x80740FEu: goto L_80740FE;
    case 0x8074100u: goto L_8074100;
    case 0x8074102u: goto L_8074102;
    case 0x8074104u: goto L_8074104;
    case 0x8074106u: goto L_8074106;
    case 0x8074108u: goto L_8074108;
    case 0x807410Au: goto L_807410A;
    case 0x807410Cu: goto L_807410C;
    case 0x807410Eu: goto L_807410E;
    default: goto bad;
    }
L_80740EC: cyc -= 2; r3 = 0x3003F80u;
L_80740EE: cyc -= 2; r1 = ldr32(r3 + 48);
L_80740F0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80740F2: cyc -= 2; r1 &= r0; NZ(r1);
L_80740F4: cyc -= 2; CMP(r1, 0x0u);
L_80740F6: cyc -= 2; if (!fz) { pc = 0x80741A8u; goto out; }
L_80740F8: cyc -= 2; r2 = rd8(r3 + 30);
L_80740FA: cyc -= 2; CMP(r2, 0x0u);
L_80740FC: cyc -= 2; if (fz) { pc = 0x8074114u; goto out; }
L_80740FE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8074100: cyc -= 2; r0 &= r2; NZ(r0);
L_8074102: cyc -= 2; CMP(r0, 0x0u);
L_8074104: cyc -= 2; if (fz) { pc = 0x8074118u; goto out; }
L_8074106: cyc -= 2; w8(r3 + 17, r1);
L_8074108: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807410A: cyc -= 2; ADDS(r0, r0, 0x37u);
L_807410C: cyc -= 2; w8(r0 + 0, r1);
L_807410E: cyc -= 2; { pc = 0x80741CEu; goto out; }
    pc = 0x8074110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5985(void)
{
    REGS();
    switch (pc) {
    case 0x8074114u: goto L_8074114;
    case 0x8074116u: goto L_8074116;
    case 0x8074118u: goto L_8074118;
    case 0x807411Au: goto L_807411A;
    case 0x807411Cu: goto L_807411C;
    case 0x807411Eu: goto L_807411E;
    case 0x8074120u: goto L_8074120;
    case 0x8074122u: goto L_8074122;
    case 0x8074124u: goto L_8074124;
    case 0x8074126u: goto L_8074126;
    case 0x8074128u: goto L_8074128;
    case 0x807412Au: goto L_807412A;
    case 0x807412Cu: goto L_807412C;
    case 0x807412Eu: goto L_807412E;
    case 0x8074130u: goto L_8074130;
    case 0x8074132u: goto L_8074132;
    case 0x8074134u: goto L_8074134;
    case 0x8074136u: goto L_8074136;
    case 0x8074138u: goto L_8074138;
    case 0x807413Au: goto L_807413A;
    default: goto bad;
    }
L_8074114: cyc -= 2; r14 = 0x8077118u;
L_8074116: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8074119u; pc = t & ~1u; goto out; }
L_8074118: cyc -= 2; r1 = 0x3003F80u;
L_807411A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807411C: cyc -= 2; ADDS(r0, r0, 0x37u);
L_807411E: cyc -= 2; r0 = rd8(r0 + 0);
L_8074120: cyc -= 2; CMP(r0, 0x1u);
L_8074122: cyc -= 2; if (!fz) { pc = 0x8074140u; goto out; }
L_8074124: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074126: cyc -= 2; r1 = 0x70u; NZ(r1);
L_8074128: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807412A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807412C: cyc -= 2; r14 = 0x80A2130u;
L_807412E: cyc -= 2; { u32 t = r14 + 116; r14 = 0x8074131u; pc = t & ~1u; goto out; }
L_8074130: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074132: cyc -= 2; r1 = 0x52u; NZ(r1);
L_8074134: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8074136: cyc -= 2; r14 = 0x80A213Au;
L_8074138: cyc -= 2; { u32 t = r14 + 142; r14 = 0x807413Bu; pc = t & ~1u; goto out; }
L_807413A: cyc -= 2; { pc = 0x8074150u; goto out; }
    pc = 0x807413Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5986(void)
{
    REGS();
    switch (pc) {
    case 0x8074140u: goto L_8074140;
    case 0x8074142u: goto L_8074142;
    case 0x8074144u: goto L_8074144;
    case 0x8074146u: goto L_8074146;
    case 0x8074148u: goto L_8074148;
    case 0x807414Au: goto L_807414A;
    case 0x807414Cu: goto L_807414C;
    case 0x807414Eu: goto L_807414E;
    case 0x8074150u: goto L_8074150;
    case 0x8074152u: goto L_8074152;
    case 0x8074154u: goto L_8074154;
    case 0x8074156u: goto L_8074156;
    default: goto bad;
    }
L_8074140: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074142: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8074144: cyc -= 2; r1 = ldr16(r0 + 0);
L_8074146: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8074148: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_807414A: cyc -= 2; r0 &= r1; NZ(r0);
L_807414C: cyc -= 2; CMP(r0, 0x0u);
L_807414E: cyc -= 2; if (fz) { pc = 0x807415Cu; goto out; }
L_8074150: cyc -= 2; r0 = 0x161u;
L_8074152: cyc -= 2; r14 = 0x80A2156u;
L_8074154: cyc -= 2; { u32 t = r14 + 2346; r14 = 0x8074157u; pc = t & ~1u; goto out; }
L_8074156: cyc -= 2; { pc = 0x807416Eu; goto out; }
    pc = 0x8074158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5987(void)
{
    REGS();
    switch (pc) {
    case 0x807415Cu: goto L_807415C;
    case 0x807415Eu: goto L_807415E;
    case 0x8074160u: goto L_8074160;
    case 0x8074162u: goto L_8074162;
    case 0x8074164u: goto L_8074164;
    case 0x8074166u: goto L_8074166;
    case 0x8074168u: goto L_8074168;
    case 0x807416Au: goto L_807416A;
    case 0x807416Cu: goto L_807416C;
    case 0x807416Eu: goto L_807416E;
    case 0x8074170u: goto L_8074170;
    case 0x8074172u: goto L_8074172;
    case 0x8074174u: goto L_8074174;
    case 0x8074176u: goto L_8074176;
    case 0x8074178u: goto L_8074178;
    case 0x807417Au: goto L_807417A;
    case 0x807417Cu: goto L_807417C;
    case 0x807417Eu: goto L_807417E;
    case 0x8074180u: goto L_8074180;
    case 0x8074182u: goto L_8074182;
    case 0x8074184u: goto L_8074184;
    case 0x8074186u: goto L_8074186;
    case 0x8074188u: goto L_8074188;
    case 0x807418Au: goto L_807418A;
    case 0x807418Cu: goto L_807418C;
    case 0x807418Eu: goto L_807418E;
    case 0x8074190u: goto L_8074190;
    case 0x8074192u: goto L_8074192;
    case 0x8074194u: goto L_8074194;
    case 0x8074196u: goto L_8074196;
    case 0x8074198u: goto L_8074198;
    case 0x807419Au: goto L_807419A;
    default: goto bad;
    }
L_807415C: cyc -= 2; r0 = 0x30010A0u;
L_807415E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8074160: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8074162: cyc -= 2; r0 &= r1; NZ(r0);
L_8074164: cyc -= 2; CMP(r0, 0x0u);
L_8074166: cyc -= 2; if (!fz) goto L_807416E;
L_8074168: cyc -= 2; r0 = 0x161u;
L_807416A: cyc -= 2; r14 = 0x80A216Eu;
L_807416C: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x807416Fu; pc = t & ~1u; goto out; }
L_807416E: cyc -= 2; r2 = 0x3003F80u;
L_8074170: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8074172: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8074174: cyc -= 2; r0 = ldr16(r1 + 0);
L_8074176: cyc -= 2; SUBS(r0, r0, 0xF0u);
L_8074178: cyc -= 2; w16(r1 + 0, r0);
L_807417A: cyc -= 2; ADDS(r1, r1, 0x28u);
L_807417C: cyc -= 2; r0 = 0x1Bu; NZ(r0);
L_807417E: cyc -= 2; w8(r1 + 0, r0);
L_8074180: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8074182: cyc -= 2; ADDS(r0, r0, 0x37u);
L_8074184: cyc -= 2; r0 = rd8(r0 + 0);
L_8074186: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_8074188: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807418A: cyc -= 2; CMP(r0, 0xEFu);
L_807418C: cyc -= 2; if (fc && !fz) { pc = 0x80741A8u; goto out; }
L_807418E: cyc -= 2; SUBS(r1, r1, 0x69u);
L_8074190: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_8074192: cyc -= 2; ADDS(r0, r0, 0x4u);
L_8074194: cyc -= 2; r2 = rd8(r1 + 0);
L_8074196: cyc -= 2; ADDS(r0, r0, r2);
L_8074198: cyc -= 2; w8(r1 + 0, r0);
L_807419A: cyc -= 2; { pc = 0x80741CEu; goto out; }
    pc = 0x807419Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5988(void)
{
    REGS();
    switch (pc) {
    case 0x80741A8u: goto L_80741A8;
    case 0x80741AAu: goto L_80741AA;
    case 0x80741ACu: goto L_80741AC;
    case 0x80741AEu: goto L_80741AE;
    case 0x80741B0u: goto L_80741B0;
    case 0x80741B2u: goto L_80741B2;
    case 0x80741B4u: goto L_80741B4;
    case 0x80741B6u: goto L_80741B6;
    case 0x80741B8u: goto L_80741B8;
    case 0x80741BAu: goto L_80741BA;
    case 0x80741BCu: goto L_80741BC;
    case 0x80741BEu: goto L_80741BE;
    case 0x80741C0u: goto L_80741C0;
    case 0x80741C2u: goto L_80741C2;
    case 0x80741C4u: goto L_80741C4;
    case 0x80741C6u: goto L_80741C6;
    case 0x80741C8u: goto L_80741C8;
    case 0x80741CAu: goto L_80741CA;
    case 0x80741CCu: goto L_80741CC;
    case 0x80741CEu: goto L_80741CE;
    default: goto bad;
    }
L_80741A8: cyc -= 2; r2 = 0x3003F80u;
L_80741AA: cyc -= 2; r0 = ldr32(r2 + 48);
L_80741AC: cyc -= 2; r1 = 0xFFFBFFFFu;
L_80741AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80741B0: cyc -= 2; w32(r2 + 48, r0);
L_80741B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80741B4: cyc -= 2; r1 = 0x52u; NZ(r1);
L_80741B6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80741B8: cyc -= 2; r14 = 0x80A21BCu;
L_80741BA: cyc -= 2; { u32 t = r14 + 12; r14 = 0x80741BDu; pc = t & ~1u; goto out; }
L_80741BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80741BE: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80741C0: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80741C2: cyc -= 2; w8(r1 + 0, r0);
L_80741C4: cyc -= 2; SUBS(r0, r0, 0x24u);
L_80741C6: cyc -= 2; r14 = 0x80521CAu;
L_80741C8: cyc -= 2; { u32 t = r14 + 242; r14 = 0x80741CBu; pc = t & ~1u; goto out; }
L_80741CA: cyc -= 2; r14 = 0x80781CEu;
L_80741CC: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x80741CFu; pc = t & ~1u; goto out; }
L_80741CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80741D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5989(void)
{
    REGS();
    switch (pc) {
    case 0x80741D8u: goto L_80741D8;
    case 0x80741DAu: goto L_80741DA;
    case 0x80741DCu: goto L_80741DC;
    case 0x80741DEu: goto L_80741DE;
    case 0x80741E0u: goto L_80741E0;
    case 0x80741E2u: goto L_80741E2;
    case 0x80741E4u: goto L_80741E4;
    case 0x80741E6u: goto L_80741E6;
    case 0x80741E8u: goto L_80741E8;
    case 0x80741EAu: goto L_80741EA;
    case 0x80741ECu: goto L_80741EC;
    case 0x80741EEu: goto L_80741EE;
    case 0x80741F0u: goto L_80741F0;
    case 0x80741F2u: goto L_80741F2;
    case 0x80741F4u: goto L_80741F4;
    case 0x80741F6u: goto L_80741F6;
    case 0x80741F8u: goto L_80741F8;
    default: goto bad;
    }
L_80741D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80741DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80741DC: cyc -= 2; r14 = 0x80731E0u;
L_80741DE: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x80741E1u; pc = t & ~1u; goto out; }
L_80741E0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80741E2: cyc -= 2; CMP(r2, 0x0u);
L_80741E4: cyc -= 2; if (!fz) { pc = 0x8074240u; goto out; }
L_80741E6: cyc -= 2; r1 = 0x3003F80u;
L_80741E8: cyc -= 2; r0 = rd8(r1 + 20);
L_80741EA: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80741EC: cyc -= 2; CMP(r0, 0x0u);
L_80741EE: cyc -= 2; if (!fz) { pc = 0x8074200u; goto out; }
L_80741F0: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80741F2: cyc -= 2; r0 = rd8(r1 + 0);
L_80741F4: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80741F6: cyc -= 2; w8(r1 + 0, r0);
L_80741F8: cyc -= 2; { pc = 0x8074222u; goto out; }
    pc = 0x80741FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5990(void)
{
    REGS();
    switch (pc) {
    case 0x8074200u: goto L_8074200;
    case 0x8074202u: goto L_8074202;
    case 0x8074204u: goto L_8074204;
    case 0x8074206u: goto L_8074206;
    case 0x8074208u: goto L_8074208;
    case 0x807420Au: goto L_807420A;
    case 0x807420Cu: goto L_807420C;
    case 0x807420Eu: goto L_807420E;
    case 0x8074210u: goto L_8074210;
    case 0x8074212u: goto L_8074212;
    case 0x8074214u: goto L_8074214;
    case 0x8074216u: goto L_8074216;
    case 0x8074218u: goto L_8074218;
    case 0x807421Au: goto L_807421A;
    case 0x807421Cu: goto L_807421C;
    case 0x807421Eu: goto L_807421E;
    case 0x8074220u: goto L_8074220;
    case 0x8074222u: goto L_8074222;
    case 0x8074224u: goto L_8074224;
    case 0x8074226u: goto L_8074226;
    case 0x8074228u: goto L_8074228;
    case 0x807422Au: goto L_807422A;
    case 0x807422Cu: goto L_807422C;
    case 0x807422Eu: goto L_807422E;
    case 0x8074230u: goto L_8074230;
    case 0x8074232u: goto L_8074232;
    case 0x8074234u: goto L_8074234;
    case 0x8074236u: goto L_8074236;
    case 0x8074238u: goto L_8074238;
    case 0x807423Au: goto L_807423A;
    case 0x807423Cu: goto L_807423C;
    case 0x807423Eu: goto L_807423E;
    case 0x8074240u: goto L_8074240;
    default: goto bad;
    }
L_8074200: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8074202: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8074204: cyc -= 2; w8(r0 + 0, r2);
L_8074206: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8074208: cyc -= 2; ADDS(r2, r2, 0x29u);
L_807420A: cyc -= 2; r1 = rd8(r2 + 0);
L_807420C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807420E: cyc -= 2; SUBS(r0, 0u, r0);
L_8074210: cyc -= 2; r0 &= r1; NZ(r0);
L_8074212: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8074214: cyc -= 2; r0 |= r1; NZ(r0);
L_8074216: cyc -= 2; w8(r2 + 0, r0);
L_8074218: cyc -= 2; ADDS(r2, r2, 0x13u);
L_807421A: cyc -= 2; r1 = rd8(r2 + 0);
L_807421C: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_807421E: cyc -= 2; r0 &= r1; NZ(r0);
L_8074220: cyc -= 2; w8(r2 + 0, r0);
L_8074222: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8074224: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8074226: cyc -= 2; r1 = rd8(r0 + 0);
L_8074228: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807422A: cyc -= 2; r0 &= r1; NZ(r0);
L_807422C: cyc -= 2; CMP(r0, 0x0u);
L_807422E: cyc -= 2; if (!fz) goto L_807423A;
L_8074230: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074232: cyc -= 2; r14 = 0x8079236u;
L_8074234: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x8074237u; pc = t & ~1u; goto out; }
L_8074236: cyc -= 2; CMP(r0, 0x0u);
L_8074238: cyc -= 2; if (fz) goto L_8074240;
L_807423A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807423C: cyc -= 2; r14 = 0x8074240u;
L_807423E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8074241u; pc = t & ~1u; goto out; }
L_8074240: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074242u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5991(void)
{
    REGS();
    switch (pc) {
    case 0x8074244u: goto L_8074244;
    case 0x8074246u: goto L_8074246;
    case 0x8074248u: goto L_8074248;
    case 0x807424Au: goto L_807424A;
    case 0x807424Cu: goto L_807424C;
    case 0x807424Eu: goto L_807424E;
    case 0x8074250u: goto L_8074250;
    case 0x8074252u: goto L_8074252;
    case 0x8074254u: goto L_8074254;
    case 0x8074256u: goto L_8074256;
    case 0x8074258u: goto L_8074258;
    case 0x807425Au: goto L_807425A;
    case 0x807425Cu: goto L_807425C;
    case 0x807425Eu: goto L_807425E;
    case 0x8074260u: goto L_8074260;
    case 0x8074262u: goto L_8074262;
    case 0x8074264u: goto L_8074264;
    case 0x8074266u: goto L_8074266;
    case 0x8074268u: goto L_8074268;
    case 0x807426Au: goto L_807426A;
    case 0x807426Cu: goto L_807426C;
    case 0x807426Eu: goto L_807426E;
    case 0x8074270u: goto L_8074270;
    case 0x8074272u: goto L_8074272;
    default: goto bad;
    }
L_8074244: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8074246: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8074248: cyc -= 2; r14 = 0x807724Cu;
L_807424A: cyc -= 2; { u32 t = r14 + 716; r14 = 0x807424Du; pc = t & ~1u; goto out; }
L_807424C: cyc -= 2; r0 = 0x46u; NZ(r0);
L_807424E: cyc -= 2; r14 = 0x807C252u;
L_8074250: cyc -= 2; { u32 t = r14 + 598; r14 = 0x8074253u; pc = t & ~1u; goto out; }
L_8074252: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8074254: cyc -= 2; CMP(r3, 0x1u);
L_8074256: cyc -= 2; if (!fz) { pc = 0x80742F4u; goto out; }
L_8074258: cyc -= 2; r1 = 0x3003F80u;
L_807425A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_807425C: cyc -= 2; ADDS(r2, r2, 0x26u);
L_807425E: cyc -= 2; r0 = rd8(r2 + 0);
L_8074260: cyc -= 2; CMP(r0, 0x0u);
L_8074262: cyc -= 2; if (!fz) { pc = 0x80742A8u; goto out; }
L_8074264: cyc -= 2; r0 = ldr32(r1 + 48);
L_8074266: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8074268: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_807426A: cyc -= 2; r0 &= r1; NZ(r0);
L_807426C: cyc -= 2; CMP(r0, 0x0u);
L_807426E: cyc -= 2; if (fz) { pc = 0x8074278u; goto out; }
L_8074270: cyc -= 2; w8(r2 + 0, r3);
L_8074272: cyc -= 2; { pc = 0x807427Cu; goto out; }
    pc = 0x8074274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5992(void)
{
    REGS();
    switch (pc) {
    case 0x8074278u: goto L_8074278;
    case 0x807427Au: goto L_807427A;
    case 0x807427Cu: goto L_807427C;
    case 0x807427Eu: goto L_807427E;
    case 0x8074280u: goto L_8074280;
    case 0x8074282u: goto L_8074282;
    case 0x8074284u: goto L_8074284;
    case 0x8074286u: goto L_8074286;
    case 0x8074288u: goto L_8074288;
    case 0x807428Au: goto L_807428A;
    case 0x807428Cu: goto L_807428C;
    case 0x807428Eu: goto L_807428E;
    case 0x8074290u: goto L_8074290;
    case 0x8074292u: goto L_8074292;
    case 0x8074294u: goto L_8074294;
    case 0x8074296u: goto L_8074296;
    case 0x8074298u: goto L_8074298;
    case 0x807429Au: goto L_807429A;
    case 0x807429Cu: goto L_807429C;
    case 0x807429Eu: goto L_807429E;
    case 0x80742A0u: goto L_80742A0;
    case 0x80742A2u: goto L_80742A2;
    case 0x80742A4u: goto L_80742A4;
    case 0x80742A6u: goto L_80742A6;
    case 0x80742A8u: goto L_80742A8;
    case 0x80742AAu: goto L_80742AA;
    case 0x80742ACu: goto L_80742AC;
    case 0x80742AEu: goto L_80742AE;
    case 0x80742B0u: goto L_80742B0;
    case 0x80742B2u: goto L_80742B2;
    case 0x80742B4u: goto L_80742B4;
    case 0x80742B6u: goto L_80742B6;
    case 0x80742B8u: goto L_80742B8;
    case 0x80742BAu: goto L_80742BA;
    case 0x80742BCu: goto L_80742BC;
    case 0x80742BEu: goto L_80742BE;
    case 0x80742C0u: goto L_80742C0;
    case 0x80742C2u: goto L_80742C2;
    case 0x80742C4u: goto L_80742C4;
    case 0x80742C6u: goto L_80742C6;
    case 0x80742C8u: goto L_80742C8;
    case 0x80742CAu: goto L_80742CA;
    case 0x80742CCu: goto L_80742CC;
    case 0x80742CEu: goto L_80742CE;
    case 0x80742D0u: goto L_80742D0;
    case 0x80742D2u: goto L_80742D2;
    case 0x80742D4u: goto L_80742D4;
    case 0x80742D6u: goto L_80742D6;
    case 0x80742D8u: goto L_80742D8;
    case 0x80742DAu: goto L_80742DA;
    case 0x80742DCu: goto L_80742DC;
    case 0x80742DEu: goto L_80742DE;
    case 0x80742E0u: goto L_80742E0;
    case 0x80742E2u: goto L_80742E2;
    case 0x80742E4u: goto L_80742E4;
    default: goto bad;
    }
L_8074278: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807427A: cyc -= 2; w8(r2 + 0, r0);
L_807427C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807427E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8074280: cyc -= 2; w16(r6 + 36, r0);
L_8074282: cyc -= 2; r0 = 0x3003F80u;
L_8074284: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8074286: cyc -= 2; ADDS(r2, r2, 0x89u);
L_8074288: cyc -= 2; w8(r2 + 0, r1);
L_807428A: cyc -= 2; r0 = ldr32(r0 + 48);
L_807428C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807428E: cyc -= 2; r0 &= r1; NZ(r0);
L_8074290: cyc -= 2; CMP(r0, 0x0u);
L_8074292: cyc -= 2; if (!fz) goto L_807429E;
L_8074294: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8074296: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8074298: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807429A: cyc -= 2; r14 = 0x80A129Eu;
L_807429C: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x807429Fu; pc = t & ~1u; goto out; }
L_807429E: cyc -= 2; r0 = 0x1A5u;
L_80742A0: cyc -= 2; r14 = 0x80A22A4u;
L_80742A2: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x80742A5u; pc = t & ~1u; goto out; }
L_80742A4: cyc -= 2; r14 = 0x80772A8u;
L_80742A6: cyc -= 2; { u32 t = r14 + 688; r14 = 0x80742A9u; pc = t & ~1u; goto out; }
L_80742A8: cyc -= 2; r5 = 0x3003F80u;
L_80742AA: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80742AC: cyc -= 2; ADDS(r4, r4, 0x26u);
L_80742AE: cyc -= 2; r1 = rd8(r4 + 0);
L_80742B0: cyc -= 2; r7 = 0xFu; NZ(r7);
L_80742B2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80742B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80742B6: cyc -= 2; CMP(r0, 0x1u);
L_80742B8: cyc -= 2; if (fz) goto L_80742C6;
L_80742BA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80742BC: cyc -= 2; r14 = 0x80782C0u;
L_80742BE: cyc -= 2; { u32 t = r14 + 3760; r14 = 0x80742C1u; pc = t & ~1u; goto out; }
L_80742C0: cyc -= 2; r0 = rd8(r4 + 0);
L_80742C2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80742C4: cyc -= 2; w8(r4 + 0, r0);
L_80742C6: cyc -= 2; r0 = ldr32(r5 + 48);
L_80742C8: cyc -= 2; r1 = 0xFFFFF3FFu;
L_80742CA: cyc -= 2; r0 &= r1; NZ(r0);
L_80742CC: cyc -= 2; w32(r5 + 48, r0);
L_80742CE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80742D0: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80742D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80742D4: cyc -= 2; CMP(r0, 0x0u);
L_80742D6: cyc -= 2; if (fz) { pc = 0x80742FAu; goto out; }
L_80742D8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80742DA: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80742DC: cyc -= 2; r0 = ldr16(r1 + 0);
L_80742DE: cyc -= 2; CMP(r0, 0xEu);
L_80742E0: cyc -= 2; if (fc && !fz) { pc = 0x80742FAu; goto out; }
L_80742E2: cyc -= 2; w16(r1 + 0, r7);
L_80742E4: cyc -= 2; { pc = 0x80742FAu; goto out; }
    pc = 0x80742E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5993(void)
{
    REGS();
    switch (pc) {
    case 0x80742F4u: goto L_80742F4;
    case 0x80742F6u: goto L_80742F6;
    case 0x80742F8u: goto L_80742F8;
    case 0x80742FAu: goto L_80742FA;
    default: goto bad;
    }
L_80742F4: cyc -= 2; r1 = 0x3003F80u;
L_80742F6: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80742F8: cyc -= 2; w8(r1 + 12, r0);
L_80742FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80742FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5994(void)
{
    REGS();
    switch (pc) {
    case 0x8074300u: goto L_8074300;
    case 0x8074302u: goto L_8074302;
    case 0x8074304u: goto L_8074304;
    case 0x8074306u: goto L_8074306;
    case 0x8074308u: goto L_8074308;
    case 0x807430Au: goto L_807430A;
    default: goto bad;
    }
L_8074300: cyc -= 2; r1 = 0x3003F80u;
L_8074302: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8074304: cyc -= 2; r0 = rd8(r1 + 0);
L_8074306: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8074308: cyc -= 2; w8(r1 + 0, r0);
L_807430A: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807430Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5995(void)
{
    REGS();
    switch (pc) {
    case 0x8074310u: goto L_8074310;
    case 0x8074312u: goto L_8074312;
    case 0x8074314u: goto L_8074314;
    case 0x8074316u: goto L_8074316;
    case 0x8074318u: goto L_8074318;
    case 0x807431Au: goto L_807431A;
    case 0x807431Cu: goto L_807431C;
    case 0x807431Eu: goto L_807431E;
    case 0x8074320u: goto L_8074320;
    case 0x8074322u: goto L_8074322;
    case 0x8074324u: goto L_8074324;
    case 0x8074326u: goto L_8074326;
    case 0x8074328u: goto L_8074328;
    case 0x807432Au: goto L_807432A;
    case 0x807432Cu: goto L_807432C;
    case 0x807432Eu: goto L_807432E;
    case 0x8074330u: goto L_8074330;
    case 0x8074332u: goto L_8074332;
    case 0x8074334u: goto L_8074334;
    case 0x8074336u: goto L_8074336;
    case 0x8074338u: goto L_8074338;
    case 0x807433Au: goto L_807433A;
    case 0x807433Cu: goto L_807433C;
    case 0x807433Eu: goto L_807433E;
    case 0x8074340u: goto L_8074340;
    case 0x8074342u: goto L_8074342;
    case 0x8074344u: goto L_8074344;
    case 0x8074346u: goto L_8074346;
    case 0x8074348u: goto L_8074348;
    case 0x807434Au: goto L_807434A;
    case 0x807434Cu: goto L_807434C;
    default: goto bad;
    }
L_8074310: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074312: cyc -= 2; r14 = 0x8073316u;
L_8074314: cyc -= 2; { u32 t = r14 + 2282; r14 = 0x8074317u; pc = t & ~1u; goto out; }
L_8074316: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074318: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807431A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807431C: cyc -= 2; r14 = 0x8073320u;
L_807431E: cyc -= 2; { u32 t = r14 + 2272; r14 = 0x8074321u; pc = t & ~1u; goto out; }
L_8074320: cyc -= 2; CMP(r0, 0x0u);
L_8074322: cyc -= 2; if (!fz) goto L_807434C;
L_8074324: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074326: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8074328: cyc -= 2; r0 = rd8(r0 + 0);
L_807432A: cyc -= 2; CMP(r0, 0x1u);
L_807432C: cyc -= 2; if (fz) goto L_8074346;
L_807432E: cyc -= 2; r0 = ldr16(r4 + 50);
L_8074330: cyc -= 2; ADDS(r0, r0, 0xCu);
L_8074332: cyc -= 2; w16(r4 + 50, r0);
L_8074334: cyc -= 2; r0 = 0x3003F80u;
L_8074336: cyc -= 2; r0 = ldr32(r0 + 48);
L_8074338: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807433A: cyc -= 2; r0 &= r1; NZ(r0);
L_807433C: cyc -= 2; CMP(r0, 0x0u);
L_807433E: cyc -= 2; if (!fz) goto L_8074346;
L_8074340: cyc -= 2; r0 = ldr16(r4 + 54);
L_8074342: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8074344: cyc -= 2; w16(r4 + 54, r0);
L_8074346: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074348: cyc -= 2; r14 = 0x807A34Cu;
L_807434A: cyc -= 2; { u32 t = r14 + 412; r14 = 0x807434Du; pc = t & ~1u; goto out; }
L_807434C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807434Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5996(void)
{
    REGS();
    switch (pc) {
    case 0x8074354u: goto L_8074354;
    case 0x8074356u: goto L_8074356;
    case 0x8074358u: goto L_8074358;
    case 0x807435Au: goto L_807435A;
    case 0x807435Cu: goto L_807435C;
    case 0x807435Eu: goto L_807435E;
    case 0x8074360u: goto L_8074360;
    case 0x8074362u: goto L_8074362;
    case 0x8074364u: goto L_8074364;
    case 0x8074366u: goto L_8074366;
    case 0x8074368u: goto L_8074368;
    case 0x807436Au: goto L_807436A;
    case 0x807436Cu: goto L_807436C;
    case 0x807436Eu: goto L_807436E;
    case 0x8074370u: goto L_8074370;
    default: goto bad;
    }
L_8074354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8074356: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074358: cyc -= 2; r14 = 0x807335Cu;
L_807435A: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x807435Du; pc = t & ~1u; goto out; }
L_807435C: cyc -= 2; CMP(r0, 0x0u);
L_807435E: cyc -= 2; if (!fz) goto L_8074370;
L_8074360: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074362: cyc -= 2; r14 = 0x8079366u;
L_8074364: cyc -= 2; { u32 t = r14 + 758; r14 = 0x8074367u; pc = t & ~1u; goto out; }
L_8074366: cyc -= 2; CMP(r0, 0x0u);
L_8074368: cyc -= 2; if (fz) goto L_8074370;
L_807436A: cyc -= 2; r1 = 0x3003F80u;
L_807436C: cyc -= 2; r0 = 0x11u; NZ(r0);
L_807436E: cyc -= 2; w8(r1 + 12, r0);
L_8074370: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5997(void)
{
    REGS();
    switch (pc) {
    case 0x8074378u: goto L_8074378;
    case 0x807437Au: goto L_807437A;
    case 0x807437Cu: goto L_807437C;
    case 0x807437Eu: goto L_807437E;
    case 0x8074380u: goto L_8074380;
    case 0x8074382u: goto L_8074382;
    case 0x8074384u: goto L_8074384;
    case 0x8074386u: goto L_8074386;
    case 0x8074388u: goto L_8074388;
    case 0x807438Au: goto L_807438A;
    case 0x807438Cu: goto L_807438C;
    case 0x807438Eu: goto L_807438E;
    case 0x8074390u: goto L_8074390;
    case 0x8074392u: goto L_8074392;
    case 0x8074394u: goto L_8074394;
    case 0x8074396u: goto L_8074396;
    case 0x8074398u: goto L_8074398;
    case 0x807439Au: goto L_807439A;
    case 0x807439Cu: goto L_807439C;
    case 0x807439Eu: goto L_807439E;
    case 0x80743A0u: goto L_80743A0;
    case 0x80743A2u: goto L_80743A2;
    default: goto bad;
    }
L_8074378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807437A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807437C: cyc -= 2; r0 = 0x44u; NZ(r0);
L_807437E: cyc -= 2; r14 = 0x807C382u;
L_8074380: cyc -= 2; { u32 t = r14 + 294; r14 = 0x8074383u; pc = t & ~1u; goto out; }
L_8074382: cyc -= 2; CMP(r0, 0x1u);
L_8074384: cyc -= 2; if (!fz) goto L_807438E;
L_8074386: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074388: cyc -= 2; r14 = 0x807438Cu;
L_807438A: cyc -= 2; { u32 t = r14 + 28; r14 = 0x807438Du; pc = t & ~1u; goto out; }
L_807438C: cyc -= 2; goto L_80743A2;
L_807438E: cyc -= 2; r1 = ldr16(r4 + 50);
L_8074390: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8074392: cyc -= 2; SUBS(r0, 0u, r0);
L_8074394: cyc -= 2; r0 &= r1; NZ(r0);
L_8074396: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8074398: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807439A: cyc -= 2; r0 |= r1; NZ(r0);
L_807439C: cyc -= 2; w16(r4 + 50, r0);
L_807439E: cyc -= 2; r0 = 0x3003F80u;
L_80743A0: cyc -= 2; w8(r0 + 18, r2);
L_80743A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80743A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5998(void)
{
    REGS();
    switch (pc) {
    case 0x80743A8u: goto L_80743A8;
    case 0x80743AAu: goto L_80743AA;
    case 0x80743ACu: goto L_80743AC;
    case 0x80743AEu: goto L_80743AE;
    case 0x80743B0u: goto L_80743B0;
    case 0x80743B2u: goto L_80743B2;
    case 0x80743B4u: goto L_80743B4;
    case 0x80743B6u: goto L_80743B6;
    case 0x80743B8u: goto L_80743B8;
    case 0x80743BAu: goto L_80743BA;
    case 0x80743BCu: goto L_80743BC;
    case 0x80743BEu: goto L_80743BE;
    case 0x80743C0u: goto L_80743C0;
    case 0x80743C2u: goto L_80743C2;
    case 0x80743C4u: goto L_80743C4;
    case 0x80743C6u: goto L_80743C6;
    case 0x80743C8u: goto L_80743C8;
    case 0x80743CAu: goto L_80743CA;
    case 0x80743CCu: goto L_80743CC;
    case 0x80743CEu: goto L_80743CE;
    case 0x80743D0u: goto L_80743D0;
    case 0x80743D2u: goto L_80743D2;
    case 0x80743D4u: goto L_80743D4;
    case 0x80743D6u: goto L_80743D6;
    case 0x80743D8u: goto L_80743D8;
    case 0x80743DAu: goto L_80743DA;
    case 0x80743DCu: goto L_80743DC;
    case 0x80743DEu: goto L_80743DE;
    default: goto bad;
    }
L_80743A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80743AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80743AC: cyc -= 2; r14 = 0x80733B0u;
L_80743AE: cyc -= 2; { u32 t = r14 + 2128; r14 = 0x80743B1u; pc = t & ~1u; goto out; }
L_80743B0: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80743B2: cyc -= 2; CMP(r3, 0x0u);
L_80743B4: cyc -= 2; if (!fz) goto L_80743DE;
L_80743B6: cyc -= 2; r0 = 0x3003F80u;
L_80743B8: cyc -= 2; w8(r0 + 2, r3);
L_80743BA: cyc -= 2; r2 = rd8(r4 + 25);
L_80743BC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80743BE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80743C0: cyc -= 2; r0 &= r2; NZ(r0);
L_80743C2: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80743C4: cyc -= 2; r0 |= r2; NZ(r0);
L_80743C6: cyc -= 2; w8(r4 + 25, r0);
L_80743C8: cyc -= 2; r0 = rd8(r4 + 27);
L_80743CA: cyc -= 2; r1 &= r0; NZ(r1);
L_80743CC: cyc -= 2; r1 |= r2; NZ(r1);
L_80743CE: cyc -= 2; w8(r4 + 27, r1);
L_80743D0: cyc -= 2; w8(r4 + 20, r3);
L_80743D2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80743D4: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80743D6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80743D8: cyc -= 2; w8(r1 + 0, r0);
L_80743DA: cyc -= 2; r14 = 0x80773DEu;
L_80743DC: cyc -= 2; { u32 t = r14 + 378; r14 = 0x80743DFu; pc = t & ~1u; goto out; }
L_80743DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80743E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_5999(void)
{
    REGS();
    switch (pc) {
    case 0x80743E4u: goto L_80743E4;
    case 0x80743E6u: goto L_80743E6;
    case 0x80743E8u: goto L_80743E8;
    case 0x80743EAu: goto L_80743EA;
    case 0x80743ECu: goto L_80743EC;
    case 0x80743EEu: goto L_80743EE;
    case 0x80743F0u: goto L_80743F0;
    case 0x80743F2u: goto L_80743F2;
    case 0x80743F4u: goto L_80743F4;
    case 0x80743F6u: goto L_80743F6;
    case 0x80743F8u: goto L_80743F8;
    case 0x80743FAu: goto L_80743FA;
    case 0x80743FCu: goto L_80743FC;
    case 0x80743FEu: goto L_80743FE;
    case 0x8074400u: goto L_8074400;
    case 0x8074402u: goto L_8074402;
    case 0x8074404u: goto L_8074404;
    case 0x8074406u: goto L_8074406;
    case 0x8074408u: goto L_8074408;
    case 0x807440Au: goto L_807440A;
    default: goto bad;
    }
L_80743E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80743E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80743E8: cyc -= 2; r0 = 0x44u; NZ(r0);
L_80743EA: cyc -= 2; r14 = 0x807C3EEu;
L_80743EC: cyc -= 2; { u32 t = r14 + 186; r14 = 0x80743EFu; pc = t & ~1u; goto out; }
L_80743EE: cyc -= 2; CMP(r0, 0x1u);
L_80743F0: cyc -= 2; if (!fz) goto L_80743FA;
L_80743F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80743F4: cyc -= 2; r14 = 0x80743F8u;
L_80743F6: cyc -= 2; { u32 t = r14 + 24; r14 = 0x80743F9u; pc = t & ~1u; goto out; }
L_80743F8: cyc -= 2; goto L_807440A;
L_80743FA: cyc -= 2; r1 = ldr16(r4 + 50);
L_80743FC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80743FE: cyc -= 2; SUBS(r0, 0u, r0);
L_8074400: cyc -= 2; r0 &= r1; NZ(r0);
L_8074402: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8074404: cyc -= 2; w16(r4 + 50, r0);
L_8074406: cyc -= 2; r0 = 0x3003F80u;
L_8074408: cyc -= 2; w8(r0 + 18, r1);
L_807440A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807440Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6000(void)
{
    REGS();
    switch (pc) {
    case 0x8074410u: goto L_8074410;
    case 0x8074412u: goto L_8074412;
    case 0x8074414u: goto L_8074414;
    case 0x8074416u: goto L_8074416;
    case 0x8074418u: goto L_8074418;
    case 0x807441Au: goto L_807441A;
    case 0x807441Cu: goto L_807441C;
    case 0x807441Eu: goto L_807441E;
    case 0x8074420u: goto L_8074420;
    case 0x8074422u: goto L_8074422;
    case 0x8074424u: goto L_8074424;
    case 0x8074426u: goto L_8074426;
    case 0x8074428u: goto L_8074428;
    case 0x807442Au: goto L_807442A;
    case 0x807442Cu: goto L_807442C;
    case 0x807442Eu: goto L_807442E;
    case 0x8074430u: goto L_8074430;
    case 0x8074432u: goto L_8074432;
    case 0x8074434u: goto L_8074434;
    case 0x8074436u: goto L_8074436;
    case 0x8074438u: goto L_8074438;
    case 0x807443Au: goto L_807443A;
    case 0x807443Cu: goto L_807443C;
    case 0x807443Eu: goto L_807443E;
    case 0x8074440u: goto L_8074440;
    case 0x8074442u: goto L_8074442;
    case 0x8074444u: goto L_8074444;
    case 0x8074446u: goto L_8074446;
    case 0x8074448u: goto L_8074448;
    case 0x807444Au: goto L_807444A;
    case 0x807444Cu: goto L_807444C;
    case 0x807444Eu: goto L_807444E;
    case 0x8074450u: goto L_8074450;
    case 0x8074452u: goto L_8074452;
    case 0x8074454u: goto L_8074454;
    case 0x8074456u: goto L_8074456;
    case 0x8074458u: goto L_8074458;
    case 0x807445Au: goto L_807445A;
    case 0x807445Cu: goto L_807445C;
    case 0x807445Eu: goto L_807445E;
    case 0x8074460u: goto L_8074460;
    case 0x8074462u: goto L_8074462;
    case 0x8074464u: goto L_8074464;
    default: goto bad;
    }
L_8074410: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8074412: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074414: cyc -= 2; r14 = 0x8073418u;
L_8074416: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8074419u; pc = t & ~1u; goto out; }
L_8074418: cyc -= 2; ADDS(r3, r0, 0x0u);
L_807441A: cyc -= 2; CMP(r3, 0x0u);
L_807441C: cyc -= 2; if (!fz) { pc = 0x807447Cu; goto out; }
L_807441E: cyc -= 2; r2 = rd8(r4 + 25);
L_8074420: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8074422: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074424: cyc -= 2; r0 &= r2; NZ(r0);
L_8074426: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8074428: cyc -= 2; r0 |= r2; NZ(r0);
L_807442A: cyc -= 2; w8(r4 + 25, r0);
L_807442C: cyc -= 2; r0 = rd8(r4 + 27);
L_807442E: cyc -= 2; r1 &= r0; NZ(r1);
L_8074430: cyc -= 2; r1 |= r2; NZ(r1);
L_8074432: cyc -= 2; w8(r4 + 27, r1);
L_8074434: cyc -= 2; w8(r4 + 20, r3);
L_8074436: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8074438: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807443A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807443C: cyc -= 2; w8(r1 + 0, r0);
L_807443E: cyc -= 2; r5 = 0x3003F80u;
L_8074440: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074442: cyc -= 2; ADDS(r0, r0, 0x26u);
L_8074444: cyc -= 2; w8(r0 + 0, r3);
L_8074446: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8074448: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_807444A: cyc -= 2; r1 = rd8(r2 + 0);
L_807444C: cyc -= 2; r0 = 0xFBu; NZ(r0);
L_807444E: cyc -= 2; r0 &= r1; NZ(r0);
L_8074450: cyc -= 2; w8(r2 + 0, r0);
L_8074452: cyc -= 2; r1 = ldr16(r4 + 50);
L_8074454: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8074456: cyc -= 2; r0 &= r1; NZ(r0);
L_8074458: cyc -= 2; CMP(r0, 0x7u);
L_807445A: cyc -= 2; if (!fz && fn == fv) { pc = 0x8074470u; goto out; }
L_807445C: cyc -= 2; r0 = 0x2D3u;
L_807445E: cyc -= 2; w16(r5 + 8, r0);
L_8074460: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8074462: cyc -= 2; w8(r4 + 21, r0);
L_8074464: cyc -= 2; { pc = 0x8074478u; goto out; }
    pc = 0x8074466u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6001(void)
{
    REGS();
    switch (pc) {
    case 0x8074470u: goto L_8074470;
    case 0x8074472u: goto L_8074472;
    case 0x8074474u: goto L_8074474;
    case 0x8074476u: goto L_8074476;
    case 0x8074478u: goto L_8074478;
    case 0x807447Au: goto L_807447A;
    case 0x807447Cu: goto L_807447C;
    default: goto bad;
    }
L_8074470: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8074472: cyc -= 2; r0 = 0x2D6u;
L_8074474: cyc -= 2; w16(r5 + 8, r0);
L_8074476: cyc -= 2; w8(r4 + 21, r1);
L_8074478: cyc -= 2; r14 = 0x807747Cu;
L_807447A: cyc -= 2; { u32 t = r14 + 220; r14 = 0x807447Du; pc = t & ~1u; goto out; }
L_807447C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807447Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6002(void)
{
    REGS();
    switch (pc) {
    case 0x8074484u: goto L_8074484;
    case 0x8074486u: goto L_8074486;
    case 0x8074488u: goto L_8074488;
    case 0x807448Au: goto L_807448A;
    case 0x807448Cu: goto L_807448C;
    case 0x807448Eu: goto L_807448E;
    case 0x8074490u: goto L_8074490;
    case 0x8074492u: goto L_8074492;
    case 0x8074494u: goto L_8074494;
    case 0x8074496u: goto L_8074496;
    case 0x8074498u: goto L_8074498;
    case 0x807449Au: goto L_807449A;
    case 0x807449Cu: goto L_807449C;
    case 0x807449Eu: goto L_807449E;
    case 0x80744A0u: goto L_80744A0;
    case 0x80744A2u: goto L_80744A2;
    case 0x80744A4u: goto L_80744A4;
    case 0x80744A6u: goto L_80744A6;
    case 0x80744A8u: goto L_80744A8;
    case 0x80744AAu: goto L_80744AA;
    case 0x80744ACu: goto L_80744AC;
    case 0x80744AEu: goto L_80744AE;
    case 0x80744B0u: goto L_80744B0;
    case 0x80744B2u: goto L_80744B2;
    case 0x80744B4u: goto L_80744B4;
    case 0x80744B6u: goto L_80744B6;
    case 0x80744B8u: goto L_80744B8;
    case 0x80744BAu: goto L_80744BA;
    case 0x80744BCu: goto L_80744BC;
    case 0x80744BEu: goto L_80744BE;
    case 0x80744C0u: goto L_80744C0;
    case 0x80744C2u: goto L_80744C2;
    case 0x80744C4u: goto L_80744C4;
    case 0x80744C6u: goto L_80744C6;
    case 0x80744C8u: goto L_80744C8;
    default: goto bad;
    }
L_8074484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8074486: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074488: cyc -= 2; r5 = 0x3003F80u;
L_807448A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807448C: cyc -= 2; ADDS(r0, r0, 0x26u);
L_807448E: cyc -= 2; r1 = rd8(r0 + 0);
L_8074490: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074492: cyc -= 2; r0 &= r1; NZ(r0);
L_8074494: cyc -= 2; CMP(r0, 0x0u);
L_8074496: cyc -= 2; if (fz) goto L_80744C2;
L_8074498: cyc -= 2; r0 = 0x3001160u;
L_807449A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807449C: cyc -= 2; r2 = 0x54u; NZ(r2);
L_807449E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80744A0: cyc -= 2; r14 = 0x80A14A4u;
L_80744A2: cyc -= 2; { u32 t = r14 + 3328; r14 = 0x80744A5u; pc = t & ~1u; goto out; }
L_80744A4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80744A6: cyc -= 2; CMP(r1, 0x0u);
L_80744A8: cyc -= 2; if (fz) goto L_80744C2;
L_80744AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80744AC: cyc -= 2; w8(r1 + 14, r0);
L_80744AE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80744B0: cyc -= 2; r14 = 0x80164B4u;
L_80744B2: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80744B5u; pc = t & ~1u; goto out; }
L_80744B4: cyc -= 2; r1 = ldr16(r5 + 34);
L_80744B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80744B8: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80744BA: cyc -= 2; r2 = rd8(r0 + 0);
L_80744BC: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80744BE: cyc -= 2; r14 = 0x7FFF4C2u;
L_80744C0: cyc -= 2; { u32 t = r14 + 3288; r14 = 0x80744C3u; pc = t & ~1u; goto out; }
L_80744C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80744C4: cyc -= 2; r14 = 0x80734C8u;
L_80744C6: cyc -= 2; { u32 t = r14 + 3344; r14 = 0x80744C9u; pc = t & ~1u; goto out; }
L_80744C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80744CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6003(void)
{
    REGS();
    switch (pc) {
    case 0x80744D4u: goto L_80744D4;
    default: goto bad;
    }
L_80744D4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80744D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6004(void)
{
    REGS();
    switch (pc) {
    case 0x80744D8u: goto L_80744D8;
    case 0x80744DAu: goto L_80744DA;
    case 0x80744DCu: goto L_80744DC;
    case 0x80744DEu: goto L_80744DE;
    case 0x80744E0u: goto L_80744E0;
    case 0x80744E2u: goto L_80744E2;
    case 0x80744E4u: goto L_80744E4;
    case 0x80744E6u: goto L_80744E6;
    case 0x80744E8u: goto L_80744E8;
    case 0x80744EAu: goto L_80744EA;
    case 0x80744ECu: goto L_80744EC;
    case 0x80744EEu: goto L_80744EE;
    case 0x80744F0u: goto L_80744F0;
    case 0x80744F2u: goto L_80744F2;
    case 0x80744F4u: goto L_80744F4;
    case 0x80744F6u: goto L_80744F6;
    case 0x80744F8u: goto L_80744F8;
    case 0x80744FAu: goto L_80744FA;
    case 0x80744FCu: goto L_80744FC;
    case 0x80744FEu: goto L_80744FE;
    case 0x8074500u: goto L_8074500;
    case 0x8074502u: goto L_8074502;
    case 0x8074504u: goto L_8074504;
    case 0x8074506u: goto L_8074506;
    case 0x8074508u: goto L_8074508;
    case 0x807450Au: goto L_807450A;
    case 0x807450Cu: goto L_807450C;
    case 0x807450Eu: goto L_807450E;
    case 0x8074510u: goto L_8074510;
    case 0x8074512u: goto L_8074512;
    case 0x8074514u: goto L_8074514;
    case 0x8074516u: goto L_8074516;
    case 0x8074518u: goto L_8074518;
    default: goto bad;
    }
L_80744D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80744DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80744DC: cyc -= 2; r14 = 0x80734E0u;
L_80744DE: cyc -= 2; { u32 t = r14 + 1824; r14 = 0x80744E1u; pc = t & ~1u; goto out; }
L_80744E0: cyc -= 2; CMP(r0, 0x0u);
L_80744E2: cyc -= 2; if (!fz) { pc = 0x807452Cu; goto out; }
L_80744E4: cyc -= 2; r2 = 0x3003F80u;
L_80744E6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80744E8: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80744EA: cyc -= 2; r1 = ldr16(r0 + 0);
L_80744EC: cyc -= 2; SUBS(r1, r1, 0x80u);
L_80744EE: cyc -= 2; w16(r0 + 0, r1);
L_80744F0: cyc -= 2; r0 = rd8(r2 + 17);
L_80744F2: cyc -= 2; CMP(r0, 0x1u);
L_80744F4: cyc -= 2; if (fz) goto L_8074506;
L_80744F6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80744F8: cyc -= 2; ADDS(r0, r0, 0x92u);
L_80744FA: cyc -= 2; r1 = ldr16(r0 + 0);
L_80744FC: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80744FE: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8074500: cyc -= 2; r0 &= r1; NZ(r0);
L_8074502: cyc -= 2; CMP(r0, 0x0u);
L_8074504: cyc -= 2; if (fz) { pc = 0x807452Cu; goto out; }
L_8074506: cyc -= 2; r0 = rd8(r2 + 18);
L_8074508: cyc -= 2; CMP(r0, 0x25u);
L_807450A: cyc -= 2; if (!fz) { pc = 0x8074520u; goto out; }
L_807450C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807450E: cyc -= 2; r1 = 0x21u; NZ(r1);
L_8074510: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8074512: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8074514: cyc -= 2; r14 = 0x80A1518u;
L_8074516: cyc -= 2; { u32 t = r14 + 3212; r14 = 0x8074519u; pc = t & ~1u; goto out; }
L_8074518: cyc -= 2; { pc = 0x807452Cu; goto out; }
    pc = 0x807451Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6005(void)
{
    REGS();
    switch (pc) {
    case 0x8074520u: goto L_8074520;
    case 0x8074522u: goto L_8074522;
    case 0x8074524u: goto L_8074524;
    case 0x8074526u: goto L_8074526;
    case 0x8074528u: goto L_8074528;
    case 0x807452Au: goto L_807452A;
    case 0x807452Cu: goto L_807452C;
    default: goto bad;
    }
L_8074520: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074522: cyc -= 2; r1 = 0x21u; NZ(r1);
L_8074524: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8074526: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8074528: cyc -= 2; r14 = 0x80A152Cu;
L_807452A: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x807452Du; pc = t & ~1u; goto out; }
L_807452C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807452Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6006(void)
{
    REGS();
    switch (pc) {
    case 0x8074530u: goto L_8074530;
    case 0x8074532u: goto L_8074532;
    case 0x8074534u: goto L_8074534;
    case 0x8074536u: goto L_8074536;
    case 0x8074538u: goto L_8074538;
    case 0x807453Au: goto L_807453A;
    case 0x807453Cu: goto L_807453C;
    case 0x807453Eu: goto L_807453E;
    default: goto bad;
    }
L_8074530: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074532: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8074534: cyc -= 2; r1 = 0x3003F80u;
L_8074536: cyc -= 2; r0 = rd8(r1 + 30);
L_8074538: cyc -= 2; CMP(r0, 0x0u);
L_807453A: cyc -= 2; if (!fz) { pc = 0x8074544u; goto out; }
L_807453C: cyc -= 2; r2 = rd8(r1 + 13);
L_807453E: cyc -= 2; { pc = 0x8074548u; goto out; }
    pc = 0x8074540u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6007(void)
{
    REGS();
    switch (pc) {
    case 0x8074544u: goto L_8074544;
    case 0x8074546u: goto L_8074546;
    case 0x8074548u: goto L_8074548;
    case 0x807454Au: goto L_807454A;
    case 0x807454Cu: goto L_807454C;
    case 0x807454Eu: goto L_807454E;
    case 0x8074550u: goto L_8074550;
    default: goto bad;
    }
L_8074544: cyc -= 2; r0 = rd8(r3 + 20);
L_8074546: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8074548: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807454A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807454C: cyc -= 2; r14 = 0x8073550u;
L_807454E: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x8074551u; pc = t & ~1u; goto out; }
L_8074550: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074552u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6008(void)
{
    REGS();
    switch (pc) {
    case 0x8074554u: goto L_8074554;
    case 0x8074556u: goto L_8074556;
    case 0x8074558u: goto L_8074558;
    case 0x807455Au: goto L_807455A;
    case 0x807455Cu: goto L_807455C;
    case 0x807455Eu: goto L_807455E;
    case 0x8074560u: goto L_8074560;
    case 0x8074562u: goto L_8074562;
    case 0x8074564u: goto L_8074564;
    case 0x8074566u: goto L_8074566;
    case 0x8074568u: goto L_8074568;
    case 0x807456Au: goto L_807456A;
    case 0x807456Cu: goto L_807456C;
    case 0x807456Eu: goto L_807456E;
    case 0x8074570u: goto L_8074570;
    case 0x8074572u: goto L_8074572;
    case 0x8074574u: goto L_8074574;
    case 0x8074576u: goto L_8074576;
    case 0x8074578u: goto L_8074578;
    default: goto bad;
    }
L_8074554: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8074556: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8074558: cyc -= 2; r4 = 0x3003F80u;
L_807455A: cyc -= 2; r0 = rd8(r4 + 20);
L_807455C: cyc -= 2; CMP(r0, 0x0u);
L_807455E: cyc -= 2; if (!fz) { pc = 0x8074584u; goto out; }
L_8074560: cyc -= 2; r14 = 0x8073564u;
L_8074562: cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8074565u; pc = t & ~1u; goto out; }
L_8074564: cyc -= 2; CMP(r0, 0x0u);
L_8074566: cyc -= 2; if (!fz) { pc = 0x8074584u; goto out; }
L_8074568: cyc -= 2; r0 = ldr32(r4 + 48);
L_807456A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807456C: cyc -= 2; r0 &= r1; NZ(r0);
L_807456E: cyc -= 2; CMP(r0, 0x0u);
L_8074570: cyc -= 2; if (fz) { pc = 0x8074580u; goto out; }
L_8074572: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074574: cyc -= 2; r14 = 0x8073578u;
L_8074576: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8074579u; pc = t & ~1u; goto out; }
L_8074578: cyc -= 2; { pc = 0x8074584u; goto out; }
    pc = 0x807457Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6009(void)
{
    REGS();
    switch (pc) {
    case 0x8074580u: goto L_8074580;
    case 0x8074582u: goto L_8074582;
    case 0x8074584u: goto L_8074584;
    default: goto bad;
    }
L_8074580: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8074582: cyc -= 2; w8(r4 + 12, r0);
L_8074584: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074586u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6010(void)
{
    REGS();
    switch (pc) {
    case 0x8074588u: goto L_8074588;
    case 0x807458Au: goto L_807458A;
    case 0x807458Cu: goto L_807458C;
    case 0x807458Eu: goto L_807458E;
    case 0x8074590u: goto L_8074590;
    case 0x8074592u: goto L_8074592;
    case 0x8074594u: goto L_8074594;
    case 0x8074596u: goto L_8074596;
    case 0x8074598u: goto L_8074598;
    case 0x807459Au: goto L_807459A;
    case 0x807459Cu: goto L_807459C;
    case 0x807459Eu: goto L_807459E;
    case 0x80745A0u: goto L_80745A0;
    case 0x80745A2u: goto L_80745A2;
    case 0x80745A4u: goto L_80745A4;
    case 0x80745A6u: goto L_80745A6;
    case 0x80745A8u: goto L_80745A8;
    case 0x80745AAu: goto L_80745AA;
    default: goto bad;
    }
L_8074588: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807458A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807458C: cyc -= 2; r14 = 0x8073590u;
L_807458E: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8074591u; pc = t & ~1u; goto out; }
L_8074590: cyc -= 2; CMP(r0, 0x0u);
L_8074592: cyc -= 2; if (!fz) goto L_80745AA;
L_8074594: cyc -= 2; r0 = 0x3003F80u;
L_8074596: cyc -= 2; r1 = ldr32(r0 + 48);
L_8074598: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807459A: cyc -= 2; r1 &= r0; NZ(r1);
L_807459C: cyc -= 2; CMP(r1, 0x0u);
L_807459E: cyc -= 2; if (!fz) goto L_80745AA;
L_80745A0: cyc -= 2; w8(r4 + 20, r1);
L_80745A2: cyc -= 2; w8(r4 + 21, r1);
L_80745A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80745A6: cyc -= 2; r14 = 0x80745AAu;
L_80745A8: cyc -= 2; { u32 t = r14 + 138; r14 = 0x80745ABu; pc = t & ~1u; goto out; }
L_80745AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80745ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6011(void)
{
    REGS();
    switch (pc) {
    case 0x80745B0u: goto L_80745B0;
    case 0x80745B2u: goto L_80745B2;
    case 0x80745B4u: goto L_80745B4;
    case 0x80745B6u: goto L_80745B6;
    case 0x80745B8u: goto L_80745B8;
    case 0x80745BAu: goto L_80745BA;
    case 0x80745BCu: goto L_80745BC;
    case 0x80745BEu: goto L_80745BE;
    case 0x80745C0u: goto L_80745C0;
    case 0x80745C2u: goto L_80745C2;
    case 0x80745C4u: goto L_80745C4;
    case 0x80745C6u: goto L_80745C6;
    case 0x80745C8u: goto L_80745C8;
    case 0x80745CAu: goto L_80745CA;
    case 0x80745CCu: goto L_80745CC;
    case 0x80745CEu: goto L_80745CE;
    case 0x80745D0u: goto L_80745D0;
    case 0x80745D2u: goto L_80745D2;
    case 0x80745D4u: goto L_80745D4;
    case 0x80745D6u: goto L_80745D6;
    default: goto bad;
    }
L_80745B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80745B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80745B4: cyc -= 2; r14 = 0x80735B8u;
L_80745B6: cyc -= 2; { u32 t = r14 + 1608; r14 = 0x80745B9u; pc = t & ~1u; goto out; }
L_80745B8: cyc -= 2; CMP(r0, 0x0u);
L_80745BA: cyc -= 2; if (!fz) goto L_80745D6;
L_80745BC: cyc -= 2; r0 = 0x3003F80u;
L_80745BE: cyc -= 2; r0 = ldr32(r0 + 48);
L_80745C0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80745C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80745C4: cyc -= 2; CMP(r0, 0x0u);
L_80745C6: cyc -= 2; if (!fz) goto L_80745D6;
L_80745C8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80745CA: cyc -= 2; w8(r4 + 20, r0);
L_80745CC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80745CE: cyc -= 2; w8(r4 + 21, r0);
L_80745D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80745D2: cyc -= 2; r14 = 0x80745D6u;
L_80745D4: cyc -= 2; { u32 t = r14 + 94; r14 = 0x80745D7u; pc = t & ~1u; goto out; }
L_80745D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80745D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6012(void)
{
    REGS();
    switch (pc) {
    case 0x80745DCu: goto L_80745DC;
    case 0x80745DEu: goto L_80745DE;
    case 0x80745E0u: goto L_80745E0;
    case 0x80745E2u: goto L_80745E2;
    case 0x80745E4u: goto L_80745E4;
    case 0x80745E6u: goto L_80745E6;
    case 0x80745E8u: goto L_80745E8;
    case 0x80745EAu: goto L_80745EA;
    case 0x80745ECu: goto L_80745EC;
    case 0x80745EEu: goto L_80745EE;
    case 0x80745F0u: goto L_80745F0;
    case 0x80745F2u: goto L_80745F2;
    case 0x80745F4u: goto L_80745F4;
    case 0x80745F6u: goto L_80745F6;
    case 0x80745F8u: goto L_80745F8;
    case 0x80745FAu: goto L_80745FA;
    case 0x80745FCu: goto L_80745FC;
    case 0x80745FEu: goto L_80745FE;
    case 0x8074600u: goto L_8074600;
    case 0x8074602u: goto L_8074602;
    default: goto bad;
    }
L_80745DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80745DE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80745E0: cyc -= 2; r14 = 0x80735E4u;
L_80745E2: cyc -= 2; { u32 t = r14 + 1564; r14 = 0x80745E5u; pc = t & ~1u; goto out; }
L_80745E4: cyc -= 2; CMP(r0, 0x0u);
L_80745E6: cyc -= 2; if (!fz) goto L_8074602;
L_80745E8: cyc -= 2; r0 = 0x3003F80u;
L_80745EA: cyc -= 2; r0 = ldr32(r0 + 48);
L_80745EC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80745EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80745F0: cyc -= 2; CMP(r0, 0x0u);
L_80745F2: cyc -= 2; if (!fz) goto L_8074602;
L_80745F4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80745F6: cyc -= 2; w8(r4 + 20, r0);
L_80745F8: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80745FA: cyc -= 2; w8(r4 + 21, r0);
L_80745FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80745FE: cyc -= 2; r14 = 0x8074602u;
L_8074600: cyc -= 2; { u32 t = r14 + 50; r14 = 0x8074603u; pc = t & ~1u; goto out; }
L_8074602: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6013(void)
{
    REGS();
    switch (pc) {
    case 0x8074608u: goto L_8074608;
    case 0x807460Au: goto L_807460A;
    case 0x807460Cu: goto L_807460C;
    case 0x807460Eu: goto L_807460E;
    case 0x8074610u: goto L_8074610;
    case 0x8074612u: goto L_8074612;
    case 0x8074614u: goto L_8074614;
    case 0x8074616u: goto L_8074616;
    case 0x8074618u: goto L_8074618;
    case 0x807461Au: goto L_807461A;
    case 0x807461Cu: goto L_807461C;
    case 0x807461Eu: goto L_807461E;
    case 0x8074620u: goto L_8074620;
    case 0x8074622u: goto L_8074622;
    case 0x8074624u: goto L_8074624;
    case 0x8074626u: goto L_8074626;
    case 0x8074628u: goto L_8074628;
    case 0x807462Au: goto L_807462A;
    case 0x807462Cu: goto L_807462C;
    case 0x807462Eu: goto L_807462E;
    default: goto bad;
    }
L_8074608: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_807460A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807460C: cyc -= 2; r14 = 0x8073610u;
L_807460E: cyc -= 2; { u32 t = r14 + 1520; r14 = 0x8074611u; pc = t & ~1u; goto out; }
L_8074610: cyc -= 2; CMP(r0, 0x0u);
L_8074612: cyc -= 2; if (!fz) goto L_807462E;
L_8074614: cyc -= 2; r0 = 0x3003F80u;
L_8074616: cyc -= 2; r0 = ldr32(r0 + 48);
L_8074618: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807461A: cyc -= 2; r0 &= r1; NZ(r0);
L_807461C: cyc -= 2; CMP(r0, 0x0u);
L_807461E: cyc -= 2; if (!fz) goto L_807462E;
L_8074620: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8074622: cyc -= 2; w8(r4 + 20, r0);
L_8074624: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8074626: cyc -= 2; w8(r4 + 21, r0);
L_8074628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807462A: cyc -= 2; r14 = 0x807462Eu;
L_807462C: cyc -= 2; { u32 t = r14 + 6; r14 = 0x807462Fu; pc = t & ~1u; goto out; }
L_807462E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6014(void)
{
    REGS();
    switch (pc) {
    case 0x8074634u: goto L_8074634;
    case 0x8074636u: goto L_8074636;
    case 0x8074638u: goto L_8074638;
    case 0x807463Au: goto L_807463A;
    case 0x807463Cu: goto L_807463C;
    case 0x807463Eu: goto L_807463E;
    case 0x8074640u: goto L_8074640;
    case 0x8074642u: goto L_8074642;
    case 0x8074644u: goto L_8074644;
    case 0x8074646u: goto L_8074646;
    case 0x8074648u: goto L_8074648;
    case 0x807464Au: goto L_807464A;
    case 0x807464Cu: goto L_807464C;
    case 0x807464Eu: goto L_807464E;
    case 0x8074650u: goto L_8074650;
    case 0x8074652u: goto L_8074652;
    case 0x8074654u: goto L_8074654;
    case 0x8074656u: goto L_8074656;
    case 0x8074658u: goto L_8074658;
    case 0x807465Au: goto L_807465A;
    case 0x807465Cu: goto L_807465C;
    case 0x807465Eu: goto L_807465E;
    case 0x8074660u: goto L_8074660;
    case 0x8074662u: goto L_8074662;
    case 0x8074664u: goto L_8074664;
    case 0x8074666u: goto L_8074666;
    case 0x8074668u: goto L_8074668;
    case 0x807466Au: goto L_807466A;
    case 0x807466Cu: goto L_807466C;
    case 0x807466Eu: goto L_807466E;
    case 0x8074670u: goto L_8074670;
    case 0x8074672u: goto L_8074672;
    case 0x8074674u: goto L_8074674;
    case 0x8074676u: goto L_8074676;
    case 0x8074678u: goto L_8074678;
    default: goto bad;
    }
L_8074634: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8074636: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074638: cyc -= 2; r14 = 0x807663Cu;
L_807463A: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x807463Du; pc = t & ~1u; goto out; }
L_807463C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_807463E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8074640: cyc -= 2; r1 = rd8(r2 + 0);
L_8074642: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8074644: cyc -= 2; SUBS(r0, 0u, r0);
L_8074646: cyc -= 2; r0 &= r1; NZ(r0);
L_8074648: cyc -= 2; w8(r2 + 0, r0);
L_807464A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_807464C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807464E: cyc -= 2; w16(r4 + 36, r0);
L_8074650: cyc -= 2; r1 = 0x3003F80u;
L_8074652: cyc -= 2; r0 = ldr32(r1 + 48);
L_8074654: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8074656: cyc -= 2; { u32 v = r2; fc = (v >> 14) & 1; r2 = v << 18; NZ(r2); }
L_8074658: cyc -= 2; r0 |= r2; NZ(r0);
L_807465A: cyc -= 2; w32(r1 + 48, r0);
L_807465C: cyc -= 2; r2 = rd8(r1 + 10);
L_807465E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074660: cyc -= 2; r2 |= r0; NZ(r2);
L_8074662: cyc -= 2; w8(r1 + 10, r2);
L_8074664: cyc -= 2; r2 = rd8(r1 + 26);
L_8074666: cyc -= 2; r0 |= r2; NZ(r0);
L_8074668: cyc -= 2; w8(r1 + 26, r0);
L_807466A: cyc -= 2; ADDS(r1, r1, 0x27u);
L_807466C: cyc -= 2; r0 = rd8(r1 + 0);
L_807466E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8074670: cyc -= 2; w8(r1 + 0, r0);
L_8074672: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074674: cyc -= 2; r14 = 0x806E678u;
L_8074676: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x8074679u; pc = t & ~1u; goto out; }
L_8074678: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807467Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6015(void)
{
    REGS();
    switch (pc) {
    case 0x8074680u: goto L_8074680;
    case 0x8074682u: goto L_8074682;
    case 0x8074684u: goto L_8074684;
    case 0x8074686u: goto L_8074686;
    case 0x8074688u: goto L_8074688;
    case 0x807468Au: goto L_807468A;
    case 0x807468Cu: goto L_807468C;
    case 0x807468Eu: goto L_807468E;
    case 0x8074690u: goto L_8074690;
    case 0x8074692u: goto L_8074692;
    case 0x8074694u: goto L_8074694;
    case 0x8074696u: goto L_8074696;
    case 0x8074698u: goto L_8074698;
    case 0x807469Au: goto L_807469A;
    case 0x807469Cu: goto L_807469C;
    default: goto bad;
    }
L_8074680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8074682: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074684: cyc -= 2; r14 = 0x8078688u;
L_8074686: cyc -= 2; { u32 t = r14 + 672; r14 = 0x8074689u; pc = t & ~1u; goto out; }
L_8074688: cyc -= 2; CMP(r0, 0x0u);
L_807468A: cyc -= 2; if (!fz) goto L_807469C;
L_807468C: cyc -= 2; r0 = 0x811B3D0u;
L_807468E: cyc -= 2; r1 = rd8(r4 + 13);
L_8074690: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8074692: cyc -= 2; ADDS(r1, r1, r0);
L_8074694: cyc -= 2; r1 = ldr32(r1 + 0);
L_8074696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074698: cyc -= 2; r14 = 0x800069Cu;
L_807469A: cyc -= 2; { u32 t = r14 + 2208; r14 = 0x807469Du; pc = t & ~1u; goto out; }
L_807469C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807469Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6016(void)
{
    REGS();
    switch (pc) {
    case 0x80746A4u: goto L_80746A4;
    case 0x80746A6u: goto L_80746A6;
    case 0x80746A8u: goto L_80746A8;
    case 0x80746AAu: goto L_80746AA;
    case 0x80746ACu: goto L_80746AC;
    case 0x80746AEu: goto L_80746AE;
    case 0x80746B0u: goto L_80746B0;
    case 0x80746B2u: goto L_80746B2;
    case 0x80746B4u: goto L_80746B4;
    case 0x80746B6u: goto L_80746B6;
    case 0x80746B8u: goto L_80746B8;
    case 0x80746BAu: goto L_80746BA;
    case 0x80746BCu: goto L_80746BC;
    case 0x80746BEu: goto L_80746BE;
    case 0x80746C0u: goto L_80746C0;
    case 0x80746C2u: goto L_80746C2;
    case 0x80746C4u: goto L_80746C4;
    case 0x80746C6u: goto L_80746C6;
    case 0x80746C8u: goto L_80746C8;
    case 0x80746CAu: goto L_80746CA;
    case 0x80746CCu: goto L_80746CC;
    case 0x80746CEu: goto L_80746CE;
    case 0x80746D0u: goto L_80746D0;
    case 0x80746D2u: goto L_80746D2;
    case 0x80746D4u: goto L_80746D4;
    case 0x80746D6u: goto L_80746D6;
    case 0x80746D8u: goto L_80746D8;
    default: goto bad;
    }
L_80746A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80746A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80746A8: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80746AA: cyc -= 2; ADDS(r6, r6, 0x68u);
L_80746AC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80746AE: cyc -= 2; w8(r6 + 0, r2);
L_80746B0: cyc -= 2; r5 = 0x3003F80u;
L_80746B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80746B4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80746B6: cyc -= 2; r3 = rd8(r0 + 0);
L_80746B8: cyc -= 2; CMP(r3, 0x1u);
L_80746BA: cyc -= 2; if (fz) { pc = 0x80746E4u; goto out; }
L_80746BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80746BE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80746C0: cyc -= 2; r1 = ldr32(r0 + 0);
L_80746C2: cyc -= 2; r0 = 0x2022750u;
L_80746C4: cyc -= 2; CMP(r1, r0);
L_80746C6: cyc -= 2; if (!fz) { pc = 0x807472Eu; goto out; }
L_80746C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80746CA: cyc -= 2; w8(r4 + 13, r0);
L_80746CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80746CE: cyc -= 2; r14 = 0x807D6D2u;
L_80746D0: cyc -= 2; { u32 t = r14 + 182; r14 = 0x80746D3u; pc = t & ~1u; goto out; }
L_80746D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80746D4: cyc -= 2; r14 = 0x80746D8u;
L_80746D6: cyc -= 2; { u32 t = r14 + 92; r14 = 0x80746D9u; pc = t & ~1u; goto out; }
L_80746D8: cyc -= 2; { pc = 0x807472Eu; goto out; }
    pc = 0x80746DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6017(void)
{
    REGS();
    switch (pc) {
    case 0x80746E4u: goto L_80746E4;
    case 0x80746E6u: goto L_80746E6;
    case 0x80746E8u: goto L_80746E8;
    case 0x80746EAu: goto L_80746EA;
    case 0x80746ECu: goto L_80746EC;
    case 0x80746EEu: goto L_80746EE;
    case 0x80746F0u: goto L_80746F0;
    case 0x80746F2u: goto L_80746F2;
    case 0x80746F4u: goto L_80746F4;
    case 0x80746F6u: goto L_80746F6;
    case 0x80746F8u: goto L_80746F8;
    case 0x80746FAu: goto L_80746FA;
    case 0x80746FCu: goto L_80746FC;
    case 0x80746FEu: goto L_80746FE;
    case 0x8074700u: goto L_8074700;
    case 0x8074702u: goto L_8074702;
    case 0x8074704u: goto L_8074704;
    case 0x8074706u: goto L_8074706;
    case 0x8074708u: goto L_8074708;
    case 0x807470Au: goto L_807470A;
    case 0x807470Cu: goto L_807470C;
    case 0x807470Eu: goto L_807470E;
    case 0x8074710u: goto L_8074710;
    case 0x8074712u: goto L_8074712;
    case 0x8074714u: goto L_8074714;
    case 0x8074716u: goto L_8074716;
    case 0x8074718u: goto L_8074718;
    case 0x807471Au: goto L_807471A;
    default: goto bad;
    }
L_80746E4: cyc -= 2; r1 = rd8(r4 + 24);
L_80746E6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80746E8: cyc -= 2; SUBS(r0, 0u, r0);
L_80746EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80746EC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80746EE: cyc -= 2; r0 |= r1; NZ(r0);
L_80746F0: cyc -= 2; w8(r4 + 24, r0);
L_80746F2: cyc -= 2; w8(r4 + 20, r2);
L_80746F4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80746F6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80746F8: cyc -= 2; r1 = rd8(r2 + 0);
L_80746FA: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80746FC: cyc -= 2; SUBS(r0, 0u, r0);
L_80746FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8074700: cyc -= 2; w8(r2 + 0, r0);
L_8074702: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8074704: cyc -= 2; w8(r4 + 13, r0);
L_8074706: cyc -= 2; w8(r6 + 0, r3);
L_8074708: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807470A: cyc -= 2; r14 = 0x807D70Eu;
L_807470C: cyc -= 2; { u32 t = r14 + 122; r14 = 0x807470Fu; pc = t & ~1u; goto out; }
L_807470E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074710: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8074712: cyc -= 2; r0 = rd8(r0 + 0);
L_8074714: cyc -= 2; CMP(r0, 0x0u);
L_8074716: cyc -= 2; if (!fz) { pc = 0x8074720u; goto out; }
L_8074718: cyc -= 2; r0 = 0x73Au;
L_807471A: cyc -= 2; { pc = 0x8074722u; goto out; }
    pc = 0x807471Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6018(void)
{
    REGS();
    switch (pc) {
    case 0x8074720u: goto L_8074720;
    case 0x8074722u: goto L_8074722;
    case 0x8074724u: goto L_8074724;
    case 0x8074726u: goto L_8074726;
    case 0x8074728u: goto L_8074728;
    case 0x807472Au: goto L_807472A;
    case 0x807472Cu: goto L_807472C;
    case 0x807472Eu: goto L_807472E;
    default: goto bad;
    }
L_8074720: cyc -= 2; r0 = 0x736u;
L_8074722: cyc -= 2; w16(r5 + 8, r0);
L_8074724: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8074726: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8074728: cyc -= 2; r0 = 0x5u; NZ(r0);
L_807472A: cyc -= 2; r14 = 0x804F72Eu;
L_807472C: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x807472Fu; pc = t & ~1u; goto out; }
L_807472E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074730u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6019(void)
{
    REGS();
    switch (pc) {
    case 0x8074734u: goto L_8074734;
    case 0x8074736u: goto L_8074736;
    case 0x8074738u: goto L_8074738;
    case 0x807473Au: goto L_807473A;
    case 0x807473Cu: goto L_807473C;
    case 0x807473Eu: goto L_807473E;
    case 0x8074740u: goto L_8074740;
    case 0x8074742u: goto L_8074742;
    case 0x8074744u: goto L_8074744;
    case 0x8074746u: goto L_8074746;
    case 0x8074748u: goto L_8074748;
    case 0x807474Au: goto L_807474A;
    case 0x807474Cu: goto L_807474C;
    case 0x807474Eu: goto L_807474E;
    case 0x8074750u: goto L_8074750;
    case 0x8074752u: goto L_8074752;
    case 0x8074754u: goto L_8074754;
    case 0x8074756u: goto L_8074756;
    case 0x8074758u: goto L_8074758;
    case 0x807475Au: goto L_807475A;
    case 0x807475Cu: goto L_807475C;
    case 0x807475Eu: goto L_807475E;
    case 0x8074760u: goto L_8074760;
    case 0x8074762u: goto L_8074762;
    case 0x8074764u: goto L_8074764;
    case 0x8074766u: goto L_8074766;
    case 0x8074768u: goto L_8074768;
    case 0x807476Au: goto L_807476A;
    case 0x807476Cu: goto L_807476C;
    default: goto bad;
    }
L_8074734: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8074736: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8074738: cyc -= 2; r6 = rd8(r5 + 20);
L_807473A: cyc -= 2; ADDS(r4, r5, 0x0u);
L_807473C: cyc -= 2; ADDS(r4, r4, 0x84u);
L_807473E: cyc -= 2; r1 = ldr32(r4 + 0);
L_8074740: cyc -= 2; r14 = 0x807D744u;
L_8074742: cyc -= 2; { u32 t = r14 + 596; r14 = 0x8074745u; pc = t & ~1u; goto out; }
L_8074744: cyc -= 2; r1 = ldr32(r4 + 0);
L_8074746: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074748: cyc -= 2; r14 = 0x807474Cu;
L_807474A: cyc -= 2; { u32 t = r14 + 36; r14 = 0x807474Du; pc = t & ~1u; goto out; }
L_807474C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807474E: cyc -= 2; ADDS(r0, r0, 0x82u);
L_8074750: cyc -= 2; r1 = ldr16(r0 + 0);
L_8074752: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8074754: cyc -= 2; r0 &= r1; NZ(r0);
L_8074756: cyc -= 2; CMP(r0, 0x0u);
L_8074758: cyc -= 2; if (fz) goto L_807475C;
L_807475A: cyc -= 2; w8(r5 + 20, r6);
L_807475C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807475E: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8074760: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074762: cyc -= 2; r14 = 0x8003766u;
L_8074764: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x8074767u; pc = t & ~1u; goto out; }
L_8074766: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074768: cyc -= 2; r14 = 0x800376Cu;
L_807476A: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x807476Du; pc = t & ~1u; goto out; }
L_807476C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807476Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6020(void)
{
    REGS();
    switch (pc) {
    case 0x8074770u: goto L_8074770;
    case 0x8074772u: goto L_8074772;
    case 0x8074774u: goto L_8074774;
    case 0x8074776u: goto L_8074776;
    case 0x8074778u: goto L_8074778;
    case 0x807477Au: goto L_807477A;
    case 0x807477Cu: goto L_807477C;
    case 0x807477Eu: goto L_807477E;
    case 0x8074780u: goto L_8074780;
    case 0x8074782u: goto L_8074782;
    case 0x8074784u: goto L_8074784;
    case 0x8074786u: goto L_8074786;
    case 0x8074788u: goto L_8074788;
    case 0x807478Au: goto L_807478A;
    case 0x807478Cu: goto L_807478C;
    case 0x807478Eu: goto L_807478E;
    case 0x8074790u: goto L_8074790;
    case 0x8074792u: goto L_8074792;
    case 0x8074794u: goto L_8074794;
    case 0x8074796u: goto L_8074796;
    case 0x8074798u: goto L_8074798;
    case 0x807479Au: goto L_807479A;
    case 0x807479Cu: goto L_807479C;
    case 0x807479Eu: goto L_807479E;
    case 0x80747A0u: goto L_80747A0;
    case 0x80747A2u: goto L_80747A2;
    case 0x80747A4u: goto L_80747A4;
    case 0x80747A6u: goto L_80747A6;
    case 0x80747A8u: goto L_80747A8;
    case 0x80747AAu: goto L_80747AA;
    case 0x80747ACu: goto L_80747AC;
    case 0x80747AEu: goto L_80747AE;
    case 0x80747B0u: goto L_80747B0;
    case 0x80747B2u: goto L_80747B2;
    case 0x80747B4u: goto L_80747B4;
    case 0x80747B6u: goto L_80747B6;
    case 0x80747B8u: goto L_80747B8;
    case 0x80747BAu: goto L_80747BA;
    case 0x80747BCu: goto L_80747BC;
    case 0x80747BEu: goto L_80747BE;
    case 0x80747C0u: goto L_80747C0;
    case 0x80747C2u: goto L_80747C2;
    case 0x80747C4u: goto L_80747C4;
    case 0x80747C6u: goto L_80747C6;
    case 0x80747C8u: goto L_80747C8;
    case 0x80747CAu: goto L_80747CA;
    case 0x80747CCu: goto L_80747CC;
    case 0x80747CEu: goto L_80747CE;
    case 0x80747D0u: goto L_80747D0;
    case 0x80747D2u: goto L_80747D2;
    case 0x80747D4u: goto L_80747D4;
    case 0x80747D6u: goto L_80747D6;
    case 0x80747D8u: goto L_80747D8;
    case 0x80747DAu: goto L_80747DA;
    case 0x80747DCu: goto L_80747DC;
    case 0x80747DEu: goto L_80747DE;
    case 0x80747E0u: goto L_80747E0;
    case 0x80747E2u: goto L_80747E2;
    case 0x80747E4u: goto L_80747E4;
    case 0x80747E6u: goto L_80747E6;
    case 0x80747E8u: goto L_80747E8;
    case 0x80747EAu: goto L_80747EA;
    case 0x80747ECu: goto L_80747EC;
    case 0x80747EEu: goto L_80747EE;
    case 0x80747F0u: goto L_80747F0;
    case 0x80747F2u: goto L_80747F2;
    case 0x80747F4u: goto L_80747F4;
    case 0x80747F6u: goto L_80747F6;
    case 0x80747F8u: goto L_80747F8;
    case 0x80747FAu: goto L_80747FA;
    case 0x80747FCu: goto L_80747FC;
    case 0x80747FEu: goto L_80747FE;
    case 0x8074800u: goto L_8074800;
    case 0x8074802u: goto L_8074802;
    case 0x8074804u: goto L_8074804;
    case 0x8074806u: goto L_8074806;
    case 0x8074808u: goto L_8074808;
    case 0x807480Au: goto L_807480A;
    case 0x807480Cu: goto L_807480C;
    case 0x807480Eu: goto L_807480E;
    case 0x8074810u: goto L_8074810;
    case 0x8074812u: goto L_8074812;
    case 0x8074814u: goto L_8074814;
    case 0x8074816u: goto L_8074816;
    case 0x8074818u: goto L_8074818;
    case 0x807481Au: goto L_807481A;
    case 0x807481Cu: goto L_807481C;
    case 0x807481Eu: goto L_807481E;
    case 0x8074820u: goto L_8074820;
    case 0x8074822u: goto L_8074822;
    case 0x8074824u: goto L_8074824;
    case 0x8074826u: goto L_8074826;
    case 0x8074828u: goto L_8074828;
    case 0x807482Au: goto L_807482A;
    case 0x807482Cu: goto L_807482C;
    case 0x807482Eu: goto L_807482E;
    case 0x8074830u: goto L_8074830;
    case 0x8074832u: goto L_8074832;
    case 0x8074834u: goto L_8074834;
    case 0x8074836u: goto L_8074836;
    case 0x8074838u: goto L_8074838;
    case 0x807483Au: goto L_807483A;
    default: goto bad;
    }
L_8074770: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8074772: cyc -= 2; r7 = r8_;
L_8074774: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8074776: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074778: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807477A: cyc -= 2; r0 = ldr32(r6 + 8);
L_807477C: cyc -= 2; CMP(r0, 0x0u);
L_807477E: cyc -= 2; if (!fz) goto L_8074782;
L_8074780: cyc -= 2; { pc = 0x8074934u; goto out; }
L_8074782: cyc -= 2; r7 = 0x80u; NZ(r7);
L_8074784: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
L_8074786: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8074788: cyc -= 2; ADDS(r5, r5, 0x82u);
L_807478A: cyc -= 2; r1 = ldr32(r6 + 8);
L_807478C: cyc -= 2; r0 = ~r1; NZ(r0);
L_807478E: cyc -= 2; ADDS(r2, r0, 0x1u);
L_8074790: cyc -= 2; r2 &= r1; NZ(r2);
L_8074792: cyc -= 2; r1 ^= r2; NZ(r1);
L_8074794: cyc -= 2; w32(r6 + 8, r1);
L_8074796: cyc -= 2; CMP(r2, r7);
L_8074798: cyc -= 2; if (!fz) goto L_807479C;
L_807479A: cyc -= 2; { pc = 0x80748BEu; goto out; }
L_807479C: cyc -= 2; CMP(r2, r7);
L_807479E: cyc -= 2; if (fc && !fz) goto L_80747CC;
L_80747A0: cyc -= 2; CMP(r2, 0x8u);
L_80747A2: cyc -= 2; if (fz) { pc = 0x8074868u; goto out; }
L_80747A4: cyc -= 2; CMP(r2, 0x8u);
L_80747A6: cyc -= 2; if (fc && !fz) goto L_80747B8;
L_80747A8: cyc -= 2; CMP(r2, 0x2u);
L_80747AA: cyc -= 2; if (fz) { pc = 0x8074844u; goto out; }
L_80747AC: cyc -= 2; CMP(r2, 0x2u);
L_80747AE: cyc -= 2; if (!fc || fz) goto L_80747B2;
L_80747B0: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747B2: cyc -= 2; CMP(r2, 0x1u);
L_80747B4: cyc -= 2; if (fz) goto L_8074828;
L_80747B6: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747B8: cyc -= 2; CMP(r2, 0x20u);
L_80747BA: cyc -= 2; if (fz) { pc = 0x807489Eu; goto out; }
L_80747BC: cyc -= 2; CMP(r2, 0x20u);
L_80747BE: cyc -= 2; if (fc && !fz) goto L_80747C6;
L_80747C0: cyc -= 2; CMP(r2, 0x10u);
L_80747C2: cyc -= 2; if (fz) { pc = 0x8074890u; goto out; }
L_80747C4: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747C6: cyc -= 2; CMP(r2, 0x80u);
L_80747C8: cyc -= 2; if (fz) { pc = 0x80748ACu; goto out; }
L_80747CA: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747CC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80747CE: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80747D0: cyc -= 2; CMP(r2, r0);
L_80747D2: cyc -= 2; if (!fz) goto L_80747D6;
L_80747D4: cyc -= 2; { pc = 0x80748EAu; goto out; }
L_80747D6: cyc -= 2; CMP(r2, r0);
L_80747D8: cyc -= 2; if (fc && !fz) goto L_80747FA;
L_80747DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80747DC: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80747DE: cyc -= 2; CMP(r2, r0);
L_80747E0: cyc -= 2; if (fz) { pc = 0x80748D2u; goto out; }
L_80747E2: cyc -= 2; CMP(r2, r0);
L_80747E4: cyc -= 2; if (fc && !fz) goto L_80747F0;
L_80747E6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80747E8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80747EA: cyc -= 2; CMP(r2, r0);
L_80747EC: cyc -= 2; if (fz) { pc = 0x80748CCu; goto out; }
L_80747EE: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747F0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80747F2: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80747F4: cyc -= 2; CMP(r2, r0);
L_80747F6: cyc -= 2; if (fz) { pc = 0x80748E4u; goto out; }
L_80747F8: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80747FA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80747FC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80747FE: cyc -= 2; CMP(r2, r0);
L_8074800: cyc -= 2; if (!fz) goto L_8074804;
L_8074802: cyc -= 2; { pc = 0x80748FAu; goto out; }
L_8074804: cyc -= 2; CMP(r2, r0);
L_8074806: cyc -= 2; if (fc && !fz) goto L_8074812;
L_8074808: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807480A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807480C: cyc -= 2; CMP(r2, r0);
L_807480E: cyc -= 2; if (fz) { pc = 0x80748F0u; goto out; }
L_8074810: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_8074812: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074814: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_8074816: cyc -= 2; CMP(r2, r0);
L_8074818: cyc -= 2; if (!fz) goto L_807481C;
L_807481A: cyc -= 2; { pc = 0x8074914u; goto out; }
L_807481C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807481E: cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
L_8074820: cyc -= 2; CMP(r2, r0);
L_8074822: cyc -= 2; if (!fz) goto L_8074826;
L_8074824: cyc -= 2; { pc = 0x8074920u; goto out; }
L_8074826: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_8074828: cyc -= 2; r2 = 0x3003F80u;
L_807482A: cyc -= 2; r0 = ldr32(r2 + 48);
L_807482C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807482E: cyc -= 2; r0 &= r1; NZ(r0);
L_8074830: cyc -= 2; CMP(r0, 0x0u);
L_8074832: cyc -= 2; if (fz) { pc = 0x8074840u; goto out; }
L_8074834: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074836: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8074838: cyc -= 2; w16(r2 + 8, r0);
L_807483A: cyc -= 2; { pc = 0x807492Cu; goto out; }
    pc = 0x807483Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6021(void)
{
    REGS();
    switch (pc) {
    case 0x8074840u: goto L_8074840;
    case 0x8074842u: goto L_8074842;
    case 0x8074844u: goto L_8074844;
    case 0x8074846u: goto L_8074846;
    case 0x8074848u: goto L_8074848;
    case 0x807484Au: goto L_807484A;
    case 0x807484Cu: goto L_807484C;
    case 0x807484Eu: goto L_807484E;
    case 0x8074850u: goto L_8074850;
    case 0x8074852u: goto L_8074852;
    case 0x8074854u: goto L_8074854;
    default: goto bad;
    }
L_8074840: cyc -= 2; w16(r2 + 8, r7);
L_8074842: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_8074844: cyc -= 2; r2 = 0x3003F80u;
L_8074846: cyc -= 2; r0 = ldr32(r2 + 48);
L_8074848: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807484A: cyc -= 2; r0 &= r1; NZ(r0);
L_807484C: cyc -= 2; CMP(r0, 0x0u);
L_807484E: cyc -= 2; if (fz) { pc = 0x8074860u; goto out; }
L_8074850: cyc -= 2; r0 = 0x404u;
L_8074852: cyc -= 2; w16(r2 + 8, r0);
L_8074854: cyc -= 2; { pc = 0x807492Cu; goto out; }
    pc = 0x8074856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6022(void)
{
    REGS();
    switch (pc) {
    case 0x8074860u: goto L_8074860;
    case 0x8074862u: goto L_8074862;
    case 0x8074864u: goto L_8074864;
    case 0x8074866u: goto L_8074866;
    case 0x8074868u: goto L_8074868;
    case 0x807486Au: goto L_807486A;
    case 0x807486Cu: goto L_807486C;
    case 0x807486Eu: goto L_807486E;
    case 0x8074870u: goto L_8074870;
    case 0x8074872u: goto L_8074872;
    case 0x8074874u: goto L_8074874;
    default: goto bad;
    }
L_8074860: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8074862: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8074864: cyc -= 2; w16(r2 + 8, r0);
L_8074866: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_8074868: cyc -= 2; r1 = 0x3003F80u;
L_807486A: cyc -= 2; r0 = ldr32(r1 + 48);
L_807486C: cyc -= 2; r0 &= r2; NZ(r0);
L_807486E: cyc -= 2; CMP(r0, 0x0u);
L_8074870: cyc -= 2; if (fz) { pc = 0x8074880u; goto out; }
L_8074872: cyc -= 2; r0 = 0x41Cu;
L_8074874: cyc -= 2; { pc = 0x8074882u; goto out; }
    pc = 0x8074876u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6023(void)
{
    REGS();
    switch (pc) {
    case 0x8074880u: goto L_8074880;
    case 0x8074882u: goto L_8074882;
    case 0x8074884u: goto L_8074884;
    case 0x8074886u: goto L_8074886;
    case 0x8074888u: goto L_8074888;
    case 0x807488Au: goto L_807488A;
    default: goto bad;
    }
L_8074880: cyc -= 2; r0 = 0x80Cu;
L_8074882: cyc -= 2; w16(r1 + 8, r0);
L_8074884: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8074886: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8074888: cyc -= 2; w32(r4 + 32, r0);
L_807488A: cyc -= 2; { pc = 0x807492Cu; goto out; }
    pc = 0x807488Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6024(void)
{
    REGS();
    switch (pc) {
    case 0x8074890u: goto L_8074890;
    case 0x8074892u: goto L_8074892;
    case 0x8074894u: goto L_8074894;
    case 0x8074896u: goto L_8074896;
    case 0x8074898u: goto L_8074898;
    case 0x807489Au: goto L_807489A;
    case 0x807489Cu: goto L_807489C;
    case 0x807489Eu: goto L_807489E;
    case 0x80748A0u: goto L_80748A0;
    case 0x80748A2u: goto L_80748A2;
    case 0x80748A4u: goto L_80748A4;
    case 0x80748A6u: goto L_80748A6;
    case 0x80748A8u: goto L_80748A8;
    case 0x80748AAu: goto L_80748AA;
    case 0x80748ACu: goto L_80748AC;
    case 0x80748AEu: goto L_80748AE;
    case 0x80748B0u: goto L_80748B0;
    case 0x80748B2u: goto L_80748B2;
    case 0x80748B4u: goto L_80748B4;
    case 0x80748B6u: goto L_80748B6;
    case 0x80748B8u: goto L_80748B8;
    case 0x80748BAu: goto L_80748BA;
    case 0x80748BCu: goto L_80748BC;
    case 0x80748BEu: goto L_80748BE;
    case 0x80748C0u: goto L_80748C0;
    case 0x80748C2u: goto L_80748C2;
    case 0x80748C4u: goto L_80748C4;
    case 0x80748C6u: goto L_80748C6;
    case 0x80748C8u: goto L_80748C8;
    case 0x80748CAu: goto L_80748CA;
    case 0x80748CCu: goto L_80748CC;
    case 0x80748CEu: goto L_80748CE;
    case 0x80748D0u: goto L_80748D0;
    case 0x80748D2u: goto L_80748D2;
    case 0x80748D4u: goto L_80748D4;
    case 0x80748D6u: goto L_80748D6;
    case 0x80748D8u: goto L_80748D8;
    case 0x80748DAu: goto L_80748DA;
    case 0x80748DCu: goto L_80748DC;
    default: goto bad;
    }
L_8074890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074892: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8074894: cyc -= 2; r2 = 0x18u; NZ(r2);
L_8074896: cyc -= 2; SUBS(r2, 0u, r2);
L_8074898: cyc -= 2; r14 = 0x80A189Cu;
L_807489A: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x807489Du; pc = t & ~1u; goto out; }
L_807489C: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_807489E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80748A0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80748A2: cyc -= 2; r2 = 0x18u; NZ(r2);
L_80748A4: cyc -= 2; SUBS(r2, 0u, r2);
L_80748A6: cyc -= 2; r14 = 0x80A18AAu;
L_80748A8: cyc -= 2; { u32 t = r14 + 3198; r14 = 0x80748ABu; pc = t & ~1u; goto out; }
L_80748AA: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80748AC: cyc -= 2; r0 = rd8(r4 + 24);
L_80748AE: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80748B0: cyc -= 2; SUBS(r2, 0u, r2);
L_80748B2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80748B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80748B6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80748B8: cyc -= 2; r0 |= r1; NZ(r0);
L_80748BA: cyc -= 2; w8(r4 + 24, r0);
L_80748BC: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80748BE: cyc -= 2; r0 = rd8(r4 + 24);
L_80748C0: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80748C2: cyc -= 2; SUBS(r3, 0u, r3);
L_80748C4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80748C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80748C8: cyc -= 2; w8(r4 + 24, r0);
L_80748CA: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80748CC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80748CE: cyc -= 2; w16(r5 + 0, r0);
L_80748D0: cyc -= 2; { pc = 0x807492Cu; goto out; }
L_80748D2: cyc -= 2; r0 = ldr16(r5 + 0);
L_80748D4: cyc -= 2; r2 = 0xFFFEu;
L_80748D6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80748D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80748DA: cyc -= 2; w16(r5 + 0, r0);
L_80748DC: cyc -= 2; { pc = 0x807492Cu; goto out; }
    pc = 0x80748DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6025(void)
{
    REGS();
    switch (pc) {
    case 0x80748E4u: goto L_80748E4;
    case 0x80748E6u: goto L_80748E6;
    case 0x80748E8u: goto L_80748E8;
    case 0x80748EAu: goto L_80748EA;
    case 0x80748ECu: goto L_80748EC;
    case 0x80748EEu: goto L_80748EE;
    case 0x80748F0u: goto L_80748F0;
    case 0x80748F2u: goto L_80748F2;
    case 0x80748F4u: goto L_80748F4;
    case 0x80748F6u: goto L_80748F6;
    case 0x80748F8u: goto L_80748F8;
    case 0x80748FAu: goto L_80748FA;
    case 0x80748FCu: goto L_80748FC;
    case 0x80748FEu: goto L_80748FE;
    case 0x8074900u: goto L_8074900;
    case 0x8074902u: goto L_8074902;
    case 0x8074904u: goto L_8074904;
    case 0x8074906u: goto L_8074906;
    case 0x8074908u: goto L_8074908;
    case 0x807490Au: goto L_807490A;
    case 0x807490Cu: goto L_807490C;
    case 0x807490Eu: goto L_807490E;
    case 0x8074910u: goto L_8074910;
    case 0x8074912u: goto L_8074912;
    case 0x8074914u: goto L_8074914;
    case 0x8074916u: goto L_8074916;
    case 0x8074918u: goto L_8074918;
    case 0x807491Au: goto L_807491A;
    case 0x807491Cu: goto L_807491C;
    case 0x807491Eu: goto L_807491E;
    case 0x8074920u: goto L_8074920;
    case 0x8074922u: goto L_8074922;
    case 0x8074924u: goto L_8074924;
    case 0x8074926u: goto L_8074926;
    case 0x8074928u: goto L_8074928;
    case 0x807492Au: goto L_807492A;
    case 0x807492Cu: goto L_807492C;
    case 0x807492Eu: goto L_807492E;
    case 0x8074930u: goto L_8074930;
    case 0x8074932u: goto L_8074932;
    case 0x8074934u: goto L_8074934;
    case 0x8074936u: goto L_8074936;
    case 0x8074938u: goto L_8074938;
    default: goto bad;
    }
L_80748E4: cyc -= 2; r0 = ldr16(r5 + 0);
L_80748E6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80748E8: cyc -= 2; goto L_80748F4;
L_80748EA: cyc -= 2; r0 = ldr16(r5 + 0);
L_80748EC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80748EE: cyc -= 2; goto L_80748F4;
L_80748F0: cyc -= 2; r0 = ldr16(r5 + 0);
L_80748F2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80748F4: cyc -= 2; r0 |= r1; NZ(r0);
L_80748F6: cyc -= 2; w16(r5 + 0, r0);
L_80748F8: cyc -= 2; goto L_807492C;
L_80748FA: cyc -= 2; r2 = rd8(r4 + 24);
L_80748FC: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80748FE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_8074900: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8074902: cyc -= 2; r0 ^= r1; NZ(r0);
L_8074904: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8074906: cyc -= 2; r3 = 0x41u; NZ(r3);
L_8074908: cyc -= 2; SUBS(r3, 0u, r3);
L_807490A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_807490C: cyc -= 2; r2 &= r1; NZ(r2);
L_807490E: cyc -= 2; r2 |= r0; NZ(r2);
L_8074910: cyc -= 2; w8(r4 + 24, r2);
L_8074912: cyc -= 2; goto L_807492C;
L_8074914: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8074916: cyc -= 2; w8(r4 + 13, r1);
L_8074918: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807491A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_807491C: cyc -= 2; w8(r0 + 0, r1);
L_807491E: cyc -= 2; goto L_807492C;
L_8074920: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8074922: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8074924: cyc -= 2; w8(r4 + 13, r1);
L_8074926: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8074928: cyc -= 2; ADDS(r1, r1, 0x68u);
L_807492A: cyc -= 2; w8(r1 + 0, r0);
L_807492C: cyc -= 2; r0 = ldr32(r6 + 8);
L_807492E: cyc -= 2; CMP(r0, 0x0u);
L_8074930: cyc -= 2; if (fz) goto L_8074934;
L_8074932: cyc -= 2; { pc = 0x807478Au; goto out; }
L_8074934: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8074936: cyc -= 2; r8_ = r3;
L_8074938: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807493Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6026(void)
{
    REGS();
    switch (pc) {
    case 0x807493Cu: goto L_807493C;
    case 0x807493Eu: goto L_807493E;
    case 0x8074940u: goto L_8074940;
    case 0x8074942u: goto L_8074942;
    case 0x8074944u: goto L_8074944;
    case 0x8074946u: goto L_8074946;
    case 0x8074948u: goto L_8074948;
    case 0x807494Au: goto L_807494A;
    case 0x807494Cu: goto L_807494C;
    case 0x807494Eu: goto L_807494E;
    case 0x8074950u: goto L_8074950;
    default: goto bad;
    }
L_807493C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807493E: cyc -= 2; r2 = 0x811B3E0u;
L_8074940: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8074942: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8074944: cyc -= 2; r1 = rd8(r1 + 0);
L_8074946: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8074948: cyc -= 2; ADDS(r1, r1, r2);
L_807494A: cyc -= 2; r1 = ldr32(r1 + 0);
L_807494C: cyc -= 2; r14 = 0x8000950u;
L_807494E: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x8074951u; pc = t & ~1u; goto out; }
L_8074950: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6027(void)
{
    REGS();
    switch (pc) {
    case 0x8074958u: goto L_8074958;
    case 0x807495Au: goto L_807495A;
    case 0x807495Cu: goto L_807495C;
    case 0x807495Eu: goto L_807495E;
    case 0x8074960u: goto L_8074960;
    case 0x8074962u: goto L_8074962;
    case 0x8074964u: goto L_8074964;
    default: goto bad;
    }
L_8074958: cyc -= 2; ADDS(r2, r0, 0x0u);
L_807495A: cyc -= 2; ADDS(r2, r2, 0x68u);
L_807495C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807495E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8074960: cyc -= 2; w8(r2 + 0, r1);
L_8074962: cyc -= 2; w8(r0 + 20, r3);
L_8074964: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8074966u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6028(void)
{
    REGS();
    switch (pc) {
    case 0x8074968u: goto L_8074968;
    case 0x807496Au: goto L_807496A;
    case 0x807496Cu: goto L_807496C;
    case 0x807496Eu: goto L_807496E;
    case 0x8074970u: goto L_8074970;
    case 0x8074972u: goto L_8074972;
    case 0x8074974u: goto L_8074974;
    case 0x8074976u: goto L_8074976;
    case 0x8074978u: goto L_8074978;
    case 0x807497Au: goto L_807497A;
    case 0x807497Cu: goto L_807497C;
    case 0x807497Eu: goto L_807497E;
    case 0x8074980u: goto L_8074980;
    case 0x8074982u: goto L_8074982;
    case 0x8074984u: goto L_8074984;
    case 0x8074986u: goto L_8074986;
    case 0x8074988u: goto L_8074988;
    case 0x807498Au: goto L_807498A;
    case 0x807498Cu: goto L_807498C;
    case 0x807498Eu: goto L_807498E;
    case 0x8074990u: goto L_8074990;
    case 0x8074992u: goto L_8074992;
    case 0x8074994u: goto L_8074994;
    case 0x8074996u: goto L_8074996;
    case 0x8074998u: goto L_8074998;
    case 0x807499Au: goto L_807499A;
    case 0x807499Cu: goto L_807499C;
    case 0x807499Eu: goto L_807499E;
    case 0x80749A0u: goto L_80749A0;
    case 0x80749A2u: goto L_80749A2;
    case 0x80749A4u: goto L_80749A4;
    case 0x80749A6u: goto L_80749A6;
    case 0x80749A8u: goto L_80749A8;
    case 0x80749AAu: goto L_80749AA;
    case 0x80749ACu: goto L_80749AC;
    case 0x80749AEu: goto L_80749AE;
    default: goto bad;
    }
L_8074968: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807496A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807496C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_807496E: cyc -= 2; ADDS(r5, r5, 0x84u);
L_8074970: cyc -= 2; r1 = ldr32(r5 + 0);
L_8074972: cyc -= 2; r14 = 0x807D976u;
L_8074974: cyc -= 2; { u32 t = r14 + 34; r14 = 0x8074977u; pc = t & ~1u; goto out; }
L_8074976: cyc -= 2; r1 = ldr32(r5 + 0);
L_8074978: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807497A: cyc -= 2; r14 = 0x807397Eu;
L_807497C: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x807497Fu; pc = t & ~1u; goto out; }
L_807497E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074980: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074982: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8074984: cyc -= 2; r1 = rd8(r0 + 0);
L_8074986: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8074988: cyc -= 2; w8(r0 + 0, r1);
L_807498A: cyc -= 2; r0 = 0x3001160u;
L_807498C: cyc -= 2; r0 = ldr32(r0 + 108);
L_807498E: cyc -= 2; CMP(r0, 0x0u);
L_8074990: cyc -= 2; if (fz) goto L_8074996;
L_8074992: cyc -= 2; r14 = 0x805D996u;
L_8074994: cyc -= 2; { u32 t = r14 + 2222; r14 = 0x8074997u; pc = t & ~1u; goto out; }
L_8074996: cyc -= 2; r2 = 0x3003F80u;
L_8074998: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807499A: cyc -= 2; ADDS(r0, r0, 0x39u);
L_807499C: cyc -= 2; r0 = rd8(r0 + 0);
L_807499E: cyc -= 2; CMP(r0, 0x0u);
L_80749A0: cyc -= 2; if (!fz) { pc = 0x80749BCu; goto out; }
L_80749A2: cyc -= 2; r0 = 0x73Bu;
L_80749A4: cyc -= 2; w16(r2 + 8, r0);
L_80749A6: cyc -= 2; r0 = ldr32(r2 + 48);
L_80749A8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80749AA: cyc -= 2; r0 |= r1; NZ(r0);
L_80749AC: cyc -= 2; w32(r2 + 48, r0);
L_80749AE: cyc -= 2; { pc = 0x80749C0u; goto out; }
    pc = 0x80749B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6029(void)
{
    REGS();
    switch (pc) {
    case 0x80749BCu: goto L_80749BC;
    case 0x80749BEu: goto L_80749BE;
    case 0x80749C0u: goto L_80749C0;
    default: goto bad;
    }
L_80749BC: cyc -= 2; r0 = 0x737u;
L_80749BE: cyc -= 2; w16(r2 + 8, r0);
L_80749C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80749C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6030(void)
{
    REGS();
    switch (pc) {
    case 0x80749C8u: goto L_80749C8;
    case 0x80749CAu: goto L_80749CA;
    case 0x80749CCu: goto L_80749CC;
    case 0x80749CEu: goto L_80749CE;
    case 0x80749D0u: goto L_80749D0;
    case 0x80749D2u: goto L_80749D2;
    case 0x80749D4u: goto L_80749D4;
    case 0x80749D6u: goto L_80749D6;
    case 0x80749D8u: goto L_80749D8;
    case 0x80749DAu: goto L_80749DA;
    case 0x80749DCu: goto L_80749DC;
    case 0x80749DEu: goto L_80749DE;
    case 0x80749E0u: goto L_80749E0;
    case 0x80749E2u: goto L_80749E2;
    case 0x80749E4u: goto L_80749E4;
    case 0x80749E6u: goto L_80749E6;
    case 0x80749E8u: goto L_80749E8;
    case 0x80749EAu: goto L_80749EA;
    case 0x80749ECu: goto L_80749EC;
    case 0x80749EEu: goto L_80749EE;
    case 0x80749F0u: goto L_80749F0;
    case 0x80749F2u: goto L_80749F2;
    case 0x80749F4u: goto L_80749F4;
    case 0x80749F6u: goto L_80749F6;
    case 0x80749F8u: goto L_80749F8;
    case 0x80749FAu: goto L_80749FA;
    case 0x80749FCu: goto L_80749FC;
    case 0x80749FEu: goto L_80749FE;
    case 0x8074A00u: goto L_8074A00;
    case 0x8074A02u: goto L_8074A02;
    case 0x8074A04u: goto L_8074A04;
    case 0x8074A06u: goto L_8074A06;
    case 0x8074A08u: goto L_8074A08;
    case 0x8074A0Au: goto L_8074A0A;
    case 0x8074A0Cu: goto L_8074A0C;
    case 0x8074A0Eu: goto L_8074A0E;
    case 0x8074A10u: goto L_8074A10;
    case 0x8074A12u: goto L_8074A12;
    case 0x8074A14u: goto L_8074A14;
    default: goto bad;
    }
L_80749C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80749CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80749CC: cyc -= 2; r14 = 0x80039D0u;
L_80749CE: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x80749D1u; pc = t & ~1u; goto out; }
L_80749D0: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80749D2: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_80749D4: cyc -= 2; r0 = rd8(r3 + 0);
L_80749D6: cyc -= 2; CMP(r0, 0x1u);
L_80749D8: cyc -= 2; if (!fz) goto L_80749E8;
L_80749DA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80749DC: cyc -= 2; w8(r3 + 0, r0);
L_80749DE: cyc -= 2; r2 = 0x2033280u;
L_80749E0: cyc -= 2; r0 = ldr32(r2 + 0);
L_80749E2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80749E4: cyc -= 2; r0 |= r1; NZ(r0);
L_80749E6: cyc -= 2; w32(r2 + 0, r0);
L_80749E8: cyc -= 2; r1 = rd8(r3 + 0);
L_80749EA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80749EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80749EE: cyc -= 2; CMP(r0, 0x0u);
L_80749F0: cyc -= 2; if (fz) { pc = 0x8074A26u; goto out; }
L_80749F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80749F4: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80749F6: cyc -= 2; r0 = rd8(r1 + 0);
L_80749F8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80749FA: cyc -= 2; w8(r1 + 0, r0);
L_80749FC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80749FE: cyc -= 2; w8(r4 + 14, r0);
L_8074A00: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8074A02: cyc -= 2; w8(r4 + 20, r0);
L_8074A04: cyc -= 2; r1 = 0x3003F80u;
L_8074A06: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074A08: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8074A0A: cyc -= 2; r0 = rd8(r0 + 0);
L_8074A0C: cyc -= 2; CMP(r0, 0x0u);
L_8074A0E: cyc -= 2; if (!fz) { pc = 0x8074A20u; goto out; }
L_8074A10: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074A12: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8074A14: cyc -= 2; { pc = 0x8074A24u; goto out; }
    pc = 0x8074A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6031(void)
{
    REGS();
    switch (pc) {
    case 0x8074A20u: goto L_8074A20;
    case 0x8074A22u: goto L_8074A22;
    case 0x8074A24u: goto L_8074A24;
    case 0x8074A26u: goto L_8074A26;
    case 0x8074A28u: goto L_8074A28;
    case 0x8074A2Au: goto L_8074A2A;
    case 0x8074A2Cu: goto L_8074A2C;
    case 0x8074A2Eu: goto L_8074A2E;
    case 0x8074A30u: goto L_8074A30;
    case 0x8074A32u: goto L_8074A32;
    case 0x8074A34u: goto L_8074A34;
    case 0x8074A36u: goto L_8074A36;
    case 0x8074A38u: goto L_8074A38;
    case 0x8074A3Au: goto L_8074A3A;
    case 0x8074A3Cu: goto L_8074A3C;
    case 0x8074A3Eu: goto L_8074A3E;
    case 0x8074A40u: goto L_8074A40;
    case 0x8074A42u: goto L_8074A42;
    case 0x8074A44u: goto L_8074A44;
    case 0x8074A46u: goto L_8074A46;
    case 0x8074A48u: goto L_8074A48;
    case 0x8074A4Au: goto L_8074A4A;
    case 0x8074A4Cu: goto L_8074A4C;
    case 0x8074A4Eu: goto L_8074A4E;
    case 0x8074A50u: goto L_8074A50;
    case 0x8074A52u: goto L_8074A52;
    default: goto bad;
    }
L_8074A20: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074A22: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8074A24: cyc -= 2; w16(r1 + 8, r0);
L_8074A26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074A28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8074A2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074A2C: cyc -= 2; r14 = 0x8003A30u;
L_8074A2E: cyc -= 2; { u32 t = r14 + 2336; r14 = 0x8074A31u; pc = t & ~1u; goto out; }
L_8074A30: cyc -= 2; r0 = rd8(r4 + 14);
L_8074A32: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8074A34: cyc -= 2; w8(r4 + 14, r0);
L_8074A36: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8074A38: cyc -= 2; CMP(r0, 0x0u);
L_8074A3A: cyc -= 2; if (!fz) goto L_8074A52;
L_8074A3C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8074A3E: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8074A40: cyc -= 2; r0 = rd8(r1 + 0);
L_8074A42: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8074A44: cyc -= 2; w8(r1 + 0, r0);
L_8074A46: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8074A48: cyc -= 2; w8(r4 + 14, r0);
L_8074A4A: cyc -= 2; r0 = 0x3003F80u;
L_8074A4C: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8074A4E: cyc -= 2; r0 = rd8(r0 + 0);
L_8074A50: cyc -= 2; w8(r4 + 20, r0);
L_8074A52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074A54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6032(void)
{
    REGS();
    switch (pc) {
    case 0x8074A58u: goto L_8074A58;
    case 0x8074A5Au: goto L_8074A5A;
    case 0x8074A5Cu: goto L_8074A5C;
    case 0x8074A5Eu: goto L_8074A5E;
    case 0x8074A60u: goto L_8074A60;
    case 0x8074A62u: goto L_8074A62;
    case 0x8074A64u: goto L_8074A64;
    case 0x8074A66u: goto L_8074A66;
    case 0x8074A68u: goto L_8074A68;
    case 0x8074A6Au: goto L_8074A6A;
    case 0x8074A6Cu: goto L_8074A6C;
    case 0x8074A6Eu: goto L_8074A6E;
    case 0x8074A70u: goto L_8074A70;
    case 0x8074A72u: goto L_8074A72;
    case 0x8074A74u: goto L_8074A74;
    case 0x8074A76u: goto L_8074A76;
    case 0x8074A78u: goto L_8074A78;
    case 0x8074A7Au: goto L_8074A7A;
    case 0x8074A7Cu: goto L_8074A7C;
    case 0x8074A7Eu: goto L_8074A7E;
    default: goto bad;
    }
L_8074A58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074A5A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8074A5C: cyc -= 2; r0 = rd8(r2 + 14);
L_8074A5E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8074A60: cyc -= 2; w8(r2 + 14, r0);
L_8074A62: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8074A64: cyc -= 2; CMP(r0, 0x0u);
L_8074A66: cyc -= 2; if (!fz) { pc = 0x8074AC2u; goto out; }
L_8074A68: cyc -= 2; r1 = 0x3003F80u;
L_8074A6A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074A6C: cyc -= 2; ADDS(r0, r0, 0x3Au);
L_8074A6E: cyc -= 2; r0 = rd8(r0 + 0);
L_8074A70: cyc -= 2; w8(r2 + 20, r0);
L_8074A72: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074A74: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8074A76: cyc -= 2; r0 = rd8(r0 + 0);
L_8074A78: cyc -= 2; CMP(r0, 0x0u);
L_8074A7A: cyc -= 2; if (!fz) { pc = 0x8074A88u; goto out; }
L_8074A7C: cyc -= 2; r0 = 0x41Cu;
L_8074A7E: cyc -= 2; { pc = 0x8074A8Au; goto out; }
    pc = 0x8074A80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6033(void)
{
    REGS();
    switch (pc) {
    case 0x8074A88u: goto L_8074A88;
    case 0x8074A8Au: goto L_8074A8A;
    case 0x8074A8Cu: goto L_8074A8C;
    case 0x8074A8Eu: goto L_8074A8E;
    case 0x8074A90u: goto L_8074A90;
    case 0x8074A92u: goto L_8074A92;
    case 0x8074A94u: goto L_8074A94;
    case 0x8074A96u: goto L_8074A96;
    case 0x8074A98u: goto L_8074A98;
    case 0x8074A9Au: goto L_8074A9A;
    case 0x8074A9Cu: goto L_8074A9C;
    case 0x8074A9Eu: goto L_8074A9E;
    case 0x8074AA0u: goto L_8074AA0;
    case 0x8074AA2u: goto L_8074AA2;
    case 0x8074AA4u: goto L_8074AA4;
    case 0x8074AA6u: goto L_8074AA6;
    case 0x8074AA8u: goto L_8074AA8;
    case 0x8074AAAu: goto L_8074AAA;
    case 0x8074AACu: goto L_8074AAC;
    case 0x8074AAEu: goto L_8074AAE;
    case 0x8074AB0u: goto L_8074AB0;
    case 0x8074AB2u: goto L_8074AB2;
    case 0x8074AB4u: goto L_8074AB4;
    case 0x8074AB6u: goto L_8074AB6;
    case 0x8074AB8u: goto L_8074AB8;
    case 0x8074ABAu: goto L_8074ABA;
    case 0x8074ABCu: goto L_8074ABC;
    case 0x8074ABEu: goto L_8074ABE;
    case 0x8074AC0u: goto L_8074AC0;
    case 0x8074AC2u: goto L_8074AC2;
    default: goto bad;
    }
L_8074A88: cyc -= 2; r0 = 0x80Cu;
L_8074A8A: cyc -= 2; w16(r1 + 8, r0);
L_8074A8C: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8074A8E: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8074A90: cyc -= 2; r1 = rd8(r3 + 0);
L_8074A92: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8074A94: cyc -= 2; SUBS(r0, 0u, r0);
L_8074A96: cyc -= 2; r0 &= r1; NZ(r0);
L_8074A98: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8074A9A: cyc -= 2; r0 |= r1; NZ(r0);
L_8074A9C: cyc -= 2; w8(r3 + 0, r0);
L_8074A9E: cyc -= 2; r0 = rd8(r2 + 20);
L_8074AA0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8074AA2: cyc -= 2; w8(r2 + 21, r0);
L_8074AA4: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_8074AA6: cyc -= 2; w16(r2 + 36, r0);
L_8074AA8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074AAA: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8074AAC: cyc -= 2; w32(r2 + 32, r0);
L_8074AAE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8074AB0: cyc -= 2; w8(r2 + 14, r0);
L_8074AB2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8074AB4: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8074AB6: cyc -= 2; r0 = rd8(r1 + 0);
L_8074AB8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8074ABA: cyc -= 2; w8(r1 + 0, r0);
L_8074ABC: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8074ABE: cyc -= 2; r14 = 0x80A1AC2u;
L_8074AC0: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x8074AC3u; pc = t & ~1u; goto out; }
L_8074AC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074AC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6034(void)
{
    REGS();
    switch (pc) {
    case 0x8074AC8u: goto L_8074AC8;
    case 0x8074ACAu: goto L_8074ACA;
    case 0x8074ACCu: goto L_8074ACC;
    case 0x8074ACEu: goto L_8074ACE;
    case 0x8074AD0u: goto L_8074AD0;
    case 0x8074AD2u: goto L_8074AD2;
    case 0x8074AD4u: goto L_8074AD4;
    case 0x8074AD6u: goto L_8074AD6;
    case 0x8074AD8u: goto L_8074AD8;
    case 0x8074ADAu: goto L_8074ADA;
    case 0x8074ADCu: goto L_8074ADC;
    case 0x8074ADEu: goto L_8074ADE;
    case 0x8074AE0u: goto L_8074AE0;
    case 0x8074AE2u: goto L_8074AE2;
    case 0x8074AE4u: goto L_8074AE4;
    case 0x8074AE6u: goto L_8074AE6;
    case 0x8074AE8u: goto L_8074AE8;
    case 0x8074AEAu: goto L_8074AEA;
    case 0x8074AECu: goto L_8074AEC;
    case 0x8074AEEu: goto L_8074AEE;
    case 0x8074AF0u: goto L_8074AF0;
    case 0x8074AF2u: goto L_8074AF2;
    case 0x8074AF4u: goto L_8074AF4;
    case 0x8074AF6u: goto L_8074AF6;
    default: goto bad;
    }
L_8074AC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8074ACA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074ACC: cyc -= 2; r14 = 0x8003AD0u;
L_8074ACE: cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8074AD1u; pc = t & ~1u; goto out; }
L_8074AD0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8074AD2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8074AD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074AD6: cyc -= 2; r14 = 0x8003ADAu;
L_8074AD8: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8074ADBu; pc = t & ~1u; goto out; }
L_8074ADA: cyc -= 2; CMP(r0, 0x0u);
L_8074ADC: cyc -= 2; if (fz) goto L_8074AE6;
L_8074ADE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074AE0: cyc -= 2; r14 = 0x806EAE4u;
L_8074AE2: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8074AE5u; pc = t & ~1u; goto out; }
L_8074AE4: cyc -= 2; { pc = 0x8074B2Eu; goto out; }
L_8074AE6: cyc -= 2; r2 = 0x3003F80u;
L_8074AE8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8074AEA: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8074AEC: cyc -= 2; r0 = rd8(r0 + 0);
L_8074AEE: cyc -= 2; CMP(r0, 0x0u);
L_8074AF0: cyc -= 2; if (!fz) { pc = 0x8074AFCu; goto out; }
L_8074AF2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074AF4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8074AF6: cyc -= 2; { pc = 0x8074B0Au; goto out; }
    pc = 0x8074AF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6035(void)
{
    REGS();
    switch (pc) {
    case 0x8074AFCu: goto L_8074AFC;
    case 0x8074AFEu: goto L_8074AFE;
    case 0x8074B00u: goto L_8074B00;
    case 0x8074B02u: goto L_8074B02;
    case 0x8074B04u: goto L_8074B04;
    case 0x8074B06u: goto L_8074B06;
    case 0x8074B08u: goto L_8074B08;
    case 0x8074B0Au: goto L_8074B0A;
    case 0x8074B0Cu: goto L_8074B0C;
    case 0x8074B0Eu: goto L_8074B0E;
    case 0x8074B10u: goto L_8074B10;
    case 0x8074B12u: goto L_8074B12;
    case 0x8074B14u: goto L_8074B14;
    case 0x8074B16u: goto L_8074B16;
    case 0x8074B18u: goto L_8074B18;
    case 0x8074B1Au: goto L_8074B1A;
    case 0x8074B1Cu: goto L_8074B1C;
    case 0x8074B1Eu: goto L_8074B1E;
    case 0x8074B20u: goto L_8074B20;
    case 0x8074B22u: goto L_8074B22;
    case 0x8074B24u: goto L_8074B24;
    case 0x8074B26u: goto L_8074B26;
    case 0x8074B28u: goto L_8074B28;
    case 0x8074B2Au: goto L_8074B2A;
    case 0x8074B2Cu: goto L_8074B2C;
    case 0x8074B2Eu: goto L_8074B2E;
    default: goto bad;
    }
L_8074AFC: cyc -= 2; r0 = ldr32(r2 + 48);
L_8074AFE: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8074B00: cyc -= 2; SUBS(r1, 0u, r1);
L_8074B02: cyc -= 2; r0 &= r1; NZ(r0);
L_8074B04: cyc -= 2; w32(r2 + 48, r0);
L_8074B06: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074B08: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8074B0A: cyc -= 2; w16(r2 + 8, r0);
L_8074B0C: cyc -= 2; r0 = rd8(r4 + 14);
L_8074B0E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8074B10: cyc -= 2; w8(r4 + 14, r0);
L_8074B12: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8074B14: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8074B16: cyc -= 2; CMP(r1, 0x0u);
L_8074B18: cyc -= 2; if (!fz) goto L_8074B2E;
L_8074B1A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8074B1C: cyc -= 2; w8(r4 + 20, r0);
L_8074B1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8074B20: cyc -= 2; w8(r4 + 13, r0);
L_8074B22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074B24: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8074B26: cyc -= 2; w8(r0 + 0, r1);
L_8074B28: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8074B2A: cyc -= 2; r14 = 0x80A1B2Eu;
L_8074B2C: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x8074B2Fu; pc = t & ~1u; goto out; }
L_8074B2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074B30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6036(void)
{
    REGS();
    switch (pc) {
    case 0x8074B30u: goto L_8074B30;
    case 0x8074B32u: goto L_8074B32;
    case 0x8074B34u: goto L_8074B34;
    case 0x8074B36u: goto L_8074B36;
    case 0x8074B38u: goto L_8074B38;
    case 0x8074B3Au: goto L_8074B3A;
    case 0x8074B3Cu: goto L_8074B3C;
    case 0x8074B3Eu: goto L_8074B3E;
    case 0x8074B40u: goto L_8074B40;
    case 0x8074B42u: goto L_8074B42;
    case 0x8074B44u: goto L_8074B44;
    default: goto bad;
    }
L_8074B30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074B32: cyc -= 2; r2 = 0x811B3FCu;
L_8074B34: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8074B36: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8074B38: cyc -= 2; r1 = rd8(r1 + 0);
L_8074B3A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8074B3C: cyc -= 2; ADDS(r1, r1, r2);
L_8074B3E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8074B40: cyc -= 2; r14 = 0x8000B44u;
L_8074B42: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x8074B45u; pc = t & ~1u; goto out; }
L_8074B44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074B46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6037(void)
{
    REGS();
    switch (pc) {
    case 0x8074B4Cu: goto L_8074B4C;
    case 0x8074B4Eu: goto L_8074B4E;
    case 0x8074B50u: goto L_8074B50;
    case 0x8074B52u: goto L_8074B52;
    case 0x8074B54u: goto L_8074B54;
    case 0x8074B56u: goto L_8074B56;
    case 0x8074B58u: goto L_8074B58;
    case 0x8074B5Au: goto L_8074B5A;
    case 0x8074B5Cu: goto L_8074B5C;
    case 0x8074B5Eu: goto L_8074B5E;
    case 0x8074B60u: goto L_8074B60;
    case 0x8074B62u: goto L_8074B62;
    case 0x8074B64u: goto L_8074B64;
    case 0x8074B66u: goto L_8074B66;
    case 0x8074B68u: goto L_8074B68;
    case 0x8074B6Au: goto L_8074B6A;
    case 0x8074B6Cu: goto L_8074B6C;
    case 0x8074B6Eu: goto L_8074B6E;
    default: goto bad;
    }
L_8074B4C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8074B4E: cyc -= 2; ADDS(r2, r2, 0x68u);
L_8074B50: cyc -= 2; r1 = rd8(r2 + 0);
L_8074B52: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8074B54: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8074B56: cyc -= 2; w8(r2 + 0, r1);
L_8074B58: cyc -= 2; r1 = rd8(r0 + 20);
L_8074B5A: cyc -= 2; w8(r0 + 15, r1);
L_8074B5C: cyc -= 2; w8(r0 + 20, r3);
L_8074B5E: cyc -= 2; r2 = 0x3003F80u;
L_8074B60: cyc -= 2; r0 = 0x734u;
L_8074B62: cyc -= 2; w16(r2 + 8, r0);
L_8074B64: cyc -= 2; r0 = ldr32(r2 + 48);
L_8074B66: cyc -= 2; r1 = 0x9u; NZ(r1);
L_8074B68: cyc -= 2; SUBS(r1, 0u, r1);
L_8074B6A: cyc -= 2; r0 &= r1; NZ(r0);
L_8074B6C: cyc -= 2; w32(r2 + 48, r0);
L_8074B6E: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8074B70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6038(void)
{
    REGS();
    switch (pc) {
    case 0x8074B78u: goto L_8074B78;
    case 0x8074B7Au: goto L_8074B7A;
    case 0x8074B7Cu: goto L_8074B7C;
    case 0x8074B7Eu: goto L_8074B7E;
    case 0x8074B80u: goto L_8074B80;
    case 0x8074B82u: goto L_8074B82;
    case 0x8074B84u: goto L_8074B84;
    case 0x8074B86u: goto L_8074B86;
    case 0x8074B88u: goto L_8074B88;
    case 0x8074B8Au: goto L_8074B8A;
    case 0x8074B8Cu: goto L_8074B8C;
    case 0x8074B8Eu: goto L_8074B8E;
    case 0x8074B90u: goto L_8074B90;
    case 0x8074B92u: goto L_8074B92;
    case 0x8074B94u: goto L_8074B94;
    case 0x8074B96u: goto L_8074B96;
    case 0x8074B98u: goto L_8074B98;
    case 0x8074B9Au: goto L_8074B9A;
    case 0x8074B9Cu: goto L_8074B9C;
    case 0x8074B9Eu: goto L_8074B9E;
    case 0x8074BA0u: goto L_8074BA0;
    case 0x8074BA2u: goto L_8074BA2;
    case 0x8074BA4u: goto L_8074BA4;
    case 0x8074BA6u: goto L_8074BA6;
    case 0x8074BA8u: goto L_8074BA8;
    case 0x8074BAAu: goto L_8074BAA;
    case 0x8074BACu: goto L_8074BAC;
    case 0x8074BAEu: goto L_8074BAE;
    case 0x8074BB0u: goto L_8074BB0;
    case 0x8074BB2u: goto L_8074BB2;
    case 0x8074BB4u: goto L_8074BB4;
    case 0x8074BB6u: goto L_8074BB6;
    case 0x8074BB8u: goto L_8074BB8;
    case 0x8074BBAu: goto L_8074BBA;
    case 0x8074BBCu: goto L_8074BBC;
    case 0x8074BBEu: goto L_8074BBE;
    case 0x8074BC0u: goto L_8074BC0;
    case 0x8074BC2u: goto L_8074BC2;
    default: goto bad;
    }
L_8074B78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8074B7A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8074B7C: cyc -= 2; r14 = 0x8003B80u;
L_8074B7E: cyc -= 2; { u32 t = r14 + 2000; r14 = 0x8074B81u; pc = t & ~1u; goto out; }
L_8074B80: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8074B82: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_8074B84: cyc -= 2; r0 = rd8(r4 + 0);
L_8074B86: cyc -= 2; CMP(r0, 0x1u);
L_8074B88: cyc -= 2; if (!fz) goto L_8074B94;
L_8074B8A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8074B8C: cyc -= 2; w8(r4 + 0, r0);
L_8074B8E: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8074B90: cyc -= 2; r14 = 0x80A1B94u;
L_8074B92: cyc -= 2; { u32 t = r14 + 3820; r14 = 0x8074B95u; pc = t & ~1u; goto out; }
L_8074B94: cyc -= 2; r0 = rd8(r4 + 0);
L_8074B96: cyc -= 2; CMP(r0, 0x2u);
L_8074B98: cyc -= 2; if (!fz) goto L_8074BAA;
L_8074B9A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8074B9C: cyc -= 2; w8(r4 + 0, r0);
L_8074B9E: cyc -= 2; r0 = 0x14Bu;
L_8074BA0: cyc -= 2; r14 = 0x80A1BA4u;
L_8074BA2: cyc -= 2; { u32 t = r14 + 3804; r14 = 0x8074BA5u; pc = t & ~1u; goto out; }
L_8074BA4: cyc -= 2; r0 = 0x7Au; NZ(r0);
L_8074BA6: cyc -= 2; r14 = 0x80A1BAAu;
L_8074BA8: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x8074BABu; pc = t & ~1u; goto out; }
L_8074BAA: cyc -= 2; r1 = rd8(r4 + 0);
L_8074BAC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074BAE: cyc -= 2; r0 &= r1; NZ(r0);
L_8074BB0: cyc -= 2; CMP(r0, 0x0u);
L_8074BB2: cyc -= 2; if (fz) goto L_8074BC2;
L_8074BB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074BB6: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8074BB8: cyc -= 2; r1 = rd8(r0 + 0);
L_8074BBA: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8074BBC: cyc -= 2; w8(r0 + 0, r1);
L_8074BBE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8074BC0: cyc -= 2; w8(r5 + 14, r0);
L_8074BC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074BC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6039(void)
{
    REGS();
    switch (pc) {
    case 0x8074BC8u: goto L_8074BC8;
    case 0x8074BCAu: goto L_8074BCA;
    case 0x8074BCCu: goto L_8074BCC;
    case 0x8074BCEu: goto L_8074BCE;
    case 0x8074BD0u: goto L_8074BD0;
    case 0x8074BD2u: goto L_8074BD2;
    case 0x8074BD4u: goto L_8074BD4;
    case 0x8074BD6u: goto L_8074BD6;
    case 0x8074BD8u: goto L_8074BD8;
    case 0x8074BDAu: goto L_8074BDA;
    case 0x8074BDCu: goto L_8074BDC;
    case 0x8074BDEu: goto L_8074BDE;
    case 0x8074BE0u: goto L_8074BE0;
    case 0x8074BE2u: goto L_8074BE2;
    case 0x8074BE4u: goto L_8074BE4;
    case 0x8074BE6u: goto L_8074BE6;
    default: goto bad;
    }
L_8074BC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074BCA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8074BCC: cyc -= 2; r0 = rd8(r1 + 14);
L_8074BCE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8074BD0: cyc -= 2; w8(r1 + 14, r0);
L_8074BD2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8074BD4: cyc -= 2; CMP(r0, 0x0u);
L_8074BD6: cyc -= 2; if (!fz) goto L_8074BE6;
L_8074BD8: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8074BDA: cyc -= 2; r0 = rd8(r1 + 0);
L_8074BDC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8074BDE: cyc -= 2; w8(r1 + 0, r0);
L_8074BE0: cyc -= 2; r1 = 0x3003F80u;
L_8074BE2: cyc -= 2; r0 = 0x3C9u;
L_8074BE4: cyc -= 2; w16(r1 + 8, r0);
L_8074BE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074BE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6040(void)
{
    REGS();
    switch (pc) {
    case 0x8074BF0u: goto L_8074BF0;
    case 0x8074BF2u: goto L_8074BF2;
    case 0x8074BF4u: goto L_8074BF4;
    case 0x8074BF6u: goto L_8074BF6;
    case 0x8074BF8u: goto L_8074BF8;
    case 0x8074BFAu: goto L_8074BFA;
    case 0x8074BFCu: goto L_8074BFC;
    case 0x8074BFEu: goto L_8074BFE;
    case 0x8074C00u: goto L_8074C00;
    case 0x8074C02u: goto L_8074C02;
    case 0x8074C04u: goto L_8074C04;
    case 0x8074C06u: goto L_8074C06;
    case 0x8074C08u: goto L_8074C08;
    case 0x8074C0Au: goto L_8074C0A;
    case 0x8074C0Cu: goto L_8074C0C;
    case 0x8074C0Eu: goto L_8074C0E;
    case 0x8074C10u: goto L_8074C10;
    case 0x8074C12u: goto L_8074C12;
    case 0x8074C14u: goto L_8074C14;
    case 0x8074C16u: goto L_8074C16;
    case 0x8074C18u: goto L_8074C18;
    case 0x8074C1Au: goto L_8074C1A;
    case 0x8074C1Cu: goto L_8074C1C;
    case 0x8074C1Eu: goto L_8074C1E;
    default: goto bad;
    }
L_8074BF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8074BF2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074BF4: cyc -= 2; r14 = 0x8003BF8u;
L_8074BF6: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x8074BF9u; pc = t & ~1u; goto out; }
L_8074BF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074BFA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8074BFC: cyc -= 2; r1 = rd8(r0 + 0);
L_8074BFE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074C00: cyc -= 2; r0 &= r1; NZ(r0);
L_8074C02: cyc -= 2; CMP(r0, 0x0u);
L_8074C04: cyc -= 2; if (fz) goto L_8074C1E;
L_8074C06: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8074C08: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8074C0A: cyc -= 2; w8(r4 + 20, r0);
L_8074C0C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8074C0E: cyc -= 2; w8(r4 + 13, r0);
L_8074C10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074C12: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8074C14: cyc -= 2; w8(r0 + 0, r1);
L_8074C16: cyc -= 2; r1 = 0x3003F80u;
L_8074C18: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074C1A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8074C1C: cyc -= 2; w16(r1 + 8, r0);
L_8074C1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074C20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6041(void)
{
    REGS();
    switch (pc) {
    case 0x8074C24u: goto L_8074C24;
    case 0x8074C26u: goto L_8074C26;
    case 0x8074C28u: goto L_8074C28;
    case 0x8074C2Au: goto L_8074C2A;
    case 0x8074C2Cu: goto L_8074C2C;
    case 0x8074C2Eu: goto L_8074C2E;
    case 0x8074C30u: goto L_8074C30;
    case 0x8074C32u: goto L_8074C32;
    case 0x8074C34u: goto L_8074C34;
    case 0x8074C36u: goto L_8074C36;
    case 0x8074C38u: goto L_8074C38;
    case 0x8074C3Au: goto L_8074C3A;
    case 0x8074C3Cu: goto L_8074C3C;
    case 0x8074C3Eu: goto L_8074C3E;
    case 0x8074C40u: goto L_8074C40;
    case 0x8074C42u: goto L_8074C42;
    case 0x8074C44u: goto L_8074C44;
    case 0x8074C46u: goto L_8074C46;
    case 0x8074C48u: goto L_8074C48;
    case 0x8074C4Au: goto L_8074C4A;
    case 0x8074C4Cu: goto L_8074C4C;
    case 0x8074C4Eu: goto L_8074C4E;
    case 0x8074C50u: goto L_8074C50;
    case 0x8074C52u: goto L_8074C52;
    case 0x8074C54u: goto L_8074C54;
    case 0x8074C56u: goto L_8074C56;
    case 0x8074C58u: goto L_8074C58;
    case 0x8074C5Au: goto L_8074C5A;
    case 0x8074C5Cu: goto L_8074C5C;
    case 0x8074C5Eu: goto L_8074C5E;
    case 0x8074C60u: goto L_8074C60;
    case 0x8074C62u: goto L_8074C62;
    case 0x8074C64u: goto L_8074C64;
    case 0x8074C66u: goto L_8074C66;
    case 0x8074C68u: goto L_8074C68;
    default: goto bad;
    }
L_8074C24: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8074C26: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8074C28: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8074C2A: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8074C2C: cyc -= 2; r4 = 0x2022750u;
L_8074C2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074C30: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8074C32: cyc -= 2; r14 = 0x801CC36u;
L_8074C34: cyc -= 2; { u32 t = r14 + 2610; r14 = 0x8074C37u; pc = t & ~1u; goto out; }
L_8074C36: cyc -= 2; w32(r4 + 0, r6);
L_8074C38: cyc -= 2; r0 = 0x3001160u;
L_8074C3A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8074C3C: cyc -= 2; w32(r0 + 0, r4);
L_8074C3E: cyc -= 2; r2 = 0x3003F80u;
L_8074C40: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8074C42: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_8074C44: cyc -= 2; w8(r2 + 12, r0);
L_8074C46: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8074C48: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8074C4A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8074C4C: cyc -= 2; w8(r0 + 0, r4);
L_8074C4E: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8074C50: cyc -= 2; ADDS(r3, r3, 0x39u);
L_8074C52: cyc -= 2; w8(r3 + 0, r1);
L_8074C54: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8074C56: cyc -= 2; w8(r0 + 0, r5);
L_8074C58: cyc -= 2; r0 = ldr32(r2 + 48);
L_8074C5A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8074C5C: cyc -= 2; r0 |= r1; NZ(r0);
L_8074C5E: cyc -= 2; w32(r2 + 48, r0);
L_8074C60: cyc -= 2; CMP(r7, 0x0u);
L_8074C62: cyc -= 2; if (!fz) { pc = 0x8074C7Cu; goto out; }
L_8074C64: cyc -= 2; w8(r3 + 0, r7);
L_8074C66: cyc -= 2; r6 = 0x8009F64u;
L_8074C68: cyc -= 2; { pc = 0x8074C80u; goto out; }
    pc = 0x8074C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6042(void)
{
    REGS();
    switch (pc) {
    case 0x8074C7Cu: goto L_8074C7C;
    case 0x8074C7Eu: goto L_8074C7E;
    case 0x8074C80u: goto L_8074C80;
    case 0x8074C82u: goto L_8074C82;
    case 0x8074C84u: goto L_8074C84;
    case 0x8074C86u: goto L_8074C86;
    case 0x8074C88u: goto L_8074C88;
    case 0x8074C8Au: goto L_8074C8A;
    case 0x8074C8Cu: goto L_8074C8C;
    case 0x8074C8Eu: goto L_8074C8E;
    case 0x8074C90u: goto L_8074C90;
    case 0x8074C92u: goto L_8074C92;
    case 0x8074C94u: goto L_8074C94;
    case 0x8074C96u: goto L_8074C96;
    case 0x8074C98u: goto L_8074C98;
    case 0x8074C9Au: goto L_8074C9A;
    case 0x8074C9Cu: goto L_8074C9C;
    case 0x8074C9Eu: goto L_8074C9E;
    case 0x8074CA0u: goto L_8074CA0;
    case 0x8074CA2u: goto L_8074CA2;
    case 0x8074CA4u: goto L_8074CA4;
    case 0x8074CA6u: goto L_8074CA6;
    case 0x8074CA8u: goto L_8074CA8;
    case 0x8074CAAu: goto L_8074CAA;
    case 0x8074CACu: goto L_8074CAC;
    case 0x8074CAEu: goto L_8074CAE;
    case 0x8074CB0u: goto L_8074CB0;
    case 0x8074CB2u: goto L_8074CB2;
    case 0x8074CB4u: goto L_8074CB4;
    case 0x8074CB6u: goto L_8074CB6;
    case 0x8074CB8u: goto L_8074CB8;
    case 0x8074CBAu: goto L_8074CBA;
    case 0x8074CBCu: goto L_8074CBC;
    case 0x8074CBEu: goto L_8074CBE;
    case 0x8074CC0u: goto L_8074CC0;
    case 0x8074CC2u: goto L_8074CC2;
    case 0x8074CC4u: goto L_8074CC4;
    case 0x8074CC6u: goto L_8074CC6;
    case 0x8074CC8u: goto L_8074CC8;
    default: goto bad;
    }
L_8074C7C: cyc -= 2; w8(r3 + 0, r4);
L_8074C7E: cyc -= 2; r6 = 0x8009F88u;
L_8074C80: cyc -= 2; r0 = 0x3003F80u;
L_8074C82: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8074C84: cyc -= 2; r0 = rd8(r0 + 0);
L_8074C86: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8074C88: cyc -= 2; CMP(r0, 0x0u);
L_8074C8A: cyc -= 2; if (!fz) goto L_8074C8E;
L_8074C8C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8074C8E: cyc -= 2; r0 = 0x5Bu; NZ(r0);
L_8074C90: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8074C92: cyc -= 2; r14 = 0x80A1C96u;
L_8074C94: cyc -= 2; { u32 t = r14 + 1254; r14 = 0x8074C97u; pc = t & ~1u; goto out; }
L_8074C96: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074C98: cyc -= 2; CMP(r4, 0x0u);
L_8074C9A: cyc -= 2; if (fz) goto L_8074CAC;
L_8074C9C: cyc -= 2; r0 = 0x3001160u;
L_8074C9E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8074CA0: cyc -= 2; r14 = 0x806ECA4u;
L_8074CA2: cyc -= 2; { u32 t = r14 + 1984; r14 = 0x8074CA5u; pc = t & ~1u; goto out; }
L_8074CA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074CA6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8074CA8: cyc -= 2; r14 = 0x807CCACu;
L_8074CAA: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8074CADu; pc = t & ~1u; goto out; }
L_8074CAC: cyc -= 2; r4 = 0x3001160u;
L_8074CAE: cyc -= 2; r1 = 0xEu; NZ(r1);
L_8074CB0: cyc -= 2; SUBS(r1, 0u, r1);
L_8074CB2: cyc -= 2; r2 = 0x1Cu; NZ(r2);
L_8074CB4: cyc -= 2; SUBS(r2, 0u, r2);
L_8074CB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074CB8: cyc -= 2; r14 = 0x80A1CBCu;
L_8074CBA: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8074CBDu; pc = t & ~1u; goto out; }
L_8074CBC: cyc -= 2; w32(r4 + 108, r0);
L_8074CBE: cyc -= 2; CMP(r0, 0x0u);
L_8074CC0: cyc -= 2; if (fz) goto L_8074CC8;
L_8074CC2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8074CC4: cyc -= 2; r14 = 0x805DCC8u;
L_8074CC6: cyc -= 2; { u32 t = r14 + 352; r14 = 0x8074CC9u; pc = t & ~1u; goto out; }
L_8074CC8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074CCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6043(void)
{
    REGS();
    switch (pc) {
    case 0x8074CD8u: goto L_8074CD8;
    case 0x8074CDAu: goto L_8074CDA;
    case 0x8074CDCu: goto L_8074CDC;
    case 0x8074CDEu: goto L_8074CDE;
    case 0x8074CE0u: goto L_8074CE0;
    case 0x8074CE2u: goto L_8074CE2;
    case 0x8074CE4u: goto L_8074CE4;
    default: goto bad;
    }
L_8074CD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074CDA: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8074CDC: cyc -= 2; SUBS(r2, 0u, r2);
L_8074CDE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8074CE0: cyc -= 2; r14 = 0x80A1CE4u;
L_8074CE2: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x8074CE5u; pc = t & ~1u; goto out; }
L_8074CE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074CE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6044(void)
{
    REGS();
    switch (pc) {
    case 0x8074CE8u: goto L_8074CE8;
    case 0x8074CEAu: goto L_8074CEA;
    case 0x8074CECu: goto L_8074CEC;
    case 0x8074CEEu: goto L_8074CEE;
    case 0x8074CF0u: goto L_8074CF0;
    case 0x8074CF2u: goto L_8074CF2;
    case 0x8074CF4u: goto L_8074CF4;
    case 0x8074CF6u: goto L_8074CF6;
    case 0x8074CF8u: goto L_8074CF8;
    case 0x8074CFAu: goto L_8074CFA;
    case 0x8074CFCu: goto L_8074CFC;
    case 0x8074CFEu: goto L_8074CFE;
    case 0x8074D00u: goto L_8074D00;
    case 0x8074D02u: goto L_8074D02;
    case 0x8074D04u: goto L_8074D04;
    case 0x8074D06u: goto L_8074D06;
    case 0x8074D08u: goto L_8074D08;
    case 0x8074D0Au: goto L_8074D0A;
    case 0x8074D0Cu: goto L_8074D0C;
    case 0x8074D0Eu: goto L_8074D0E;
    case 0x8074D10u: goto L_8074D10;
    case 0x8074D12u: goto L_8074D12;
    case 0x8074D14u: goto L_8074D14;
    case 0x8074D16u: goto L_8074D16;
    case 0x8074D18u: goto L_8074D18;
    case 0x8074D1Au: goto L_8074D1A;
    case 0x8074D1Cu: goto L_8074D1C;
    case 0x8074D1Eu: goto L_8074D1E;
    default: goto bad;
    }
L_8074CE8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8074CEA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8074CEC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8074CEE: cyc -= 2; r14 = 0x806ECF2u;
L_8074CF0: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8074CF3u; pc = t & ~1u; goto out; }
L_8074CF2: cyc -= 2; r0 = rd8(r4 + 24);
L_8074CF4: cyc -= 2; CMP(r0, 0x0u);
L_8074CF6: cyc -= 2; if (!fz) goto L_8074D0C;
L_8074CF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074CFA: cyc -= 2; r14 = 0x7FFFCFEu;
L_8074CFC: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x8074CFFu; pc = t & ~1u; goto out; }
L_8074CFE: cyc -= 2; CMP(r0, 0x29u);
L_8074D00: cyc -= 2; if (fz) goto L_8074D18;
L_8074D02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8074D04: cyc -= 2; w8(r4 + 24, r0);
L_8074D06: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8074D08: cyc -= 2; w8(r4 + 25, r0);
L_8074D0A: cyc -= 2; goto L_8074D18;
L_8074D0C: cyc -= 2; r0 = rd8(r4 + 25);
L_8074D0E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8074D10: cyc -= 2; w8(r4 + 25, r0);
L_8074D12: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8074D14: cyc -= 2; CMP(r0, 0x0u);
L_8074D16: cyc -= 2; if (fz) goto L_8074D1E;
L_8074D18: cyc -= 2; r1 = 0x2033280u;
L_8074D1A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8074D1C: cyc -= 2; w8(r1 + 6, r0);
L_8074D1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074D20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6045(void)
{
    REGS();
    switch (pc) {
    case 0x8074D24u: goto L_8074D24;
    case 0x8074D26u: goto L_8074D26;
    case 0x8074D28u: goto L_8074D28;
    case 0x8074D2Au: goto L_8074D2A;
    case 0x8074D2Cu: goto L_8074D2C;
    case 0x8074D2Eu: goto L_8074D2E;
    case 0x8074D30u: goto L_8074D30;
    case 0x8074D32u: goto L_8074D32;
    case 0x8074D34u: goto L_8074D34;
    default: goto bad;
    }
L_8074D24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074D26: cyc -= 2; r3 = 0x811B40Cu;
L_8074D28: cyc -= 2; r2 = rd8(r0 + 1);
L_8074D2A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8074D2C: cyc -= 2; ADDS(r2, r2, r3);
L_8074D2E: cyc -= 2; r2 = ldr32(r2 + 0);
L_8074D30: cyc -= 2; r14 = 0x8000D34u;
L_8074D32: cyc -= 2; { u32 t = r14 + 522; r14 = 0x8074D35u; pc = t & ~1u; goto out; }
L_8074D34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074D36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6046(void)
{
    REGS();
    switch (pc) {
    case 0x8074D3Cu: goto L_8074D3C;
    case 0x8074D3Eu: goto L_8074D3E;
    case 0x8074D40u: goto L_8074D40;
    case 0x8074D42u: goto L_8074D42;
    case 0x8074D44u: goto L_8074D44;
    case 0x8074D46u: goto L_8074D46;
    case 0x8074D48u: goto L_8074D48;
    case 0x8074D4Au: goto L_8074D4A;
    case 0x8074D4Cu: goto L_8074D4C;
    case 0x8074D4Eu: goto L_8074D4E;
    case 0x8074D50u: goto L_8074D50;
    case 0x8074D52u: goto L_8074D52;
    case 0x8074D54u: goto L_8074D54;
    case 0x8074D56u: goto L_8074D56;
    case 0x8074D58u: goto L_8074D58;
    case 0x8074D5Au: goto L_8074D5A;
    case 0x8074D5Cu: goto L_8074D5C;
    case 0x8074D5Eu: goto L_8074D5E;
    case 0x8074D60u: goto L_8074D60;
    case 0x8074D62u: goto L_8074D62;
    case 0x8074D64u: goto L_8074D64;
    case 0x8074D66u: goto L_8074D66;
    case 0x8074D68u: goto L_8074D68;
    default: goto bad;
    }
L_8074D3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8074D3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074D40: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8074D42: cyc -= 2; r14 = 0x8076D46u;
L_8074D44: cyc -= 2; { u32 t = r14 + 2234; r14 = 0x8074D47u; pc = t & ~1u; goto out; }
L_8074D46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074D48: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8074D4A: cyc -= 2; r14 = 0x8076D4Eu;
L_8074D4C: cyc -= 2; { u32 t = r14 + 2902; r14 = 0x8074D4Fu; pc = t & ~1u; goto out; }
L_8074D4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074D50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8074D52: cyc -= 2; r2 = 0x3003F80u;
L_8074D54: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_8074D56: cyc -= 2; r3 = 0x2u; NZ(r3);
L_8074D58: cyc -= 2; w8(r2 + 0, r3);
L_8074D5A: cyc -= 2; r3 = 0x811B48Cu;
L_8074D5C: cyc -= 2; r2 = rd8(r0 + 4);
L_8074D5E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8074D60: cyc -= 2; ADDS(r2, r2, r3);
L_8074D62: cyc -= 2; r2 = ldr32(r2 + 0);
L_8074D64: cyc -= 2; r14 = 0x8000D68u;
L_8074D66: cyc -= 2; { u32 t = r14 + 470; r14 = 0x8074D69u; pc = t & ~1u; goto out; }
L_8074D68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074D6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6047(void)
{
    REGS();
    switch (pc) {
    case 0x8074D74u: goto L_8074D74;
    case 0x8074D76u: goto L_8074D76;
    case 0x8074D78u: goto L_8074D78;
    case 0x8074D7Au: goto L_8074D7A;
    case 0x8074D7Cu: goto L_8074D7C;
    case 0x8074D7Eu: goto L_8074D7E;
    case 0x8074D80u: goto L_8074D80;
    case 0x8074D82u: goto L_8074D82;
    case 0x8074D84u: goto L_8074D84;
    case 0x8074D86u: goto L_8074D86;
    case 0x8074D88u: goto L_8074D88;
    case 0x8074D8Au: goto L_8074D8A;
    case 0x8074D8Cu: goto L_8074D8C;
    case 0x8074D8Eu: goto L_8074D8E;
    case 0x8074D90u: goto L_8074D90;
    case 0x8074D92u: goto L_8074D92;
    case 0x8074D94u: goto L_8074D94;
    case 0x8074D96u: goto L_8074D96;
    case 0x8074D98u: goto L_8074D98;
    case 0x8074D9Au: goto L_8074D9A;
    case 0x8074D9Cu: goto L_8074D9C;
    case 0x8074D9Eu: goto L_8074D9E;
    case 0x8074DA0u: goto L_8074DA0;
    case 0x8074DA2u: goto L_8074DA2;
    case 0x8074DA4u: goto L_8074DA4;
    default: goto bad;
    }
L_8074D74: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8074D76: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8074D78: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8074D7A: cyc -= 2; r4 = 0x3003F80u;
L_8074D7C: cyc -= 2; r1 = ldr32(r4 + 48);
L_8074D7E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8074D80: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074D82: cyc -= 2; r0 &= r3; NZ(r0);
L_8074D84: cyc -= 2; CMP(r0, 0x0u);
L_8074D86: cyc -= 2; if (fz) { pc = 0x8074DACu; goto out; }
L_8074D88: cyc -= 2; r0 = rd8(r5 + 9);
L_8074D8A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8074D8C: cyc -= 2; r1 |= r0; NZ(r1);
L_8074D8E: cyc -= 2; w8(r5 + 9, r1);
L_8074D90: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074D92: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8074D94: cyc -= 2; r14 = 0x8076D98u;
L_8074D96: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8074D99u; pc = t & ~1u; goto out; }
L_8074D98: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8074D9A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8074D9C: cyc -= 2; w16(r4 + 8, r0);
L_8074D9E: cyc -= 2; r0 = 0x75u; NZ(r0);
L_8074DA0: cyc -= 2; r14 = 0x80A1DA4u;
L_8074DA2: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8074DA5u; pc = t & ~1u; goto out; }
L_8074DA4: cyc -= 2; { pc = 0x8074EE2u; goto out; }
    pc = 0x8074DA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6048(void)
{
    REGS();
    switch (pc) {
    case 0x8074DACu: goto L_8074DAC;
    case 0x8074DAEu: goto L_8074DAE;
    case 0x8074DB0u: goto L_8074DB0;
    case 0x8074DB2u: goto L_8074DB2;
    case 0x8074DB4u: goto L_8074DB4;
    case 0x8074DB6u: goto L_8074DB6;
    case 0x8074DB8u: goto L_8074DB8;
    case 0x8074DBAu: goto L_8074DBA;
    case 0x8074DBCu: goto L_8074DBC;
    case 0x8074DBEu: goto L_8074DBE;
    case 0x8074DC0u: goto L_8074DC0;
    case 0x8074DC2u: goto L_8074DC2;
    case 0x8074DC4u: goto L_8074DC4;
    case 0x8074DC6u: goto L_8074DC6;
    case 0x8074DC8u: goto L_8074DC8;
    case 0x8074DCAu: goto L_8074DCA;
    case 0x8074DCCu: goto L_8074DCC;
    case 0x8074DCEu: goto L_8074DCE;
    case 0x8074DD0u: goto L_8074DD0;
    case 0x8074DD2u: goto L_8074DD2;
    case 0x8074DD4u: goto L_8074DD4;
    case 0x8074DD6u: goto L_8074DD6;
    case 0x8074DD8u: goto L_8074DD8;
    case 0x8074DDAu: goto L_8074DDA;
    case 0x8074DDCu: goto L_8074DDC;
    case 0x8074DDEu: goto L_8074DDE;
    case 0x8074DE0u: goto L_8074DE0;
    case 0x8074DE2u: goto L_8074DE2;
    case 0x8074DE4u: goto L_8074DE4;
    case 0x8074DE6u: goto L_8074DE6;
    case 0x8074DE8u: goto L_8074DE8;
    case 0x8074DEAu: goto L_8074DEA;
    case 0x8074DECu: goto L_8074DEC;
    case 0x8074DEEu: goto L_8074DEE;
    case 0x8074DF0u: goto L_8074DF0;
    case 0x8074DF2u: goto L_8074DF2;
    case 0x8074DF4u: goto L_8074DF4;
    case 0x8074DF6u: goto L_8074DF6;
    case 0x8074DF8u: goto L_8074DF8;
    case 0x8074DFAu: goto L_8074DFA;
    case 0x8074DFCu: goto L_8074DFC;
    case 0x8074DFEu: goto L_8074DFE;
    case 0x8074E00u: goto L_8074E00;
    case 0x8074E02u: goto L_8074E02;
    case 0x8074E04u: goto L_8074E04;
    case 0x8074E06u: goto L_8074E06;
    case 0x8074E08u: goto L_8074E08;
    case 0x8074E0Au: goto L_8074E0A;
    case 0x8074E0Cu: goto L_8074E0C;
    case 0x8074E0Eu: goto L_8074E0E;
    default: goto bad;
    }
L_8074DAC: cyc -= 2; r2 = rd8(r4 + 2);
L_8074DAE: cyc -= 2; CMP(r2, 0x0u);
L_8074DB0: cyc -= 2; if (fz) { pc = 0x8074E22u; goto out; }
L_8074DB2: cyc -= 2; r6 = 0x7u; NZ(r6);
L_8074DB4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8074DB6: cyc -= 2; r0 &= r2; NZ(r0);
L_8074DB8: cyc -= 2; CMP(r0, 0x3u);
L_8074DBA: cyc -= 2; if (fz) { pc = 0x8074E18u; goto out; }
L_8074DBC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8074DBE: cyc -= 2; r0 &= r2; NZ(r0);
L_8074DC0: cyc -= 2; CMP(r0, 0x0u);
L_8074DC2: cyc -= 2; if (!fz) { pc = 0x8074E18u; goto out; }
L_8074DC4: cyc -= 2; r3 = 0x3001160u;
L_8074DC6: cyc -= 2; r1 = ldr32(r3 + 32);
L_8074DC8: cyc -= 2; r0 = 0x17FFFu;
L_8074DCA: cyc -= 2; CMP(r1, r0);
L_8074DCC: cyc -= 2; if (fc && !fz) { pc = 0x8074E18u; goto out; }
L_8074DCE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074DD0: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8074DD2: cyc -= 2; r1 = ldr16(r0 + 0);
L_8074DD4: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8074DD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8074DD8: cyc -= 2; CMP(r0, 0x0u);
L_8074DDA: cyc -= 2; if (fz) { pc = 0x8074E18u; goto out; }
L_8074DDC: cyc -= 2; r0 = ldr32(r3 + 52);
L_8074DDE: cyc -= 2; CMP(r0, 0x0u);
L_8074DE0: cyc -= 2; if (fz) { pc = 0x8074E18u; goto out; }
L_8074DE2: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8074DE4: cyc -= 2; r0 |= r2; NZ(r0);
L_8074DE6: cyc -= 2; w8(r4 + 2, r0);
L_8074DE8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074DEA: cyc -= 2; ADDS(r0, r0, 0xABu);
L_8074DEC: cyc -= 2; w8(r0 + 0, r6);
L_8074DEE: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8074DF0: cyc -= 2; r0 = asr_r(r0, r7 & 255, &fc); NZ(r0);
L_8074DF2: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8074DF4: cyc -= 2; r0 |= r1; NZ(r0);
L_8074DF6: cyc -= 2; r1 = rd8(r4 + 4);
L_8074DF8: cyc -= 2; r0 |= r1; NZ(r0);
L_8074DFA: cyc -= 2; w8(r4 + 4, r0);
L_8074DFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074DFE: cyc -= 2; r14 = 0x8076E02u;
L_8074E00: cyc -= 2; { u32 t = r14 + 1986; r14 = 0x8074E03u; pc = t & ~1u; goto out; }
L_8074E02: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8074E04: cyc -= 2; w8(r5 + 4, r0);
L_8074E06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074E08: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8074E0A: cyc -= 2; r14 = 0x8074E0Eu;
L_8074E0C: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8074E0Fu; pc = t & ~1u; goto out; }
L_8074E0E: cyc -= 2; { pc = 0x8074EE2u; goto out; }
    pc = 0x8074E10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6049(void)
{
    REGS();
    switch (pc) {
    case 0x8074E18u: goto L_8074E18;
    case 0x8074E1Au: goto L_8074E1A;
    case 0x8074E1Cu: goto L_8074E1C;
    case 0x8074E1Eu: goto L_8074E1E;
    case 0x8074E20u: goto L_8074E20;
    case 0x8074E22u: goto L_8074E22;
    case 0x8074E24u: goto L_8074E24;
    case 0x8074E26u: goto L_8074E26;
    case 0x8074E28u: goto L_8074E28;
    case 0x8074E2Au: goto L_8074E2A;
    case 0x8074E2Cu: goto L_8074E2C;
    case 0x8074E2Eu: goto L_8074E2E;
    case 0x8074E30u: goto L_8074E30;
    case 0x8074E32u: goto L_8074E32;
    case 0x8074E34u: goto L_8074E34;
    case 0x8074E36u: goto L_8074E36;
    case 0x8074E38u: goto L_8074E38;
    case 0x8074E3Au: goto L_8074E3A;
    case 0x8074E3Cu: goto L_8074E3C;
    case 0x8074E3Eu: goto L_8074E3E;
    case 0x8074E40u: goto L_8074E40;
    case 0x8074E42u: goto L_8074E42;
    case 0x8074E44u: goto L_8074E44;
    case 0x8074E46u: goto L_8074E46;
    case 0x8074E48u: goto L_8074E48;
    case 0x8074E4Au: goto L_8074E4A;
    case 0x8074E4Cu: goto L_8074E4C;
    case 0x8074E4Eu: goto L_8074E4E;
    case 0x8074E50u: goto L_8074E50;
    case 0x8074E52u: goto L_8074E52;
    case 0x8074E54u: goto L_8074E54;
    case 0x8074E56u: goto L_8074E56;
    case 0x8074E58u: goto L_8074E58;
    case 0x8074E5Au: goto L_8074E5A;
    case 0x8074E5Cu: goto L_8074E5C;
    case 0x8074E5Eu: goto L_8074E5E;
    case 0x8074E60u: goto L_8074E60;
    case 0x8074E62u: goto L_8074E62;
    case 0x8074E64u: goto L_8074E64;
    case 0x8074E66u: goto L_8074E66;
    case 0x8074E68u: goto L_8074E68;
    case 0x8074E6Au: goto L_8074E6A;
    case 0x8074E6Cu: goto L_8074E6C;
    case 0x8074E6Eu: goto L_8074E6E;
    case 0x8074E70u: goto L_8074E70;
    case 0x8074E72u: goto L_8074E72;
    case 0x8074E74u: goto L_8074E74;
    case 0x8074E76u: goto L_8074E76;
    case 0x8074E78u: goto L_8074E78;
    case 0x8074E7Au: goto L_8074E7A;
    case 0x8074E7Cu: goto L_8074E7C;
    case 0x8074E7Eu: goto L_8074E7E;
    case 0x8074E80u: goto L_8074E80;
    case 0x8074E82u: goto L_8074E82;
    case 0x8074E84u: goto L_8074E84;
    case 0x8074E86u: goto L_8074E86;
    case 0x8074E88u: goto L_8074E88;
    case 0x8074E8Au: goto L_8074E8A;
    case 0x8074E8Cu: goto L_8074E8C;
    case 0x8074E8Eu: goto L_8074E8E;
    case 0x8074E90u: goto L_8074E90;
    case 0x8074E92u: goto L_8074E92;
    case 0x8074E94u: goto L_8074E94;
    case 0x8074E96u: goto L_8074E96;
    case 0x8074E98u: goto L_8074E98;
    case 0x8074E9Au: goto L_8074E9A;
    case 0x8074E9Cu: goto L_8074E9C;
    case 0x8074E9Eu: goto L_8074E9E;
    case 0x8074EA0u: goto L_8074EA0;
    case 0x8074EA2u: goto L_8074EA2;
    case 0x8074EA4u: goto L_8074EA4;
    case 0x8074EA6u: goto L_8074EA6;
    case 0x8074EA8u: goto L_8074EA8;
    case 0x8074EAAu: goto L_8074EAA;
    case 0x8074EACu: goto L_8074EAC;
    case 0x8074EAEu: goto L_8074EAE;
    case 0x8074EB0u: goto L_8074EB0;
    case 0x8074EB2u: goto L_8074EB2;
    case 0x8074EB4u: goto L_8074EB4;
    case 0x8074EB6u: goto L_8074EB6;
    case 0x8074EB8u: goto L_8074EB8;
    case 0x8074EBAu: goto L_8074EBA;
    case 0x8074EBCu: goto L_8074EBC;
    case 0x8074EBEu: goto L_8074EBE;
    case 0x8074EC0u: goto L_8074EC0;
    case 0x8074EC2u: goto L_8074EC2;
    case 0x8074EC4u: goto L_8074EC4;
    case 0x8074EC6u: goto L_8074EC6;
    case 0x8074EC8u: goto L_8074EC8;
    case 0x8074ECAu: goto L_8074ECA;
    case 0x8074ECCu: goto L_8074ECC;
    case 0x8074ECEu: goto L_8074ECE;
    case 0x8074ED0u: goto L_8074ED0;
    case 0x8074ED2u: goto L_8074ED2;
    case 0x8074ED4u: goto L_8074ED4;
    case 0x8074ED6u: goto L_8074ED6;
    case 0x8074ED8u: goto L_8074ED8;
    case 0x8074EDAu: goto L_8074EDA;
    case 0x8074EDCu: goto L_8074EDC;
    case 0x8074EDEu: goto L_8074EDE;
    case 0x8074EE0u: goto L_8074EE0;
    case 0x8074EE2u: goto L_8074EE2;
    default: goto bad;
    }
L_8074E18: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074E1A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8074E1C: cyc -= 2; r14 = 0x8074E20u;
L_8074E1E: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x8074E21u; pc = t & ~1u; goto out; }
L_8074E20: cyc -= 2; goto L_8074EE2;
L_8074E22: cyc -= 2; r6 = 0x80u; NZ(r6);
L_8074E24: cyc -= 2; { u32 v = r6; fc = (v >> 21) & 1; r6 = v << 11; NZ(r6); }
L_8074E26: cyc -= 2; r6 &= r1; NZ(r6);
L_8074E28: cyc -= 2; CMP(r6, 0x0u);
L_8074E2A: cyc -= 2; if (fz) goto L_8074EAE;
L_8074E2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074E2E: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8074E30: cyc -= 2; r1 = ldr16(r0 + 0);
L_8074E32: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8074E34: cyc -= 2; r0 &= r1; NZ(r0);
L_8074E36: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8074E38: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
L_8074E3A: cyc -= 2; CMP(r6, 0x0u);
L_8074E3C: cyc -= 2; if (!fz) goto L_8074E4C;
L_8074E3E: cyc -= 2; r0 = ldr32(r4 + 44);
L_8074E40: cyc -= 2; CMP(r0, 0x0u);
L_8074E42: cyc -= 2; if (fz) goto L_8074EE2;
L_8074E44: cyc -= 2; r14 = 0x805DE48u;
L_8074E46: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x8074E49u; pc = t & ~1u; goto out; }
L_8074E48: cyc -= 2; w32(r4 + 44, r6);
L_8074E4A: cyc -= 2; goto L_8074EE2;
L_8074E4C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074E4E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8074E50: cyc -= 2; r14 = 0x8076E54u;
L_8074E52: cyc -= 2; { u32 t = r14 + 2320; r14 = 0x8074E55u; pc = t & ~1u; goto out; }
L_8074E54: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074E56: cyc -= 2; r14 = 0x8076E5Au;
L_8074E58: cyc -= 2; { u32 t = r14 + 1898; r14 = 0x8074E5Bu; pc = t & ~1u; goto out; }
L_8074E5A: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8074E5C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8074E5E: cyc -= 2; r1 = asr_r(r1, r7 & 255, &fc); NZ(r1);
L_8074E60: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8074E62: cyc -= 2; r0 |= r1; NZ(r0);
L_8074E64: cyc -= 2; r2 = rd8(r4 + 4);
L_8074E66: cyc -= 2; r0 |= r2; NZ(r0);
L_8074E68: cyc -= 2; w8(r4 + 4, r0);
L_8074E6A: cyc -= 2; r2 = rd8(r4 + 10);
L_8074E6C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074E6E: cyc -= 2; r0 |= r2; NZ(r0);
L_8074E70: cyc -= 2; w8(r4 + 10, r0);
L_8074E72: cyc -= 2; r0 = rd8(r4 + 11);
L_8074E74: cyc -= 2; r1 |= r0; NZ(r1);
L_8074E76: cyc -= 2; w8(r4 + 11, r1);
L_8074E78: cyc -= 2; w8(r5 + 4, r3);
L_8074E7A: cyc -= 2; r0 = 0x14u; NZ(r0);
L_8074E7C: cyc -= 2; w8(r5 + 7, r0);
L_8074E7E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8074E80: cyc -= 2; w8(r5 + 15, r0);
L_8074E82: cyc -= 2; r1 = rd8(r5 + 9);
L_8074E84: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074E86: cyc -= 2; r0 |= r1; NZ(r0);
L_8074E88: cyc -= 2; w8(r5 + 9, r0);
L_8074E8A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8074E8C: cyc -= 2; ADDS(r1, r1, 0xABu);
L_8074E8E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8074E90: cyc -= 2; w8(r1 + 0, r0);
L_8074E92: cyc -= 2; r0 = ldr32(r4 + 48);
L_8074E94: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8074E96: cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
L_8074E98: cyc -= 2; r0 |= r1; NZ(r0);
L_8074E9A: cyc -= 2; w32(r4 + 48, r0);
L_8074E9C: cyc -= 2; r1 = 0x98u; NZ(r1);
L_8074E9E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8074EA0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074EA2: cyc -= 2; r14 = 0x8076EA6u;
L_8074EA4: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8074EA7u; pc = t & ~1u; goto out; }
L_8074EA6: cyc -= 2; r0 = 0x77u; NZ(r0);
L_8074EA8: cyc -= 2; r14 = 0x80A1EACu;
L_8074EAA: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x8074EADu; pc = t & ~1u; goto out; }
L_8074EAC: cyc -= 2; goto L_8074EE2;
L_8074EAE: cyc -= 2; r1 = rd8(r4 + 27);
L_8074EB0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8074EB2: cyc -= 2; r0 &= r1; NZ(r0);
L_8074EB4: cyc -= 2; CMP(r0, 0x0u);
L_8074EB6: cyc -= 2; if (!fz) goto L_8074EC0;
L_8074EB8: cyc -= 2; w8(r4 + 27, r6);
L_8074EBA: cyc -= 2; r0 = 0x3001160u;
L_8074EBC: cyc -= 2; r14 = 0x806EEC0u;
L_8074EBE: cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8074EC1u; pc = t & ~1u; goto out; }
L_8074EC0: cyc -= 2; r1 = ldr32(r4 + 44);
L_8074EC2: cyc -= 2; CMP(r1, 0x0u);
L_8074EC4: cyc -= 2; if (fz) goto L_8074ED4;
L_8074EC6: cyc -= 2; r0 = rd8(r1 + 9);
L_8074EC8: cyc -= 2; CMP(r0, 0x1u);
L_8074ECA: cyc -= 2; if (fz) goto L_8074ED4;
L_8074ECC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074ECE: cyc -= 2; r14 = 0x805DED2u;
L_8074ED0: cyc -= 2; { u32 t = r14 + 882; r14 = 0x8074ED3u; pc = t & ~1u; goto out; }
L_8074ED2: cyc -= 2; w32(r4 + 44, r6);
L_8074ED4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074ED6: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8074ED8: cyc -= 2; r14 = 0x8076EDCu;
L_8074EDA: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8074EDDu; pc = t & ~1u; goto out; }
L_8074EDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8074EDE: cyc -= 2; r14 = 0x8076EE2u;
L_8074EE0: cyc -= 2; { u32 t = r14 + 1762; r14 = 0x8074EE3u; pc = t & ~1u; goto out; }
L_8074EE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8074EE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6050(void)
{
    REGS();
    switch (pc) {
    case 0x8074EE8u: goto L_8074EE8;
    case 0x8074EEAu: goto L_8074EEA;
    case 0x8074EECu: goto L_8074EEC;
    case 0x8074EEEu: goto L_8074EEE;
    case 0x8074EF0u: goto L_8074EF0;
    case 0x8074EF2u: goto L_8074EF2;
    case 0x8074EF4u: goto L_8074EF4;
    case 0x8074EF6u: goto L_8074EF6;
    case 0x8074EF8u: goto L_8074EF8;
    case 0x8074EFAu: goto L_8074EFA;
    case 0x8074EFCu: goto L_8074EFC;
    case 0x8074EFEu: goto L_8074EFE;
    case 0x8074F00u: goto L_8074F00;
    case 0x8074F02u: goto L_8074F02;
    default: goto bad;
    }
L_8074EE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8074EEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074EEC: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8074EEE: cyc -= 2; r7 = 0x3003F80u;
L_8074EF0: cyc -= 2; r1 = rd8(r7 + 27);
L_8074EF2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074EF4: cyc -= 2; r0 &= r1; NZ(r0);
L_8074EF6: cyc -= 2; CMP(r0, 0x0u);
L_8074EF8: cyc -= 2; if (fz) { pc = 0x8074F08u; goto out; }
L_8074EFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074EFC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8074EFE: cyc -= 2; r14 = 0x8074F02u;
L_8074F00: cyc -= 2; { u32 t = r14 + 450; r14 = 0x8074F03u; pc = t & ~1u; goto out; }
L_8074F02: cyc -= 2; { pc = 0x8074FAEu; goto out; }
    pc = 0x8074F04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6051(void)
{
    REGS();
    switch (pc) {
    case 0x8074F08u: goto L_8074F08;
    case 0x8074F0Au: goto L_8074F0A;
    case 0x8074F0Cu: goto L_8074F0C;
    case 0x8074F0Eu: goto L_8074F0E;
    case 0x8074F10u: goto L_8074F10;
    case 0x8074F12u: goto L_8074F12;
    case 0x8074F14u: goto L_8074F14;
    case 0x8074F16u: goto L_8074F16;
    case 0x8074F18u: goto L_8074F18;
    case 0x8074F1Au: goto L_8074F1A;
    case 0x8074F1Cu: goto L_8074F1C;
    case 0x8074F1Eu: goto L_8074F1E;
    case 0x8074F20u: goto L_8074F20;
    case 0x8074F22u: goto L_8074F22;
    case 0x8074F24u: goto L_8074F24;
    case 0x8074F26u: goto L_8074F26;
    case 0x8074F28u: goto L_8074F28;
    case 0x8074F2Au: goto L_8074F2A;
    case 0x8074F2Cu: goto L_8074F2C;
    case 0x8074F2Eu: goto L_8074F2E;
    case 0x8074F30u: goto L_8074F30;
    case 0x8074F32u: goto L_8074F32;
    case 0x8074F34u: goto L_8074F34;
    case 0x8074F36u: goto L_8074F36;
    case 0x8074F38u: goto L_8074F38;
    case 0x8074F3Au: goto L_8074F3A;
    case 0x8074F3Cu: goto L_8074F3C;
    case 0x8074F3Eu: goto L_8074F3E;
    case 0x8074F40u: goto L_8074F40;
    case 0x8074F42u: goto L_8074F42;
    case 0x8074F44u: goto L_8074F44;
    case 0x8074F46u: goto L_8074F46;
    case 0x8074F48u: goto L_8074F48;
    case 0x8074F4Au: goto L_8074F4A;
    case 0x8074F4Cu: goto L_8074F4C;
    case 0x8074F4Eu: goto L_8074F4E;
    case 0x8074F50u: goto L_8074F50;
    case 0x8074F52u: goto L_8074F52;
    case 0x8074F54u: goto L_8074F54;
    case 0x8074F56u: goto L_8074F56;
    case 0x8074F58u: goto L_8074F58;
    case 0x8074F5Au: goto L_8074F5A;
    default: goto bad;
    }
L_8074F08: cyc -= 2; r0 = rd8(r7 + 4);
L_8074F0A: cyc -= 2; CMP(r0, 0x0u);
L_8074F0C: cyc -= 2; if (fz) { pc = 0x8074FA6u; goto out; }
L_8074F0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074F10: cyc -= 2; r14 = 0x8076F14u;
L_8074F12: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x8074F15u; pc = t & ~1u; goto out; }
L_8074F14: cyc -= 2; r0 = rd8(r4 + 14);
L_8074F16: cyc -= 2; CMP(r0, 0x0u);
L_8074F18: cyc -= 2; if (fz) goto L_8074F22;
L_8074F1A: cyc -= 2; r1 = rd8(r4 + 9);
L_8074F1C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8074F1E: cyc -= 2; r0 &= r1; NZ(r0);
L_8074F20: cyc -= 2; w8(r4 + 9, r0);
L_8074F22: cyc -= 2; r0 = 0x3001160u;
L_8074F24: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_8074F26: cyc -= 2; r1 = rd8(r0 + 0);
L_8074F28: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8074F2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8074F2C: cyc -= 2; CMP(r0, 0x0u);
L_8074F2E: cyc -= 2; if (fz) { pc = 0x8074F68u; goto out; }
L_8074F30: cyc -= 2; r14 = 0x8079F34u;
L_8074F32: cyc -= 2; { u32 t = r14 + 2828; r14 = 0x8074F35u; pc = t & ~1u; goto out; }
L_8074F34: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8074F36: cyc -= 2; CMP(r5, 0x0u);
L_8074F38: cyc -= 2; if (fz) { pc = 0x8074F68u; goto out; }
L_8074F3A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8074F3C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8074F3E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8074F40: cyc -= 2; r14 = 0x805DF44u;
L_8074F42: cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8074F45u; pc = t & ~1u; goto out; }
L_8074F44: cyc -= 2; CMP(r0, 0x0u);
L_8074F46: cyc -= 2; if (!fz) { pc = 0x8074F68u; goto out; }
L_8074F48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074F4A: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8074F4C: cyc -= 2; r14 = 0x8076F50u;
L_8074F4E: cyc -= 2; { u32 t = r14 + 1816; r14 = 0x8074F51u; pc = t & ~1u; goto out; }
L_8074F50: cyc -= 2; CMP(r5, 0xFu);
L_8074F52: cyc -= 2; if (!fz) { pc = 0x8074F60u; goto out; }
L_8074F54: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8074F56: cyc -= 2; ADDS(r1, r1, 0xABu);
L_8074F58: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8074F5A: cyc -= 2; { pc = 0x8074F66u; goto out; }
    pc = 0x8074F5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6052(void)
{
    REGS();
    switch (pc) {
    case 0x8074F60u: goto L_8074F60;
    case 0x8074F62u: goto L_8074F62;
    case 0x8074F64u: goto L_8074F64;
    case 0x8074F66u: goto L_8074F66;
    case 0x8074F68u: goto L_8074F68;
    case 0x8074F6Au: goto L_8074F6A;
    case 0x8074F6Cu: goto L_8074F6C;
    case 0x8074F6Eu: goto L_8074F6E;
    case 0x8074F70u: goto L_8074F70;
    case 0x8074F72u: goto L_8074F72;
    case 0x8074F74u: goto L_8074F74;
    case 0x8074F76u: goto L_8074F76;
    case 0x8074F78u: goto L_8074F78;
    case 0x8074F7Au: goto L_8074F7A;
    case 0x8074F7Cu: goto L_8074F7C;
    case 0x8074F7Eu: goto L_8074F7E;
    case 0x8074F80u: goto L_8074F80;
    case 0x8074F82u: goto L_8074F82;
    case 0x8074F84u: goto L_8074F84;
    case 0x8074F86u: goto L_8074F86;
    case 0x8074F88u: goto L_8074F88;
    case 0x8074F8Au: goto L_8074F8A;
    case 0x8074F8Cu: goto L_8074F8C;
    case 0x8074F8Eu: goto L_8074F8E;
    case 0x8074F90u: goto L_8074F90;
    case 0x8074F92u: goto L_8074F92;
    case 0x8074F94u: goto L_8074F94;
    default: goto bad;
    }
L_8074F60: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8074F62: cyc -= 2; ADDS(r1, r1, 0xABu);
L_8074F64: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8074F66: cyc -= 2; w8(r1 + 0, r0);
L_8074F68: cyc -= 2; r1 = rd8(r4 + 14);
L_8074F6A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8074F6C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8074F6E: cyc -= 2; r0 &= r1; NZ(r0);
L_8074F70: cyc -= 2; CMP(r0, 0x0u);
L_8074F72: cyc -= 2; if (fz) { pc = 0x8074FAEu; goto out; }
L_8074F74: cyc -= 2; r1 = 0x3003F80u;
L_8074F76: cyc -= 2; r0 = ldr32(r1 + 48);
L_8074F78: cyc -= 2; r0 &= r2; NZ(r0);
L_8074F7A: cyc -= 2; CMP(r0, 0x0u);
L_8074F7C: cyc -= 2; if (!fz) goto L_8074F8C;
L_8074F7E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8074F80: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8074F82: cyc -= 2; r1 = ldr16(r0 + 0);
L_8074F84: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8074F86: cyc -= 2; r0 &= r1; NZ(r0);
L_8074F88: cyc -= 2; CMP(r0, 0x0u);
L_8074F8A: cyc -= 2; if (!fz) { pc = 0x8074F9Cu; goto out; }
L_8074F8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074F8E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8074F90: cyc -= 2; r14 = 0x8074F94u;
L_8074F92: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x8074F95u; pc = t & ~1u; goto out; }
L_8074F94: cyc -= 2; { pc = 0x8074FAEu; goto out; }
    pc = 0x8074F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6053(void)
{
    REGS();
    switch (pc) {
    case 0x8074F9Cu: goto L_8074F9C;
    case 0x8074F9Eu: goto L_8074F9E;
    case 0x8074FA0u: goto L_8074FA0;
    case 0x8074FA2u: goto L_8074FA2;
    case 0x8074FA4u: goto L_8074FA4;
    case 0x8074FA6u: goto L_8074FA6;
    case 0x8074FA8u: goto L_8074FA8;
    case 0x8074FAAu: goto L_8074FAA;
    case 0x8074FACu: goto L_8074FAC;
    case 0x8074FAEu: goto L_8074FAE;
    case 0x8074FB0u: goto L_8074FB0;
    case 0x8074FB2u: goto L_8074FB2;
    case 0x8074FB4u: goto L_8074FB4;
    case 0x8074FB6u: goto L_8074FB6;
    case 0x8074FB8u: goto L_8074FB8;
    case 0x8074FBAu: goto L_8074FBA;
    case 0x8074FBCu: goto L_8074FBC;
    case 0x8074FBEu: goto L_8074FBE;
    case 0x8074FC0u: goto L_8074FC0;
    case 0x8074FC2u: goto L_8074FC2;
    case 0x8074FC4u: goto L_8074FC4;
    case 0x8074FC6u: goto L_8074FC6;
    case 0x8074FC8u: goto L_8074FC8;
    case 0x8074FCAu: goto L_8074FCA;
    case 0x8074FCCu: goto L_8074FCC;
    case 0x8074FCEu: goto L_8074FCE;
    case 0x8074FD0u: goto L_8074FD0;
    case 0x8074FD2u: goto L_8074FD2;
    case 0x8074FD4u: goto L_8074FD4;
    case 0x8074FD6u: goto L_8074FD6;
    case 0x8074FD8u: goto L_8074FD8;
    case 0x8074FDAu: goto L_8074FDA;
    case 0x8074FDCu: goto L_8074FDC;
    case 0x8074FDEu: goto L_8074FDE;
    case 0x8074FE0u: goto L_8074FE0;
    case 0x8074FE2u: goto L_8074FE2;
    case 0x8074FE4u: goto L_8074FE4;
    case 0x8074FE6u: goto L_8074FE6;
    case 0x8074FE8u: goto L_8074FE8;
    case 0x8074FEAu: goto L_8074FEA;
    case 0x8074FECu: goto L_8074FEC;
    case 0x8074FEEu: goto L_8074FEE;
    case 0x8074FF0u: goto L_8074FF0;
    case 0x8074FF2u: goto L_8074FF2;
    case 0x8074FF4u: goto L_8074FF4;
    default: goto bad;
    }
L_8074F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074F9E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8074FA0: cyc -= 2; r14 = 0x8074FA4u;
L_8074FA2: cyc -= 2; { u32 t = r14 + 12; r14 = 0x8074FA5u; pc = t & ~1u; goto out; }
L_8074FA4: cyc -= 2; goto L_8074FAE;
L_8074FA6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8074FA8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8074FAA: cyc -= 2; r14 = 0x8074FAEu;
L_8074FAC: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x8074FAFu; pc = t & ~1u; goto out; }
L_8074FAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8074FB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8074FB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8074FB4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8074FB6: cyc -= 2; r14 = 0x8076FBAu;
L_8074FB8: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x8074FBBu; pc = t & ~1u; goto out; }
L_8074FBA: cyc -= 2; CMP(r0, 0x0u);
L_8074FBC: cyc -= 2; if (fz) { pc = 0x8075016u; goto out; }
L_8074FBE: cyc -= 2; r2 = 0x3003F80u;
L_8074FC0: cyc -= 2; r3 = rd8(r2 + 2);
L_8074FC2: cyc -= 2; CMP(r3, 0x0u);
L_8074FC4: cyc -= 2; if (!fz) { pc = 0x8075016u; goto out; }
L_8074FC6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8074FC8: cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
L_8074FCA: cyc -= 2; r0 = rd8(r2 + 10);
L_8074FCC: cyc -= 2; r0 &= ~r1; NZ(r0);
L_8074FCE: cyc -= 2; w8(r2 + 10, r0);
L_8074FD0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8074FD2: cyc -= 2; w8(r2 + 27, r0);
L_8074FD4: cyc -= 2; r0 = ldr32(r2 + 44);
L_8074FD6: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8074FD8: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8074FDA: cyc -= 2; w8(r0 + 0, r1);
L_8074FDC: cyc -= 2; w8(r4 + 15, r3);
L_8074FDE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8074FE0: cyc -= 2; w8(r4 + 4, r0);
L_8074FE2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8074FE4: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8074FE6: cyc -= 2; r1 = ldr16(r0 + 0);
L_8074FE8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8074FEA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8074FEC: cyc -= 2; r0 &= r1; NZ(r0);
L_8074FEE: cyc -= 2; CMP(r0, 0x0u);
L_8074FF0: cyc -= 2; if (fz) { pc = 0x8074FFCu; goto out; }
L_8074FF2: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8074FF4: cyc -= 2; { pc = 0x8074FFEu; goto out; }
    pc = 0x8074FF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6054(void)
{
    REGS();
    switch (pc) {
    case 0x8074FFCu: goto L_8074FFC;
    case 0x8074FFEu: goto L_8074FFE;
    case 0x8075000u: goto L_8075000;
    case 0x8075002u: goto L_8075002;
    case 0x8075004u: goto L_8075004;
    case 0x8075006u: goto L_8075006;
    case 0x8075008u: goto L_8075008;
    case 0x807500Au: goto L_807500A;
    case 0x807500Cu: goto L_807500C;
    case 0x807500Eu: goto L_807500E;
    case 0x8075010u: goto L_8075010;
    case 0x8075012u: goto L_8075012;
    case 0x8075014u: goto L_8075014;
    case 0x8075016u: goto L_8075016;
    case 0x8075018u: goto L_8075018;
    case 0x807501Au: goto L_807501A;
    case 0x807501Cu: goto L_807501C;
    case 0x807501Eu: goto L_807501E;
    case 0x8075020u: goto L_8075020;
    case 0x8075022u: goto L_8075022;
    case 0x8075024u: goto L_8075024;
    case 0x8075026u: goto L_8075026;
    case 0x8075028u: goto L_8075028;
    case 0x807502Au: goto L_807502A;
    case 0x807502Cu: goto L_807502C;
    case 0x807502Eu: goto L_807502E;
    case 0x8075030u: goto L_8075030;
    case 0x8075032u: goto L_8075032;
    case 0x8075034u: goto L_8075034;
    case 0x8075036u: goto L_8075036;
    case 0x8075038u: goto L_8075038;
    case 0x807503Au: goto L_807503A;
    case 0x807503Cu: goto L_807503C;
    case 0x807503Eu: goto L_807503E;
    case 0x8075040u: goto L_8075040;
    case 0x8075042u: goto L_8075042;
    case 0x8075044u: goto L_8075044;
    case 0x8075046u: goto L_8075046;
    case 0x8075048u: goto L_8075048;
    case 0x807504Au: goto L_807504A;
    case 0x807504Cu: goto L_807504C;
    case 0x807504Eu: goto L_807504E;
    case 0x8075050u: goto L_8075050;
    case 0x8075052u: goto L_8075052;
    case 0x8075054u: goto L_8075054;
    case 0x8075056u: goto L_8075056;
    case 0x8075058u: goto L_8075058;
    case 0x807505Au: goto L_807505A;
    case 0x807505Cu: goto L_807505C;
    case 0x807505Eu: goto L_807505E;
    case 0x8075060u: goto L_8075060;
    case 0x8075062u: goto L_8075062;
    default: goto bad;
    }
L_8074FFC: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8074FFE: cyc -= 2; w8(r4 + 7, r0);
L_8075000: cyc -= 2; r1 = 0xB4u; NZ(r1);
L_8075002: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8075004: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075006: cyc -= 2; r14 = 0x807700Au;
L_8075008: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x807500Bu; pc = t & ~1u; goto out; }
L_807500A: cyc -= 2; r0 = 0x43u; NZ(r0);
L_807500C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807500E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8075010: cyc -= 2; r14 = 0x80A2014u;
L_8075012: cyc -= 2; { u32 t = r14 + 360; r14 = 0x8075015u; pc = t & ~1u; goto out; }
L_8075014: cyc -= 2; goto L_807501E;
L_8075016: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075018: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807501A: cyc -= 2; r14 = 0x807501Eu;
L_807501C: cyc -= 2; { u32 t = r14 + 970; r14 = 0x807501Fu; pc = t & ~1u; goto out; }
L_807501E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8075020: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8075022: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075024: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8075026: cyc -= 2; r14 = 0x807702Au;
L_8075028: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x807502Bu; pc = t & ~1u; goto out; }
L_807502A: cyc -= 2; CMP(r0, 0x0u);
L_807502C: cyc -= 2; if (fz) { pc = 0x8075072u; goto out; }
L_807502E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075030: cyc -= 2; r14 = 0x8077034u;
L_8075032: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8075035u; pc = t & ~1u; goto out; }
L_8075034: cyc -= 2; CMP(r0, 0x0u);
L_8075036: cyc -= 2; if (!fz) { pc = 0x807507Au; goto out; }
L_8075038: cyc -= 2; r2 = 0x3003F80u;
L_807503A: cyc -= 2; r3 = rd8(r2 + 27);
L_807503C: cyc -= 2; r0 = rd8(r2 + 4);
L_807503E: cyc -= 2; r0 |= r3; NZ(r0);
L_8075040: cyc -= 2; CMP(r0, 0x0u);
L_8075042: cyc -= 2; if (fz) { pc = 0x8075068u; goto out; }
L_8075044: cyc -= 2; r0 = rd8(r4 + 7);
L_8075046: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8075048: cyc -= 2; w8(r4 + 7, r0);
L_807504A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807504C: cyc -= 2; CMP(r0, 0x0u);
L_807504E: cyc -= 2; if (!fz) { pc = 0x807507Au; goto out; }
L_8075050: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8075052: cyc -= 2; w8(r4 + 4, r0);
L_8075054: cyc -= 2; r0 = rd8(r4 + 9);
L_8075056: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8075058: cyc -= 2; r0 |= r1; NZ(r0);
L_807505A: cyc -= 2; w8(r4 + 9, r0);
L_807505C: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807505E: cyc -= 2; r0 |= r3; NZ(r0);
L_8075060: cyc -= 2; w8(r2 + 27, r0);
L_8075062: cyc -= 2; { pc = 0x807507Au; goto out; }
    pc = 0x8075064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6055(void)
{
    REGS();
    switch (pc) {
    case 0x8075068u: goto L_8075068;
    case 0x807506Au: goto L_807506A;
    case 0x807506Cu: goto L_807506C;
    case 0x807506Eu: goto L_807506E;
    case 0x8075070u: goto L_8075070;
    case 0x8075072u: goto L_8075072;
    case 0x8075074u: goto L_8075074;
    case 0x8075076u: goto L_8075076;
    case 0x8075078u: goto L_8075078;
    case 0x807507Au: goto L_807507A;
    case 0x807507Cu: goto L_807507C;
    case 0x807507Eu: goto L_807507E;
    case 0x8075080u: goto L_8075080;
    case 0x8075082u: goto L_8075082;
    case 0x8075084u: goto L_8075084;
    case 0x8075086u: goto L_8075086;
    case 0x8075088u: goto L_8075088;
    case 0x807508Au: goto L_807508A;
    case 0x807508Cu: goto L_807508C;
    case 0x807508Eu: goto L_807508E;
    case 0x8075090u: goto L_8075090;
    case 0x8075092u: goto L_8075092;
    case 0x8075094u: goto L_8075094;
    case 0x8075096u: goto L_8075096;
    default: goto bad;
    }
L_8075068: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807506A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807506C: cyc -= 2; r14 = 0x8075070u;
L_807506E: cyc -= 2; { u32 t = r14 + 888; r14 = 0x8075071u; pc = t & ~1u; goto out; }
L_8075070: cyc -= 2; goto L_807507A;
L_8075072: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075074: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8075076: cyc -= 2; r14 = 0x807507Au;
L_8075078: cyc -= 2; { u32 t = r14 + 878; r14 = 0x807507Bu; pc = t & ~1u; goto out; }
L_807507A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807507C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807507E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075080: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8075082: cyc -= 2; r5 = 0x3003F80u;
L_8075084: cyc -= 2; r1 = rd8(r5 + 27);
L_8075086: cyc -= 2; r0 = rd8(r5 + 4);
L_8075088: cyc -= 2; r0 |= r1; NZ(r0);
L_807508A: cyc -= 2; CMP(r0, 0x0u);
L_807508C: cyc -= 2; if (!fz) { pc = 0x807509Cu; goto out; }
L_807508E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075090: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075092: cyc -= 2; r14 = 0x8075096u;
L_8075094: cyc -= 2; { u32 t = r14 + 850; r14 = 0x8075097u; pc = t & ~1u; goto out; }
L_8075096: cyc -= 2; { pc = 0x80750C2u; goto out; }
    pc = 0x8075098u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6056(void)
{
    REGS();
    switch (pc) {
    case 0x807509Cu: goto L_807509C;
    case 0x807509Eu: goto L_807509E;
    case 0x80750A0u: goto L_80750A0;
    case 0x80750A2u: goto L_80750A2;
    case 0x80750A4u: goto L_80750A4;
    case 0x80750A6u: goto L_80750A6;
    case 0x80750A8u: goto L_80750A8;
    case 0x80750AAu: goto L_80750AA;
    case 0x80750ACu: goto L_80750AC;
    case 0x80750AEu: goto L_80750AE;
    case 0x80750B0u: goto L_80750B0;
    case 0x80750B2u: goto L_80750B2;
    case 0x80750B4u: goto L_80750B4;
    case 0x80750B6u: goto L_80750B6;
    case 0x80750B8u: goto L_80750B8;
    case 0x80750BAu: goto L_80750BA;
    case 0x80750BCu: goto L_80750BC;
    case 0x80750BEu: goto L_80750BE;
    case 0x80750C0u: goto L_80750C0;
    case 0x80750C2u: goto L_80750C2;
    case 0x80750C4u: goto L_80750C4;
    case 0x80750C6u: goto L_80750C6;
    case 0x80750C8u: goto L_80750C8;
    case 0x80750CAu: goto L_80750CA;
    case 0x80750CCu: goto L_80750CC;
    case 0x80750CEu: goto L_80750CE;
    case 0x80750D0u: goto L_80750D0;
    case 0x80750D2u: goto L_80750D2;
    case 0x80750D4u: goto L_80750D4;
    case 0x80750D6u: goto L_80750D6;
    case 0x80750D8u: goto L_80750D8;
    case 0x80750DAu: goto L_80750DA;
    case 0x80750DCu: goto L_80750DC;
    case 0x80750DEu: goto L_80750DE;
    case 0x80750E0u: goto L_80750E0;
    case 0x80750E2u: goto L_80750E2;
    case 0x80750E4u: goto L_80750E4;
    case 0x80750E6u: goto L_80750E6;
    case 0x80750E8u: goto L_80750E8;
    case 0x80750EAu: goto L_80750EA;
    case 0x80750ECu: goto L_80750EC;
    case 0x80750EEu: goto L_80750EE;
    case 0x80750F0u: goto L_80750F0;
    default: goto bad;
    }
L_807509C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807509E: cyc -= 2; r14 = 0x80770A2u;
L_80750A0: cyc -= 2; { u32 t = r14 + 2130; r14 = 0x80750A3u; pc = t & ~1u; goto out; }
L_80750A2: cyc -= 2; CMP(r0, 0x0u);
L_80750A4: cyc -= 2; if (!fz) goto L_80750C2;
L_80750A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80750A8: cyc -= 2; r14 = 0x80770ACu;
L_80750AA: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x80750ADu; pc = t & ~1u; goto out; }
L_80750AC: cyc -= 2; CMP(r0, 0x0u);
L_80750AE: cyc -= 2; if (fz) goto L_80750BA;
L_80750B0: cyc -= 2; r1 = rd8(r5 + 27);
L_80750B2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80750B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80750B6: cyc -= 2; CMP(r0, 0x0u);
L_80750B8: cyc -= 2; if (fz) goto L_80750C2;
L_80750BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80750BC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80750BE: cyc -= 2; r14 = 0x80750C2u;
L_80750C0: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80750C3u; pc = t & ~1u; goto out; }
L_80750C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80750C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80750C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80750C8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80750CA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80750CC: cyc -= 2; w8(r4 + 7, r3);
L_80750CE: cyc -= 2; r2 = 0x3003F80u;
L_80750D0: cyc -= 2; r1 = ldr32(r2 + 48);
L_80750D2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80750D4: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_80750D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80750D8: cyc -= 2; CMP(r0, 0x0u);
L_80750DA: cyc -= 2; if (fz) { pc = 0x8075100u; goto out; }
L_80750DC: cyc -= 2; r0 = 0xF7FFFFFFu;
L_80750DE: cyc -= 2; r1 &= r0; NZ(r1);
L_80750E0: cyc -= 2; r0 = 0xFFFBFFFFu;
L_80750E2: cyc -= 2; r1 &= r0; NZ(r1);
L_80750E4: cyc -= 2; w32(r2 + 48, r1);
L_80750E6: cyc -= 2; r1 = 0x96u; NZ(r1);
L_80750E8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80750EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80750EC: cyc -= 2; r14 = 0x80770F0u;
L_80750EE: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x80750F1u; pc = t & ~1u; goto out; }
L_80750F0: cyc -= 2; { pc = 0x8075110u; goto out; }
    pc = 0x80750F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6057(void)
{
    REGS();
    switch (pc) {
    case 0x8075100u: goto L_8075100;
    case 0x8075102u: goto L_8075102;
    case 0x8075104u: goto L_8075104;
    case 0x8075106u: goto L_8075106;
    case 0x8075108u: goto L_8075108;
    case 0x807510Au: goto L_807510A;
    case 0x807510Cu: goto L_807510C;
    case 0x807510Eu: goto L_807510E;
    case 0x8075110u: goto L_8075110;
    case 0x8075112u: goto L_8075112;
    case 0x8075114u: goto L_8075114;
    case 0x8075116u: goto L_8075116;
    case 0x8075118u: goto L_8075118;
    case 0x807511Au: goto L_807511A;
    case 0x807511Cu: goto L_807511C;
    case 0x807511Eu: goto L_807511E;
    case 0x8075120u: goto L_8075120;
    case 0x8075122u: goto L_8075122;
    case 0x8075124u: goto L_8075124;
    case 0x8075126u: goto L_8075126;
    case 0x8075128u: goto L_8075128;
    case 0x807512Au: goto L_807512A;
    case 0x807512Cu: goto L_807512C;
    case 0x807512Eu: goto L_807512E;
    case 0x8075130u: goto L_8075130;
    case 0x8075132u: goto L_8075132;
    case 0x8075134u: goto L_8075134;
    case 0x8075136u: goto L_8075136;
    case 0x8075138u: goto L_8075138;
    case 0x807513Au: goto L_807513A;
    case 0x807513Cu: goto L_807513C;
    case 0x807513Eu: goto L_807513E;
    case 0x8075140u: goto L_8075140;
    case 0x8075142u: goto L_8075142;
    case 0x8075144u: goto L_8075144;
    case 0x8075146u: goto L_8075146;
    case 0x8075148u: goto L_8075148;
    case 0x807514Au: goto L_807514A;
    case 0x807514Cu: goto L_807514C;
    case 0x807514Eu: goto L_807514E;
    case 0x8075150u: goto L_8075150;
    case 0x8075152u: goto L_8075152;
    case 0x8075154u: goto L_8075154;
    case 0x8075156u: goto L_8075156;
    case 0x8075158u: goto L_8075158;
    case 0x807515Au: goto L_807515A;
    case 0x807515Cu: goto L_807515C;
    default: goto bad;
    }
L_8075100: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8075102: cyc -= 2; ADDS(r0, r0, 0xABu);
L_8075104: cyc -= 2; w8(r0 + 0, r3);
L_8075106: cyc -= 2; r1 = 0x92u; NZ(r1);
L_8075108: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807510A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807510C: cyc -= 2; r14 = 0x8077110u;
L_807510E: cyc -= 2; { u32 t = r14 + 1808; r14 = 0x8075111u; pc = t & ~1u; goto out; }
L_8075110: cyc -= 2; r2 = 0x3003F80u;
L_8075112: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8075114: cyc -= 2; r0 = asr_r(r0, r5 & 255, &fc); NZ(r0);
L_8075116: cyc -= 2; r1 = rd8(r2 + 10);
L_8075118: cyc -= 2; r0 |= r1; NZ(r0);
L_807511A: cyc -= 2; w8(r2 + 10, r0);
L_807511C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_807511E: cyc -= 2; w8(r4 + 4, r0);
L_8075120: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8075122: cyc -= 2; w8(r4 + 15, r0);
L_8075124: cyc -= 2; r0 = 0x3001160u;
L_8075126: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8075128: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_807512A: cyc -= 2; w8(r0 + 0, r1);
L_807512C: cyc -= 2; r1 = rd8(r2 + 27);
L_807512E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8075130: cyc -= 2; r0 |= r1; NZ(r0);
L_8075132: cyc -= 2; r1 = 0xDFu; NZ(r1);
L_8075134: cyc -= 2; r0 &= r1; NZ(r0);
L_8075136: cyc -= 2; w8(r2 + 27, r0);
L_8075138: cyc -= 2; ADDS(r3, r2, 0x0u);
L_807513A: cyc -= 2; ADDS(r3, r3, 0xA0u);
L_807513C: cyc -= 2; r0 = rd8(r3 + 0);
L_807513E: cyc -= 2; CMP(r0, 0x4u);
L_8075140: cyc -= 2; if (!fz) goto L_8075156;
L_8075142: cyc -= 2; r0 = ldr32(r2 + 48);
L_8075144: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8075146: cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
L_8075148: cyc -= 2; r0 &= r1; NZ(r0);
L_807514A: cyc -= 2; CMP(r0, 0x0u);
L_807514C: cyc -= 2; if (!fz) goto L_8075156;
L_807514E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8075150: cyc -= 2; w8(r3 + 0, r0);
L_8075152: cyc -= 2; r14 = 0x8079156u;
L_8075154: cyc -= 2; { u32 t = r14 + 2526; r14 = 0x8075157u; pc = t & ~1u; goto out; }
L_8075156: cyc -= 2; r0 = 0x76u; NZ(r0);
L_8075158: cyc -= 2; r14 = 0x80A215Cu;
L_807515A: cyc -= 2; { u32 t = r14 + 2340; r14 = 0x807515Du; pc = t & ~1u; goto out; }
L_807515C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807515Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6058(void)
{
    REGS();
    switch (pc) {
    case 0x8075168u: goto L_8075168;
    case 0x807516Au: goto L_807516A;
    case 0x807516Cu: goto L_807516C;
    case 0x807516Eu: goto L_807516E;
    case 0x8075170u: goto L_8075170;
    case 0x8075172u: goto L_8075172;
    case 0x8075174u: goto L_8075174;
    case 0x8075176u: goto L_8075176;
    case 0x8075178u: goto L_8075178;
    case 0x807517Au: goto L_807517A;
    case 0x807517Cu: goto L_807517C;
    default: goto bad;
    }
L_8075168: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807516A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807516C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807516E: cyc -= 2; r5 = 0x3003F80u;
L_8075170: cyc -= 2; r0 = rd8(r5 + 4);
L_8075172: cyc -= 2; CMP(r0, 0x0u);
L_8075174: cyc -= 2; if (!fz) { pc = 0x8075184u; goto out; }
L_8075176: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075178: cyc -= 2; r14 = 0x807517Cu;
L_807517A: cyc -= 2; { u32 t = r14 + 620; r14 = 0x807517Du; pc = t & ~1u; goto out; }
L_807517C: cyc -= 2; { pc = 0x80752BCu; goto out; }
    pc = 0x807517Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6059(void)
{
    REGS();
    switch (pc) {
    case 0x8075184u: goto L_8075184;
    case 0x8075186u: goto L_8075186;
    case 0x8075188u: goto L_8075188;
    case 0x807518Au: goto L_807518A;
    case 0x807518Cu: goto L_807518C;
    case 0x807518Eu: goto L_807518E;
    case 0x8075190u: goto L_8075190;
    case 0x8075192u: goto L_8075192;
    case 0x8075194u: goto L_8075194;
    case 0x8075196u: goto L_8075196;
    case 0x8075198u: goto L_8075198;
    case 0x807519Au: goto L_807519A;
    case 0x807519Cu: goto L_807519C;
    case 0x807519Eu: goto L_807519E;
    case 0x80751A0u: goto L_80751A0;
    case 0x80751A2u: goto L_80751A2;
    case 0x80751A4u: goto L_80751A4;
    case 0x80751A6u: goto L_80751A6;
    case 0x80751A8u: goto L_80751A8;
    case 0x80751AAu: goto L_80751AA;
    case 0x80751ACu: goto L_80751AC;
    case 0x80751AEu: goto L_80751AE;
    case 0x80751B0u: goto L_80751B0;
    case 0x80751B2u: goto L_80751B2;
    case 0x80751B4u: goto L_80751B4;
    case 0x80751B6u: goto L_80751B6;
    case 0x80751B8u: goto L_80751B8;
    case 0x80751BAu: goto L_80751BA;
    case 0x80751BCu: goto L_80751BC;
    case 0x80751BEu: goto L_80751BE;
    case 0x80751C0u: goto L_80751C0;
    case 0x80751C2u: goto L_80751C2;
    case 0x80751C4u: goto L_80751C4;
    case 0x80751C6u: goto L_80751C6;
    case 0x80751C8u: goto L_80751C8;
    case 0x80751CAu: goto L_80751CA;
    case 0x80751CCu: goto L_80751CC;
    case 0x80751CEu: goto L_80751CE;
    case 0x80751D0u: goto L_80751D0;
    case 0x80751D2u: goto L_80751D2;
    case 0x80751D4u: goto L_80751D4;
    case 0x80751D6u: goto L_80751D6;
    case 0x80751D8u: goto L_80751D8;
    case 0x80751DAu: goto L_80751DA;
    case 0x80751DCu: goto L_80751DC;
    case 0x80751DEu: goto L_80751DE;
    case 0x80751E0u: goto L_80751E0;
    case 0x80751E2u: goto L_80751E2;
    case 0x80751E4u: goto L_80751E4;
    case 0x80751E6u: goto L_80751E6;
    case 0x80751E8u: goto L_80751E8;
    case 0x80751EAu: goto L_80751EA;
    case 0x80751ECu: goto L_80751EC;
    case 0x80751EEu: goto L_80751EE;
    case 0x80751F0u: goto L_80751F0;
    case 0x80751F2u: goto L_80751F2;
    case 0x80751F4u: goto L_80751F4;
    case 0x80751F6u: goto L_80751F6;
    case 0x80751F8u: goto L_80751F8;
    case 0x80751FAu: goto L_80751FA;
    case 0x80751FCu: goto L_80751FC;
    case 0x80751FEu: goto L_80751FE;
    default: goto bad;
    }
L_8075184: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075186: cyc -= 2; r14 = 0x807718Au;
L_8075188: cyc -= 2; { u32 t = r14 + 1734; r14 = 0x807518Bu; pc = t & ~1u; goto out; }
L_807518A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807518C: cyc -= 2; r14 = 0x8077190u;
L_807518E: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x8075191u; pc = t & ~1u; goto out; }
L_8075190: cyc -= 2; CMP(r0, 0x0u);
L_8075192: cyc -= 2; if (fz) goto L_8075198;
L_8075194: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8075196: cyc -= 2; w8(r4 + 7, r0);
L_8075198: cyc -= 2; r2 = rd8(r5 + 27);
L_807519A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807519C: cyc -= 2; r0 &= r2; NZ(r0);
L_807519E: cyc -= 2; CMP(r0, 0x0u);
L_80751A0: cyc -= 2; if (fz) { pc = 0x8075204u; goto out; }
L_80751A2: cyc -= 2; r1 = rd8(r5 + 13);
L_80751A4: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80751A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80751A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80751AA: cyc -= 2; CMP(r0, 0x0u);
L_80751AC: cyc -= 2; if (!fz) goto L_80751B0;
L_80751AE: cyc -= 2; w8(r4 + 11, r1);
L_80751B0: cyc -= 2; r1 = 0x3001160u;
L_80751B2: cyc -= 2; r0 = rd8(r4 + 11);
L_80751B4: cyc -= 2; w8(r1 + 21, r0);
L_80751B6: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80751B8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80751BA: cyc -= 2; w16(r1 + 36, r0);
L_80751BC: cyc -= 2; r1 = rd8(r4 + 14);
L_80751BE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80751C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80751C2: cyc -= 2; CMP(r0, 0x0u);
L_80751C4: cyc -= 2; if (fz) { pc = 0x80752BCu; goto out; }
L_80751C6: cyc -= 2; r2 = 0xAu; NZ(r2);
L_80751C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80751CA: cyc -= 2; ADDS(r0, r0, 0xACu);
L_80751CC: cyc -= 2; r1 = ldr16(r0 + 0);
L_80751CE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80751D0: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80751D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80751D4: cyc -= 2; CMP(r0, 0x0u);
L_80751D6: cyc -= 2; if (fz) goto L_80751DA;
L_80751D8: cyc -= 2; r2 = 0xFu; NZ(r2);
L_80751DA: cyc -= 2; r0 = rd8(r4 + 8);
L_80751DC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80751DE: cyc -= 2; w8(r4 + 8, r0);
L_80751E0: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80751E2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80751E4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80751E6: cyc -= 2; CMP(r2, r0);
L_80751E8: cyc -= 2; if (!fc || fz) goto L_80751F6;
L_80751EA: cyc -= 2; r0 = rd8(r4 + 7);
L_80751EC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80751EE: cyc -= 2; w8(r4 + 7, r0);
L_80751F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80751F2: cyc -= 2; CMP(r0, 0x0u);
L_80751F4: cyc -= 2; if (!fz) { pc = 0x80752BCu; goto out; }
L_80751F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80751F8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80751FA: cyc -= 2; r14 = 0x80751FEu;
L_80751FC: cyc -= 2; { u32 t = r14 + 490; r14 = 0x80751FFu; pc = t & ~1u; goto out; }
L_80751FE: cyc -= 2; { pc = 0x80752BCu; goto out; }
    pc = 0x8075200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6060(void)
{
    REGS();
    switch (pc) {
    case 0x8075204u: goto L_8075204;
    case 0x8075206u: goto L_8075206;
    case 0x8075208u: goto L_8075208;
    case 0x807520Au: goto L_807520A;
    case 0x807520Cu: goto L_807520C;
    case 0x807520Eu: goto L_807520E;
    case 0x8075210u: goto L_8075210;
    case 0x8075212u: goto L_8075212;
    case 0x8075214u: goto L_8075214;
    case 0x8075216u: goto L_8075216;
    case 0x8075218u: goto L_8075218;
    case 0x807521Au: goto L_807521A;
    case 0x807521Cu: goto L_807521C;
    case 0x807521Eu: goto L_807521E;
    case 0x8075220u: goto L_8075220;
    case 0x8075222u: goto L_8075222;
    case 0x8075224u: goto L_8075224;
    case 0x8075226u: goto L_8075226;
    case 0x8075228u: goto L_8075228;
    case 0x807522Au: goto L_807522A;
    case 0x807522Cu: goto L_807522C;
    case 0x807522Eu: goto L_807522E;
    case 0x8075230u: goto L_8075230;
    case 0x8075232u: goto L_8075232;
    case 0x8075234u: goto L_8075234;
    case 0x8075236u: goto L_8075236;
    case 0x8075238u: goto L_8075238;
    case 0x807523Au: goto L_807523A;
    case 0x807523Cu: goto L_807523C;
    case 0x807523Eu: goto L_807523E;
    case 0x8075240u: goto L_8075240;
    case 0x8075242u: goto L_8075242;
    case 0x8075244u: goto L_8075244;
    case 0x8075246u: goto L_8075246;
    case 0x8075248u: goto L_8075248;
    case 0x807524Au: goto L_807524A;
    case 0x807524Cu: goto L_807524C;
    case 0x807524Eu: goto L_807524E;
    case 0x8075250u: goto L_8075250;
    case 0x8075252u: goto L_8075252;
    case 0x8075254u: goto L_8075254;
    case 0x8075256u: goto L_8075256;
    case 0x8075258u: goto L_8075258;
    case 0x807525Au: goto L_807525A;
    case 0x807525Cu: goto L_807525C;
    case 0x807525Eu: goto L_807525E;
    case 0x8075260u: goto L_8075260;
    case 0x8075262u: goto L_8075262;
    case 0x8075264u: goto L_8075264;
    case 0x8075266u: goto L_8075266;
    case 0x8075268u: goto L_8075268;
    case 0x807526Au: goto L_807526A;
    case 0x807526Cu: goto L_807526C;
    case 0x807526Eu: goto L_807526E;
    case 0x8075270u: goto L_8075270;
    case 0x8075272u: goto L_8075272;
    case 0x8075274u: goto L_8075274;
    case 0x8075276u: goto L_8075276;
    case 0x8075278u: goto L_8075278;
    case 0x807527Au: goto L_807527A;
    case 0x807527Cu: goto L_807527C;
    case 0x807527Eu: goto L_807527E;
    case 0x8075280u: goto L_8075280;
    case 0x8075282u: goto L_8075282;
    case 0x8075284u: goto L_8075284;
    case 0x8075286u: goto L_8075286;
    case 0x8075288u: goto L_8075288;
    case 0x807528Au: goto L_807528A;
    case 0x807528Cu: goto L_807528C;
    case 0x807528Eu: goto L_807528E;
    case 0x8075290u: goto L_8075290;
    case 0x8075292u: goto L_8075292;
    case 0x8075294u: goto L_8075294;
    case 0x8075296u: goto L_8075296;
    case 0x8075298u: goto L_8075298;
    case 0x807529Au: goto L_807529A;
    case 0x807529Cu: goto L_807529C;
    case 0x807529Eu: goto L_807529E;
    case 0x80752A0u: goto L_80752A0;
    case 0x80752A2u: goto L_80752A2;
    case 0x80752A4u: goto L_80752A4;
    case 0x80752A6u: goto L_80752A6;
    case 0x80752A8u: goto L_80752A8;
    case 0x80752AAu: goto L_80752AA;
    case 0x80752ACu: goto L_80752AC;
    case 0x80752AEu: goto L_80752AE;
    case 0x80752B0u: goto L_80752B0;
    case 0x80752B2u: goto L_80752B2;
    case 0x80752B4u: goto L_80752B4;
    case 0x80752B6u: goto L_80752B6;
    case 0x80752B8u: goto L_80752B8;
    case 0x80752BAu: goto L_80752BA;
    case 0x80752BCu: goto L_80752BC;
    default: goto bad;
    }
L_8075204: cyc -= 2; r7 = 0x3001160u;
L_8075206: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8075208: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_807520A: cyc -= 2; r1 = rd8(r0 + 0);
L_807520C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807520E: cyc -= 2; r0 &= r1; NZ(r0);
L_8075210: cyc -= 2; CMP(r0, 0x0u);
L_8075212: cyc -= 2; if (fz) goto L_8075246;
L_8075214: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075216: cyc -= 2; r0 &= r2; NZ(r0);
L_8075218: cyc -= 2; CMP(r0, 0x0u);
L_807521A: cyc -= 2; if (!fz) goto L_8075246;
L_807521C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807521E: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8075220: cyc -= 2; r1 = ldr16(r0 + 0);
L_8075222: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075224: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8075226: cyc -= 2; r0 &= r1; NZ(r0);
L_8075228: cyc -= 2; CMP(r0, 0x0u);
L_807522A: cyc -= 2; if (fz) goto L_8075246;
L_807522C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807522E: cyc -= 2; r1 = 0x14u; NZ(r1);
L_8075230: cyc -= 2; r14 = 0x8077234u;
L_8075232: cyc -= 2; { u32 t = r14 + 1076; r14 = 0x8075235u; pc = t & ~1u; goto out; }
L_8075234: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8075236: cyc -= 2; CMP(r2, 0x0u);
L_8075238: cyc -= 2; if (fz) goto L_8075246;
L_807523A: cyc -= 2; r0 = rd8(r7 + 20);
L_807523C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_807523E: cyc -= 2; r1 &= r0; NZ(r1);
L_8075240: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075242: cyc -= 2; r1 |= r0; NZ(r1);
L_8075244: cyc -= 2; w8(r2 + 20, r1);
L_8075246: cyc -= 2; r5 = 0x3001160u;
L_8075248: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807524A: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_807524C: cyc -= 2; r1 = rd8(r0 + 0);
L_807524E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8075250: cyc -= 2; r0 &= r1; NZ(r0);
L_8075252: cyc -= 2; CMP(r0, 0x0u);
L_8075254: cyc -= 2; if (fz) goto L_80752AA;
L_8075256: cyc -= 2; r2 = 0x3003F80u;
L_8075258: cyc -= 2; r3 = rd8(r2 + 27);
L_807525A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807525C: cyc -= 2; r0 &= r3; NZ(r0);
L_807525E: cyc -= 2; CMP(r0, 0x0u);
L_8075260: cyc -= 2; if (!fz) goto L_80752AA;
L_8075262: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8075264: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8075266: cyc -= 2; r1 = ldr16(r0 + 0);
L_8075268: cyc -= 2; r0 = 0x20u; NZ(r0);
L_807526A: cyc -= 2; r0 &= r1; NZ(r0);
L_807526C: cyc -= 2; CMP(r0, 0x0u);
L_807526E: cyc -= 2; if (fz) goto L_80752AA;
L_8075270: cyc -= 2; r0 = rd8(r4 + 7);
L_8075272: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8075274: cyc -= 2; w8(r4 + 7, r0);
L_8075276: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8075278: cyc -= 2; CMP(r0, 0x0u);
L_807527A: cyc -= 2; if (fz) goto L_80752AA;
L_807527C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807527E: cyc -= 2; r0 |= r3; NZ(r0);
L_8075280: cyc -= 2; w8(r2 + 27, r0);
L_8075282: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8075284: cyc -= 2; ADDS(r1, r1, 0xABu);
L_8075286: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8075288: cyc -= 2; w8(r1 + 0, r0);
L_807528A: cyc -= 2; r0 = rd8(r5 + 20);
L_807528C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807528E: cyc -= 2; w8(r4 + 11, r0);
L_8075290: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8075292: cyc -= 2; w8(r4 + 7, r0);
L_8075294: cyc -= 2; w8(r4 + 8, r0);
L_8075296: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075298: cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
L_807529A: cyc -= 2; r0 = rd8(r2 + 10);
L_807529C: cyc -= 2; r0 &= ~r1; NZ(r0);
L_807529E: cyc -= 2; w8(r2 + 10, r0);
L_80752A0: cyc -= 2; r1 = 0x94u; NZ(r1);
L_80752A2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80752A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80752A6: cyc -= 2; r14 = 0x80772AAu;
L_80752A8: cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80752ABu; pc = t & ~1u; goto out; }
L_80752AA: cyc -= 2; r1 = rd8(r4 + 14);
L_80752AC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80752AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80752B0: cyc -= 2; CMP(r0, 0x0u);
L_80752B2: cyc -= 2; if (fz) goto L_80752BC;
L_80752B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80752B6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80752B8: cyc -= 2; r14 = 0x80752BCu;
L_80752BA: cyc -= 2; { u32 t = r14 + 300; r14 = 0x80752BDu; pc = t & ~1u; goto out; }
L_80752BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80752BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6061(void)
{
    REGS();
    switch (pc) {
    case 0x80752C8u: goto L_80752C8;
    case 0x80752CAu: goto L_80752CA;
    case 0x80752CCu: goto L_80752CC;
    case 0x80752CEu: goto L_80752CE;
    case 0x80752D0u: goto L_80752D0;
    case 0x80752D2u: goto L_80752D2;
    case 0x80752D4u: goto L_80752D4;
    case 0x80752D6u: goto L_80752D6;
    case 0x80752D8u: goto L_80752D8;
    case 0x80752DAu: goto L_80752DA;
    default: goto bad;
    }
L_80752C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80752CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80752CC: cyc -= 2; r0 = 0x3003F80u;
L_80752CE: cyc -= 2; r0 = rd8(r0 + 4);
L_80752D0: cyc -= 2; CMP(r0, 0x0u);
L_80752D2: cyc -= 2; if (!fz) goto L_80752DA;
L_80752D4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80752D6: cyc -= 2; r14 = 0x80752DAu;
L_80752D8: cyc -= 2; { u32 t = r14 + 270; r14 = 0x80752DBu; pc = t & ~1u; goto out; }
L_80752DA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80752DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6062(void)
{
    REGS();
    switch (pc) {
    case 0x80752E0u: goto L_80752E0;
    case 0x80752E2u: goto L_80752E2;
    case 0x80752E4u: goto L_80752E4;
    case 0x80752E6u: goto L_80752E6;
    case 0x80752E8u: goto L_80752E8;
    case 0x80752EAu: goto L_80752EA;
    case 0x80752ECu: goto L_80752EC;
    case 0x80752EEu: goto L_80752EE;
    case 0x80752F0u: goto L_80752F0;
    case 0x80752F2u: goto L_80752F2;
    default: goto bad;
    }
L_80752E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80752E2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80752E4: cyc -= 2; r5 = 0x3003F80u;
L_80752E6: cyc -= 2; r0 = rd8(r5 + 4);
L_80752E8: cyc -= 2; CMP(r0, 0x0u);
L_80752EA: cyc -= 2; if (!fz) { pc = 0x80752F8u; goto out; }
L_80752EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80752EE: cyc -= 2; r14 = 0x80752F2u;
L_80752F0: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80752F3u; pc = t & ~1u; goto out; }
L_80752F2: cyc -= 2; { pc = 0x8075328u; goto out; }
    pc = 0x80752F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6063(void)
{
    REGS();
    switch (pc) {
    case 0x80752F8u: goto L_80752F8;
    case 0x80752FAu: goto L_80752FA;
    case 0x80752FCu: goto L_80752FC;
    case 0x80752FEu: goto L_80752FE;
    case 0x8075300u: goto L_8075300;
    case 0x8075302u: goto L_8075302;
    case 0x8075304u: goto L_8075304;
    case 0x8075306u: goto L_8075306;
    case 0x8075308u: goto L_8075308;
    case 0x807530Au: goto L_807530A;
    case 0x807530Cu: goto L_807530C;
    case 0x807530Eu: goto L_807530E;
    case 0x8075310u: goto L_8075310;
    case 0x8075312u: goto L_8075312;
    case 0x8075314u: goto L_8075314;
    case 0x8075316u: goto L_8075316;
    case 0x8075318u: goto L_8075318;
    case 0x807531Au: goto L_807531A;
    case 0x807531Cu: goto L_807531C;
    case 0x807531Eu: goto L_807531E;
    case 0x8075320u: goto L_8075320;
    case 0x8075322u: goto L_8075322;
    case 0x8075324u: goto L_8075324;
    case 0x8075326u: goto L_8075326;
    case 0x8075328u: goto L_8075328;
    default: goto bad;
    }
L_80752F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80752FA: cyc -= 2; r14 = 0x80772FEu;
L_80752FC: cyc -= 2; { u32 t = r14 + 1362; r14 = 0x80752FFu; pc = t & ~1u; goto out; }
L_80752FE: cyc -= 2; r1 = rd8(r4 + 14);
L_8075300: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075302: cyc -= 2; r0 &= r1; NZ(r0);
L_8075304: cyc -= 2; CMP(r0, 0x0u);
L_8075306: cyc -= 2; if (fz) goto L_8075328;
L_8075308: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807530A: cyc -= 2; w8(r4 + 15, r0);
L_807530C: cyc -= 2; r1 = rd8(r5 + 27);
L_807530E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8075310: cyc -= 2; r0 &= r1; NZ(r0);
L_8075312: cyc -= 2; CMP(r0, 0x0u);
L_8075314: cyc -= 2; if (fz) goto L_807531A;
L_8075316: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8075318: cyc -= 2; goto L_807531C;
L_807531A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_807531C: cyc -= 2; w8(r4 + 4, r0);
L_807531E: cyc -= 2; r2 = 0x3003F80u;
L_8075320: cyc -= 2; r1 = rd8(r2 + 27);
L_8075322: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_8075324: cyc -= 2; r0 &= r1; NZ(r0);
L_8075326: cyc -= 2; w8(r2 + 27, r0);
L_8075328: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807532Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6064(void)
{
    REGS();
    switch (pc) {
    case 0x8075330u: goto L_8075330;
    case 0x8075332u: goto L_8075332;
    case 0x8075334u: goto L_8075334;
    case 0x8075336u: goto L_8075336;
    case 0x8075338u: goto L_8075338;
    case 0x807533Au: goto L_807533A;
    case 0x807533Cu: goto L_807533C;
    case 0x807533Eu: goto L_807533E;
    case 0x8075340u: goto L_8075340;
    case 0x8075342u: goto L_8075342;
    case 0x8075344u: goto L_8075344;
    case 0x8075346u: goto L_8075346;
    case 0x8075348u: goto L_8075348;
    case 0x807534Au: goto L_807534A;
    case 0x807534Cu: goto L_807534C;
    case 0x807534Eu: goto L_807534E;
    default: goto bad;
    }
L_8075330: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8075332: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075334: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8075336: cyc -= 2; r5 = 0x3003F80u;
L_8075338: cyc -= 2; r0 = rd8(r5 + 18);
L_807533A: cyc -= 2; CMP(r0, 0x11u);
L_807533C: cyc -= 2; if (!fz) { pc = 0x8075358u; goto out; }
L_807533E: cyc -= 2; r0 = ldr32(r5 + 48);
L_8075340: cyc -= 2; r1 = 0xFFFBFFFFu;
L_8075342: cyc -= 2; r0 &= r1; NZ(r0);
L_8075344: cyc -= 2; w32(r5 + 48, r0);
L_8075346: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075348: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807534A: cyc -= 2; r14 = 0x807534Eu;
L_807534C: cyc -= 2; { u32 t = r14 + 154; r14 = 0x807534Fu; pc = t & ~1u; goto out; }
L_807534E: cyc -= 2; { pc = 0x80753E2u; goto out; }
    pc = 0x8075350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6065(void)
{
    REGS();
    switch (pc) {
    case 0x8075358u: goto L_8075358;
    case 0x807535Au: goto L_807535A;
    case 0x807535Cu: goto L_807535C;
    case 0x807535Eu: goto L_807535E;
    case 0x8075360u: goto L_8075360;
    case 0x8075362u: goto L_8075362;
    case 0x8075364u: goto L_8075364;
    case 0x8075366u: goto L_8075366;
    case 0x8075368u: goto L_8075368;
    case 0x807536Au: goto L_807536A;
    case 0x807536Cu: goto L_807536C;
    case 0x807536Eu: goto L_807536E;
    case 0x8075370u: goto L_8075370;
    case 0x8075372u: goto L_8075372;
    case 0x8075374u: goto L_8075374;
    case 0x8075376u: goto L_8075376;
    case 0x8075378u: goto L_8075378;
    case 0x807537Au: goto L_807537A;
    case 0x807537Cu: goto L_807537C;
    case 0x807537Eu: goto L_807537E;
    case 0x8075380u: goto L_8075380;
    case 0x8075382u: goto L_8075382;
    case 0x8075384u: goto L_8075384;
    case 0x8075386u: goto L_8075386;
    case 0x8075388u: goto L_8075388;
    case 0x807538Au: goto L_807538A;
    case 0x807538Cu: goto L_807538C;
    case 0x807538Eu: goto L_807538E;
    case 0x8075390u: goto L_8075390;
    case 0x8075392u: goto L_8075392;
    case 0x8075394u: goto L_8075394;
    case 0x8075396u: goto L_8075396;
    case 0x8075398u: goto L_8075398;
    case 0x807539Au: goto L_807539A;
    case 0x807539Cu: goto L_807539C;
    case 0x807539Eu: goto L_807539E;
    case 0x80753A0u: goto L_80753A0;
    case 0x80753A2u: goto L_80753A2;
    case 0x80753A4u: goto L_80753A4;
    case 0x80753A6u: goto L_80753A6;
    case 0x80753A8u: goto L_80753A8;
    case 0x80753AAu: goto L_80753AA;
    case 0x80753ACu: goto L_80753AC;
    case 0x80753AEu: goto L_80753AE;
    case 0x80753B0u: goto L_80753B0;
    case 0x80753B2u: goto L_80753B2;
    case 0x80753B4u: goto L_80753B4;
    case 0x80753B6u: goto L_80753B6;
    case 0x80753B8u: goto L_80753B8;
    case 0x80753BAu: goto L_80753BA;
    case 0x80753BCu: goto L_80753BC;
    default: goto bad;
    }
L_8075358: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807535A: cyc -= 2; r14 = 0x807735Eu;
L_807535C: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x807535Fu; pc = t & ~1u; goto out; }
L_807535E: cyc -= 2; r1 = rd8(r5 + 27);
L_8075360: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8075362: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8075364: cyc -= 2; r0 &= r1; NZ(r0);
L_8075366: cyc -= 2; CMP(r0, 0x0u);
L_8075368: cyc -= 2; if (fz) goto L_8075378;
L_807536A: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_807536C: cyc -= 2; w8(r5 + 27, r0);
L_807536E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075370: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075372: cyc -= 2; r14 = 0x8074376u;
L_8075374: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8075377u; pc = t & ~1u; goto out; }
L_8075376: cyc -= 2; { pc = 0x80753E2u; goto out; }
L_8075378: cyc -= 2; r0 = rd8(r4 + 7);
L_807537A: cyc -= 2; CMP(r0, 0x0u);
L_807537C: cyc -= 2; if (fz) { pc = 0x80753C8u; goto out; }
L_807537E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8075380: cyc -= 2; w8(r4 + 7, r0);
L_8075382: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8075384: cyc -= 2; CMP(r0, 0x0u);
L_8075386: cyc -= 2; if (!fz) goto L_8075392;
L_8075388: cyc -= 2; r1 = 0x9Au; NZ(r1);
L_807538A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_807538C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807538E: cyc -= 2; r14 = 0x8077392u;
L_8075390: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8075393u; pc = t & ~1u; goto out; }
L_8075392: cyc -= 2; r4 = 0x3001160u;
L_8075394: cyc -= 2; r0 = rd8(r4 + 20);
L_8075396: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8075398: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_807539A: cyc -= 2; w8(r4 + 21, r0);
L_807539C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_807539E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80753A0: cyc -= 2; w16(r4 + 36, r0);
L_80753A2: cyc -= 2; r14 = 0x80793A6u;
L_80753A4: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x80753A7u; pc = t & ~1u; goto out; }
L_80753A6: cyc -= 2; r0 = 0x30010A0u;
L_80753A8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80753AA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80753AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80753AE: cyc -= 2; CMP(r0, 0x0u);
L_80753B0: cyc -= 2; if (!fz) { pc = 0x80753E2u; goto out; }
L_80753B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80753B4: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80753B6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80753B8: cyc -= 2; r14 = 0x80A13BCu;
L_80753BA: cyc -= 2; { u32 t = r14 + 3596; r14 = 0x80753BDu; pc = t & ~1u; goto out; }
L_80753BC: cyc -= 2; { pc = 0x80753E2u; goto out; }
    pc = 0x80753BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6066(void)
{
    REGS();
    switch (pc) {
    case 0x80753C8u: goto L_80753C8;
    case 0x80753CAu: goto L_80753CA;
    case 0x80753CCu: goto L_80753CC;
    case 0x80753CEu: goto L_80753CE;
    case 0x80753D0u: goto L_80753D0;
    case 0x80753D2u: goto L_80753D2;
    case 0x80753D4u: goto L_80753D4;
    case 0x80753D6u: goto L_80753D6;
    case 0x80753D8u: goto L_80753D8;
    case 0x80753DAu: goto L_80753DA;
    case 0x80753DCu: goto L_80753DC;
    case 0x80753DEu: goto L_80753DE;
    case 0x80753E0u: goto L_80753E0;
    case 0x80753E2u: goto L_80753E2;
    default: goto bad;
    }
L_80753C8: cyc -= 2; r1 = rd8(r4 + 14);
L_80753CA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80753CC: cyc -= 2; r0 &= r1; NZ(r0);
L_80753CE: cyc -= 2; CMP(r0, 0x0u);
L_80753D0: cyc -= 2; if (fz) goto L_80753E2;
L_80753D2: cyc -= 2; r0 = ldr32(r5 + 48);
L_80753D4: cyc -= 2; r1 = 0xFFFBFFFFu;
L_80753D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80753D8: cyc -= 2; w32(r5 + 48, r0);
L_80753DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80753DC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80753DE: cyc -= 2; r14 = 0x80753E2u;
L_80753E0: cyc -= 2; { u32 t = r14 + 6; r14 = 0x80753E3u; pc = t & ~1u; goto out; }
L_80753E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80753E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6067(void)
{
    REGS();
    switch (pc) {
    case 0x80753E8u: goto L_80753E8;
    case 0x80753EAu: goto L_80753EA;
    case 0x80753ECu: goto L_80753EC;
    case 0x80753EEu: goto L_80753EE;
    case 0x80753F0u: goto L_80753F0;
    case 0x80753F2u: goto L_80753F2;
    case 0x80753F4u: goto L_80753F4;
    case 0x80753F6u: goto L_80753F6;
    case 0x80753F8u: goto L_80753F8;
    case 0x80753FAu: goto L_80753FA;
    case 0x80753FCu: goto L_80753FC;
    case 0x80753FEu: goto L_80753FE;
    case 0x8075400u: goto L_8075400;
    case 0x8075402u: goto L_8075402;
    case 0x8075404u: goto L_8075404;
    case 0x8075406u: goto L_8075406;
    case 0x8075408u: goto L_8075408;
    case 0x807540Au: goto L_807540A;
    case 0x807540Cu: goto L_807540C;
    case 0x807540Eu: goto L_807540E;
    case 0x8075410u: goto L_8075410;
    case 0x8075412u: goto L_8075412;
    case 0x8075414u: goto L_8075414;
    case 0x8075416u: goto L_8075416;
    default: goto bad;
    }
L_80753E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80753EA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80753EC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80753EE: cyc -= 2; r2 = 0x3003F80u;
L_80753F0: cyc -= 2; r1 = ldr32(r2 + 48);
L_80753F2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80753F4: cyc -= 2; r1 &= r0; NZ(r1);
L_80753F6: cyc -= 2; CMP(r1, 0x0u);
L_80753F8: cyc -= 2; if (!fz) goto L_8075400;
L_80753FA: cyc -= 2; r0 = 0x3001160u;
L_80753FC: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80753FE: cyc -= 2; w8(r0 + 0, r1);
L_8075400: cyc -= 2; r0 = ldr32(r2 + 48);
L_8075402: cyc -= 2; r1 = 0xF7FFFFFFu;
L_8075404: cyc -= 2; r0 &= r1; NZ(r0);
L_8075406: cyc -= 2; w32(r2 + 48, r0);
L_8075408: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807540A: cyc -= 2; w8(r2 + 27, r0);
L_807540C: cyc -= 2; w32(r2 + 44, r0);
L_807540E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8075410: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8075412: cyc -= 2; r14 = 0x8077416u;
L_8075414: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8075417u; pc = t & ~1u; goto out; }
L_8075416: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6068(void)
{
    REGS();
    switch (pc) {
    case 0x8075424u: goto L_8075424;
    case 0x8075426u: goto L_8075426;
    case 0x8075428u: goto L_8075428;
    case 0x807542Au: goto L_807542A;
    case 0x807542Cu: goto L_807542C;
    case 0x807542Eu: goto L_807542E;
    case 0x8075430u: goto L_8075430;
    case 0x8075432u: goto L_8075432;
    case 0x8075434u: goto L_8075434;
    default: goto bad;
    }
L_8075424: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8075426: cyc -= 2; r3 = 0x811B4B0u;
L_8075428: cyc -= 2; r2 = rd8(r0 + 4);
L_807542A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_807542C: cyc -= 2; ADDS(r2, r2, r3);
L_807542E: cyc -= 2; r2 = ldr32(r2 + 0);
L_8075430: cyc -= 2; r14 = 0x8000434u;
L_8075432: cyc -= 2; { u32 t = r14 + 2826; r14 = 0x8075435u; pc = t & ~1u; goto out; }
L_8075434: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6069(void)
{
    REGS();
    switch (pc) {
    case 0x807543Cu: goto L_807543C;
    case 0x807543Eu: goto L_807543E;
    case 0x8075440u: goto L_8075440;
    case 0x8075442u: goto L_8075442;
    case 0x8075444u: goto L_8075444;
    case 0x8075446u: goto L_8075446;
    case 0x8075448u: goto L_8075448;
    case 0x807544Au: goto L_807544A;
    case 0x807544Cu: goto L_807544C;
    case 0x807544Eu: goto L_807544E;
    case 0x8075450u: goto L_8075450;
    case 0x8075452u: goto L_8075452;
    case 0x8075454u: goto L_8075454;
    case 0x8075456u: goto L_8075456;
    case 0x8075458u: goto L_8075458;
    case 0x807545Au: goto L_807545A;
    case 0x807545Cu: goto L_807545C;
    case 0x807545Eu: goto L_807545E;
    case 0x8075460u: goto L_8075460;
    case 0x8075462u: goto L_8075462;
    case 0x8075464u: goto L_8075464;
    case 0x8075466u: goto L_8075466;
    case 0x8075468u: goto L_8075468;
    case 0x807546Au: goto L_807546A;
    case 0x807546Cu: goto L_807546C;
    case 0x807546Eu: goto L_807546E;
    case 0x8075470u: goto L_8075470;
    case 0x8075472u: goto L_8075472;
    case 0x8075474u: goto L_8075474;
    case 0x8075476u: goto L_8075476;
    case 0x8075478u: goto L_8075478;
    case 0x807547Au: goto L_807547A;
    case 0x807547Cu: goto L_807547C;
    case 0x807547Eu: goto L_807547E;
    case 0x8075480u: goto L_8075480;
    case 0x8075482u: goto L_8075482;
    case 0x8075484u: goto L_8075484;
    case 0x8075486u: goto L_8075486;
    case 0x8075488u: goto L_8075488;
    case 0x807548Au: goto L_807548A;
    case 0x807548Cu: goto L_807548C;
    case 0x807548Eu: goto L_807548E;
    case 0x8075490u: goto L_8075490;
    default: goto bad;
    }
L_807543C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807543E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075440: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8075442: cyc -= 2; r0 = rd8(r4 + 1);
L_8075444: cyc -= 2; r14 = 0x8053448u;
L_8075446: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8075449u; pc = t & ~1u; goto out; }
L_8075448: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807544A: cyc -= 2; r1 = 0x3003F80u;
L_807544C: cyc -= 2; r0 = rd8(r1 + 5);
L_807544E: cyc -= 2; CMP(r0, 0x0u);
L_8075450: cyc -= 2; if (!fz) goto L_807546E;
L_8075452: cyc -= 2; r0 = rd8(r1 + 12);
L_8075454: cyc -= 2; CMP(r0, 0x18u);
L_8075456: cyc -= 2; if (fz) goto L_807546E;
L_8075458: cyc -= 2; r0 = rd8(r1 + 2);
L_807545A: cyc -= 2; CMP(r0, 0x0u);
L_807545C: cyc -= 2; if (!fz) goto L_807546E;
L_807545E: cyc -= 2; r0 = ldr32(r1 + 44);
L_8075460: cyc -= 2; CMP(r0, 0x0u);
L_8075462: cyc -= 2; if (!fz) goto L_807546E;
L_8075464: cyc -= 2; r0 = ldr32(r1 + 48);
L_8075466: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8075468: cyc -= 2; r0 &= r1; NZ(r0);
L_807546A: cyc -= 2; CMP(r0, 0x0u);
L_807546C: cyc -= 2; if (fz) { pc = 0x807549Cu; goto out; }
L_807546E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8075470: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075472: cyc -= 2; r14 = 0x8053476u;
L_8075474: cyc -= 2; { u32 t = r14 + 2870; r14 = 0x8075477u; pc = t & ~1u; goto out; }
L_8075476: cyc -= 2; r0 = 0x3003F80u;
L_8075478: cyc -= 2; r1 = ldr32(r0 + 48);
L_807547A: cyc -= 2; r2 = 0xFF7FFFFFu;
L_807547C: cyc -= 2; r1 &= r2; NZ(r1);
L_807547E: cyc -= 2; w32(r0 + 48, r1);
L_8075480: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8075482: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075484: cyc -= 2; r14 = 0x8053488u;
L_8075486: cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8075489u; pc = t & ~1u; goto out; }
L_8075488: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807548A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807548C: cyc -= 2; r14 = 0x8077490u;
L_807548E: cyc -= 2; { u32 t = r14 + 1044; r14 = 0x8075491u; pc = t & ~1u; goto out; }
L_8075490: cyc -= 2; { pc = 0x8075500u; goto out; }
    pc = 0x8075492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6070(void)
{
    REGS();
    switch (pc) {
    case 0x807549Cu: goto L_807549C;
    case 0x807549Eu: goto L_807549E;
    case 0x80754A0u: goto L_80754A0;
    case 0x80754A2u: goto L_80754A2;
    case 0x80754A4u: goto L_80754A4;
    case 0x80754A6u: goto L_80754A6;
    case 0x80754A8u: goto L_80754A8;
    case 0x80754AAu: goto L_80754AA;
    case 0x80754ACu: goto L_80754AC;
    case 0x80754AEu: goto L_80754AE;
    case 0x80754B0u: goto L_80754B0;
    case 0x80754B2u: goto L_80754B2;
    case 0x80754B4u: goto L_80754B4;
    case 0x80754B6u: goto L_80754B6;
    case 0x80754B8u: goto L_80754B8;
    case 0x80754BAu: goto L_80754BA;
    case 0x80754BCu: goto L_80754BC;
    case 0x80754BEu: goto L_80754BE;
    case 0x80754C0u: goto L_80754C0;
    case 0x80754C2u: goto L_80754C2;
    case 0x80754C4u: goto L_80754C4;
    case 0x80754C6u: goto L_80754C6;
    case 0x80754C8u: goto L_80754C8;
    case 0x80754CAu: goto L_80754CA;
    case 0x80754CCu: goto L_80754CC;
    case 0x80754CEu: goto L_80754CE;
    case 0x80754D0u: goto L_80754D0;
    case 0x80754D2u: goto L_80754D2;
    case 0x80754D4u: goto L_80754D4;
    case 0x80754D6u: goto L_80754D6;
    case 0x80754D8u: goto L_80754D8;
    case 0x80754DAu: goto L_80754DA;
    case 0x80754DCu: goto L_80754DC;
    case 0x80754DEu: goto L_80754DE;
    case 0x80754E0u: goto L_80754E0;
    case 0x80754E2u: goto L_80754E2;
    case 0x80754E4u: goto L_80754E4;
    case 0x80754E6u: goto L_80754E6;
    case 0x80754E8u: goto L_80754E8;
    case 0x80754EAu: goto L_80754EA;
    case 0x80754ECu: goto L_80754EC;
    case 0x80754EEu: goto L_80754EE;
    case 0x80754F0u: goto L_80754F0;
    case 0x80754F2u: goto L_80754F2;
    case 0x80754F4u: goto L_80754F4;
    case 0x80754F6u: goto L_80754F6;
    case 0x80754F8u: goto L_80754F8;
    case 0x80754FAu: goto L_80754FA;
    case 0x80754FCu: goto L_80754FC;
    case 0x80754FEu: goto L_80754FE;
    case 0x8075500u: goto L_8075500;
    default: goto bad;
    }
L_807549C: cyc -= 2; r1 = rd8(r4 + 9);
L_807549E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80754A0: cyc -= 2; r0 |= r1; NZ(r0);
L_80754A2: cyc -= 2; w8(r4 + 9, r0);
L_80754A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80754A6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80754A8: cyc -= 2; r14 = 0x80774ACu;
L_80754AA: cyc -= 2; { u32 t = r14 + 696; r14 = 0x80754ADu; pc = t & ~1u; goto out; }
L_80754AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80754AE: cyc -= 2; r14 = 0x80774B2u;
L_80754B0: cyc -= 2; { u32 t = r14 + 334; r14 = 0x80754B3u; pc = t & ~1u; goto out; }
L_80754B2: cyc -= 2; r5 = 0x3001160u;
L_80754B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80754B6: cyc -= 2; r14 = 0x806E4BAu;
L_80754B8: cyc -= 2; { u32 t = r14 + 3790; r14 = 0x80754BBu; pc = t & ~1u; goto out; }
L_80754BA: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80754BC: cyc -= 2; w8(r4 + 1, r0);
L_80754BE: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80754C0: cyc -= 2; r14 = 0x80534C4u;
L_80754C2: cyc -= 2; { u32 t = r14 + 2792; r14 = 0x80754C5u; pc = t & ~1u; goto out; }
L_80754C4: cyc -= 2; r1 = rd8(r5 + 20);
L_80754C6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80754C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80754CA: cyc -= 2; r1 = 0x8126624u;
L_80754CC: cyc -= 2; ADDS(r4, r0, r1);
L_80754CE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80754D0: cyc -= 2; r1 = 0x45u; NZ(r1);
L_80754D2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80754D4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80754D6: cyc -= 2; r14 = 0x80A14DAu;
L_80754D8: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80754DBu; pc = t & ~1u; goto out; }
L_80754DA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80754DC: cyc -= 2; CMP(r2, 0x0u);
L_80754DE: cyc -= 2; if (fz) goto L_8075500;
L_80754E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80754E2: cyc -= 2; ADDS(r0, r0, 0x60u);
L_80754E4: cyc -= 2; r1 = ldr16(r0 + 0);
L_80754E6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80754E8: cyc -= 2; ADDS(r0, r0, 0x60u);
L_80754EA: cyc -= 2; w16(r0 + 0, r1);
L_80754EC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80754EE: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80754F0: cyc -= 2; r1 = ldr16(r2 + 46);
L_80754F2: cyc -= 2; ADDS(r0, r0, r1);
L_80754F4: cyc -= 2; w16(r2 + 46, r0);
L_80754F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80754F8: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80754FA: cyc -= 2; r1 = ldr16(r2 + 50);
L_80754FC: cyc -= 2; ADDS(r0, r0, r1);
L_80754FE: cyc -= 2; w16(r2 + 50, r0);
L_8075500: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6071(void)
{
    REGS();
    switch (pc) {
    case 0x807550Cu: goto L_807550C;
    case 0x807550Eu: goto L_807550E;
    case 0x8075510u: goto L_8075510;
    case 0x8075512u: goto L_8075512;
    case 0x8075514u: goto L_8075514;
    case 0x8075516u: goto L_8075516;
    case 0x8075518u: goto L_8075518;
    case 0x807551Au: goto L_807551A;
    case 0x807551Cu: goto L_807551C;
    case 0x807551Eu: goto L_807551E;
    case 0x8075520u: goto L_8075520;
    case 0x8075522u: goto L_8075522;
    case 0x8075524u: goto L_8075524;
    case 0x8075526u: goto L_8075526;
    case 0x8075528u: goto L_8075528;
    case 0x807552Au: goto L_807552A;
    case 0x807552Cu: goto L_807552C;
    case 0x807552Eu: goto L_807552E;
    case 0x8075530u: goto L_8075530;
    case 0x8075532u: goto L_8075532;
    case 0x8075534u: goto L_8075534;
    case 0x8075536u: goto L_8075536;
    case 0x8075538u: goto L_8075538;
    case 0x807553Au: goto L_807553A;
    case 0x807553Cu: goto L_807553C;
    case 0x807553Eu: goto L_807553E;
    case 0x8075540u: goto L_8075540;
    case 0x8075542u: goto L_8075542;
    case 0x8075544u: goto L_8075544;
    case 0x8075546u: goto L_8075546;
    case 0x8075548u: goto L_8075548;
    case 0x807554Au: goto L_807554A;
    case 0x807554Cu: goto L_807554C;
    case 0x807554Eu: goto L_807554E;
    case 0x8075550u: goto L_8075550;
    case 0x8075552u: goto L_8075552;
    case 0x8075554u: goto L_8075554;
    case 0x8075556u: goto L_8075556;
    case 0x8075558u: goto L_8075558;
    case 0x807555Au: goto L_807555A;
    case 0x807555Cu: goto L_807555C;
    case 0x807555Eu: goto L_807555E;
    case 0x8075560u: goto L_8075560;
    case 0x8075562u: goto L_8075562;
    case 0x8075564u: goto L_8075564;
    case 0x8075566u: goto L_8075566;
    case 0x8075568u: goto L_8075568;
    case 0x807556Au: goto L_807556A;
    case 0x807556Cu: goto L_807556C;
    default: goto bad;
    }
L_807550C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807550E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075510: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8075512: cyc -= 2; r1 = rd8(r4 + 14);
L_8075514: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8075516: cyc -= 2; r0 &= r1; NZ(r0);
L_8075518: cyc -= 2; CMP(r0, 0x0u);
L_807551A: cyc -= 2; if (fz) goto L_8075532;
L_807551C: cyc -= 2; r0 = 0x3003F80u;
L_807551E: cyc -= 2; r0 = ldr32(r0 + 48);
L_8075520: cyc -= 2; r1 = 0x88u; NZ(r1);
L_8075522: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8075524: cyc -= 2; r0 &= r1; NZ(r0);
L_8075526: cyc -= 2; CMP(r0, 0x0u);
L_8075528: cyc -= 2; if (!fz) goto L_8075532;
L_807552A: cyc -= 2; r14 = 0x807952Eu;
L_807552C: cyc -= 2; { u32 t = r14 + 582; r14 = 0x807552Fu; pc = t & ~1u; goto out; }
L_807552E: cyc -= 2; CMP(r0, 0x0u);
L_8075530: cyc -= 2; if (!fz) { pc = 0x8075578u; goto out; }
L_8075532: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8075534: cyc -= 2; w8(r4 + 15, r0);
L_8075536: cyc -= 2; r0 = rd8(r4 + 4);
L_8075538: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807553A: cyc -= 2; w8(r4 + 4, r0);
L_807553C: cyc -= 2; r3 = 0x3003F80u;
L_807553E: cyc -= 2; r0 = ldr32(r3 + 48);
L_8075540: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8075542: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8075544: cyc -= 2; r0 |= r1; NZ(r0);
L_8075546: cyc -= 2; w32(r3 + 48, r0);
L_8075548: cyc -= 2; r2 = 0x8u; NZ(r2);
L_807554A: cyc -= 2; r2 = asr_r(r2, r5 & 255, &fc); NZ(r2);
L_807554C: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_807554E: cyc -= 2; r1 |= r2; NZ(r1);
L_8075550: cyc -= 2; r0 = rd8(r3 + 4);
L_8075552: cyc -= 2; r0 &= ~r1; NZ(r0);
L_8075554: cyc -= 2; w8(r3 + 4, r0);
L_8075556: cyc -= 2; r2 = ~r2; NZ(r2);
L_8075558: cyc -= 2; r1 = rd8(r3 + 10);
L_807555A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_807555C: cyc -= 2; r0 &= r1; NZ(r0);
L_807555E: cyc -= 2; w8(r3 + 10, r0);
L_8075560: cyc -= 2; r0 = rd8(r3 + 11);
L_8075562: cyc -= 2; r2 &= r0; NZ(r2);
L_8075564: cyc -= 2; w8(r3 + 11, r2);
L_8075566: cyc -= 2; r0 = 0x13Du;
L_8075568: cyc -= 2; r14 = 0x80A256Cu;
L_807556A: cyc -= 2; { u32 t = r14 + 1300; r14 = 0x807556Du; pc = t & ~1u; goto out; }
L_807556C: cyc -= 2; { pc = 0x807557Eu; goto out; }
    pc = 0x807556Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6072(void)
{
    REGS();
    switch (pc) {
    case 0x8075578u: goto L_8075578;
    case 0x807557Au: goto L_807557A;
    case 0x807557Cu: goto L_807557C;
    case 0x807557Eu: goto L_807557E;
    case 0x8075580u: goto L_8075580;
    case 0x8075582u: goto L_8075582;
    case 0x8075584u: goto L_8075584;
    case 0x8075586u: goto L_8075586;
    case 0x8075588u: goto L_8075588;
    case 0x807558Au: goto L_807558A;
    case 0x807558Cu: goto L_807558C;
    case 0x807558Eu: goto L_807558E;
    case 0x8075590u: goto L_8075590;
    case 0x8075592u: goto L_8075592;
    case 0x8075594u: goto L_8075594;
    case 0x8075596u: goto L_8075596;
    case 0x8075598u: goto L_8075598;
    case 0x807559Au: goto L_807559A;
    case 0x807559Cu: goto L_807559C;
    case 0x807559Eu: goto L_807559E;
    case 0x80755A0u: goto L_80755A0;
    case 0x80755A2u: goto L_80755A2;
    case 0x80755A4u: goto L_80755A4;
    case 0x80755A6u: goto L_80755A6;
    case 0x80755A8u: goto L_80755A8;
    case 0x80755AAu: goto L_80755AA;
    case 0x80755ACu: goto L_80755AC;
    case 0x80755AEu: goto L_80755AE;
    case 0x80755B0u: goto L_80755B0;
    case 0x80755B2u: goto L_80755B2;
    case 0x80755B4u: goto L_80755B4;
    case 0x80755B6u: goto L_80755B6;
    case 0x80755B8u: goto L_80755B8;
    case 0x80755BAu: goto L_80755BA;
    case 0x80755BCu: goto L_80755BC;
    case 0x80755BEu: goto L_80755BE;
    case 0x80755C0u: goto L_80755C0;
    case 0x80755C2u: goto L_80755C2;
    case 0x80755C4u: goto L_80755C4;
    case 0x80755C6u: goto L_80755C6;
    case 0x80755C8u: goto L_80755C8;
    case 0x80755CAu: goto L_80755CA;
    case 0x80755CCu: goto L_80755CC;
    case 0x80755CEu: goto L_80755CE;
    case 0x80755D0u: goto L_80755D0;
    case 0x80755D2u: goto L_80755D2;
    case 0x80755D4u: goto L_80755D4;
    case 0x80755D6u: goto L_80755D6;
    case 0x80755D8u: goto L_80755D8;
    default: goto bad;
    }
L_8075578: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807557A: cyc -= 2; r14 = 0x807757Eu;
L_807557C: cyc -= 2; { u32 t = r14 + 722; r14 = 0x807557Fu; pc = t & ~1u; goto out; }
L_807557E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8075580: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8075582: cyc -= 2; r7 = r9;
L_8075584: cyc -= 2; r6 = r8_;
L_8075586: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8075588: cyc -= 2; ADDS(r6, r0, 0x0u);
L_807558A: cyc -= 2; r9 = r1;
L_807558C: cyc -= 2; r5 = 0x3003F80u;
L_807558E: cyc -= 2; r0 = ldr32(r5 + 48);
L_8075590: cyc -= 2; r1 = 0x88u; NZ(r1);
L_8075592: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8075594: cyc -= 2; r0 &= r1; NZ(r0);
L_8075596: cyc -= 2; CMP(r0, 0x0u);
L_8075598: cyc -= 2; if (fz) goto L_807559C;
L_807559A: cyc -= 2; { pc = 0x80756ACu; goto out; }
L_807559C: cyc -= 2; r0 = rd8(r6 + 1);
L_807559E: cyc -= 2; r14 = 0x80535A2u;
L_80755A0: cyc -= 2; { u32 t = r14 + 2402; r14 = 0x80755A3u; pc = t & ~1u; goto out; }
L_80755A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80755A4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80755A6: cyc -= 2; r14 = 0x80775AAu;
L_80755A8: cyc -= 2; { u32 t = r14 + 914; r14 = 0x80755ABu; pc = t & ~1u; goto out; }
L_80755AA: cyc -= 2; CMP(r0, 0x0u);
L_80755AC: cyc -= 2; if (!fz) goto L_80755B2;
L_80755AE: cyc -= 2; CMP(r4, 0x1u);
L_80755B0: cyc -= 2; if (!fc || fz) { pc = 0x80755E4u; goto out; }
L_80755B2: cyc -= 2; r0 = rd8(r5 + 2);
L_80755B4: cyc -= 2; CMP(r0, 0x0u);
L_80755B6: cyc -= 2; if (!fz) { pc = 0x80755E4u; goto out; }
L_80755B8: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80755BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80755BC: cyc -= 2; r14 = 0x80535C0u;
L_80755BE: cyc -= 2; { u32 t = r14 + 2540; r14 = 0x80755C1u; pc = t & ~1u; goto out; }
L_80755C0: cyc -= 2; r0 = ldr32(r5 + 48);
L_80755C2: cyc -= 2; r1 = 0xFF7FFFFFu;
L_80755C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80755C6: cyc -= 2; w32(r5 + 48, r0);
L_80755C8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80755CA: cyc -= 2; r1 = r9;
L_80755CC: cyc -= 2; r14 = 0x80775D0u;
L_80755CE: cyc -= 2; { u32 t = r14 + 724; r14 = 0x80755D1u; pc = t & ~1u; goto out; }
L_80755D0: cyc -= 2; r0 = 0x9Fu; NZ(r0);
L_80755D2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80755D4: cyc -= 2; r14 = 0x80A25D8u;
L_80755D6: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80755D9u; pc = t & ~1u; goto out; }
L_80755D8: cyc -= 2; { pc = 0x80756ACu; goto out; }
    pc = 0x80755DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6073(void)
{
    REGS();
    switch (pc) {
    case 0x80755E4u: goto L_80755E4;
    case 0x80755E6u: goto L_80755E6;
    case 0x80755E8u: goto L_80755E8;
    case 0x80755EAu: goto L_80755EA;
    case 0x80755ECu: goto L_80755EC;
    case 0x80755EEu: goto L_80755EE;
    case 0x80755F0u: goto L_80755F0;
    case 0x80755F2u: goto L_80755F2;
    case 0x80755F4u: goto L_80755F4;
    case 0x80755F6u: goto L_80755F6;
    case 0x80755F8u: goto L_80755F8;
    case 0x80755FAu: goto L_80755FA;
    case 0x80755FCu: goto L_80755FC;
    case 0x80755FEu: goto L_80755FE;
    case 0x8075600u: goto L_8075600;
    case 0x8075602u: goto L_8075602;
    case 0x8075604u: goto L_8075604;
    case 0x8075606u: goto L_8075606;
    case 0x8075608u: goto L_8075608;
    case 0x807560Au: goto L_807560A;
    case 0x807560Cu: goto L_807560C;
    case 0x807560Eu: goto L_807560E;
    case 0x8075610u: goto L_8075610;
    case 0x8075612u: goto L_8075612;
    case 0x8075614u: goto L_8075614;
    case 0x8075616u: goto L_8075616;
    case 0x8075618u: goto L_8075618;
    case 0x807561Au: goto L_807561A;
    case 0x807561Cu: goto L_807561C;
    case 0x807561Eu: goto L_807561E;
    case 0x8075620u: goto L_8075620;
    case 0x8075622u: goto L_8075622;
    case 0x8075624u: goto L_8075624;
    case 0x8075626u: goto L_8075626;
    case 0x8075628u: goto L_8075628;
    case 0x807562Au: goto L_807562A;
    case 0x807562Cu: goto L_807562C;
    case 0x807562Eu: goto L_807562E;
    case 0x8075630u: goto L_8075630;
    case 0x8075632u: goto L_8075632;
    case 0x8075634u: goto L_8075634;
    case 0x8075636u: goto L_8075636;
    case 0x8075638u: goto L_8075638;
    case 0x807563Au: goto L_807563A;
    case 0x807563Cu: goto L_807563C;
    case 0x807563Eu: goto L_807563E;
    case 0x8075640u: goto L_8075640;
    case 0x8075642u: goto L_8075642;
    case 0x8075644u: goto L_8075644;
    case 0x8075646u: goto L_8075646;
    case 0x8075648u: goto L_8075648;
    case 0x807564Au: goto L_807564A;
    case 0x807564Cu: goto L_807564C;
    case 0x807564Eu: goto L_807564E;
    case 0x8075650u: goto L_8075650;
    case 0x8075652u: goto L_8075652;
    case 0x8075654u: goto L_8075654;
    case 0x8075656u: goto L_8075656;
    case 0x8075658u: goto L_8075658;
    case 0x807565Au: goto L_807565A;
    case 0x807565Cu: goto L_807565C;
    case 0x807565Eu: goto L_807565E;
    case 0x8075660u: goto L_8075660;
    case 0x8075662u: goto L_8075662;
    case 0x8075664u: goto L_8075664;
    case 0x8075666u: goto L_8075666;
    case 0x8075668u: goto L_8075668;
    case 0x807566Au: goto L_807566A;
    case 0x807566Cu: goto L_807566C;
    case 0x807566Eu: goto L_807566E;
    case 0x8075670u: goto L_8075670;
    case 0x8075672u: goto L_8075672;
    case 0x8075674u: goto L_8075674;
    case 0x8075676u: goto L_8075676;
    case 0x8075678u: goto L_8075678;
    case 0x807567Au: goto L_807567A;
    case 0x807567Cu: goto L_807567C;
    case 0x807567Eu: goto L_807567E;
    case 0x8075680u: goto L_8075680;
    case 0x8075682u: goto L_8075682;
    case 0x8075684u: goto L_8075684;
    case 0x8075686u: goto L_8075686;
    case 0x8075688u: goto L_8075688;
    case 0x807568Au: goto L_807568A;
    case 0x807568Cu: goto L_807568C;
    case 0x807568Eu: goto L_807568E;
    case 0x8075690u: goto L_8075690;
    case 0x8075692u: goto L_8075692;
    case 0x8075694u: goto L_8075694;
    case 0x8075696u: goto L_8075696;
    case 0x8075698u: goto L_8075698;
    case 0x807569Au: goto L_807569A;
    case 0x807569Cu: goto L_807569C;
    case 0x807569Eu: goto L_807569E;
    case 0x80756A0u: goto L_80756A0;
    case 0x80756A2u: goto L_80756A2;
    case 0x80756A4u: goto L_80756A4;
    case 0x80756A6u: goto L_80756A6;
    case 0x80756A8u: goto L_80756A8;
    case 0x80756AAu: goto L_80756AA;
    case 0x80756ACu: goto L_80756AC;
    case 0x80756AEu: goto L_80756AE;
    case 0x80756B0u: goto L_80756B0;
    case 0x80756B2u: goto L_80756B2;
    default: goto bad;
    }
L_80755E4: cyc -= 2; r0 = 0x3003F80u;
L_80755E6: cyc -= 2; r8_ = r0;
L_80755E8: cyc -= 2; r0 = rd8(r0 + 12);
L_80755EA: cyc -= 2; CMP(r0, 0x18u);
L_80755EC: cyc -= 2; if (fz) goto L_80756AC;
L_80755EE: cyc -= 2; r5 = 0x3001160u;
L_80755F0: cyc -= 2; r0 = rd8(r5 + 30);
L_80755F2: cyc -= 2; CMP(r0, 0x36u);
L_80755F4: cyc -= 2; if (fc && !fz) goto L_80756AC;
L_80755F6: cyc -= 2; r1 = ldr16(r5 + 18);
L_80755F8: cyc -= 2; CMP(r1, 0x6u);
L_80755FA: cyc -= 2; if (!fz) goto L_80756AC;
L_80755FC: cyc -= 2; r0 = rd8(r5 + 20);
L_80755FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8075600: cyc -= 2; r0 = 0x8126624u;
L_8075602: cyc -= 2; ADDS(r7, r1, r0);
L_8075604: cyc -= 2; r1 = r8_;
L_8075606: cyc -= 2; r0 = rd8(r1 + 2);
L_8075608: cyc -= 2; CMP(r0, 0x0u);
L_807560A: cyc -= 2; if (!fz) goto L_80756AC;
L_807560C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_807560E: cyc -= 2; r0 = ldrsh(r5 + r2);
L_8075610: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8075612: cyc -= 2; r1 = ldrsb(r7 + r1);
L_8075614: cyc -= 2; ADDS(r0, r0, r1);
L_8075616: cyc -= 2; r4 = 0x3000BF0u;
L_8075618: cyc -= 2; r1 = ldr16(r4 + 6);
L_807561A: cyc -= 2; SUBS(r0, r0, r1);
L_807561C: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_807561E: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8075620: cyc -= 2; r0 &= r3; NZ(r0);
L_8075622: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8075624: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8075626: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8075628: cyc -= 2; r2 = ldrsb(r7 + r2);
L_807562A: cyc -= 2; ADDS(r1, r1, r2);
L_807562C: cyc -= 2; r2 = ldr16(r4 + 8);
L_807562E: cyc -= 2; SUBS(r1, r1, r2);
L_8075630: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_8075632: cyc -= 2; r1 &= r3; NZ(r1);
L_8075634: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_8075636: cyc -= 2; r0 |= r1; NZ(r0);
L_8075638: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807563A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_807563C: cyc -= 2; r1 = rd8(r1 + 0);
L_807563E: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8075640: cyc -= 2; r14 = 0x7FFF644u;
L_8075642: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8075645u; pc = t & ~1u; goto out; }
L_8075644: cyc -= 2; CMP(r0, 0x0u);
L_8075646: cyc -= 2; if (fz) goto L_80756AC;
L_8075648: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807564A: cyc -= 2; w8(r6 + 15, r0);
L_807564C: cyc -= 2; r0 = rd8(r6 + 4);
L_807564E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8075650: cyc -= 2; w8(r6 + 4, r0);
L_8075652: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8075654: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8075656: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8075658: cyc -= 2; w16(r1 + 0, r0);
L_807565A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807565C: cyc -= 2; r1 = 0x45u; NZ(r1);
L_807565E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8075660: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8075662: cyc -= 2; r14 = 0x80A1666u;
L_8075664: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x8075667u; pc = t & ~1u; goto out; }
L_8075666: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8075668: cyc -= 2; CMP(r2, 0x0u);
L_807566A: cyc -= 2; if (fz) goto L_807568C;
L_807566C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807566E: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8075670: cyc -= 2; r1 = ldr16(r0 + 0);
L_8075672: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8075674: cyc -= 2; ADDS(r0, r0, 0x60u);
L_8075676: cyc -= 2; w16(r0 + 0, r1);
L_8075678: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807567A: cyc -= 2; r0 = ldrsb(r7 + r0);
L_807567C: cyc -= 2; r1 = ldr16(r2 + 46);
L_807567E: cyc -= 2; ADDS(r0, r0, r1);
L_8075680: cyc -= 2; w16(r2 + 46, r0);
L_8075682: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8075684: cyc -= 2; r0 = ldrsb(r7 + r0);
L_8075686: cyc -= 2; r1 = ldr16(r2 + 50);
L_8075688: cyc -= 2; ADDS(r0, r0, r1);
L_807568A: cyc -= 2; w16(r2 + 50, r0);
L_807568C: cyc -= 2; r1 = 0x60Cu;
L_807568E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8075690: cyc -= 2; r14 = 0x8077694u;
L_8075692: cyc -= 2; { u32 t = r14 + 396; r14 = 0x8075695u; pc = t & ~1u; goto out; }
L_8075694: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075696: cyc -= 2; r2 = r9;
L_8075698: cyc -= 2; r1 = asr_r(r1, r2 & 255, &fc); NZ(r1);
L_807569A: cyc -= 2; r0 = r8_;
L_807569C: cyc -= 2; r2 = rd8(r0 + 10);
L_807569E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80756A0: cyc -= 2; r0 |= r2; NZ(r0);
L_80756A2: cyc -= 2; r2 = r8_;
L_80756A4: cyc -= 2; w8(r2 + 10, r0);
L_80756A6: cyc -= 2; r0 = rd8(r2 + 11);
L_80756A8: cyc -= 2; r1 |= r0; NZ(r1);
L_80756AA: cyc -= 2; w8(r2 + 11, r1);
L_80756AC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80756AE: cyc -= 2; r8_ = r3;
L_80756B0: cyc -= 2; r9 = r4;
L_80756B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80756B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6074(void)
{
    REGS();
    switch (pc) {
    case 0x80756C8u: goto L_80756C8;
    case 0x80756CAu: goto L_80756CA;
    case 0x80756CCu: goto L_80756CC;
    case 0x80756CEu: goto L_80756CE;
    case 0x80756D0u: goto L_80756D0;
    case 0x80756D2u: goto L_80756D2;
    case 0x80756D4u: goto L_80756D4;
    case 0x80756D6u: goto L_80756D6;
    case 0x80756D8u: goto L_80756D8;
    case 0x80756DAu: goto L_80756DA;
    case 0x80756DCu: goto L_80756DC;
    case 0x80756DEu: goto L_80756DE;
    case 0x80756E0u: goto L_80756E0;
    case 0x80756E2u: goto L_80756E2;
    case 0x80756E4u: goto L_80756E4;
    case 0x80756E6u: goto L_80756E6;
    case 0x80756E8u: goto L_80756E8;
    case 0x80756EAu: goto L_80756EA;
    case 0x80756ECu: goto L_80756EC;
    case 0x80756EEu: goto L_80756EE;
    case 0x80756F0u: goto L_80756F0;
    case 0x80756F2u: goto L_80756F2;
    case 0x80756F4u: goto L_80756F4;
    case 0x80756F6u: goto L_80756F6;
    case 0x80756F8u: goto L_80756F8;
    case 0x80756FAu: goto L_80756FA;
    case 0x80756FCu: goto L_80756FC;
    case 0x80756FEu: goto L_80756FE;
    case 0x8075700u: goto L_8075700;
    case 0x8075702u: goto L_8075702;
    case 0x8075704u: goto L_8075704;
    case 0x8075706u: goto L_8075706;
    case 0x8075708u: goto L_8075708;
    case 0x807570Au: goto L_807570A;
    case 0x807570Cu: goto L_807570C;
    case 0x807570Eu: goto L_807570E;
    case 0x8075710u: goto L_8075710;
    case 0x8075712u: goto L_8075712;
    case 0x8075714u: goto L_8075714;
    case 0x8075716u: goto L_8075716;
    case 0x8075718u: goto L_8075718;
    case 0x807571Au: goto L_807571A;
    case 0x807571Cu: goto L_807571C;
    case 0x807571Eu: goto L_807571E;
    case 0x8075720u: goto L_8075720;
    default: goto bad;
    }
L_80756C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80756CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80756CC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80756CE: cyc -= 2; r14 = 0x80776D2u;
L_80756D0: cyc -= 2; { u32 t = r14 + 382; r14 = 0x80756D3u; pc = t & ~1u; goto out; }
L_80756D2: cyc -= 2; r1 = rd8(r4 + 14);
L_80756D4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80756D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80756D8: cyc -= 2; CMP(r0, 0x0u);
L_80756DA: cyc -= 2; if (fz) goto L_80756F6;
L_80756DC: cyc -= 2; r0 = 0x3001160u;
L_80756DE: cyc -= 2; r1 = rd8(r0 + 20);
L_80756E0: cyc -= 2; r2 = 0x6u; NZ(r2);
L_80756E2: cyc -= 2; r2 &= r1; NZ(r2);
L_80756E4: cyc -= 2; r1 = 0x8126624u;
L_80756E6: cyc -= 2; ADDS(r2, r2, r1);
L_80756E8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80756EA: cyc -= 2; r1 = ldrsb(r2 + r1);
L_80756EC: cyc -= 2; r2 = rd8(r2 + 1);
L_80756EE: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80756F0: cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
L_80756F2: cyc -= 2; r14 = 0x80796F6u;
L_80756F4: cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80756F7u; pc = t & ~1u; goto out; }
L_80756F6: cyc -= 2; r1 = rd8(r4 + 14);
L_80756F8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80756FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80756FC: cyc -= 2; CMP(r0, 0x0u);
L_80756FE: cyc -= 2; if (fz) { pc = 0x8075730u; goto out; }
L_8075700: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8075702: cyc -= 2; w8(r4 + 15, r0);
L_8075704: cyc -= 2; r0 = rd8(r4 + 4);
L_8075706: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8075708: cyc -= 2; w8(r4 + 4, r0);
L_807570A: cyc -= 2; r2 = 0x3003F80u;
L_807570C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_807570E: cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
L_8075710: cyc -= 2; r1 = ~r1; NZ(r1);
L_8075712: cyc -= 2; r3 = rd8(r2 + 10);
L_8075714: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8075716: cyc -= 2; r0 &= r3; NZ(r0);
L_8075718: cyc -= 2; w8(r2 + 10, r0);
L_807571A: cyc -= 2; r0 = rd8(r2 + 11);
L_807571C: cyc -= 2; r1 &= r0; NZ(r1);
L_807571E: cyc -= 2; w8(r2 + 11, r1);
L_8075720: cyc -= 2; { pc = 0x807573Au; goto out; }
    pc = 0x8075722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6075(void)
{
    REGS();
    switch (pc) {
    case 0x8075730u: goto L_8075730;
    case 0x8075732u: goto L_8075732;
    case 0x8075734u: goto L_8075734;
    case 0x8075736u: goto L_8075736;
    case 0x8075738u: goto L_8075738;
    case 0x807573Au: goto L_807573A;
    default: goto bad;
    }
L_8075730: cyc -= 2; r1 = 0x3001160u;
L_8075732: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8075734: cyc -= 2; r0 = ldr16(r1 + 0);
L_8075736: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8075738: cyc -= 2; w16(r1 + 0, r0);
L_807573A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807573Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6076(void)
{
    REGS();
    switch (pc) {
    case 0x8075740u: goto L_8075740;
    case 0x8075742u: goto L_8075742;
    case 0x8075744u: goto L_8075744;
    case 0x8075746u: goto L_8075746;
    case 0x8075748u: goto L_8075748;
    case 0x807574Au: goto L_807574A;
    case 0x807574Cu: goto L_807574C;
    case 0x807574Eu: goto L_807574E;
    case 0x8075750u: goto L_8075750;
    default: goto bad;
    }
L_8075740: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8075742: cyc -= 2; r3 = 0x811B4C0u;
L_8075744: cyc -= 2; r2 = rd8(r0 + 4);
L_8075746: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8075748: cyc -= 2; ADDS(r2, r2, r3);
L_807574A: cyc -= 2; r2 = ldr32(r2 + 0);
L_807574C: cyc -= 2; r14 = 0x8000750u;
L_807574E: cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8075751u; pc = t & ~1u; goto out; }
L_8075750: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6077(void)
{
    REGS();
    switch (pc) {
    case 0x8075758u: goto L_8075758;
    case 0x807575Au: goto L_807575A;
    case 0x807575Cu: goto L_807575C;
    case 0x807575Eu: goto L_807575E;
    case 0x8075760u: goto L_8075760;
    case 0x8075762u: goto L_8075762;
    case 0x8075764u: goto L_8075764;
    case 0x8075766u: goto L_8075766;
    case 0x8075768u: goto L_8075768;
    case 0x807576Au: goto L_807576A;
    case 0x807576Cu: goto L_807576C;
    case 0x807576Eu: goto L_807576E;
    case 0x8075770u: goto L_8075770;
    case 0x8075772u: goto L_8075772;
    case 0x8075774u: goto L_8075774;
    case 0x8075776u: goto L_8075776;
    case 0x8075778u: goto L_8075778;
    case 0x807577Au: goto L_807577A;
    case 0x807577Cu: goto L_807577C;
    case 0x807577Eu: goto L_807577E;
    case 0x8075780u: goto L_8075780;
    case 0x8075782u: goto L_8075782;
    case 0x8075784u: goto L_8075784;
    case 0x8075786u: goto L_8075786;
    case 0x8075788u: goto L_8075788;
    case 0x807578Au: goto L_807578A;
    case 0x807578Cu: goto L_807578C;
    case 0x807578Eu: goto L_807578E;
    case 0x8075790u: goto L_8075790;
    case 0x8075792u: goto L_8075792;
    case 0x8075794u: goto L_8075794;
    case 0x8075796u: goto L_8075796;
    case 0x8075798u: goto L_8075798;
    case 0x807579Au: goto L_807579A;
    case 0x807579Cu: goto L_807579C;
    default: goto bad;
    }
L_8075758: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807575A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807575C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807575E: cyc -= 2; r5 = 0x3003F80u;
L_8075760: cyc -= 2; r1 = rd8(r5 + 4);
L_8075762: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8075764: cyc -= 2; r0 &= r1; NZ(r0);
L_8075766: cyc -= 2; CMP(r0, 0x0u);
L_8075768: cyc -= 2; if (!fz) { pc = 0x80757A8u; goto out; }
L_807576A: cyc -= 2; r1 = rd8(r4 + 1);
L_807576C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807576E: cyc -= 2; r14 = 0x8076772u;
L_8075770: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8075773u; pc = t & ~1u; goto out; }
L_8075772: cyc -= 2; CMP(r0, 0x0u);
L_8075774: cyc -= 2; if (!fz) { pc = 0x80757A8u; goto out; }
L_8075776: cyc -= 2; r1 = rd8(r4 + 9);
L_8075778: cyc -= 2; r0 = 0xFu; NZ(r0);
L_807577A: cyc -= 2; r0 |= r1; NZ(r0);
L_807577C: cyc -= 2; w8(r4 + 9, r0);
L_807577E: cyc -= 2; r0 = 0x3001160u;
L_8075780: cyc -= 2; r14 = 0x806E784u;
L_8075782: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x8075785u; pc = t & ~1u; goto out; }
L_8075784: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075786: cyc -= 2; r1 = 0xBu; NZ(r1);
L_8075788: cyc -= 2; r14 = 0x807678Cu;
L_807578A: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x807578Du; pc = t & ~1u; goto out; }
L_807578C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807578E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075790: cyc -= 2; r14 = 0x8076794u;
L_8075792: cyc -= 2; { u32 t = r14 + 4048; r14 = 0x8075795u; pc = t & ~1u; goto out; }
L_8075794: cyc -= 2; r1 = rd8(r5 + 4);
L_8075796: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8075798: cyc -= 2; r0 |= r1; NZ(r0);
L_807579A: cyc -= 2; w8(r5 + 4, r0);
L_807579C: cyc -= 2; { pc = 0x80757B0u; goto out; }
    pc = 0x807579Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6078(void)
{
    REGS();
    switch (pc) {
    case 0x80757A8u: goto L_80757A8;
    case 0x80757AAu: goto L_80757AA;
    case 0x80757ACu: goto L_80757AC;
    case 0x80757AEu: goto L_80757AE;
    case 0x80757B0u: goto L_80757B0;
    default: goto bad;
    }
L_80757A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80757AA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80757AC: cyc -= 2; r14 = 0x80777B0u;
L_80757AE: cyc -= 2; { u32 t = r14 + 244; r14 = 0x80757B1u; pc = t & ~1u; goto out; }
L_80757B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80757B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6079(void)
{
    REGS();
    switch (pc) {
    case 0x80757B4u: goto L_80757B4;
    case 0x80757B6u: goto L_80757B6;
    case 0x80757B8u: goto L_80757B8;
    case 0x80757BAu: goto L_80757BA;
    case 0x80757BCu: goto L_80757BC;
    case 0x80757BEu: goto L_80757BE;
    case 0x80757C0u: goto L_80757C0;
    case 0x80757C2u: goto L_80757C2;
    case 0x80757C4u: goto L_80757C4;
    case 0x80757C6u: goto L_80757C6;
    case 0x80757C8u: goto L_80757C8;
    case 0x80757CAu: goto L_80757CA;
    case 0x80757CCu: goto L_80757CC;
    case 0x80757CEu: goto L_80757CE;
    case 0x80757D0u: goto L_80757D0;
    case 0x80757D2u: goto L_80757D2;
    case 0x80757D4u: goto L_80757D4;
    case 0x80757D6u: goto L_80757D6;
    case 0x80757D8u: goto L_80757D8;
    case 0x80757DAu: goto L_80757DA;
    case 0x80757DCu: goto L_80757DC;
    case 0x80757DEu: goto L_80757DE;
    case 0x80757E0u: goto L_80757E0;
    case 0x80757E2u: goto L_80757E2;
    case 0x80757E4u: goto L_80757E4;
    case 0x80757E6u: goto L_80757E6;
    default: goto bad;
    }
L_80757B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80757B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80757B8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80757BA: cyc -= 2; r2 = 0x3003F80u;
L_80757BC: cyc -= 2; r1 = rd8(r2 + 4);
L_80757BE: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80757C0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80757C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80757C4: cyc -= 2; CMP(r0, 0x0u);
L_80757C6: cyc -= 2; if (!fz) { pc = 0x80757FCu; goto out; }
L_80757C8: cyc -= 2; r0 = rd8(r4 + 1);
L_80757CA: cyc -= 2; CMP(r0, 0xCu);
L_80757CC: cyc -= 2; if (!fz) { pc = 0x80757ECu; goto out; }
L_80757CE: cyc -= 2; r1 = rd8(r2 + 10);
L_80757D0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80757D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80757D4: cyc -= 2; CMP(r0, 0x0u);
L_80757D6: cyc -= 2; if (fz) { pc = 0x80757ECu; goto out; }
L_80757D8: cyc -= 2; r1 = rd8(r4 + 14);
L_80757DA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80757DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80757DE: cyc -= 2; CMP(r0, 0x0u);
L_80757E0: cyc -= 2; if (fz) { pc = 0x80757ECu; goto out; }
L_80757E2: cyc -= 2; r14 = 0x80787E6u;
L_80757E4: cyc -= 2; { u32 t = r14 + 422; r14 = 0x80757E7u; pc = t & ~1u; goto out; }
L_80757E6: cyc -= 2; { pc = 0x8075804u; goto out; }
    pc = 0x80757E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6080(void)
{
    REGS();
    switch (pc) {
    case 0x80757ECu: goto L_80757EC;
    case 0x80757EEu: goto L_80757EE;
    case 0x80757F0u: goto L_80757F0;
    case 0x80757F2u: goto L_80757F2;
    case 0x80757F4u: goto L_80757F4;
    case 0x80757F6u: goto L_80757F6;
    case 0x80757F8u: goto L_80757F8;
    case 0x80757FAu: goto L_80757FA;
    case 0x80757FCu: goto L_80757FC;
    case 0x80757FEu: goto L_80757FE;
    case 0x8075800u: goto L_8075800;
    case 0x8075802u: goto L_8075802;
    case 0x8075804u: goto L_8075804;
    default: goto bad;
    }
L_80757EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80757EE: cyc -= 2; r14 = 0x80777F2u;
L_80757F0: cyc -= 2; { u32 t = r14 + 94; r14 = 0x80757F3u; pc = t & ~1u; goto out; }
L_80757F2: cyc -= 2; r1 = rd8(r4 + 14);
L_80757F4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80757F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80757F8: cyc -= 2; CMP(r0, 0x0u);
L_80757FA: cyc -= 2; if (fz) goto L_8075804;
L_80757FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80757FE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8075800: cyc -= 2; r14 = 0x8077804u;
L_8075802: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8075805u; pc = t & ~1u; goto out; }
L_8075804: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6081(void)
{
    REGS();
    switch (pc) {
    case 0x8075808u: goto L_8075808;
    case 0x807580Au: goto L_807580A;
    case 0x807580Cu: goto L_807580C;
    case 0x807580Eu: goto L_807580E;
    case 0x8075810u: goto L_8075810;
    case 0x8075812u: goto L_8075812;
    case 0x8075814u: goto L_8075814;
    case 0x8075816u: goto L_8075816;
    case 0x8075818u: goto L_8075818;
    default: goto bad;
    }
L_8075808: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807580A: cyc -= 2; r3 = 0x811B4C8u;
L_807580C: cyc -= 2; r2 = rd8(r0 + 4);
L_807580E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8075810: cyc -= 2; ADDS(r2, r2, r3);
L_8075812: cyc -= 2; r2 = ldr32(r2 + 0);
L_8075814: cyc -= 2; r14 = 0x8000818u;
L_8075816: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8075819u; pc = t & ~1u; goto out; }
L_8075818: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807581Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6082(void)
{
    REGS();
    switch (pc) {
    case 0x8075820u: goto L_8075820;
    case 0x8075822u: goto L_8075822;
    case 0x8075824u: goto L_8075824;
    case 0x8075826u: goto L_8075826;
    case 0x8075828u: goto L_8075828;
    case 0x807582Au: goto L_807582A;
    case 0x807582Cu: goto L_807582C;
    case 0x807582Eu: goto L_807582E;
    case 0x8075830u: goto L_8075830;
    case 0x8075832u: goto L_8075832;
    case 0x8075834u: goto L_8075834;
    case 0x8075836u: goto L_8075836;
    case 0x8075838u: goto L_8075838;
    case 0x807583Au: goto L_807583A;
    case 0x807583Cu: goto L_807583C;
    case 0x807583Eu: goto L_807583E;
    case 0x8075840u: goto L_8075840;
    case 0x8075842u: goto L_8075842;
    case 0x8075844u: goto L_8075844;
    case 0x8075846u: goto L_8075846;
    case 0x8075848u: goto L_8075848;
    case 0x807584Au: goto L_807584A;
    case 0x807584Cu: goto L_807584C;
    case 0x807584Eu: goto L_807584E;
    case 0x8075850u: goto L_8075850;
    case 0x8075852u: goto L_8075852;
    case 0x8075854u: goto L_8075854;
    case 0x8075856u: goto L_8075856;
    default: goto bad;
    }
L_8075820: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8075822: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075824: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8075826: cyc -= 2; r6 = 0x3003F80u;
L_8075828: cyc -= 2; r1 = rd8(r6 + 4);
L_807582A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807582C: cyc -= 2; r0 &= r1; NZ(r0);
L_807582E: cyc -= 2; CMP(r0, 0x0u);
L_8075830: cyc -= 2; if (!fz) { pc = 0x8075860u; goto out; }
L_8075832: cyc -= 2; r1 = rd8(r4 + 9);
L_8075834: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075836: cyc -= 2; r0 |= r1; NZ(r0);
L_8075838: cyc -= 2; w8(r4 + 9, r0);
L_807583A: cyc -= 2; r0 = 0x3001160u;
L_807583C: cyc -= 2; r14 = 0x806E840u;
L_807583E: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x8075841u; pc = t & ~1u; goto out; }
L_8075840: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075842: cyc -= 2; r14 = 0x8076846u;
L_8075844: cyc -= 2; { u32 t = r14 + 3486; r14 = 0x8075847u; pc = t & ~1u; goto out; }
L_8075846: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075848: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807584A: cyc -= 2; r14 = 0x807684Eu;
L_807584C: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x807584Fu; pc = t & ~1u; goto out; }
L_807584E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075850: cyc -= 2; ADDS(r1, r1, 0x21u);
L_8075852: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8075854: cyc -= 2; w8(r1 + 0, r0);
L_8075856: cyc -= 2; { pc = 0x8075868u; goto out; }
    pc = 0x8075858u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6083(void)
{
    REGS();
    switch (pc) {
    case 0x8075860u: goto L_8075860;
    case 0x8075862u: goto L_8075862;
    case 0x8075864u: goto L_8075864;
    case 0x8075866u: goto L_8075866;
    case 0x8075868u: goto L_8075868;
    default: goto bad;
    }
L_8075860: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075862: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8075864: cyc -= 2; r14 = 0x8077868u;
L_8075866: cyc -= 2; { u32 t = r14 + 60; r14 = 0x8075869u; pc = t & ~1u; goto out; }
L_8075868: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807586Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6084(void)
{
    REGS();
    switch (pc) {
    case 0x807586Cu: goto L_807586C;
    case 0x807586Eu: goto L_807586E;
    case 0x8075870u: goto L_8075870;
    case 0x8075872u: goto L_8075872;
    case 0x8075874u: goto L_8075874;
    case 0x8075876u: goto L_8075876;
    case 0x8075878u: goto L_8075878;
    case 0x807587Au: goto L_807587A;
    case 0x807587Cu: goto L_807587C;
    case 0x807587Eu: goto L_807587E;
    case 0x8075880u: goto L_8075880;
    case 0x8075882u: goto L_8075882;
    case 0x8075884u: goto L_8075884;
    case 0x8075886u: goto L_8075886;
    case 0x8075888u: goto L_8075888;
    case 0x807588Au: goto L_807588A;
    case 0x807588Cu: goto L_807588C;
    case 0x807588Eu: goto L_807588E;
    case 0x8075890u: goto L_8075890;
    case 0x8075892u: goto L_8075892;
    case 0x8075894u: goto L_8075894;
    case 0x8075896u: goto L_8075896;
    case 0x8075898u: goto L_8075898;
    case 0x807589Au: goto L_807589A;
    case 0x807589Cu: goto L_807589C;
    case 0x807589Eu: goto L_807589E;
    case 0x80758A0u: goto L_80758A0;
    case 0x80758A2u: goto L_80758A2;
    case 0x80758A4u: goto L_80758A4;
    case 0x80758A6u: goto L_80758A6;
    case 0x80758A8u: goto L_80758A8;
    case 0x80758AAu: goto L_80758AA;
    case 0x80758ACu: goto L_80758AC;
    case 0x80758AEu: goto L_80758AE;
    case 0x80758B0u: goto L_80758B0;
    case 0x80758B2u: goto L_80758B2;
    case 0x80758B4u: goto L_80758B4;
    case 0x80758B6u: goto L_80758B6;
    case 0x80758B8u: goto L_80758B8;
    case 0x80758BAu: goto L_80758BA;
    case 0x80758BCu: goto L_80758BC;
    case 0x80758BEu: goto L_80758BE;
    case 0x80758C0u: goto L_80758C0;
    case 0x80758C2u: goto L_80758C2;
    case 0x80758C4u: goto L_80758C4;
    case 0x80758C6u: goto L_80758C6;
    case 0x80758C8u: goto L_80758C8;
    default: goto bad;
    }
L_807586C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807586E: cyc -= 2; r7 = r8_;
L_8075870: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8075872: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075874: cyc -= 2; r8_ = r1;
L_8075876: cyc -= 2; r0 = 0x3003F80u;
L_8075878: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807587A: cyc -= 2; ADDS(r1, r1, 0x21u);
L_807587C: cyc -= 2; r1 = rd8(r1 + 0);
L_807587E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8075880: cyc -= 2; CMP(r1, 0x0u);
L_8075882: cyc -= 2; if (fz) { pc = 0x80758D4u; goto out; }
L_8075884: cyc -= 2; r1 = rd8(r6 + 4);
L_8075886: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8075888: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807588A: cyc -= 2; r0 &= r1; NZ(r0);
L_807588C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807588E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r7 = v >> 24; NZ(r7); }
L_8075890: cyc -= 2; CMP(r7, 0x0u);
L_8075892: cyc -= 2; if (!fz) { pc = 0x80758D4u; goto out; }
L_8075894: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075896: cyc -= 2; r14 = 0x807689Au;
L_8075898: cyc -= 2; { u32 t = r14 + 4022; r14 = 0x807589Bu; pc = t & ~1u; goto out; }
L_807589A: cyc -= 2; r1 = rd8(r4 + 14);
L_807589C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807589E: cyc -= 2; r0 &= r1; NZ(r0);
L_80758A0: cyc -= 2; CMP(r0, 0x0u);
L_80758A2: cyc -= 2; if (fz) { pc = 0x80758E4u; goto out; }
L_80758A4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80758A6: cyc -= 2; w8(r4 + 4, r0);
L_80758A8: cyc -= 2; r1 = rd8(r4 + 9);
L_80758AA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80758AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80758AE: cyc -= 2; w8(r4 + 9, r0);
L_80758B0: cyc -= 2; r0 = 0x2002A40u;
L_80758B2: cyc -= 2; ADDS(r0, r0, 0xADu);
L_80758B4: cyc -= 2; r0 = rd8(r0 + 0);
L_80758B6: cyc -= 2; CMP(r0, 0x0u);
L_80758B8: cyc -= 2; if (fz) { pc = 0x80758E4u; goto out; }
L_80758BA: cyc -= 2; w8(r4 + 15, r7);
L_80758BC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80758BE: cyc -= 2; r0 = r8_;
L_80758C0: cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
L_80758C2: cyc -= 2; r0 = rd8(r6 + 10);
L_80758C4: cyc -= 2; r0 &= ~r1; NZ(r0);
L_80758C6: cyc -= 2; w8(r6 + 10, r0);
L_80758C8: cyc -= 2; { pc = 0x80758E4u; goto out; }
    pc = 0x80758CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6085(void)
{
    REGS();
    switch (pc) {
    case 0x80758D4u: goto L_80758D4;
    case 0x80758D6u: goto L_80758D6;
    case 0x80758D8u: goto L_80758D8;
    case 0x80758DAu: goto L_80758DA;
    case 0x80758DCu: goto L_80758DC;
    case 0x80758DEu: goto L_80758DE;
    case 0x80758E0u: goto L_80758E0;
    case 0x80758E2u: goto L_80758E2;
    case 0x80758E4u: goto L_80758E4;
    case 0x80758E6u: goto L_80758E6;
    case 0x80758E8u: goto L_80758E8;
    default: goto bad;
    }
L_80758D4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80758D6: cyc -= 2; ADDS(r1, r1, 0x21u);
L_80758D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80758DA: cyc -= 2; w8(r1 + 0, r0);
L_80758DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80758DE: cyc -= 2; r1 = r8_;
L_80758E0: cyc -= 2; r14 = 0x80768E4u;
L_80758E2: cyc -= 2; { u32 t = r14 + 4032; r14 = 0x80758E5u; pc = t & ~1u; goto out; }
L_80758E4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80758E6: cyc -= 2; r8_ = r3;
L_80758E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80758EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6086(void)
{
    REGS();
    switch (pc) {
    case 0x80758ECu: goto L_80758EC;
    case 0x80758EEu: goto L_80758EE;
    case 0x80758F0u: goto L_80758F0;
    case 0x80758F2u: goto L_80758F2;
    case 0x80758F4u: goto L_80758F4;
    case 0x80758F6u: goto L_80758F6;
    case 0x80758F8u: goto L_80758F8;
    case 0x80758FAu: goto L_80758FA;
    case 0x80758FCu: goto L_80758FC;
    case 0x80758FEu: goto L_80758FE;
    case 0x8075900u: goto L_8075900;
    case 0x8075902u: goto L_8075902;
    case 0x8075904u: goto L_8075904;
    case 0x8075906u: goto L_8075906;
    case 0x8075908u: goto L_8075908;
    case 0x807590Au: goto L_807590A;
    case 0x807590Cu: goto L_807590C;
    case 0x807590Eu: goto L_807590E;
    case 0x8075910u: goto L_8075910;
    case 0x8075912u: goto L_8075912;
    case 0x8075914u: goto L_8075914;
    case 0x8075916u: goto L_8075916;
    case 0x8075918u: goto L_8075918;
    case 0x807591Au: goto L_807591A;
    case 0x807591Cu: goto L_807591C;
    case 0x807591Eu: goto L_807591E;
    case 0x8075920u: goto L_8075920;
    case 0x8075922u: goto L_8075922;
    case 0x8075924u: goto L_8075924;
    case 0x8075926u: goto L_8075926;
    case 0x8075928u: goto L_8075928;
    case 0x807592Au: goto L_807592A;
    case 0x807592Cu: goto L_807592C;
    default: goto bad;
    }
L_80758EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80758EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80758F0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80758F2: cyc -= 2; r0 = 0x2002A40u;
L_80758F4: cyc -= 2; ADDS(r0, r0, 0xADu);
L_80758F6: cyc -= 2; r5 = rd8(r0 + 0);
L_80758F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80758FA: cyc -= 2; r14 = 0x80778FEu;
L_80758FC: cyc -= 2; { u32 t = r14 + 42; r14 = 0x80758FFu; pc = t & ~1u; goto out; }
L_80758FE: cyc -= 2; CMP(r0, 0x0u);
L_8075900: cyc -= 2; if (fz) { pc = 0x8075938u; goto out; }
L_8075902: cyc -= 2; CMP(r5, 0x0u);
L_8075904: cyc -= 2; if (fz) { pc = 0x8075938u; goto out; }
L_8075906: cyc -= 2; r2 = 0x3003F80u;
L_8075908: cyc -= 2; r1 = rd8(r2 + 4);
L_807590A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807590C: cyc -= 2; r0 &= r1; NZ(r0);
L_807590E: cyc -= 2; CMP(r0, 0x0u);
L_8075910: cyc -= 2; if (!fz) goto L_807591C;
L_8075912: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8075914: cyc -= 2; ADDS(r0, r0, 0x21u);
L_8075916: cyc -= 2; r0 = rd8(r0 + 0);
L_8075918: cyc -= 2; CMP(r0, 0x0u);
L_807591A: cyc -= 2; if (!fz) { pc = 0x807595Eu; goto out; }
L_807591C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807591E: cyc -= 2; ADDS(r1, r1, 0x21u);
L_8075920: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8075922: cyc -= 2; w8(r1 + 0, r0);
L_8075924: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075926: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075928: cyc -= 2; r14 = 0x807692Cu;
L_807592A: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x807592Du; pc = t & ~1u; goto out; }
L_807592C: cyc -= 2; { pc = 0x807595Eu; goto out; }
    pc = 0x807592Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6087(void)
{
    REGS();
    switch (pc) {
    case 0x8075938u: goto L_8075938;
    case 0x807593Au: goto L_807593A;
    case 0x807593Cu: goto L_807593C;
    case 0x807593Eu: goto L_807593E;
    case 0x8075940u: goto L_8075940;
    case 0x8075942u: goto L_8075942;
    case 0x8075944u: goto L_8075944;
    case 0x8075946u: goto L_8075946;
    case 0x8075948u: goto L_8075948;
    case 0x807594Au: goto L_807594A;
    case 0x807594Cu: goto L_807594C;
    case 0x807594Eu: goto L_807594E;
    case 0x8075950u: goto L_8075950;
    case 0x8075952u: goto L_8075952;
    case 0x8075954u: goto L_8075954;
    case 0x8075956u: goto L_8075956;
    case 0x8075958u: goto L_8075958;
    case 0x807595Au: goto L_807595A;
    case 0x807595Cu: goto L_807595C;
    case 0x807595Eu: goto L_807595E;
    default: goto bad;
    }
L_8075938: cyc -= 2; r2 = 0x3003F80u;
L_807593A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_807593C: cyc -= 2; r0 = asr_r(r0, r6 & 255, &fc); NZ(r0);
L_807593E: cyc -= 2; r1 = rd8(r2 + 10);
L_8075940: cyc -= 2; r0 |= r1; NZ(r0);
L_8075942: cyc -= 2; w8(r2 + 10, r0);
L_8075944: cyc -= 2; r1 = 0x9Fu; NZ(r1);
L_8075946: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075948: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807594A: cyc -= 2; r14 = 0x807694Eu;
L_807594C: cyc -= 2; { u32 t = r14 + 3794; r14 = 0x807594Fu; pc = t & ~1u; goto out; }
L_807594E: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8075950: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8075952: cyc -= 2; w8(r4 + 15, r0);
L_8075954: cyc -= 2; r0 = rd8(r4 + 9);
L_8075956: cyc -= 2; r1 |= r0; NZ(r1);
L_8075958: cyc -= 2; w8(r4 + 9, r1);
L_807595A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_807595C: cyc -= 2; w8(r4 + 4, r0);
L_807595E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075960u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6088(void)
{
    REGS();
    switch (pc) {
    case 0x8075964u: goto L_8075964;
    case 0x8075966u: goto L_8075966;
    case 0x8075968u: goto L_8075968;
    case 0x807596Au: goto L_807596A;
    case 0x807596Cu: goto L_807596C;
    case 0x807596Eu: goto L_807596E;
    case 0x8075970u: goto L_8075970;
    case 0x8075972u: goto L_8075972;
    case 0x8075974u: goto L_8075974;
    case 0x8075976u: goto L_8075976;
    case 0x8075978u: goto L_8075978;
    case 0x807597Au: goto L_807597A;
    case 0x807597Cu: goto L_807597C;
    case 0x807597Eu: goto L_807597E;
    case 0x8075980u: goto L_8075980;
    case 0x8075982u: goto L_8075982;
    case 0x8075984u: goto L_8075984;
    case 0x8075986u: goto L_8075986;
    case 0x8075988u: goto L_8075988;
    case 0x807598Au: goto L_807598A;
    case 0x807598Cu: goto L_807598C;
    case 0x807598Eu: goto L_807598E;
    case 0x8075990u: goto L_8075990;
    case 0x8075992u: goto L_8075992;
    case 0x8075994u: goto L_8075994;
    default: goto bad;
    }
L_8075964: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8075966: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075968: cyc -= 2; ADDS(r3, r1, 0x0u);
L_807596A: cyc -= 2; r2 = 0x3003F80u;
L_807596C: cyc -= 2; r1 = rd8(r2 + 4);
L_807596E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075970: cyc -= 2; r0 &= r1; NZ(r0);
L_8075972: cyc -= 2; CMP(r0, 0x0u);
L_8075974: cyc -= 2; if (!fz) { pc = 0x807599Cu; goto out; }
L_8075976: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8075978: cyc -= 2; ADDS(r0, r0, 0x21u);
L_807597A: cyc -= 2; r0 = rd8(r0 + 0);
L_807597C: cyc -= 2; CMP(r0, 0x0u);
L_807597E: cyc -= 2; if (fz) { pc = 0x807599Cu; goto out; }
L_8075980: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075982: cyc -= 2; r14 = 0x8076986u;
L_8075984: cyc -= 2; { u32 t = r14 + 3786; r14 = 0x8075987u; pc = t & ~1u; goto out; }
L_8075986: cyc -= 2; r1 = rd8(r4 + 14);
L_8075988: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807598A: cyc -= 2; r0 &= r1; NZ(r0);
L_807598C: cyc -= 2; CMP(r0, 0x0u);
L_807598E: cyc -= 2; if (fz) { pc = 0x80759ACu; goto out; }
L_8075990: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8075992: cyc -= 2; w8(r4 + 4, r0);
L_8075994: cyc -= 2; { pc = 0x80759ACu; goto out; }
    pc = 0x8075996u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6089(void)
{
    REGS();
    switch (pc) {
    case 0x807599Cu: goto L_807599C;
    case 0x807599Eu: goto L_807599E;
    case 0x80759A0u: goto L_80759A0;
    case 0x80759A2u: goto L_80759A2;
    case 0x80759A4u: goto L_80759A4;
    case 0x80759A6u: goto L_80759A6;
    case 0x80759A8u: goto L_80759A8;
    case 0x80759AAu: goto L_80759AA;
    case 0x80759ACu: goto L_80759AC;
    default: goto bad;
    }
L_807599C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807599E: cyc -= 2; ADDS(r1, r1, 0x21u);
L_80759A0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80759A2: cyc -= 2; w8(r1 + 0, r0);
L_80759A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80759A6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80759A8: cyc -= 2; r14 = 0x80769ACu;
L_80759AA: cyc -= 2; { u32 t = r14 + 3832; r14 = 0x80759ADu; pc = t & ~1u; goto out; }
L_80759AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80759AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6090(void)
{
    REGS();
    switch (pc) {
    case 0x80759B0u: goto L_80759B0;
    case 0x80759B2u: goto L_80759B2;
    case 0x80759B4u: goto L_80759B4;
    case 0x80759B6u: goto L_80759B6;
    case 0x80759B8u: goto L_80759B8;
    case 0x80759BAu: goto L_80759BA;
    case 0x80759BCu: goto L_80759BC;
    case 0x80759BEu: goto L_80759BE;
    case 0x80759C0u: goto L_80759C0;
    case 0x80759C2u: goto L_80759C2;
    case 0x80759C4u: goto L_80759C4;
    case 0x80759C6u: goto L_80759C6;
    case 0x80759C8u: goto L_80759C8;
    case 0x80759CAu: goto L_80759CA;
    case 0x80759CCu: goto L_80759CC;
    case 0x80759CEu: goto L_80759CE;
    case 0x80759D0u: goto L_80759D0;
    case 0x80759D2u: goto L_80759D2;
    case 0x80759D4u: goto L_80759D4;
    case 0x80759D6u: goto L_80759D6;
    case 0x80759D8u: goto L_80759D8;
    case 0x80759DAu: goto L_80759DA;
    case 0x80759DCu: goto L_80759DC;
    case 0x80759DEu: goto L_80759DE;
    default: goto bad;
    }
L_80759B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80759B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80759B4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80759B6: cyc -= 2; r2 = 0x3003F80u;
L_80759B8: cyc -= 2; r1 = rd8(r2 + 4);
L_80759BA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80759BC: cyc -= 2; r0 &= r1; NZ(r0);
L_80759BE: cyc -= 2; CMP(r0, 0x0u);
L_80759C0: cyc -= 2; if (!fz) { pc = 0x80759F4u; goto out; }
L_80759C2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80759C4: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80759C6: cyc -= 2; r0 = rd8(r0 + 0);
L_80759C8: cyc -= 2; CMP(r0, 0x0u);
L_80759CA: cyc -= 2; if (fz) { pc = 0x80759F4u; goto out; }
L_80759CC: cyc -= 2; r0 = 0x70u; NZ(r0);
L_80759CE: cyc -= 2; r14 = 0x807B9D2u;
L_80759D0: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x80759D3u; pc = t & ~1u; goto out; }
L_80759D2: cyc -= 2; CMP(r0, 0x1u);
L_80759D4: cyc -= 2; if (!fz) { pc = 0x80759E4u; goto out; }
L_80759D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80759D8: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80759DA: cyc -= 2; r14 = 0x80769DEu;
L_80759DC: cyc -= 2; { u32 t = r14 + 3722; r14 = 0x80759DFu; pc = t & ~1u; goto out; }
L_80759DE: cyc -= 2; { pc = 0x80759EAu; goto out; }
    pc = 0x80759E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6091(void)
{
    REGS();
    switch (pc) {
    case 0x80759E4u: goto L_80759E4;
    case 0x80759E6u: goto L_80759E6;
    case 0x80759E8u: goto L_80759E8;
    case 0x80759EAu: goto L_80759EA;
    case 0x80759ECu: goto L_80759EC;
    case 0x80759EEu: goto L_80759EE;
    case 0x80759F0u: goto L_80759F0;
    case 0x80759F2u: goto L_80759F2;
    case 0x80759F4u: goto L_80759F4;
    case 0x80759F6u: goto L_80759F6;
    case 0x80759F8u: goto L_80759F8;
    case 0x80759FAu: goto L_80759FA;
    case 0x80759FCu: goto L_80759FC;
    case 0x80759FEu: goto L_80759FE;
    case 0x8075A00u: goto L_8075A00;
    case 0x8075A02u: goto L_8075A02;
    case 0x8075A04u: goto L_8075A04;
    default: goto bad;
    }
L_80759E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80759E6: cyc -= 2; r14 = 0x80769EAu;
L_80759E8: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x80759EBu; pc = t & ~1u; goto out; }
L_80759EA: cyc -= 2; r1 = rd8(r4 + 14);
L_80759EC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80759EE: cyc -= 2; r0 &= r1; NZ(r0);
L_80759F0: cyc -= 2; CMP(r0, 0x0u);
L_80759F2: cyc -= 2; if (fz) goto L_8075A04;
L_80759F4: cyc -= 2; r0 = 0x3003F80u;
L_80759F6: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80759F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80759FA: cyc -= 2; w8(r0 + 0, r1);
L_80759FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80759FE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8075A00: cyc -= 2; r14 = 0x8076A04u;
L_8075A02: cyc -= 2; { u32 t = r14 + 3744; r14 = 0x8075A05u; pc = t & ~1u; goto out; }
L_8075A04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6092(void)
{
    REGS();
    switch (pc) {
    case 0x8075A0Cu: goto L_8075A0C;
    case 0x8075A0Eu: goto L_8075A0E;
    case 0x8075A10u: goto L_8075A10;
    case 0x8075A12u: goto L_8075A12;
    case 0x8075A14u: goto L_8075A14;
    case 0x8075A16u: goto L_8075A16;
    case 0x8075A18u: goto L_8075A18;
    case 0x8075A1Au: goto L_8075A1A;
    case 0x8075A1Cu: goto L_8075A1C;
    default: goto bad;
    }
L_8075A0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8075A0E: cyc -= 2; r3 = 0x811B4E0u;
L_8075A10: cyc -= 2; r2 = rd8(r0 + 4);
L_8075A12: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8075A14: cyc -= 2; ADDS(r2, r2, r3);
L_8075A16: cyc -= 2; r2 = ldr32(r2 + 0);
L_8075A18: cyc -= 2; r14 = 0x8000A1Cu;
L_8075A1A: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x8075A1Du; pc = t & ~1u; goto out; }
L_8075A1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075A1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6093(void)
{
    REGS();
    switch (pc) {
    case 0x8075A24u: goto L_8075A24;
    case 0x8075A26u: goto L_8075A26;
    case 0x8075A28u: goto L_8075A28;
    case 0x8075A2Au: goto L_8075A2A;
    case 0x8075A2Cu: goto L_8075A2C;
    case 0x8075A2Eu: goto L_8075A2E;
    case 0x8075A30u: goto L_8075A30;
    case 0x8075A32u: goto L_8075A32;
    case 0x8075A34u: goto L_8075A34;
    case 0x8075A36u: goto L_8075A36;
    case 0x8075A38u: goto L_8075A38;
    case 0x8075A3Au: goto L_8075A3A;
    case 0x8075A3Cu: goto L_8075A3C;
    case 0x8075A3Eu: goto L_8075A3E;
    case 0x8075A40u: goto L_8075A40;
    case 0x8075A42u: goto L_8075A42;
    default: goto bad;
    }
L_8075A24: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8075A26: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8075A28: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8075A2A: cyc -= 2; r0 = 0x3003F80u;
L_8075A2C: cyc -= 2; r1 = rd8(r0 + 2);
L_8075A2E: cyc -= 2; r0 = rd8(r0 + 4);
L_8075A30: cyc -= 2; r0 |= r1; NZ(r0);
L_8075A32: cyc -= 2; CMP(r0, 0x0u);
L_8075A34: cyc -= 2; if (!fz) { pc = 0x8075AA2u; goto out; }
L_8075A36: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8075A38: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8075A3A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8075A3C: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8075A3E: cyc -= 2; r14 = 0x805DA42u;
L_8075A40: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x8075A43u; pc = t & ~1u; goto out; }
L_8075A42: cyc -= 2; { pc = 0x8075A52u; goto out; }
    pc = 0x8075A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6094(void)
{
    REGS();
    switch (pc) {
    case 0x8075A48u: goto L_8075A48;
    case 0x8075A4Au: goto L_8075A4A;
    case 0x8075A4Cu: goto L_8075A4C;
    case 0x8075A4Eu: goto L_8075A4E;
    case 0x8075A50u: goto L_8075A50;
    case 0x8075A52u: goto L_8075A52;
    case 0x8075A54u: goto L_8075A54;
    case 0x8075A56u: goto L_8075A56;
    case 0x8075A58u: goto L_8075A58;
    case 0x8075A5Au: goto L_8075A5A;
    case 0x8075A5Cu: goto L_8075A5C;
    case 0x8075A5Eu: goto L_8075A5E;
    case 0x8075A60u: goto L_8075A60;
    case 0x8075A62u: goto L_8075A62;
    case 0x8075A64u: goto L_8075A64;
    case 0x8075A66u: goto L_8075A66;
    case 0x8075A68u: goto L_8075A68;
    case 0x8075A6Au: goto L_8075A6A;
    case 0x8075A6Cu: goto L_8075A6C;
    case 0x8075A6Eu: goto L_8075A6E;
    case 0x8075A70u: goto L_8075A70;
    case 0x8075A72u: goto L_8075A72;
    case 0x8075A74u: goto L_8075A74;
    case 0x8075A76u: goto L_8075A76;
    case 0x8075A78u: goto L_8075A78;
    case 0x8075A7Au: goto L_8075A7A;
    case 0x8075A7Cu: goto L_8075A7C;
    case 0x8075A7Eu: goto L_8075A7E;
    case 0x8075A80u: goto L_8075A80;
    case 0x8075A82u: goto L_8075A82;
    case 0x8075A84u: goto L_8075A84;
    case 0x8075A86u: goto L_8075A86;
    case 0x8075A88u: goto L_8075A88;
    case 0x8075A8Au: goto L_8075A8A;
    case 0x8075A8Cu: goto L_8075A8C;
    case 0x8075A8Eu: goto L_8075A8E;
    case 0x8075A90u: goto L_8075A90;
    case 0x8075A92u: goto L_8075A92;
    case 0x8075A94u: goto L_8075A94;
    case 0x8075A96u: goto L_8075A96;
    case 0x8075A98u: goto L_8075A98;
    case 0x8075A9Au: goto L_8075A9A;
    case 0x8075A9Cu: goto L_8075A9C;
    case 0x8075A9Eu: goto L_8075A9E;
    case 0x8075AA0u: goto L_8075AA0;
    case 0x8075AA2u: goto L_8075AA2;
    case 0x8075AA4u: goto L_8075AA4;
    case 0x8075AA6u: goto L_8075AA6;
    case 0x8075AA8u: goto L_8075AA8;
    case 0x8075AAAu: goto L_8075AAA;
    default: goto bad;
    }
L_8075A48: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8075A4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075A4C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8075A4E: cyc -= 2; r14 = 0x805DA52u;
L_8075A50: cyc -= 2; { u32 t = r14 + 2970; r14 = 0x8075A53u; pc = t & ~1u; goto out; }
L_8075A52: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075A54: cyc -= 2; CMP(r4, 0x0u);
L_8075A56: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8075A48u; goto out; } goto L_8075A48; }
L_8075A58: cyc -= 2; r0 = rd8(r6 + 1);
L_8075A5A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8075A5C: cyc -= 2; CMP(r0, 0x7u);
L_8075A5E: cyc -= 2; if (!fz) goto L_8075A62;
L_8075A60: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8075A62: cyc -= 2; CMP(r1, r5);
L_8075A64: cyc -= 2; if (!fc || fz) goto L_8075AA2;
L_8075A66: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8075A68: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8075A6A: cyc -= 2; r14 = 0x8076A6Eu;
L_8075A6C: cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8075A6Fu; pc = t & ~1u; goto out; }
L_8075A6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075A70: cyc -= 2; CMP(r4, 0x0u);
L_8075A72: cyc -= 2; if (fz) goto L_8075AA2;
L_8075A74: cyc -= 2; r0 = 0x3001160u;
L_8075A76: cyc -= 2; r2 = rd8(r0 + 20);
L_8075A78: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8075A7A: cyc -= 2; r1 &= r2; NZ(r1);
L_8075A7C: cyc -= 2; r2 = 0x811B4F4u;
L_8075A7E: cyc -= 2; ADDS(r1, r1, r2);
L_8075A80: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8075A82: cyc -= 2; r2 = ldrsb(r1 + r2);
L_8075A84: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8075A86: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8075A88: cyc -= 2; r3 = ldrsb(r1 + r3);
L_8075A8A: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_8075A8C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8075A8E: cyc -= 2; r14 = 0x806EA92u;
L_8075A90: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x8075A93u; pc = t & ~1u; goto out; }
L_8075A92: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8075A94: cyc -= 2; SUBS(r0, 0u, r0);
L_8075A96: cyc -= 2; r14 = 0x8053A9Au;
L_8075A98: cyc -= 2; { u32 t = r14 + 1010; r14 = 0x8075A9Bu; pc = t & ~1u; goto out; }
L_8075A9A: cyc -= 2; r0 = 0x82u; NZ(r0);
L_8075A9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8075A9E: cyc -= 2; r14 = 0x80A1AA2u;
L_8075AA0: cyc -= 2; { u32 t = r14 + 4062; r14 = 0x8075AA3u; pc = t & ~1u; goto out; }
L_8075AA2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8075AA4: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8075AA6: cyc -= 2; r14 = 0x8076AAAu;
L_8075AA8: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x8075AABu; pc = t & ~1u; goto out; }
L_8075AAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075AACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6095(void)
{
    REGS();
    switch (pc) {
    case 0x8075AB4u: goto L_8075AB4;
    case 0x8075AB6u: goto L_8075AB6;
    case 0x8075AB8u: goto L_8075AB8;
    case 0x8075ABAu: goto L_8075ABA;
    case 0x8075ABCu: goto L_8075ABC;
    case 0x8075ABEu: goto L_8075ABE;
    case 0x8075AC0u: goto L_8075AC0;
    case 0x8075AC2u: goto L_8075AC2;
    case 0x8075AC4u: goto L_8075AC4;
    case 0x8075AC6u: goto L_8075AC6;
    case 0x8075AC8u: goto L_8075AC8;
    case 0x8075ACAu: goto L_8075ACA;
    case 0x8075ACCu: goto L_8075ACC;
    case 0x8075ACEu: goto L_8075ACE;
    case 0x8075AD0u: goto L_8075AD0;
    case 0x8075AD2u: goto L_8075AD2;
    case 0x8075AD4u: goto L_8075AD4;
    case 0x8075AD6u: goto L_8075AD6;
    case 0x8075AD8u: goto L_8075AD8;
    case 0x8075ADAu: goto L_8075ADA;
    case 0x8075ADCu: goto L_8075ADC;
    case 0x8075ADEu: goto L_8075ADE;
    case 0x8075AE0u: goto L_8075AE0;
    case 0x8075AE2u: goto L_8075AE2;
    case 0x8075AE4u: goto L_8075AE4;
    case 0x8075AE6u: goto L_8075AE6;
    case 0x8075AE8u: goto L_8075AE8;
    case 0x8075AEAu: goto L_8075AEA;
    case 0x8075AECu: goto L_8075AEC;
    default: goto bad;
    }
L_8075AB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8075AB6: cyc -= 2; r7 = r8_;
L_8075AB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8075ABA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075ABC: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8075ABE: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8075AC0: cyc -= 2; CMP(r3, 0x0u);
L_8075AC2: cyc -= 2; if (fz) goto L_8075AD6;
L_8075AC4: cyc -= 2; r0 = rd8(r3 + 22);
L_8075AC6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8075AC8: cyc -= 2; r1 &= r0; NZ(r1);
L_8075ACA: cyc -= 2; CMP(r1, 0x0u);
L_8075ACC: cyc -= 2; if (fz) goto L_8075AD0;
L_8075ACE: cyc -= 2; { pc = 0x8075BCCu; goto out; }
L_8075AD0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8075AD2: cyc -= 2; w8(r3 + 12, r0);
L_8075AD4: cyc -= 2; w8(r3 + 13, r1);
L_8075AD6: cyc -= 2; w32(r4 + 24, r3);
L_8075AD8: cyc -= 2; r0 = 0x3003F80u;
L_8075ADA: cyc -= 2; r0 = ldr32(r0 + 48);
L_8075ADC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075ADE: cyc -= 2; r0 &= r1; NZ(r0);
L_8075AE0: cyc -= 2; CMP(r0, 0x0u);
L_8075AE2: cyc -= 2; if (fz) { pc = 0x8075AF8u; goto out; }
L_8075AE4: cyc -= 2; r1 = 0x928u;
L_8075AE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075AE8: cyc -= 2; r14 = 0x8076AECu;
L_8075AEA: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x8075AEDu; pc = t & ~1u; goto out; }
L_8075AEC: cyc -= 2; { pc = 0x8075B02u; goto out; }
    pc = 0x8075AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6096(void)
{
    REGS();
    switch (pc) {
    case 0x8075AF8u: goto L_8075AF8;
    case 0x8075AFAu: goto L_8075AFA;
    case 0x8075AFCu: goto L_8075AFC;
    case 0x8075AFEu: goto L_8075AFE;
    case 0x8075B00u: goto L_8075B00;
    case 0x8075B02u: goto L_8075B02;
    case 0x8075B04u: goto L_8075B04;
    case 0x8075B06u: goto L_8075B06;
    case 0x8075B08u: goto L_8075B08;
    case 0x8075B0Au: goto L_8075B0A;
    case 0x8075B0Cu: goto L_8075B0C;
    case 0x8075B0Eu: goto L_8075B0E;
    case 0x8075B10u: goto L_8075B10;
    case 0x8075B12u: goto L_8075B12;
    case 0x8075B14u: goto L_8075B14;
    case 0x8075B16u: goto L_8075B16;
    case 0x8075B18u: goto L_8075B18;
    case 0x8075B1Au: goto L_8075B1A;
    case 0x8075B1Cu: goto L_8075B1C;
    case 0x8075B1Eu: goto L_8075B1E;
    case 0x8075B20u: goto L_8075B20;
    case 0x8075B22u: goto L_8075B22;
    case 0x8075B24u: goto L_8075B24;
    case 0x8075B26u: goto L_8075B26;
    case 0x8075B28u: goto L_8075B28;
    case 0x8075B2Au: goto L_8075B2A;
    case 0x8075B2Cu: goto L_8075B2C;
    case 0x8075B2Eu: goto L_8075B2E;
    case 0x8075B30u: goto L_8075B30;
    case 0x8075B32u: goto L_8075B32;
    case 0x8075B34u: goto L_8075B34;
    case 0x8075B36u: goto L_8075B36;
    case 0x8075B38u: goto L_8075B38;
    case 0x8075B3Au: goto L_8075B3A;
    case 0x8075B3Cu: goto L_8075B3C;
    case 0x8075B3Eu: goto L_8075B3E;
    case 0x8075B40u: goto L_8075B40;
    case 0x8075B42u: goto L_8075B42;
    case 0x8075B44u: goto L_8075B44;
    case 0x8075B46u: goto L_8075B46;
    case 0x8075B48u: goto L_8075B48;
    case 0x8075B4Au: goto L_8075B4A;
    case 0x8075B4Cu: goto L_8075B4C;
    case 0x8075B4Eu: goto L_8075B4E;
    case 0x8075B50u: goto L_8075B50;
    case 0x8075B52u: goto L_8075B52;
    case 0x8075B54u: goto L_8075B54;
    case 0x8075B56u: goto L_8075B56;
    case 0x8075B58u: goto L_8075B58;
    default: goto bad;
    }
L_8075AF8: cyc -= 2; r1 = 0xCEu; NZ(r1);
L_8075AFA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075AFC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075AFE: cyc -= 2; r14 = 0x8076B02u;
L_8075B00: cyc -= 2; { u32 t = r14 + 3358; r14 = 0x8075B03u; pc = t & ~1u; goto out; }
L_8075B02: cyc -= 2; r3 = 0x3003F80u;
L_8075B04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8075B06: cyc -= 2; r8_ = r0;
L_8075B08: cyc -= 2; r7 = 0x3u; NZ(r7);
L_8075B0A: cyc -= 2; w8(r3 + 5, r7);
L_8075B0C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8075B0E: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8075B10: cyc -= 2; r6 = 0x4u; NZ(r6);
L_8075B12: cyc -= 2; w8(r0 + 0, r6);
L_8075B14: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8075B16: cyc -= 2; w8(r4 + 4, r0);
L_8075B18: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8075B1A: cyc -= 2; w8(r4 + 15, r0);
L_8075B1C: cyc -= 2; r2 = 0x3001160u;
L_8075B1E: cyc -= 2; r1 = 0x79u; NZ(r1);
L_8075B20: cyc -= 2; ADDS(r1, r1, r2);
L_8075B22: cyc -= 2; r12 = r1;
L_8075B24: cyc -= 2; r1 = rd8(r1 + 0);
L_8075B26: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075B28: cyc -= 2; r0 &= r1; NZ(r0);
L_8075B2A: cyc -= 2; CMP(r0, 0x0u);
L_8075B2C: cyc -= 2; if (fz) { pc = 0x8075B64u; goto out; }
L_8075B2E: cyc -= 2; r1 = r8_;
L_8075B30: cyc -= 2; r0 = r12;
L_8075B32: cyc -= 2; w8(r0 + 0, r1);
L_8075B34: cyc -= 2; r0 = rd8(r2 + 16);
L_8075B36: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8075B38: cyc -= 2; r0 |= r1; NZ(r0);
L_8075B3A: cyc -= 2; w8(r2 + 16, r0);
L_8075B3C: cyc -= 2; w8(r3 + 5, r6);
L_8075B3E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075B40: cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
L_8075B42: cyc -= 2; r1 = ~r1; NZ(r1);
L_8075B44: cyc -= 2; r2 = rd8(r3 + 11);
L_8075B46: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8075B48: cyc -= 2; r0 &= r2; NZ(r0);
L_8075B4A: cyc -= 2; w8(r3 + 11, r0);
L_8075B4C: cyc -= 2; r0 = rd8(r3 + 10);
L_8075B4E: cyc -= 2; r1 &= r0; NZ(r1);
L_8075B50: cyc -= 2; w8(r3 + 10, r1);
L_8075B52: cyc -= 2; w8(r4 + 4, r7);
L_8075B54: cyc -= 2; r0 = r8_;
L_8075B56: cyc -= 2; w8(r4 + 15, r0);
L_8075B58: cyc -= 2; { pc = 0x8075B76u; goto out; }
    pc = 0x8075B5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6097(void)
{
    REGS();
    switch (pc) {
    case 0x8075B64u: goto L_8075B64;
    case 0x8075B66u: goto L_8075B66;
    case 0x8075B68u: goto L_8075B68;
    case 0x8075B6Au: goto L_8075B6A;
    case 0x8075B6Cu: goto L_8075B6C;
    case 0x8075B6Eu: goto L_8075B6E;
    case 0x8075B70u: goto L_8075B70;
    case 0x8075B72u: goto L_8075B72;
    case 0x8075B74u: goto L_8075B74;
    case 0x8075B76u: goto L_8075B76;
    case 0x8075B78u: goto L_8075B78;
    case 0x8075B7Au: goto L_8075B7A;
    case 0x8075B7Cu: goto L_8075B7C;
    case 0x8075B7Eu: goto L_8075B7E;
    case 0x8075B80u: goto L_8075B80;
    case 0x8075B82u: goto L_8075B82;
    case 0x8075B84u: goto L_8075B84;
    case 0x8075B86u: goto L_8075B86;
    case 0x8075B88u: goto L_8075B88;
    case 0x8075B8Au: goto L_8075B8A;
    case 0x8075B8Cu: goto L_8075B8C;
    case 0x8075B8Eu: goto L_8075B8E;
    case 0x8075B90u: goto L_8075B90;
    case 0x8075B92u: goto L_8075B92;
    case 0x8075B94u: goto L_8075B94;
    case 0x8075B96u: goto L_8075B96;
    case 0x8075B98u: goto L_8075B98;
    case 0x8075B9Au: goto L_8075B9A;
    case 0x8075B9Cu: goto L_8075B9C;
    case 0x8075B9Eu: goto L_8075B9E;
    case 0x8075BA0u: goto L_8075BA0;
    case 0x8075BA2u: goto L_8075BA2;
    case 0x8075BA4u: goto L_8075BA4;
    case 0x8075BA6u: goto L_8075BA6;
    case 0x8075BA8u: goto L_8075BA8;
    case 0x8075BAAu: goto L_8075BAA;
    case 0x8075BACu: goto L_8075BAC;
    case 0x8075BAEu: goto L_8075BAE;
    case 0x8075BB0u: goto L_8075BB0;
    case 0x8075BB2u: goto L_8075BB2;
    case 0x8075BB4u: goto L_8075BB4;
    case 0x8075BB6u: goto L_8075BB6;
    case 0x8075BB8u: goto L_8075BB8;
    case 0x8075BBAu: goto L_8075BBA;
    case 0x8075BBCu: goto L_8075BBC;
    case 0x8075BBEu: goto L_8075BBE;
    default: goto bad;
    }
L_8075B64: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075B66: cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
L_8075B68: cyc -= 2; r2 = rd8(r3 + 10);
L_8075B6A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8075B6C: cyc -= 2; r0 |= r2; NZ(r0);
L_8075B6E: cyc -= 2; w8(r3 + 10, r0);
L_8075B70: cyc -= 2; r0 = rd8(r3 + 11);
L_8075B72: cyc -= 2; r1 |= r0; NZ(r1);
L_8075B74: cyc -= 2; w8(r3 + 11, r1);
L_8075B76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075B78: cyc -= 2; r1 = 0x13u; NZ(r1);
L_8075B7A: cyc -= 2; r14 = 0x8076B7Eu;
L_8075B7C: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x8075B7Fu; pc = t & ~1u; goto out; }
L_8075B7E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8075B80: cyc -= 2; CMP(r3, 0x0u);
L_8075B82: cyc -= 2; if (!fz) goto L_8075B8E;
L_8075B84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075B86: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8075B88: cyc -= 2; r14 = 0x8076B8Cu;
L_8075B8A: cyc -= 2; { u32 t = r14 + 3568; r14 = 0x8075B8Du; pc = t & ~1u; goto out; }
L_8075B8C: cyc -= 2; { pc = 0x8075BCCu; goto out; }
L_8075B8E: cyc -= 2; r1 = 0x3001160u;
L_8075B90: cyc -= 2; w32(r1 + 116, r3);
L_8075B92: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8075B94: cyc -= 2; w8(r1 + 15, r2);
L_8075B96: cyc -= 2; r0 = ldr32(r4 + 24);
L_8075B98: cyc -= 2; w32(r3 + 84, r0);
L_8075B9A: cyc -= 2; r0 = rd8(r1 + 22);
L_8075B9C: cyc -= 2; w8(r3 + 22, r0);
L_8075B9E: cyc -= 2; w32(r3 + 80, r4);
L_8075BA0: cyc -= 2; w32(r4 + 24, r3);
L_8075BA2: cyc -= 2; r0 = rd8(r4 + 3);
L_8075BA4: cyc -= 2; w8(r3 + 11, r0);
L_8075BA6: cyc -= 2; r0 = rd8(r4 + 7);
L_8075BA8: cyc -= 2; w8(r3 + 14, r0);
L_8075BAA: cyc -= 2; r0 = rd8(r4 + 8);
L_8075BAC: cyc -= 2; w8(r3 + 15, r0);
L_8075BAE: cyc -= 2; r0 = ldr32(r4 + 24);
L_8075BB0: cyc -= 2; r1 = rd8(r0 + 22);
L_8075BB2: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8075BB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8075BB6: cyc -= 2; CMP(r0, 0x10u);
L_8075BB8: cyc -= 2; if (!fz) { pc = 0x8075BC4u; goto out; }
L_8075BBA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8075BBC: cyc -= 2; w8(r4 + 7, r0);
L_8075BBE: cyc -= 2; { pc = 0x8075BC6u; goto out; }
    pc = 0x8075BC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6098(void)
{
    REGS();
    switch (pc) {
    case 0x8075BC4u: goto L_8075BC4;
    case 0x8075BC6u: goto L_8075BC6;
    case 0x8075BC8u: goto L_8075BC8;
    case 0x8075BCAu: goto L_8075BCA;
    case 0x8075BCCu: goto L_8075BCC;
    case 0x8075BCEu: goto L_8075BCE;
    case 0x8075BD0u: goto L_8075BD0;
    default: goto bad;
    }
L_8075BC4: cyc -= 2; w8(r4 + 7, r2);
L_8075BC6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8075BC8: cyc -= 2; r14 = 0x80A1BCCu;
L_8075BCA: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x8075BCDu; pc = t & ~1u; goto out; }
L_8075BCC: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8075BCE: cyc -= 2; r8_ = r3;
L_8075BD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075BD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6099(void)
{
    REGS();
    switch (pc) {
    case 0x8075BD4u: goto L_8075BD4;
    case 0x8075BD6u: goto L_8075BD6;
    case 0x8075BD8u: goto L_8075BD8;
    case 0x8075BDAu: goto L_8075BDA;
    case 0x8075BDCu: goto L_8075BDC;
    case 0x8075BDEu: goto L_8075BDE;
    case 0x8075BE0u: goto L_8075BE0;
    case 0x8075BE2u: goto L_8075BE2;
    case 0x8075BE4u: goto L_8075BE4;
    default: goto bad;
    }
L_8075BD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8075BD6: cyc -= 2; r3 = 0x811B4FCu;
L_8075BD8: cyc -= 2; r2 = rd8(r0 + 4);
L_8075BDA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8075BDC: cyc -= 2; ADDS(r2, r2, r3);
L_8075BDE: cyc -= 2; r2 = ldr32(r2 + 0);
L_8075BE0: cyc -= 2; r14 = 0x8000BE4u;
L_8075BE2: cyc -= 2; { u32 t = r14 + 858; r14 = 0x8075BE5u; pc = t & ~1u; goto out; }
L_8075BE4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6100(void)
{
    REGS();
    switch (pc) {
    case 0x8075BECu: goto L_8075BEC;
    case 0x8075BEEu: goto L_8075BEE;
    case 0x8075BF0u: goto L_8075BF0;
    case 0x8075BF2u: goto L_8075BF2;
    case 0x8075BF4u: goto L_8075BF4;
    case 0x8075BF6u: goto L_8075BF6;
    case 0x8075BF8u: goto L_8075BF8;
    case 0x8075BFAu: goto L_8075BFA;
    case 0x8075BFCu: goto L_8075BFC;
    case 0x8075BFEu: goto L_8075BFE;
    case 0x8075C00u: goto L_8075C00;
    case 0x8075C02u: goto L_8075C02;
    case 0x8075C04u: goto L_8075C04;
    case 0x8075C06u: goto L_8075C06;
    case 0x8075C08u: goto L_8075C08;
    case 0x8075C0Au: goto L_8075C0A;
    case 0x8075C0Cu: goto L_8075C0C;
    case 0x8075C0Eu: goto L_8075C0E;
    case 0x8075C10u: goto L_8075C10;
    case 0x8075C12u: goto L_8075C12;
    case 0x8075C14u: goto L_8075C14;
    case 0x8075C16u: goto L_8075C16;
    case 0x8075C18u: goto L_8075C18;
    case 0x8075C1Au: goto L_8075C1A;
    case 0x8075C1Cu: goto L_8075C1C;
    case 0x8075C1Eu: goto L_8075C1E;
    case 0x8075C20u: goto L_8075C20;
    case 0x8075C22u: goto L_8075C22;
    case 0x8075C24u: goto L_8075C24;
    case 0x8075C26u: goto L_8075C26;
    case 0x8075C28u: goto L_8075C28;
    case 0x8075C2Au: goto L_8075C2A;
    case 0x8075C2Cu: goto L_8075C2C;
    case 0x8075C2Eu: goto L_8075C2E;
    case 0x8075C30u: goto L_8075C30;
    case 0x8075C32u: goto L_8075C32;
    case 0x8075C34u: goto L_8075C34;
    case 0x8075C36u: goto L_8075C36;
    case 0x8075C38u: goto L_8075C38;
    case 0x8075C3Au: goto L_8075C3A;
    case 0x8075C3Cu: goto L_8075C3C;
    case 0x8075C3Eu: goto L_8075C3E;
    case 0x8075C40u: goto L_8075C40;
    case 0x8075C42u: goto L_8075C42;
    case 0x8075C44u: goto L_8075C44;
    case 0x8075C46u: goto L_8075C46;
    case 0x8075C48u: goto L_8075C48;
    default: goto bad;
    }
L_8075BEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8075BEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075BF0: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8075BF2: cyc -= 2; r5 = 0x3003F80u;
L_8075BF4: cyc -= 2; r0 = rd8(r5 + 4);
L_8075BF6: cyc -= 2; CMP(r0, 0x0u);
L_8075BF8: cyc -= 2; if (!fz) { pc = 0x8075CE4u; goto out; }
L_8075BFA: cyc -= 2; r0 = rd8(r5 + 2);
L_8075BFC: cyc -= 2; CMP(r0, 0x0u);
L_8075BFE: cyc -= 2; if (fz) goto L_8075C0A;
L_8075C00: cyc -= 2; r0 = ldr32(r5 + 48);
L_8075C02: cyc -= 2; r1 = 0x1201u;
L_8075C04: cyc -= 2; r0 &= r1; NZ(r0);
L_8075C06: cyc -= 2; CMP(r0, 0x0u);
L_8075C08: cyc -= 2; if (fz) { pc = 0x8075CE4u; goto out; }
L_8075C0A: cyc -= 2; r1 = 0x3001160u;
L_8075C0C: cyc -= 2; r2 = rd8(r1 + 20);
L_8075C0E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075C10: cyc -= 2; r0 |= r2; NZ(r0);
L_8075C12: cyc -= 2; w8(r5 + 1, r0);
L_8075C14: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8075C16: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8075C18: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8075C1A: cyc -= 2; CMP(r0, 0x8u);
L_8075C1C: cyc -= 2; if (!fz && fn == fv) { pc = 0x8075CE4u; goto out; }
L_8075C1E: cyc -= 2; r14 = 0x8077C22u;
L_8075C20: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8075C23u; pc = t & ~1u; goto out; }
L_8075C22: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8075C24: cyc -= 2; CMP(r3, 0x1u);
L_8075C26: cyc -= 2; if (fz) { pc = 0x8075C84u; goto out; }
L_8075C28: cyc -= 2; CMP(r3, 0x1u);
L_8075C2A: cyc -= 2; if (!fc) { pc = 0x8075C9Au; goto out; }
L_8075C2C: cyc -= 2; CMP(r3, 0x2u);
L_8075C2E: cyc -= 2; if (!fz) { pc = 0x8075CECu; goto out; }
L_8075C30: cyc -= 2; r0 = 0x3003BE0u;
L_8075C32: cyc -= 2; r2 = ldr32(r0 + 8);
L_8075C34: cyc -= 2; r1 = rd8(r2 + 22);
L_8075C36: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8075C38: cyc -= 2; r0 &= r1; NZ(r0);
L_8075C3A: cyc -= 2; CMP(r0, 0x0u);
L_8075C3C: cyc -= 2; if (!fz) { pc = 0x8075C5Cu; goto out; }
L_8075C3E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075C40: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8075C42: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8075C44: cyc -= 2; r14 = 0x8074C48u;
L_8075C46: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x8075C49u; pc = t & ~1u; goto out; }
L_8075C48: cyc -= 2; { pc = 0x8075CECu; goto out; }
    pc = 0x8075C4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6101(void)
{
    REGS();
    switch (pc) {
    case 0x8075C5Cu: goto L_8075C5C;
    case 0x8075C5Eu: goto L_8075C5E;
    case 0x8075C60u: goto L_8075C60;
    case 0x8075C62u: goto L_8075C62;
    case 0x8075C64u: goto L_8075C64;
    case 0x8075C66u: goto L_8075C66;
    case 0x8075C68u: goto L_8075C68;
    case 0x8075C6Au: goto L_8075C6A;
    case 0x8075C6Cu: goto L_8075C6C;
    case 0x8075C6Eu: goto L_8075C6E;
    case 0x8075C70u: goto L_8075C70;
    case 0x8075C72u: goto L_8075C72;
    case 0x8075C74u: goto L_8075C74;
    case 0x8075C76u: goto L_8075C76;
    case 0x8075C78u: goto L_8075C78;
    case 0x8075C7Au: goto L_8075C7A;
    case 0x8075C7Cu: goto L_8075C7C;
    case 0x8075C7Eu: goto L_8075C7E;
    default: goto bad;
    }
L_8075C5C: cyc -= 2; w32(r4 + 24, r2);
L_8075C5E: cyc -= 2; w8(r2 + 12, r3);
L_8075C60: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8075C62: cyc -= 2; w8(r2 + 13, r1);
L_8075C64: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075C66: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8075C68: cyc -= 2; w8(r0 + 0, r1);
L_8075C6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075C6C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8075C6E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8075C70: cyc -= 2; ADDS(r3, r6, 0x0u);
L_8075C72: cyc -= 2; r14 = 0x8075C76u;
L_8075C74: cyc -= 2; { u32 t = r14 + 122; r14 = 0x8075C77u; pc = t & ~1u; goto out; }
L_8075C76: cyc -= 2; r0 = 0x200AF00u;
L_8075C78: cyc -= 2; ADDS(r0, r0, 0x2Eu);
L_8075C7A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075C7C: cyc -= 2; w8(r0 + 0, r1);
L_8075C7E: cyc -= 2; { pc = 0x8075C90u; goto out; }
    pc = 0x8075C80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6102(void)
{
    REGS();
    switch (pc) {
    case 0x8075C84u: goto L_8075C84;
    case 0x8075C86u: goto L_8075C86;
    case 0x8075C88u: goto L_8075C88;
    case 0x8075C8Au: goto L_8075C8A;
    case 0x8075C8Cu: goto L_8075C8C;
    case 0x8075C8Eu: goto L_8075C8E;
    case 0x8075C90u: goto L_8075C90;
    case 0x8075C92u: goto L_8075C92;
    case 0x8075C94u: goto L_8075C94;
    case 0x8075C96u: goto L_8075C96;
    case 0x8075C98u: goto L_8075C98;
    case 0x8075C9Au: goto L_8075C9A;
    case 0x8075C9Cu: goto L_8075C9C;
    case 0x8075C9Eu: goto L_8075C9E;
    case 0x8075CA0u: goto L_8075CA0;
    case 0x8075CA2u: goto L_8075CA2;
    case 0x8075CA4u: goto L_8075CA4;
    case 0x8075CA6u: goto L_8075CA6;
    case 0x8075CA8u: goto L_8075CA8;
    case 0x8075CAAu: goto L_8075CAA;
    case 0x8075CACu: goto L_8075CAC;
    case 0x8075CAEu: goto L_8075CAE;
    case 0x8075CB0u: goto L_8075CB0;
    case 0x8075CB2u: goto L_8075CB2;
    case 0x8075CB4u: goto L_8075CB4;
    case 0x8075CB6u: goto L_8075CB6;
    case 0x8075CB8u: goto L_8075CB8;
    case 0x8075CBAu: goto L_8075CBA;
    case 0x8075CBCu: goto L_8075CBC;
    case 0x8075CBEu: goto L_8075CBE;
    case 0x8075CC0u: goto L_8075CC0;
    case 0x8075CC2u: goto L_8075CC2;
    case 0x8075CC4u: goto L_8075CC4;
    case 0x8075CC6u: goto L_8075CC6;
    case 0x8075CC8u: goto L_8075CC8;
    case 0x8075CCAu: goto L_8075CCA;
    case 0x8075CCCu: goto L_8075CCC;
    case 0x8075CCEu: goto L_8075CCE;
    case 0x8075CD0u: goto L_8075CD0;
    case 0x8075CD2u: goto L_8075CD2;
    case 0x8075CD4u: goto L_8075CD4;
    case 0x8075CD6u: goto L_8075CD6;
    case 0x8075CD8u: goto L_8075CD8;
    case 0x8075CDAu: goto L_8075CDA;
    case 0x8075CDCu: goto L_8075CDC;
    default: goto bad;
    }
L_8075C84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075C86: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8075C88: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8075C8A: cyc -= 2; ADDS(r3, r6, 0x0u);
L_8075C8C: cyc -= 2; r14 = 0x8075C90u;
L_8075C8E: cyc -= 2; { u32 t = r14 + 96; r14 = 0x8075C91u; pc = t & ~1u; goto out; }
L_8075C90: cyc -= 2; r0 = 0x81u; NZ(r0);
L_8075C92: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8075C94: cyc -= 2; r14 = 0x80A1C98u;
L_8075C96: cyc -= 2; { u32 t = r14 + 3560; r14 = 0x8075C99u; pc = t & ~1u; goto out; }
L_8075C98: cyc -= 2; { pc = 0x8075CECu; goto out; }
L_8075C9A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8075C9C: cyc -= 2; w8(r4 + 4, r0);
L_8075C9E: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8075CA0: cyc -= 2; w8(r4 + 7, r0);
L_8075CA2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8075CA4: cyc -= 2; w8(r4 + 15, r0);
L_8075CA6: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8075CA8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8075CAA: cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
L_8075CAC: cyc -= 2; r2 = rd8(r5 + 10);
L_8075CAE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8075CB0: cyc -= 2; r0 |= r2; NZ(r0);
L_8075CB2: cyc -= 2; w8(r5 + 10, r0);
L_8075CB4: cyc -= 2; r0 = rd8(r5 + 11);
L_8075CB6: cyc -= 2; r1 |= r0; NZ(r1);
L_8075CB8: cyc -= 2; w8(r5 + 11, r1);
L_8075CBA: cyc -= 2; r0 = ldr32(r5 + 48);
L_8075CBC: cyc -= 2; r0 &= r3; NZ(r0);
L_8075CBE: cyc -= 2; CMP(r0, 0x0u);
L_8075CC0: cyc -= 2; if (!fz) goto L_8075CCE;
L_8075CC2: cyc -= 2; r1 = 0xDEu; NZ(r1);
L_8075CC4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075CC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075CC8: cyc -= 2; r14 = 0x8076CCCu;
L_8075CCA: cyc -= 2; { u32 t = r14 + 2900; r14 = 0x8075CCDu; pc = t & ~1u; goto out; }
L_8075CCC: cyc -= 2; goto L_8075CD6;
L_8075CCE: cyc -= 2; r1 = 0x948u;
L_8075CD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075CD2: cyc -= 2; r14 = 0x8076CD6u;
L_8075CD4: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x8075CD7u; pc = t & ~1u; goto out; }
L_8075CD6: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8075CD8: cyc -= 2; r14 = 0x80A1CDCu;
L_8075CDA: cyc -= 2; { u32 t = r14 + 3492; r14 = 0x8075CDDu; pc = t & ~1u; goto out; }
L_8075CDC: cyc -= 2; { pc = 0x8075CECu; goto out; }
    pc = 0x8075CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6103(void)
{
    REGS();
    switch (pc) {
    case 0x8075CE4u: goto L_8075CE4;
    case 0x8075CE6u: goto L_8075CE6;
    case 0x8075CE8u: goto L_8075CE8;
    case 0x8075CEAu: goto L_8075CEA;
    case 0x8075CECu: goto L_8075CEC;
    default: goto bad;
    }
L_8075CE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075CE6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075CE8: cyc -= 2; r14 = 0x8076CECu;
L_8075CEA: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8075CEDu; pc = t & ~1u; goto out; }
L_8075CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6104(void)
{
    REGS();
    switch (pc) {
    case 0x8075CF0u: goto L_8075CF0;
    case 0x8075CF2u: goto L_8075CF2;
    case 0x8075CF4u: goto L_8075CF4;
    case 0x8075CF6u: goto L_8075CF6;
    case 0x8075CF8u: goto L_8075CF8;
    case 0x8075CFAu: goto L_8075CFA;
    case 0x8075CFCu: goto L_8075CFC;
    case 0x8075CFEu: goto L_8075CFE;
    default: goto bad;
    }
L_8075CF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8075CF2: cyc -= 2; w32(r0 + 24, r1);
L_8075CF4: cyc -= 2; r1 = 0x3003F80u;
L_8075CF6: cyc -= 2; w8(r1 + 5, r2);
L_8075CF8: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8075CFA: cyc -= 2; r14 = 0x8076CFEu;
L_8075CFC: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8075CFFu; pc = t & ~1u; goto out; }
L_8075CFE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075D00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6105(void)
{
    REGS();
    switch (pc) {
    case 0x8075D04u: goto L_8075D04;
    case 0x8075D06u: goto L_8075D06;
    case 0x8075D08u: goto L_8075D08;
    case 0x8075D0Au: goto L_8075D0A;
    case 0x8075D0Cu: goto L_8075D0C;
    case 0x8075D0Eu: goto L_8075D0E;
    case 0x8075D10u: goto L_8075D10;
    case 0x8075D12u: goto L_8075D12;
    case 0x8075D14u: goto L_8075D14;
    case 0x8075D16u: goto L_8075D16;
    case 0x8075D18u: goto L_8075D18;
    case 0x8075D1Au: goto L_8075D1A;
    case 0x8075D1Cu: goto L_8075D1C;
    case 0x8075D1Eu: goto L_8075D1E;
    case 0x8075D20u: goto L_8075D20;
    case 0x8075D22u: goto L_8075D22;
    case 0x8075D24u: goto L_8075D24;
    case 0x8075D26u: goto L_8075D26;
    case 0x8075D28u: goto L_8075D28;
    case 0x8075D2Au: goto L_8075D2A;
    case 0x8075D2Cu: goto L_8075D2C;
    case 0x8075D2Eu: goto L_8075D2E;
    case 0x8075D30u: goto L_8075D30;
    case 0x8075D32u: goto L_8075D32;
    case 0x8075D34u: goto L_8075D34;
    case 0x8075D36u: goto L_8075D36;
    case 0x8075D38u: goto L_8075D38;
    case 0x8075D3Au: goto L_8075D3A;
    case 0x8075D3Cu: goto L_8075D3C;
    case 0x8075D3Eu: goto L_8075D3E;
    case 0x8075D40u: goto L_8075D40;
    case 0x8075D42u: goto L_8075D42;
    case 0x8075D44u: goto L_8075D44;
    case 0x8075D46u: goto L_8075D46;
    case 0x8075D48u: goto L_8075D48;
    case 0x8075D4Au: goto L_8075D4A;
    case 0x8075D4Cu: goto L_8075D4C;
    case 0x8075D4Eu: goto L_8075D4E;
    case 0x8075D50u: goto L_8075D50;
    case 0x8075D52u: goto L_8075D52;
    case 0x8075D54u: goto L_8075D54;
    case 0x8075D56u: goto L_8075D56;
    case 0x8075D58u: goto L_8075D58;
    case 0x8075D5Au: goto L_8075D5A;
    case 0x8075D5Cu: goto L_8075D5C;
    default: goto bad;
    }
L_8075D04: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8075D06: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8075D08: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8075D0A: cyc -= 2; r4 = 0x3003F80u;
L_8075D0C: cyc -= 2; r0 = rd8(r4 + 5);
L_8075D0E: cyc -= 2; r1 = 0xCFu; NZ(r1);
L_8075D10: cyc -= 2; r1 &= r0; NZ(r1);
L_8075D12: cyc -= 2; w8(r4 + 5, r1);
L_8075D14: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075D16: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075D18: cyc -= 2; r14 = 0x8076D1Cu;
L_8075D1A: cyc -= 2; { u32 t = r14 + 3188; r14 = 0x8075D1Du; pc = t & ~1u; goto out; }
L_8075D1C: cyc -= 2; CMP(r0, 0x0u);
L_8075D1E: cyc -= 2; if (!fz) goto L_8075D22;
L_8075D20: cyc -= 2; { pc = 0x8075EB2u; goto out; }
L_8075D22: cyc -= 2; r0 = 0x3001160u;
L_8075D24: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8075D26: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8075D28: cyc -= 2; r1 = rd8(r1 + 0);
L_8075D2A: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8075D2C: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8075D2E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8075D30: cyc -= 2; CMP(r1, 0x8u);
L_8075D32: cyc -= 2; if (!fz && fn == fv) { pc = 0x8075D98u; goto out; }
L_8075D34: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8075D36: cyc -= 2; r0 = rd8(r0 + 0);
L_8075D38: cyc -= 2; CMP(r0, 0x0u);
L_8075D3A: cyc -= 2; if (!fz) { pc = 0x8075D98u; goto out; }
L_8075D3C: cyc -= 2; r2 = ldr32(r5 + 24);
L_8075D3E: cyc -= 2; CMP(r2, 0x0u);
L_8075D40: cyc -= 2; if (fz) { pc = 0x8075D6Cu; goto out; }
L_8075D42: cyc -= 2; r1 = ldr16(r2 + 12);
L_8075D44: cyc -= 2; r0 = 0x502u;
L_8075D46: cyc -= 2; CMP(r1, r0);
L_8075D48: cyc -= 2; if (!fz) { pc = 0x8075DA2u; goto out; }
L_8075D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075D4C: cyc -= 2; ADDS(r0, r0, 0x90u);
L_8075D4E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8075D50: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075D52: cyc -= 2; r0 &= r1; NZ(r0);
L_8075D54: cyc -= 2; CMP(r0, 0x0u);
L_8075D56: cyc -= 2; if (!fz) { pc = 0x8075D6Cu; goto out; }
L_8075D58: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8075D5A: cyc -= 2; w8(r2 + 13, r0);
L_8075D5C: cyc -= 2; { pc = 0x8075DA2u; goto out; }
    pc = 0x8075D5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6106(void)
{
    REGS();
    switch (pc) {
    case 0x8075D6Cu: goto L_8075D6C;
    case 0x8075D6Eu: goto L_8075D6E;
    case 0x8075D70u: goto L_8075D70;
    case 0x8075D72u: goto L_8075D72;
    case 0x8075D74u: goto L_8075D74;
    case 0x8075D76u: goto L_8075D76;
    case 0x8075D78u: goto L_8075D78;
    case 0x8075D7Au: goto L_8075D7A;
    case 0x8075D7Cu: goto L_8075D7C;
    case 0x8075D7Eu: goto L_8075D7E;
    case 0x8075D80u: goto L_8075D80;
    case 0x8075D82u: goto L_8075D82;
    case 0x8075D84u: goto L_8075D84;
    case 0x8075D86u: goto L_8075D86;
    case 0x8075D88u: goto L_8075D88;
    case 0x8075D8Au: goto L_8075D8A;
    case 0x8075D8Cu: goto L_8075D8C;
    default: goto bad;
    }
L_8075D6C: cyc -= 2; r2 = 0x3003F80u;
L_8075D6E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8075D70: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8075D72: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8075D74: cyc -= 2; w8(r1 + 0, r0);
L_8075D76: cyc -= 2; r0 = 0x200AF00u;
L_8075D78: cyc -= 2; ADDS(r0, r0, 0x2Eu);
L_8075D7A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075D7C: cyc -= 2; w8(r0 + 0, r1);
L_8075D7E: cyc -= 2; r0 = rd8(r2 + 2);
L_8075D80: cyc -= 2; CMP(r0, 0x0u);
L_8075D82: cyc -= 2; if (fz) goto L_8075D86;
L_8075D84: cyc -= 2; { pc = 0x8075EAAu; goto out; }
L_8075D86: cyc -= 2; r0 = rd8(r2 + 5);
L_8075D88: cyc -= 2; CMP(r0, 0x1u);
L_8075D8A: cyc -= 2; if (!fz) { pc = 0x8075DC0u; goto out; }
L_8075D8C: cyc -= 2; { pc = 0x8075DACu; goto out; }
    pc = 0x8075D8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6107(void)
{
    REGS();
    switch (pc) {
    case 0x8075D98u: goto L_8075D98;
    case 0x8075D9Au: goto L_8075D9A;
    case 0x8075D9Cu: goto L_8075D9C;
    case 0x8075D9Eu: goto L_8075D9E;
    case 0x8075DA0u: goto L_8075DA0;
    case 0x8075DA2u: goto L_8075DA2;
    case 0x8075DA4u: goto L_8075DA4;
    case 0x8075DA6u: goto L_8075DA6;
    case 0x8075DA8u: goto L_8075DA8;
    case 0x8075DAAu: goto L_8075DAA;
    case 0x8075DACu: goto L_8075DAC;
    case 0x8075DAEu: goto L_8075DAE;
    case 0x8075DB0u: goto L_8075DB0;
    case 0x8075DB2u: goto L_8075DB2;
    case 0x8075DB4u: goto L_8075DB4;
    case 0x8075DB6u: goto L_8075DB6;
    case 0x8075DB8u: goto L_8075DB8;
    case 0x8075DBAu: goto L_8075DBA;
    case 0x8075DBCu: goto L_8075DBC;
    case 0x8075DBEu: goto L_8075DBE;
    case 0x8075DC0u: goto L_8075DC0;
    case 0x8075DC2u: goto L_8075DC2;
    case 0x8075DC4u: goto L_8075DC4;
    case 0x8075DC6u: goto L_8075DC6;
    case 0x8075DC8u: goto L_8075DC8;
    case 0x8075DCAu: goto L_8075DCA;
    case 0x8075DCCu: goto L_8075DCC;
    case 0x8075DCEu: goto L_8075DCE;
    case 0x8075DD0u: goto L_8075DD0;
    case 0x8075DD2u: goto L_8075DD2;
    case 0x8075DD4u: goto L_8075DD4;
    case 0x8075DD6u: goto L_8075DD6;
    case 0x8075DD8u: goto L_8075DD8;
    case 0x8075DDAu: goto L_8075DDA;
    case 0x8075DDCu: goto L_8075DDC;
    case 0x8075DDEu: goto L_8075DDE;
    case 0x8075DE0u: goto L_8075DE0;
    case 0x8075DE2u: goto L_8075DE2;
    case 0x8075DE4u: goto L_8075DE4;
    case 0x8075DE6u: goto L_8075DE6;
    case 0x8075DE8u: goto L_8075DE8;
    case 0x8075DEAu: goto L_8075DEA;
    case 0x8075DECu: goto L_8075DEC;
    case 0x8075DEEu: goto L_8075DEE;
    case 0x8075DF0u: goto L_8075DF0;
    case 0x8075DF2u: goto L_8075DF2;
    case 0x8075DF4u: goto L_8075DF4;
    case 0x8075DF6u: goto L_8075DF6;
    case 0x8075DF8u: goto L_8075DF8;
    case 0x8075DFAu: goto L_8075DFA;
    case 0x8075DFCu: goto L_8075DFC;
    case 0x8075DFEu: goto L_8075DFE;
    case 0x8075E00u: goto L_8075E00;
    case 0x8075E02u: goto L_8075E02;
    case 0x8075E04u: goto L_8075E04;
    case 0x8075E06u: goto L_8075E06;
    case 0x8075E08u: goto L_8075E08;
    case 0x8075E0Au: goto L_8075E0A;
    case 0x8075E0Cu: goto L_8075E0C;
    case 0x8075E0Eu: goto L_8075E0E;
    case 0x8075E10u: goto L_8075E10;
    case 0x8075E12u: goto L_8075E12;
    case 0x8075E14u: goto L_8075E14;
    case 0x8075E16u: goto L_8075E16;
    case 0x8075E18u: goto L_8075E18;
    case 0x8075E1Au: goto L_8075E1A;
    case 0x8075E1Cu: goto L_8075E1C;
    case 0x8075E1Eu: goto L_8075E1E;
    default: goto bad;
    }
L_8075D98: cyc -= 2; r1 = ldr32(r5 + 24);
L_8075D9A: cyc -= 2; CMP(r1, 0x0u);
L_8075D9C: cyc -= 2; if (fz) goto L_8075DA2;
L_8075D9E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8075DA0: cyc -= 2; w8(r1 + 13, r0);
L_8075DA2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075DA4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075DA6: cyc -= 2; r14 = 0x8076DAAu;
L_8075DA8: cyc -= 2; { u32 t = r14 + 3026; r14 = 0x8075DABu; pc = t & ~1u; goto out; }
L_8075DAA: cyc -= 2; { pc = 0x8075EB2u; goto out; }
L_8075DAC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8075DAE: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8075DB0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8075DB2: cyc -= 2; r14 = 0x8007DB6u;
L_8075DB4: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x8075DB7u; pc = t & ~1u; goto out; }
L_8075DB6: cyc -= 2; CMP(r0, 0x0u);
L_8075DB8: cyc -= 2; if (fz) goto L_8075DC0;
L_8075DBA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075DBC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8075DBE: cyc -= 2; goto L_8075E18;
L_8075DC0: cyc -= 2; r1 = 0x811B580u;
L_8075DC2: cyc -= 2; r7 = 0x3001160u;
L_8075DC4: cyc -= 2; r0 = rd8(r7 + 20);
L_8075DC6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8075DC8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8075DCA: cyc -= 2; ADDS(r1, r3, r1);
L_8075DCC: cyc -= 2; r4 = 0x3003F80u;
L_8075DCE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8075DD0: cyc -= 2; ADDS(r2, r2, 0x90u);
L_8075DD2: cyc -= 2; r0 = ldr16(r1 + 0);
L_8075DD4: cyc -= 2; r2 = ldr16(r2 + 0);
L_8075DD6: cyc -= 2; r0 &= r2; NZ(r0);
L_8075DD8: cyc -= 2; CMP(r0, 0x0u);
L_8075DDA: cyc -= 2; if (fz) { pc = 0x8075E2Cu; goto out; }
L_8075DDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075DDE: cyc -= 2; r14 = 0x8076DE2u;
L_8075DE0: cyc -= 2; { u32 t = r14 + 2670; r14 = 0x8075DE3u; pc = t & ~1u; goto out; }
L_8075DE2: cyc -= 2; r0 = ldr32(r4 + 48);
L_8075DE4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075DE6: cyc -= 2; r0 &= r1; NZ(r0);
L_8075DE8: cyc -= 2; r1 = 0x94u; NZ(r1);
L_8075DEA: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8075DEC: cyc -= 2; CMP(r0, 0x0u);
L_8075DEE: cyc -= 2; if (!fz) goto L_8075DF4;
L_8075DF0: cyc -= 2; r1 = 0xD0u; NZ(r1);
L_8075DF2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075DF4: cyc -= 2; r0 = ldr16(r5 + 16);
L_8075DF6: cyc -= 2; CMP(r1, r0);
L_8075DF8: cyc -= 2; if (fz) goto L_8075E00;
L_8075DFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075DFC: cyc -= 2; r14 = 0x8076E00u;
L_8075DFE: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x8075E01u; pc = t & ~1u; goto out; }
L_8075E00: cyc -= 2; r0 = rd8(r4 + 5);
L_8075E02: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8075E04: cyc -= 2; r1 |= r0; NZ(r1);
L_8075E06: cyc -= 2; w8(r4 + 5, r1);
L_8075E08: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8075E0A: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_8075E0C: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_8075E0E: cyc -= 2; w8(r2 + 0, r0);
L_8075E10: cyc -= 2; CMP(r1, 0x1u);
L_8075E12: cyc -= 2; if (fz) { pc = 0x8075EB2u; goto out; }
L_8075E14: cyc -= 2; r1 = ldr32(r5 + 24);
L_8075E16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075E18: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8075E1A: cyc -= 2; r14 = 0x8074E1Eu;
L_8075E1C: cyc -= 2; { u32 t = r14 + 3222; r14 = 0x8075E1Fu; pc = t & ~1u; goto out; }
L_8075E1E: cyc -= 2; { pc = 0x8075EB2u; goto out; }
    pc = 0x8075E20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6108(void)
{
    REGS();
    switch (pc) {
    case 0x8075E2Cu: goto L_8075E2C;
    case 0x8075E2Eu: goto L_8075E2E;
    case 0x8075E30u: goto L_8075E30;
    case 0x8075E32u: goto L_8075E32;
    case 0x8075E34u: goto L_8075E34;
    case 0x8075E36u: goto L_8075E36;
    case 0x8075E38u: goto L_8075E38;
    case 0x8075E3Au: goto L_8075E3A;
    case 0x8075E3Cu: goto L_8075E3C;
    case 0x8075E3Eu: goto L_8075E3E;
    case 0x8075E40u: goto L_8075E40;
    case 0x8075E42u: goto L_8075E42;
    default: goto bad;
    }
L_8075E2C: cyc -= 2; r0 = 0x811B588u;
L_8075E2E: cyc -= 2; ADDS(r0, r3, r0);
L_8075E30: cyc -= 2; r0 = ldr16(r0 + 0);
L_8075E32: cyc -= 2; r0 &= r2; NZ(r0);
L_8075E34: cyc -= 2; CMP(r0, 0x0u);
L_8075E36: cyc -= 2; if (fz) { pc = 0x8075E8Cu; goto out; }
L_8075E38: cyc -= 2; r0 = rd8(r7 + 15);
L_8075E3A: cyc -= 2; CMP(r0, 0x5u);
L_8075E3C: cyc -= 2; if (fc && !fz) { pc = 0x8075E48u; goto out; }
L_8075E3E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8075E40: cyc -= 2; w8(r7 + 15, r0);
L_8075E42: cyc -= 2; { pc = 0x8075EB2u; goto out; }
    pc = 0x8075E44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6109(void)
{
    REGS();
    switch (pc) {
    case 0x8075E48u: goto L_8075E48;
    case 0x8075E4Au: goto L_8075E4A;
    case 0x8075E4Cu: goto L_8075E4C;
    case 0x8075E4Eu: goto L_8075E4E;
    case 0x8075E50u: goto L_8075E50;
    case 0x8075E52u: goto L_8075E52;
    case 0x8075E54u: goto L_8075E54;
    case 0x8075E56u: goto L_8075E56;
    case 0x8075E58u: goto L_8075E58;
    case 0x8075E5Au: goto L_8075E5A;
    case 0x8075E5Cu: goto L_8075E5C;
    case 0x8075E5Eu: goto L_8075E5E;
    case 0x8075E60u: goto L_8075E60;
    case 0x8075E62u: goto L_8075E62;
    case 0x8075E64u: goto L_8075E64;
    case 0x8075E66u: goto L_8075E66;
    case 0x8075E68u: goto L_8075E68;
    case 0x8075E6Au: goto L_8075E6A;
    case 0x8075E6Cu: goto L_8075E6C;
    case 0x8075E6Eu: goto L_8075E6E;
    case 0x8075E70u: goto L_8075E70;
    case 0x8075E72u: goto L_8075E72;
    case 0x8075E74u: goto L_8075E74;
    case 0x8075E76u: goto L_8075E76;
    case 0x8075E78u: goto L_8075E78;
    case 0x8075E7Au: goto L_8075E7A;
    case 0x8075E7Cu: goto L_8075E7C;
    case 0x8075E7Eu: goto L_8075E7E;
    case 0x8075E80u: goto L_8075E80;
    case 0x8075E82u: goto L_8075E82;
    case 0x8075E84u: goto L_8075E84;
    default: goto bad;
    }
L_8075E48: cyc -= 2; r0 = rd8(r5 + 10);
L_8075E4A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8075E4C: cyc -= 2; ADDS(r1, r1, 0x35u);
L_8075E4E: cyc -= 2; w8(r1 + 0, r0);
L_8075E50: cyc -= 2; r0 = rd8(r4 + 6);
L_8075E52: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8075E54: cyc -= 2; r0 |= r1; NZ(r0);
L_8075E56: cyc -= 2; w8(r4 + 6, r0);
L_8075E58: cyc -= 2; r1 = rd8(r4 + 5);
L_8075E5A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8075E5C: cyc -= 2; r0 |= r1; NZ(r0);
L_8075E5E: cyc -= 2; w8(r4 + 5, r0);
L_8075E60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8075E62: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8075E64: cyc -= 2; r0 = 0x19u; NZ(r0);
L_8075E66: cyc -= 2; w8(r1 + 0, r0);
L_8075E68: cyc -= 2; r0 = ldr32(r4 + 48);
L_8075E6A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075E6C: cyc -= 2; r0 &= r1; NZ(r0);
L_8075E6E: cyc -= 2; r1 = 0x93Cu;
L_8075E70: cyc -= 2; CMP(r0, 0x0u);
L_8075E72: cyc -= 2; if (!fz) goto L_8075E78;
L_8075E74: cyc -= 2; r1 = 0xCFu; NZ(r1);
L_8075E76: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075E78: cyc -= 2; r0 = ldr16(r5 + 16);
L_8075E7A: cyc -= 2; CMP(r1, r0);
L_8075E7C: cyc -= 2; if (!fz) { pc = 0x8075EA2u; goto out; }
L_8075E7E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075E80: cyc -= 2; r14 = 0x8076E84u;
L_8075E82: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8075E85u; pc = t & ~1u; goto out; }
L_8075E84: cyc -= 2; { pc = 0x8075EB2u; goto out; }
    pc = 0x8075E86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6110(void)
{
    REGS();
    switch (pc) {
    case 0x8075E8Cu: goto L_8075E8C;
    case 0x8075E8Eu: goto L_8075E8E;
    case 0x8075E90u: goto L_8075E90;
    case 0x8075E92u: goto L_8075E92;
    case 0x8075E94u: goto L_8075E94;
    case 0x8075E96u: goto L_8075E96;
    case 0x8075E98u: goto L_8075E98;
    case 0x8075E9Au: goto L_8075E9A;
    case 0x8075E9Cu: goto L_8075E9C;
    case 0x8075E9Eu: goto L_8075E9E;
    case 0x8075EA0u: goto L_8075EA0;
    case 0x8075EA2u: goto L_8075EA2;
    case 0x8075EA4u: goto L_8075EA4;
    case 0x8075EA6u: goto L_8075EA6;
    case 0x8075EA8u: goto L_8075EA8;
    case 0x8075EAAu: goto L_8075EAA;
    case 0x8075EACu: goto L_8075EAC;
    case 0x8075EAEu: goto L_8075EAE;
    case 0x8075EB0u: goto L_8075EB0;
    case 0x8075EB2u: goto L_8075EB2;
    case 0x8075EB4u: goto L_8075EB4;
    case 0x8075EB6u: goto L_8075EB6;
    case 0x8075EB8u: goto L_8075EB8;
    case 0x8075EBAu: goto L_8075EBA;
    case 0x8075EBCu: goto L_8075EBC;
    case 0x8075EBEu: goto L_8075EBE;
    case 0x8075EC0u: goto L_8075EC0;
    case 0x8075EC2u: goto L_8075EC2;
    case 0x8075EC4u: goto L_8075EC4;
    case 0x8075EC6u: goto L_8075EC6;
    case 0x8075EC8u: goto L_8075EC8;
    case 0x8075ECAu: goto L_8075ECA;
    case 0x8075ECCu: goto L_8075ECC;
    case 0x8075ECEu: goto L_8075ECE;
    case 0x8075ED0u: goto L_8075ED0;
    case 0x8075ED2u: goto L_8075ED2;
    case 0x8075ED4u: goto L_8075ED4;
    case 0x8075ED6u: goto L_8075ED6;
    case 0x8075ED8u: goto L_8075ED8;
    case 0x8075EDAu: goto L_8075EDA;
    case 0x8075EDCu: goto L_8075EDC;
    case 0x8075EDEu: goto L_8075EDE;
    case 0x8075EE0u: goto L_8075EE0;
    case 0x8075EE2u: goto L_8075EE2;
    case 0x8075EE4u: goto L_8075EE4;
    case 0x8075EE6u: goto L_8075EE6;
    case 0x8075EE8u: goto L_8075EE8;
    case 0x8075EEAu: goto L_8075EEA;
    case 0x8075EECu: goto L_8075EEC;
    case 0x8075EEEu: goto L_8075EEE;
    case 0x8075EF0u: goto L_8075EF0;
    case 0x8075EF2u: goto L_8075EF2;
    case 0x8075EF4u: goto L_8075EF4;
    case 0x8075EF6u: goto L_8075EF6;
    case 0x8075EF8u: goto L_8075EF8;
    case 0x8075EFAu: goto L_8075EFA;
    case 0x8075EFCu: goto L_8075EFC;
    case 0x8075EFEu: goto L_8075EFE;
    case 0x8075F00u: goto L_8075F00;
    case 0x8075F02u: goto L_8075F02;
    case 0x8075F04u: goto L_8075F04;
    case 0x8075F06u: goto L_8075F06;
    case 0x8075F08u: goto L_8075F08;
    case 0x8075F0Au: goto L_8075F0A;
    case 0x8075F0Cu: goto L_8075F0C;
    case 0x8075F0Eu: goto L_8075F0E;
    case 0x8075F10u: goto L_8075F10;
    case 0x8075F12u: goto L_8075F12;
    case 0x8075F14u: goto L_8075F14;
    case 0x8075F16u: goto L_8075F16;
    case 0x8075F18u: goto L_8075F18;
    case 0x8075F1Au: goto L_8075F1A;
    case 0x8075F1Cu: goto L_8075F1C;
    case 0x8075F1Eu: goto L_8075F1E;
    case 0x8075F20u: goto L_8075F20;
    default: goto bad;
    }
L_8075E8C: cyc -= 2; w8(r7 + 15, r0);
L_8075E8E: cyc -= 2; r0 = ldr32(r4 + 48);
L_8075E90: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075E92: cyc -= 2; r0 &= r1; NZ(r0);
L_8075E94: cyc -= 2; CMP(r0, 0x0u);
L_8075E96: cyc -= 2; if (!fz) goto L_8075E9E;
L_8075E98: cyc -= 2; r1 = 0xD0u; NZ(r1);
L_8075E9A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075E9C: cyc -= 2; goto L_8075EA2;
L_8075E9E: cyc -= 2; r1 = 0x94u; NZ(r1);
L_8075EA0: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8075EA2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075EA4: cyc -= 2; r14 = 0x8076EA8u;
L_8075EA6: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x8075EA9u; pc = t & ~1u; goto out; }
L_8075EA8: cyc -= 2; goto L_8075EB2;
L_8075EAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075EAC: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8075EAE: cyc -= 2; r14 = 0x8076EB2u;
L_8075EB0: cyc -= 2; { u32 t = r14 + 2762; r14 = 0x8075EB3u; pc = t & ~1u; goto out; }
L_8075EB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8075EB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8075EB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075EB8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8075EBA: cyc -= 2; r0 = rd8(r4 + 7);
L_8075EBC: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8075EBE: cyc -= 2; CMP(r6, 0x0u);
L_8075EC0: cyc -= 2; if (!fz) { pc = 0x8075F30u; goto out; }
L_8075EC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075EC4: cyc -= 2; r14 = 0x8076EC8u;
L_8075EC6: cyc -= 2; { u32 t = r14 + 2760; r14 = 0x8075EC9u; pc = t & ~1u; goto out; }
L_8075EC8: cyc -= 2; CMP(r0, 0x0u);
L_8075ECA: cyc -= 2; if (fz) { pc = 0x8075F34u; goto out; }
L_8075ECC: cyc -= 2; r0 = ldr32(r4 + 24);
L_8075ECE: cyc -= 2; r1 = rd8(r0 + 22);
L_8075ED0: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_8075ED2: cyc -= 2; r0 &= r1; NZ(r0);
L_8075ED4: cyc -= 2; CMP(r0, 0x10u);
L_8075ED6: cyc -= 2; if (!fz) goto L_8075EE4;
L_8075ED8: cyc -= 2; r0 = 0x30010A0u;
L_8075EDA: cyc -= 2; r0 = ldr32(r0 + 0);
L_8075EDC: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8075EDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8075EE0: cyc -= 2; CMP(r0, 0x0u);
L_8075EE2: cyc -= 2; if (!fz) { pc = 0x8075F3Cu; goto out; }
L_8075EE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075EE6: cyc -= 2; r14 = 0x8076EEAu;
L_8075EE8: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x8075EEBu; pc = t & ~1u; goto out; }
L_8075EEA: cyc -= 2; r1 = rd8(r4 + 14);
L_8075EEC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075EEE: cyc -= 2; r0 &= r1; NZ(r0);
L_8075EF0: cyc -= 2; CMP(r0, 0x0u);
L_8075EF2: cyc -= 2; if (fz) { pc = 0x8075F34u; goto out; }
L_8075EF4: cyc -= 2; r2 = 0x3001160u;
L_8075EF6: cyc -= 2; r1 = rd8(r2 + 16);
L_8075EF8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075EFA: cyc -= 2; r0 |= r1; NZ(r0);
L_8075EFC: cyc -= 2; w8(r2 + 16, r0);
L_8075EFE: cyc -= 2; r2 = 0x3003F80u;
L_8075F00: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8075F02: cyc -= 2; w8(r2 + 5, r0);
L_8075F04: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075F06: cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
L_8075F08: cyc -= 2; r1 = ~r1; NZ(r1);
L_8075F0A: cyc -= 2; r3 = rd8(r2 + 11);
L_8075F0C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8075F0E: cyc -= 2; r0 &= r3; NZ(r0);
L_8075F10: cyc -= 2; w8(r2 + 11, r0);
L_8075F12: cyc -= 2; r0 = rd8(r2 + 10);
L_8075F14: cyc -= 2; r1 &= r0; NZ(r1);
L_8075F16: cyc -= 2; w8(r2 + 10, r1);
L_8075F18: cyc -= 2; r0 = rd8(r4 + 4);
L_8075F1A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8075F1C: cyc -= 2; w8(r4 + 4, r0);
L_8075F1E: cyc -= 2; w8(r4 + 15, r6);
L_8075F20: cyc -= 2; { pc = 0x8075F34u; goto out; }
    pc = 0x8075F22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6111(void)
{
    REGS();
    switch (pc) {
    case 0x8075F30u: goto L_8075F30;
    case 0x8075F32u: goto L_8075F32;
    case 0x8075F34u: goto L_8075F34;
    case 0x8075F36u: goto L_8075F36;
    case 0x8075F38u: goto L_8075F38;
    case 0x8075F3Au: goto L_8075F3A;
    case 0x8075F3Cu: goto L_8075F3C;
    default: goto bad;
    }
L_8075F30: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8075F32: cyc -= 2; w8(r4 + 7, r0);
L_8075F34: cyc -= 2; r0 = 0x3003F80u;
L_8075F36: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8075F38: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8075F3A: cyc -= 2; w8(r0 + 0, r1);
L_8075F3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8075F3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6112(void)
{
    REGS();
    switch (pc) {
    case 0x8075F44u: goto L_8075F44;
    case 0x8075F46u: goto L_8075F46;
    case 0x8075F48u: goto L_8075F48;
    case 0x8075F4Au: goto L_8075F4A;
    case 0x8075F4Cu: goto L_8075F4C;
    case 0x8075F4Eu: goto L_8075F4E;
    case 0x8075F50u: goto L_8075F50;
    case 0x8075F52u: goto L_8075F52;
    case 0x8075F54u: goto L_8075F54;
    case 0x8075F56u: goto L_8075F56;
    case 0x8075F58u: goto L_8075F58;
    case 0x8075F5Au: goto L_8075F5A;
    case 0x8075F5Cu: goto L_8075F5C;
    case 0x8075F5Eu: goto L_8075F5E;
    case 0x8075F60u: goto L_8075F60;
    case 0x8075F62u: goto L_8075F62;
    case 0x8075F64u: goto L_8075F64;
    case 0x8075F66u: goto L_8075F66;
    case 0x8075F68u: goto L_8075F68;
    case 0x8075F6Au: goto L_8075F6A;
    case 0x8075F6Cu: goto L_8075F6C;
    case 0x8075F6Eu: goto L_8075F6E;
    case 0x8075F70u: goto L_8075F70;
    case 0x8075F72u: goto L_8075F72;
    case 0x8075F74u: goto L_8075F74;
    case 0x8075F76u: goto L_8075F76;
    case 0x8075F78u: goto L_8075F78;
    case 0x8075F7Au: goto L_8075F7A;
    case 0x8075F7Cu: goto L_8075F7C;
    case 0x8075F7Eu: goto L_8075F7E;
    case 0x8075F80u: goto L_8075F80;
    case 0x8075F82u: goto L_8075F82;
    case 0x8075F84u: goto L_8075F84;
    default: goto bad;
    }
L_8075F44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8075F46: cyc -= 2; r7 = r8_;
L_8075F48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8075F4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8075F4C: cyc -= 2; r8_ = r1;
L_8075F4E: cyc -= 2; r14 = 0x8076F52u;
L_8075F50: cyc -= 2; { u32 t = r14 + 2622; r14 = 0x8075F53u; pc = t & ~1u; goto out; }
L_8075F52: cyc -= 2; CMP(r0, 0x0u);
L_8075F54: cyc -= 2; if (fz) { pc = 0x8076000u; goto out; }
L_8075F56: cyc -= 2; r5 = 0x3003F80u;
L_8075F58: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8075F5A: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8075F5C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8075F5E: cyc -= 2; w8(r1 + 0, r0);
L_8075F60: cyc -= 2; r1 = rd8(r5 + 2);
L_8075F62: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8075F64: cyc -= 2; r0 &= r1; NZ(r0);
L_8075F66: cyc -= 2; CMP(r0, 0x0u);
L_8075F68: cyc -= 2; if (!fz) { pc = 0x8076000u; goto out; }
L_8075F6A: cyc -= 2; r0 = rd8(r5 + 31);
L_8075F6C: cyc -= 2; CMP(r0, 0x0u);
L_8075F6E: cyc -= 2; if (!fz) { pc = 0x8076000u; goto out; }
L_8075F70: cyc -= 2; r6 = 0x3001160u;
L_8075F72: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8075F74: cyc -= 2; ADDS(r0, r0, 0x42u);
L_8075F76: cyc -= 2; r7 = rd8(r0 + 0);
L_8075F78: cyc -= 2; CMP(r7, 0x0u);
L_8075F7A: cyc -= 2; if (fz) { pc = 0x8075F90u; goto out; }
L_8075F7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075F7E: cyc -= 2; r1 = r8_;
L_8075F80: cyc -= 2; r14 = 0x8076F84u;
L_8075F82: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8075F85u; pc = t & ~1u; goto out; }
L_8075F84: cyc -= 2; { pc = 0x8076000u; goto out; }
    pc = 0x8075F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6113(void)
{
    REGS();
    switch (pc) {
    case 0x8075F90u: goto L_8075F90;
    case 0x8075F92u: goto L_8075F92;
    case 0x8075F94u: goto L_8075F94;
    case 0x8075F96u: goto L_8075F96;
    case 0x8075F98u: goto L_8075F98;
    case 0x8075F9Au: goto L_8075F9A;
    case 0x8075F9Cu: goto L_8075F9C;
    case 0x8075F9Eu: goto L_8075F9E;
    case 0x8075FA0u: goto L_8075FA0;
    case 0x8075FA2u: goto L_8075FA2;
    case 0x8075FA4u: goto L_8075FA4;
    case 0x8075FA6u: goto L_8075FA6;
    case 0x8075FA8u: goto L_8075FA8;
    case 0x8075FAAu: goto L_8075FAA;
    case 0x8075FACu: goto L_8075FAC;
    case 0x8075FAEu: goto L_8075FAE;
    case 0x8075FB0u: goto L_8075FB0;
    case 0x8075FB2u: goto L_8075FB2;
    case 0x8075FB4u: goto L_8075FB4;
    case 0x8075FB6u: goto L_8075FB6;
    case 0x8075FB8u: goto L_8075FB8;
    case 0x8075FBAu: goto L_8075FBA;
    case 0x8075FBCu: goto L_8075FBC;
    case 0x8075FBEu: goto L_8075FBE;
    case 0x8075FC0u: goto L_8075FC0;
    case 0x8075FC2u: goto L_8075FC2;
    case 0x8075FC4u: goto L_8075FC4;
    case 0x8075FC6u: goto L_8075FC6;
    case 0x8075FC8u: goto L_8075FC8;
    case 0x8075FCAu: goto L_8075FCA;
    case 0x8075FCCu: goto L_8075FCC;
    case 0x8075FCEu: goto L_8075FCE;
    case 0x8075FD0u: goto L_8075FD0;
    case 0x8075FD2u: goto L_8075FD2;
    case 0x8075FD4u: goto L_8075FD4;
    case 0x8075FD6u: goto L_8075FD6;
    case 0x8075FD8u: goto L_8075FD8;
    case 0x8075FDAu: goto L_8075FDA;
    default: goto bad;
    }
L_8075F90: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8075F92: cyc -= 2; ADDS(r0, r0, 0x92u);
L_8075F94: cyc -= 2; r1 = ldr16(r0 + 0);
L_8075F96: cyc -= 2; r0 = 0x8018u;
L_8075F98: cyc -= 2; r0 &= r1; NZ(r0);
L_8075F9A: cyc -= 2; CMP(r0, 0x0u);
L_8075F9C: cyc -= 2; if (fz) { pc = 0x8076000u; goto out; }
L_8075F9E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8075FA0: cyc -= 2; r14 = 0x806EFA4u;
L_8075FA2: cyc -= 2; { u32 t = r14 + 996; r14 = 0x8075FA5u; pc = t & ~1u; goto out; }
L_8075FA4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8075FA6: cyc -= 2; w8(r5 + 5, r0);
L_8075FA8: cyc -= 2; r1 = ldr32(r4 + 24);
L_8075FAA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8075FAC: cyc -= 2; w8(r1 + 13, r0);
L_8075FAE: cyc -= 2; r2 = ldr32(r4 + 24);
L_8075FB0: cyc -= 2; r1 = rd8(r6 + 20);
L_8075FB2: cyc -= 2; r0 = 0xEu; NZ(r0);
L_8075FB4: cyc -= 2; r0 &= r1; NZ(r0);
L_8075FB6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8075FB8: cyc -= 2; w8(r2 + 21, r0);
L_8075FBA: cyc -= 2; w32(r4 + 24, r7);
L_8075FBC: cyc -= 2; r0 = rd8(r4 + 4);
L_8075FBE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8075FC0: cyc -= 2; w8(r4 + 4, r0);
L_8075FC2: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8075FC4: cyc -= 2; w8(r4 + 15, r0);
L_8075FC6: cyc -= 2; r0 = ldr32(r5 + 48);
L_8075FC8: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075FCA: cyc -= 2; r0 &= r1; NZ(r0);
L_8075FCC: cyc -= 2; CMP(r0, 0x0u);
L_8075FCE: cyc -= 2; if (fz) { pc = 0x8075FE0u; goto out; }
L_8075FD0: cyc -= 2; r1 = 0x93u; NZ(r1);
L_8075FD2: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_8075FD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075FD6: cyc -= 2; r14 = 0x8076FDAu;
L_8075FD8: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x8075FDBu; pc = t & ~1u; goto out; }
L_8075FDA: cyc -= 2; { pc = 0x8075FEAu; goto out; }
    pc = 0x8075FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6114(void)
{
    REGS();
    switch (pc) {
    case 0x8075FE0u: goto L_8075FE0;
    case 0x8075FE2u: goto L_8075FE2;
    case 0x8075FE4u: goto L_8075FE4;
    case 0x8075FE6u: goto L_8075FE6;
    case 0x8075FE8u: goto L_8075FE8;
    case 0x8075FEAu: goto L_8075FEA;
    case 0x8075FECu: goto L_8075FEC;
    case 0x8075FEEu: goto L_8075FEE;
    case 0x8075FF0u: goto L_8075FF0;
    case 0x8075FF2u: goto L_8075FF2;
    case 0x8075FF4u: goto L_8075FF4;
    case 0x8075FF6u: goto L_8075FF6;
    case 0x8075FF8u: goto L_8075FF8;
    case 0x8075FFAu: goto L_8075FFA;
    case 0x8075FFCu: goto L_8075FFC;
    case 0x8075FFEu: goto L_8075FFE;
    case 0x8076000u: goto L_8076000;
    case 0x8076002u: goto L_8076002;
    case 0x8076004u: goto L_8076004;
    default: goto bad;
    }
L_8075FE0: cyc -= 2; r1 = 0xD1u; NZ(r1);
L_8075FE2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8075FE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8075FE6: cyc -= 2; r14 = 0x8076FEAu;
L_8075FE8: cyc -= 2; { u32 t = r14 + 2102; r14 = 0x8075FEBu; pc = t & ~1u; goto out; }
L_8075FEA: cyc -= 2; r2 = 0x3003F80u;
L_8075FEC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8075FEE: cyc -= 2; r0 = r8_;
L_8075FF0: cyc -= 2; r1 = asr_r(r1, r0 & 255, &fc); NZ(r1);
L_8075FF2: cyc -= 2; r3 = rd8(r2 + 10);
L_8075FF4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8075FF6: cyc -= 2; r0 |= r3; NZ(r0);
L_8075FF8: cyc -= 2; w8(r2 + 10, r0);
L_8075FFA: cyc -= 2; r0 = rd8(r2 + 11);
L_8075FFC: cyc -= 2; r1 |= r0; NZ(r1);
L_8075FFE: cyc -= 2; w8(r2 + 11, r1);
L_8076000: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8076002: cyc -= 2; r8_ = r3;
L_8076004: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6115(void)
{
    REGS();
    switch (pc) {
    case 0x807600Cu: goto L_807600C;
    case 0x807600Eu: goto L_807600E;
    case 0x8076010u: goto L_8076010;
    case 0x8076012u: goto L_8076012;
    case 0x8076014u: goto L_8076014;
    case 0x8076016u: goto L_8076016;
    case 0x8076018u: goto L_8076018;
    case 0x807601Au: goto L_807601A;
    case 0x807601Cu: goto L_807601C;
    case 0x807601Eu: goto L_807601E;
    case 0x8076020u: goto L_8076020;
    case 0x8076022u: goto L_8076022;
    case 0x8076024u: goto L_8076024;
    case 0x8076026u: goto L_8076026;
    case 0x8076028u: goto L_8076028;
    case 0x807602Au: goto L_807602A;
    case 0x807602Cu: goto L_807602C;
    case 0x807602Eu: goto L_807602E;
    case 0x8076030u: goto L_8076030;
    case 0x8076032u: goto L_8076032;
    case 0x8076034u: goto L_8076034;
    default: goto bad;
    }
L_807600C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807600E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076010: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8076012: cyc -= 2; r14 = 0x8077016u;
L_8076014: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x8076017u; pc = t & ~1u; goto out; }
L_8076016: cyc -= 2; CMP(r0, 0x0u);
L_8076018: cyc -= 2; if (fz) goto L_8076034;
L_807601A: cyc -= 2; r1 = rd8(r4 + 14);
L_807601C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807601E: cyc -= 2; r0 &= r1; NZ(r0);
L_8076020: cyc -= 2; CMP(r0, 0x0u);
L_8076022: cyc -= 2; if (fz) goto L_807602E;
L_8076024: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076026: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8076028: cyc -= 2; r14 = 0x807702Cu;
L_807602A: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x807602Du; pc = t & ~1u; goto out; }
L_807602C: cyc -= 2; goto L_8076034;
L_807602E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076030: cyc -= 2; r14 = 0x8077034u;
L_8076032: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8076035u; pc = t & ~1u; goto out; }
L_8076034: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076036u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6116(void)
{
    REGS();
    switch (pc) {
    case 0x8076038u: goto L_8076038;
    case 0x807603Au: goto L_807603A;
    case 0x807603Cu: goto L_807603C;
    case 0x807603Eu: goto L_807603E;
    case 0x8076040u: goto L_8076040;
    case 0x8076042u: goto L_8076042;
    case 0x8076044u: goto L_8076044;
    case 0x8076046u: goto L_8076046;
    case 0x8076048u: goto L_8076048;
    case 0x807604Au: goto L_807604A;
    case 0x807604Cu: goto L_807604C;
    case 0x807604Eu: goto L_807604E;
    case 0x8076050u: goto L_8076050;
    case 0x8076052u: goto L_8076052;
    case 0x8076054u: goto L_8076054;
    case 0x8076056u: goto L_8076056;
    case 0x8076058u: goto L_8076058;
    case 0x807605Au: goto L_807605A;
    case 0x807605Cu: goto L_807605C;
    case 0x807605Eu: goto L_807605E;
    case 0x8076060u: goto L_8076060;
    case 0x8076062u: goto L_8076062;
    case 0x8076064u: goto L_8076064;
    case 0x8076066u: goto L_8076066;
    default: goto bad;
    }
L_8076038: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807603A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_807603C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807603E: cyc -= 2; r14 = 0x8077042u;
L_8076040: cyc -= 2; { u32 t = r14 + 2062; r14 = 0x8076043u; pc = t & ~1u; goto out; }
L_8076042: cyc -= 2; r0 = rd8(r4 + 7);
L_8076044: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8076046: cyc -= 2; w8(r4 + 7, r0);
L_8076048: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807604A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_807604C: cyc -= 2; CMP(r0, 0xFFu);
L_807604E: cyc -= 2; if (fz) goto L_8076058;
L_8076050: cyc -= 2; r0 = 0x3003F80u;
L_8076052: cyc -= 2; r0 = rd8(r0 + 1);
L_8076054: cyc -= 2; CMP(r0, 0x0u);
L_8076056: cyc -= 2; if (!fz) goto L_8076066;
L_8076058: cyc -= 2; r1 = 0x3003F80u;
L_807605A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807605C: cyc -= 2; w8(r1 + 1, r0);
L_807605E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076060: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8076062: cyc -= 2; r14 = 0x8077066u;
L_8076064: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x8076067u; pc = t & ~1u; goto out; }
L_8076066: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6117(void)
{
    REGS();
    switch (pc) {
    case 0x807606Cu: goto L_807606C;
    case 0x807606Eu: goto L_807606E;
    case 0x8076070u: goto L_8076070;
    case 0x8076072u: goto L_8076072;
    case 0x8076074u: goto L_8076074;
    case 0x8076076u: goto L_8076076;
    case 0x8076078u: goto L_8076078;
    case 0x807607Au: goto L_807607A;
    case 0x807607Cu: goto L_807607C;
    case 0x807607Eu: goto L_807607E;
    case 0x8076080u: goto L_8076080;
    case 0x8076082u: goto L_8076082;
    case 0x8076084u: goto L_8076084;
    case 0x8076086u: goto L_8076086;
    case 0x8076088u: goto L_8076088;
    case 0x807608Au: goto L_807608A;
    case 0x807608Cu: goto L_807608C;
    case 0x807608Eu: goto L_807608E;
    case 0x8076090u: goto L_8076090;
    case 0x8076092u: goto L_8076092;
    case 0x8076094u: goto L_8076094;
    case 0x8076096u: goto L_8076096;
    case 0x8076098u: goto L_8076098;
    case 0x807609Au: goto L_807609A;
    case 0x807609Cu: goto L_807609C;
    case 0x807609Eu: goto L_807609E;
    case 0x80760A0u: goto L_80760A0;
    case 0x80760A2u: goto L_80760A2;
    case 0x80760A4u: goto L_80760A4;
    case 0x80760A6u: goto L_80760A6;
    case 0x80760A8u: goto L_80760A8;
    case 0x80760AAu: goto L_80760AA;
    case 0x80760ACu: goto L_80760AC;
    case 0x80760AEu: goto L_80760AE;
    case 0x80760B0u: goto L_80760B0;
    case 0x80760B2u: goto L_80760B2;
    case 0x80760B4u: goto L_80760B4;
    case 0x80760B6u: goto L_80760B6;
    case 0x80760B8u: goto L_80760B8;
    case 0x80760BAu: goto L_80760BA;
    case 0x80760BCu: goto L_80760BC;
    case 0x80760BEu: goto L_80760BE;
    case 0x80760C0u: goto L_80760C0;
    case 0x80760C2u: goto L_80760C2;
    case 0x80760C4u: goto L_80760C4;
    case 0x80760C6u: goto L_80760C6;
    case 0x80760C8u: goto L_80760C8;
    case 0x80760CAu: goto L_80760CA;
    case 0x80760CCu: goto L_80760CC;
    case 0x80760CEu: goto L_80760CE;
    case 0x80760D0u: goto L_80760D0;
    case 0x80760D2u: goto L_80760D2;
    case 0x80760D4u: goto L_80760D4;
    case 0x80760D6u: goto L_80760D6;
    case 0x80760D8u: goto L_80760D8;
    case 0x80760DAu: goto L_80760DA;
    case 0x80760DCu: goto L_80760DC;
    case 0x80760DEu: goto L_80760DE;
    case 0x80760E0u: goto L_80760E0;
    case 0x80760E2u: goto L_80760E2;
    case 0x80760E4u: goto L_80760E4;
    default: goto bad;
    }
L_807606C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_807606E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8076070: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8076072: cyc -= 2; r0 = rd8(r3 + 4);
L_8076074: cyc -= 2; CMP(r0, 0x0u);
L_8076076: cyc -= 2; if (fz) goto L_8076080;
L_8076078: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807607A: cyc -= 2; r14 = 0x807607Eu;
L_807607C: cyc -= 2; { u32 t = r14 + 262; r14 = 0x807607Fu; pc = t & ~1u; goto out; }
L_807607E: cyc -= 2; { pc = 0x8076180u; goto out; }
L_8076080: cyc -= 2; r0 = 0x3003F80u;
L_8076082: cyc -= 2; r1 = ldr32(r0 + 44);
L_8076084: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8076086: cyc -= 2; CMP(r1, 0x0u);
L_8076088: cyc -= 2; if (!fz) { pc = 0x8076178u; goto out; }
L_807608A: cyc -= 2; r0 = rd8(r2 + 1);
L_807608C: cyc -= 2; CMP(r0, 0x0u);
L_807608E: cyc -= 2; if (fz) { pc = 0x80760F0u; goto out; }
L_8076090: cyc -= 2; r1 = rd8(r2 + 4);
L_8076092: cyc -= 2; r0 = rd8(r2 + 5);
L_8076094: cyc -= 2; r0 |= r1; NZ(r0);
L_8076096: cyc -= 2; CMP(r0, 0x0u);
L_8076098: cyc -= 2; if (!fz) { pc = 0x8076178u; goto out; }
L_807609A: cyc -= 2; r0 = rd8(r2 + 18);
L_807609C: cyc -= 2; CMP(r0, 0x12u);
L_807609E: cyc -= 2; if (fz) goto L_80760A4;
L_80760A0: cyc -= 2; CMP(r0, 0x1u);
L_80760A2: cyc -= 2; if (!fz) goto L_80760B2;
L_80760A4: cyc -= 2; r0 = 0x3001160u;
L_80760A6: cyc -= 2; r0 = ldr32(r0 + 52);
L_80760A8: cyc -= 2; CMP(r0, 0x0u);
L_80760AA: cyc -= 2; if (!fz) goto L_80760B2;
L_80760AC: cyc -= 2; r0 = rd8(r2 + 20);
L_80760AE: cyc -= 2; CMP(r0, 0x0u);
L_80760B0: cyc -= 2; if (fz) { pc = 0x8076178u; goto out; }
L_80760B2: cyc -= 2; r1 = rd8(r2 + 2);
L_80760B4: cyc -= 2; CMP(r1, 0x0u);
L_80760B6: cyc -= 2; if (fz) goto L_80760C0;
L_80760B8: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80760BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80760BC: cyc -= 2; CMP(r0, 0x3u);
L_80760BE: cyc -= 2; if (!fz) { pc = 0x807613Cu; goto out; }
L_80760C0: cyc -= 2; r5 = 0x3001160u;
L_80760C2: cyc -= 2; r0 = ldr32(r5 + 52);
L_80760C4: cyc -= 2; CMP(r0, 0x0u);
L_80760C6: cyc -= 2; if (fn != fv) { pc = 0x8076178u; goto out; }
L_80760C8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80760CA: cyc -= 2; w8(r2 + 1, r1);
L_80760CC: cyc -= 2; r0 = rd8(r3 + 4);
L_80760CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80760D0: cyc -= 2; w8(r3 + 4, r0);
L_80760D2: cyc -= 2; w8(r2 + 11, r1);
L_80760D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80760D6: cyc -= 2; w8(r2 + 2, r0);
L_80760D8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80760DA: cyc -= 2; w8(r2 + 14, r0);
L_80760DC: cyc -= 2; w32(r2 + 44, r1);
L_80760DE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80760E0: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80760E2: cyc -= 2; w32(r5 + 32, r0);
L_80760E4: cyc -= 2; { pc = 0x8076168u; goto out; }
    pc = 0x80760E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6118(void)
{
    REGS();
    switch (pc) {
    case 0x80760F0u: goto L_80760F0;
    case 0x80760F2u: goto L_80760F2;
    case 0x80760F4u: goto L_80760F4;
    case 0x80760F6u: goto L_80760F6;
    case 0x80760F8u: goto L_80760F8;
    case 0x80760FAu: goto L_80760FA;
    case 0x80760FCu: goto L_80760FC;
    case 0x80760FEu: goto L_80760FE;
    case 0x8076100u: goto L_8076100;
    case 0x8076102u: goto L_8076102;
    case 0x8076104u: goto L_8076104;
    case 0x8076106u: goto L_8076106;
    case 0x8076108u: goto L_8076108;
    case 0x807610Au: goto L_807610A;
    case 0x807610Cu: goto L_807610C;
    case 0x807610Eu: goto L_807610E;
    case 0x8076110u: goto L_8076110;
    case 0x8076112u: goto L_8076112;
    case 0x8076114u: goto L_8076114;
    case 0x8076116u: goto L_8076116;
    case 0x8076118u: goto L_8076118;
    case 0x807611Au: goto L_807611A;
    case 0x807611Cu: goto L_807611C;
    case 0x807611Eu: goto L_807611E;
    case 0x8076120u: goto L_8076120;
    case 0x8076122u: goto L_8076122;
    case 0x8076124u: goto L_8076124;
    case 0x8076126u: goto L_8076126;
    case 0x8076128u: goto L_8076128;
    case 0x807612Au: goto L_807612A;
    case 0x807612Cu: goto L_807612C;
    case 0x807612Eu: goto L_807612E;
    case 0x8076130u: goto L_8076130;
    case 0x8076132u: goto L_8076132;
    case 0x8076134u: goto L_8076134;
    case 0x8076136u: goto L_8076136;
    case 0x8076138u: goto L_8076138;
    case 0x807613Au: goto L_807613A;
    case 0x807613Cu: goto L_807613C;
    case 0x807613Eu: goto L_807613E;
    case 0x8076140u: goto L_8076140;
    case 0x8076142u: goto L_8076142;
    case 0x8076144u: goto L_8076144;
    default: goto bad;
    }
L_80760F0: cyc -= 2; r0 = rd8(r2 + 27);
L_80760F2: cyc -= 2; r1 = rd8(r2 + 10);
L_80760F4: cyc -= 2; r0 |= r1; NZ(r0);
L_80760F6: cyc -= 2; r1 = rd8(r2 + 4);
L_80760F8: cyc -= 2; r0 |= r1; NZ(r0);
L_80760FA: cyc -= 2; r1 = rd8(r2 + 5);
L_80760FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80760FE: cyc -= 2; r1 = rd8(r2 + 28);
L_8076100: cyc -= 2; r0 |= r1; NZ(r0);
L_8076102: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8076104: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8076106: cyc -= 2; r1 = rd8(r1 + 0);
L_8076108: cyc -= 2; r0 |= r1; NZ(r0);
L_807610A: cyc -= 2; CMP(r0, 0x0u);
L_807610C: cyc -= 2; if (!fz) { pc = 0x8076178u; goto out; }
L_807610E: cyc -= 2; r1 = rd8(r2 + 18);
L_8076110: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8076112: cyc -= 2; SUBS(r0, r0, 0x12u);
L_8076114: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8076116: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8076118: cyc -= 2; CMP(r0, 0x1u);
L_807611A: cyc -= 2; if (!fc || fz) goto L_8076120;
L_807611C: cyc -= 2; CMP(r1, 0x1u);
L_807611E: cyc -= 2; if (!fz) goto L_807612E;
L_8076120: cyc -= 2; r0 = 0x3001160u;
L_8076122: cyc -= 2; r0 = ldr32(r0 + 52);
L_8076124: cyc -= 2; CMP(r0, 0x0u);
L_8076126: cyc -= 2; if (!fz) goto L_807612E;
L_8076128: cyc -= 2; r0 = rd8(r2 + 20);
L_807612A: cyc -= 2; CMP(r0, 0x0u);
L_807612C: cyc -= 2; if (fz) { pc = 0x8076178u; goto out; }
L_807612E: cyc -= 2; r1 = rd8(r2 + 2);
L_8076130: cyc -= 2; CMP(r1, 0x0u);
L_8076132: cyc -= 2; if (fz) { pc = 0x807614Cu; goto out; }
L_8076134: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8076136: cyc -= 2; r0 &= r1; NZ(r0);
L_8076138: cyc -= 2; CMP(r0, 0x3u);
L_807613A: cyc -= 2; if (fz) { pc = 0x807614Cu; goto out; }
L_807613C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807613E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8076140: cyc -= 2; r14 = 0x8076144u;
L_8076142: cyc -= 2; { u32 t = r14 + 64; r14 = 0x8076145u; pc = t & ~1u; goto out; }
L_8076144: cyc -= 2; { pc = 0x8076180u; goto out; }
    pc = 0x8076146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6119(void)
{
    REGS();
    switch (pc) {
    case 0x807614Cu: goto L_807614C;
    case 0x807614Eu: goto L_807614E;
    case 0x8076150u: goto L_8076150;
    case 0x8076152u: goto L_8076152;
    case 0x8076154u: goto L_8076154;
    case 0x8076156u: goto L_8076156;
    case 0x8076158u: goto L_8076158;
    case 0x807615Au: goto L_807615A;
    case 0x807615Cu: goto L_807615C;
    case 0x807615Eu: goto L_807615E;
    case 0x8076160u: goto L_8076160;
    case 0x8076162u: goto L_8076162;
    case 0x8076164u: goto L_8076164;
    case 0x8076166u: goto L_8076166;
    case 0x8076168u: goto L_8076168;
    case 0x807616Au: goto L_807616A;
    case 0x807616Cu: goto L_807616C;
    case 0x807616Eu: goto L_807616E;
    case 0x8076170u: goto L_8076170;
    case 0x8076172u: goto L_8076172;
    default: goto bad;
    }
L_807614C: cyc -= 2; r1 = 0x3001160u;
L_807614E: cyc -= 2; r0 = ldr32(r1 + 52);
L_8076150: cyc -= 2; CMP(r0, 0x0u);
L_8076152: cyc -= 2; if (fn != fv) { pc = 0x8076178u; goto out; }
L_8076154: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076156: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_8076158: cyc -= 2; w32(r1 + 32, r0);
L_807615A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807615C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807615E: cyc -= 2; w8(r2 + 2, r0);
L_8076160: cyc -= 2; w32(r2 + 44, r1);
L_8076162: cyc -= 2; r0 = rd8(r3 + 4);
L_8076164: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8076166: cyc -= 2; w8(r3 + 4, r0);
L_8076168: cyc -= 2; r14 = 0x807716Cu;
L_807616A: cyc -= 2; { u32 t = r14 + 2116; r14 = 0x807616Du; pc = t & ~1u; goto out; }
L_807616C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_807616E: cyc -= 2; r14 = 0x80A2172u;
L_8076170: cyc -= 2; { u32 t = r14 + 2318; r14 = 0x8076173u; pc = t & ~1u; goto out; }
L_8076172: cyc -= 2; { pc = 0x8076180u; goto out; }
    pc = 0x8076174u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6120(void)
{
    REGS();
    switch (pc) {
    case 0x8076178u: goto L_8076178;
    case 0x807617Au: goto L_807617A;
    case 0x807617Cu: goto L_807617C;
    case 0x807617Eu: goto L_807617E;
    case 0x8076180u: goto L_8076180;
    default: goto bad;
    }
L_8076178: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807617A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_807617C: cyc -= 2; r14 = 0x8077180u;
L_807617E: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x8076181u; pc = t & ~1u; goto out; }
L_8076180: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076182u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6121(void)
{
    REGS();
    switch (pc) {
    case 0x8076184u: goto L_8076184;
    case 0x8076186u: goto L_8076186;
    case 0x8076188u: goto L_8076188;
    case 0x807618Au: goto L_807618A;
    case 0x807618Cu: goto L_807618C;
    case 0x807618Eu: goto L_807618E;
    case 0x8076190u: goto L_8076190;
    case 0x8076192u: goto L_8076192;
    case 0x8076194u: goto L_8076194;
    case 0x8076196u: goto L_8076196;
    case 0x8076198u: goto L_8076198;
    case 0x807619Au: goto L_807619A;
    case 0x807619Cu: goto L_807619C;
    case 0x807619Eu: goto L_807619E;
    case 0x80761A0u: goto L_80761A0;
    case 0x80761A2u: goto L_80761A2;
    case 0x80761A4u: goto L_80761A4;
    case 0x80761A6u: goto L_80761A6;
    case 0x80761A8u: goto L_80761A8;
    case 0x80761AAu: goto L_80761AA;
    case 0x80761ACu: goto L_80761AC;
    case 0x80761AEu: goto L_80761AE;
    case 0x80761B0u: goto L_80761B0;
    case 0x80761B2u: goto L_80761B2;
    case 0x80761B4u: goto L_80761B4;
    case 0x80761B6u: goto L_80761B6;
    case 0x80761B8u: goto L_80761B8;
    case 0x80761BAu: goto L_80761BA;
    case 0x80761BCu: goto L_80761BC;
    case 0x80761BEu: goto L_80761BE;
    case 0x80761C0u: goto L_80761C0;
    case 0x80761C2u: goto L_80761C2;
    case 0x80761C4u: goto L_80761C4;
    case 0x80761C6u: goto L_80761C6;
    case 0x80761C8u: goto L_80761C8;
    case 0x80761CAu: goto L_80761CA;
    case 0x80761CCu: goto L_80761CC;
    case 0x80761CEu: goto L_80761CE;
    case 0x80761D0u: goto L_80761D0;
    case 0x80761D2u: goto L_80761D2;
    case 0x80761D4u: goto L_80761D4;
    case 0x80761D6u: goto L_80761D6;
    case 0x80761D8u: goto L_80761D8;
    case 0x80761DAu: goto L_80761DA;
    case 0x80761DCu: goto L_80761DC;
    case 0x80761DEu: goto L_80761DE;
    case 0x80761E0u: goto L_80761E0;
    case 0x80761E2u: goto L_80761E2;
    case 0x80761E4u: goto L_80761E4;
    case 0x80761E6u: goto L_80761E6;
    case 0x80761E8u: goto L_80761E8;
    case 0x80761EAu: goto L_80761EA;
    default: goto bad;
    }
L_8076184: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8076186: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076188: cyc -= 2; r5 = 0x3003F80u;
L_807618A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807618C: cyc -= 2; w8(r5 + 14, r0);
L_807618E: cyc -= 2; r2 = rd8(r5 + 2);
L_8076190: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8076192: cyc -= 2; r0 &= r2; NZ(r0);
L_8076194: cyc -= 2; CMP(r0, 0x0u);
L_8076196: cyc -= 2; if (!fz) { pc = 0x8076224u; goto out; }
L_8076198: cyc -= 2; CMP(r2, 0x0u);
L_807619A: cyc -= 2; if (fz) { pc = 0x8076224u; goto out; }
L_807619C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_807619E: cyc -= 2; r0 &= r2; NZ(r0);
L_80761A0: cyc -= 2; CMP(r0, 0x3u);
L_80761A2: cyc -= 2; if (fz) { pc = 0x8076224u; goto out; }
L_80761A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80761A6: cyc -= 2; r14 = 0x80771AAu;
L_80761A8: cyc -= 2; { u32 t = r14 + 1918; r14 = 0x80761ABu; pc = t & ~1u; goto out; }
L_80761AA: cyc -= 2; CMP(r0, 0x0u);
L_80761AC: cyc -= 2; if (fz) { pc = 0x8076204u; goto out; }
L_80761AE: cyc -= 2; r0 = rd8(r4 + 4);
L_80761B0: cyc -= 2; CMP(r0, 0x1u);
L_80761B2: cyc -= 2; if (fc && !fz) { pc = 0x80761F4u; goto out; }
L_80761B4: cyc -= 2; r2 = 0x3001160u;
L_80761B6: cyc -= 2; r0 = ldr32(r2 + 32);
L_80761B8: cyc -= 2; CMP(r0, 0x0u);
L_80761BA: cyc -= 2; if (!fz && fn == fv) { pc = 0x807622Au; goto out; }
L_80761BC: cyc -= 2; r3 = rd8(r5 + 2);
L_80761BE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80761C0: cyc -= 2; r0 &= r3; NZ(r0);
L_80761C2: cyc -= 2; CMP(r0, 0x0u);
L_80761C4: cyc -= 2; if (!fz) { pc = 0x807622Au; goto out; }
L_80761C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80761C8: cyc -= 2; w8(r4 + 4, r0);
L_80761CA: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80761CC: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80761CE: cyc -= 2; w16(r1 + 0, r0);
L_80761D0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80761D2: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80761D4: cyc -= 2; w32(r2 + 32, r0);
L_80761D6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80761D8: cyc -= 2; r0 |= r3; NZ(r0);
L_80761DA: cyc -= 2; w8(r5 + 2, r0);
L_80761DC: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_80761DE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80761E0: cyc -= 2; w16(r5 + 8, r0);
L_80761E2: cyc -= 2; r0 = 0xB9u; NZ(r0);
L_80761E4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80761E6: cyc -= 2; r14 = 0x80A21EAu;
L_80761E8: cyc -= 2; { u32 t = r14 + 2198; r14 = 0x80761EBu; pc = t & ~1u; goto out; }
L_80761EA: cyc -= 2; { pc = 0x807622Au; goto out; }
    pc = 0x80761ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6122(void)
{
    REGS();
    switch (pc) {
    case 0x80761F4u: goto L_80761F4;
    case 0x80761F6u: goto L_80761F6;
    case 0x80761F8u: goto L_80761F8;
    case 0x80761FAu: goto L_80761FA;
    case 0x80761FCu: goto L_80761FC;
    case 0x80761FEu: goto L_80761FE;
    default: goto bad;
    }
L_80761F4: cyc -= 2; r1 = 0x3001160u;
L_80761F6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80761F8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80761FA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80761FC: cyc -= 2; w16(r1 + 0, r0);
L_80761FE: cyc -= 2; { pc = 0x807622Au; goto out; }
    pc = 0x8076200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6123(void)
{
    REGS();
    switch (pc) {
    case 0x8076204u: goto L_8076204;
    case 0x8076206u: goto L_8076206;
    case 0x8076208u: goto L_8076208;
    case 0x807620Au: goto L_807620A;
    case 0x807620Cu: goto L_807620C;
    case 0x807620Eu: goto L_807620E;
    case 0x8076210u: goto L_8076210;
    case 0x8076212u: goto L_8076212;
    case 0x8076214u: goto L_8076214;
    case 0x8076216u: goto L_8076216;
    case 0x8076218u: goto L_8076218;
    case 0x807621Au: goto L_807621A;
    case 0x807621Cu: goto L_807621C;
    default: goto bad;
    }
L_8076204: cyc -= 2; r0 = rd8(r4 + 4);
L_8076206: cyc -= 2; CMP(r0, 0x1u);
L_8076208: cyc -= 2; if (!fc || fz) { pc = 0x807622Au; goto out; }
L_807620A: cyc -= 2; r1 = 0x3001160u;
L_807620C: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_807620E: cyc -= 2; r0 = ldr16(r1 + 0);
L_8076210: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8076212: cyc -= 2; w16(r1 + 0, r0);
L_8076214: cyc -= 2; r1 = rd8(r5 + 2);
L_8076216: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_8076218: cyc -= 2; r0 &= r1; NZ(r0);
L_807621A: cyc -= 2; w8(r5 + 2, r0);
L_807621C: cyc -= 2; { pc = 0x807622Au; goto out; }
    pc = 0x807621Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6124(void)
{
    REGS();
    switch (pc) {
    case 0x8076224u: goto L_8076224;
    case 0x8076226u: goto L_8076226;
    case 0x8076228u: goto L_8076228;
    case 0x807622Au: goto L_807622A;
    case 0x807622Cu: goto L_807622C;
    case 0x807622Eu: goto L_807622E;
    case 0x8076230u: goto L_8076230;
    case 0x8076232u: goto L_8076232;
    case 0x8076234u: goto L_8076234;
    case 0x8076236u: goto L_8076236;
    case 0x8076238u: goto L_8076238;
    case 0x807623Au: goto L_807623A;
    case 0x807623Cu: goto L_807623C;
    case 0x807623Eu: goto L_807623E;
    case 0x8076240u: goto L_8076240;
    case 0x8076242u: goto L_8076242;
    case 0x8076244u: goto L_8076244;
    case 0x8076246u: goto L_8076246;
    case 0x8076248u: goto L_8076248;
    case 0x807624Au: goto L_807624A;
    case 0x807624Cu: goto L_807624C;
    case 0x807624Eu: goto L_807624E;
    case 0x8076250u: goto L_8076250;
    case 0x8076252u: goto L_8076252;
    case 0x8076254u: goto L_8076254;
    default: goto bad;
    }
L_8076224: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076226: cyc -= 2; r14 = 0x807722Au;
L_8076228: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x807622Bu; pc = t & ~1u; goto out; }
L_807622A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807622C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_807622E: cyc -= 2; r7 = r9;
L_8076230: cyc -= 2; r6 = r8_;
L_8076232: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8076234: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8076236: cyc -= 2; r9 = r1;
L_8076238: cyc -= 2; r4 = 0x3001160u;
L_807623A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807623C: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_807623E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8076240: cyc -= 2; CMP(r0, 0x0u);
L_8076242: cyc -= 2; if (fz) { pc = 0x8076260u; goto out; }
L_8076244: cyc -= 2; r1 = 0x3003F80u;
L_8076246: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8076248: cyc -= 2; w8(r1 + 30, r0);
L_807624A: cyc -= 2; w8(r1 + 14, r0);
L_807624C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_807624E: cyc -= 2; r1 = r9;
L_8076250: cyc -= 2; r14 = 0x8077254u;
L_8076252: cyc -= 2; { u32 t = r14 + 1616; r14 = 0x8076255u; pc = t & ~1u; goto out; }
L_8076254: cyc -= 2; { pc = 0x8076318u; goto out; }
    pc = 0x8076256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6125(void)
{
    REGS();
    switch (pc) {
    case 0x8076260u: goto L_8076260;
    case 0x8076262u: goto L_8076262;
    case 0x8076264u: goto L_8076264;
    case 0x8076266u: goto L_8076266;
    case 0x8076268u: goto L_8076268;
    case 0x807626Au: goto L_807626A;
    case 0x807626Cu: goto L_807626C;
    case 0x807626Eu: goto L_807626E;
    case 0x8076270u: goto L_8076270;
    case 0x8076272u: goto L_8076272;
    case 0x8076274u: goto L_8076274;
    case 0x8076276u: goto L_8076276;
    case 0x8076278u: goto L_8076278;
    case 0x807627Au: goto L_807627A;
    case 0x807627Cu: goto L_807627C;
    case 0x807627Eu: goto L_807627E;
    case 0x8076280u: goto L_8076280;
    case 0x8076282u: goto L_8076282;
    case 0x8076284u: goto L_8076284;
    case 0x8076286u: goto L_8076286;
    case 0x8076288u: goto L_8076288;
    case 0x807628Au: goto L_807628A;
    case 0x807628Cu: goto L_807628C;
    case 0x807628Eu: goto L_807628E;
    case 0x8076290u: goto L_8076290;
    case 0x8076292u: goto L_8076292;
    case 0x8076294u: goto L_8076294;
    case 0x8076296u: goto L_8076296;
    case 0x8076298u: goto L_8076298;
    case 0x807629Au: goto L_807629A;
    case 0x807629Cu: goto L_807629C;
    case 0x807629Eu: goto L_807629E;
    case 0x80762A0u: goto L_80762A0;
    case 0x80762A2u: goto L_80762A2;
    case 0x80762A4u: goto L_80762A4;
    case 0x80762A6u: goto L_80762A6;
    case 0x80762A8u: goto L_80762A8;
    case 0x80762AAu: goto L_80762AA;
    default: goto bad;
    }
L_8076260: cyc -= 2; r0 = rd8(r6 + 7);
L_8076262: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8076264: cyc -= 2; w8(r6 + 7, r0);
L_8076266: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8076268: cyc -= 2; r8_ = r1;
L_807626A: cyc -= 2; r0 &= r1; NZ(r0);
L_807626C: cyc -= 2; CMP(r0, 0x0u);
L_807626E: cyc -= 2; if (!fz) goto L_8076276;
L_8076270: cyc -= 2; r0 = 0x7Du; NZ(r0);
L_8076272: cyc -= 2; r14 = 0x80A2276u;
L_8076274: cyc -= 2; { u32 t = r14 + 2058; r14 = 0x8076277u; pc = t & ~1u; goto out; }
L_8076276: cyc -= 2; r2 = 0x3003F80u;
L_8076278: cyc -= 2; r0 = ldr32(r2 + 48);
L_807627A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807627C: cyc -= 2; r0 &= r1; NZ(r0);
L_807627E: cyc -= 2; CMP(r0, 0x0u);
L_8076280: cyc -= 2; if (!fz) { pc = 0x8076306u; goto out; }
L_8076282: cyc -= 2; r1 = rd8(r6 + 7);
L_8076284: cyc -= 2; r0 = r8_;
L_8076286: cyc -= 2; r0 &= r1; NZ(r0);
L_8076288: cyc -= 2; CMP(r0, 0x0u);
L_807628A: cyc -= 2; if (!fz) { pc = 0x8076306u; goto out; }
L_807628C: cyc -= 2; r0 = rd8(r2 + 18);
L_807628E: cyc -= 2; CMP(r0, 0x11u);
L_8076290: cyc -= 2; if (!fz) { pc = 0x80762B0u; goto out; }
L_8076292: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076294: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8076296: cyc -= 2; r0 = rd8(r0 + 0);
L_8076298: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807629A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_807629C: cyc -= 2; CMP(r0, 0x0u);
L_807629E: cyc -= 2; if (!fz) { pc = 0x8076306u; goto out; }
L_80762A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80762A2: cyc -= 2; r1 = 0x52u; NZ(r1);
L_80762A4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80762A6: cyc -= 2; r14 = 0x80A12AAu;
L_80762A8: cyc -= 2; { u32 t = r14 + 3870; r14 = 0x80762ABu; pc = t & ~1u; goto out; }
L_80762AA: cyc -= 2; { pc = 0x8076306u; goto out; }
    pc = 0x80762ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6126(void)
{
    REGS();
    switch (pc) {
    case 0x80762B0u: goto L_80762B0;
    case 0x80762B2u: goto L_80762B2;
    case 0x80762B4u: goto L_80762B4;
    case 0x80762B6u: goto L_80762B6;
    case 0x80762B8u: goto L_80762B8;
    case 0x80762BAu: goto L_80762BA;
    case 0x80762BCu: goto L_80762BC;
    case 0x80762BEu: goto L_80762BE;
    case 0x80762C0u: goto L_80762C0;
    case 0x80762C2u: goto L_80762C2;
    case 0x80762C4u: goto L_80762C4;
    case 0x80762C6u: goto L_80762C6;
    case 0x80762C8u: goto L_80762C8;
    case 0x80762CAu: goto L_80762CA;
    case 0x80762CCu: goto L_80762CC;
    case 0x80762CEu: goto L_80762CE;
    case 0x80762D0u: goto L_80762D0;
    case 0x80762D2u: goto L_80762D2;
    case 0x80762D4u: goto L_80762D4;
    case 0x80762D6u: goto L_80762D6;
    case 0x80762D8u: goto L_80762D8;
    case 0x80762DAu: goto L_80762DA;
    case 0x80762DCu: goto L_80762DC;
    case 0x80762DEu: goto L_80762DE;
    case 0x80762E0u: goto L_80762E0;
    case 0x80762E2u: goto L_80762E2;
    case 0x80762E4u: goto L_80762E4;
    case 0x80762E6u: goto L_80762E6;
    case 0x80762E8u: goto L_80762E8;
    case 0x80762EAu: goto L_80762EA;
    case 0x80762ECu: goto L_80762EC;
    case 0x80762EEu: goto L_80762EE;
    case 0x80762F0u: goto L_80762F0;
    case 0x80762F2u: goto L_80762F2;
    case 0x80762F4u: goto L_80762F4;
    case 0x80762F6u: goto L_80762F6;
    case 0x80762F8u: goto L_80762F8;
    case 0x80762FAu: goto L_80762FA;
    case 0x80762FCu: goto L_80762FC;
    case 0x80762FEu: goto L_80762FE;
    case 0x8076300u: goto L_8076300;
    case 0x8076302u: goto L_8076302;
    case 0x8076304u: goto L_8076304;
    case 0x8076306u: goto L_8076306;
    case 0x8076308u: goto L_8076308;
    case 0x807630Au: goto L_807630A;
    case 0x807630Cu: goto L_807630C;
    case 0x807630Eu: goto L_807630E;
    case 0x8076310u: goto L_8076310;
    case 0x8076312u: goto L_8076312;
    case 0x8076314u: goto L_8076314;
    case 0x8076316u: goto L_8076316;
    case 0x8076318u: goto L_8076318;
    case 0x807631Au: goto L_807631A;
    case 0x807631Cu: goto L_807631C;
    case 0x807631Eu: goto L_807631E;
    default: goto bad;
    }
L_80762B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80762B2: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80762B4: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80762B6: cyc -= 2; r14 = 0x80A12BAu;
L_80762B8: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x80762BBu; pc = t & ~1u; goto out; }
L_80762BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80762BC: cyc -= 2; CMP(r5, 0x0u);
L_80762BE: cyc -= 2; if (fz) goto L_8076306;
L_80762C0: cyc -= 2; r0 = ldr16(r5 + 50);
L_80762C2: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80762C4: cyc -= 2; w16(r5 + 50, r0);
L_80762C6: cyc -= 2; r0 = rd8(r6 + 4);
L_80762C8: cyc -= 2; CMP(r0, 0x2u);
L_80762CA: cyc -= 2; if (fz) goto L_8076306;
L_80762CC: cyc -= 2; r14 = 0x80002D0u;
L_80762CE: cyc -= 2; { u32 t = r14 + 3016; r14 = 0x80762D1u; pc = t & ~1u; goto out; }
L_80762D0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80762D2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80762D4: cyc -= 2; r4 &= r0; NZ(r4);
L_80762D6: cyc -= 2; r14 = 0x80002DAu;
L_80762D8: cyc -= 2; { u32 t = r14 + 3006; r14 = 0x80762DBu; pc = t & ~1u; goto out; }
L_80762DA: cyc -= 2; r7 = 0x1u; NZ(r7);
L_80762DC: cyc -= 2; r0 &= r7; NZ(r0);
L_80762DE: cyc -= 2; CMP(r0, 0x0u);
L_80762E0: cyc -= 2; if (fz) goto L_80762E4;
L_80762E2: cyc -= 2; SUBS(r4, 0u, r4);
L_80762E4: cyc -= 2; r0 = ldr16(r5 + 50);
L_80762E6: cyc -= 2; ADDS(r0, r0, r4);
L_80762E8: cyc -= 2; w16(r5 + 50, r0);
L_80762EA: cyc -= 2; r14 = 0x80002EEu;
L_80762EC: cyc -= 2; { u32 t = r14 + 2986; r14 = 0x80762EFu; pc = t & ~1u; goto out; }
L_80762EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80762F0: cyc -= 2; r0 = r8_;
L_80762F2: cyc -= 2; r4 &= r0; NZ(r4);
L_80762F4: cyc -= 2; r14 = 0x80002F8u;
L_80762F6: cyc -= 2; { u32 t = r14 + 2976; r14 = 0x80762F9u; pc = t & ~1u; goto out; }
L_80762F8: cyc -= 2; r0 &= r7; NZ(r0);
L_80762FA: cyc -= 2; CMP(r0, 0x0u);
L_80762FC: cyc -= 2; if (fz) goto L_8076300;
L_80762FE: cyc -= 2; SUBS(r4, 0u, r4);
L_8076300: cyc -= 2; r0 = ldr16(r5 + 46);
L_8076302: cyc -= 2; ADDS(r0, r0, r4);
L_8076304: cyc -= 2; w16(r5 + 46, r0);
L_8076306: cyc -= 2; r0 = 0x811B514u;
L_8076308: cyc -= 2; r1 = rd8(r6 + 4);
L_807630A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807630C: cyc -= 2; ADDS(r1, r1, r0);
L_807630E: cyc -= 2; r2 = ldr32(r1 + 0);
L_8076310: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8076312: cyc -= 2; r1 = r9;
L_8076314: cyc -= 2; r14 = 0x8000318u;
L_8076316: cyc -= 2; { u32 t = r14 + 3110; r14 = 0x8076319u; pc = t & ~1u; goto out; }
L_8076318: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_807631A: cyc -= 2; r8_ = r3;
L_807631C: cyc -= 2; r9 = r4;
L_807631E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076320u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6127(void)
{
    REGS();
    switch (pc) {
    case 0x8076324u: goto L_8076324;
    case 0x8076326u: goto L_8076326;
    case 0x8076328u: goto L_8076328;
    case 0x807632Au: goto L_807632A;
    case 0x807632Cu: goto L_807632C;
    case 0x807632Eu: goto L_807632E;
    case 0x8076330u: goto L_8076330;
    case 0x8076332u: goto L_8076332;
    case 0x8076334u: goto L_8076334;
    case 0x8076336u: goto L_8076336;
    case 0x8076338u: goto L_8076338;
    case 0x807633Au: goto L_807633A;
    case 0x807633Cu: goto L_807633C;
    case 0x807633Eu: goto L_807633E;
    case 0x8076340u: goto L_8076340;
    case 0x8076342u: goto L_8076342;
    case 0x8076344u: goto L_8076344;
    case 0x8076346u: goto L_8076346;
    case 0x8076348u: goto L_8076348;
    case 0x807634Au: goto L_807634A;
    case 0x807634Cu: goto L_807634C;
    case 0x807634Eu: goto L_807634E;
    case 0x8076350u: goto L_8076350;
    case 0x8076352u: goto L_8076352;
    case 0x8076354u: goto L_8076354;
    case 0x8076356u: goto L_8076356;
    case 0x8076358u: goto L_8076358;
    case 0x807635Au: goto L_807635A;
    case 0x807635Cu: goto L_807635C;
    case 0x807635Eu: goto L_807635E;
    default: goto bad;
    }
L_8076324: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8076326: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076328: cyc -= 2; ADDS(r5, r1, 0x0u);
L_807632A: cyc -= 2; r3 = 0x3003F80u;
L_807632C: cyc -= 2; r1 = rd8(r3 + 28);
L_807632E: cyc -= 2; r0 = rd8(r3 + 4);
L_8076330: cyc -= 2; r1 |= r0; NZ(r1);
L_8076332: cyc -= 2; r0 = rd8(r3 + 5);
L_8076334: cyc -= 2; r1 |= r0; NZ(r1);
L_8076336: cyc -= 2; r0 = rd8(r3 + 2);
L_8076338: cyc -= 2; r1 |= r0; NZ(r1);
L_807633A: cyc -= 2; r2 = ldr32(r3 + 48);
L_807633C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807633E: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8076340: cyc -= 2; r0 &= r2; NZ(r0);
L_8076342: cyc -= 2; r1 |= r0; NZ(r1);
L_8076344: cyc -= 2; CMP(r1, 0x0u);
L_8076346: cyc -= 2; if (!fz) { pc = 0x8076380u; goto out; }
L_8076348: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807634A: cyc -= 2; w8(r3 + 30, r0);
L_807634C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_807634E: cyc -= 2; ADDS(r0, r0, 0x21u);
L_8076350: cyc -= 2; w8(r0 + 0, r1);
L_8076352: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076354: cyc -= 2; r2 &= r0; NZ(r2);
L_8076356: cyc -= 2; CMP(r2, 0x0u);
L_8076358: cyc -= 2; if (!fz) { pc = 0x8076364u; goto out; }
L_807635A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_807635C: cyc -= 2; w8(r4 + 7, r0);
L_807635E: cyc -= 2; { pc = 0x8076368u; goto out; }
    pc = 0x8076360u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6128(void)
{
    REGS();
    switch (pc) {
    case 0x8076364u: goto L_8076364;
    case 0x8076366u: goto L_8076366;
    case 0x8076368u: goto L_8076368;
    case 0x807636Au: goto L_807636A;
    case 0x807636Cu: goto L_807636C;
    case 0x807636Eu: goto L_807636E;
    case 0x8076370u: goto L_8076370;
    case 0x8076372u: goto L_8076372;
    case 0x8076374u: goto L_8076374;
    case 0x8076376u: goto L_8076376;
    case 0x8076378u: goto L_8076378;
    default: goto bad;
    }
L_8076364: cyc -= 2; r0 = 0xC14u;
L_8076366: cyc -= 2; w16(r3 + 8, r0);
L_8076368: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807636A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807636C: cyc -= 2; r14 = 0x8077370u;
L_807636E: cyc -= 2; { u32 t = r14 + 1012; r14 = 0x8076371u; pc = t & ~1u; goto out; }
L_8076370: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076372: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8076374: cyc -= 2; r14 = 0x8076378u;
L_8076376: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8076379u; pc = t & ~1u; goto out; }
L_8076378: cyc -= 2; { pc = 0x807638Eu; goto out; }
    pc = 0x807637Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6129(void)
{
    REGS();
    switch (pc) {
    case 0x8076380u: goto L_8076380;
    case 0x8076382u: goto L_8076382;
    case 0x8076384u: goto L_8076384;
    case 0x8076386u: goto L_8076386;
    case 0x8076388u: goto L_8076388;
    case 0x807638Au: goto L_807638A;
    case 0x807638Cu: goto L_807638C;
    case 0x807638Eu: goto L_807638E;
    case 0x8076390u: goto L_8076390;
    case 0x8076392u: goto L_8076392;
    case 0x8076394u: goto L_8076394;
    case 0x8076396u: goto L_8076396;
    case 0x8076398u: goto L_8076398;
    case 0x807639Au: goto L_807639A;
    case 0x807639Cu: goto L_807639C;
    case 0x807639Eu: goto L_807639E;
    case 0x80763A0u: goto L_80763A0;
    case 0x80763A2u: goto L_80763A2;
    case 0x80763A4u: goto L_80763A4;
    case 0x80763A6u: goto L_80763A6;
    case 0x80763A8u: goto L_80763A8;
    case 0x80763AAu: goto L_80763AA;
    case 0x80763ACu: goto L_80763AC;
    case 0x80763AEu: goto L_80763AE;
    case 0x80763B0u: goto L_80763B0;
    case 0x80763B2u: goto L_80763B2;
    case 0x80763B4u: goto L_80763B4;
    case 0x80763B6u: goto L_80763B6;
    case 0x80763B8u: goto L_80763B8;
    case 0x80763BAu: goto L_80763BA;
    case 0x80763BCu: goto L_80763BC;
    case 0x80763BEu: goto L_80763BE;
    case 0x80763C0u: goto L_80763C0;
    case 0x80763C2u: goto L_80763C2;
    case 0x80763C4u: goto L_80763C4;
    case 0x80763C6u: goto L_80763C6;
    case 0x80763C8u: goto L_80763C8;
    case 0x80763CAu: goto L_80763CA;
    case 0x80763CCu: goto L_80763CC;
    case 0x80763CEu: goto L_80763CE;
    case 0x80763D0u: goto L_80763D0;
    case 0x80763D2u: goto L_80763D2;
    case 0x80763D4u: goto L_80763D4;
    case 0x80763D6u: goto L_80763D6;
    case 0x80763D8u: goto L_80763D8;
    case 0x80763DAu: goto L_80763DA;
    case 0x80763DCu: goto L_80763DC;
    case 0x80763DEu: goto L_80763DE;
    case 0x80763E0u: goto L_80763E0;
    case 0x80763E2u: goto L_80763E2;
    case 0x80763E4u: goto L_80763E4;
    case 0x80763E6u: goto L_80763E6;
    case 0x80763E8u: goto L_80763E8;
    case 0x80763EAu: goto L_80763EA;
    case 0x80763ECu: goto L_80763EC;
    case 0x80763EEu: goto L_80763EE;
    default: goto bad;
    }
L_8076380: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8076382: cyc -= 2; w8(r3 + 30, r0);
L_8076384: cyc -= 2; w8(r3 + 14, r0);
L_8076386: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076388: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807638A: cyc -= 2; r14 = 0x807738Eu;
L_807638C: cyc -= 2; { u32 t = r14 + 1302; r14 = 0x807638Fu; pc = t & ~1u; goto out; }
L_807638E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8076390: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8076392: cyc -= 2; r7 = r8_;
L_8076394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8076396: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076398: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807639A: cyc -= 2; r14 = 0x807739Eu;
L_807639C: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x807639Fu; pc = t & ~1u; goto out; }
L_807639E: cyc -= 2; CMP(r0, 0x0u);
L_80763A0: cyc -= 2; if (!fz) goto L_80763A4;
L_80763A2: cyc -= 2; { pc = 0x807649Cu; goto out; }
L_80763A4: cyc -= 2; r0 = 0x3001160u;
L_80763A6: cyc -= 2; r7 = ldr32(r0 + 52);
L_80763A8: cyc -= 2; CMP(r7, 0x0u);
L_80763AA: cyc -= 2; if (!fz) { pc = 0x807649Cu; goto out; }
L_80763AC: cyc -= 2; r5 = 0x3003F80u;
L_80763AE: cyc -= 2; r0 = rd8(r5 + 30);
L_80763B0: cyc -= 2; CMP(r0, 0x0u);
L_80763B2: cyc -= 2; if (fz) { pc = 0x807649Cu; goto out; }
L_80763B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80763B6: cyc -= 2; r14 = 0x80773BAu;
L_80763B8: cyc -= 2; { u32 t = r14 + 1174; r14 = 0x80763BBu; pc = t & ~1u; goto out; }
L_80763BA: cyc -= 2; r0 = ldr32(r5 + 48);
L_80763BC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80763BE: cyc -= 2; r8_ = r1;
L_80763C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80763C2: cyc -= 2; CMP(r0, 0x0u);
L_80763C4: cyc -= 2; if (!fz) goto L_80763CC;
L_80763C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80763C8: cyc -= 2; r14 = 0x80773CCu;
L_80763CA: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x80763CDu; pc = t & ~1u; goto out; }
L_80763CC: cyc -= 2; r0 = rd8(r5 + 30);
L_80763CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80763D0: cyc -= 2; w8(r5 + 30, r0);
L_80763D2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80763D4: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80763D6: cyc -= 2; CMP(r0, 0x1Eu);
L_80763D8: cyc -= 2; if (!fz) { pc = 0x80764AAu; goto out; }
L_80763DA: cyc -= 2; r0 = ldr32(r5 + 48);
L_80763DC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80763DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80763E0: cyc -= 2; CMP(r0, 0x0u);
L_80763E2: cyc -= 2; if (fz) { pc = 0x80763F8u; goto out; }
L_80763E4: cyc -= 2; w8(r5 + 30, r7);
L_80763E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80763E8: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80763EA: cyc -= 2; r14 = 0x80773EEu;
L_80763EC: cyc -= 2; { u32 t = r14 + 1206; r14 = 0x80763EFu; pc = t & ~1u; goto out; }
L_80763EE: cyc -= 2; { pc = 0x80764AAu; goto out; }
    pc = 0x80763F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6130(void)
{
    REGS();
    switch (pc) {
    case 0x80763F8u: goto L_80763F8;
    case 0x80763FAu: goto L_80763FA;
    case 0x80763FCu: goto L_80763FC;
    case 0x80763FEu: goto L_80763FE;
    case 0x8076400u: goto L_8076400;
    case 0x8076402u: goto L_8076402;
    case 0x8076404u: goto L_8076404;
    case 0x8076406u: goto L_8076406;
    case 0x8076408u: goto L_8076408;
    case 0x807640Au: goto L_807640A;
    case 0x807640Cu: goto L_807640C;
    case 0x807640Eu: goto L_807640E;
    case 0x8076410u: goto L_8076410;
    case 0x8076412u: goto L_8076412;
    case 0x8076414u: goto L_8076414;
    case 0x8076416u: goto L_8076416;
    case 0x8076418u: goto L_8076418;
    case 0x807641Au: goto L_807641A;
    case 0x807641Cu: goto L_807641C;
    case 0x807641Eu: goto L_807641E;
    case 0x8076420u: goto L_8076420;
    case 0x8076422u: goto L_8076422;
    case 0x8076424u: goto L_8076424;
    case 0x8076426u: goto L_8076426;
    case 0x8076428u: goto L_8076428;
    case 0x807642Au: goto L_807642A;
    case 0x807642Cu: goto L_807642C;
    case 0x807642Eu: goto L_807642E;
    case 0x8076430u: goto L_8076430;
    case 0x8076432u: goto L_8076432;
    case 0x8076434u: goto L_8076434;
    case 0x8076436u: goto L_8076436;
    case 0x8076438u: goto L_8076438;
    case 0x807643Au: goto L_807643A;
    case 0x807643Cu: goto L_807643C;
    case 0x807643Eu: goto L_807643E;
    case 0x8076440u: goto L_8076440;
    case 0x8076442u: goto L_8076442;
    case 0x8076444u: goto L_8076444;
    case 0x8076446u: goto L_8076446;
    case 0x8076448u: goto L_8076448;
    case 0x807644Au: goto L_807644A;
    case 0x807644Cu: goto L_807644C;
    case 0x807644Eu: goto L_807644E;
    case 0x8076450u: goto L_8076450;
    case 0x8076452u: goto L_8076452;
    case 0x8076454u: goto L_8076454;
    case 0x8076456u: goto L_8076456;
    case 0x8076458u: goto L_8076458;
    case 0x807645Au: goto L_807645A;
    case 0x807645Cu: goto L_807645C;
    case 0x807645Eu: goto L_807645E;
    default: goto bad;
    }
L_80763F8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80763FA: cyc -= 2; w8(r5 + 30, r0);
L_80763FC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80763FE: cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
L_8076400: cyc -= 2; r0 = rd8(r5 + 10);
L_8076402: cyc -= 2; r0 &= ~r1; NZ(r0);
L_8076404: cyc -= 2; w8(r5 + 10, r0);
L_8076406: cyc -= 2; r0 = rd8(r4 + 4);
L_8076408: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807640A: cyc -= 2; w8(r4 + 4, r0);
L_807640C: cyc -= 2; r14 = 0x8079410u;
L_807640E: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x8076411u; pc = t & ~1u; goto out; }
L_8076410: cyc -= 2; CMP(r0, 0x0u);
L_8076412: cyc -= 2; if (fz) { pc = 0x8076472u; goto out; }
L_8076414: cyc -= 2; r0 = ldr32(r5 + 48);
L_8076416: cyc -= 2; r1 = r8_;
L_8076418: cyc -= 2; r0 &= r1; NZ(r0);
L_807641A: cyc -= 2; CMP(r0, 0x0u);
L_807641C: cyc -= 2; if (!fz) { pc = 0x807648Cu; goto out; }
L_807641E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076420: cyc -= 2; ADDS(r0, r0, 0xACu);
L_8076422: cyc -= 2; r1 = ldr16(r0 + 0);
L_8076424: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8076426: cyc -= 2; r0 &= r1; NZ(r0);
L_8076428: cyc -= 2; CMP(r0, 0x0u);
L_807642A: cyc -= 2; if (fz) { pc = 0x8076472u; goto out; }
L_807642C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807642E: cyc -= 2; ADDS(r0, r0, 0xABu);
L_8076430: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8076432: cyc -= 2; w8(r0 + 0, r1);
L_8076434: cyc -= 2; r1 = 0xA6u; NZ(r1);
L_8076436: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8076438: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807643A: cyc -= 2; r14 = 0x807743Eu;
L_807643C: cyc -= 2; { u32 t = r14 + 994; r14 = 0x807643Fu; pc = t & ~1u; goto out; }
L_807643E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076440: cyc -= 2; r1 = 0xCu; NZ(r1);
L_8076442: cyc -= 2; r14 = 0x8077446u;
L_8076444: cyc -= 2; { u32 t = r14 + 546; r14 = 0x8076447u; pc = t & ~1u; goto out; }
L_8076446: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8076448: cyc -= 2; CMP(r5, 0x0u);
L_807644A: cyc -= 2; if (fz) { pc = 0x807649Cu; goto out; }
L_807644C: cyc -= 2; r6 = 0x2002A40u;
L_807644E: cyc -= 2; ADDS(r4, r6, 0x0u);
L_8076450: cyc -= 2; ADDS(r4, r4, 0xB4u);
L_8076452: cyc -= 2; r0 = rd8(r4 + 0);
L_8076454: cyc -= 2; r14 = 0x8053458u;
L_8076456: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x8076459u; pc = t & ~1u; goto out; }
L_8076458: cyc -= 2; CMP(r0, 0x0u);
L_807645A: cyc -= 2; if (fz) { pc = 0x8076464u; goto out; }
L_807645C: cyc -= 2; r1 = rd8(r4 + 0);
L_807645E: cyc -= 2; { pc = 0x807646Au; goto out; }
    pc = 0x8076460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6131(void)
{
    REGS();
    switch (pc) {
    case 0x8076464u: goto L_8076464;
    case 0x8076466u: goto L_8076466;
    case 0x8076468u: goto L_8076468;
    case 0x807646Au: goto L_807646A;
    case 0x807646Cu: goto L_807646C;
    case 0x807646Eu: goto L_807646E;
    case 0x8076470u: goto L_8076470;
    case 0x8076472u: goto L_8076472;
    case 0x8076474u: goto L_8076474;
    case 0x8076476u: goto L_8076476;
    case 0x8076478u: goto L_8076478;
    case 0x807647Au: goto L_807647A;
    case 0x807647Cu: goto L_807647C;
    case 0x807647Eu: goto L_807647E;
    case 0x8076480u: goto L_8076480;
    case 0x8076482u: goto L_8076482;
    case 0x8076484u: goto L_8076484;
    case 0x8076486u: goto L_8076486;
    default: goto bad;
    }
L_8076464: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8076466: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_8076468: cyc -= 2; r1 = rd8(r0 + 0);
L_807646A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_807646C: cyc -= 2; ADDS(r0, r0, 0x68u);
L_807646E: cyc -= 2; w8(r0 + 0, r1);
L_8076470: cyc -= 2; { pc = 0x80764AAu; goto out; }
L_8076472: cyc -= 2; r0 = 0x3003F80u;
L_8076474: cyc -= 2; r0 = ldr32(r0 + 48);
L_8076476: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8076478: cyc -= 2; r0 &= r1; NZ(r0);
L_807647A: cyc -= 2; CMP(r0, 0x0u);
L_807647C: cyc -= 2; if (!fz) { pc = 0x807648Cu; goto out; }
L_807647E: cyc -= 2; ADDS(r1, r1, 0x84u);
L_8076480: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076482: cyc -= 2; r14 = 0x8077486u;
L_8076484: cyc -= 2; { u32 t = r14 + 922; r14 = 0x8076487u; pc = t & ~1u; goto out; }
L_8076486: cyc -= 2; { pc = 0x80764AAu; goto out; }
    pc = 0x8076488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6132(void)
{
    REGS();
    switch (pc) {
    case 0x807648Cu: goto L_807648C;
    case 0x807648Eu: goto L_807648E;
    case 0x8076490u: goto L_8076490;
    case 0x8076492u: goto L_8076492;
    case 0x8076494u: goto L_8076494;
    default: goto bad;
    }
L_807648C: cyc -= 2; r1 = 0x3003F80u;
L_807648E: cyc -= 2; r0 = 0xC1u; NZ(r0);
L_8076490: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8076492: cyc -= 2; w16(r1 + 8, r0);
L_8076494: cyc -= 2; { pc = 0x80764AAu; goto out; }
    pc = 0x8076496u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6133(void)
{
    REGS();
    switch (pc) {
    case 0x807649Cu: goto L_807649C;
    case 0x807649Eu: goto L_807649E;
    case 0x80764A0u: goto L_80764A0;
    case 0x80764A2u: goto L_80764A2;
    case 0x80764A4u: goto L_80764A4;
    case 0x80764A6u: goto L_80764A6;
    case 0x80764A8u: goto L_80764A8;
    case 0x80764AAu: goto L_80764AA;
    case 0x80764ACu: goto L_80764AC;
    case 0x80764AEu: goto L_80764AE;
    default: goto bad;
    }
L_807649C: cyc -= 2; r1 = 0x3003F80u;
L_807649E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80764A0: cyc -= 2; w8(r1 + 30, r0);
L_80764A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80764A4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80764A6: cyc -= 2; r14 = 0x80774AAu;
L_80764A8: cyc -= 2; { u32 t = r14 + 1018; r14 = 0x80764ABu; pc = t & ~1u; goto out; }
L_80764AA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80764AC: cyc -= 2; r8_ = r3;
L_80764AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80764B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6134(void)
{
    REGS();
    switch (pc) {
    case 0x80764B4u: goto L_80764B4;
    case 0x80764B6u: goto L_80764B6;
    case 0x80764B8u: goto L_80764B8;
    case 0x80764BAu: goto L_80764BA;
    case 0x80764BCu: goto L_80764BC;
    case 0x80764BEu: goto L_80764BE;
    case 0x80764C0u: goto L_80764C0;
    case 0x80764C2u: goto L_80764C2;
    case 0x80764C4u: goto L_80764C4;
    case 0x80764C6u: goto L_80764C6;
    case 0x80764C8u: goto L_80764C8;
    case 0x80764CAu: goto L_80764CA;
    case 0x80764CCu: goto L_80764CC;
    case 0x80764CEu: goto L_80764CE;
    case 0x80764D0u: goto L_80764D0;
    case 0x80764D2u: goto L_80764D2;
    case 0x80764D4u: goto L_80764D4;
    case 0x80764D6u: goto L_80764D6;
    case 0x80764D8u: goto L_80764D8;
    case 0x80764DAu: goto L_80764DA;
    case 0x80764DCu: goto L_80764DC;
    default: goto bad;
    }
L_80764B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80764B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80764B8: cyc -= 2; ADDS(r7, r1, 0x0u);
L_80764BA: cyc -= 2; r14 = 0x80774BEu;
L_80764BC: cyc -= 2; { u32 t = r14 + 1130; r14 = 0x80764BFu; pc = t & ~1u; goto out; }
L_80764BE: cyc -= 2; CMP(r0, 0x0u);
L_80764C0: cyc -= 2; if (fz) { pc = 0x8076590u; goto out; }
L_80764C2: cyc -= 2; r1 = 0x3003F80u;
L_80764C4: cyc -= 2; r0 = rd8(r1 + 30);
L_80764C6: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80764C8: cyc -= 2; CMP(r0, 0x0u);
L_80764CA: cyc -= 2; if (fz) { pc = 0x8076590u; goto out; }
L_80764CC: cyc -= 2; r0 = ldr32(r3 + 48);
L_80764CE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80764D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80764D2: cyc -= 2; CMP(r0, 0x0u);
L_80764D4: cyc -= 2; if (!fz) { pc = 0x80764E8u; goto out; }
L_80764D6: cyc -= 2; r1 = 0x3001160u;
L_80764D8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80764DA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80764DC: cyc -= 2; { pc = 0x80764EEu; goto out; }
    pc = 0x80764DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6135(void)
{
    REGS();
    switch (pc) {
    case 0x80764E8u: goto L_80764E8;
    case 0x80764EAu: goto L_80764EA;
    case 0x80764ECu: goto L_80764EC;
    case 0x80764EEu: goto L_80764EE;
    case 0x80764F0u: goto L_80764F0;
    case 0x80764F2u: goto L_80764F2;
    case 0x80764F4u: goto L_80764F4;
    case 0x80764F6u: goto L_80764F6;
    case 0x80764F8u: goto L_80764F8;
    case 0x80764FAu: goto L_80764FA;
    case 0x80764FCu: goto L_80764FC;
    case 0x80764FEu: goto L_80764FE;
    case 0x8076500u: goto L_8076500;
    case 0x8076502u: goto L_8076502;
    case 0x8076504u: goto L_8076504;
    case 0x8076506u: goto L_8076506;
    case 0x8076508u: goto L_8076508;
    case 0x807650Au: goto L_807650A;
    case 0x807650Cu: goto L_807650C;
    case 0x807650Eu: goto L_807650E;
    case 0x8076510u: goto L_8076510;
    case 0x8076512u: goto L_8076512;
    case 0x8076514u: goto L_8076514;
    case 0x8076516u: goto L_8076516;
    case 0x8076518u: goto L_8076518;
    case 0x807651Au: goto L_807651A;
    case 0x807651Cu: goto L_807651C;
    case 0x807651Eu: goto L_807651E;
    case 0x8076520u: goto L_8076520;
    case 0x8076522u: goto L_8076522;
    case 0x8076524u: goto L_8076524;
    case 0x8076526u: goto L_8076526;
    case 0x8076528u: goto L_8076528;
    case 0x807652Au: goto L_807652A;
    default: goto bad;
    }
L_80764E8: cyc -= 2; r1 = 0x3001160u;
L_80764EA: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80764EC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80764EE: cyc -= 2; w16(r1 + 36, r0);
L_80764F0: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80764F2: cyc -= 2; r1 = 0x8002804u;
L_80764F4: cyc -= 2; r2 = rd8(r5 + 20);
L_80764F6: cyc -= 2; r6 = 0xEu; NZ(r6);
L_80764F8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80764FA: cyc -= 2; r0 &= r2; NZ(r0);
L_80764FC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80764FE: cyc -= 2; ADDS(r0, r0, r1);
L_8076500: cyc -= 2; r1 = ldr16(r0 + 0);
L_8076502: cyc -= 2; r0 = ldr16(r5 + 42);
L_8076504: cyc -= 2; r0 &= r1; NZ(r0);
L_8076506: cyc -= 2; CMP(r1, r0);
L_8076508: cyc -= 2; if (!fz) { pc = 0x807653Au; goto out; }
L_807650A: cyc -= 2; r0 = rd8(r4 + 8);
L_807650C: cyc -= 2; CMP(r0, 0x0u);
L_807650E: cyc -= 2; if (fz) { pc = 0x8076534u; goto out; }
L_8076510: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8076512: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8076514: cyc -= 2; w8(r5 + 12, r0);
L_8076516: cyc -= 2; w8(r5 + 13, r2);
L_8076518: cyc -= 2; r1 = rd8(r5 + 16);
L_807651A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_807651C: cyc -= 2; r0 &= r1; NZ(r0);
L_807651E: cyc -= 2; w8(r5 + 16, r0);
L_8076520: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8076522: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8076524: cyc -= 2; w8(r0 + 0, r2);
L_8076526: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8076528: cyc -= 2; w8(r3 + 13, r0);
L_807652A: cyc -= 2; { pc = 0x807659Eu; goto out; }
    pc = 0x807652Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6136(void)
{
    REGS();
    switch (pc) {
    case 0x8076534u: goto L_8076534;
    case 0x8076536u: goto L_8076536;
    case 0x8076538u: goto L_8076538;
    case 0x807653Au: goto L_807653A;
    case 0x807653Cu: goto L_807653C;
    case 0x807653Eu: goto L_807653E;
    case 0x8076540u: goto L_8076540;
    case 0x8076542u: goto L_8076542;
    case 0x8076544u: goto L_8076544;
    case 0x8076546u: goto L_8076546;
    case 0x8076548u: goto L_8076548;
    case 0x807654Au: goto L_807654A;
    case 0x807654Cu: goto L_807654C;
    case 0x807654Eu: goto L_807654E;
    case 0x8076550u: goto L_8076550;
    case 0x8076552u: goto L_8076552;
    case 0x8076554u: goto L_8076554;
    case 0x8076556u: goto L_8076556;
    case 0x8076558u: goto L_8076558;
    case 0x807655Au: goto L_807655A;
    case 0x807655Cu: goto L_807655C;
    case 0x807655Eu: goto L_807655E;
    case 0x8076560u: goto L_8076560;
    case 0x8076562u: goto L_8076562;
    case 0x8076564u: goto L_8076564;
    case 0x8076566u: goto L_8076566;
    case 0x8076568u: goto L_8076568;
    case 0x807656Au: goto L_807656A;
    case 0x807656Cu: goto L_807656C;
    case 0x807656Eu: goto L_807656E;
    case 0x8076570u: goto L_8076570;
    case 0x8076572u: goto L_8076572;
    case 0x8076574u: goto L_8076574;
    case 0x8076576u: goto L_8076576;
    case 0x8076578u: goto L_8076578;
    case 0x807657Au: goto L_807657A;
    case 0x807657Cu: goto L_807657C;
    case 0x807657Eu: goto L_807657E;
    case 0x8076580u: goto L_8076580;
    case 0x8076582u: goto L_8076582;
    case 0x8076584u: goto L_8076584;
    case 0x8076586u: goto L_8076586;
    case 0x8076588u: goto L_8076588;
    default: goto bad;
    }
L_8076534: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076536: cyc -= 2; w8(r4 + 8, r0);
L_8076538: cyc -= 2; { pc = 0x807659Eu; goto out; }
L_807653A: cyc -= 2; r1 = 0x811B580u;
L_807653C: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_807653E: cyc -= 2; r0 &= r2; NZ(r0);
L_8076540: cyc -= 2; ADDS(r0, r0, r1);
L_8076542: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8076544: cyc -= 2; ADDS(r1, r1, 0x90u);
L_8076546: cyc -= 2; r2 = ldr16(r0 + 0);
L_8076548: cyc -= 2; r0 = ldr16(r1 + 0);
L_807654A: cyc -= 2; r0 &= r2; NZ(r0);
L_807654C: cyc -= 2; CMP(r0, 0x0u);
L_807654E: cyc -= 2; if (!fz) { pc = 0x8076590u; goto out; }
L_8076550: cyc -= 2; r0 = rd8(r4 + 10);
L_8076552: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8076554: cyc -= 2; r1 &= r0; NZ(r1);
L_8076556: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8076558: cyc -= 2; w8(r4 + 11, r0);
L_807655A: cyc -= 2; r2 = rd8(r3 + 13);
L_807655C: cyc -= 2; CMP(r2, 0xFFu);
L_807655E: cyc -= 2; if (fz) goto L_807657E;
L_8076560: cyc -= 2; CMP(r2, r0);
L_8076562: cyc -= 2; if (fz) goto L_807657E;
L_8076564: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8076566: cyc -= 2; r1 = rd8(r4 + 11);
L_8076568: cyc -= 2; SUBS(r0, r0, r1);
L_807656A: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_807656C: cyc -= 2; r0 &= r2; NZ(r0);
L_807656E: cyc -= 2; CMP(r0, 0xFu);
L_8076570: cyc -= 2; if (!fz && fn == fv) goto L_8076576;
L_8076572: cyc -= 2; ADDS(r0, r1, 0x2u);
L_8076574: cyc -= 2; w8(r4 + 11, r0);
L_8076576: cyc -= 2; r0 = rd8(r4 + 11);
L_8076578: cyc -= 2; SUBS(r0, r0, 0x1u);
L_807657A: cyc -= 2; r0 &= r2; NZ(r0);
L_807657C: cyc -= 2; w8(r4 + 11, r0);
L_807657E: cyc -= 2; r0 = rd8(r4 + 11);
L_8076580: cyc -= 2; w8(r3 + 13, r0);
L_8076582: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076584: cyc -= 2; r14 = 0x8077588u;
L_8076586: cyc -= 2; { u32 t = r14 + 712; r14 = 0x8076589u; pc = t & ~1u; goto out; }
L_8076588: cyc -= 2; { pc = 0x807659Eu; goto out; }
    pc = 0x807658Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6137(void)
{
    REGS();
    switch (pc) {
    case 0x8076590u: goto L_8076590;
    case 0x8076592u: goto L_8076592;
    case 0x8076594u: goto L_8076594;
    case 0x8076596u: goto L_8076596;
    case 0x8076598u: goto L_8076598;
    case 0x807659Au: goto L_807659A;
    case 0x807659Cu: goto L_807659C;
    case 0x807659Eu: goto L_807659E;
    default: goto bad;
    }
L_8076590: cyc -= 2; r1 = 0x3003F80u;
L_8076592: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8076594: cyc -= 2; w8(r1 + 30, r0);
L_8076596: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076598: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807659A: cyc -= 2; r14 = 0x807759Eu;
L_807659C: cyc -= 2; { u32 t = r14 + 774; r14 = 0x807659Fu; pc = t & ~1u; goto out; }
L_807659E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80765A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6138(void)
{
    REGS();
    switch (pc) {
    case 0x80765A4u: goto L_80765A4;
    case 0x80765A6u: goto L_80765A6;
    case 0x80765A8u: goto L_80765A8;
    case 0x80765AAu: goto L_80765AA;
    case 0x80765ACu: goto L_80765AC;
    case 0x80765AEu: goto L_80765AE;
    case 0x80765B0u: goto L_80765B0;
    case 0x80765B2u: goto L_80765B2;
    case 0x80765B4u: goto L_80765B4;
    case 0x80765B6u: goto L_80765B6;
    case 0x80765B8u: goto L_80765B8;
    case 0x80765BAu: goto L_80765BA;
    case 0x80765BCu: goto L_80765BC;
    case 0x80765BEu: goto L_80765BE;
    default: goto bad;
    }
L_80765A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80765A6: cyc -= 2; r3 = 0x811B520u;
L_80765A8: cyc -= 2; r2 = rd8(r0 + 4);
L_80765AA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80765AC: cyc -= 2; ADDS(r2, r2, r3);
L_80765AE: cyc -= 2; r2 = ldr32(r2 + 0);
L_80765B0: cyc -= 2; r14 = 0x80005B4u;
L_80765B2: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80765B5u; pc = t & ~1u; goto out; }
L_80765B4: cyc -= 2; r1 = 0x3001160u;
L_80765B6: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80765B8: cyc -= 2; r0 = ldr16(r1 + 0);
L_80765BA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80765BC: cyc -= 2; w16(r1 + 0, r0);
L_80765BE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80765C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6139(void)
{
    REGS();
    switch (pc) {
    case 0x80765C8u: goto L_80765C8;
    case 0x80765CAu: goto L_80765CA;
    case 0x80765CCu: goto L_80765CC;
    case 0x80765CEu: goto L_80765CE;
    case 0x80765D0u: goto L_80765D0;
    case 0x80765D2u: goto L_80765D2;
    case 0x80765D4u: goto L_80765D4;
    case 0x80765D6u: goto L_80765D6;
    case 0x80765D8u: goto L_80765D8;
    case 0x80765DAu: goto L_80765DA;
    case 0x80765DCu: goto L_80765DC;
    default: goto bad;
    }
L_80765C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80765CA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80765CC: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80765CE: cyc -= 2; r3 = 0x3003F80u;
L_80765D0: cyc -= 2; r0 = rd8(r3 + 12);
L_80765D2: cyc -= 2; CMP(r0, 0x18u);
L_80765D4: cyc -= 2; if (!fz) { pc = 0x80765E4u; goto out; }
L_80765D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80765D8: cyc -= 2; r14 = 0x80775DCu;
L_80765DA: cyc -= 2; { u32 t = r14 + 712; r14 = 0x80765DDu; pc = t & ~1u; goto out; }
L_80765DC: cyc -= 2; { pc = 0x8076648u; goto out; }
    pc = 0x80765DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6140(void)
{
    REGS();
    switch (pc) {
    case 0x80765E4u: goto L_80765E4;
    case 0x80765E6u: goto L_80765E6;
    case 0x80765E8u: goto L_80765E8;
    case 0x80765EAu: goto L_80765EA;
    case 0x80765ECu: goto L_80765EC;
    case 0x80765EEu: goto L_80765EE;
    case 0x80765F0u: goto L_80765F0;
    case 0x80765F2u: goto L_80765F2;
    case 0x80765F4u: goto L_80765F4;
    case 0x80765F6u: goto L_80765F6;
    case 0x80765F8u: goto L_80765F8;
    case 0x80765FAu: goto L_80765FA;
    case 0x80765FCu: goto L_80765FC;
    case 0x80765FEu: goto L_80765FE;
    case 0x8076600u: goto L_8076600;
    case 0x8076602u: goto L_8076602;
    case 0x8076604u: goto L_8076604;
    case 0x8076606u: goto L_8076606;
    case 0x8076608u: goto L_8076608;
    case 0x807660Au: goto L_807660A;
    case 0x807660Cu: goto L_807660C;
    case 0x807660Eu: goto L_807660E;
    case 0x8076610u: goto L_8076610;
    case 0x8076612u: goto L_8076612;
    case 0x8076614u: goto L_8076614;
    case 0x8076616u: goto L_8076616;
    case 0x8076618u: goto L_8076618;
    case 0x807661Au: goto L_807661A;
    case 0x807661Cu: goto L_807661C;
    case 0x807661Eu: goto L_807661E;
    case 0x8076620u: goto L_8076620;
    case 0x8076622u: goto L_8076622;
    case 0x8076624u: goto L_8076624;
    case 0x8076626u: goto L_8076626;
    case 0x8076628u: goto L_8076628;
    case 0x807662Au: goto L_807662A;
    case 0x807662Cu: goto L_807662C;
    case 0x807662Eu: goto L_807662E;
    case 0x8076630u: goto L_8076630;
    case 0x8076632u: goto L_8076632;
    case 0x8076634u: goto L_8076634;
    case 0x8076636u: goto L_8076636;
    case 0x8076638u: goto L_8076638;
    case 0x807663Au: goto L_807663A;
    case 0x807663Cu: goto L_807663C;
    case 0x807663Eu: goto L_807663E;
    case 0x8076640u: goto L_8076640;
    case 0x8076642u: goto L_8076642;
    case 0x8076644u: goto L_8076644;
    case 0x8076646u: goto L_8076646;
    case 0x8076648u: goto L_8076648;
    default: goto bad;
    }
L_80765E4: cyc -= 2; r1 = rd8(r4 + 9);
L_80765E6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80765E8: cyc -= 2; r0 |= r1; NZ(r0);
L_80765EA: cyc -= 2; w8(r4 + 9, r0);
L_80765EC: cyc -= 2; r1 = 0x3001160u;
L_80765EE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80765F0: cyc -= 2; w8(r1 + 20, r0);
L_80765F2: cyc -= 2; r2 = rd8(r1 + 24);
L_80765F4: cyc -= 2; SUBS(r0, r0, 0x45u);
L_80765F6: cyc -= 2; r0 &= r2; NZ(r0);
L_80765F8: cyc -= 2; w8(r1 + 24, r0);
L_80765FA: cyc -= 2; r2 = rd8(r1 + 16);
L_80765FC: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80765FE: cyc -= 2; r0 &= r2; NZ(r0);
L_8076600: cyc -= 2; w8(r1 + 16, r0);
L_8076602: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8076604: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8076606: cyc -= 2; w16(r1 + 0, r0);
L_8076608: cyc -= 2; r0 = ldr32(r3 + 48);
L_807660A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_807660C: cyc -= 2; { u32 v = r1; fc = (v >> 11) & 1; r1 = v << 21; NZ(r1); }
L_807660E: cyc -= 2; r0 |= r1; NZ(r0);
L_8076610: cyc -= 2; w32(r3 + 48, r0);
L_8076612: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8076614: cyc -= 2; ADDS(r1, r1, 0x27u);
L_8076616: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8076618: cyc -= 2; w8(r1 + 0, r0);
L_807661A: cyc -= 2; r1 = 0x2034490u;
L_807661C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807661E: cyc -= 2; w8(r1 + 0, r0);
L_8076620: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8076622: cyc -= 2; r1 = asr_r(r1, r5 & 255, &fc); NZ(r1);
L_8076624: cyc -= 2; r2 = rd8(r3 + 10);
L_8076626: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8076628: cyc -= 2; r0 |= r2; NZ(r0);
L_807662A: cyc -= 2; w8(r3 + 10, r0);
L_807662C: cyc -= 2; r0 = rd8(r3 + 11);
L_807662E: cyc -= 2; r1 |= r0; NZ(r1);
L_8076630: cyc -= 2; w8(r3 + 11, r1);
L_8076632: cyc -= 2; r14 = 0x8078636u;
L_8076634: cyc -= 2; { u32 t = r14 + 854; r14 = 0x8076637u; pc = t & ~1u; goto out; }
L_8076636: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076638: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807663A: cyc -= 2; r14 = 0x807763Eu;
L_807663C: cyc -= 2; { u32 t = r14 + 294; r14 = 0x807663Fu; pc = t & ~1u; goto out; }
L_807663E: cyc -= 2; r0 = 0x216u;
L_8076640: cyc -= 2; r14 = 0x80A2644u;
L_8076642: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x8076645u; pc = t & ~1u; goto out; }
L_8076644: cyc -= 2; r14 = 0x805D648u;
L_8076646: cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8076649u; pc = t & ~1u; goto out; }
L_8076648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807664Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6141(void)
{
    REGS();
    switch (pc) {
    case 0x8076658u: goto L_8076658;
    case 0x807665Au: goto L_807665A;
    case 0x807665Cu: goto L_807665C;
    case 0x807665Eu: goto L_807665E;
    case 0x8076660u: goto L_8076660;
    case 0x8076662u: goto L_8076662;
    case 0x8076664u: goto L_8076664;
    case 0x8076666u: goto L_8076666;
    case 0x8076668u: goto L_8076668;
    case 0x807666Au: goto L_807666A;
    case 0x807666Cu: goto L_807666C;
    case 0x807666Eu: goto L_807666E;
    case 0x8076670u: goto L_8076670;
    case 0x8076672u: goto L_8076672;
    case 0x8076674u: goto L_8076674;
    case 0x8076676u: goto L_8076676;
    case 0x8076678u: goto L_8076678;
    case 0x807667Au: goto L_807667A;
    case 0x807667Cu: goto L_807667C;
    case 0x807667Eu: goto L_807667E;
    case 0x8076680u: goto L_8076680;
    case 0x8076682u: goto L_8076682;
    case 0x8076684u: goto L_8076684;
    case 0x8076686u: goto L_8076686;
    case 0x8076688u: goto L_8076688;
    case 0x807668Au: goto L_807668A;
    case 0x807668Cu: goto L_807668C;
    case 0x807668Eu: goto L_807668E;
    case 0x8076690u: goto L_8076690;
    case 0x8076692u: goto L_8076692;
    case 0x8076694u: goto L_8076694;
    case 0x8076696u: goto L_8076696;
    case 0x8076698u: goto L_8076698;
    case 0x807669Au: goto L_807669A;
    default: goto bad;
    }
L_8076658: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807665A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_807665C: cyc -= 2; ADDS(r6, r1, 0x0u);
L_807665E: cyc -= 2; r14 = 0x8077662u;
L_8076660: cyc -= 2; { u32 t = r14 + 494; r14 = 0x8076663u; pc = t & ~1u; goto out; }
L_8076662: cyc -= 2; r1 = rd8(r5 + 14);
L_8076664: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076666: cyc -= 2; r0 &= r1; NZ(r0);
L_8076668: cyc -= 2; CMP(r0, 0x0u);
L_807666A: cyc -= 2; if (fz) goto L_807669A;
L_807666C: cyc -= 2; r0 = 0x3001160u;
L_807666E: cyc -= 2; r2 = rd8(r0 + 16);
L_8076670: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8076672: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8076674: cyc -= 2; r1 |= r2; NZ(r1);
L_8076676: cyc -= 2; w8(r0 + 16, r1);
L_8076678: cyc -= 2; r2 = 0x3003F80u;
L_807667A: cyc -= 2; r1 = ldr32(r2 + 48);
L_807667C: cyc -= 2; r3 = 0xEFFFFFFFu;
L_807667E: cyc -= 2; r1 &= r3; NZ(r1);
L_8076680: cyc -= 2; w32(r2 + 48, r1);
L_8076682: cyc -= 2; ADDS(r2, r2, 0x27u);
L_8076684: cyc -= 2; w8(r2 + 0, r4);
L_8076686: cyc -= 2; r1 = 0x2034490u;
L_8076688: cyc -= 2; w8(r1 + 0, r4);
L_807668A: cyc -= 2; r14 = 0x809C68Eu;
L_807668C: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x807668Fu; pc = t & ~1u; goto out; }
L_807668E: cyc -= 2; r14 = 0x805D692u;
L_8076690: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x8076693u; pc = t & ~1u; goto out; }
L_8076692: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076694: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8076696: cyc -= 2; r14 = 0x807769Au;
L_8076698: cyc -= 2; { u32 t = r14 + 522; r14 = 0x807669Bu; pc = t & ~1u; goto out; }
L_807669A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807669Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6142(void)
{
    REGS();
    switch (pc) {
    case 0x80766ACu: goto L_80766AC;
    case 0x80766AEu: goto L_80766AE;
    case 0x80766B0u: goto L_80766B0;
    case 0x80766B2u: goto L_80766B2;
    case 0x80766B4u: goto L_80766B4;
    case 0x80766B6u: goto L_80766B6;
    case 0x80766B8u: goto L_80766B8;
    case 0x80766BAu: goto L_80766BA;
    case 0x80766BCu: goto L_80766BC;
    default: goto bad;
    }
L_80766AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80766AE: cyc -= 2; r3 = 0x811B528u;
L_80766B0: cyc -= 2; r2 = rd8(r0 + 4);
L_80766B2: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80766B4: cyc -= 2; ADDS(r2, r2, r3);
L_80766B6: cyc -= 2; r2 = ldr32(r2 + 0);
L_80766B8: cyc -= 2; r14 = 0x80006BCu;
L_80766BA: cyc -= 2; { u32 t = r14 + 2178; r14 = 0x80766BDu; pc = t & ~1u; goto out; }
L_80766BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80766BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6143(void)
{
    REGS();
    switch (pc) {
    case 0x80766C4u: goto L_80766C4;
    case 0x80766C6u: goto L_80766C6;
    case 0x80766C8u: goto L_80766C8;
    case 0x80766CAu: goto L_80766CA;
    case 0x80766CCu: goto L_80766CC;
    case 0x80766CEu: goto L_80766CE;
    case 0x80766D0u: goto L_80766D0;
    case 0x80766D2u: goto L_80766D2;
    case 0x80766D4u: goto L_80766D4;
    case 0x80766D6u: goto L_80766D6;
    case 0x80766D8u: goto L_80766D8;
    case 0x80766DAu: goto L_80766DA;
    case 0x80766DCu: goto L_80766DC;
    case 0x80766DEu: goto L_80766DE;
    case 0x80766E0u: goto L_80766E0;
    case 0x80766E2u: goto L_80766E2;
    default: goto bad;
    }
L_80766C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80766C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80766C8: cyc -= 2; r2 = rd8(r4 + 9);
L_80766CA: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80766CC: cyc -= 2; r0 |= r2; NZ(r0);
L_80766CE: cyc -= 2; w8(r4 + 9, r0);
L_80766D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80766D2: cyc -= 2; r14 = 0x80776D6u;
L_80766D4: cyc -= 2; { u32 t = r14 + 142; r14 = 0x80766D7u; pc = t & ~1u; goto out; }
L_80766D6: cyc -= 2; r0 = 0x3001160u;
L_80766D8: cyc -= 2; r14 = 0x806E6DCu;
L_80766DA: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80766DDu; pc = t & ~1u; goto out; }
L_80766DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80766DE: cyc -= 2; r14 = 0x80766E2u;
L_80766E0: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x80766E3u; pc = t & ~1u; goto out; }
L_80766E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80766E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6144(void)
{
    REGS();
    switch (pc) {
    case 0x80766E8u: goto L_80766E8;
    case 0x80766EAu: goto L_80766EA;
    case 0x80766ECu: goto L_80766EC;
    case 0x80766EEu: goto L_80766EE;
    case 0x80766F0u: goto L_80766F0;
    case 0x80766F2u: goto L_80766F2;
    case 0x80766F4u: goto L_80766F4;
    case 0x80766F6u: goto L_80766F6;
    case 0x80766F8u: goto L_80766F8;
    case 0x80766FAu: goto L_80766FA;
    case 0x80766FCu: goto L_80766FC;
    case 0x80766FEu: goto L_80766FE;
    case 0x8076700u: goto L_8076700;
    case 0x8076702u: goto L_8076702;
    case 0x8076704u: goto L_8076704;
    case 0x8076706u: goto L_8076706;
    case 0x8076708u: goto L_8076708;
    case 0x807670Au: goto L_807670A;
    case 0x807670Cu: goto L_807670C;
    case 0x807670Eu: goto L_807670E;
    case 0x8076710u: goto L_8076710;
    case 0x8076712u: goto L_8076712;
    case 0x8076714u: goto L_8076714;
    default: goto bad;
    }
L_80766E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80766EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80766EC: cyc -= 2; r2 = rd8(r4 + 14);
L_80766EE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80766F0: cyc -= 2; r0 &= r2; NZ(r0);
L_80766F2: cyc -= 2; CMP(r0, 0x0u);
L_80766F4: cyc -= 2; if (fz) goto L_80766FE;
L_80766F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80766F8: cyc -= 2; r14 = 0x80776FCu;
L_80766FA: cyc -= 2; { u32 t = r14 + 424; r14 = 0x80766FDu; pc = t & ~1u; goto out; }
L_80766FC: cyc -= 2; goto L_8076714;
L_80766FE: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8076700: cyc -= 2; r0 &= r2; NZ(r0);
L_8076702: cyc -= 2; CMP(r0, 0x0u);
L_8076704: cyc -= 2; if (fz) goto L_807670E;
L_8076706: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076708: cyc -= 2; r1 = 0x12u; NZ(r1);
L_807670A: cyc -= 2; r14 = 0x807670Eu;
L_807670C: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x807670Fu; pc = t & ~1u; goto out; }
L_807670E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076710: cyc -= 2; r14 = 0x8077714u;
L_8076712: cyc -= 2; { u32 t = r14 + 316; r14 = 0x8076715u; pc = t & ~1u; goto out; }
L_8076714: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076716u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6145(void)
{
    REGS();
    switch (pc) {
    case 0x8076718u: goto L_8076718;
    case 0x807671Au: goto L_807671A;
    case 0x807671Cu: goto L_807671C;
    case 0x807671Eu: goto L_807671E;
    case 0x8076720u: goto L_8076720;
    case 0x8076722u: goto L_8076722;
    case 0x8076724u: goto L_8076724;
    case 0x8076726u: goto L_8076726;
    case 0x8076728u: goto L_8076728;
    default: goto bad;
    }
L_8076718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807671A: cyc -= 2; r3 = 0x811B530u;
L_807671C: cyc -= 2; r2 = rd8(r0 + 4);
L_807671E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8076720: cyc -= 2; ADDS(r2, r2, r3);
L_8076722: cyc -= 2; r2 = ldr32(r2 + 0);
L_8076724: cyc -= 2; r14 = 0x8000728u;
L_8076726: cyc -= 2; { u32 t = r14 + 2070; r14 = 0x8076729u; pc = t & ~1u; goto out; }
L_8076728: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807672Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6146(void)
{
    REGS();
    switch (pc) {
    case 0x8076730u: goto L_8076730;
    case 0x8076732u: goto L_8076732;
    case 0x8076734u: goto L_8076734;
    case 0x8076736u: goto L_8076736;
    case 0x8076738u: goto L_8076738;
    case 0x807673Au: goto L_807673A;
    case 0x807673Cu: goto L_807673C;
    case 0x807673Eu: goto L_807673E;
    case 0x8076740u: goto L_8076740;
    case 0x8076742u: goto L_8076742;
    case 0x8076744u: goto L_8076744;
    case 0x8076746u: goto L_8076746;
    case 0x8076748u: goto L_8076748;
    case 0x807674Au: goto L_807674A;
    case 0x807674Cu: goto L_807674C;
    case 0x807674Eu: goto L_807674E;
    case 0x8076750u: goto L_8076750;
    case 0x8076752u: goto L_8076752;
    case 0x8076754u: goto L_8076754;
    default: goto bad;
    }
L_8076730: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8076732: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076734: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8076736: cyc -= 2; r1 = 0x3003F80u;
L_8076738: cyc -= 2; r0 = 0x81u; NZ(r0);
L_807673A: cyc -= 2; w8(r1 + 3, r0);
L_807673C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_807673E: cyc -= 2; w8(r4 + 9, r0);
L_8076740: cyc -= 2; r0 = 0x3001160u;
L_8076742: cyc -= 2; r14 = 0x806E746u;
L_8076744: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8076747u; pc = t & ~1u; goto out; }
L_8076746: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076748: cyc -= 2; ADDS(r1, r5, 0x0u);
L_807674A: cyc -= 2; r14 = 0x807774Eu;
L_807674C: cyc -= 2; { u32 t = r14 + 22; r14 = 0x807674Fu; pc = t & ~1u; goto out; }
L_807674E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076750: cyc -= 2; r14 = 0x8076754u;
L_8076752: cyc -= 2; { u32 t = r14 + 3728; r14 = 0x8076755u; pc = t & ~1u; goto out; }
L_8076754: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6147(void)
{
    REGS();
    switch (pc) {
    case 0x8076760u: goto L_8076760;
    case 0x8076762u: goto L_8076762;
    case 0x8076764u: goto L_8076764;
    case 0x8076766u: goto L_8076766;
    case 0x8076768u: goto L_8076768;
    case 0x807676Au: goto L_807676A;
    case 0x807676Cu: goto L_807676C;
    case 0x807676Eu: goto L_807676E;
    case 0x8076770u: goto L_8076770;
    case 0x8076772u: goto L_8076772;
    case 0x8076774u: goto L_8076774;
    case 0x8076776u: goto L_8076776;
    case 0x8076778u: goto L_8076778;
    case 0x807677Au: goto L_807677A;
    case 0x807677Cu: goto L_807677C;
    case 0x807677Eu: goto L_807677E;
    case 0x8076780u: goto L_8076780;
    case 0x8076782u: goto L_8076782;
    case 0x8076784u: goto L_8076784;
    case 0x8076786u: goto L_8076786;
    case 0x8076788u: goto L_8076788;
    case 0x807678Au: goto L_807678A;
    case 0x807678Cu: goto L_807678C;
    case 0x807678Eu: goto L_807678E;
    case 0x8076790u: goto L_8076790;
    case 0x8076792u: goto L_8076792;
    case 0x8076794u: goto L_8076794;
    case 0x8076796u: goto L_8076796;
    case 0x8076798u: goto L_8076798;
    case 0x807679Au: goto L_807679A;
    case 0x807679Cu: goto L_807679C;
    case 0x807679Eu: goto L_807679E;
    case 0x80767A0u: goto L_80767A0;
    default: goto bad;
    }
L_8076760: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8076762: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076764: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8076766: cyc -= 2; r14 = 0x807776Au;
L_8076768: cyc -= 2; { u32 t = r14 + 446; r14 = 0x807676Bu; pc = t & ~1u; goto out; }
L_807676A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807676C: cyc -= 2; CMP(r1, 0x0u);
L_807676E: cyc -= 2; if (fz) { pc = 0x80767ACu; goto out; }
L_8076770: cyc -= 2; r5 = 0x3003F80u;
L_8076772: cyc -= 2; r0 = rd8(r5 + 3);
L_8076774: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8076776: cyc -= 2; r1 |= r0; NZ(r1);
L_8076778: cyc -= 2; w8(r5 + 3, r1);
L_807677A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807677C: cyc -= 2; r14 = 0x8077780u;
L_807677E: cyc -= 2; { u32 t = r14 + 208; r14 = 0x8076781u; pc = t & ~1u; goto out; }
L_8076780: cyc -= 2; r0 = rd8(r4 + 14);
L_8076782: cyc -= 2; CMP(r0, 0x0u);
L_8076784: cyc -= 2; if (fz) { pc = 0x80767B8u; goto out; }
L_8076786: cyc -= 2; r0 = rd8(r4 + 4);
L_8076788: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807678A: cyc -= 2; w8(r4 + 4, r0);
L_807678C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807678E: cyc -= 2; w8(r4 + 15, r0);
L_8076790: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8076792: cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
L_8076794: cyc -= 2; r0 = rd8(r5 + 10);
L_8076796: cyc -= 2; r0 &= ~r1; NZ(r0);
L_8076798: cyc -= 2; w8(r5 + 10, r0);
L_807679A: cyc -= 2; r0 = 0x15Du;
L_807679C: cyc -= 2; r14 = 0x80A27A0u;
L_807679E: cyc -= 2; { u32 t = r14 + 736; r14 = 0x80767A1u; pc = t & ~1u; goto out; }
L_80767A0: cyc -= 2; { pc = 0x80767B8u; goto out; }
    pc = 0x80767A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6148(void)
{
    REGS();
    switch (pc) {
    case 0x80767ACu: goto L_80767AC;
    case 0x80767AEu: goto L_80767AE;
    case 0x80767B0u: goto L_80767B0;
    case 0x80767B2u: goto L_80767B2;
    case 0x80767B4u: goto L_80767B4;
    case 0x80767B6u: goto L_80767B6;
    case 0x80767B8u: goto L_80767B8;
    default: goto bad;
    }
L_80767AC: cyc -= 2; r0 = 0x3003F80u;
L_80767AE: cyc -= 2; w8(r0 + 3, r1);
L_80767B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80767B2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80767B4: cyc -= 2; r14 = 0x80777B8u;
L_80767B6: cyc -= 2; { u32 t = r14 + 236; r14 = 0x80767B9u; pc = t & ~1u; goto out; }
L_80767B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80767BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6149(void)
{
    REGS();
    switch (pc) {
    case 0x80767C0u: goto L_80767C0;
    case 0x80767C2u: goto L_80767C2;
    case 0x80767C4u: goto L_80767C4;
    case 0x80767C6u: goto L_80767C6;
    case 0x80767C8u: goto L_80767C8;
    case 0x80767CAu: goto L_80767CA;
    case 0x80767CCu: goto L_80767CC;
    case 0x80767CEu: goto L_80767CE;
    case 0x80767D0u: goto L_80767D0;
    case 0x80767D2u: goto L_80767D2;
    case 0x80767D4u: goto L_80767D4;
    case 0x80767D6u: goto L_80767D6;
    case 0x80767D8u: goto L_80767D8;
    case 0x80767DAu: goto L_80767DA;
    case 0x80767DCu: goto L_80767DC;
    case 0x80767DEu: goto L_80767DE;
    case 0x80767E0u: goto L_80767E0;
    default: goto bad;
    }
L_80767C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80767C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80767C4: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80767C6: cyc -= 2; r14 = 0x80777CAu;
L_80767C8: cyc -= 2; { u32 t = r14 + 350; r14 = 0x80767CBu; pc = t & ~1u; goto out; }
L_80767CA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80767CC: cyc -= 2; CMP(r1, 0x0u);
L_80767CE: cyc -= 2; if (fz) { pc = 0x80767E8u; goto out; }
L_80767D0: cyc -= 2; r2 = 0x3003F80u;
L_80767D2: cyc -= 2; r1 = rd8(r2 + 3);
L_80767D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80767D6: cyc -= 2; r0 |= r1; NZ(r0);
L_80767D8: cyc -= 2; w8(r2 + 3, r0);
L_80767DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80767DC: cyc -= 2; r14 = 0x80777E0u;
L_80767DE: cyc -= 2; { u32 t = r14 + 112; r14 = 0x80767E1u; pc = t & ~1u; goto out; }
L_80767E0: cyc -= 2; { pc = 0x80767F4u; goto out; }
    pc = 0x80767E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6150(void)
{
    REGS();
    switch (pc) {
    case 0x80767E8u: goto L_80767E8;
    case 0x80767EAu: goto L_80767EA;
    case 0x80767ECu: goto L_80767EC;
    case 0x80767EEu: goto L_80767EE;
    case 0x80767F0u: goto L_80767F0;
    case 0x80767F2u: goto L_80767F2;
    case 0x80767F4u: goto L_80767F4;
    default: goto bad;
    }
L_80767E8: cyc -= 2; r0 = 0x3003F80u;
L_80767EA: cyc -= 2; w8(r0 + 3, r1);
L_80767EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80767EE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80767F0: cyc -= 2; r14 = 0x80777F4u;
L_80767F2: cyc -= 2; { u32 t = r14 + 176; r14 = 0x80767F5u; pc = t & ~1u; goto out; }
L_80767F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80767F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6151(void)
{
    REGS();
    switch (pc) {
    case 0x80767FCu: goto L_80767FC;
    case 0x80767FEu: goto L_80767FE;
    case 0x8076800u: goto L_8076800;
    case 0x8076802u: goto L_8076802;
    case 0x8076804u: goto L_8076804;
    case 0x8076806u: goto L_8076806;
    case 0x8076808u: goto L_8076808;
    case 0x807680Au: goto L_807680A;
    case 0x807680Cu: goto L_807680C;
    case 0x807680Eu: goto L_807680E;
    case 0x8076810u: goto L_8076810;
    case 0x8076812u: goto L_8076812;
    case 0x8076814u: goto L_8076814;
    default: goto bad;
    }
L_80767FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80767FE: cyc -= 2; r2 = 0x3003F80u;
L_8076800: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_8076802: cyc -= 2; r3 = 0x3u; NZ(r3);
L_8076804: cyc -= 2; w8(r2 + 0, r3);
L_8076806: cyc -= 2; r3 = 0x811B53Cu;
L_8076808: cyc -= 2; r2 = rd8(r0 + 4);
L_807680A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_807680C: cyc -= 2; ADDS(r2, r2, r3);
L_807680E: cyc -= 2; r2 = ldr32(r2 + 0);
L_8076810: cyc -= 2; r14 = 0x8000814u;
L_8076812: cyc -= 2; { u32 t = r14 + 1834; r14 = 0x8076815u; pc = t & ~1u; goto out; }
L_8076814: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6152(void)
{
    REGS();
    switch (pc) {
    case 0x8076820u: goto L_8076820;
    case 0x8076822u: goto L_8076822;
    case 0x8076824u: goto L_8076824;
    case 0x8076826u: goto L_8076826;
    case 0x8076828u: goto L_8076828;
    case 0x807682Au: goto L_807682A;
    case 0x807682Cu: goto L_807682C;
    case 0x807682Eu: goto L_807682E;
    case 0x8076830u: goto L_8076830;
    case 0x8076832u: goto L_8076832;
    case 0x8076834u: goto L_8076834;
    case 0x8076836u: goto L_8076836;
    case 0x8076838u: goto L_8076838;
    case 0x807683Au: goto L_807683A;
    case 0x807683Cu: goto L_807683C;
    case 0x807683Eu: goto L_807683E;
    case 0x8076840u: goto L_8076840;
    case 0x8076842u: goto L_8076842;
    case 0x8076844u: goto L_8076844;
    case 0x8076846u: goto L_8076846;
    case 0x8076848u: goto L_8076848;
    case 0x807684Au: goto L_807684A;
    case 0x807684Cu: goto L_807684C;
    case 0x807684Eu: goto L_807684E;
    case 0x8076850u: goto L_8076850;
    case 0x8076852u: goto L_8076852;
    case 0x8076854u: goto L_8076854;
    case 0x8076856u: goto L_8076856;
    case 0x8076858u: goto L_8076858;
    case 0x807685Au: goto L_807685A;
    case 0x807685Cu: goto L_807685C;
    case 0x807685Eu: goto L_807685E;
    case 0x8076860u: goto L_8076860;
    case 0x8076862u: goto L_8076862;
    case 0x8076864u: goto L_8076864;
    case 0x8076866u: goto L_8076866;
    case 0x8076868u: goto L_8076868;
    case 0x807686Au: goto L_807686A;
    case 0x807686Cu: goto L_807686C;
    case 0x807686Eu: goto L_807686E;
    case 0x8076870u: goto L_8076870;
    case 0x8076872u: goto L_8076872;
    default: goto bad;
    }
L_8076820: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8076822: cyc -= 2; r7 = r8_;
L_8076824: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8076826: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076828: cyc -= 2; ADDS(r7, r1, 0x0u);
L_807682A: cyc -= 2; r0 = 0x3001160u;
L_807682C: cyc -= 2; r8_ = r0;
L_807682E: cyc -= 2; r14 = 0x8079832u;
L_8076830: cyc -= 2; { u32 t = r14 + 2702; r14 = 0x8076833u; pc = t & ~1u; goto out; }
L_8076832: cyc -= 2; CMP(r0, 0x29u);
L_8076834: cyc -= 2; if (fz) { pc = 0x807687Cu; goto out; }
L_8076836: cyc -= 2; r6 = 0x3003F80u;
L_8076838: cyc -= 2; r0 = rd8(r6 + 18);
L_807683A: cyc -= 2; CMP(r0, 0x12u);
L_807683C: cyc -= 2; if (fz) { pc = 0x807687Cu; goto out; }
L_807683E: cyc -= 2; CMP(r0, 0x13u);
L_8076840: cyc -= 2; if (fz) { pc = 0x807687Cu; goto out; }
L_8076842: cyc -= 2; r5 = rd8(r6 + 2);
L_8076844: cyc -= 2; CMP(r5, 0x0u);
L_8076846: cyc -= 2; if (!fz) { pc = 0x807687Cu; goto out; }
L_8076848: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807684A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_807684C: cyc -= 2; r14 = 0x8076850u;
L_807684E: cyc -= 2; { u32 t = r14 + 3860; r14 = 0x8076851u; pc = t & ~1u; goto out; }
L_8076850: cyc -= 2; w8(r4 + 7, r5);
L_8076852: cyc -= 2; r1 = r8_;
L_8076854: cyc -= 2; r0 = rd8(r1 + 20);
L_8076856: cyc -= 2; w8(r4 + 10, r0);
L_8076858: cyc -= 2; r1 = rd8(r4 + 9);
L_807685A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_807685C: cyc -= 2; r0 |= r1; NZ(r0);
L_807685E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8076860: cyc -= 2; w8(r4 + 9, r0);
L_8076862: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076864: cyc -= 2; w8(r6 + 29, r0);
L_8076866: cyc -= 2; r1 = r8_;
L_8076868: cyc -= 2; w32(r1 + 116, r5);
L_807686A: cyc -= 2; w8(r6 + 28, r0);
L_807686C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807686E: cyc -= 2; r14 = 0x8076872u;
L_8076870: cyc -= 2; { u32 t = r14 + 3442; r14 = 0x8076873u; pc = t & ~1u; goto out; }
L_8076872: cyc -= 2; { pc = 0x8076884u; goto out; }
    pc = 0x8076874u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6153(void)
{
    REGS();
    switch (pc) {
    case 0x807687Cu: goto L_807687C;
    case 0x807687Eu: goto L_807687E;
    case 0x8076880u: goto L_8076880;
    case 0x8076882u: goto L_8076882;
    case 0x8076884u: goto L_8076884;
    case 0x8076886u: goto L_8076886;
    case 0x8076888u: goto L_8076888;
    default: goto bad;
    }
L_807687C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807687E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_8076880: cyc -= 2; r14 = 0x8077884u;
L_8076882: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8076885u; pc = t & ~1u; goto out; }
L_8076884: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8076886: cyc -= 2; r8_ = r3;
L_8076888: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807688Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6154(void)
{
    REGS();
    switch (pc) {
    case 0x807688Cu: goto L_807688C;
    case 0x807688Eu: goto L_807688E;
    case 0x8076890u: goto L_8076890;
    case 0x8076892u: goto L_8076892;
    case 0x8076894u: goto L_8076894;
    case 0x8076896u: goto L_8076896;
    case 0x8076898u: goto L_8076898;
    case 0x807689Au: goto L_807689A;
    case 0x807689Cu: goto L_807689C;
    case 0x807689Eu: goto L_807689E;
    case 0x80768A0u: goto L_80768A0;
    case 0x80768A2u: goto L_80768A2;
    case 0x80768A4u: goto L_80768A4;
    case 0x80768A6u: goto L_80768A6;
    case 0x80768A8u: goto L_80768A8;
    case 0x80768AAu: goto L_80768AA;
    case 0x80768ACu: goto L_80768AC;
    case 0x80768AEu: goto L_80768AE;
    case 0x80768B0u: goto L_80768B0;
    case 0x80768B2u: goto L_80768B2;
    case 0x80768B4u: goto L_80768B4;
    case 0x80768B6u: goto L_80768B6;
    case 0x80768B8u: goto L_80768B8;
    case 0x80768BAu: goto L_80768BA;
    case 0x80768BCu: goto L_80768BC;
    case 0x80768BEu: goto L_80768BE;
    case 0x80768C0u: goto L_80768C0;
    case 0x80768C2u: goto L_80768C2;
    case 0x80768C4u: goto L_80768C4;
    case 0x80768C6u: goto L_80768C6;
    case 0x80768C8u: goto L_80768C8;
    case 0x80768CAu: goto L_80768CA;
    case 0x80768CCu: goto L_80768CC;
    case 0x80768CEu: goto L_80768CE;
    case 0x80768D0u: goto L_80768D0;
    case 0x80768D2u: goto L_80768D2;
    case 0x80768D4u: goto L_80768D4;
    case 0x80768D6u: goto L_80768D6;
    case 0x80768D8u: goto L_80768D8;
    case 0x80768DAu: goto L_80768DA;
    case 0x80768DCu: goto L_80768DC;
    default: goto bad;
    }
L_807688C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807688E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076890: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8076892: cyc -= 2; r5 = 0x3003F80u;
L_8076894: cyc -= 2; r1 = rd8(r5 + 28);
L_8076896: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8076898: cyc -= 2; r0 &= r1; NZ(r0);
L_807689A: cyc -= 2; CMP(r0, 0x0u);
L_807689C: cyc -= 2; if (!fz) goto L_80768A6;
L_807689E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80768A0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80768A2: cyc -= 2; r14 = 0x80768A6u;
L_80768A4: cyc -= 2; { u32 t = r14 + 4094; r14 = 0x80768A7u; pc = t & ~1u; goto out; }
L_80768A6: cyc -= 2; r1 = rd8(r4 + 14);
L_80768A8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80768AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80768AC: cyc -= 2; CMP(r0, 0x0u);
L_80768AE: cyc -= 2; if (fz) { pc = 0x80768ECu; goto out; }
L_80768B0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80768B2: cyc -= 2; w8(r4 + 4, r0);
L_80768B4: cyc -= 2; r1 = 0x504u;
L_80768B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80768B8: cyc -= 2; r14 = 0x80768BCu;
L_80768BA: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x80768BDu; pc = t & ~1u; goto out; }
L_80768BC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80768BE: cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
L_80768C0: cyc -= 2; r0 = rd8(r5 + 10);
L_80768C2: cyc -= 2; r0 &= ~r1; NZ(r0);
L_80768C4: cyc -= 2; w8(r5 + 10, r0);
L_80768C6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80768C8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80768CA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80768CC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80768CE: cyc -= 2; r14 = 0x80768D2u;
L_80768D0: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80768D3u; pc = t & ~1u; goto out; }
L_80768D2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80768D4: cyc -= 2; CMP(r1, 0x0u);
L_80768D6: cyc -= 2; if (fz) { pc = 0x80768F2u; goto out; }
L_80768D8: cyc -= 2; r0 = 0x3001160u;
L_80768DA: cyc -= 2; w32(r1 + 80, r0);
L_80768DC: cyc -= 2; { pc = 0x80768F2u; goto out; }
    pc = 0x80768DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6155(void)
{
    REGS();
    switch (pc) {
    case 0x80768ECu: goto L_80768EC;
    case 0x80768EEu: goto L_80768EE;
    case 0x80768F0u: goto L_80768F0;
    case 0x80768F2u: goto L_80768F2;
    case 0x80768F4u: goto L_80768F4;
    case 0x80768F6u: goto L_80768F6;
    case 0x80768F8u: goto L_80768F8;
    case 0x80768FAu: goto L_80768FA;
    case 0x80768FCu: goto L_80768FC;
    case 0x80768FEu: goto L_80768FE;
    case 0x8076900u: goto L_8076900;
    case 0x8076902u: goto L_8076902;
    case 0x8076904u: goto L_8076904;
    case 0x8076906u: goto L_8076906;
    case 0x8076908u: goto L_8076908;
    case 0x807690Au: goto L_807690A;
    case 0x807690Cu: goto L_807690C;
    case 0x807690Eu: goto L_807690E;
    default: goto bad;
    }
L_80768EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80768EE: cyc -= 2; r14 = 0x80768F2u;
L_80768F0: cyc -= 2; { u32 t = r14 + 3934; r14 = 0x80768F3u; pc = t & ~1u; goto out; }
L_80768F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80768F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80768F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80768F8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80768FA: cyc -= 2; r5 = 0x3003F80u;
L_80768FC: cyc -= 2; r1 = rd8(r5 + 28);
L_80768FE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8076900: cyc -= 2; r0 &= r1; NZ(r0);
L_8076902: cyc -= 2; CMP(r0, 0x0u);
L_8076904: cyc -= 2; if (!fz) { pc = 0x8076914u; goto out; }
L_8076906: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076908: cyc -= 2; ADDS(r1, r6, 0x0u);
L_807690A: cyc -= 2; r14 = 0x807690Eu;
L_807690C: cyc -= 2; { u32 t = r14 + 3990; r14 = 0x807690Fu; pc = t & ~1u; goto out; }
L_807690E: cyc -= 2; { pc = 0x807698Cu; goto out; }
    pc = 0x8076910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6156(void)
{
    REGS();
    switch (pc) {
    case 0x8076914u: goto L_8076914;
    case 0x8076916u: goto L_8076916;
    case 0x8076918u: goto L_8076918;
    case 0x807691Au: goto L_807691A;
    case 0x807691Cu: goto L_807691C;
    case 0x807691Eu: goto L_807691E;
    case 0x8076920u: goto L_8076920;
    case 0x8076922u: goto L_8076922;
    case 0x8076924u: goto L_8076924;
    case 0x8076926u: goto L_8076926;
    case 0x8076928u: goto L_8076928;
    case 0x807692Au: goto L_807692A;
    case 0x807692Cu: goto L_807692C;
    case 0x807692Eu: goto L_807692E;
    case 0x8076930u: goto L_8076930;
    case 0x8076932u: goto L_8076932;
    case 0x8076934u: goto L_8076934;
    case 0x8076936u: goto L_8076936;
    case 0x8076938u: goto L_8076938;
    case 0x807693Au: goto L_807693A;
    case 0x807693Cu: goto L_807693C;
    case 0x807693Eu: goto L_807693E;
    case 0x8076940u: goto L_8076940;
    case 0x8076942u: goto L_8076942;
    case 0x8076944u: goto L_8076944;
    case 0x8076946u: goto L_8076946;
    default: goto bad;
    }
L_8076914: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076916: cyc -= 2; r14 = 0x807791Au;
L_8076918: cyc -= 2; { u32 t = r14 + 14; r14 = 0x807691Bu; pc = t & ~1u; goto out; }
L_807691A: cyc -= 2; CMP(r0, 0x0u);
L_807691C: cyc -= 2; if (fz) { pc = 0x807697Cu; goto out; }
L_807691E: cyc -= 2; r0 = rd8(r4 + 7);
L_8076920: cyc -= 2; CMP(r0, 0xEFu);
L_8076922: cyc -= 2; if (!fc || fz) goto L_8076928;
L_8076924: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8076926: cyc -= 2; goto L_807693A;
L_8076928: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807692A: cyc -= 2; w8(r4 + 7, r0);
L_807692C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_807692E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8076930: cyc -= 2; CMP(r0, 0x77u);
L_8076932: cyc -= 2; if (!fc || fz) goto L_8076938;
L_8076934: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8076936: cyc -= 2; goto L_807693A;
L_8076938: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807693A: cyc -= 2; w8(r5 + 29, r0);
L_807693C: cyc -= 2; r0 = 0x3001160u;
L_807693E: cyc -= 2; r0 = rd8(r0 + 13);
L_8076940: cyc -= 2; CMP(r0, 0x1Bu);
L_8076942: cyc -= 2; if (!fz) { pc = 0x8076950u; goto out; }
L_8076944: cyc -= 2; r1 = 0x524u;
L_8076946: cyc -= 2; { pc = 0x8076962u; goto out; }
    pc = 0x8076948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6157(void)
{
    REGS();
    switch (pc) {
    case 0x8076950u: goto L_8076950;
    case 0x8076952u: goto L_8076952;
    case 0x8076954u: goto L_8076954;
    case 0x8076956u: goto L_8076956;
    case 0x8076958u: goto L_8076958;
    case 0x807695Au: goto L_807695A;
    case 0x807695Cu: goto L_807695C;
    case 0x807695Eu: goto L_807695E;
    case 0x8076960u: goto L_8076960;
    case 0x8076962u: goto L_8076962;
    case 0x8076964u: goto L_8076964;
    case 0x8076966u: goto L_8076966;
    case 0x8076968u: goto L_8076968;
    case 0x807696Au: goto L_807696A;
    case 0x807696Cu: goto L_807696C;
    case 0x807696Eu: goto L_807696E;
    default: goto bad;
    }
L_8076950: cyc -= 2; r0 = 0x3003F80u;
L_8076952: cyc -= 2; r1 = rd8(r0 + 13);
L_8076954: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076956: cyc -= 2; r0 &= r1; NZ(r0);
L_8076958: cyc -= 2; r1 = 0xA3u; NZ(r1);
L_807695A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_807695C: cyc -= 2; CMP(r0, 0x0u);
L_807695E: cyc -= 2; if (fz) goto L_8076962;
L_8076960: cyc -= 2; SUBS(r1, r1, 0x14u);
L_8076962: cyc -= 2; r0 = ldr16(r4 + 16);
L_8076964: cyc -= 2; CMP(r1, r0);
L_8076966: cyc -= 2; if (fz) { pc = 0x8076974u; goto out; }
L_8076968: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807696A: cyc -= 2; r14 = 0x807696Eu;
L_807696C: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x807696Fu; pc = t & ~1u; goto out; }
L_807696E: cyc -= 2; { pc = 0x807698Cu; goto out; }
    pc = 0x8076970u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6158(void)
{
    REGS();
    switch (pc) {
    case 0x8076974u: goto L_8076974;
    case 0x8076976u: goto L_8076976;
    case 0x8076978u: goto L_8076978;
    case 0x807697Au: goto L_807697A;
    case 0x807697Cu: goto L_807697C;
    case 0x807697Eu: goto L_807697E;
    case 0x8076980u: goto L_8076980;
    case 0x8076982u: goto L_8076982;
    case 0x8076984u: goto L_8076984;
    case 0x8076986u: goto L_8076986;
    case 0x8076988u: goto L_8076988;
    case 0x807698Au: goto L_807698A;
    case 0x807698Cu: goto L_807698C;
    default: goto bad;
    }
L_8076974: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076976: cyc -= 2; r14 = 0x807697Au;
L_8076978: cyc -= 2; { u32 t = r14 + 3798; r14 = 0x807697Bu; pc = t & ~1u; goto out; }
L_807697A: cyc -= 2; goto L_807698C;
L_807697C: cyc -= 2; r0 = rd8(r4 + 4);
L_807697E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8076980: cyc -= 2; w8(r4 + 4, r0);
L_8076982: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8076984: cyc -= 2; r0 = asr_r(r0, r6 & 255, &fc); NZ(r0);
L_8076986: cyc -= 2; r1 = rd8(r5 + 10);
L_8076988: cyc -= 2; r0 |= r1; NZ(r0);
L_807698A: cyc -= 2; w8(r5 + 10, r0);
L_807698C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807698Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6159(void)
{
    REGS();
    switch (pc) {
    case 0x8076990u: goto L_8076990;
    case 0x8076992u: goto L_8076992;
    case 0x8076994u: goto L_8076994;
    case 0x8076996u: goto L_8076996;
    case 0x8076998u: goto L_8076998;
    case 0x807699Au: goto L_807699A;
    case 0x807699Cu: goto L_807699C;
    case 0x807699Eu: goto L_807699E;
    case 0x80769A0u: goto L_80769A0;
    case 0x80769A2u: goto L_80769A2;
    case 0x80769A4u: goto L_80769A4;
    case 0x80769A6u: goto L_80769A6;
    case 0x80769A8u: goto L_80769A8;
    case 0x80769AAu: goto L_80769AA;
    case 0x80769ACu: goto L_80769AC;
    case 0x80769AEu: goto L_80769AE;
    default: goto bad;
    }
L_8076990: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8076992: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076994: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8076996: cyc -= 2; r1 = 0x3003F80u;
L_8076998: cyc -= 2; r0 = rd8(r1 + 28);
L_807699A: cyc -= 2; r2 = 0xFu; NZ(r2);
L_807699C: cyc -= 2; r2 &= r0; NZ(r2);
L_807699E: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80769A0: cyc -= 2; CMP(r2, 0x7u);
L_80769A2: cyc -= 2; if (!fc || fz) goto L_80769A6;
L_80769A4: cyc -= 2; { pc = 0x8076B18u; goto out; }
L_80769A6: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80769A8: cyc -= 2; r1 = 0x80769B8u;
L_80769AA: cyc -= 2; ADDS(r0, r0, r1);
L_80769AC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80769AE: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80769B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6160(void)
{
    REGS();
    switch (pc) {
    case 0x80769D8u: goto L_80769D8;
    case 0x80769DAu: goto L_80769DA;
    case 0x80769DCu: goto L_80769DC;
    case 0x80769DEu: goto L_80769DE;
    case 0x80769E0u: goto L_80769E0;
    case 0x80769E2u: goto L_80769E2;
    case 0x80769E4u: goto L_80769E4;
    case 0x80769E6u: goto L_80769E6;
    case 0x80769E8u: goto L_80769E8;
    case 0x80769EAu: goto L_80769EA;
    case 0x80769ECu: goto L_80769EC;
    case 0x80769EEu: goto L_80769EE;
    case 0x80769F0u: goto L_80769F0;
    case 0x80769F2u: goto L_80769F2;
    case 0x80769F4u: goto L_80769F4;
    case 0x80769F6u: goto L_80769F6;
    case 0x80769F8u: goto L_80769F8;
    case 0x80769FAu: goto L_80769FA;
    case 0x80769FCu: goto L_80769FC;
    case 0x80769FEu: goto L_80769FE;
    case 0x8076A00u: goto L_8076A00;
    case 0x8076A02u: goto L_8076A02;
    case 0x8076A04u: goto L_8076A04;
    case 0x8076A06u: goto L_8076A06;
    case 0x8076A08u: goto L_8076A08;
    case 0x8076A0Au: goto L_8076A0A;
    case 0x8076A0Cu: goto L_8076A0C;
    case 0x8076A0Eu: goto L_8076A0E;
    case 0x8076A10u: goto L_8076A10;
    case 0x8076A12u: goto L_8076A12;
    case 0x8076A14u: goto L_8076A14;
    case 0x8076A16u: goto L_8076A16;
    case 0x8076A18u: goto L_8076A18;
    case 0x8076A1Au: goto L_8076A1A;
    case 0x8076A1Cu: goto L_8076A1C;
    case 0x8076A1Eu: goto L_8076A1E;
    case 0x8076A20u: goto L_8076A20;
    case 0x8076A22u: goto L_8076A22;
    case 0x8076A24u: goto L_8076A24;
    default: goto bad;
    }
L_80769D8: cyc -= 2; r1 = rd8(r4 + 14);
L_80769DA: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80769DC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80769DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80769E0: cyc -= 2; CMP(r0, 0x0u);
L_80769E2: cyc -= 2; if (fz) { pc = 0x8076A3Au; goto out; }
L_80769E4: cyc -= 2; r0 = rd8(r4 + 8);
L_80769E6: cyc -= 2; CMP(r0, 0x0u);
L_80769E8: cyc -= 2; if (fz) { pc = 0x8076A30u; goto out; }
L_80769EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80769EC: cyc -= 2; w8(r4 + 8, r0);
L_80769EE: cyc -= 2; w8(r4 + 7, r0);
L_80769F0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80769F2: cyc -= 2; w8(r3 + 29, r1);
L_80769F4: cyc -= 2; r5 = 0x3001160u;
L_80769F6: cyc -= 2; w32(r5 + 116, r0);
L_80769F8: cyc -= 2; w8(r3 + 28, r1);
L_80769FA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80769FC: cyc -= 2; r1 = asr_r(r1, r6 & 255, &fc); NZ(r1);
L_80769FE: cyc -= 2; r0 = rd8(r3 + 10);
L_8076A00: cyc -= 2; r0 &= ~r1; NZ(r0);
L_8076A02: cyc -= 2; w8(r3 + 10, r0);
L_8076A04: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8076A06: cyc -= 2; w8(r4 + 4, r0);
L_8076A08: cyc -= 2; r1 = 0x504u;
L_8076A0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076A0C: cyc -= 2; r14 = 0x8076A10u;
L_8076A0E: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x8076A11u; pc = t & ~1u; goto out; }
L_8076A10: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8076A12: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8076A14: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8076A16: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8076A18: cyc -= 2; r14 = 0x8076A1Cu;
L_8076A1A: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8076A1Du; pc = t & ~1u; goto out; }
L_8076A1C: cyc -= 2; CMP(r0, 0x0u);
L_8076A1E: cyc -= 2; if (!fz) goto L_8076A22;
L_8076A20: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
L_8076A22: cyc -= 2; w32(r0 + 80, r5);
L_8076A24: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076A26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6161(void)
{
    REGS();
    switch (pc) {
    case 0x8076A30u: goto L_8076A30;
    case 0x8076A32u: goto L_8076A32;
    case 0x8076A34u: goto L_8076A34;
    case 0x8076A36u: goto L_8076A36;
    case 0x8076A38u: goto L_8076A38;
    case 0x8076A3Au: goto L_8076A3A;
    case 0x8076A3Cu: goto L_8076A3C;
    case 0x8076A3Eu: goto L_8076A3E;
    case 0x8076A40u: goto L_8076A40;
    case 0x8076A42u: goto L_8076A42;
    case 0x8076A44u: goto L_8076A44;
    case 0x8076A46u: goto L_8076A46;
    case 0x8076A48u: goto L_8076A48;
    case 0x8076A4Au: goto L_8076A4A;
    case 0x8076A4Cu: goto L_8076A4C;
    case 0x8076A4Eu: goto L_8076A4E;
    case 0x8076A50u: goto L_8076A50;
    case 0x8076A52u: goto L_8076A52;
    case 0x8076A54u: goto L_8076A54;
    case 0x8076A56u: goto L_8076A56;
    case 0x8076A58u: goto L_8076A58;
    case 0x8076A5Au: goto L_8076A5A;
    case 0x8076A5Cu: goto L_8076A5C;
    case 0x8076A5Eu: goto L_8076A5E;
    case 0x8076A60u: goto L_8076A60;
    case 0x8076A62u: goto L_8076A62;
    case 0x8076A64u: goto L_8076A64;
    case 0x8076A66u: goto L_8076A66;
    case 0x8076A68u: goto L_8076A68;
    case 0x8076A6Au: goto L_8076A6A;
    case 0x8076A6Cu: goto L_8076A6C;
    default: goto bad;
    }
L_8076A30: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8076A32: cyc -= 2; w8(r3 + 28, r0);
L_8076A34: cyc -= 2; r1 = 0xA2u; NZ(r1);
L_8076A36: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8076A38: cyc -= 2; { pc = 0x8076B1Eu; goto out; }
L_8076A3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076A3C: cyc -= 2; r14 = 0x8076A40u;
L_8076A3E: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x8076A41u; pc = t & ~1u; goto out; }
L_8076A40: cyc -= 2; CMP(r0, 0x0u);
L_8076A42: cyc -= 2; if (fz) goto L_8076A48;
L_8076A44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076A46: cyc -= 2; w8(r4 + 8, r0);
L_8076A48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076A4A: cyc -= 2; r14 = 0x8076A4Eu;
L_8076A4C: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x8076A4Fu; pc = t & ~1u; goto out; }
L_8076A4E: cyc -= 2; r0 = 0x3003F80u;
L_8076A50: cyc -= 2; r0 = ldr32(r0 + 48);
L_8076A52: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8076A54: cyc -= 2; r0 &= r1; NZ(r0);
L_8076A56: cyc -= 2; CMP(r0, 0x0u);
L_8076A58: cyc -= 2; if (!fz) { pc = 0x8076B3Cu; goto out; }
L_8076A5A: cyc -= 2; r0 = 0x3001160u;
L_8076A5C: cyc -= 2; r1 = rd8(r0 + 20);
L_8076A5E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8076A60: cyc -= 2; r2 = 0x10u; NZ(r2);
L_8076A62: cyc -= 2; r1 ^= r2; NZ(r1);
L_8076A64: cyc -= 2; w8(r0 + 21, r1);
L_8076A66: cyc -= 2; w16(r0 + 36, r5);
L_8076A68: cyc -= 2; r14 = 0x8078A6Cu;
L_8076A6A: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x8076A6Du; pc = t & ~1u; goto out; }
L_8076A6C: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076A6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6162(void)
{
    REGS();
    switch (pc) {
    case 0x8076A78u: goto L_8076A78;
    case 0x8076A7Au: goto L_8076A7A;
    case 0x8076A7Cu: goto L_8076A7C;
    case 0x8076A7Eu: goto L_8076A7E;
    case 0x8076A80u: goto L_8076A80;
    case 0x8076A82u: goto L_8076A82;
    case 0x8076A84u: goto L_8076A84;
    case 0x8076A86u: goto L_8076A86;
    case 0x8076A88u: goto L_8076A88;
    case 0x8076A8Au: goto L_8076A8A;
    case 0x8076A8Cu: goto L_8076A8C;
    case 0x8076A8Eu: goto L_8076A8E;
    case 0x8076A90u: goto L_8076A90;
    case 0x8076A92u: goto L_8076A92;
    case 0x8076A94u: goto L_8076A94;
    case 0x8076A96u: goto L_8076A96;
    case 0x8076A98u: goto L_8076A98;
    case 0x8076A9Au: goto L_8076A9A;
    case 0x8076A9Cu: goto L_8076A9C;
    case 0x8076A9Eu: goto L_8076A9E;
    case 0x8076AA0u: goto L_8076AA0;
    case 0x8076AA2u: goto L_8076AA2;
    case 0x8076AA4u: goto L_8076AA4;
    case 0x8076AA6u: goto L_8076AA6;
    case 0x8076AA8u: goto L_8076AA8;
    case 0x8076AAAu: goto L_8076AAA;
    case 0x8076AACu: goto L_8076AAC;
    case 0x8076AAEu: goto L_8076AAE;
    case 0x8076AB0u: goto L_8076AB0;
    case 0x8076AB2u: goto L_8076AB2;
    case 0x8076AB4u: goto L_8076AB4;
    case 0x8076AB6u: goto L_8076AB6;
    case 0x8076AB8u: goto L_8076AB8;
    case 0x8076ABAu: goto L_8076ABA;
    case 0x8076ABCu: goto L_8076ABC;
    case 0x8076ABEu: goto L_8076ABE;
    case 0x8076AC0u: goto L_8076AC0;
    case 0x8076AC2u: goto L_8076AC2;
    case 0x8076AC4u: goto L_8076AC4;
    case 0x8076AC6u: goto L_8076AC6;
    case 0x8076AC8u: goto L_8076AC8;
    case 0x8076ACAu: goto L_8076ACA;
    case 0x8076ACCu: goto L_8076ACC;
    case 0x8076ACEu: goto L_8076ACE;
    case 0x8076AD0u: goto L_8076AD0;
    case 0x8076AD2u: goto L_8076AD2;
    case 0x8076AD4u: goto L_8076AD4;
    case 0x8076AD6u: goto L_8076AD6;
    case 0x8076AD8u: goto L_8076AD8;
    default: goto bad;
    }
L_8076A78: cyc -= 2; r1 = 0x3003F80u;
L_8076A7A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8076A7C: cyc -= 2; w8(r1 + 28, r0);
L_8076A7E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076A80: cyc -= 2; r14 = 0x8076A84u;
L_8076A82: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8076A85u; pc = t & ~1u; goto out; }
L_8076A84: cyc -= 2; CMP(r0, 0x0u);
L_8076A86: cyc -= 2; if (fz) goto L_8076A8C;
L_8076A88: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076A8A: cyc -= 2; w8(r4 + 8, r0);
L_8076A8C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076A8E: cyc -= 2; r14 = 0x8076A92u;
L_8076A90: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x8076A93u; pc = t & ~1u; goto out; }
L_8076A92: cyc -= 2; r1 = rd8(r4 + 14);
L_8076A94: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076A96: cyc -= 2; r0 &= r1; NZ(r0);
L_8076A98: cyc -= 2; CMP(r0, 0x0u);
L_8076A9A: cyc -= 2; if (fz) goto L_8076AB8;
L_8076A9C: cyc -= 2; r1 = 0x3003F80u;
L_8076A9E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8076AA0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8076AA2: cyc -= 2; w8(r1 + 28, r0);
L_8076AA4: cyc -= 2; r0 = 0x3001160u;
L_8076AA6: cyc -= 2; w32(r0 + 112, r2);
L_8076AA8: cyc -= 2; r0 = rd8(r1 + 29);
L_8076AAA: cyc -= 2; CMP(r0, 0x0u);
L_8076AAC: cyc -= 2; if (fz) goto L_8076AB8;
L_8076AAE: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8076AB0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8076AB2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8076AB4: cyc -= 2; r14 = 0x8076AB8u;
L_8076AB6: cyc -= 2; { u32 t = r14 + 3116; r14 = 0x8076AB9u; pc = t & ~1u; goto out; }
L_8076AB8: cyc -= 2; r0 = 0x3003F80u;
L_8076ABA: cyc -= 2; r0 = ldr32(r0 + 48);
L_8076ABC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8076ABE: cyc -= 2; r0 &= r1; NZ(r0);
L_8076AC0: cyc -= 2; CMP(r0, 0x0u);
L_8076AC2: cyc -= 2; if (!fz) { pc = 0x8076B3Cu; goto out; }
L_8076AC4: cyc -= 2; r2 = 0x3001160u;
L_8076AC6: cyc -= 2; r0 = rd8(r2 + 20);
L_8076AC8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8076ACA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8076ACC: cyc -= 2; r0 ^= r1; NZ(r0);
L_8076ACE: cyc -= 2; w8(r2 + 21, r0);
L_8076AD0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076AD2: cyc -= 2; w16(r2 + 36, r0);
L_8076AD4: cyc -= 2; r14 = 0x8078AD8u;
L_8076AD6: cyc -= 2; { u32 t = r14 + 3420; r14 = 0x8076AD9u; pc = t & ~1u; goto out; }
L_8076AD8: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6163(void)
{
    REGS();
    switch (pc) {
    case 0x8076AE4u: goto L_8076AE4;
    case 0x8076AE6u: goto L_8076AE6;
    case 0x8076AE8u: goto L_8076AE8;
    case 0x8076AEAu: goto L_8076AEA;
    case 0x8076AECu: goto L_8076AEC;
    case 0x8076AEEu: goto L_8076AEE;
    case 0x8076AF0u: goto L_8076AF0;
    case 0x8076AF2u: goto L_8076AF2;
    case 0x8076AF4u: goto L_8076AF4;
    case 0x8076AF6u: goto L_8076AF6;
    default: goto bad;
    }
L_8076AE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076AE6: cyc -= 2; r14 = 0x8076AEAu;
L_8076AE8: cyc -= 2; { u32 t = r14 + 3430; r14 = 0x8076AEBu; pc = t & ~1u; goto out; }
L_8076AEA: cyc -= 2; r1 = rd8(r4 + 14);
L_8076AEC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076AEE: cyc -= 2; r0 &= r1; NZ(r0);
L_8076AF0: cyc -= 2; CMP(r0, 0x0u);
L_8076AF2: cyc -= 2; if (fz) { pc = 0x8076B3Cu; goto out; }
L_8076AF4: cyc -= 2; r3 = 0x3003F80u;
L_8076AF6: cyc -= 2; { pc = 0x8076B2Cu; goto out; }
    pc = 0x8076AF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6164(void)
{
    REGS();
    switch (pc) {
    case 0x8076AFCu: goto L_8076AFC;
    case 0x8076AFEu: goto L_8076AFE;
    case 0x8076B00u: goto L_8076B00;
    case 0x8076B02u: goto L_8076B02;
    case 0x8076B04u: goto L_8076B04;
    case 0x8076B06u: goto L_8076B06;
    case 0x8076B08u: goto L_8076B08;
    case 0x8076B0Au: goto L_8076B0A;
    case 0x8076B0Cu: goto L_8076B0C;
    case 0x8076B0Eu: goto L_8076B0E;
    default: goto bad;
    }
L_8076AFC: cyc -= 2; r1 = 0x514u;
L_8076AFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076B00: cyc -= 2; r14 = 0x8076B04u;
L_8076B02: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x8076B05u; pc = t & ~1u; goto out; }
L_8076B04: cyc -= 2; r1 = 0x3003F80u;
L_8076B06: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8076B08: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8076B0A: cyc -= 2; w8(r1 + 28, r0);
L_8076B0C: cyc -= 2; w8(r1 + 29, r2);
L_8076B0E: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6165(void)
{
    REGS();
    switch (pc) {
    case 0x8076B18u: goto L_8076B18;
    case 0x8076B1Au: goto L_8076B1A;
    case 0x8076B1Cu: goto L_8076B1C;
    case 0x8076B1Eu: goto L_8076B1E;
    case 0x8076B20u: goto L_8076B20;
    case 0x8076B22u: goto L_8076B22;
    case 0x8076B24u: goto L_8076B24;
    default: goto bad;
    }
L_8076B18: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8076B1A: cyc -= 2; w8(r3 + 28, r0);
L_8076B1C: cyc -= 2; r1 = 0x514u;
L_8076B1E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076B20: cyc -= 2; r14 = 0x8076B24u;
L_8076B22: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x8076B25u; pc = t & ~1u; goto out; }
L_8076B24: cyc -= 2; { pc = 0x8076B3Cu; goto out; }
    pc = 0x8076B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6166(void)
{
    REGS();
    switch (pc) {
    case 0x8076B2Cu: goto L_8076B2C;
    case 0x8076B2Eu: goto L_8076B2E;
    case 0x8076B30u: goto L_8076B30;
    case 0x8076B32u: goto L_8076B32;
    case 0x8076B34u: goto L_8076B34;
    case 0x8076B36u: goto L_8076B36;
    case 0x8076B38u: goto L_8076B38;
    case 0x8076B3Au: goto L_8076B3A;
    case 0x8076B3Cu: goto L_8076B3C;
    default: goto bad;
    }
L_8076B2C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8076B2E: cyc -= 2; w8(r3 + 28, r1);
L_8076B30: cyc -= 2; r0 = 0x3001160u;
L_8076B32: cyc -= 2; w32(r0 + 112, r1);
L_8076B34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076B36: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8076B38: cyc -= 2; r14 = 0x8076B3Cu;
L_8076B3A: cyc -= 2; { u32 t = r14 + 3432; r14 = 0x8076B3Du; pc = t & ~1u; goto out; }
L_8076B3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076B3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6167(void)
{
    REGS();
    switch (pc) {
    case 0x8076B44u: goto L_8076B44;
    case 0x8076B46u: goto L_8076B46;
    case 0x8076B48u: goto L_8076B48;
    case 0x8076B4Au: goto L_8076B4A;
    case 0x8076B4Cu: goto L_8076B4C;
    case 0x8076B4Eu: goto L_8076B4E;
    case 0x8076B50u: goto L_8076B50;
    case 0x8076B52u: goto L_8076B52;
    case 0x8076B54u: goto L_8076B54;
    default: goto bad;
    }
L_8076B44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8076B46: cyc -= 2; r3 = 0x811B54Cu;
L_8076B48: cyc -= 2; r2 = rd8(r0 + 4);
L_8076B4A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8076B4C: cyc -= 2; ADDS(r2, r2, r3);
L_8076B4E: cyc -= 2; r2 = ldr32(r2 + 0);
L_8076B50: cyc -= 2; r14 = 0x8000B54u;
L_8076B52: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x8076B55u; pc = t & ~1u; goto out; }
L_8076B54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076B56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6168(void)
{
    REGS();
    switch (pc) {
    case 0x8076B5Cu: goto L_8076B5C;
    case 0x8076B5Eu: goto L_8076B5E;
    case 0x8076B60u: goto L_8076B60;
    case 0x8076B62u: goto L_8076B62;
    case 0x8076B64u: goto L_8076B64;
    case 0x8076B66u: goto L_8076B66;
    case 0x8076B68u: goto L_8076B68;
    case 0x8076B6Au: goto L_8076B6A;
    case 0x8076B6Cu: goto L_8076B6C;
    case 0x8076B6Eu: goto L_8076B6E;
    case 0x8076B70u: goto L_8076B70;
    case 0x8076B72u: goto L_8076B72;
    case 0x8076B74u: goto L_8076B74;
    case 0x8076B76u: goto L_8076B76;
    case 0x8076B78u: goto L_8076B78;
    case 0x8076B7Au: goto L_8076B7A;
    case 0x8076B7Cu: goto L_8076B7C;
    case 0x8076B7Eu: goto L_8076B7E;
    case 0x8076B80u: goto L_8076B80;
    case 0x8076B82u: goto L_8076B82;
    case 0x8076B84u: goto L_8076B84;
    case 0x8076B86u: goto L_8076B86;
    case 0x8076B88u: goto L_8076B88;
    case 0x8076B8Au: goto L_8076B8A;
    case 0x8076B8Cu: goto L_8076B8C;
    case 0x8076B8Eu: goto L_8076B8E;
    case 0x8076B90u: goto L_8076B90;
    case 0x8076B92u: goto L_8076B92;
    case 0x8076B94u: goto L_8076B94;
    case 0x8076B96u: goto L_8076B96;
    case 0x8076B98u: goto L_8076B98;
    case 0x8076B9Au: goto L_8076B9A;
    case 0x8076B9Cu: goto L_8076B9C;
    case 0x8076B9Eu: goto L_8076B9E;
    case 0x8076BA0u: goto L_8076BA0;
    case 0x8076BA2u: goto L_8076BA2;
    case 0x8076BA4u: goto L_8076BA4;
    case 0x8076BA6u: goto L_8076BA6;
    case 0x8076BA8u: goto L_8076BA8;
    case 0x8076BAAu: goto L_8076BAA;
    case 0x8076BACu: goto L_8076BAC;
    case 0x8076BAEu: goto L_8076BAE;
    case 0x8076BB0u: goto L_8076BB0;
    case 0x8076BB2u: goto L_8076BB2;
    case 0x8076BB4u: goto L_8076BB4;
    case 0x8076BB6u: goto L_8076BB6;
    default: goto bad;
    }
L_8076B5C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8076B5E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076B60: cyc -= 2; r5 = 0x3003F80u;
L_8076B62: cyc -= 2; r0 = rd8(r5 + 2);
L_8076B64: cyc -= 2; CMP(r0, 0x0u);
L_8076B66: cyc -= 2; if (!fz) { pc = 0x8076BE2u; goto out; }
L_8076B68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076B6A: cyc -= 2; r14 = 0x8076B6Eu;
L_8076B6C: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x8076B6Fu; pc = t & ~1u; goto out; }
L_8076B6E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076B70: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8076B72: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8076B74: cyc -= 2; w8(r0 + 0, r6);
L_8076B76: cyc -= 2; r1 = rd8(r4 + 9);
L_8076B78: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076B7A: cyc -= 2; r0 |= r1; NZ(r0);
L_8076B7C: cyc -= 2; w8(r4 + 9, r0);
L_8076B7E: cyc -= 2; r14 = 0x8076B82u;
L_8076B80: cyc -= 2; { u32 t = r14 + 842; r14 = 0x8076B83u; pc = t & ~1u; goto out; }
L_8076B82: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8076B84: cyc -= 2; CMP(r5, 0x0u);
L_8076B86: cyc -= 2; if (fz) { pc = 0x8076BD4u; goto out; }
L_8076B88: cyc -= 2; r0 = rd8(r4 + 7);
L_8076B8A: cyc -= 2; CMP(r0, 0x0u);
L_8076B8C: cyc -= 2; if (!fz) { pc = 0x8076BF0u; goto out; }
L_8076B8E: cyc -= 2; r1 = 0x50Cu;
L_8076B90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076B92: cyc -= 2; r14 = 0x8076B96u;
L_8076B94: cyc -= 2; { u32 t = r14 + 3210; r14 = 0x8076B97u; pc = t & ~1u; goto out; }
L_8076B96: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8076B98: cyc -= 2; w8(r4 + 4, r0);
L_8076B9A: cyc -= 2; CMP(r5, 0x56u);
L_8076B9C: cyc -= 2; if (!fz) { pc = 0x8076BF0u; goto out; }
L_8076B9E: cyc -= 2; r2 = 0x3001160u;
L_8076BA0: cyc -= 2; r1 = rd8(r2 + 20);
L_8076BA2: cyc -= 2; r0 &= r1; NZ(r0);
L_8076BA4: cyc -= 2; CMP(r0, 0x0u);
L_8076BA6: cyc -= 2; if (fz) { pc = 0x8076BC4u; goto out; }
L_8076BA8: cyc -= 2; r0 = ldr16(r2 + 50);
L_8076BAA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8076BAC: cyc -= 2; SUBS(r1, 0u, r1);
L_8076BAE: cyc -= 2; r1 &= r0; NZ(r1);
L_8076BB0: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8076BB2: cyc -= 2; r1 |= r0; NZ(r1);
L_8076BB4: cyc -= 2; w16(r2 + 50, r1);
L_8076BB6: cyc -= 2; { pc = 0x8076BF0u; goto out; }
    pc = 0x8076BB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6169(void)
{
    REGS();
    switch (pc) {
    case 0x8076BC4u: goto L_8076BC4;
    case 0x8076BC6u: goto L_8076BC6;
    case 0x8076BC8u: goto L_8076BC8;
    case 0x8076BCAu: goto L_8076BCA;
    case 0x8076BCCu: goto L_8076BCC;
    case 0x8076BCEu: goto L_8076BCE;
    case 0x8076BD0u: goto L_8076BD0;
    case 0x8076BD2u: goto L_8076BD2;
    case 0x8076BD4u: goto L_8076BD4;
    case 0x8076BD6u: goto L_8076BD6;
    case 0x8076BD8u: goto L_8076BD8;
    case 0x8076BDAu: goto L_8076BDA;
    case 0x8076BDCu: goto L_8076BDC;
    case 0x8076BDEu: goto L_8076BDE;
    case 0x8076BE0u: goto L_8076BE0;
    case 0x8076BE2u: goto L_8076BE2;
    case 0x8076BE4u: goto L_8076BE4;
    case 0x8076BE6u: goto L_8076BE6;
    case 0x8076BE8u: goto L_8076BE8;
    case 0x8076BEAu: goto L_8076BEA;
    case 0x8076BECu: goto L_8076BEC;
    case 0x8076BEEu: goto L_8076BEE;
    case 0x8076BF0u: goto L_8076BF0;
    default: goto bad;
    }
L_8076BC4: cyc -= 2; r0 = ldr16(r2 + 46);
L_8076BC6: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8076BC8: cyc -= 2; SUBS(r1, 0u, r1);
L_8076BCA: cyc -= 2; r1 &= r0; NZ(r1);
L_8076BCC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8076BCE: cyc -= 2; r1 |= r0; NZ(r1);
L_8076BD0: cyc -= 2; w16(r2 + 46, r1);
L_8076BD2: cyc -= 2; goto L_8076BF0;
L_8076BD4: cyc -= 2; r1 = 0xA1u; NZ(r1);
L_8076BD6: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8076BD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076BDA: cyc -= 2; r14 = 0x8076BDEu;
L_8076BDC: cyc -= 2; { u32 t = r14 + 3138; r14 = 0x8076BDFu; pc = t & ~1u; goto out; }
L_8076BDE: cyc -= 2; w8(r4 + 4, r6);
L_8076BE0: cyc -= 2; goto L_8076BF0;
L_8076BE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076BE4: cyc -= 2; r14 = 0x8076BE8u;
L_8076BE6: cyc -= 2; { u32 t = r14 + 3260; r14 = 0x8076BE9u; pc = t & ~1u; goto out; }
L_8076BE8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8076BEA: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8076BEC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8076BEE: cyc -= 2; w8(r1 + 0, r0);
L_8076BF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076BF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6170(void)
{
    REGS();
    switch (pc) {
    case 0x8076BF4u: goto L_8076BF4;
    case 0x8076BF6u: goto L_8076BF6;
    case 0x8076BF8u: goto L_8076BF8;
    case 0x8076BFAu: goto L_8076BFA;
    case 0x8076BFCu: goto L_8076BFC;
    case 0x8076BFEu: goto L_8076BFE;
    case 0x8076C00u: goto L_8076C00;
    case 0x8076C02u: goto L_8076C02;
    case 0x8076C04u: goto L_8076C04;
    case 0x8076C06u: goto L_8076C06;
    case 0x8076C08u: goto L_8076C08;
    case 0x8076C0Au: goto L_8076C0A;
    case 0x8076C0Cu: goto L_8076C0C;
    case 0x8076C0Eu: goto L_8076C0E;
    case 0x8076C10u: goto L_8076C10;
    case 0x8076C12u: goto L_8076C12;
    case 0x8076C14u: goto L_8076C14;
    case 0x8076C16u: goto L_8076C16;
    case 0x8076C18u: goto L_8076C18;
    default: goto bad;
    }
L_8076BF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8076BF6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076BF8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8076BFA: cyc -= 2; r14 = 0x8076BFEu;
L_8076BFC: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8076BFFu; pc = t & ~1u; goto out; }
L_8076BFE: cyc -= 2; r1 = rd8(r4 + 14);
L_8076C00: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076C02: cyc -= 2; r0 &= r1; NZ(r0);
L_8076C04: cyc -= 2; CMP(r0, 0x0u);
L_8076C06: cyc -= 2; if (fz) { pc = 0x8076C20u; goto out; }
L_8076C08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076C0A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8076C0C: cyc -= 2; r14 = 0x8076C10u;
L_8076C0E: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8076C11u; pc = t & ~1u; goto out; }
L_8076C10: cyc -= 2; r0 = 0x3003F80u;
L_8076C12: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8076C14: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8076C16: cyc -= 2; w8(r0 + 0, r1);
L_8076C18: cyc -= 2; { pc = 0x8076CD0u; goto out; }
    pc = 0x8076C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6171(void)
{
    REGS();
    switch (pc) {
    case 0x8076C20u: goto L_8076C20;
    case 0x8076C22u: goto L_8076C22;
    case 0x8076C24u: goto L_8076C24;
    case 0x8076C26u: goto L_8076C26;
    case 0x8076C28u: goto L_8076C28;
    case 0x8076C2Au: goto L_8076C2A;
    case 0x8076C2Cu: goto L_8076C2C;
    case 0x8076C2Eu: goto L_8076C2E;
    case 0x8076C30u: goto L_8076C30;
    case 0x8076C32u: goto L_8076C32;
    case 0x8076C34u: goto L_8076C34;
    case 0x8076C36u: goto L_8076C36;
    case 0x8076C38u: goto L_8076C38;
    case 0x8076C3Au: goto L_8076C3A;
    case 0x8076C3Cu: goto L_8076C3C;
    case 0x8076C3Eu: goto L_8076C3E;
    case 0x8076C40u: goto L_8076C40;
    case 0x8076C42u: goto L_8076C42;
    case 0x8076C44u: goto L_8076C44;
    case 0x8076C46u: goto L_8076C46;
    case 0x8076C48u: goto L_8076C48;
    case 0x8076C4Au: goto L_8076C4A;
    case 0x8076C4Cu: goto L_8076C4C;
    case 0x8076C4Eu: goto L_8076C4E;
    case 0x8076C50u: goto L_8076C50;
    case 0x8076C52u: goto L_8076C52;
    case 0x8076C54u: goto L_8076C54;
    case 0x8076C56u: goto L_8076C56;
    case 0x8076C58u: goto L_8076C58;
    case 0x8076C5Au: goto L_8076C5A;
    case 0x8076C5Cu: goto L_8076C5C;
    case 0x8076C5Eu: goto L_8076C5E;
    case 0x8076C60u: goto L_8076C60;
    case 0x8076C62u: goto L_8076C62;
    case 0x8076C64u: goto L_8076C64;
    case 0x8076C66u: goto L_8076C66;
    case 0x8076C68u: goto L_8076C68;
    default: goto bad;
    }
L_8076C20: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8076C22: cyc -= 2; r0 &= r1; NZ(r0);
L_8076C24: cyc -= 2; CMP(r0, 0x0u);
L_8076C26: cyc -= 2; if (fz) goto L_8076C3A;
L_8076C28: cyc -= 2; r0 = rd8(r4 + 8);
L_8076C2A: cyc -= 2; CMP(r0, 0xFFu);
L_8076C2C: cyc -= 2; if (!fz) goto L_8076C3A;
L_8076C2E: cyc -= 2; r0 = 0x3001160u;
L_8076C30: cyc -= 2; r2 = rd8(r4 + 14);
L_8076C32: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8076C34: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8076C36: cyc -= 2; r14 = 0x80A1C3Au;
L_8076C38: cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8076C3Bu; pc = t & ~1u; goto out; }
L_8076C3A: cyc -= 2; r1 = rd8(r4 + 14);
L_8076C3C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8076C3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8076C40: cyc -= 2; CMP(r0, 0x0u);
L_8076C42: cyc -= 2; if (fz) { pc = 0x8076CD0u; goto out; }
L_8076C44: cyc -= 2; r5 = 0x3001160u;
L_8076C46: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076C48: cyc -= 2; r1 = 0xDu; NZ(r1);
L_8076C4A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8076C4C: cyc -= 2; r14 = 0x8007C50u;
L_8076C4E: cyc -= 2; { u32 t = r14 + 2978; r14 = 0x8076C51u; pc = t & ~1u; goto out; }
L_8076C50: cyc -= 2; CMP(r0, 0x0u);
L_8076C52: cyc -= 2; if (!fz) { pc = 0x8076C74u; goto out; }
L_8076C54: cyc -= 2; r1 = 0xA4u; NZ(r1);
L_8076C56: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8076C58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076C5A: cyc -= 2; r14 = 0x8076C5Eu;
L_8076C5C: cyc -= 2; { u32 t = r14 + 3010; r14 = 0x8076C5Fu; pc = t & ~1u; goto out; }
L_8076C5E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8076C60: cyc -= 2; w8(r4 + 4, r0);
L_8076C62: cyc -= 2; r0 = 0x107u;
L_8076C64: cyc -= 2; r14 = 0x80A1C68u;
L_8076C66: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x8076C69u; pc = t & ~1u; goto out; }
L_8076C68: cyc -= 2; { pc = 0x8076CD0u; goto out; }
    pc = 0x8076C6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6172(void)
{
    REGS();
    switch (pc) {
    case 0x8076C74u: goto L_8076C74;
    case 0x8076C76u: goto L_8076C76;
    case 0x8076C78u: goto L_8076C78;
    case 0x8076C7Au: goto L_8076C7A;
    case 0x8076C7Cu: goto L_8076C7C;
    case 0x8076C7Eu: goto L_8076C7E;
    case 0x8076C80u: goto L_8076C80;
    case 0x8076C82u: goto L_8076C82;
    case 0x8076C84u: goto L_8076C84;
    case 0x8076C86u: goto L_8076C86;
    case 0x8076C88u: goto L_8076C88;
    case 0x8076C8Au: goto L_8076C8A;
    case 0x8076C8Cu: goto L_8076C8C;
    case 0x8076C8Eu: goto L_8076C8E;
    case 0x8076C90u: goto L_8076C90;
    case 0x8076C92u: goto L_8076C92;
    case 0x8076C94u: goto L_8076C94;
    case 0x8076C96u: goto L_8076C96;
    case 0x8076C98u: goto L_8076C98;
    case 0x8076C9Au: goto L_8076C9A;
    case 0x8076C9Cu: goto L_8076C9C;
    case 0x8076C9Eu: goto L_8076C9E;
    case 0x8076CA0u: goto L_8076CA0;
    case 0x8076CA2u: goto L_8076CA2;
    case 0x8076CA4u: goto L_8076CA4;
    case 0x8076CA6u: goto L_8076CA6;
    case 0x8076CA8u: goto L_8076CA8;
    case 0x8076CAAu: goto L_8076CAA;
    case 0x8076CACu: goto L_8076CAC;
    case 0x8076CAEu: goto L_8076CAE;
    case 0x8076CB0u: goto L_8076CB0;
    case 0x8076CB2u: goto L_8076CB2;
    default: goto bad;
    }
L_8076C74: cyc -= 2; r0 = rd8(r4 + 8);
L_8076C76: cyc -= 2; CMP(r0, 0xFFu);
L_8076C78: cyc -= 2; if (fz) { pc = 0x8076CB8u; goto out; }
L_8076C7A: cyc -= 2; r3 = rd8(r4 + 3);
L_8076C7C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076C7E: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8076C80: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8076C82: cyc -= 2; r14 = 0x80A1C86u;
L_8076C84: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8076C87u; pc = t & ~1u; goto out; }
L_8076C86: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8076C88: cyc -= 2; CMP(r3, 0x0u);
L_8076C8A: cyc -= 2; if (fz) { pc = 0x8076CC8u; goto out; }
L_8076C8C: cyc -= 2; r0 = rd8(r4 + 7);
L_8076C8E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8076C90: cyc -= 2; w8(r3 + 14, r0);
L_8076C92: cyc -= 2; r0 = rd8(r4 + 8);
L_8076C94: cyc -= 2; w8(r3 + 15, r0);
L_8076C96: cyc -= 2; r1 = rd8(r5 + 20);
L_8076C98: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8076C9A: cyc -= 2; r0 &= r1; NZ(r0);
L_8076C9C: cyc -= 2; w8(r3 + 20, r0);
L_8076C9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076CA0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8076CA2: cyc -= 2; w8(r0 + 0, r2);
L_8076CA4: cyc -= 2; r1 = 0x811B55Cu;
L_8076CA6: cyc -= 2; r0 = rd8(r4 + 8);
L_8076CA8: cyc -= 2; ADDS(r0, r0, r1);
L_8076CAA: cyc -= 2; r1 = rd8(r0 + 0);
L_8076CAC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076CAE: cyc -= 2; ADDS(r0, r0, 0x59u);
L_8076CB0: cyc -= 2; w8(r0 + 0, r1);
L_8076CB2: cyc -= 2; { pc = 0x8076CC8u; goto out; }
    pc = 0x8076CB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6173(void)
{
    REGS();
    switch (pc) {
    case 0x8076CB8u: goto L_8076CB8;
    case 0x8076CBAu: goto L_8076CBA;
    case 0x8076CBCu: goto L_8076CBC;
    case 0x8076CBEu: goto L_8076CBE;
    case 0x8076CC0u: goto L_8076CC0;
    case 0x8076CC2u: goto L_8076CC2;
    case 0x8076CC4u: goto L_8076CC4;
    case 0x8076CC6u: goto L_8076CC6;
    case 0x8076CC8u: goto L_8076CC8;
    case 0x8076CCAu: goto L_8076CCA;
    case 0x8076CCCu: goto L_8076CCC;
    case 0x8076CCEu: goto L_8076CCE;
    case 0x8076CD0u: goto L_8076CD0;
    default: goto bad;
    }
L_8076CB8: cyc -= 2; r0 = rd8(r4 + 3);
L_8076CBA: cyc -= 2; CMP(r0, 0xFu);
L_8076CBC: cyc -= 2; if (!fz) goto L_8076CC8;
L_8076CBE: cyc -= 2; r0 = rd8(r4 + 7);
L_8076CC0: cyc -= 2; CMP(r0, 0x17u);
L_8076CC2: cyc -= 2; if (!fz) goto L_8076CC8;
L_8076CC4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8076CC6: cyc -= 2; w8(r4 + 8, r0);
L_8076CC8: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8076CCA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8076CCC: cyc -= 2; r14 = 0x80A1CD0u;
L_8076CCE: cyc -= 2; { u32 t = r14 + 3504; r14 = 0x8076CD1u; pc = t & ~1u; goto out; }
L_8076CD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076CD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6174(void)
{
    REGS();
    switch (pc) {
    case 0x8076CD4u: goto L_8076CD4;
    case 0x8076CD6u: goto L_8076CD6;
    case 0x8076CD8u: goto L_8076CD8;
    case 0x8076CDAu: goto L_8076CDA;
    case 0x8076CDCu: goto L_8076CDC;
    case 0x8076CDEu: goto L_8076CDE;
    case 0x8076CE0u: goto L_8076CE0;
    case 0x8076CE2u: goto L_8076CE2;
    case 0x8076CE4u: goto L_8076CE4;
    case 0x8076CE6u: goto L_8076CE6;
    case 0x8076CE8u: goto L_8076CE8;
    case 0x8076CEAu: goto L_8076CEA;
    case 0x8076CECu: goto L_8076CEC;
    case 0x8076CEEu: goto L_8076CEE;
    case 0x8076CF0u: goto L_8076CF0;
    case 0x8076CF2u: goto L_8076CF2;
    case 0x8076CF4u: goto L_8076CF4;
    case 0x8076CF6u: goto L_8076CF6;
    case 0x8076CF8u: goto L_8076CF8;
    case 0x8076CFAu: goto L_8076CFA;
    case 0x8076CFCu: goto L_8076CFC;
    case 0x8076CFEu: goto L_8076CFE;
    case 0x8076D00u: goto L_8076D00;
    case 0x8076D02u: goto L_8076D02;
    case 0x8076D04u: goto L_8076D04;
    case 0x8076D06u: goto L_8076D06;
    case 0x8076D08u: goto L_8076D08;
    case 0x8076D0Au: goto L_8076D0A;
    case 0x8076D0Cu: goto L_8076D0C;
    case 0x8076D0Eu: goto L_8076D0E;
    case 0x8076D10u: goto L_8076D10;
    case 0x8076D12u: goto L_8076D12;
    case 0x8076D14u: goto L_8076D14;
    case 0x8076D16u: goto L_8076D16;
    case 0x8076D18u: goto L_8076D18;
    case 0x8076D1Au: goto L_8076D1A;
    case 0x8076D1Cu: goto L_8076D1C;
    case 0x8076D1Eu: goto L_8076D1E;
    case 0x8076D20u: goto L_8076D20;
    case 0x8076D22u: goto L_8076D22;
    default: goto bad;
    }
L_8076CD4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8076CD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076CD8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_8076CDA: cyc -= 2; r1 = rd8(r4 + 14);
L_8076CDC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8076CDE: cyc -= 2; r0 &= r1; NZ(r0);
L_8076CE0: cyc -= 2; CMP(r0, 0x0u);
L_8076CE2: cyc -= 2; if (fz) goto L_8076CF2;
L_8076CE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076CE6: cyc -= 2; r14 = 0x8076CEAu;
L_8076CE8: cyc -= 2; { u32 t = r14 + 3154; r14 = 0x8076CEBu; pc = t & ~1u; goto out; }
L_8076CEA: cyc -= 2; CMP(r0, 0x0u);
L_8076CEC: cyc -= 2; if (fz) goto L_8076CF2;
L_8076CEE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076CF0: cyc -= 2; w8(r4 + 7, r0);
L_8076CF2: cyc -= 2; r0 = 0x71u; NZ(r0);
L_8076CF4: cyc -= 2; r14 = 0x807BCF8u;
L_8076CF6: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x8076CF9u; pc = t & ~1u; goto out; }
L_8076CF8: cyc -= 2; CMP(r0, 0x1u);
L_8076CFA: cyc -= 2; if (!fz) { pc = 0x8076D44u; goto out; }
L_8076CFC: cyc -= 2; r1 = rd8(r4 + 14);
L_8076CFE: cyc -= 2; r5 = 0x7u; NZ(r5);
L_8076D00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076D02: cyc -= 2; r0 &= r1; NZ(r0);
L_8076D04: cyc -= 2; CMP(r0, 0x3u);
L_8076D06: cyc -= 2; if (fz) { pc = 0x8076D2Cu; goto out; }
L_8076D08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076D0A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8076D0C: cyc -= 2; r14 = 0x8076D10u;
L_8076D0E: cyc -= 2; { u32 t = r14 + 2904; r14 = 0x8076D11u; pc = t & ~1u; goto out; }
L_8076D10: cyc -= 2; r3 = 0x3001160u;
L_8076D12: cyc -= 2; r2 = 0x811B55Eu;
L_8076D14: cyc -= 2; r1 = rd8(r4 + 14);
L_8076D16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076D18: cyc -= 2; r0 &= r1; NZ(r0);
L_8076D1A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8076D1C: cyc -= 2; ADDS(r0, r0, r2);
L_8076D1E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8076D20: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8076D22: cyc -= 2; { pc = 0x8076D5Au; goto out; }
    pc = 0x8076D24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6175(void)
{
    REGS();
    switch (pc) {
    case 0x8076D2Cu: goto L_8076D2C;
    case 0x8076D2Eu: goto L_8076D2E;
    case 0x8076D30u: goto L_8076D30;
    case 0x8076D32u: goto L_8076D32;
    case 0x8076D34u: goto L_8076D34;
    case 0x8076D36u: goto L_8076D36;
    case 0x8076D38u: goto L_8076D38;
    case 0x8076D3Au: goto L_8076D3A;
    default: goto bad;
    }
L_8076D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076D2E: cyc -= 2; r14 = 0x8076D32u;
L_8076D30: cyc -= 2; { u32 t = r14 + 2846; r14 = 0x8076D33u; pc = t & ~1u; goto out; }
L_8076D32: cyc -= 2; r3 = 0x3001160u;
L_8076D34: cyc -= 2; r2 = 0x811B55Eu;
L_8076D36: cyc -= 2; r1 = rd8(r4 + 14);
L_8076D38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076D3A: cyc -= 2; { pc = 0x8076D52u; goto out; }
    pc = 0x8076D3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6176(void)
{
    REGS();
    switch (pc) {
    case 0x8076D44u: goto L_8076D44;
    case 0x8076D46u: goto L_8076D46;
    case 0x8076D48u: goto L_8076D48;
    case 0x8076D4Au: goto L_8076D4A;
    case 0x8076D4Cu: goto L_8076D4C;
    case 0x8076D4Eu: goto L_8076D4E;
    case 0x8076D50u: goto L_8076D50;
    case 0x8076D52u: goto L_8076D52;
    case 0x8076D54u: goto L_8076D54;
    case 0x8076D56u: goto L_8076D56;
    case 0x8076D58u: goto L_8076D58;
    case 0x8076D5Au: goto L_8076D5A;
    case 0x8076D5Cu: goto L_8076D5C;
    case 0x8076D5Eu: goto L_8076D5E;
    case 0x8076D60u: goto L_8076D60;
    case 0x8076D62u: goto L_8076D62;
    case 0x8076D64u: goto L_8076D64;
    case 0x8076D66u: goto L_8076D66;
    case 0x8076D68u: goto L_8076D68;
    case 0x8076D6Au: goto L_8076D6A;
    case 0x8076D6Cu: goto L_8076D6C;
    case 0x8076D6Eu: goto L_8076D6E;
    case 0x8076D70u: goto L_8076D70;
    case 0x8076D72u: goto L_8076D72;
    case 0x8076D74u: goto L_8076D74;
    case 0x8076D76u: goto L_8076D76;
    case 0x8076D78u: goto L_8076D78;
    case 0x8076D7Au: goto L_8076D7A;
    case 0x8076D7Cu: goto L_8076D7C;
    case 0x8076D7Eu: goto L_8076D7E;
    case 0x8076D80u: goto L_8076D80;
    case 0x8076D82u: goto L_8076D82;
    case 0x8076D84u: goto L_8076D84;
    case 0x8076D86u: goto L_8076D86;
    case 0x8076D88u: goto L_8076D88;
    case 0x8076D8Au: goto L_8076D8A;
    case 0x8076D8Cu: goto L_8076D8C;
    case 0x8076D8Eu: goto L_8076D8E;
    case 0x8076D90u: goto L_8076D90;
    case 0x8076D92u: goto L_8076D92;
    case 0x8076D94u: goto L_8076D94;
    default: goto bad;
    }
L_8076D44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076D46: cyc -= 2; r14 = 0x8076D4Au;
L_8076D48: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x8076D4Bu; pc = t & ~1u; goto out; }
L_8076D4A: cyc -= 2; r3 = 0x3001160u;
L_8076D4C: cyc -= 2; r2 = 0x811B55Eu;
L_8076D4E: cyc -= 2; r1 = rd8(r4 + 14);
L_8076D50: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8076D52: cyc -= 2; r0 &= r1; NZ(r0);
L_8076D54: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8076D56: cyc -= 2; ADDS(r0, r0, r2);
L_8076D58: cyc -= 2; r0 = ldr16(r0 + 0);
L_8076D5A: cyc -= 2; w16(r3 + 36, r0);
L_8076D5C: cyc -= 2; r5 = 0x3001160u;
L_8076D5E: cyc -= 2; r0 = rd8(r5 + 20);
L_8076D60: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8076D62: cyc -= 2; w8(r5 + 21, r0);
L_8076D64: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8076D66: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8076D68: cyc -= 2; CMP(r0, 0x0u);
L_8076D6A: cyc -= 2; if (fz) goto L_8076D70;
L_8076D6C: cyc -= 2; r14 = 0x8078D70u;
L_8076D6E: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x8076D71u; pc = t & ~1u; goto out; }
L_8076D70: cyc -= 2; r1 = rd8(r4 + 14);
L_8076D72: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8076D74: cyc -= 2; r0 &= r1; NZ(r0);
L_8076D76: cyc -= 2; CMP(r0, 0x0u);
L_8076D78: cyc -= 2; if (fz) { pc = 0x8076DB8u; goto out; }
L_8076D7A: cyc -= 2; r0 = rd8(r4 + 7);
L_8076D7C: cyc -= 2; CMP(r0, 0x0u);
L_8076D7E: cyc -= 2; if (fz) { pc = 0x8076DA0u; goto out; }
L_8076D80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076D82: cyc -= 2; ADDS(r0, r0, 0x59u);
L_8076D84: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8076D86: cyc -= 2; w8(r0 + 0, r1);
L_8076D88: cyc -= 2; r14 = 0x8076D8Cu;
L_8076D8A: cyc -= 2; { u32 t = r14 + 320; r14 = 0x8076D8Du; pc = t & ~1u; goto out; }
L_8076D8C: cyc -= 2; CMP(r0, 0x0u);
L_8076D8E: cyc -= 2; if (fz) { pc = 0x8076DA0u; goto out; }
L_8076D90: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8076D92: cyc -= 2; w8(r4 + 7, r0);
L_8076D94: cyc -= 2; { pc = 0x8076E6Au; goto out; }
    pc = 0x8076D96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6177(void)
{
    REGS();
    switch (pc) {
    case 0x8076DA0u: goto L_8076DA0;
    case 0x8076DA2u: goto L_8076DA2;
    case 0x8076DA4u: goto L_8076DA4;
    case 0x8076DA6u: goto L_8076DA6;
    case 0x8076DA8u: goto L_8076DA8;
    case 0x8076DAAu: goto L_8076DAA;
    case 0x8076DACu: goto L_8076DAC;
    case 0x8076DAEu: goto L_8076DAE;
    case 0x8076DB0u: goto L_8076DB0;
    default: goto bad;
    }
L_8076DA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076DA2: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8076DA4: cyc -= 2; r14 = 0x8076DA8u;
L_8076DA6: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x8076DA9u; pc = t & ~1u; goto out; }
L_8076DA8: cyc -= 2; r0 = 0x3003F80u;
L_8076DAA: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8076DAC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8076DAE: cyc -= 2; w8(r0 + 0, r1);
L_8076DB0: cyc -= 2; { pc = 0x8076E6Au; goto out; }
    pc = 0x8076DB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6178(void)
{
    REGS();
    switch (pc) {
    case 0x8076DB8u: goto L_8076DB8;
    case 0x8076DBAu: goto L_8076DBA;
    case 0x8076DBCu: goto L_8076DBC;
    case 0x8076DBEu: goto L_8076DBE;
    case 0x8076DC0u: goto L_8076DC0;
    case 0x8076DC2u: goto L_8076DC2;
    case 0x8076DC4u: goto L_8076DC4;
    case 0x8076DC6u: goto L_8076DC6;
    case 0x8076DC8u: goto L_8076DC8;
    case 0x8076DCAu: goto L_8076DCA;
    case 0x8076DCCu: goto L_8076DCC;
    case 0x8076DCEu: goto L_8076DCE;
    case 0x8076DD0u: goto L_8076DD0;
    case 0x8076DD2u: goto L_8076DD2;
    case 0x8076DD4u: goto L_8076DD4;
    case 0x8076DD6u: goto L_8076DD6;
    case 0x8076DD8u: goto L_8076DD8;
    case 0x8076DDAu: goto L_8076DDA;
    case 0x8076DDCu: goto L_8076DDC;
    case 0x8076DDEu: goto L_8076DDE;
    case 0x8076DE0u: goto L_8076DE0;
    case 0x8076DE2u: goto L_8076DE2;
    case 0x8076DE4u: goto L_8076DE4;
    case 0x8076DE6u: goto L_8076DE6;
    case 0x8076DE8u: goto L_8076DE8;
    case 0x8076DEAu: goto L_8076DEA;
    case 0x8076DECu: goto L_8076DEC;
    case 0x8076DEEu: goto L_8076DEE;
    case 0x8076DF0u: goto L_8076DF0;
    case 0x8076DF2u: goto L_8076DF2;
    case 0x8076DF4u: goto L_8076DF4;
    case 0x8076DF6u: goto L_8076DF6;
    case 0x8076DF8u: goto L_8076DF8;
    case 0x8076DFAu: goto L_8076DFA;
    case 0x8076DFCu: goto L_8076DFC;
    case 0x8076DFEu: goto L_8076DFE;
    case 0x8076E00u: goto L_8076E00;
    case 0x8076E02u: goto L_8076E02;
    case 0x8076E04u: goto L_8076E04;
    case 0x8076E06u: goto L_8076E06;
    case 0x8076E08u: goto L_8076E08;
    case 0x8076E0Au: goto L_8076E0A;
    case 0x8076E0Cu: goto L_8076E0C;
    case 0x8076E0Eu: goto L_8076E0E;
    case 0x8076E10u: goto L_8076E10;
    case 0x8076E12u: goto L_8076E12;
    case 0x8076E14u: goto L_8076E14;
    case 0x8076E16u: goto L_8076E16;
    case 0x8076E18u: goto L_8076E18;
    case 0x8076E1Au: goto L_8076E1A;
    case 0x8076E1Cu: goto L_8076E1C;
    case 0x8076E1Eu: goto L_8076E1E;
    case 0x8076E20u: goto L_8076E20;
    case 0x8076E22u: goto L_8076E22;
    case 0x8076E24u: goto L_8076E24;
    case 0x8076E26u: goto L_8076E26;
    case 0x8076E28u: goto L_8076E28;
    case 0x8076E2Au: goto L_8076E2A;
    case 0x8076E2Cu: goto L_8076E2C;
    case 0x8076E2Eu: goto L_8076E2E;
    case 0x8076E30u: goto L_8076E30;
    case 0x8076E32u: goto L_8076E32;
    case 0x8076E34u: goto L_8076E34;
    case 0x8076E36u: goto L_8076E36;
    case 0x8076E38u: goto L_8076E38;
    case 0x8076E3Au: goto L_8076E3A;
    case 0x8076E3Cu: goto L_8076E3C;
    case 0x8076E3Eu: goto L_8076E3E;
    case 0x8076E40u: goto L_8076E40;
    case 0x8076E42u: goto L_8076E42;
    case 0x8076E44u: goto L_8076E44;
    case 0x8076E46u: goto L_8076E46;
    case 0x8076E48u: goto L_8076E48;
    case 0x8076E4Au: goto L_8076E4A;
    case 0x8076E4Cu: goto L_8076E4C;
    case 0x8076E4Eu: goto L_8076E4E;
    case 0x8076E50u: goto L_8076E50;
    case 0x8076E52u: goto L_8076E52;
    case 0x8076E54u: goto L_8076E54;
    case 0x8076E56u: goto L_8076E56;
    case 0x8076E58u: goto L_8076E58;
    case 0x8076E5Au: goto L_8076E5A;
    case 0x8076E5Cu: goto L_8076E5C;
    case 0x8076E5Eu: goto L_8076E5E;
    case 0x8076E60u: goto L_8076E60;
    case 0x8076E62u: goto L_8076E62;
    case 0x8076E64u: goto L_8076E64;
    case 0x8076E66u: goto L_8076E66;
    case 0x8076E68u: goto L_8076E68;
    case 0x8076E6Au: goto L_8076E6A;
    default: goto bad;
    }
L_8076DB8: cyc -= 2; r0 = 0x60u; NZ(r0);
L_8076DBA: cyc -= 2; r0 &= r1; NZ(r0);
L_8076DBC: cyc -= 2; CMP(r0, 0x0u);
L_8076DBE: cyc -= 2; if (fz) goto L_8076E6A;
L_8076DC0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076DC2: cyc -= 2; ADDS(r0, r0, 0x59u);
L_8076DC4: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8076DC6: cyc -= 2; w8(r0 + 0, r6);
L_8076DC8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076DCA: cyc -= 2; r14 = 0x807ADCEu;
L_8076DCC: cyc -= 2; { u32 t = r14 + 518; r14 = 0x8076DCFu; pc = t & ~1u; goto out; }
L_8076DCE: cyc -= 2; CMP(r0, 0x0u);
L_8076DD0: cyc -= 2; if (fz) goto L_8076DE8;
L_8076DD2: cyc -= 2; r0 = 0x84u; NZ(r0);
L_8076DD4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8076DD6: cyc -= 2; r14 = 0x80A1DDAu;
L_8076DD8: cyc -= 2; { u32 t = r14 + 3238; r14 = 0x8076DDBu; pc = t & ~1u; goto out; }
L_8076DDA: cyc -= 2; r2 = rd8(r4 + 14);
L_8076DDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076DDE: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_8076DE0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8076DE2: cyc -= 2; r14 = 0x80A1DE6u;
L_8076DE4: cyc -= 2; { u32 t = r14 + 958; r14 = 0x8076DE7u; pc = t & ~1u; goto out; }
L_8076DE6: cyc -= 2; goto L_8076E6A;
L_8076DE8: cyc -= 2; r1 = 0x51Cu;
L_8076DEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076DEC: cyc -= 2; r14 = 0x8076DF0u;
L_8076DEE: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x8076DF1u; pc = t & ~1u; goto out; }
L_8076DF0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076DF2: cyc -= 2; r1 = 0x1Du; NZ(r1);
L_8076DF4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8076DF6: cyc -= 2; r14 = 0x80A1DFAu;
L_8076DF8: cyc -= 2; { u32 t = r14 + 974; r14 = 0x8076DFBu; pc = t & ~1u; goto out; }
L_8076DFA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8076DFC: cyc -= 2; CMP(r3, 0x0u);
L_8076DFE: cyc -= 2; if (fz) goto L_8076E22;
L_8076E00: cyc -= 2; r0 = rd8(r4 + 10);
L_8076E02: cyc -= 2; w8(r3 + 20, r0);
L_8076E04: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076E06: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8076E08: cyc -= 2; r1 = rd8(r0 + 0);
L_8076E0A: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8076E0C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8076E0E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8076E10: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8076E12: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8076E14: cyc -= 2; r1 &= r0; NZ(r1);
L_8076E16: cyc -= 2; r2 = rd8(r3 + 0);
L_8076E18: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8076E1A: cyc -= 2; SUBS(r0, 0u, r0);
L_8076E1C: cyc -= 2; r0 &= r2; NZ(r0);
L_8076E1E: cyc -= 2; r0 |= r1; NZ(r0);
L_8076E20: cyc -= 2; w8(r3 + 0, r0);
L_8076E22: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076E24: cyc -= 2; r1 = 0x1Du; NZ(r1);
L_8076E26: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8076E28: cyc -= 2; r14 = 0x80A1E2Cu;
L_8076E2A: cyc -= 2; { u32 t = r14 + 924; r14 = 0x8076E2Du; pc = t & ~1u; goto out; }
L_8076E2C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8076E2E: cyc -= 2; CMP(r3, 0x0u);
L_8076E30: cyc -= 2; if (fz) goto L_8076E5E;
L_8076E32: cyc -= 2; r0 = rd8(r4 + 10);
L_8076E34: cyc -= 2; w8(r3 + 20, r0);
L_8076E36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8076E38: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8076E3A: cyc -= 2; r1 = rd8(r0 + 0);
L_8076E3C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8076E3E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8076E40: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8076E42: cyc -= 2; r0 = 0x29u; NZ(r0);
L_8076E44: cyc -= 2; ADDS(r0, r0, r3);
L_8076E46: cyc -= 2; r12 = r0;
L_8076E48: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8076E4A: cyc -= 2; r1 &= r0; NZ(r1);
L_8076E4C: cyc -= 2; r0 = r12;
L_8076E4E: cyc -= 2; r2 = rd8(r0 + 0);
L_8076E50: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8076E52: cyc -= 2; SUBS(r0, 0u, r0);
L_8076E54: cyc -= 2; r0 &= r2; NZ(r0);
L_8076E56: cyc -= 2; r0 |= r1; NZ(r0);
L_8076E58: cyc -= 2; r1 = r12;
L_8076E5A: cyc -= 2; w8(r1 + 0, r0);
L_8076E5C: cyc -= 2; w8(r3 + 15, r6);
L_8076E5E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8076E60: cyc -= 2; w8(r4 + 4, r0);
L_8076E62: cyc -= 2; w8(r4 + 5, r6);
L_8076E64: cyc -= 2; r0 = 0x119u;
L_8076E66: cyc -= 2; r14 = 0x80A1E6Au;
L_8076E68: cyc -= 2; { u32 t = r14 + 3094; r14 = 0x8076E6Bu; pc = t & ~1u; goto out; }
L_8076E6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076E6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6179(void)
{
    REGS();
    switch (pc) {
    case 0x8076E74u: goto L_8076E74;
    case 0x8076E76u: goto L_8076E76;
    case 0x8076E78u: goto L_8076E78;
    case 0x8076E7Au: goto L_8076E7A;
    case 0x8076E7Cu: goto L_8076E7C;
    case 0x8076E7Eu: goto L_8076E7E;
    case 0x8076E80u: goto L_8076E80;
    case 0x8076E82u: goto L_8076E82;
    case 0x8076E84u: goto L_8076E84;
    case 0x8076E86u: goto L_8076E86;
    case 0x8076E88u: goto L_8076E88;
    case 0x8076E8Au: goto L_8076E8A;
    case 0x8076E8Cu: goto L_8076E8C;
    case 0x8076E8Eu: goto L_8076E8E;
    case 0x8076E90u: goto L_8076E90;
    case 0x8076E92u: goto L_8076E92;
    case 0x8076E94u: goto L_8076E94;
    case 0x8076E96u: goto L_8076E96;
    case 0x8076E98u: goto L_8076E98;
    case 0x8076E9Au: goto L_8076E9A;
    case 0x8076E9Cu: goto L_8076E9C;
    case 0x8076E9Eu: goto L_8076E9E;
    case 0x8076EA0u: goto L_8076EA0;
    case 0x8076EA2u: goto L_8076EA2;
    case 0x8076EA4u: goto L_8076EA4;
    case 0x8076EA6u: goto L_8076EA6;
    case 0x8076EA8u: goto L_8076EA8;
    case 0x8076EAAu: goto L_8076EAA;
    case 0x8076EACu: goto L_8076EAC;
    case 0x8076EAEu: goto L_8076EAE;
    case 0x8076EB0u: goto L_8076EB0;
    case 0x8076EB2u: goto L_8076EB2;
    case 0x8076EB4u: goto L_8076EB4;
    case 0x8076EB6u: goto L_8076EB6;
    case 0x8076EB8u: goto L_8076EB8;
    case 0x8076EBAu: goto L_8076EBA;
    case 0x8076EBCu: goto L_8076EBC;
    case 0x8076EBEu: goto L_8076EBE;
    case 0x8076EC0u: goto L_8076EC0;
    default: goto bad;
    }
L_8076E74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8076E76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076E78: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8076E7A: cyc -= 2; r2 = 0x3001160u;
L_8076E7C: cyc -= 2; r0 = rd8(r2 + 20);
L_8076E7E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8076E80: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8076E82: cyc -= 2; r0 ^= r1; NZ(r0);
L_8076E84: cyc -= 2; w8(r2 + 21, r0);
L_8076E86: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076E88: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8076E8A: cyc -= 2; w16(r2 + 36, r0);
L_8076E8C: cyc -= 2; r1 = rd8(r4 + 14);
L_8076E8E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076E90: cyc -= 2; r0 &= r1; NZ(r0);
L_8076E92: cyc -= 2; CMP(r0, 0x0u);
L_8076E94: cyc -= 2; if (fz) goto L_8076EA0;
L_8076E96: cyc -= 2; r0 = rd8(r4 + 5);
L_8076E98: cyc -= 2; CMP(r0, 0x0u);
L_8076E9A: cyc -= 2; if (fz) goto L_8076EA0;
L_8076E9C: cyc -= 2; r14 = 0x8078EA0u;
L_8076E9E: cyc -= 2; { u32 t = r14 + 2452; r14 = 0x8076EA1u; pc = t & ~1u; goto out; }
L_8076EA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076EA2: cyc -= 2; r14 = 0x8076EA6u;
L_8076EA4: cyc -= 2; { u32 t = r14 + 2474; r14 = 0x8076EA7u; pc = t & ~1u; goto out; }
L_8076EA6: cyc -= 2; r1 = rd8(r4 + 14);
L_8076EA8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8076EAA: cyc -= 2; r0 &= r1; NZ(r0);
L_8076EAC: cyc -= 2; CMP(r0, 0x0u);
L_8076EAE: cyc -= 2; if (fz) goto L_8076EC0;
L_8076EB0: cyc -= 2; r0 = 0x3003F80u;
L_8076EB2: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8076EB4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8076EB6: cyc -= 2; w8(r0 + 0, r1);
L_8076EB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076EBA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8076EBC: cyc -= 2; r14 = 0x8076EC0u;
L_8076EBE: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x8076EC1u; pc = t & ~1u; goto out; }
L_8076EC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076EC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6180(void)
{
    REGS();
    switch (pc) {
    case 0x8076ECCu: goto L_8076ECC;
    case 0x8076ECEu: goto L_8076ECE;
    case 0x8076ED0u: goto L_8076ED0;
    case 0x8076ED2u: goto L_8076ED2;
    case 0x8076ED4u: goto L_8076ED4;
    case 0x8076ED6u: goto L_8076ED6;
    case 0x8076ED8u: goto L_8076ED8;
    case 0x8076EDAu: goto L_8076EDA;
    case 0x8076EDCu: goto L_8076EDC;
    case 0x8076EDEu: goto L_8076EDE;
    case 0x8076EE0u: goto L_8076EE0;
    case 0x8076EE2u: goto L_8076EE2;
    case 0x8076EE4u: goto L_8076EE4;
    case 0x8076EE6u: goto L_8076EE6;
    case 0x8076EE8u: goto L_8076EE8;
    case 0x8076EEAu: goto L_8076EEA;
    case 0x8076EECu: goto L_8076EEC;
    case 0x8076EEEu: goto L_8076EEE;
    case 0x8076EF0u: goto L_8076EF0;
    case 0x8076EF2u: goto L_8076EF2;
    case 0x8076EF4u: goto L_8076EF4;
    case 0x8076EF6u: goto L_8076EF6;
    case 0x8076EF8u: goto L_8076EF8;
    case 0x8076EFAu: goto L_8076EFA;
    case 0x8076EFCu: goto L_8076EFC;
    case 0x8076EFEu: goto L_8076EFE;
    case 0x8076F00u: goto L_8076F00;
    case 0x8076F02u: goto L_8076F02;
    case 0x8076F04u: goto L_8076F04;
    case 0x8076F06u: goto L_8076F06;
    case 0x8076F08u: goto L_8076F08;
    case 0x8076F0Au: goto L_8076F0A;
    case 0x8076F0Cu: goto L_8076F0C;
    case 0x8076F0Eu: goto L_8076F0E;
    case 0x8076F10u: goto L_8076F10;
    case 0x8076F12u: goto L_8076F12;
    case 0x8076F14u: goto L_8076F14;
    case 0x8076F16u: goto L_8076F16;
    case 0x8076F18u: goto L_8076F18;
    case 0x8076F1Au: goto L_8076F1A;
    case 0x8076F1Cu: goto L_8076F1C;
    case 0x8076F1Eu: goto L_8076F1E;
    case 0x8076F20u: goto L_8076F20;
    case 0x8076F22u: goto L_8076F22;
    case 0x8076F24u: goto L_8076F24;
    default: goto bad;
    }
L_8076ECC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8076ECE: cyc -= 2; r3 = 0x3001160u;
L_8076ED0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8076ED2: cyc -= 2; r2 = ldrsh(r3 + r0);
L_8076ED4: cyc -= 2; r5 = 0x811B566u;
L_8076ED6: cyc -= 2; r0 = rd8(r3 + 20);
L_8076ED8: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8076EDA: cyc -= 2; r1 &= r0; NZ(r1);
L_8076EDC: cyc -= 2; ADDS(r0, r1, r5);
L_8076EDE: cyc -= 2; r0 = rd8(r0 + 0);
L_8076EE0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8076EE2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_8076EE4: cyc -= 2; ADDS(r2, r2, r0);
L_8076EE6: cyc -= 2; r4 = 0x3000BF0u;
L_8076EE8: cyc -= 2; r0 = ldr16(r4 + 6);
L_8076EEA: cyc -= 2; SUBS(r2, r2, r0);
L_8076EEC: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r6 = (u32)((s32)v >> 4); NZ(r6); }
L_8076EEE: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_8076EF0: cyc -= 2; r6 &= r2; NZ(r6);
L_8076EF2: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8076EF4: cyc -= 2; r0 = ldrsh(r3 + r7);
L_8076EF6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_8076EF8: cyc -= 2; ADDS(r1, r1, r5);
L_8076EFA: cyc -= 2; r1 = rd8(r1 + 0);
L_8076EFC: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8076EFE: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8076F00: cyc -= 2; ADDS(r0, r0, r1);
L_8076F02: cyc -= 2; r1 = ldr16(r4 + 8);
L_8076F04: cyc -= 2; SUBS(r0, r0, r1);
L_8076F06: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_8076F08: cyc -= 2; r0 &= r2; NZ(r0);
L_8076F0A: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8076F0C: cyc -= 2; r6 |= r0; NZ(r6);
L_8076F0E: cyc -= 2; ADDS(r4, r3, 0x0u);
L_8076F10: cyc -= 2; ADDS(r4, r4, 0x38u);
L_8076F12: cyc -= 2; r1 = rd8(r4 + 0);
L_8076F14: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8076F16: cyc -= 2; r14 = 0x7FFFF1Au;
L_8076F18: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8076F1Bu; pc = t & ~1u; goto out; }
L_8076F1A: cyc -= 2; CMP(r0, 0x16u);
L_8076F1C: cyc -= 2; if (fc && !fz) goto L_8076F22;
L_8076F1E: cyc -= 2; CMP(r0, 0xEu);
L_8076F20: cyc -= 2; if (fc && !fz) { pc = 0x8076F34u; goto out; }
L_8076F22: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8076F24: cyc -= 2; { pc = 0x8076F46u; goto out; }
    pc = 0x8076F26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6181(void)
{
    REGS();
    switch (pc) {
    case 0x8076F34u: goto L_8076F34;
    case 0x8076F36u: goto L_8076F36;
    case 0x8076F38u: goto L_8076F38;
    case 0x8076F3Au: goto L_8076F3A;
    case 0x8076F3Cu: goto L_8076F3C;
    case 0x8076F3Eu: goto L_8076F3E;
    case 0x8076F40u: goto L_8076F40;
    case 0x8076F42u: goto L_8076F42;
    case 0x8076F44u: goto L_8076F44;
    case 0x8076F46u: goto L_8076F46;
    case 0x8076F48u: goto L_8076F48;
    case 0x8076F4Au: goto L_8076F4A;
    case 0x8076F4Cu: goto L_8076F4C;
    case 0x8076F4Eu: goto L_8076F4E;
    case 0x8076F50u: goto L_8076F50;
    case 0x8076F52u: goto L_8076F52;
    case 0x8076F54u: goto L_8076F54;
    case 0x8076F56u: goto L_8076F56;
    case 0x8076F58u: goto L_8076F58;
    default: goto bad;
    }
L_8076F34: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8076F36: cyc -= 2; r1 = rd8(r4 + 0);
L_8076F38: cyc -= 2; r14 = 0x7FFFF3Cu;
L_8076F3A: cyc -= 2; { u32 t = r14 + 980; r14 = 0x8076F3Du; pc = t & ~1u; goto out; }
L_8076F3C: cyc -= 2; CMP(r0, 0x56u);
L_8076F3E: cyc -= 2; if (!fz) goto L_8076F44;
L_8076F40: cyc -= 2; r0 = 0x56u; NZ(r0);
L_8076F42: cyc -= 2; goto L_8076F46;
L_8076F44: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8076F46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8076F48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8076F4A: cyc -= 2; r3 = 0x811B570u;
L_8076F4C: cyc -= 2; r2 = rd8(r0 + 4);
L_8076F4E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8076F50: cyc -= 2; ADDS(r2, r2, r3);
L_8076F52: cyc -= 2; r2 = ldr32(r2 + 0);
L_8076F54: cyc -= 2; r14 = 0x7FFFF58u;
L_8076F56: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x8076F59u; pc = t & ~1u; goto out; }
L_8076F58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8076F5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6182(void)
{
    REGS();
    switch (pc) {
    case 0x8076F60u: goto L_8076F60;
    case 0x8076F62u: goto L_8076F62;
    case 0x8076F64u: goto L_8076F64;
    case 0x8076F66u: goto L_8076F66;
    case 0x8076F68u: goto L_8076F68;
    case 0x8076F6Au: goto L_8076F6A;
    case 0x8076F6Cu: goto L_8076F6C;
    case 0x8076F6Eu: goto L_8076F6E;
    case 0x8076F70u: goto L_8076F70;
    case 0x8076F72u: goto L_8076F72;
    case 0x8076F74u: goto L_8076F74;
    case 0x8076F76u: goto L_8076F76;
    case 0x8076F78u: goto L_8076F78;
    case 0x8076F7Au: goto L_8076F7A;
    case 0x8076F7Cu: goto L_8076F7C;
    case 0x8076F7Eu: goto L_8076F7E;
    case 0x8076F80u: goto L_8076F80;
    case 0x8076F82u: goto L_8076F82;
    case 0x8076F84u: goto L_8076F84;
    case 0x8076F86u: goto L_8076F86;
    case 0x8076F88u: goto L_8076F88;
    case 0x8076F8Au: goto L_8076F8A;
    case 0x8076F8Cu: goto L_8076F8C;
    case 0x8076F8Eu: goto L_8076F8E;
    case 0x8076F90u: goto L_8076F90;
    case 0x8076F92u: goto L_8076F92;
    case 0x8076F94u: goto L_8076F94;
    case 0x8076F96u: goto L_8076F96;
    case 0x8076F98u: goto L_8076F98;
    default: goto bad;
    }
L_8076F60: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8076F62: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8076F64: cyc -= 2; r14 = 0x8076F68u;
L_8076F66: cyc -= 2; { u32 t = r14 + 2044; r14 = 0x8076F69u; pc = t & ~1u; goto out; }
L_8076F68: cyc -= 2; r0 = 0x3001160u;
L_8076F6A: cyc -= 2; r14 = 0x806EF6Eu;
L_8076F6C: cyc -= 2; { u32 t = r14 + 1050; r14 = 0x8076F6Fu; pc = t & ~1u; goto out; }
L_8076F6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076F70: cyc -= 2; r14 = 0x8076F74u;
L_8076F72: cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8076F75u; pc = t & ~1u; goto out; }
L_8076F74: cyc -= 2; r1 = rd8(r4 + 9);
L_8076F76: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8076F78: cyc -= 2; r0 |= r1; NZ(r0);
L_8076F7A: cyc -= 2; w8(r4 + 9, r0);
L_8076F7C: cyc -= 2; r1 = rd8(r4 + 1);
L_8076F7E: cyc -= 2; r0 = 0x2002A40u;
L_8076F80: cyc -= 2; ADDS(r0, r0, r1);
L_8076F82: cyc -= 2; ADDS(r0, r0, 0x9Au);
L_8076F84: cyc -= 2; r0 = rd8(r0 + 0);
L_8076F86: cyc -= 2; w8(r4 + 7, r0);
L_8076F88: cyc -= 2; r0 = rd8(r4 + 7);
L_8076F8A: cyc -= 2; SUBS(r0, r0, 0x20u);
L_8076F8C: cyc -= 2; CMP(r0, 0x11u);
L_8076F8E: cyc -= 2; if (fc && !fz) { pc = 0x8077024u; goto out; }
L_8076F90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8076F92: cyc -= 2; r1 = 0x8076FA8u;
L_8076F94: cyc -= 2; ADDS(r0, r0, r1);
L_8076F96: cyc -= 2; r0 = ldr32(r0 + 0);
L_8076F98: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8076F9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6183(void)
{
    REGS();
    switch (pc) {
    case 0x8076FF0u: goto L_8076FF0;
    case 0x8076FF2u: goto L_8076FF2;
    case 0x8076FF4u: goto L_8076FF4;
    case 0x8076FF6u: goto L_8076FF6;
    case 0x8076FF8u: goto L_8076FF8;
    default: goto bad;
    }
L_8076FF0: cyc -= 2; r1 = 0x614u;
L_8076FF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8076FF4: cyc -= 2; r14 = 0x8076FF8u;
L_8076FF6: cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8076FF9u; pc = t & ~1u; goto out; }
L_8076FF8: cyc -= 2; { pc = 0x807703Cu; goto out; }
    pc = 0x8076FFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6184(void)
{
    REGS();
    switch (pc) {
    case 0x8077000u: goto L_8077000;
    case 0x8077002u: goto L_8077002;
    case 0x8077004u: goto L_8077004;
    case 0x8077006u: goto L_8077006;
    case 0x8077008u: goto L_8077008;
    case 0x807700Au: goto L_807700A;
    case 0x807700Cu: goto L_807700C;
    case 0x807700Eu: goto L_807700E;
    case 0x8077010u: goto L_8077010;
    case 0x8077012u: goto L_8077012;
    case 0x8077014u: goto L_8077014;
    case 0x8077016u: goto L_8077016;
    case 0x8077018u: goto L_8077018;
    case 0x807701Au: goto L_807701A;
    default: goto bad;
    }
L_8077000: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8077002: cyc -= 2; w8(r4 + 4, r0);
L_8077004: cyc -= 2; r1 = 0x3001160u;
L_8077006: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8077008: cyc -= 2; w8(r1 + 20, r0);
L_807700A: cyc -= 2; r2 = rd8(r1 + 24);
L_807700C: cyc -= 2; SUBS(r0, r0, 0x45u);
L_807700E: cyc -= 2; r0 &= r2; NZ(r0);
L_8077010: cyc -= 2; w8(r1 + 24, r0);
L_8077012: cyc -= 2; r1 = 0x2DFu;
L_8077014: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8077016: cyc -= 2; r14 = 0x807701Au;
L_8077018: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x807701Bu; pc = t & ~1u; goto out; }
L_807701A: cyc -= 2; { pc = 0x8077032u; goto out; }
    pc = 0x807701Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_6185(void)
{
    REGS();
    switch (pc) {
    case 0x8077024u: goto L_8077024;
    case 0x8077026u: goto L_8077026;
    case 0x8077028u: goto L_8077028;
    case 0x807702Au: goto L_807702A;
    case 0x807702Cu: goto L_807702C;
    case 0x807702Eu: goto L_807702E;
    case 0x8077030u: goto L_8077030;
    case 0x8077032u: goto L_8077032;
    case 0x8077034u: goto L_8077034;
    case 0x8077036u: goto L_8077036;
    case 0x8077038u: goto L_8077038;
    case 0x807703Au: goto L_807703A;
    case 0x807703Cu: goto L_807703C;
    default: goto bad;
    }
L_8077024: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8077026: cyc -= 2; w8(r4 + 4, r0);
L_8077028: cyc -= 2; r1 = 0xC2u; NZ(r1);
L_807702A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_807702C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807702E: cyc -= 2; r14 = 0x8077032u;
L_8077030: cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8077033u; pc = t & ~1u; goto out; }
L_8077032: cyc -= 2; r2 = 0x3001160u;
L_8077034: cyc -= 2; r1 = rd8(r2 + 16);
L_8077036: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8077038: cyc -= 2; r0 &= r1; NZ(r0);
L_807703A: cyc -= 2; w8(r2 + 16, r0);
L_807703C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807703Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

