#include "rec.h"

void rec_2501(void)
{
    REGS();
    switch (pc) {
    case 0x8044F84u: goto L_8044F84;
    case 0x8044F86u: goto L_8044F86;
    case 0x8044F88u: goto L_8044F88;
    case 0x8044F8Au: goto L_8044F8A;
    case 0x8044F8Cu: goto L_8044F8C;
    case 0x8044F8Eu: goto L_8044F8E;
    case 0x8044F90u: goto L_8044F90;
    case 0x8044F92u: goto L_8044F92;
    case 0x8044F94u: goto L_8044F94;
    case 0x8044F96u: goto L_8044F96;
    case 0x8044F98u: goto L_8044F98;
    case 0x8044F9Au: goto L_8044F9A;
    case 0x8044F9Cu: goto L_8044F9C;
    case 0x8044F9Eu: goto L_8044F9E;
    case 0x8044FA0u: goto L_8044FA0;
    case 0x8044FA2u: goto L_8044FA2;
    case 0x8044FA4u: goto L_8044FA4;
    case 0x8044FA6u: goto L_8044FA6;
    case 0x8044FA8u: goto L_8044FA8;
    case 0x8044FAAu: goto L_8044FAA;
    case 0x8044FACu: goto L_8044FAC;
    case 0x8044FAEu: goto L_8044FAE;
    case 0x8044FB0u: goto L_8044FB0;
    case 0x8044FB2u: goto L_8044FB2;
    case 0x8044FB4u: goto L_8044FB4;
    case 0x8044FB6u: goto L_8044FB6;
    case 0x8044FB8u: goto L_8044FB8;
    case 0x8044FBAu: goto L_8044FBA;
    case 0x8044FBCu: goto L_8044FBC;
    case 0x8044FBEu: goto L_8044FBE;
    case 0x8044FC0u: goto L_8044FC0;
    case 0x8044FC2u: goto L_8044FC2;
    case 0x8044FC4u: goto L_8044FC4;
    case 0x8044FC6u: goto L_8044FC6;
    case 0x8044FC8u: goto L_8044FC8;
    case 0x8044FCAu: goto L_8044FCA;
    case 0x8044FCCu: goto L_8044FCC;
    case 0x8044FCEu: goto L_8044FCE;
    case 0x8044FD0u: goto L_8044FD0;
    case 0x8044FD2u: goto L_8044FD2;
    default: goto bad;
    }
L_8044F84: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8044F86: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8044F88: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8044F8A: cyc -= 2; ADDS(r6, r3, 0x0u);
L_8044F8C: cyc -= 2; CMP(r4, 0x0u);
L_8044F8E: cyc -= 2; if (fz) goto L_8044FD2;
L_8044F90: cyc -= 2; r14 = 0x8049F94u;
L_8044F92: cyc -= 2; { u32 t = r14 + 620; r14 = 0x8044F95u; pc = t & ~1u; goto out; }
L_8044F94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8044F96: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8044F98: cyc -= 2; ADDS(r2, r6, 0x0u);
L_8044F9A: cyc -= 2; r14 = 0x7FFFF9Eu;
L_8044F9C: cyc -= 2; { u32 t = r14 + 886; r14 = 0x8044F9Fu; pc = t & ~1u; goto out; }
L_8044F9E: cyc -= 2; CMP(r0, 0x0u);
L_8044FA0: cyc -= 2; if (!fz) goto L_8044FD2;
L_8044FA2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8044FA4: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8044FA6: cyc -= 2; ADDS(r2, r0, r5);
L_8044FA8: cyc -= 2; CMP(r2, 0x0u);
L_8044FAA: cyc -= 2; if (fn != fv) goto L_8044FBA;
L_8044FAC: cyc -= 2; r0 = 0x3000BF0u;
L_8044FAE: cyc -= 2; r1 = ldr16(r0 + 6);
L_8044FB0: cyc -= 2; r0 = ldr16(r0 + 30);
L_8044FB2: cyc -= 2; ADDS(r1, r1, r0);
L_8044FB4: cyc -= 2; CMP(r2, r1);
L_8044FB6: cyc -= 2; if (fn == fv) goto L_8044FBA;
L_8044FB8: cyc -= 2; w16(r4 + 46, r2);
L_8044FBA: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8044FBC: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8044FBE: cyc -= 2; ADDS(r2, r0, r6);
L_8044FC0: cyc -= 2; CMP(r2, 0x0u);
L_8044FC2: cyc -= 2; if (fn != fv) goto L_8044FD2;
L_8044FC4: cyc -= 2; r0 = 0x3000BF0u;
L_8044FC6: cyc -= 2; r1 = ldr16(r0 + 8);
L_8044FC8: cyc -= 2; r0 = ldr16(r0 + 32);
L_8044FCA: cyc -= 2; ADDS(r1, r1, r0);
L_8044FCC: cyc -= 2; CMP(r2, r1);
L_8044FCE: cyc -= 2; if (fn == fv) goto L_8044FD2;
L_8044FD0: cyc -= 2; w16(r4 + 50, r2);
L_8044FD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8044FD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2502(void)
{
    REGS();
    switch (pc) {
    case 0x8044FD8u: goto L_8044FD8;
    case 0x8044FDAu: goto L_8044FDA;
    case 0x8044FDCu: goto L_8044FDC;
    case 0x8044FDEu: goto L_8044FDE;
    case 0x8044FE0u: goto L_8044FE0;
    case 0x8044FE2u: goto L_8044FE2;
    case 0x8044FE4u: goto L_8044FE4;
    case 0x8044FE6u: goto L_8044FE6;
    case 0x8044FE8u: goto L_8044FE8;
    case 0x8044FEAu: goto L_8044FEA;
    case 0x8044FECu: goto L_8044FEC;
    case 0x8044FEEu: goto L_8044FEE;
    case 0x8044FF0u: goto L_8044FF0;
    case 0x8044FF2u: goto L_8044FF2;
    case 0x8044FF4u: goto L_8044FF4;
    case 0x8044FF6u: goto L_8044FF6;
    case 0x8044FF8u: goto L_8044FF8;
    case 0x8044FFAu: goto L_8044FFA;
    case 0x8044FFCu: goto L_8044FFC;
    case 0x8044FFEu: goto L_8044FFE;
    case 0x8045000u: goto L_8045000;
    case 0x8045002u: goto L_8045002;
    case 0x8045004u: goto L_8045004;
    case 0x8045006u: goto L_8045006;
    case 0x8045008u: goto L_8045008;
    default: goto bad;
    }
L_8044FD8: cyc -= 2; r3 = rd8(r0 + 16);
L_8044FDA: cyc -= 2; r2 = 0xFEu; NZ(r2);
L_8044FDC: cyc -= 2; r2 &= r3; NZ(r2);
L_8044FDE: cyc -= 2; w8(r1 + 16, r2);
L_8044FE0: cyc -= 2; r2 = ldr32(r0 + 44);
L_8044FE2: cyc -= 2; w32(r1 + 44, r2);
L_8044FE4: cyc -= 2; r2 = ldr32(r0 + 48);
L_8044FE6: cyc -= 2; w32(r1 + 48, r2);
L_8044FE8: cyc -= 2; r2 = ldr32(r0 + 52);
L_8044FEA: cyc -= 2; w32(r1 + 52, r2);
L_8044FEC: cyc -= 2; ADDS(r0, r0, 0x68u);
L_8044FEE: cyc -= 2; ADDS(r1, r1, 0x68u);
L_8044FF0: cyc -= 2; r2 = rd8(r0 + 4);
L_8044FF2: cyc -= 2; w8(r1 + 4, r2);
L_8044FF4: cyc -= 2; r2 = rd8(r0 + 5);
L_8044FF6: cyc -= 2; w8(r1 + 5, r2);
L_8044FF8: cyc -= 2; r2 = rd8(r0 + 6);
L_8044FFA: cyc -= 2; w8(r1 + 6, r2);
L_8044FFC: cyc -= 2; r2 = rd8(r0 + 7);
L_8044FFE: cyc -= 2; w8(r1 + 7, r2);
L_8045000: cyc -= 2; r2 = ldr16(r0 + 8);
L_8045002: cyc -= 2; w16(r1 + 8, r2);
L_8045004: cyc -= 2; r0 = ldr16(r0 + 10);
L_8045006: cyc -= 2; w16(r1 + 10, r0);
L_8045008: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804500Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2503(void)
{
    REGS();
    switch (pc) {
    case 0x804500Cu: goto L_804500C;
    case 0x804500Eu: goto L_804500E;
    case 0x8045010u: goto L_8045010;
    case 0x8045012u: goto L_8045012;
    case 0x8045014u: goto L_8045014;
    case 0x8045016u: goto L_8045016;
    case 0x8045018u: goto L_8045018;
    case 0x804501Au: goto L_804501A;
    case 0x804501Cu: goto L_804501C;
    case 0x804501Eu: goto L_804501E;
    case 0x8045020u: goto L_8045020;
    case 0x8045022u: goto L_8045022;
    case 0x8045024u: goto L_8045024;
    default: goto bad;
    }
L_804500C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804500E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045010: cyc -= 2; r1 = 0x80D0EECu;
L_8045012: cyc -= 2; r14 = 0x8001016u;
L_8045014: cyc -= 2; { u32 t = r14 + 720; r14 = 0x8045017u; pc = t & ~1u; goto out; }
L_8045016: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8045018: cyc -= 2; SUBS(r3, 0u, r3);
L_804501A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804501C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804501E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8045020: cyc -= 2; r14 = 0x804A024u;
L_8045022: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x8045025u; pc = t & ~1u; goto out; }
L_8045024: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045026u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2504(void)
{
    REGS();
    switch (pc) {
    case 0x804502Cu: goto L_804502C;
    case 0x804502Eu: goto L_804502E;
    case 0x8045030u: goto L_8045030;
    case 0x8045032u: goto L_8045032;
    case 0x8045034u: goto L_8045034;
    case 0x8045036u: goto L_8045036;
    case 0x8045038u: goto L_8045038;
    case 0x804503Au: goto L_804503A;
    case 0x804503Cu: goto L_804503C;
    default: goto bad;
    }
L_804502C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804502E: cyc -= 2; r2 = 0x80D0F04u;
L_8045030: cyc -= 2; r1 = rd8(r0 + 12);
L_8045032: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8045034: cyc -= 2; ADDS(r1, r1, r2);
L_8045036: cyc -= 2; r1 = ldr32(r1 + 0);
L_8045038: cyc -= 2; r14 = 0x800003Cu;
L_804503A: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x804503Du; pc = t & ~1u; goto out; }
L_804503C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804503Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2505(void)
{
    REGS();
    switch (pc) {
    case 0x8045044u: goto L_8045044;
    case 0x8045046u: goto L_8045046;
    case 0x8045048u: goto L_8045048;
    case 0x804504Au: goto L_804504A;
    case 0x804504Cu: goto L_804504C;
    case 0x804504Eu: goto L_804504E;
    case 0x8045050u: goto L_8045050;
    case 0x8045052u: goto L_8045052;
    case 0x8045054u: goto L_8045054;
    case 0x8045056u: goto L_8045056;
    case 0x8045058u: goto L_8045058;
    case 0x804505Au: goto L_804505A;
    case 0x804505Cu: goto L_804505C;
    case 0x804505Eu: goto L_804505E;
    case 0x8045060u: goto L_8045060;
    default: goto bad;
    }
L_8045044: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045046: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045048: cyc -= 2; ADDS(r0, r0, 0x43u);
L_804504A: cyc -= 2; r0 = rd8(r0 + 0);
L_804504C: cyc -= 2; CMP(r0, 0x0u);
L_804504E: cyc -= 2; if (fz) goto L_8045058;
L_8045050: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045052: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8045054: cyc -= 2; r14 = 0x804A058u;
L_8045056: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x8045059u; pc = t & ~1u; goto out; }
L_8045058: cyc -= 2; r1 = 0x80D0EECu;
L_804505A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804505C: cyc -= 2; r14 = 0x804A060u;
L_804505E: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x8045061u; pc = t & ~1u; goto out; }
L_8045060: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2506(void)
{
    REGS();
    switch (pc) {
    case 0x8045068u: goto L_8045068;
    case 0x804506Au: goto L_804506A;
    case 0x804506Cu: goto L_804506C;
    case 0x804506Eu: goto L_804506E;
    case 0x8045070u: goto L_8045070;
    case 0x8045072u: goto L_8045072;
    case 0x8045074u: goto L_8045074;
    case 0x8045076u: goto L_8045076;
    case 0x8045078u: goto L_8045078;
    case 0x804507Au: goto L_804507A;
    case 0x804507Cu: goto L_804507C;
    case 0x804507Eu: goto L_804507E;
    case 0x8045080u: goto L_8045080;
    case 0x8045082u: goto L_8045082;
    case 0x8045084u: goto L_8045084;
    case 0x8045086u: goto L_8045086;
    case 0x8045088u: goto L_8045088;
    case 0x804508Au: goto L_804508A;
    case 0x804508Cu: goto L_804508C;
    case 0x804508Eu: goto L_804508E;
    case 0x8045090u: goto L_8045090;
    case 0x8045092u: goto L_8045092;
    case 0x8045094u: goto L_8045094;
    case 0x8045096u: goto L_8045096;
    case 0x8045098u: goto L_8045098;
    case 0x804509Au: goto L_804509A;
    case 0x804509Cu: goto L_804509C;
    case 0x804509Eu: goto L_804509E;
    case 0x80450A0u: goto L_80450A0;
    case 0x80450A2u: goto L_80450A2;
    case 0x80450A4u: goto L_80450A4;
    case 0x80450A6u: goto L_80450A6;
    case 0x80450A8u: goto L_80450A8;
    case 0x80450AAu: goto L_80450AA;
    default: goto bad;
    }
L_8045068: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804506A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804506C: cyc -= 2; r3 = ldr32(r4 + 80);
L_804506E: cyc -= 2; CMP(r4, r3);
L_8045070: cyc -= 2; if (fz) goto L_80450A4;
L_8045072: cyc -= 2; CMP(r3, 0x0u);
L_8045074: cyc -= 2; if (fz) goto L_80450A4;
L_8045076: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8045078: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_804507A: cyc -= 2; r1 = rd8(r2 + 0);
L_804507C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804507E: cyc -= 2; r0 &= r1; NZ(r0);
L_8045080: cyc -= 2; w8(r2 + 0, r0);
L_8045082: cyc -= 2; r1 = ldr32(r4 + 80);
L_8045084: cyc -= 2; r0 = ldr32(r4 + 84);
L_8045086: cyc -= 2; w32(r1 + 84, r0);
L_8045088: cyc -= 2; r1 = ldr32(r4 + 84);
L_804508A: cyc -= 2; r0 = ldr32(r4 + 80);
L_804508C: cyc -= 2; w32(r1 + 80, r0);
L_804508E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045090: cyc -= 2; ADDS(r0, r0, 0x6Du);
L_8045092: cyc -= 2; r1 = rd8(r0 + 0);
L_8045094: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8045096: cyc -= 2; r0 &= r1; NZ(r0);
L_8045098: cyc -= 2; CMP(r0, 0x0u);
L_804509A: cyc -= 2; if (fz) goto L_80450A4;
L_804509C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804509E: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80450A0: cyc -= 2; r14 = 0x80580A4u;
L_80450A2: cyc -= 2; { u32 t = r14 + 660; r14 = 0x80450A5u; pc = t & ~1u; goto out; }
L_80450A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80450A6: cyc -= 2; r14 = 0x804A0AAu;
L_80450A8: cyc -= 2; { u32 t = r14 + 1094; r14 = 0x80450ABu; pc = t & ~1u; goto out; }
L_80450AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80450ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2507(void)
{
    REGS();
    switch (pc) {
    case 0x80450ACu: goto L_80450AC;
    default: goto bad;
    }
L_80450AC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80450AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2508(void)
{
    REGS();
    switch (pc) {
    case 0x80450B0u: goto L_80450B0;
    case 0x80450B2u: goto L_80450B2;
    case 0x80450B4u: goto L_80450B4;
    case 0x80450B6u: goto L_80450B6;
    case 0x80450B8u: goto L_80450B8;
    case 0x80450BAu: goto L_80450BA;
    case 0x80450BCu: goto L_80450BC;
    case 0x80450BEu: goto L_80450BE;
    case 0x80450C0u: goto L_80450C0;
    case 0x80450C2u: goto L_80450C2;
    case 0x80450C4u: goto L_80450C4;
    case 0x80450C6u: goto L_80450C6;
    case 0x80450C8u: goto L_80450C8;
    case 0x80450CAu: goto L_80450CA;
    case 0x80450CCu: goto L_80450CC;
    case 0x80450CEu: goto L_80450CE;
    case 0x80450D0u: goto L_80450D0;
    case 0x80450D2u: goto L_80450D2;
    case 0x80450D4u: goto L_80450D4;
    case 0x80450D6u: goto L_80450D6;
    case 0x80450D8u: goto L_80450D8;
    case 0x80450DAu: goto L_80450DA;
    case 0x80450DCu: goto L_80450DC;
    case 0x80450DEu: goto L_80450DE;
    case 0x80450E0u: goto L_80450E0;
    case 0x80450E2u: goto L_80450E2;
    case 0x80450E4u: goto L_80450E4;
    case 0x80450E6u: goto L_80450E6;
    case 0x80450E8u: goto L_80450E8;
    case 0x80450EAu: goto L_80450EA;
    case 0x80450ECu: goto L_80450EC;
    case 0x80450EEu: goto L_80450EE;
    default: goto bad;
    }
L_80450B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80450B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80450B4: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80450B6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80450B8: cyc -= 2; w8(r4 + 12, r5);
L_80450BA: cyc -= 2; r1 = rd8(r4 + 24);
L_80450BC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80450BE: cyc -= 2; SUBS(r0, 0u, r0);
L_80450C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80450C2: cyc -= 2; r0 |= r2; NZ(r0);
L_80450C4: cyc -= 2; w8(r4 + 24, r0);
L_80450C6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80450C8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80450CA: cyc -= 2; w16(r4 + 36, r0);
L_80450CC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80450CE: cyc -= 2; r14 = 0x804A0D2u;
L_80450D0: cyc -= 2; { u32 t = r14 + 874; r14 = 0x80450D3u; pc = t & ~1u; goto out; }
L_80450D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80450D4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80450D6: cyc -= 2; r14 = 0x80040DAu;
L_80450D8: cyc -= 2; { u32 t = r14 + 542; r14 = 0x80450DBu; pc = t & ~1u; goto out; }
L_80450DA: cyc -= 2; r0 = rd8(r4 + 11);
L_80450DC: cyc -= 2; CMP(r0, 0x0u);
L_80450DE: cyc -= 2; if (fz) goto L_80450E8;
L_80450E0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80450E2: cyc -= 2; w8(r4 + 12, r0);
L_80450E4: cyc -= 2; w8(r4 + 14, r5);
L_80450E6: cyc -= 2; goto L_80450EE;
L_80450E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80450EA: cyc -= 2; r14 = 0x80450EEu;
L_80450EC: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80450EFu; pc = t & ~1u; goto out; }
L_80450EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80450F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2509(void)
{
    REGS();
    switch (pc) {
    case 0x80450F0u: goto L_80450F0;
    case 0x80450F2u: goto L_80450F2;
    case 0x80450F4u: goto L_80450F4;
    case 0x80450F6u: goto L_80450F6;
    case 0x80450F8u: goto L_80450F8;
    case 0x80450FAu: goto L_80450FA;
    case 0x80450FCu: goto L_80450FC;
    case 0x80450FEu: goto L_80450FE;
    case 0x8045100u: goto L_8045100;
    case 0x8045102u: goto L_8045102;
    case 0x8045104u: goto L_8045104;
    default: goto bad;
    }
L_80450F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80450F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80450F4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80450F6: cyc -= 2; w8(r4 + 12, r0);
L_80450F8: cyc -= 2; r14 = 0x80000FCu;
L_80450FA: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x80450FDu; pc = t & ~1u; goto out; }
L_80450FC: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80450FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8045100: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8045102: cyc -= 2; w8(r4 + 14, r0);
L_8045104: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045106u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2510(void)
{
    REGS();
    switch (pc) {
    case 0x8045108u: goto L_8045108;
    case 0x804510Au: goto L_804510A;
    case 0x804510Cu: goto L_804510C;
    case 0x804510Eu: goto L_804510E;
    case 0x8045110u: goto L_8045110;
    case 0x8045112u: goto L_8045112;
    case 0x8045114u: goto L_8045114;
    case 0x8045116u: goto L_8045116;
    case 0x8045118u: goto L_8045118;
    case 0x804511Au: goto L_804511A;
    case 0x804511Cu: goto L_804511C;
    case 0x804511Eu: goto L_804511E;
    case 0x8045120u: goto L_8045120;
    case 0x8045122u: goto L_8045122;
    case 0x8045124u: goto L_8045124;
    case 0x8045126u: goto L_8045126;
    case 0x8045128u: goto L_8045128;
    case 0x804512Au: goto L_804512A;
    case 0x804512Cu: goto L_804512C;
    case 0x804512Eu: goto L_804512E;
    case 0x8045130u: goto L_8045130;
    case 0x8045132u: goto L_8045132;
    case 0x8045134u: goto L_8045134;
    case 0x8045136u: goto L_8045136;
    case 0x8045138u: goto L_8045138;
    case 0x804513Au: goto L_804513A;
    case 0x804513Cu: goto L_804513C;
    case 0x804513Eu: goto L_804513E;
    case 0x8045140u: goto L_8045140;
    case 0x8045142u: goto L_8045142;
    case 0x8045144u: goto L_8045144;
    case 0x8045146u: goto L_8045146;
    case 0x8045148u: goto L_8045148;
    case 0x804514Au: goto L_804514A;
    case 0x804514Cu: goto L_804514C;
    case 0x804514Eu: goto L_804514E;
    case 0x8045150u: goto L_8045150;
    case 0x8045152u: goto L_8045152;
    case 0x8045154u: goto L_8045154;
    case 0x8045156u: goto L_8045156;
    case 0x8045158u: goto L_8045158;
    case 0x804515Au: goto L_804515A;
    case 0x804515Cu: goto L_804515C;
    case 0x804515Eu: goto L_804515E;
    case 0x8045160u: goto L_8045160;
    case 0x8045162u: goto L_8045162;
    case 0x8045164u: goto L_8045164;
    case 0x8045166u: goto L_8045166;
    case 0x8045168u: goto L_8045168;
    case 0x804516Au: goto L_804516A;
    case 0x804516Cu: goto L_804516C;
    case 0x804516Eu: goto L_804516E;
    case 0x8045170u: goto L_8045170;
    case 0x8045172u: goto L_8045172;
    case 0x8045174u: goto L_8045174;
    case 0x8045176u: goto L_8045176;
    case 0x8045178u: goto L_8045178;
    case 0x804517Au: goto L_804517A;
    case 0x804517Cu: goto L_804517C;
    default: goto bad;
    }
L_8045108: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804510A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804510C: cyc -= 2; r14 = 0x8004110u;
L_804510E: cyc -= 2; { u32 t = r14 + 508; r14 = 0x8045111u; pc = t & ~1u; goto out; }
L_8045110: cyc -= 2; r0 = rd8(r5 + 14);
L_8045112: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8045114: cyc -= 2; w8(r5 + 14, r0);
L_8045116: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8045118: cyc -= 2; CMP(r0, 0x0u);
L_804511A: cyc -= 2; if (!fz) goto L_804517C;
L_804511C: cyc -= 2; r4 = 0x3u; NZ(r4);
L_804511E: cyc -= 2; w8(r5 + 12, r4);
L_8045120: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045122: cyc -= 2; w8(r5 + 14, r0);
L_8045124: cyc -= 2; r1 = 0x24u; NZ(r1);
L_8045126: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8045128: cyc -= 2; CMP(r0, 0x0u);
L_804512A: cyc -= 2; if (fz || fn != fv) goto L_804513C;
L_804512C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804512E: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_8045130: cyc -= 2; r2 = 0x24u; NZ(r2);
L_8045132: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8045134: cyc -= 2; r14 = 0x806F138u;
L_8045136: cyc -= 2; { u32 t = r14 + 780; r14 = 0x8045139u; pc = t & ~1u; goto out; }
L_8045138: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_804513A: cyc -= 2; w8(r5 + 14, r0);
L_804513C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804513E: cyc -= 2; r14 = 0x8049142u;
L_8045140: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x8045143u; pc = t & ~1u; goto out; }
L_8045142: cyc -= 2; CMP(r0, 0x0u);
L_8045144: cyc -= 2; if (!fz) goto L_804516C;
L_8045146: cyc -= 2; r14 = 0x800014Au;
L_8045148: cyc -= 2; { u32 t = r14 + 3406; r14 = 0x804514Bu; pc = t & ~1u; goto out; }
L_804514A: cyc -= 2; r0 &= r4; NZ(r0);
L_804514C: cyc -= 2; CMP(r0, 0x0u);
L_804514E: cyc -= 2; if (fz) goto L_804516C;
L_8045150: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045152: cyc -= 2; r14 = 0x8049156u;
L_8045154: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8045157u; pc = t & ~1u; goto out; }
L_8045156: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045158: cyc -= 2; r14 = 0x800015Cu;
L_804515A: cyc -= 2; { u32 t = r14 + 3388; r14 = 0x804515Du; pc = t & ~1u; goto out; }
L_804515C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_804515E: cyc -= 2; r0 &= r1; NZ(r0);
L_8045160: cyc -= 2; ADDS(r0, r0, 0xFCu);
L_8045162: cyc -= 2; ADDS(r4, r4, r0);
L_8045164: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8045166: cyc -= 2; r4 &= r0; NZ(r4);
L_8045168: cyc -= 2; w8(r5 + 21, r4);
L_804516A: cyc -= 2; goto L_804517C;
L_804516C: cyc -= 2; r14 = 0x8000170u;
L_804516E: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x8045171u; pc = t & ~1u; goto out; }
L_8045170: cyc -= 2; r1 = 0x18u; NZ(r1);
L_8045172: cyc -= 2; r0 &= r1; NZ(r0);
L_8045174: cyc -= 2; w8(r5 + 21, r0);
L_8045176: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045178: cyc -= 2; r14 = 0x804517Cu;
L_804517A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x804517Du; pc = t & ~1u; goto out; }
L_804517C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804517Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2511(void)
{
    REGS();
    switch (pc) {
    case 0x8045180u: goto L_8045180;
    case 0x8045182u: goto L_8045182;
    case 0x8045184u: goto L_8045184;
    case 0x8045186u: goto L_8045186;
    case 0x8045188u: goto L_8045188;
    case 0x804518Au: goto L_804518A;
    case 0x804518Cu: goto L_804518C;
    case 0x804518Eu: goto L_804518E;
    case 0x8045190u: goto L_8045190;
    case 0x8045192u: goto L_8045192;
    case 0x8045194u: goto L_8045194;
    case 0x8045196u: goto L_8045196;
    case 0x8045198u: goto L_8045198;
    case 0x804519Au: goto L_804519A;
    case 0x804519Cu: goto L_804519C;
    case 0x804519Eu: goto L_804519E;
    case 0x80451A0u: goto L_80451A0;
    case 0x80451A2u: goto L_80451A2;
    case 0x80451A4u: goto L_80451A4;
    case 0x80451A6u: goto L_80451A6;
    case 0x80451A8u: goto L_80451A8;
    default: goto bad;
    }
L_8045180: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045182: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045184: cyc -= 2; r14 = 0x80AE188u;
L_8045186: cyc -= 2; { u32 t = r14 + 864; r14 = 0x8045189u; pc = t & ~1u; goto out; }
L_8045188: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804518A: cyc -= 2; r14 = 0x800418Eu;
L_804518C: cyc -= 2; { u32 t = r14 + 382; r14 = 0x804518Fu; pc = t & ~1u; goto out; }
L_804518E: cyc -= 2; r0 = rd8(r4 + 14);
L_8045190: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8045192: cyc -= 2; w8(r4 + 14, r0);
L_8045194: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8045196: cyc -= 2; CMP(r0, 0x0u);
L_8045198: cyc -= 2; if (!fz) goto L_804519E;
L_804519A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804519C: cyc -= 2; w8(r4 + 12, r0);
L_804519E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80451A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80451A2: cyc -= 2; r1 = 0x80D0F14u;
L_80451A4: cyc -= 2; r14 = 0x80011A8u;
L_80451A6: cyc -= 2; { u32 t = r14 + 318; r14 = 0x80451A9u; pc = t & ~1u; goto out; }
L_80451A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80451AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2512(void)
{
    REGS();
    switch (pc) {
    case 0x80451B0u: goto L_80451B0;
    case 0x80451B2u: goto L_80451B2;
    case 0x80451B4u: goto L_80451B4;
    case 0x80451B6u: goto L_80451B6;
    case 0x80451B8u: goto L_80451B8;
    case 0x80451BAu: goto L_80451BA;
    case 0x80451BCu: goto L_80451BC;
    case 0x80451BEu: goto L_80451BE;
    case 0x80451C0u: goto L_80451C0;
    default: goto bad;
    }
L_80451B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80451B2: cyc -= 2; r2 = 0x80D0F2Cu;
L_80451B4: cyc -= 2; r1 = rd8(r0 + 12);
L_80451B6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80451B8: cyc -= 2; ADDS(r1, r1, r2);
L_80451BA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80451BC: cyc -= 2; r14 = 0x80001C0u;
L_80451BE: cyc -= 2; { u32 t = r14 + 3452; r14 = 0x80451C1u; pc = t & ~1u; goto out; }
L_80451C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80451C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2513(void)
{
    REGS();
    switch (pc) {
    case 0x80451C8u: goto L_80451C8;
    case 0x80451CAu: goto L_80451CA;
    case 0x80451CCu: goto L_80451CC;
    case 0x80451CEu: goto L_80451CE;
    case 0x80451D0u: goto L_80451D0;
    case 0x80451D2u: goto L_80451D2;
    case 0x80451D4u: goto L_80451D4;
    case 0x80451D6u: goto L_80451D6;
    case 0x80451D8u: goto L_80451D8;
    case 0x80451DAu: goto L_80451DA;
    case 0x80451DCu: goto L_80451DC;
    case 0x80451DEu: goto L_80451DE;
    case 0x80451E0u: goto L_80451E0;
    case 0x80451E2u: goto L_80451E2;
    case 0x80451E4u: goto L_80451E4;
    case 0x80451E6u: goto L_80451E6;
    case 0x80451E8u: goto L_80451E8;
    case 0x80451EAu: goto L_80451EA;
    default: goto bad;
    }
L_80451C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80451CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80451CC: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80451CE: cyc -= 2; r1 = rd8(r0 + 0);
L_80451D0: cyc -= 2; CMP(r1, 0x0u);
L_80451D2: cyc -= 2; if (fz) goto L_80451E2;
L_80451D4: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80451D6: cyc -= 2; r0 = rd8(r0 + 0);
L_80451D8: cyc -= 2; CMP(r0, r1);
L_80451DA: cyc -= 2; if (fz) goto L_80451E2;
L_80451DC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80451DE: cyc -= 2; w8(r2 + 12, r0);
L_80451E0: cyc -= 2; goto L_80451EA;
L_80451E2: cyc -= 2; r1 = 0x80D0F14u;
L_80451E4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80451E6: cyc -= 2; r14 = 0x804A1EAu;
L_80451E8: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x80451EBu; pc = t & ~1u; goto out; }
L_80451EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80451ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2514(void)
{
    REGS();
    switch (pc) {
    case 0x80451F0u: goto L_80451F0;
    default: goto bad;
    }
L_80451F0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80451F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2515(void)
{
    REGS();
    switch (pc) {
    case 0x80451F4u: goto L_80451F4;
    case 0x80451F6u: goto L_80451F6;
    case 0x80451F8u: goto L_80451F8;
    case 0x80451FAu: goto L_80451FA;
    case 0x80451FCu: goto L_80451FC;
    case 0x80451FEu: goto L_80451FE;
    case 0x8045200u: goto L_8045200;
    case 0x8045202u: goto L_8045202;
    case 0x8045204u: goto L_8045204;
    case 0x8045206u: goto L_8045206;
    case 0x8045208u: goto L_8045208;
    case 0x804520Au: goto L_804520A;
    case 0x804520Cu: goto L_804520C;
    case 0x804520Eu: goto L_804520E;
    case 0x8045210u: goto L_8045210;
    case 0x8045212u: goto L_8045212;
    case 0x8045214u: goto L_8045214;
    case 0x8045216u: goto L_8045216;
    case 0x8045218u: goto L_8045218;
    case 0x804521Au: goto L_804521A;
    case 0x804521Cu: goto L_804521C;
    case 0x804521Eu: goto L_804521E;
    case 0x8045220u: goto L_8045220;
    case 0x8045222u: goto L_8045222;
    case 0x8045224u: goto L_8045224;
    case 0x8045226u: goto L_8045226;
    case 0x8045228u: goto L_8045228;
    case 0x804522Au: goto L_804522A;
    case 0x804522Cu: goto L_804522C;
    case 0x804522Eu: goto L_804522E;
    case 0x8045230u: goto L_8045230;
    case 0x8045232u: goto L_8045232;
    case 0x8045234u: goto L_8045234;
    case 0x8045236u: goto L_8045236;
    case 0x8045238u: goto L_8045238;
    case 0x804523Au: goto L_804523A;
    default: goto bad;
    }
L_80451F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80451F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80451F8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80451FA: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80451FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80451FE: cyc -= 2; w8(r4 + 12, r0);
L_8045200: cyc -= 2; w8(r4 + 14, r1);
L_8045202: cyc -= 2; r1 = rd8(r4 + 24);
L_8045204: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8045206: cyc -= 2; r0 &= r1; NZ(r0);
L_8045208: cyc -= 2; r0 |= r2; NZ(r0);
L_804520A: cyc -= 2; w8(r4 + 24, r0);
L_804520C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804520E: cyc -= 2; w16(r4 + 36, r0);
L_8045210: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045212: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8045214: cyc -= 2; r1 = rd8(r0 + 0);
L_8045216: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8045218: cyc -= 2; w8(r0 + 0, r1);
L_804521A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804521C: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_804521E: cyc -= 2; r1 = rd8(r2 + 0);
L_8045220: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8045222: cyc -= 2; r0 |= r1; NZ(r0);
L_8045224: cyc -= 2; w8(r2 + 0, r0);
L_8045226: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045228: cyc -= 2; r14 = 0x804A22Cu;
L_804522A: cyc -= 2; { u32 t = r14 + 528; r14 = 0x804522Du; pc = t & ~1u; goto out; }
L_804522C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804522E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045230: cyc -= 2; r14 = 0x8004234u;
L_8045232: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8045235u; pc = t & ~1u; goto out; }
L_8045234: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045236: cyc -= 2; r14 = 0x804523Au;
L_8045238: cyc -= 2; { u32 t = r14 + 246; r14 = 0x804523Bu; pc = t & ~1u; goto out; }
L_804523A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804523Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2516(void)
{
    REGS();
    switch (pc) {
    case 0x804523Cu: goto L_804523C;
    case 0x804523Eu: goto L_804523E;
    case 0x8045240u: goto L_8045240;
    case 0x8045242u: goto L_8045242;
    case 0x8045244u: goto L_8045244;
    case 0x8045246u: goto L_8045246;
    case 0x8045248u: goto L_8045248;
    case 0x804524Au: goto L_804524A;
    case 0x804524Cu: goto L_804524C;
    case 0x804524Eu: goto L_804524E;
    case 0x8045250u: goto L_8045250;
    case 0x8045252u: goto L_8045252;
    case 0x8045254u: goto L_8045254;
    case 0x8045256u: goto L_8045256;
    case 0x8045258u: goto L_8045258;
    case 0x804525Au: goto L_804525A;
    case 0x804525Cu: goto L_804525C;
    case 0x804525Eu: goto L_804525E;
    case 0x8045260u: goto L_8045260;
    case 0x8045262u: goto L_8045262;
    case 0x8045264u: goto L_8045264;
    case 0x8045266u: goto L_8045266;
    case 0x8045268u: goto L_8045268;
    case 0x804526Au: goto L_804526A;
    case 0x804526Cu: goto L_804526C;
    case 0x804526Eu: goto L_804526E;
    case 0x8045270u: goto L_8045270;
    case 0x8045272u: goto L_8045272;
    case 0x8045274u: goto L_8045274;
    case 0x8045276u: goto L_8045276;
    case 0x8045278u: goto L_8045278;
    case 0x804527Au: goto L_804527A;
    case 0x804527Cu: goto L_804527C;
    case 0x804527Eu: goto L_804527E;
    case 0x8045280u: goto L_8045280;
    case 0x8045282u: goto L_8045282;
    case 0x8045284u: goto L_8045284;
    case 0x8045286u: goto L_8045286;
    case 0x8045288u: goto L_8045288;
    case 0x804528Au: goto L_804528A;
    case 0x804528Cu: goto L_804528C;
    case 0x804528Eu: goto L_804528E;
    case 0x8045290u: goto L_8045290;
    case 0x8045292u: goto L_8045292;
    case 0x8045294u: goto L_8045294;
    case 0x8045296u: goto L_8045296;
    case 0x8045298u: goto L_8045298;
    case 0x804529Au: goto L_804529A;
    case 0x804529Cu: goto L_804529C;
    case 0x804529Eu: goto L_804529E;
    case 0x80452A0u: goto L_80452A0;
    case 0x80452A2u: goto L_80452A2;
    case 0x80452A4u: goto L_80452A4;
    case 0x80452A6u: goto L_80452A6;
    case 0x80452A8u: goto L_80452A8;
    case 0x80452AAu: goto L_80452AA;
    case 0x80452ACu: goto L_80452AC;
    case 0x80452AEu: goto L_80452AE;
    case 0x80452B0u: goto L_80452B0;
    case 0x80452B2u: goto L_80452B2;
    case 0x80452B4u: goto L_80452B4;
    case 0x80452B6u: goto L_80452B6;
    case 0x80452B8u: goto L_80452B8;
    case 0x80452BAu: goto L_80452BA;
    case 0x80452BCu: goto L_80452BC;
    case 0x80452BEu: goto L_80452BE;
    case 0x80452C0u: goto L_80452C0;
    case 0x80452C2u: goto L_80452C2;
    case 0x80452C4u: goto L_80452C4;
    case 0x80452C6u: goto L_80452C6;
    case 0x80452C8u: goto L_80452C8;
    case 0x80452CAu: goto L_80452CA;
    case 0x80452CCu: goto L_80452CC;
    case 0x80452CEu: goto L_80452CE;
    case 0x80452D0u: goto L_80452D0;
    case 0x80452D2u: goto L_80452D2;
    case 0x80452D4u: goto L_80452D4;
    case 0x80452D6u: goto L_80452D6;
    case 0x80452D8u: goto L_80452D8;
    case 0x80452DAu: goto L_80452DA;
    case 0x80452DCu: goto L_80452DC;
    case 0x80452DEu: goto L_80452DE;
    case 0x80452E0u: goto L_80452E0;
    case 0x80452E2u: goto L_80452E2;
    case 0x80452E4u: goto L_80452E4;
    case 0x80452E6u: goto L_80452E6;
    case 0x80452E8u: goto L_80452E8;
    case 0x80452EAu: goto L_80452EA;
    case 0x80452ECu: goto L_80452EC;
    case 0x80452EEu: goto L_80452EE;
    case 0x80452F0u: goto L_80452F0;
    case 0x80452F2u: goto L_80452F2;
    case 0x80452F4u: goto L_80452F4;
    case 0x80452F6u: goto L_80452F6;
    case 0x80452F8u: goto L_80452F8;
    case 0x80452FAu: goto L_80452FA;
    case 0x80452FCu: goto L_80452FC;
    case 0x80452FEu: goto L_80452FE;
    case 0x8045300u: goto L_8045300;
    case 0x8045302u: goto L_8045302;
    case 0x8045304u: goto L_8045304;
    case 0x8045306u: goto L_8045306;
    case 0x8045308u: goto L_8045308;
    case 0x804530Au: goto L_804530A;
    case 0x804530Cu: goto L_804530C;
    case 0x804530Eu: goto L_804530E;
    case 0x8045310u: goto L_8045310;
    case 0x8045312u: goto L_8045312;
    case 0x8045314u: goto L_8045314;
    case 0x8045316u: goto L_8045316;
    case 0x8045318u: goto L_8045318;
    case 0x804531Au: goto L_804531A;
    case 0x804531Cu: goto L_804531C;
    case 0x804531Eu: goto L_804531E;
    case 0x8045320u: goto L_8045320;
    default: goto bad;
    }
L_804523C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804523E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045240: cyc -= 2; r14 = 0x80AE244u;
L_8045242: cyc -= 2; { u32 t = r14 + 764; r14 = 0x8045245u; pc = t & ~1u; goto out; }
L_8045244: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045246: cyc -= 2; r14 = 0x800424Au;
L_8045248: cyc -= 2; { u32 t = r14 + 194; r14 = 0x804524Bu; pc = t & ~1u; goto out; }
L_804524A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_804524C: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_804524E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045250: cyc -= 2; r14 = 0x8003254u;
L_8045252: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x8045255u; pc = t & ~1u; goto out; }
L_8045254: cyc -= 2; CMP(r0, 0x0u);
L_8045256: cyc -= 2; if (!fz) goto L_804525E;
L_8045258: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804525A: cyc -= 2; r14 = 0x804525Eu;
L_804525C: cyc -= 2; { u32 t = r14 + 210; r14 = 0x804525Fu; pc = t & ~1u; goto out; }
L_804525E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8045260: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8045262: cyc -= 2; r7 = r9;
L_8045264: cyc -= 2; r6 = r8_;
L_8045266: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8045268: cyc -= 2; r13 -= 16;
L_804526A: cyc -= 2; r8_ = r0;
L_804526C: cyc -= 2; r1 = 0x80D0F38u;
L_804526E: cyc -= 2; r0 = rd8(r0 + 10);
L_8045270: cyc -= 2; ADDS(r0, r0, r1);
L_8045272: cyc -= 2; r7 = rd8(r0 + 0);
L_8045274: cyc -= 2; r0 = 0x48u; NZ(r0);
L_8045276: cyc -= 2; SUBS(r0, r0, r7);
L_8045278: cyc -= 2; r1 = 0x3003DBCu;
L_804527A: cyc -= 2; r1 = rd8(r1 + 0);
L_804527C: cyc -= 2; CMP(r0, r1);
L_804527E: cyc -= 2; if (fz || fn != fv) goto L_8045318;
L_8045280: cyc -= 2; CMP(r7, 0x0u);
L_8045282: cyc -= 2; if (fz) goto L_804529A;
L_8045284: cyc -= 2; r4 = r13;
L_8045286: cyc -= 2; ADDS(r5, r7, 0x0u);
L_8045288: cyc -= 2; r0 = r8_;
L_804528A: cyc -= 2; r1 = rd8(r0 + 10);
L_804528C: cyc -= 2; r0 = 0x59u; NZ(r0);
L_804528E: cyc -= 2; r14 = 0x804A292u;
L_8045290: cyc -= 2; { u32 t = r14 + 1258; r14 = 0x8045293u; pc = t & ~1u; goto out; }
L_8045292: cyc -= 2; { u32 base = r4, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r4 = nb; }
L_8045294: cyc -= 2; SUBS(r5, r5, 0x1u);
L_8045296: cyc -= 2; CMP(r5, 0x0u);
L_8045298: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8045288u; goto out; } goto L_8045288; }
L_804529A: cyc -= 2; r2 = 0x80D0F3Cu;
L_804529C: cyc -= 2; r9 = r2;
L_804529E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80452A0: cyc -= 2; CMP(r5, r7);
L_80452A2: cyc -= 2; if (fn == fv) goto L_80452FA;
L_80452A4: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80452A6: cyc -= 2; r0 = r0 + r13;
L_80452A8: cyc -= 2; r6 = ldr32(r0 + 0);
L_80452AA: cyc -= 2; ADDS(r4, r5, 0x1u);
L_80452AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80452AE: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80452B0: cyc -= 2; r14 = 0x80002B4u;
L_80452B2: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80452B5u; pc = t & ~1u; goto out; }
L_80452B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80452B6: cyc -= 2; r0 = r0 + r13;
L_80452B8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80452BA: cyc -= 2; w32(r6 + 84, r0);
L_80452BC: cyc -= 2; ADDS(r0, r5, r7);
L_80452BE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80452C0: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80452C2: cyc -= 2; r14 = 0x80002C6u;
L_80452C4: cyc -= 2; { u32 t = r14 + 3178; r14 = 0x80452C7u; pc = t & ~1u; goto out; }
L_80452C6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80452C8: cyc -= 2; r0 = r0 + r13;
L_80452CA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80452CC: cyc -= 2; w32(r6 + 80, r0);
L_80452CE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80452D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80452D2: cyc -= 2; w8(r6 + 11, r0);
L_80452D4: cyc -= 2; w16(r6 + 54, r1);
L_80452D6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80452D8: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80452DA: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80452DC: cyc -= 2; w8(r1 + 0, r0);
L_80452DE: cyc -= 2; r0 = r9;
L_80452E0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80452E2: cyc -= 2; r2 = ldrsb(r0 + r2);
L_80452E4: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80452E6: cyc -= 2; r3 = ldrsb(r0 + r3);
L_80452E8: cyc -= 2; r0 = r8_;
L_80452EA: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80452EC: cyc -= 2; r14 = 0x80442F0u;
L_80452EE: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80452F1u; pc = t & ~1u; goto out; }
L_80452F0: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80452F2: cyc -= 2; r9 = r9 + r2;
L_80452F4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80452F6: cyc -= 2; CMP(r5, r7);
L_80452F8: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80452A4u; goto out; } goto L_80452A4; }
L_80452FA: cyc -= 2; r0 = r8_;
L_80452FC: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80452FE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8045300: cyc -= 2; r14 = 0x80A1304u;
L_8045302: cyc -= 2; { u32 t = r14 + 3780; r14 = 0x8045305u; pc = t & ~1u; goto out; }
L_8045304: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8045306: cyc -= 2; CMP(r6, 0x0u);
L_8045308: cyc -= 2; if (fz) goto L_8045312;
L_804530A: cyc -= 2; r0 = r8_;
L_804530C: cyc -= 2; ADDS(r1, r6, 0x0u);
L_804530E: cyc -= 2; r14 = 0x806F312u;
L_8045310: cyc -= 2; { u32 t = r14 + 338; r14 = 0x8045313u; pc = t & ~1u; goto out; }
L_8045312: cyc -= 2; r0 = r8_;
L_8045314: cyc -= 2; r14 = 0x805D318u;
L_8045316: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x8045319u; pc = t & ~1u; goto out; }
L_8045318: cyc -= 2; r13 += 16;
L_804531A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_804531C: cyc -= 2; r8_ = r3;
L_804531E: cyc -= 2; r9 = r4;
L_8045320: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045322u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2517(void)
{
    REGS();
    switch (pc) {
    case 0x8045330u: goto L_8045330;
    case 0x8045332u: goto L_8045332;
    case 0x8045334u: goto L_8045334;
    case 0x8045336u: goto L_8045336;
    case 0x8045338u: goto L_8045338;
    case 0x804533Au: goto L_804533A;
    case 0x804533Cu: goto L_804533C;
    case 0x804533Eu: goto L_804533E;
    case 0x8045340u: goto L_8045340;
    case 0x8045342u: goto L_8045342;
    case 0x8045344u: goto L_8045344;
    case 0x8045346u: goto L_8045346;
    case 0x8045348u: goto L_8045348;
    case 0x804534Au: goto L_804534A;
    case 0x804534Cu: goto L_804534C;
    case 0x804534Eu: goto L_804534E;
    case 0x8045350u: goto L_8045350;
    case 0x8045352u: goto L_8045352;
    case 0x8045354u: goto L_8045354;
    case 0x8045356u: goto L_8045356;
    case 0x8045358u: goto L_8045358;
    case 0x804535Au: goto L_804535A;
    case 0x804535Cu: goto L_804535C;
    case 0x804535Eu: goto L_804535E;
    case 0x8045360u: goto L_8045360;
    case 0x8045362u: goto L_8045362;
    case 0x8045364u: goto L_8045364;
    case 0x8045366u: goto L_8045366;
    case 0x8045368u: goto L_8045368;
    case 0x804536Au: goto L_804536A;
    case 0x804536Cu: goto L_804536C;
    case 0x804536Eu: goto L_804536E;
    case 0x8045370u: goto L_8045370;
    case 0x8045372u: goto L_8045372;
    case 0x8045374u: goto L_8045374;
    case 0x8045376u: goto L_8045376;
    case 0x8045378u: goto L_8045378;
    case 0x804537Au: goto L_804537A;
    case 0x804537Cu: goto L_804537C;
    case 0x804537Eu: goto L_804537E;
    case 0x8045380u: goto L_8045380;
    case 0x8045382u: goto L_8045382;
    case 0x8045384u: goto L_8045384;
    case 0x8045386u: goto L_8045386;
    case 0x8045388u: goto L_8045388;
    case 0x804538Au: goto L_804538A;
    case 0x804538Cu: goto L_804538C;
    case 0x804538Eu: goto L_804538E;
    case 0x8045390u: goto L_8045390;
    case 0x8045392u: goto L_8045392;
    case 0x8045394u: goto L_8045394;
    case 0x8045396u: goto L_8045396;
    case 0x8045398u: goto L_8045398;
    case 0x804539Au: goto L_804539A;
    case 0x804539Cu: goto L_804539C;
    case 0x804539Eu: goto L_804539E;
    case 0x80453A0u: goto L_80453A0;
    case 0x80453A2u: goto L_80453A2;
    case 0x80453A4u: goto L_80453A4;
    case 0x80453A6u: goto L_80453A6;
    case 0x80453A8u: goto L_80453A8;
    case 0x80453AAu: goto L_80453AA;
    case 0x80453ACu: goto L_80453AC;
    case 0x80453AEu: goto L_80453AE;
    case 0x80453B0u: goto L_80453B0;
    case 0x80453B2u: goto L_80453B2;
    case 0x80453B4u: goto L_80453B4;
    default: goto bad;
    }
L_8045330: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8045332: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8045334: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8045336: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_8045338: cyc -= 2; w32(r5 + 32, r0);
L_804533A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804533C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804533E: cyc -= 2; r2 = 0x8u; NZ(r2);
L_8045340: cyc -= 2; r14 = 0x8049344u;
L_8045342: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x8045345u; pc = t & ~1u; goto out; }
L_8045344: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045346: cyc -= 2; CMP(r4, 0xFFu);
L_8045348: cyc -= 2; if (fz) goto L_8045362;
L_804534A: cyc -= 2; r14 = 0x800034Eu;
L_804534C: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x804534Fu; pc = t & ~1u; goto out; }
L_804534E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8045350: cyc -= 2; r1 &= r0; NZ(r1);
L_8045352: cyc -= 2; CMP(r1, 0x0u);
L_8045354: cyc -= 2; if (!fz) goto L_8045362;
L_8045356: cyc -= 2; r14 = 0x800035Au;
L_8045358: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x804535Bu; pc = t & ~1u; goto out; }
L_804535A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804535C: cyc -= 2; r0 &= r1; NZ(r0);
L_804535E: cyc -= 2; w8(r5 + 14, r0);
L_8045360: cyc -= 2; goto L_80453A2;
L_8045362: cyc -= 2; r0 = rd8(r5 + 14);
L_8045364: cyc -= 2; CMP(r0, 0x0u);
L_8045366: cyc -= 2; if (fz) goto L_804536E;
L_8045368: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804536A: cyc -= 2; w8(r5 + 14, r0);
L_804536C: cyc -= 2; goto L_80453B4;
L_804536E: cyc -= 2; r14 = 0x8000372u;
L_8045370: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x8045373u; pc = t & ~1u; goto out; }
L_8045372: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8045374: cyc -= 2; r0 &= r1; NZ(r0);
L_8045376: cyc -= 2; w8(r5 + 14, r0);
L_8045378: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804537A: cyc -= 2; r14 = 0x804937Eu;
L_804537C: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x804537Fu; pc = t & ~1u; goto out; }
L_804537E: cyc -= 2; CMP(r0, 0x0u);
L_8045380: cyc -= 2; if (!fz) goto L_80453AA;
L_8045382: cyc -= 2; r14 = 0x8000386u;
L_8045384: cyc -= 2; { u32 t = r14 + 2834; r14 = 0x8045387u; pc = t & ~1u; goto out; }
L_8045386: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8045388: cyc -= 2; r1 &= r0; NZ(r1);
L_804538A: cyc -= 2; CMP(r1, 0x0u);
L_804538C: cyc -= 2; if (fz) goto L_80453AA;
L_804538E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045390: cyc -= 2; r14 = 0x8049394u;
L_8045392: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8045395u; pc = t & ~1u; goto out; }
L_8045394: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045396: cyc -= 2; r14 = 0x800039Au;
L_8045398: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x804539Bu; pc = t & ~1u; goto out; }
L_804539A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_804539C: cyc -= 2; r0 &= r1; NZ(r0);
L_804539E: cyc -= 2; ADDS(r0, r0, 0xFCu);
L_80453A0: cyc -= 2; ADDS(r4, r4, r0);
L_80453A2: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80453A4: cyc -= 2; r4 &= r0; NZ(r4);
L_80453A6: cyc -= 2; w8(r5 + 21, r4);
L_80453A8: cyc -= 2; goto L_80453B4;
L_80453AA: cyc -= 2; r14 = 0x80003AEu;
L_80453AC: cyc -= 2; { u32 t = r14 + 2794; r14 = 0x80453AFu; pc = t & ~1u; goto out; }
L_80453AE: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80453B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80453B2: cyc -= 2; w8(r5 + 21, r0);
L_80453B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80453B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2518(void)
{
    REGS();
    switch (pc) {
    case 0x80453B8u: goto L_80453B8;
    case 0x80453BAu: goto L_80453BA;
    case 0x80453BCu: goto L_80453BC;
    case 0x80453BEu: goto L_80453BE;
    case 0x80453C0u: goto L_80453C0;
    default: goto bad;
    }
L_80453B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80453BA: cyc -= 2; r1 = 0x80D0F94u;
L_80453BC: cyc -= 2; r14 = 0x80003C0u;
L_80453BE: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x80453C1u; pc = t & ~1u; goto out; }
L_80453C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80453C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2519(void)
{
    REGS();
    switch (pc) {
    case 0x80453C8u: goto L_80453C8;
    case 0x80453CAu: goto L_80453CA;
    case 0x80453CCu: goto L_80453CC;
    case 0x80453CEu: goto L_80453CE;
    case 0x80453D0u: goto L_80453D0;
    case 0x80453D2u: goto L_80453D2;
    case 0x80453D4u: goto L_80453D4;
    case 0x80453D6u: goto L_80453D6;
    case 0x80453D8u: goto L_80453D8;
    default: goto bad;
    }
L_80453C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80453CA: cyc -= 2; r2 = 0x80D0FACu;
L_80453CC: cyc -= 2; r1 = rd8(r0 + 12);
L_80453CE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80453D0: cyc -= 2; ADDS(r1, r1, r2);
L_80453D2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80453D4: cyc -= 2; r14 = 0x80003D8u;
L_80453D6: cyc -= 2; { u32 t = r14 + 2916; r14 = 0x80453D9u; pc = t & ~1u; goto out; }
L_80453D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80453DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2520(void)
{
    REGS();
    switch (pc) {
    case 0x80453E0u: goto L_80453E0;
    case 0x80453E2u: goto L_80453E2;
    case 0x80453E4u: goto L_80453E4;
    case 0x80453E6u: goto L_80453E6;
    case 0x80453E8u: goto L_80453E8;
    default: goto bad;
    }
L_80453E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80453E2: cyc -= 2; r1 = 0x80D0F94u;
L_80453E4: cyc -= 2; r14 = 0x804A3E8u;
L_80453E6: cyc -= 2; { u32 t = r14 + 868; r14 = 0x80453E9u; pc = t & ~1u; goto out; }
L_80453E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80453EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2521(void)
{
    REGS();
    switch (pc) {
    case 0x80453F0u: goto L_80453F0;
    case 0x80453F2u: goto L_80453F2;
    case 0x80453F4u: goto L_80453F4;
    case 0x80453F6u: goto L_80453F6;
    case 0x80453F8u: goto L_80453F8;
    case 0x80453FAu: goto L_80453FA;
    case 0x80453FCu: goto L_80453FC;
    case 0x80453FEu: goto L_80453FE;
    case 0x8045400u: goto L_8045400;
    case 0x8045402u: goto L_8045402;
    case 0x8045404u: goto L_8045404;
    case 0x8045406u: goto L_8045406;
    case 0x8045408u: goto L_8045408;
    case 0x804540Au: goto L_804540A;
    case 0x804540Cu: goto L_804540C;
    case 0x804540Eu: goto L_804540E;
    case 0x8045410u: goto L_8045410;
    case 0x8045412u: goto L_8045412;
    case 0x8045414u: goto L_8045414;
    case 0x8045416u: goto L_8045416;
    case 0x8045418u: goto L_8045418;
    case 0x804541Au: goto L_804541A;
    case 0x804541Cu: goto L_804541C;
    default: goto bad;
    }
L_80453F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80453F2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80453F4: cyc -= 2; r0 = ldr32(r3 + 80);
L_80453F6: cyc -= 2; CMP(r3, r0);
L_80453F8: cyc -= 2; if (fz) goto L_8045416;
L_80453FA: cyc -= 2; CMP(r0, 0x0u);
L_80453FC: cyc -= 2; if (fz) goto L_8045416;
L_80453FE: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8045400: cyc -= 2; ADDS(r2, r2, 0x6Cu);
L_8045402: cyc -= 2; r1 = rd8(r2 + 0);
L_8045404: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8045406: cyc -= 2; r0 &= r1; NZ(r0);
L_8045408: cyc -= 2; w8(r2 + 0, r0);
L_804540A: cyc -= 2; r1 = ldr32(r3 + 80);
L_804540C: cyc -= 2; r0 = ldr32(r3 + 84);
L_804540E: cyc -= 2; w32(r1 + 84, r0);
L_8045410: cyc -= 2; r1 = ldr32(r3 + 84);
L_8045412: cyc -= 2; r0 = ldr32(r3 + 80);
L_8045414: cyc -= 2; w32(r1 + 80, r0);
L_8045416: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8045418: cyc -= 2; r14 = 0x804A41Cu;
L_804541A: cyc -= 2; { u32 t = r14 + 212; r14 = 0x804541Du; pc = t & ~1u; goto out; }
L_804541C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804541Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2522(void)
{
    REGS();
    switch (pc) {
    case 0x8045420u: goto L_8045420;
    default: goto bad;
    }
L_8045420: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8045422u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2523(void)
{
    REGS();
    switch (pc) {
    case 0x8045424u: goto L_8045424;
    case 0x8045426u: goto L_8045426;
    case 0x8045428u: goto L_8045428;
    case 0x804542Au: goto L_804542A;
    case 0x804542Cu: goto L_804542C;
    case 0x804542Eu: goto L_804542E;
    case 0x8045430u: goto L_8045430;
    case 0x8045432u: goto L_8045432;
    case 0x8045434u: goto L_8045434;
    case 0x8045436u: goto L_8045436;
    case 0x8045438u: goto L_8045438;
    case 0x804543Au: goto L_804543A;
    case 0x804543Cu: goto L_804543C;
    case 0x804543Eu: goto L_804543E;
    case 0x8045440u: goto L_8045440;
    case 0x8045442u: goto L_8045442;
    case 0x8045444u: goto L_8045444;
    case 0x8045446u: goto L_8045446;
    case 0x8045448u: goto L_8045448;
    case 0x804544Au: goto L_804544A;
    case 0x804544Cu: goto L_804544C;
    case 0x804544Eu: goto L_804544E;
    case 0x8045450u: goto L_8045450;
    case 0x8045452u: goto L_8045452;
    case 0x8045454u: goto L_8045454;
    case 0x8045456u: goto L_8045456;
    case 0x8045458u: goto L_8045458;
    case 0x804545Au: goto L_804545A;
    case 0x804545Cu: goto L_804545C;
    default: goto bad;
    }
L_8045424: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045426: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045428: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804542A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804542C: cyc -= 2; w8(r4 + 12, r0);
L_804542E: cyc -= 2; r1 = rd8(r4 + 24);
L_8045430: cyc -= 2; SUBS(r0, r0, 0x5u);
L_8045432: cyc -= 2; r0 &= r1; NZ(r0);
L_8045434: cyc -= 2; r0 |= r2; NZ(r0);
L_8045436: cyc -= 2; w8(r4 + 24, r0);
L_8045438: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804543A: cyc -= 2; w16(r4 + 36, r0);
L_804543C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804543E: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_8045440: cyc -= 2; r1 = rd8(r2 + 0);
L_8045442: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8045444: cyc -= 2; r0 |= r1; NZ(r0);
L_8045446: cyc -= 2; w8(r2 + 0, r0);
L_8045448: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804544A: cyc -= 2; r14 = 0x804944Eu;
L_804544C: cyc -= 2; { u32 t = r14 + 4078; r14 = 0x804544Fu; pc = t & ~1u; goto out; }
L_804544E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045450: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045452: cyc -= 2; r14 = 0x8003456u;
L_8045454: cyc -= 2; { u32 t = r14 + 3746; r14 = 0x8045457u; pc = t & ~1u; goto out; }
L_8045456: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045458: cyc -= 2; r14 = 0x804545Cu;
L_804545A: cyc -= 2; { u32 t = r14 + 40; r14 = 0x804545Du; pc = t & ~1u; goto out; }
L_804545C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804545Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2524(void)
{
    REGS();
    switch (pc) {
    case 0x8045460u: goto L_8045460;
    case 0x8045462u: goto L_8045462;
    case 0x8045464u: goto L_8045464;
    case 0x8045466u: goto L_8045466;
    case 0x8045468u: goto L_8045468;
    case 0x804546Au: goto L_804546A;
    case 0x804546Cu: goto L_804546C;
    case 0x804546Eu: goto L_804546E;
    case 0x8045470u: goto L_8045470;
    case 0x8045472u: goto L_8045472;
    case 0x8045474u: goto L_8045474;
    case 0x8045476u: goto L_8045476;
    case 0x8045478u: goto L_8045478;
    case 0x804547Au: goto L_804547A;
    case 0x804547Cu: goto L_804547C;
    case 0x804547Eu: goto L_804547E;
    case 0x8045480u: goto L_8045480;
    case 0x8045482u: goto L_8045482;
    case 0x8045484u: goto L_8045484;
    case 0x8045486u: goto L_8045486;
    case 0x8045488u: goto L_8045488;
    case 0x804548Au: goto L_804548A;
    case 0x804548Cu: goto L_804548C;
    case 0x804548Eu: goto L_804548E;
    case 0x8045490u: goto L_8045490;
    case 0x8045492u: goto L_8045492;
    case 0x8045494u: goto L_8045494;
    case 0x8045496u: goto L_8045496;
    case 0x8045498u: goto L_8045498;
    case 0x804549Au: goto L_804549A;
    case 0x804549Cu: goto L_804549C;
    case 0x804549Eu: goto L_804549E;
    case 0x80454A0u: goto L_80454A0;
    case 0x80454A2u: goto L_80454A2;
    case 0x80454A4u: goto L_80454A4;
    case 0x80454A6u: goto L_80454A6;
    case 0x80454A8u: goto L_80454A8;
    case 0x80454AAu: goto L_80454AA;
    case 0x80454ACu: goto L_80454AC;
    case 0x80454AEu: goto L_80454AE;
    case 0x80454B0u: goto L_80454B0;
    case 0x80454B2u: goto L_80454B2;
    case 0x80454B4u: goto L_80454B4;
    case 0x80454B6u: goto L_80454B6;
    case 0x80454B8u: goto L_80454B8;
    case 0x80454BAu: goto L_80454BA;
    case 0x80454BCu: goto L_80454BC;
    case 0x80454BEu: goto L_80454BE;
    case 0x80454C0u: goto L_80454C0;
    case 0x80454C2u: goto L_80454C2;
    case 0x80454C4u: goto L_80454C4;
    case 0x80454C6u: goto L_80454C6;
    case 0x80454C8u: goto L_80454C8;
    case 0x80454CAu: goto L_80454CA;
    case 0x80454CCu: goto L_80454CC;
    case 0x80454CEu: goto L_80454CE;
    case 0x80454D0u: goto L_80454D0;
    case 0x80454D2u: goto L_80454D2;
    case 0x80454D4u: goto L_80454D4;
    case 0x80454D6u: goto L_80454D6;
    case 0x80454D8u: goto L_80454D8;
    case 0x80454DAu: goto L_80454DA;
    case 0x80454DCu: goto L_80454DC;
    case 0x80454DEu: goto L_80454DE;
    case 0x80454E0u: goto L_80454E0;
    default: goto bad;
    }
L_8045460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045462: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045464: cyc -= 2; r14 = 0x80AE468u;
L_8045466: cyc -= 2; { u32 t = r14 + 216; r14 = 0x8045469u; pc = t & ~1u; goto out; }
L_8045468: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804546A: cyc -= 2; r14 = 0x800346Eu;
L_804546C: cyc -= 2; { u32 t = r14 + 3742; r14 = 0x804546Fu; pc = t & ~1u; goto out; }
L_804546E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8045470: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_8045472: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045474: cyc -= 2; r14 = 0x8003478u;
L_8045476: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x8045479u; pc = t & ~1u; goto out; }
L_8045478: cyc -= 2; CMP(r0, 0x0u);
L_804547A: cyc -= 2; if (!fz) goto L_8045482;
L_804547C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804547E: cyc -= 2; r14 = 0x8045482u;
L_8045480: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8045483u; pc = t & ~1u; goto out; }
L_8045482: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8045484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8045486: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8045488: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_804548A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_804548C: cyc -= 2; w32(r5 + 32, r0);
L_804548E: cyc -= 2; r0 = rd8(r5 + 14);
L_8045490: cyc -= 2; CMP(r0, 0x0u);
L_8045492: cyc -= 2; if (fz) goto L_804549A;
L_8045494: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8045496: cyc -= 2; w8(r5 + 14, r0);
L_8045498: cyc -= 2; goto L_80454E0;
L_804549A: cyc -= 2; r14 = 0x800049Eu;
L_804549C: cyc -= 2; { u32 t = r14 + 2554; r14 = 0x804549Fu; pc = t & ~1u; goto out; }
L_804549E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80454A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80454A2: cyc -= 2; w8(r5 + 14, r0);
L_80454A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80454A6: cyc -= 2; r14 = 0x80494AAu;
L_80454A8: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x80454ABu; pc = t & ~1u; goto out; }
L_80454AA: cyc -= 2; CMP(r0, 0x0u);
L_80454AC: cyc -= 2; if (!fz) goto L_80454D6;
L_80454AE: cyc -= 2; r14 = 0x80004B2u;
L_80454B0: cyc -= 2; { u32 t = r14 + 2534; r14 = 0x80454B3u; pc = t & ~1u; goto out; }
L_80454B2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80454B4: cyc -= 2; r1 &= r0; NZ(r1);
L_80454B6: cyc -= 2; CMP(r1, 0x0u);
L_80454B8: cyc -= 2; if (fz) goto L_80454D6;
L_80454BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80454BC: cyc -= 2; r14 = 0x80494C0u;
L_80454BE: cyc -= 2; { u32 t = r14 + 1856; r14 = 0x80454C1u; pc = t & ~1u; goto out; }
L_80454C0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80454C2: cyc -= 2; r14 = 0x80004C6u;
L_80454C4: cyc -= 2; { u32 t = r14 + 2514; r14 = 0x80454C7u; pc = t & ~1u; goto out; }
L_80454C6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80454C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80454CA: cyc -= 2; ADDS(r0, r0, 0xFCu);
L_80454CC: cyc -= 2; ADDS(r4, r4, r0);
L_80454CE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80454D0: cyc -= 2; r4 &= r0; NZ(r4);
L_80454D2: cyc -= 2; w8(r5 + 21, r4);
L_80454D4: cyc -= 2; goto L_80454E0;
L_80454D6: cyc -= 2; r14 = 0x80004DAu;
L_80454D8: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80454DBu; pc = t & ~1u; goto out; }
L_80454DA: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80454DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80454DE: cyc -= 2; w8(r5 + 21, r0);
L_80454E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80454E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2525(void)
{
    REGS();
    switch (pc) {
    case 0x80454E4u: goto L_80454E4;
    case 0x80454E6u: goto L_80454E6;
    case 0x80454E8u: goto L_80454E8;
    case 0x80454EAu: goto L_80454EA;
    case 0x80454ECu: goto L_80454EC;
    default: goto bad;
    }
L_80454E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80454E6: cyc -= 2; r1 = 0x80D0FB4u;
L_80454E8: cyc -= 2; r14 = 0x80004ECu;
L_80454EA: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x80454EDu; pc = t & ~1u; goto out; }
L_80454EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80454EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2526(void)
{
    REGS();
    switch (pc) {
    case 0x80454F4u: goto L_80454F4;
    case 0x80454F6u: goto L_80454F6;
    case 0x80454F8u: goto L_80454F8;
    case 0x80454FAu: goto L_80454FA;
    case 0x80454FCu: goto L_80454FC;
    case 0x80454FEu: goto L_80454FE;
    case 0x8045500u: goto L_8045500;
    case 0x8045502u: goto L_8045502;
    case 0x8045504u: goto L_8045504;
    default: goto bad;
    }
L_80454F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80454F6: cyc -= 2; r2 = 0x80D0FCCu;
L_80454F8: cyc -= 2; r1 = rd8(r0 + 12);
L_80454FA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80454FC: cyc -= 2; ADDS(r1, r1, r2);
L_80454FE: cyc -= 2; r1 = ldr32(r1 + 0);
L_8045500: cyc -= 2; r14 = 0x8000504u;
L_8045502: cyc -= 2; { u32 t = r14 + 2616; r14 = 0x8045505u; pc = t & ~1u; goto out; }
L_8045504: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2527(void)
{
    REGS();
    switch (pc) {
    case 0x804550Cu: goto L_804550C;
    case 0x804550Eu: goto L_804550E;
    case 0x8045510u: goto L_8045510;
    case 0x8045512u: goto L_8045512;
    case 0x8045514u: goto L_8045514;
    case 0x8045516u: goto L_8045516;
    case 0x8045518u: goto L_8045518;
    case 0x804551Au: goto L_804551A;
    case 0x804551Cu: goto L_804551C;
    case 0x804551Eu: goto L_804551E;
    case 0x8045520u: goto L_8045520;
    case 0x8045522u: goto L_8045522;
    case 0x8045524u: goto L_8045524;
    case 0x8045526u: goto L_8045526;
    case 0x8045528u: goto L_8045528;
    case 0x804552Au: goto L_804552A;
    case 0x804552Cu: goto L_804552C;
    case 0x804552Eu: goto L_804552E;
    case 0x8045530u: goto L_8045530;
    case 0x8045532u: goto L_8045532;
    case 0x8045534u: goto L_8045534;
    case 0x8045536u: goto L_8045536;
    case 0x8045538u: goto L_8045538;
    case 0x804553Au: goto L_804553A;
    case 0x804553Cu: goto L_804553C;
    case 0x804553Eu: goto L_804553E;
    case 0x8045540u: goto L_8045540;
    case 0x8045542u: goto L_8045542;
    case 0x8045544u: goto L_8045544;
    case 0x8045546u: goto L_8045546;
    case 0x8045548u: goto L_8045548;
    case 0x804554Au: goto L_804554A;
    case 0x804554Cu: goto L_804554C;
    case 0x804554Eu: goto L_804554E;
    case 0x8045550u: goto L_8045550;
    case 0x8045552u: goto L_8045552;
    case 0x8045554u: goto L_8045554;
    case 0x8045556u: goto L_8045556;
    case 0x8045558u: goto L_8045558;
    case 0x804555Au: goto L_804555A;
    case 0x804555Cu: goto L_804555C;
    case 0x804555Eu: goto L_804555E;
    case 0x8045560u: goto L_8045560;
    case 0x8045562u: goto L_8045562;
    case 0x8045564u: goto L_8045564;
    case 0x8045566u: goto L_8045566;
    case 0x8045568u: goto L_8045568;
    case 0x804556Au: goto L_804556A;
    case 0x804556Cu: goto L_804556C;
    case 0x804556Eu: goto L_804556E;
    case 0x8045570u: goto L_8045570;
    case 0x8045572u: goto L_8045572;
    case 0x8045574u: goto L_8045574;
    case 0x8045576u: goto L_8045576;
    case 0x8045578u: goto L_8045578;
    case 0x804557Au: goto L_804557A;
    case 0x804557Cu: goto L_804557C;
    case 0x804557Eu: goto L_804557E;
    default: goto bad;
    }
L_804550C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804550E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8045510: cyc -= 2; r0 = rd8(r5 + 10);
L_8045512: cyc -= 2; CMP(r0, 0x0u);
L_8045514: cyc -= 2; if (fz) { pc = 0x80455DCu; goto out; }
L_8045516: cyc -= 2; r0 = ldr32(r5 + 80);
L_8045518: cyc -= 2; r3 = ldr32(r0 + 80);
L_804551A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804551C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_804551E: cyc -= 2; r1 = rd8(r0 + 0);
L_8045520: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045522: cyc -= 2; r0 &= r1; NZ(r0);
L_8045524: cyc -= 2; CMP(r0, 0x0u);
L_8045526: cyc -= 2; if (fz) { pc = 0x80455DCu; goto out; }
L_8045528: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_804552A: cyc -= 2; r0 &= r1; NZ(r0);
L_804552C: cyc -= 2; CMP(r0, 0xEu);
L_804552E: cyc -= 2; if (fz) goto L_8045534;
L_8045530: cyc -= 2; CMP(r0, 0x15u);
L_8045532: cyc -= 2; if (!fz) { pc = 0x8045584u; goto out; }
L_8045534: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8045536: cyc -= 2; ADDS(r1, r1, 0x81u);
L_8045538: cyc -= 2; r0 = rd8(r1 + 0);
L_804553A: cyc -= 2; CMP(r0, 0x0u);
L_804553C: cyc -= 2; if (!fz) goto L_8045568;
L_804553E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8045540: cyc -= 2; w8(r5 + 12, r0);
L_8045542: cyc -= 2; r0 = rd8(r1 + 0);
L_8045544: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8045546: cyc -= 2; w8(r1 + 0, r0);
L_8045548: cyc -= 2; r1 = rd8(r5 + 10);
L_804554A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804554C: cyc -= 2; r0 = rd8(r5 + 14);
L_804554E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8045550: cyc -= 2; r1 |= r0; NZ(r1);
L_8045552: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045554: cyc -= 2; r14 = 0x8003558u;
L_8045556: cyc -= 2; { u32 t = r14 + 3488; r14 = 0x8045559u; pc = t & ~1u; goto out; }
L_8045558: cyc -= 2; r0 = ldr32(r5 + 80);
L_804555A: cyc -= 2; r1 = rd8(r0 + 10);
L_804555C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804555E: cyc -= 2; r2 = rd8(r5 + 14);
L_8045560: cyc -= 2; ADDS(r2, r2, 0x2u);
L_8045562: cyc -= 2; r1 |= r2; NZ(r1);
L_8045564: cyc -= 2; r14 = 0x8003568u;
L_8045566: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x8045569u; pc = t & ~1u; goto out; }
L_8045568: cyc -= 2; r0 = rd8(r5 + 14);
L_804556A: cyc -= 2; CMP(r0, 0x0u);
L_804556C: cyc -= 2; if (fz) goto L_8045578;
L_804556E: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_8045570: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8045572: cyc -= 2; r14 = 0x80A2576u;
L_8045574: cyc -= 2; { u32 t = r14 + 1290; r14 = 0x8045577u; pc = t & ~1u; goto out; }
L_8045576: cyc -= 2; { pc = 0x80455DCu; goto out; }
L_8045578: cyc -= 2; r0 = 0x119u;
L_804557A: cyc -= 2; r14 = 0x80A257Eu;
L_804557C: cyc -= 2; { u32 t = r14 + 1282; r14 = 0x804557Fu; pc = t & ~1u; goto out; }
L_804557E: cyc -= 2; { pc = 0x80455DCu; goto out; }
    pc = 0x8045580u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2528(void)
{
    REGS();
    switch (pc) {
    case 0x8045584u: goto L_8045584;
    case 0x8045586u: goto L_8045586;
    case 0x8045588u: goto L_8045588;
    case 0x804558Au: goto L_804558A;
    case 0x804558Cu: goto L_804558C;
    case 0x804558Eu: goto L_804558E;
    case 0x8045590u: goto L_8045590;
    case 0x8045592u: goto L_8045592;
    case 0x8045594u: goto L_8045594;
    case 0x8045596u: goto L_8045596;
    case 0x8045598u: goto L_8045598;
    case 0x804559Au: goto L_804559A;
    case 0x804559Cu: goto L_804559C;
    case 0x804559Eu: goto L_804559E;
    case 0x80455A0u: goto L_80455A0;
    case 0x80455A2u: goto L_80455A2;
    case 0x80455A4u: goto L_80455A4;
    case 0x80455A6u: goto L_80455A6;
    case 0x80455A8u: goto L_80455A8;
    case 0x80455AAu: goto L_80455AA;
    case 0x80455ACu: goto L_80455AC;
    case 0x80455AEu: goto L_80455AE;
    case 0x80455B0u: goto L_80455B0;
    case 0x80455B2u: goto L_80455B2;
    case 0x80455B4u: goto L_80455B4;
    case 0x80455B6u: goto L_80455B6;
    case 0x80455B8u: goto L_80455B8;
    case 0x80455BAu: goto L_80455BA;
    case 0x80455BCu: goto L_80455BC;
    case 0x80455BEu: goto L_80455BE;
    case 0x80455C0u: goto L_80455C0;
    case 0x80455C2u: goto L_80455C2;
    case 0x80455C4u: goto L_80455C4;
    case 0x80455C6u: goto L_80455C6;
    case 0x80455C8u: goto L_80455C8;
    case 0x80455CAu: goto L_80455CA;
    case 0x80455CCu: goto L_80455CC;
    case 0x80455CEu: goto L_80455CE;
    case 0x80455D0u: goto L_80455D0;
    case 0x80455D2u: goto L_80455D2;
    case 0x80455D4u: goto L_80455D4;
    case 0x80455D6u: goto L_80455D6;
    case 0x80455D8u: goto L_80455D8;
    case 0x80455DAu: goto L_80455DA;
    case 0x80455DCu: goto L_80455DC;
    case 0x80455DEu: goto L_80455DE;
    case 0x80455E0u: goto L_80455E0;
    case 0x80455E2u: goto L_80455E2;
    case 0x80455E4u: goto L_80455E4;
    default: goto bad;
    }
L_8045584: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8045586: cyc -= 2; ADDS(r2, r2, 0x45u);
L_8045588: cyc -= 2; r1 = rd8(r2 + 0);
L_804558A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804558C: cyc -= 2; CMP(r0, 0xFFu);
L_804558E: cyc -= 2; if (fz) goto L_80455DC;
L_8045590: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8045592: cyc -= 2; w8(r2 + 0, r0);
L_8045594: cyc -= 2; r0 = rd8(r5 + 14);
L_8045596: cyc -= 2; CMP(r0, 0x0u);
L_8045598: cyc -= 2; if (fz) goto L_80455DC;
L_804559A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_804559C: cyc -= 2; ADDS(r0, r0, 0x81u);
L_804559E: cyc -= 2; r0 = rd8(r0 + 0);
L_80455A0: cyc -= 2; CMP(r0, 0x0u);
L_80455A2: cyc -= 2; if (fz) goto L_80455DC;
L_80455A4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80455A6: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80455A8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80455AA: cyc -= 2; r2 = rd8(r5 + 11);
L_80455AC: cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
L_80455AE: cyc -= 2; r2 = rd8(r0 + 0);
L_80455B0: cyc -= 2; r1 |= r2; NZ(r1);
L_80455B2: cyc -= 2; w8(r0 + 0, r1);
L_80455B4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80455B6: cyc -= 2; ADDS(r1, r1, 0x85u);
L_80455B8: cyc -= 2; r0 = rd8(r1 + 0);
L_80455BA: cyc -= 2; CMP(r0, 0x0u);
L_80455BC: cyc -= 2; if (!fz) goto L_80455DC;
L_80455BE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80455C0: cyc -= 2; w8(r1 + 0, r0);
L_80455C2: cyc -= 2; r1 = rd8(r5 + 10);
L_80455C4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80455C6: cyc -= 2; r4 = 0x6u; NZ(r4);
L_80455C8: cyc -= 2; r1 |= r4; NZ(r1);
L_80455CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80455CC: cyc -= 2; r14 = 0x80035D0u;
L_80455CE: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x80455D1u; pc = t & ~1u; goto out; }
L_80455D0: cyc -= 2; r0 = ldr32(r5 + 80);
L_80455D2: cyc -= 2; r1 = rd8(r0 + 10);
L_80455D4: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80455D6: cyc -= 2; r1 |= r4; NZ(r1);
L_80455D8: cyc -= 2; r14 = 0x80035DCu;
L_80455DA: cyc -= 2; { u32 t = r14 + 3356; r14 = 0x80455DDu; pc = t & ~1u; goto out; }
L_80455DC: cyc -= 2; r1 = 0x80D0FB4u;
L_80455DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80455E0: cyc -= 2; r14 = 0x804A5E4u;
L_80455E2: cyc -= 2; { u32 t = r14 + 360; r14 = 0x80455E5u; pc = t & ~1u; goto out; }
L_80455E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80455E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2529(void)
{
    REGS();
    switch (pc) {
    case 0x80455ECu: goto L_80455EC;
    default: goto bad;
    }
L_80455EC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80455EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2530(void)
{
    REGS();
    switch (pc) {
    case 0x80455F0u: goto L_80455F0;
    case 0x80455F2u: goto L_80455F2;
    case 0x80455F4u: goto L_80455F4;
    case 0x80455F6u: goto L_80455F6;
    case 0x80455F8u: goto L_80455F8;
    case 0x80455FAu: goto L_80455FA;
    case 0x80455FCu: goto L_80455FC;
    case 0x80455FEu: goto L_80455FE;
    case 0x8045600u: goto L_8045600;
    case 0x8045602u: goto L_8045602;
    case 0x8045604u: goto L_8045604;
    case 0x8045606u: goto L_8045606;
    case 0x8045608u: goto L_8045608;
    case 0x804560Au: goto L_804560A;
    case 0x804560Cu: goto L_804560C;
    case 0x804560Eu: goto L_804560E;
    case 0x8045610u: goto L_8045610;
    case 0x8045612u: goto L_8045612;
    case 0x8045614u: goto L_8045614;
    case 0x8045616u: goto L_8045616;
    case 0x8045618u: goto L_8045618;
    case 0x804561Au: goto L_804561A;
    case 0x804561Cu: goto L_804561C;
    case 0x804561Eu: goto L_804561E;
    case 0x8045620u: goto L_8045620;
    case 0x8045622u: goto L_8045622;
    case 0x8045624u: goto L_8045624;
    case 0x8045626u: goto L_8045626;
    case 0x8045628u: goto L_8045628;
    case 0x804562Au: goto L_804562A;
    case 0x804562Cu: goto L_804562C;
    case 0x804562Eu: goto L_804562E;
    case 0x8045630u: goto L_8045630;
    case 0x8045632u: goto L_8045632;
    case 0x8045634u: goto L_8045634;
    case 0x8045636u: goto L_8045636;
    case 0x8045638u: goto L_8045638;
    case 0x804563Au: goto L_804563A;
    case 0x804563Cu: goto L_804563C;
    case 0x804563Eu: goto L_804563E;
    case 0x8045640u: goto L_8045640;
    case 0x8045642u: goto L_8045642;
    case 0x8045644u: goto L_8045644;
    case 0x8045646u: goto L_8045646;
    case 0x8045648u: goto L_8045648;
    case 0x804564Au: goto L_804564A;
    case 0x804564Cu: goto L_804564C;
    case 0x804564Eu: goto L_804564E;
    case 0x8045650u: goto L_8045650;
    case 0x8045652u: goto L_8045652;
    case 0x8045654u: goto L_8045654;
    case 0x8045656u: goto L_8045656;
    case 0x8045658u: goto L_8045658;
    default: goto bad;
    }
L_80455F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80455F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80455F4: cyc -= 2; r0 = 0x2000050u;
L_80455F6: cyc -= 2; r0 = rd8(r0 + 0);
L_80455F8: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_80455FA: cyc -= 2; r2 &= r0; NZ(r2);
L_80455FC: cyc -= 2; CMP(r2, 0x0u);
L_80455FE: cyc -= 2; if (!fz) { pc = 0x8045674u; goto out; }
L_8045600: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8045602: cyc -= 2; w8(r4 + 12, r3);
L_8045604: cyc -= 2; r1 = rd8(r4 + 24);
L_8045606: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8045608: cyc -= 2; SUBS(r0, 0u, r0);
L_804560A: cyc -= 2; r0 &= r1; NZ(r0);
L_804560C: cyc -= 2; w8(r4 + 24, r0);
L_804560E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045610: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8045612: cyc -= 2; w8(r0 + 0, r2);
L_8045614: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8045616: cyc -= 2; w8(r0 + 0, r2);
L_8045618: cyc -= 2; ADDS(r0, r0, 0x4u);
L_804561A: cyc -= 2; w8(r0 + 0, r2);
L_804561C: cyc -= 2; w8(r4 + 15, r2);
L_804561E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8045620: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8045622: cyc -= 2; r0 = 0x30u; NZ(r0);
L_8045624: cyc -= 2; w8(r1 + 0, r0);
L_8045626: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045628: cyc -= 2; ADDS(r0, r0, 0x83u);
L_804562A: cyc -= 2; w8(r0 + 0, r2);
L_804562C: cyc -= 2; r0 = rd8(r4 + 10);
L_804562E: cyc -= 2; CMP(r0, 0x0u);
L_8045630: cyc -= 2; if (!fz) { pc = 0x8045660u; goto out; }
L_8045632: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045634: cyc -= 2; r14 = 0x8045638u;
L_8045636: cyc -= 2; { u32 t = r14 + 468; r14 = 0x8045639u; pc = t & ~1u; goto out; }
L_8045638: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_804563A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804563C: cyc -= 2; r14 = 0x804A640u;
L_804563E: cyc -= 2; { u32 t = r14 + 316; r14 = 0x8045641u; pc = t & ~1u; goto out; }
L_8045640: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045642: cyc -= 2; CMP(r1, 0x0u);
L_8045644: cyc -= 2; if (fz) { pc = 0x8045666u; goto out; }
L_8045646: cyc -= 2; w32(r1 + 80, r4);
L_8045648: cyc -= 2; w32(r4 + 84, r1);
L_804564A: cyc -= 2; r0 = rd8(r4 + 14);
L_804564C: cyc -= 2; w8(r1 + 14, r0);
L_804564E: cyc -= 2; r0 = rd8(r4 + 11);
L_8045650: cyc -= 2; w8(r1 + 11, r0);
L_8045652: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045654: cyc -= 2; r14 = 0x806E658u;
L_8045656: cyc -= 2; { u32 t = r14 + 3596; r14 = 0x8045659u; pc = t & ~1u; goto out; }
L_8045658: cyc -= 2; { pc = 0x8045666u; goto out; }
    pc = 0x804565Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2531(void)
{
    REGS();
    switch (pc) {
    case 0x8045660u: goto L_8045660;
    case 0x8045662u: goto L_8045662;
    case 0x8045664u: goto L_8045664;
    case 0x8045666u: goto L_8045666;
    case 0x8045668u: goto L_8045668;
    case 0x804566Au: goto L_804566A;
    case 0x804566Cu: goto L_804566C;
    case 0x804566Eu: goto L_804566E;
    case 0x8045670u: goto L_8045670;
    case 0x8045672u: goto L_8045672;
    case 0x8045674u: goto L_8045674;
    default: goto bad;
    }
L_8045660: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045662: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8045664: cyc -= 2; w8(r0 + 0, r3);
L_8045666: cyc -= 2; r1 = rd8(r4 + 10);
L_8045668: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804566A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804566C: cyc -= 2; r1 |= r0; NZ(r1);
L_804566E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045670: cyc -= 2; r14 = 0x8003674u;
L_8045672: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x8045675u; pc = t & ~1u; goto out; }
L_8045674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2532(void)
{
    REGS();
    switch (pc) {
    case 0x8045678u: goto L_8045678;
    case 0x804567Au: goto L_804567A;
    case 0x804567Cu: goto L_804567C;
    case 0x804567Eu: goto L_804567E;
    case 0x8045680u: goto L_8045680;
    case 0x8045682u: goto L_8045682;
    case 0x8045684u: goto L_8045684;
    case 0x8045686u: goto L_8045686;
    case 0x8045688u: goto L_8045688;
    case 0x804568Au: goto L_804568A;
    case 0x804568Cu: goto L_804568C;
    case 0x804568Eu: goto L_804568E;
    case 0x8045690u: goto L_8045690;
    case 0x8045692u: goto L_8045692;
    case 0x8045694u: goto L_8045694;
    case 0x8045696u: goto L_8045696;
    case 0x8045698u: goto L_8045698;
    case 0x804569Au: goto L_804569A;
    case 0x804569Cu: goto L_804569C;
    case 0x804569Eu: goto L_804569E;
    case 0x80456A0u: goto L_80456A0;
    case 0x80456A2u: goto L_80456A2;
    case 0x80456A4u: goto L_80456A4;
    case 0x80456A6u: goto L_80456A6;
    case 0x80456A8u: goto L_80456A8;
    case 0x80456AAu: goto L_80456AA;
    case 0x80456ACu: goto L_80456AC;
    case 0x80456AEu: goto L_80456AE;
    case 0x80456B0u: goto L_80456B0;
    case 0x80456B2u: goto L_80456B2;
    case 0x80456B4u: goto L_80456B4;
    case 0x80456B6u: goto L_80456B6;
    case 0x80456B8u: goto L_80456B8;
    case 0x80456BAu: goto L_80456BA;
    case 0x80456BCu: goto L_80456BC;
    case 0x80456BEu: goto L_80456BE;
    case 0x80456C0u: goto L_80456C0;
    case 0x80456C2u: goto L_80456C2;
    case 0x80456C4u: goto L_80456C4;
    case 0x80456C6u: goto L_80456C6;
    case 0x80456C8u: goto L_80456C8;
    case 0x80456CAu: goto L_80456CA;
    case 0x80456CCu: goto L_80456CC;
    case 0x80456CEu: goto L_80456CE;
    default: goto bad;
    }
L_8045678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804567A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804567C: cyc -= 2; r14 = 0x8045680u;
L_804567E: cyc -= 2; { u32 t = r14 + 436; r14 = 0x8045681u; pc = t & ~1u; goto out; }
L_8045680: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8045682: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8045684: cyc -= 2; r0 = rd8(r1 + 0);
L_8045686: cyc -= 2; CMP(r0, 0x0u);
L_8045688: cyc -= 2; if (!fz) goto L_80456B6;
L_804568A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804568C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_804568E: cyc -= 2; r1 = rd8(r0 + 0);
L_8045690: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045692: cyc -= 2; r0 &= r1; NZ(r0);
L_8045694: cyc -= 2; CMP(r0, 0x0u);
L_8045696: cyc -= 2; if (fz) goto L_80456CE;
L_8045698: cyc -= 2; r0 = rd8(r4 + 10);
L_804569A: cyc -= 2; CMP(r0, 0x0u);
L_804569C: cyc -= 2; if (fz) goto L_80456A6;
L_804569E: cyc -= 2; r1 = rd8(r4 + 16);
L_80456A0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80456A2: cyc -= 2; r0 |= r1; NZ(r0);
L_80456A4: cyc -= 2; w8(r4 + 16, r0);
L_80456A6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80456A8: cyc -= 2; w8(r4 + 12, r0);
L_80456AA: cyc -= 2; r1 = rd8(r4 + 10);
L_80456AC: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80456AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80456B0: cyc -= 2; r14 = 0x80036B4u;
L_80456B2: cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80456B5u; pc = t & ~1u; goto out; }
L_80456B4: cyc -= 2; goto L_80456CE;
L_80456B6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80456B8: cyc -= 2; w8(r1 + 0, r0);
L_80456BA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80456BC: cyc -= 2; CMP(r0, 0x0u);
L_80456BE: cyc -= 2; if (!fz) goto L_80456CE;
L_80456C0: cyc -= 2; r0 = rd8(r4 + 24);
L_80456C2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80456C4: cyc -= 2; SUBS(r1, 0u, r1);
L_80456C6: cyc -= 2; r1 &= r0; NZ(r1);
L_80456C8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80456CA: cyc -= 2; r1 |= r0; NZ(r1);
L_80456CC: cyc -= 2; w8(r4 + 24, r1);
L_80456CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80456D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2533(void)
{
    REGS();
    switch (pc) {
    case 0x80456D0u: goto L_80456D0;
    case 0x80456D2u: goto L_80456D2;
    case 0x80456D4u: goto L_80456D4;
    case 0x80456D6u: goto L_80456D6;
    case 0x80456D8u: goto L_80456D8;
    case 0x80456DAu: goto L_80456DA;
    case 0x80456DCu: goto L_80456DC;
    case 0x80456DEu: goto L_80456DE;
    case 0x80456E0u: goto L_80456E0;
    case 0x80456E2u: goto L_80456E2;
    case 0x80456E4u: goto L_80456E4;
    case 0x80456E6u: goto L_80456E6;
    case 0x80456E8u: goto L_80456E8;
    case 0x80456EAu: goto L_80456EA;
    case 0x80456ECu: goto L_80456EC;
    case 0x80456EEu: goto L_80456EE;
    case 0x80456F0u: goto L_80456F0;
    case 0x80456F2u: goto L_80456F2;
    case 0x80456F4u: goto L_80456F4;
    case 0x80456F6u: goto L_80456F6;
    case 0x80456F8u: goto L_80456F8;
    case 0x80456FAu: goto L_80456FA;
    case 0x80456FCu: goto L_80456FC;
    case 0x80456FEu: goto L_80456FE;
    case 0x8045700u: goto L_8045700;
    case 0x8045702u: goto L_8045702;
    case 0x8045704u: goto L_8045704;
    case 0x8045706u: goto L_8045706;
    case 0x8045708u: goto L_8045708;
    case 0x804570Au: goto L_804570A;
    case 0x804570Cu: goto L_804570C;
    case 0x804570Eu: goto L_804570E;
    case 0x8045710u: goto L_8045710;
    case 0x8045712u: goto L_8045712;
    case 0x8045714u: goto L_8045714;
    case 0x8045716u: goto L_8045716;
    case 0x8045718u: goto L_8045718;
    case 0x804571Au: goto L_804571A;
    case 0x804571Cu: goto L_804571C;
    case 0x804571Eu: goto L_804571E;
    case 0x8045720u: goto L_8045720;
    case 0x8045722u: goto L_8045722;
    case 0x8045724u: goto L_8045724;
    case 0x8045726u: goto L_8045726;
    case 0x8045728u: goto L_8045728;
    case 0x804572Au: goto L_804572A;
    case 0x804572Cu: goto L_804572C;
    case 0x804572Eu: goto L_804572E;
    case 0x8045730u: goto L_8045730;
    case 0x8045732u: goto L_8045732;
    case 0x8045734u: goto L_8045734;
    case 0x8045736u: goto L_8045736;
    case 0x8045738u: goto L_8045738;
    case 0x804573Au: goto L_804573A;
    case 0x804573Cu: goto L_804573C;
    case 0x804573Eu: goto L_804573E;
    case 0x8045740u: goto L_8045740;
    default: goto bad;
    }
L_80456D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80456D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80456D4: cyc -= 2; r14 = 0x80456D8u;
L_80456D6: cyc -= 2; { u32 t = r14 + 348; r14 = 0x80456D9u; pc = t & ~1u; goto out; }
L_80456D8: cyc -= 2; r1 = ldr32(r5 + 80);
L_80456DA: cyc -= 2; r2 = rd8(r5 + 10);
L_80456DC: cyc -= 2; CMP(r2, 0x0u);
L_80456DE: cyc -= 2; if (fz) goto L_80456E2;
L_80456E0: cyc -= 2; r1 = ldr32(r1 + 80);
L_80456E2: cyc -= 2; r0 = rd8(r1 + 12);
L_80456E4: cyc -= 2; CMP(r0, 0x3u);
L_80456E6: cyc -= 2; if (!fz) goto L_8045740;
L_80456E8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80456EA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80456EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80456EE: cyc -= 2; CMP(r0, 0x1u);
L_80456F0: cyc -= 2; if (!fz) goto L_8045740;
L_80456F2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80456F4: cyc -= 2; r4 = 0x4u; NZ(r4);
L_80456F6: cyc -= 2; w8(r5 + 12, r4);
L_80456F8: cyc -= 2; w8(r5 + 15, r0);
L_80456FA: cyc -= 2; CMP(r2, 0x0u);
L_80456FC: cyc -= 2; if (fz) goto L_8045740;
L_80456FE: cyc -= 2; r0 = rd8(r5 + 16);
L_8045700: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8045702: cyc -= 2; r1 &= r0; NZ(r1);
L_8045704: cyc -= 2; w8(r5 + 16, r1);
L_8045706: cyc -= 2; r0 = rd8(r5 + 14);
L_8045708: cyc -= 2; CMP(r0, 0x0u);
L_804570A: cyc -= 2; if (fz) goto L_8045728;
L_804570C: cyc -= 2; r1 = rd8(r5 + 10);
L_804570E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8045710: cyc -= 2; r4 = 0x5u; NZ(r4);
L_8045712: cyc -= 2; r1 |= r4; NZ(r1);
L_8045714: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045716: cyc -= 2; r14 = 0x800371Au;
L_8045718: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x804571Bu; pc = t & ~1u; goto out; }
L_804571A: cyc -= 2; r0 = ldr32(r5 + 80);
L_804571C: cyc -= 2; r1 = rd8(r0 + 10);
L_804571E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8045720: cyc -= 2; r1 |= r4; NZ(r1);
L_8045722: cyc -= 2; r14 = 0x8003726u;
L_8045724: cyc -= 2; { u32 t = r14 + 3026; r14 = 0x8045727u; pc = t & ~1u; goto out; }
L_8045726: cyc -= 2; goto L_8045740;
L_8045728: cyc -= 2; r1 = rd8(r5 + 10);
L_804572A: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804572C: cyc -= 2; r1 |= r4; NZ(r1);
L_804572E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045730: cyc -= 2; r14 = 0x8003734u;
L_8045732: cyc -= 2; { u32 t = r14 + 3012; r14 = 0x8045735u; pc = t & ~1u; goto out; }
L_8045734: cyc -= 2; r0 = ldr32(r5 + 80);
L_8045736: cyc -= 2; r1 = rd8(r0 + 10);
L_8045738: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_804573A: cyc -= 2; r1 |= r4; NZ(r1);
L_804573C: cyc -= 2; r14 = 0x8003740u;
L_804573E: cyc -= 2; { u32 t = r14 + 3000; r14 = 0x8045741u; pc = t & ~1u; goto out; }
L_8045740: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2534(void)
{
    REGS();
    switch (pc) {
    case 0x8045744u: goto L_8045744;
    case 0x8045746u: goto L_8045746;
    case 0x8045748u: goto L_8045748;
    case 0x804574Au: goto L_804574A;
    case 0x804574Cu: goto L_804574C;
    case 0x804574Eu: goto L_804574E;
    case 0x8045750u: goto L_8045750;
    case 0x8045752u: goto L_8045752;
    case 0x8045754u: goto L_8045754;
    case 0x8045756u: goto L_8045756;
    case 0x8045758u: goto L_8045758;
    case 0x804575Au: goto L_804575A;
    case 0x804575Cu: goto L_804575C;
    case 0x804575Eu: goto L_804575E;
    case 0x8045760u: goto L_8045760;
    case 0x8045762u: goto L_8045762;
    case 0x8045764u: goto L_8045764;
    case 0x8045766u: goto L_8045766;
    case 0x8045768u: goto L_8045768;
    case 0x804576Au: goto L_804576A;
    case 0x804576Cu: goto L_804576C;
    case 0x804576Eu: goto L_804576E;
    case 0x8045770u: goto L_8045770;
    case 0x8045772u: goto L_8045772;
    case 0x8045774u: goto L_8045774;
    case 0x8045776u: goto L_8045776;
    case 0x8045778u: goto L_8045778;
    case 0x804577Au: goto L_804577A;
    case 0x804577Cu: goto L_804577C;
    case 0x804577Eu: goto L_804577E;
    case 0x8045780u: goto L_8045780;
    case 0x8045782u: goto L_8045782;
    case 0x8045784u: goto L_8045784;
    case 0x8045786u: goto L_8045786;
    case 0x8045788u: goto L_8045788;
    case 0x804578Au: goto L_804578A;
    case 0x804578Cu: goto L_804578C;
    default: goto bad;
    }
L_8045744: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045746: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045748: cyc -= 2; r14 = 0x804574Cu;
L_804574A: cyc -= 2; { u32 t = r14 + 232; r14 = 0x804574Du; pc = t & ~1u; goto out; }
L_804574C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804574E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8045750: cyc -= 2; r1 = rd8(r0 + 0);
L_8045752: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045754: cyc -= 2; r0 &= r1; NZ(r0);
L_8045756: cyc -= 2; CMP(r0, 0x0u);
L_8045758: cyc -= 2; if (fz) goto L_804578C;
L_804575A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804575C: cyc -= 2; w8(r4 + 12, r0);
L_804575E: cyc -= 2; r0 = rd8(r4 + 10);
L_8045760: cyc -= 2; CMP(r0, 0x0u);
L_8045762: cyc -= 2; if (fz) goto L_804578C;
L_8045764: cyc -= 2; r0 = rd8(r4 + 14);
L_8045766: cyc -= 2; CMP(r0, 0x0u);
L_8045768: cyc -= 2; if (!fz) goto L_8045772;
L_804576A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804576C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_804576E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8045770: cyc -= 2; goto L_804578A;
L_8045772: cyc -= 2; r0 = ldr32(r4 + 80);
L_8045774: cyc -= 2; r2 = ldr32(r0 + 80);
L_8045776: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8045778: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804577A: cyc -= 2; r1 = rd8(r4 + 11);
L_804577C: cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
L_804577E: cyc -= 2; r1 = rd8(r2 + 0);
L_8045780: cyc -= 2; r0 |= r1; NZ(r0);
L_8045782: cyc -= 2; w8(r2 + 0, r0);
L_8045784: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8045786: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8045788: cyc -= 2; r0 = 0x31u; NZ(r0);
L_804578A: cyc -= 2; w8(r1 + 0, r0);
L_804578C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804578Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2535(void)
{
    REGS();
    switch (pc) {
    case 0x8045790u: goto L_8045790;
    case 0x8045792u: goto L_8045792;
    case 0x8045794u: goto L_8045794;
    case 0x8045796u: goto L_8045796;
    case 0x8045798u: goto L_8045798;
    case 0x804579Au: goto L_804579A;
    case 0x804579Cu: goto L_804579C;
    case 0x804579Eu: goto L_804579E;
    case 0x80457A0u: goto L_80457A0;
    case 0x80457A2u: goto L_80457A2;
    case 0x80457A4u: goto L_80457A4;
    case 0x80457A6u: goto L_80457A6;
    case 0x80457A8u: goto L_80457A8;
    case 0x80457AAu: goto L_80457AA;
    case 0x80457ACu: goto L_80457AC;
    case 0x80457AEu: goto L_80457AE;
    case 0x80457B0u: goto L_80457B0;
    case 0x80457B2u: goto L_80457B2;
    case 0x80457B4u: goto L_80457B4;
    case 0x80457B6u: goto L_80457B6;
    case 0x80457B8u: goto L_80457B8;
    case 0x80457BAu: goto L_80457BA;
    case 0x80457BCu: goto L_80457BC;
    case 0x80457BEu: goto L_80457BE;
    case 0x80457C0u: goto L_80457C0;
    case 0x80457C2u: goto L_80457C2;
    case 0x80457C4u: goto L_80457C4;
    case 0x80457C6u: goto L_80457C6;
    case 0x80457C8u: goto L_80457C8;
    case 0x80457CAu: goto L_80457CA;
    case 0x80457CCu: goto L_80457CC;
    case 0x80457CEu: goto L_80457CE;
    case 0x80457D0u: goto L_80457D0;
    case 0x80457D2u: goto L_80457D2;
    case 0x80457D4u: goto L_80457D4;
    case 0x80457D6u: goto L_80457D6;
    case 0x80457D8u: goto L_80457D8;
    case 0x80457DAu: goto L_80457DA;
    case 0x80457DCu: goto L_80457DC;
    case 0x80457DEu: goto L_80457DE;
    case 0x80457E0u: goto L_80457E0;
    case 0x80457E2u: goto L_80457E2;
    case 0x80457E4u: goto L_80457E4;
    case 0x80457E6u: goto L_80457E6;
    case 0x80457E8u: goto L_80457E8;
    case 0x80457EAu: goto L_80457EA;
    case 0x80457ECu: goto L_80457EC;
    case 0x80457EEu: goto L_80457EE;
    case 0x80457F0u: goto L_80457F0;
    case 0x80457F2u: goto L_80457F2;
    case 0x80457F4u: goto L_80457F4;
    case 0x80457F6u: goto L_80457F6;
    case 0x80457F8u: goto L_80457F8;
    case 0x80457FAu: goto L_80457FA;
    case 0x80457FCu: goto L_80457FC;
    case 0x80457FEu: goto L_80457FE;
    case 0x8045800u: goto L_8045800;
    case 0x8045802u: goto L_8045802;
    case 0x8045804u: goto L_8045804;
    case 0x8045806u: goto L_8045806;
    case 0x8045808u: goto L_8045808;
    case 0x804580Au: goto L_804580A;
    default: goto bad;
    }
L_8045790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045792: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045794: cyc -= 2; r14 = 0x8045798u;
L_8045796: cyc -= 2; { u32 t = r14 + 156; r14 = 0x8045799u; pc = t & ~1u; goto out; }
L_8045798: cyc -= 2; r0 = rd8(r4 + 15);
L_804579A: cyc -= 2; CMP(r0, 0x0u);
L_804579C: cyc -= 2; if (!fz) goto L_80457B2;
L_804579E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80457A0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80457A2: cyc -= 2; r1 = rd8(r0 + 0);
L_80457A4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80457A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80457A8: cyc -= 2; CMP(r0, 0x0u);
L_80457AA: cyc -= 2; if (fz) goto L_804580A;
L_80457AC: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80457AE: cyc -= 2; w8(r4 + 15, r0);
L_80457B0: cyc -= 2; goto L_804580A;
L_80457B2: cyc -= 2; r2 = ldr32(r4 + 80);
L_80457B4: cyc -= 2; r0 = rd8(r4 + 10);
L_80457B6: cyc -= 2; CMP(r0, 0x0u);
L_80457B8: cyc -= 2; if (fz) goto L_80457BC;
L_80457BA: cyc -= 2; r2 = ldr32(r2 + 80);
L_80457BC: cyc -= 2; r0 = rd8(r2 + 20);
L_80457BE: cyc -= 2; CMP(r0, 0x2u);
L_80457C0: cyc -= 2; if (fc && !fz) goto L_804580A;
L_80457C2: cyc -= 2; r0 = rd8(r2 + 12);
L_80457C4: cyc -= 2; CMP(r0, 0x3u);
L_80457C6: cyc -= 2; if (fz) goto L_804580A;
L_80457C8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80457CA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80457CC: cyc -= 2; w8(r4 + 12, r3);
L_80457CE: cyc -= 2; w8(r4 + 15, r0);
L_80457D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80457D2: cyc -= 2; ADDS(r1, r1, 0x81u);
L_80457D4: cyc -= 2; w8(r1 + 0, r0);
L_80457D6: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80457D8: cyc -= 2; w8(r1 + 0, r0);
L_80457DA: cyc -= 2; r0 = rd8(r4 + 10);
L_80457DC: cyc -= 2; CMP(r0, 0x0u);
L_80457DE: cyc -= 2; if (fz) goto L_80457E6;
L_80457E0: cyc -= 2; SUBS(r1, r1, 0x46u);
L_80457E2: cyc -= 2; r0 = 0x33u; NZ(r0);
L_80457E4: cyc -= 2; w8(r1 + 0, r0);
L_80457E6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80457E8: cyc -= 2; ADDS(r0, r0, 0x75u);
L_80457EA: cyc -= 2; r0 = rd8(r0 + 0);
L_80457EC: cyc -= 2; r1 = rd8(r4 + 11);
L_80457EE: cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
L_80457F0: cyc -= 2; r0 &= r3; NZ(r0);
L_80457F2: cyc -= 2; CMP(r0, 0x0u);
L_80457F4: cyc -= 2; if (fz) goto L_80457FA;
L_80457F6: cyc -= 2; w8(r4 + 14, r3);
L_80457F8: cyc -= 2; goto L_80457FC;
L_80457FA: cyc -= 2; w8(r4 + 14, r0);
L_80457FC: cyc -= 2; r1 = rd8(r4 + 10);
L_80457FE: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8045800: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045802: cyc -= 2; r1 |= r0; NZ(r1);
L_8045804: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045806: cyc -= 2; r14 = 0x800380Au;
L_8045808: cyc -= 2; { u32 t = r14 + 2798; r14 = 0x804580Bu; pc = t & ~1u; goto out; }
L_804580A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804580Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2536(void)
{
    REGS();
    switch (pc) {
    case 0x804580Cu: goto L_804580C;
    case 0x804580Eu: goto L_804580E;
    case 0x8045810u: goto L_8045810;
    case 0x8045812u: goto L_8045812;
    case 0x8045814u: goto L_8045814;
    case 0x8045816u: goto L_8045816;
    case 0x8045818u: goto L_8045818;
    case 0x804581Au: goto L_804581A;
    case 0x804581Cu: goto L_804581C;
    case 0x804581Eu: goto L_804581E;
    case 0x8045820u: goto L_8045820;
    case 0x8045822u: goto L_8045822;
    case 0x8045824u: goto L_8045824;
    case 0x8045826u: goto L_8045826;
    case 0x8045828u: goto L_8045828;
    case 0x804582Au: goto L_804582A;
    case 0x804582Cu: goto L_804582C;
    case 0x804582Eu: goto L_804582E;
    default: goto bad;
    }
L_804580C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804580E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045810: cyc -= 2; r3 = rd8(r1 + 11);
L_8045812: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8045814: cyc -= 2; r0 = 0x80D0FE0u;
L_8045816: cyc -= 2; ADDS(r3, r3, r0);
L_8045818: cyc -= 2; r0 = ldr32(r1 + 80);
L_804581A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804581C: cyc -= 2; r2 = ldrsb(r3 + r2);
L_804581E: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_8045820: cyc -= 2; r3 = rd8(r3 + 1);
L_8045822: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_8045824: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_8045826: cyc -= 2; ADDS(r3, r3, 0x3u);
L_8045828: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_804582A: cyc -= 2; r14 = 0x806E82Eu;
L_804582C: cyc -= 2; { u32 t = r14 + 3162; r14 = 0x804582Fu; pc = t & ~1u; goto out; }
L_804582E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045830u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2537(void)
{
    REGS();
    switch (pc) {
    case 0x8045834u: goto L_8045834;
    case 0x8045836u: goto L_8045836;
    case 0x8045838u: goto L_8045838;
    case 0x804583Au: goto L_804583A;
    case 0x804583Cu: goto L_804583C;
    case 0x804583Eu: goto L_804583E;
    case 0x8045840u: goto L_8045840;
    case 0x8045842u: goto L_8045842;
    case 0x8045844u: goto L_8045844;
    case 0x8045846u: goto L_8045846;
    case 0x8045848u: goto L_8045848;
    case 0x804584Au: goto L_804584A;
    case 0x804584Cu: goto L_804584C;
    case 0x804584Eu: goto L_804584E;
    case 0x8045850u: goto L_8045850;
    case 0x8045852u: goto L_8045852;
    case 0x8045854u: goto L_8045854;
    case 0x8045856u: goto L_8045856;
    case 0x8045858u: goto L_8045858;
    case 0x804585Au: goto L_804585A;
    case 0x804585Cu: goto L_804585C;
    case 0x804585Eu: goto L_804585E;
    case 0x8045860u: goto L_8045860;
    case 0x8045862u: goto L_8045862;
    case 0x8045864u: goto L_8045864;
    case 0x8045866u: goto L_8045866;
    case 0x8045868u: goto L_8045868;
    case 0x804586Au: goto L_804586A;
    case 0x804586Cu: goto L_804586C;
    case 0x804586Eu: goto L_804586E;
    case 0x8045870u: goto L_8045870;
    case 0x8045872u: goto L_8045872;
    case 0x8045874u: goto L_8045874;
    case 0x8045876u: goto L_8045876;
    case 0x8045878u: goto L_8045878;
    case 0x804587Au: goto L_804587A;
    case 0x804587Cu: goto L_804587C;
    case 0x804587Eu: goto L_804587E;
    case 0x8045880u: goto L_8045880;
    case 0x8045882u: goto L_8045882;
    case 0x8045884u: goto L_8045884;
    case 0x8045886u: goto L_8045886;
    case 0x8045888u: goto L_8045888;
    case 0x804588Au: goto L_804588A;
    case 0x804588Cu: goto L_804588C;
    case 0x804588Eu: goto L_804588E;
    case 0x8045890u: goto L_8045890;
    case 0x8045892u: goto L_8045892;
    case 0x8045894u: goto L_8045894;
    case 0x8045896u: goto L_8045896;
    case 0x8045898u: goto L_8045898;
    case 0x804589Au: goto L_804589A;
    case 0x804589Cu: goto L_804589C;
    case 0x804589Eu: goto L_804589E;
    case 0x80458A0u: goto L_80458A0;
    case 0x80458A2u: goto L_80458A2;
    case 0x80458A4u: goto L_80458A4;
    case 0x80458A6u: goto L_80458A6;
    case 0x80458A8u: goto L_80458A8;
    default: goto bad;
    }
L_8045834: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8045836: cyc -= 2; r7 = r8_;
L_8045838: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_804583A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804583C: cyc -= 2; ADDS(r0, r0, 0x82u);
L_804583E: cyc -= 2; r0 = rd8(r0 + 0);
L_8045840: cyc -= 2; CMP(r0, 0x0u);
L_8045842: cyc -= 2; if (!fz) goto L_804584A;
L_8045844: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045846: cyc -= 2; r14 = 0x800384Au;
L_8045848: cyc -= 2; { u32 t = r14 + 2754; r14 = 0x804584Bu; pc = t & ~1u; goto out; }
L_804584A: cyc -= 2; ADDS(r6, r5, 0x0u);
L_804584C: cyc -= 2; ADDS(r6, r6, 0x5Au);
L_804584E: cyc -= 2; r0 = rd8(r6 + 0);
L_8045850: cyc -= 2; r1 = 0x70u; NZ(r1);
L_8045852: cyc -= 2; r8_ = r1;
L_8045854: cyc -= 2; r4 = r8_;
L_8045856: cyc -= 2; r4 &= r0; NZ(r4);
L_8045858: cyc -= 2; r7 = rd8(r5 + 10);
L_804585A: cyc -= 2; CMP(r7, 0x0u);
L_804585C: cyc -= 2; if (!fz) { pc = 0x8045904u; goto out; }
L_804585E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045860: cyc -= 2; r14 = 0x8044864u;
L_8045862: cyc -= 2; { u32 t = r14 + 4008; r14 = 0x8045865u; pc = t & ~1u; goto out; }
L_8045864: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8045866: cyc -= 2; ADDS(r1, r1, 0x83u);
L_8045868: cyc -= 2; r0 = rd8(r1 + 0);
L_804586A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_804586C: cyc -= 2; CMP(r0, 0x1u);
L_804586E: cyc -= 2; if (fz) { pc = 0x80458B0u; goto out; }
L_8045870: cyc -= 2; CMP(r0, 0x1u);
L_8045872: cyc -= 2; if (!fz && fn == fv) goto L_804587A;
L_8045874: cyc -= 2; CMP(r0, 0x0u);
L_8045876: cyc -= 2; if (fz) goto L_8045884;
L_8045878: cyc -= 2; { pc = 0x8045988u; goto out; }
L_804587A: cyc -= 2; CMP(r0, 0x2u);
L_804587C: cyc -= 2; if (fz) { pc = 0x80458C8u; goto out; }
L_804587E: cyc -= 2; CMP(r0, 0x3u);
L_8045880: cyc -= 2; if (fz) { pc = 0x80458F4u; goto out; }
L_8045882: cyc -= 2; { pc = 0x8045988u; goto out; }
L_8045884: cyc -= 2; CMP(r4, 0x20u);
L_8045886: cyc -= 2; if (fz) goto L_8045898;
L_8045888: cyc -= 2; CMP(r4, 0x20u);
L_804588A: cyc -= 2; if (fc && !fz) goto L_8045892;
L_804588C: cyc -= 2; CMP(r4, 0x0u);
L_804588E: cyc -= 2; if (fz) goto L_80458A2;
L_8045890: cyc -= 2; { pc = 0x8045988u; goto out; }
L_8045892: cyc -= 2; CMP(r4, 0x40u);
L_8045894: cyc -= 2; if (fz) goto L_80458A2;
L_8045896: cyc -= 2; { pc = 0x8045988u; goto out; }
L_8045898: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804589A: cyc -= 2; w8(r1 + 0, r0);
L_804589C: cyc -= 2; r1 = 0x9Fu; NZ(r1);
L_804589E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80458A0: cyc -= 2; { pc = 0x8045966u; goto out; }
L_80458A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80458A4: cyc -= 2; w8(r2 + 0, r0);
L_80458A6: cyc -= 2; r1 = 0x13Fu;
L_80458A8: cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x80458AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2538(void)
{
    REGS();
    switch (pc) {
    case 0x80458B0u: goto L_80458B0;
    case 0x80458B2u: goto L_80458B2;
    case 0x80458B4u: goto L_80458B4;
    case 0x80458B6u: goto L_80458B6;
    case 0x80458B8u: goto L_80458B8;
    case 0x80458BAu: goto L_80458BA;
    case 0x80458BCu: goto L_80458BC;
    case 0x80458BEu: goto L_80458BE;
    case 0x80458C0u: goto L_80458C0;
    case 0x80458C2u: goto L_80458C2;
    default: goto bad;
    }
L_80458B0: cyc -= 2; CMP(r4, 0x0u);
L_80458B2: cyc -= 2; if (fz) goto L_80458BC;
L_80458B4: cyc -= 2; CMP(r4, 0x10u);
L_80458B6: cyc -= 2; if (!fz) { pc = 0x8045988u; goto out; }
L_80458B8: cyc -= 2; w8(r1 + 0, r7);
L_80458BA: cyc -= 2; { pc = 0x8045964u; goto out; }
L_80458BC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80458BE: cyc -= 2; w8(r1 + 0, r0);
L_80458C0: cyc -= 2; r1 = 0x13Fu;
L_80458C2: cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x80458C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2539(void)
{
    REGS();
    switch (pc) {
    case 0x80458C8u: goto L_80458C8;
    case 0x80458CAu: goto L_80458CA;
    case 0x80458CCu: goto L_80458CC;
    case 0x80458CEu: goto L_80458CE;
    case 0x80458D0u: goto L_80458D0;
    case 0x80458D2u: goto L_80458D2;
    case 0x80458D4u: goto L_80458D4;
    case 0x80458D6u: goto L_80458D6;
    case 0x80458D8u: goto L_80458D8;
    case 0x80458DAu: goto L_80458DA;
    case 0x80458DCu: goto L_80458DC;
    case 0x80458DEu: goto L_80458DE;
    case 0x80458E0u: goto L_80458E0;
    case 0x80458E2u: goto L_80458E2;
    case 0x80458E4u: goto L_80458E4;
    case 0x80458E6u: goto L_80458E6;
    case 0x80458E8u: goto L_80458E8;
    case 0x80458EAu: goto L_80458EA;
    case 0x80458ECu: goto L_80458EC;
    case 0x80458EEu: goto L_80458EE;
    default: goto bad;
    }
L_80458C8: cyc -= 2; CMP(r4, 0x20u);
L_80458CA: cyc -= 2; if (fz) goto L_80458DC;
L_80458CC: cyc -= 2; CMP(r4, 0x20u);
L_80458CE: cyc -= 2; if (fc && !fz) goto L_80458D6;
L_80458D0: cyc -= 2; CMP(r4, 0x10u);
L_80458D2: cyc -= 2; if (fz) goto L_80458E6;
L_80458D4: cyc -= 2; { pc = 0x8045988u; goto out; }
L_80458D6: cyc -= 2; CMP(r4, 0x40u);
L_80458D8: cyc -= 2; if (fz) goto L_80458EA;
L_80458DA: cyc -= 2; { pc = 0x8045988u; goto out; }
L_80458DC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80458DE: cyc -= 2; w8(r1 + 0, r0);
L_80458E0: cyc -= 2; r1 = 0x9Fu; NZ(r1);
L_80458E2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80458E4: cyc -= 2; { pc = 0x8045966u; goto out; }
L_80458E6: cyc -= 2; w8(r1 + 0, r7);
L_80458E8: cyc -= 2; { pc = 0x8045964u; goto out; }
L_80458EA: cyc -= 2; w8(r1 + 0, r0);
L_80458EC: cyc -= 2; r1 = 0x13Fu;
L_80458EE: cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x80458F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2540(void)
{
    REGS();
    switch (pc) {
    case 0x80458F4u: goto L_80458F4;
    case 0x80458F6u: goto L_80458F6;
    case 0x80458F8u: goto L_80458F8;
    case 0x80458FAu: goto L_80458FA;
    case 0x80458FCu: goto L_80458FC;
    case 0x80458FEu: goto L_80458FE;
    default: goto bad;
    }
L_80458F4: cyc -= 2; CMP(r4, 0x0u);
L_80458F6: cyc -= 2; if (!fz) { pc = 0x8045988u; goto out; }
L_80458F8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80458FA: cyc -= 2; w8(r1 + 0, r0);
L_80458FC: cyc -= 2; r1 = 0x13Fu;
L_80458FE: cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x8045900u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2541(void)
{
    REGS();
    switch (pc) {
    case 0x8045904u: goto L_8045904;
    case 0x8045906u: goto L_8045906;
    case 0x8045908u: goto L_8045908;
    case 0x804590Au: goto L_804590A;
    case 0x804590Cu: goto L_804590C;
    case 0x804590Eu: goto L_804590E;
    case 0x8045910u: goto L_8045910;
    case 0x8045912u: goto L_8045912;
    case 0x8045914u: goto L_8045914;
    case 0x8045916u: goto L_8045916;
    case 0x8045918u: goto L_8045918;
    case 0x804591Au: goto L_804591A;
    case 0x804591Cu: goto L_804591C;
    case 0x804591Eu: goto L_804591E;
    case 0x8045920u: goto L_8045920;
    case 0x8045922u: goto L_8045922;
    default: goto bad;
    }
L_8045904: cyc -= 2; r0 = ldr32(r5 + 80);
L_8045906: cyc -= 2; r3 = 0xFFFF0000u;
L_8045908: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804590A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804590C: cyc -= 2; r14 = 0x806E910u;
L_804590E: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x8045911u; pc = t & ~1u; goto out; }
L_8045910: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8045912: cyc -= 2; ADDS(r2, r2, 0x83u);
L_8045914: cyc -= 2; r0 = rd8(r2 + 0);
L_8045916: cyc -= 2; CMP(r0, 0x1u);
L_8045918: cyc -= 2; if (fz) { pc = 0x8045946u; goto out; }
L_804591A: cyc -= 2; CMP(r0, 0x1u);
L_804591C: cyc -= 2; if (!fz && fn == fv) { pc = 0x8045928u; goto out; }
L_804591E: cyc -= 2; CMP(r0, 0x0u);
L_8045920: cyc -= 2; if (fz) { pc = 0x804592Eu; goto out; }
L_8045922: cyc -= 2; { pc = 0x8045988u; goto out; }
    pc = 0x8045924u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2542(void)
{
    REGS();
    switch (pc) {
    case 0x8045928u: goto L_8045928;
    case 0x804592Au: goto L_804592A;
    case 0x804592Cu: goto L_804592C;
    case 0x804592Eu: goto L_804592E;
    case 0x8045930u: goto L_8045930;
    case 0x8045932u: goto L_8045932;
    case 0x8045934u: goto L_8045934;
    case 0x8045936u: goto L_8045936;
    case 0x8045938u: goto L_8045938;
    case 0x804593Au: goto L_804593A;
    case 0x804593Cu: goto L_804593C;
    case 0x804593Eu: goto L_804593E;
    case 0x8045940u: goto L_8045940;
    case 0x8045942u: goto L_8045942;
    case 0x8045944u: goto L_8045944;
    case 0x8045946u: goto L_8045946;
    case 0x8045948u: goto L_8045948;
    case 0x804594Au: goto L_804594A;
    case 0x804594Cu: goto L_804594C;
    case 0x804594Eu: goto L_804594E;
    case 0x8045950u: goto L_8045950;
    case 0x8045952u: goto L_8045952;
    case 0x8045954u: goto L_8045954;
    case 0x8045956u: goto L_8045956;
    case 0x8045958u: goto L_8045958;
    case 0x804595Au: goto L_804595A;
    default: goto bad;
    }
L_8045928: cyc -= 2; CMP(r0, 0x2u);
L_804592A: cyc -= 2; if (fz) { pc = 0x8045974u; goto out; }
L_804592C: cyc -= 2; { pc = 0x8045988u; goto out; }
L_804592E: cyc -= 2; r0 = rd8(r6 + 0);
L_8045930: cyc -= 2; r1 = r8_;
L_8045932: cyc -= 2; r1 &= r0; NZ(r1);
L_8045934: cyc -= 2; CMP(r1, 0x10u);
L_8045936: cyc -= 2; if (fz) { pc = 0x8045960u; goto out; }
L_8045938: cyc -= 2; CMP(r1, 0x20u);
L_804593A: cyc -= 2; if (!fz) { pc = 0x8045988u; goto out; }
L_804593C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804593E: cyc -= 2; w8(r2 + 0, r0);
L_8045940: cyc -= 2; r1 = 0x9Fu; NZ(r1);
L_8045942: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8045944: cyc -= 2; { pc = 0x8045966u; goto out; }
L_8045946: cyc -= 2; r0 = rd8(r6 + 0);
L_8045948: cyc -= 2; r1 = r8_;
L_804594A: cyc -= 2; r1 &= r0; NZ(r1);
L_804594C: cyc -= 2; CMP(r1, 0x0u);
L_804594E: cyc -= 2; if (fz) goto L_8045956;
L_8045950: cyc -= 2; CMP(r1, 0x10u);
L_8045952: cyc -= 2; if (fz) { pc = 0x8045960u; goto out; }
L_8045954: cyc -= 2; { pc = 0x8045988u; goto out; }
L_8045956: cyc -= 2; w8(r2 + 0, r1);
L_8045958: cyc -= 2; r1 = 0x13Fu;
L_804595A: cyc -= 2; { pc = 0x8045966u; goto out; }
    pc = 0x804595Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2543(void)
{
    REGS();
    switch (pc) {
    case 0x8045960u: goto L_8045960;
    case 0x8045962u: goto L_8045962;
    case 0x8045964u: goto L_8045964;
    case 0x8045966u: goto L_8045966;
    case 0x8045968u: goto L_8045968;
    case 0x804596Au: goto L_804596A;
    case 0x804596Cu: goto L_804596C;
    default: goto bad;
    }
L_8045960: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8045962: cyc -= 2; w8(r2 + 0, r0);
L_8045964: cyc -= 2; r1 = 0x13Bu;
L_8045966: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045968: cyc -= 2; r14 = 0x801C96Cu;
L_804596A: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x804596Du; pc = t & ~1u; goto out; }
L_804596C: cyc -= 2; { pc = 0x8045988u; goto out; }
    pc = 0x804596Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2544(void)
{
    REGS();
    switch (pc) {
    case 0x8045974u: goto L_8045974;
    case 0x8045976u: goto L_8045976;
    case 0x8045978u: goto L_8045978;
    case 0x804597Au: goto L_804597A;
    case 0x804597Cu: goto L_804597C;
    case 0x804597Eu: goto L_804597E;
    case 0x8045980u: goto L_8045980;
    case 0x8045982u: goto L_8045982;
    case 0x8045984u: goto L_8045984;
    case 0x8045986u: goto L_8045986;
    case 0x8045988u: goto L_8045988;
    case 0x804598Au: goto L_804598A;
    case 0x804598Cu: goto L_804598C;
    default: goto bad;
    }
L_8045974: cyc -= 2; r0 = rd8(r6 + 0);
L_8045976: cyc -= 2; r1 = r8_;
L_8045978: cyc -= 2; r1 &= r0; NZ(r1);
L_804597A: cyc -= 2; CMP(r1, 0x0u);
L_804597C: cyc -= 2; if (!fz) goto L_8045988;
L_804597E: cyc -= 2; w8(r2 + 0, r1);
L_8045980: cyc -= 2; r1 = 0x13Fu;
L_8045982: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8045984: cyc -= 2; r14 = 0x801C988u;
L_8045986: cyc -= 2; { u32 t = r14 + 2404; r14 = 0x8045989u; pc = t & ~1u; goto out; }
L_8045988: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_804598A: cyc -= 2; r8_ = r3;
L_804598C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804598Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2545(void)
{
    REGS();
    switch (pc) {
    case 0x8045994u: goto L_8045994;
    case 0x8045996u: goto L_8045996;
    case 0x8045998u: goto L_8045998;
    case 0x804599Au: goto L_804599A;
    case 0x804599Cu: goto L_804599C;
    default: goto bad;
    }
L_8045994: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8045996: cyc -= 2; r1 = 0x80D1128u;
L_8045998: cyc -= 2; r14 = 0x800099Cu;
L_804599A: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x804599Du; pc = t & ~1u; goto out; }
L_804599C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804599Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2546(void)
{
    REGS();
    switch (pc) {
    case 0x80459A4u: goto L_80459A4;
    case 0x80459A6u: goto L_80459A6;
    case 0x80459A8u: goto L_80459A8;
    case 0x80459AAu: goto L_80459AA;
    case 0x80459ACu: goto L_80459AC;
    case 0x80459AEu: goto L_80459AE;
    case 0x80459B0u: goto L_80459B0;
    case 0x80459B2u: goto L_80459B2;
    case 0x80459B4u: goto L_80459B4;
    case 0x80459B6u: goto L_80459B6;
    case 0x80459B8u: goto L_80459B8;
    case 0x80459BAu: goto L_80459BA;
    case 0x80459BCu: goto L_80459BC;
    case 0x80459BEu: goto L_80459BE;
    case 0x80459C0u: goto L_80459C0;
    case 0x80459C2u: goto L_80459C2;
    case 0x80459C4u: goto L_80459C4;
    case 0x80459C6u: goto L_80459C6;
    case 0x80459C8u: goto L_80459C8;
    case 0x80459CAu: goto L_80459CA;
    case 0x80459CCu: goto L_80459CC;
    default: goto bad;
    }
L_80459A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80459A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80459A8: cyc -= 2; r1 = rd8(r4 + 24);
L_80459AA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80459AC: cyc -= 2; SUBS(r0, 0u, r0);
L_80459AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80459B0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80459B2: cyc -= 2; r0 |= r1; NZ(r0);
L_80459B4: cyc -= 2; w8(r4 + 24, r0);
L_80459B6: cyc -= 2; r1 = 0x80D1140u;
L_80459B8: cyc -= 2; r0 = rd8(r4 + 12);
L_80459BA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80459BC: cyc -= 2; ADDS(r0, r0, r1);
L_80459BE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80459C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80459C2: cyc -= 2; r14 = 0x80009C6u;
L_80459C4: cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80459C7u; pc = t & ~1u; goto out; }
L_80459C6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80459C8: cyc -= 2; r14 = 0x80039CCu;
L_80459CA: cyc -= 2; { u32 t = r14 + 2856; r14 = 0x80459CDu; pc = t & ~1u; goto out; }
L_80459CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80459CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2547(void)
{
    REGS();
    switch (pc) {
    case 0x80459D4u: goto L_80459D4;
    case 0x80459D6u: goto L_80459D6;
    case 0x80459D8u: goto L_80459D8;
    case 0x80459DAu: goto L_80459DA;
    case 0x80459DCu: goto L_80459DC;
    case 0x80459DEu: goto L_80459DE;
    case 0x80459E0u: goto L_80459E0;
    case 0x80459E2u: goto L_80459E2;
    case 0x80459E4u: goto L_80459E4;
    case 0x80459E6u: goto L_80459E6;
    case 0x80459E8u: goto L_80459E8;
    case 0x80459EAu: goto L_80459EA;
    case 0x80459ECu: goto L_80459EC;
    case 0x80459EEu: goto L_80459EE;
    case 0x80459F0u: goto L_80459F0;
    case 0x80459F2u: goto L_80459F2;
    case 0x80459F4u: goto L_80459F4;
    case 0x80459F6u: goto L_80459F6;
    case 0x80459F8u: goto L_80459F8;
    case 0x80459FAu: goto L_80459FA;
    case 0x80459FCu: goto L_80459FC;
    case 0x80459FEu: goto L_80459FE;
    case 0x8045A00u: goto L_8045A00;
    case 0x8045A02u: goto L_8045A02;
    case 0x8045A04u: goto L_8045A04;
    case 0x8045A06u: goto L_8045A06;
    case 0x8045A08u: goto L_8045A08;
    case 0x8045A0Au: goto L_8045A0A;
    case 0x8045A0Cu: goto L_8045A0C;
    case 0x8045A0Eu: goto L_8045A0E;
    case 0x8045A10u: goto L_8045A10;
    case 0x8045A12u: goto L_8045A12;
    case 0x8045A14u: goto L_8045A14;
    case 0x8045A16u: goto L_8045A16;
    case 0x8045A18u: goto L_8045A18;
    case 0x8045A1Au: goto L_8045A1A;
    case 0x8045A1Cu: goto L_8045A1C;
    case 0x8045A1Eu: goto L_8045A1E;
    case 0x8045A20u: goto L_8045A20;
    case 0x8045A22u: goto L_8045A22;
    case 0x8045A24u: goto L_8045A24;
    case 0x8045A26u: goto L_8045A26;
    case 0x8045A28u: goto L_8045A28;
    case 0x8045A2Au: goto L_8045A2A;
    case 0x8045A2Cu: goto L_8045A2C;
    case 0x8045A2Eu: goto L_8045A2E;
    case 0x8045A30u: goto L_8045A30;
    case 0x8045A32u: goto L_8045A32;
    case 0x8045A34u: goto L_8045A34;
    case 0x8045A36u: goto L_8045A36;
    case 0x8045A38u: goto L_8045A38;
    default: goto bad;
    }
L_80459D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80459D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80459D8: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80459DA: cyc -= 2; r0 = rd8(r0 + 0);
L_80459DC: cyc -= 2; CMP(r0, 0x1u);
L_80459DE: cyc -= 2; if (!fz) goto L_8045A38;
L_80459E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80459E2: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80459E4: cyc -= 2; r1 = rd8(r0 + 0);
L_80459E6: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_80459E8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80459EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80459EC: cyc -= 2; CMP(r0, 0x42u);
L_80459EE: cyc -= 2; if (!fz) goto L_8045A38;
L_80459F0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80459F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80459F4: cyc -= 2; w8(r4 + 12, r0);
L_80459F6: cyc -= 2; w8(r4 + 13, r1);
L_80459F8: cyc -= 2; r0 = 0x28u; NZ(r0);
L_80459FA: cyc -= 2; w8(r4 + 14, r0);
L_80459FC: cyc -= 2; r1 = rd8(r4 + 16);
L_80459FE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8045A00: cyc -= 2; r0 &= r1; NZ(r0);
L_8045A02: cyc -= 2; w8(r4 + 16, r0);
L_8045A04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045A06: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8045A08: cyc -= 2; r14 = 0x8045A0Cu;
L_8045A0A: cyc -= 2; { u32 t = r14 + 1072; r14 = 0x8045A0Du; pc = t & ~1u; goto out; }
L_8045A0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045A0E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8045A10: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8045A12: cyc -= 2; r14 = 0x80A1A16u;
L_8045A14: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8045A17u; pc = t & ~1u; goto out; }
L_8045A16: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045A18: cyc -= 2; CMP(r1, 0x0u);
L_8045A1A: cyc -= 2; if (fz) goto L_8045A22;
L_8045A1C: cyc -= 2; r0 = ldr16(r1 + 54);
L_8045A1E: cyc -= 2; SUBS(r0, r0, 0x8u);
L_8045A20: cyc -= 2; w16(r1 + 54, r0);
L_8045A22: cyc -= 2; r0 = 0x3003F80u;
L_8045A24: cyc -= 2; ADDS(r0, r0, 0x27u);
L_8045A26: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8045A28: cyc -= 2; w8(r0 + 0, r1);
L_8045A2A: cyc -= 2; r0 = 0x1BBu;
L_8045A2C: cyc -= 2; r14 = 0x8003A30u;
L_8045A2E: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8045A31u; pc = t & ~1u; goto out; }
L_8045A30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045A32: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8045A34: cyc -= 2; r14 = 0x805DA38u;
L_8045A36: cyc -= 2; { u32 t = r14 + 1008; r14 = 0x8045A39u; pc = t & ~1u; goto out; }
L_8045A38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045A3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2548(void)
{
    REGS();
    switch (pc) {
    case 0x8045A44u: goto L_8045A44;
    default: goto bad;
    }
L_8045A44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8045A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2549(void)
{
    REGS();
    switch (pc) {
    case 0x8045A48u: goto L_8045A48;
    case 0x8045A4Au: goto L_8045A4A;
    case 0x8045A4Cu: goto L_8045A4C;
    case 0x8045A4Eu: goto L_8045A4E;
    case 0x8045A50u: goto L_8045A50;
    case 0x8045A52u: goto L_8045A52;
    case 0x8045A54u: goto L_8045A54;
    case 0x8045A56u: goto L_8045A56;
    case 0x8045A58u: goto L_8045A58;
    case 0x8045A5Au: goto L_8045A5A;
    case 0x8045A5Cu: goto L_8045A5C;
    case 0x8045A5Eu: goto L_8045A5E;
    case 0x8045A60u: goto L_8045A60;
    case 0x8045A62u: goto L_8045A62;
    case 0x8045A64u: goto L_8045A64;
    case 0x8045A66u: goto L_8045A66;
    case 0x8045A68u: goto L_8045A68;
    case 0x8045A6Au: goto L_8045A6A;
    case 0x8045A6Cu: goto L_8045A6C;
    case 0x8045A6Eu: goto L_8045A6E;
    case 0x8045A70u: goto L_8045A70;
    case 0x8045A72u: goto L_8045A72;
    case 0x8045A74u: goto L_8045A74;
    case 0x8045A76u: goto L_8045A76;
    case 0x8045A78u: goto L_8045A78;
    case 0x8045A7Au: goto L_8045A7A;
    case 0x8045A7Cu: goto L_8045A7C;
    case 0x8045A7Eu: goto L_8045A7E;
    case 0x8045A80u: goto L_8045A80;
    case 0x8045A82u: goto L_8045A82;
    case 0x8045A84u: goto L_8045A84;
    case 0x8045A86u: goto L_8045A86;
    case 0x8045A88u: goto L_8045A88;
    case 0x8045A8Au: goto L_8045A8A;
    case 0x8045A8Cu: goto L_8045A8C;
    case 0x8045A8Eu: goto L_8045A8E;
    case 0x8045A90u: goto L_8045A90;
    case 0x8045A92u: goto L_8045A92;
    case 0x8045A94u: goto L_8045A94;
    case 0x8045A96u: goto L_8045A96;
    case 0x8045A98u: goto L_8045A98;
    case 0x8045A9Au: goto L_8045A9A;
    case 0x8045A9Cu: goto L_8045A9C;
    case 0x8045A9Eu: goto L_8045A9E;
    case 0x8045AA0u: goto L_8045AA0;
    case 0x8045AA2u: goto L_8045AA2;
    case 0x8045AA4u: goto L_8045AA4;
    case 0x8045AA6u: goto L_8045AA6;
    case 0x8045AA8u: goto L_8045AA8;
    case 0x8045AAAu: goto L_8045AAA;
    default: goto bad;
    }
L_8045A48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045A4A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045A4C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8045A4E: cyc -= 2; w8(r4 + 15, r0);
L_8045A50: cyc -= 2; r1 = ldr16(r4 + 46);
L_8045A52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045A54: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8045A56: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8045A58: cyc -= 2; w16(r0 + 0, r1);
L_8045A5A: cyc -= 2; r0 = ldr16(r4 + 50);
L_8045A5C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8045A5E: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_8045A60: cyc -= 2; w16(r1 + 0, r0);
L_8045A62: cyc -= 2; w8(r4 + 20, r2);
L_8045A64: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8045A66: cyc -= 2; w8(r4 + 21, r0);
L_8045A68: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8045A6A: cyc -= 2; w8(r4 + 12, r0);
L_8045A6C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8045A6E: cyc -= 2; w8(r4 + 14, r0);
L_8045A70: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8045A72: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8045A74: cyc -= 2; r1 = rd8(r2 + 0);
L_8045A76: cyc -= 2; SUBS(r0, r0, 0xB1u);
L_8045A78: cyc -= 2; r0 &= r1; NZ(r0);
L_8045A7A: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8045A7C: cyc -= 2; r0 |= r1; NZ(r0);
L_8045A7E: cyc -= 2; w8(r2 + 0, r0);
L_8045A80: cyc -= 2; r1 = rd8(r4 + 24);
L_8045A82: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8045A84: cyc -= 2; SUBS(r0, 0u, r0);
L_8045A86: cyc -= 2; r0 &= r1; NZ(r0);
L_8045A88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045A8A: cyc -= 2; r0 |= r1; NZ(r0);
L_8045A8C: cyc -= 2; w8(r4 + 24, r0);
L_8045A8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045A90: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045A92: cyc -= 2; r14 = 0x8045A96u;
L_8045A94: cyc -= 2; { u32 t = r14 + 934; r14 = 0x8045A97u; pc = t & ~1u; goto out; }
L_8045A96: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045A98: cyc -= 2; r14 = 0x8094A9Cu;
L_8045A9A: cyc -= 2; { u32 t = r14 + 2620; r14 = 0x8045A9Du; pc = t & ~1u; goto out; }
L_8045A9C: cyc -= 2; r1 = 0x8015B0Cu;
L_8045A9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045AA0: cyc -= 2; r14 = 0x807CAA4u;
L_8045AA2: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8045AA5u; pc = t & ~1u; goto out; }
L_8045AA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045AA6: cyc -= 2; r14 = 0x807CAAAu;
L_8045AA8: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x8045AABu; pc = t & ~1u; goto out; }
L_8045AAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045AACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2550(void)
{
    REGS();
    switch (pc) {
    case 0x8045AB0u: goto L_8045AB0;
    case 0x8045AB2u: goto L_8045AB2;
    case 0x8045AB4u: goto L_8045AB4;
    case 0x8045AB6u: goto L_8045AB6;
    case 0x8045AB8u: goto L_8045AB8;
    case 0x8045ABAu: goto L_8045ABA;
    case 0x8045ABCu: goto L_8045ABC;
    case 0x8045ABEu: goto L_8045ABE;
    case 0x8045AC0u: goto L_8045AC0;
    case 0x8045AC2u: goto L_8045AC2;
    case 0x8045AC4u: goto L_8045AC4;
    case 0x8045AC6u: goto L_8045AC6;
    case 0x8045AC8u: goto L_8045AC8;
    case 0x8045ACAu: goto L_8045ACA;
    case 0x8045ACCu: goto L_8045ACC;
    case 0x8045ACEu: goto L_8045ACE;
    case 0x8045AD0u: goto L_8045AD0;
    case 0x8045AD2u: goto L_8045AD2;
    case 0x8045AD4u: goto L_8045AD4;
    case 0x8045AD6u: goto L_8045AD6;
    case 0x8045AD8u: goto L_8045AD8;
    case 0x8045ADAu: goto L_8045ADA;
    case 0x8045ADCu: goto L_8045ADC;
    case 0x8045ADEu: goto L_8045ADE;
    case 0x8045AE0u: goto L_8045AE0;
    case 0x8045AE2u: goto L_8045AE2;
    case 0x8045AE4u: goto L_8045AE4;
    default: goto bad;
    }
L_8045AB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8045AB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045AB4: cyc -= 2; r1 = rd8(r4 + 24);
L_8045AB6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8045AB8: cyc -= 2; SUBS(r0, 0u, r0);
L_8045ABA: cyc -= 2; r0 &= r1; NZ(r0);
L_8045ABC: cyc -= 2; w8(r4 + 24, r0);
L_8045ABE: cyc -= 2; r0 = rd8(r4 + 14);
L_8045AC0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8045AC2: cyc -= 2; CMP(r5, 0x0u);
L_8045AC4: cyc -= 2; if (fz) goto L_8045ACC;
L_8045AC6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8045AC8: cyc -= 2; w8(r4 + 14, r0);
L_8045ACA: cyc -= 2; goto L_8045AE4;
L_8045ACC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045ACE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045AD0: cyc -= 2; r14 = 0x8045AD4u;
L_8045AD2: cyc -= 2; { u32 t = r14 + 652; r14 = 0x8045AD5u; pc = t & ~1u; goto out; }
L_8045AD4: cyc -= 2; CMP(r0, 0x0u);
L_8045AD6: cyc -= 2; if (fz) goto L_8045AE4;
L_8045AD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045ADA: cyc -= 2; r14 = 0x8045ADEu;
L_8045ADC: cyc -= 2; { u32 t = r14 + 798; r14 = 0x8045ADFu; pc = t & ~1u; goto out; }
L_8045ADE: cyc -= 2; w8(r4 + 13, r5);
L_8045AE0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045AE2: cyc -= 2; w8(r4 + 15, r0);
L_8045AE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045AE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2551(void)
{
    REGS();
    switch (pc) {
    case 0x8045AE8u: goto L_8045AE8;
    default: goto bad;
    }
L_8045AE8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8045AEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2552(void)
{
    REGS();
    switch (pc) {
    case 0x8045AECu: goto L_8045AEC;
    case 0x8045AEEu: goto L_8045AEE;
    case 0x8045AF0u: goto L_8045AF0;
    case 0x8045AF2u: goto L_8045AF2;
    case 0x8045AF4u: goto L_8045AF4;
    case 0x8045AF6u: goto L_8045AF6;
    case 0x8045AF8u: goto L_8045AF8;
    case 0x8045AFAu: goto L_8045AFA;
    case 0x8045AFCu: goto L_8045AFC;
    case 0x8045AFEu: goto L_8045AFE;
    case 0x8045B00u: goto L_8045B00;
    case 0x8045B02u: goto L_8045B02;
    case 0x8045B04u: goto L_8045B04;
    default: goto bad;
    }
L_8045AEC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8045AEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045AF0: cyc -= 2; r14 = 0x8003AF4u;
L_8045AF2: cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8045AF5u; pc = t & ~1u; goto out; }
L_8045AF4: cyc -= 2; r0 = rd8(r4 + 13);
L_8045AF6: cyc -= 2; CMP(r0, 0x4u);
L_8045AF8: cyc -= 2; if (!fc || fz) goto L_8045AFC;
L_8045AFA: cyc -= 2; { pc = 0x8045C04u; goto out; }
L_8045AFC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8045AFE: cyc -= 2; r1 = 0x8045B0Cu;
L_8045B00: cyc -= 2; ADDS(r0, r0, r1);
L_8045B02: cyc -= 2; r0 = ldr32(r0 + 0);
L_8045B04: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8045B06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2553(void)
{
    REGS();
    switch (pc) {
    case 0x8045B20u: goto L_8045B20;
    case 0x8045B22u: goto L_8045B22;
    case 0x8045B24u: goto L_8045B24;
    case 0x8045B26u: goto L_8045B26;
    case 0x8045B28u: goto L_8045B28;
    case 0x8045B2Au: goto L_8045B2A;
    case 0x8045B2Cu: goto L_8045B2C;
    case 0x8045B2Eu: goto L_8045B2E;
    case 0x8045B30u: goto L_8045B30;
    case 0x8045B32u: goto L_8045B32;
    case 0x8045B34u: goto L_8045B34;
    case 0x8045B36u: goto L_8045B36;
    case 0x8045B38u: goto L_8045B38;
    case 0x8045B3Au: goto L_8045B3A;
    case 0x8045B3Cu: goto L_8045B3C;
    case 0x8045B3Eu: goto L_8045B3E;
    case 0x8045B40u: goto L_8045B40;
    case 0x8045B42u: goto L_8045B42;
    case 0x8045B44u: goto L_8045B44;
    case 0x8045B46u: goto L_8045B46;
    case 0x8045B48u: goto L_8045B48;
    case 0x8045B4Au: goto L_8045B4A;
    case 0x8045B4Cu: goto L_8045B4C;
    case 0x8045B4Eu: goto L_8045B4E;
    case 0x8045B50u: goto L_8045B50;
    case 0x8045B52u: goto L_8045B52;
    case 0x8045B54u: goto L_8045B54;
    case 0x8045B56u: goto L_8045B56;
    case 0x8045B58u: goto L_8045B58;
    case 0x8045B5Au: goto L_8045B5A;
    case 0x8045B5Cu: goto L_8045B5C;
    case 0x8045B5Eu: goto L_8045B5E;
    case 0x8045B60u: goto L_8045B60;
    case 0x8045B62u: goto L_8045B62;
    case 0x8045B64u: goto L_8045B64;
    case 0x8045B66u: goto L_8045B66;
    case 0x8045B68u: goto L_8045B68;
    case 0x8045B6Au: goto L_8045B6A;
    case 0x8045B6Cu: goto L_8045B6C;
    case 0x8045B6Eu: goto L_8045B6E;
    case 0x8045B70u: goto L_8045B70;
    case 0x8045B72u: goto L_8045B72;
    case 0x8045B74u: goto L_8045B74;
    case 0x8045B76u: goto L_8045B76;
    case 0x8045B78u: goto L_8045B78;
    case 0x8045B7Au: goto L_8045B7A;
    case 0x8045B7Cu: goto L_8045B7C;
    case 0x8045B7Eu: goto L_8045B7E;
    case 0x8045B80u: goto L_8045B80;
    case 0x8045B82u: goto L_8045B82;
    case 0x8045B84u: goto L_8045B84;
    case 0x8045B86u: goto L_8045B86;
    case 0x8045B88u: goto L_8045B88;
    case 0x8045B8Au: goto L_8045B8A;
    case 0x8045B8Cu: goto L_8045B8C;
    case 0x8045B8Eu: goto L_8045B8E;
    case 0x8045B90u: goto L_8045B90;
    case 0x8045B92u: goto L_8045B92;
    case 0x8045B94u: goto L_8045B94;
    case 0x8045B96u: goto L_8045B96;
    case 0x8045B98u: goto L_8045B98;
    case 0x8045B9Au: goto L_8045B9A;
    case 0x8045B9Cu: goto L_8045B9C;
    case 0x8045B9Eu: goto L_8045B9E;
    case 0x8045BA0u: goto L_8045BA0;
    case 0x8045BA2u: goto L_8045BA2;
    case 0x8045BA4u: goto L_8045BA4;
    case 0x8045BA6u: goto L_8045BA6;
    case 0x8045BA8u: goto L_8045BA8;
    case 0x8045BAAu: goto L_8045BAA;
    case 0x8045BACu: goto L_8045BAC;
    case 0x8045BAEu: goto L_8045BAE;
    case 0x8045BB0u: goto L_8045BB0;
    case 0x8045BB2u: goto L_8045BB2;
    case 0x8045BB4u: goto L_8045BB4;
    case 0x8045BB6u: goto L_8045BB6;
    case 0x8045BB8u: goto L_8045BB8;
    case 0x8045BBAu: goto L_8045BBA;
    case 0x8045BBCu: goto L_8045BBC;
    case 0x8045BBEu: goto L_8045BBE;
    case 0x8045BC0u: goto L_8045BC0;
    case 0x8045BC2u: goto L_8045BC2;
    case 0x8045BC4u: goto L_8045BC4;
    case 0x8045BC6u: goto L_8045BC6;
    case 0x8045BC8u: goto L_8045BC8;
    case 0x8045BCAu: goto L_8045BCA;
    case 0x8045BCCu: goto L_8045BCC;
    case 0x8045BCEu: goto L_8045BCE;
    case 0x8045BD0u: goto L_8045BD0;
    case 0x8045BD2u: goto L_8045BD2;
    case 0x8045BD4u: goto L_8045BD4;
    case 0x8045BD6u: goto L_8045BD6;
    case 0x8045BD8u: goto L_8045BD8;
    case 0x8045BDAu: goto L_8045BDA;
    case 0x8045BDCu: goto L_8045BDC;
    case 0x8045BDEu: goto L_8045BDE;
    case 0x8045BE0u: goto L_8045BE0;
    case 0x8045BE2u: goto L_8045BE2;
    case 0x8045BE4u: goto L_8045BE4;
    case 0x8045BE6u: goto L_8045BE6;
    case 0x8045BE8u: goto L_8045BE8;
    case 0x8045BEAu: goto L_8045BEA;
    case 0x8045BECu: goto L_8045BEC;
    case 0x8045BEEu: goto L_8045BEE;
    case 0x8045BF0u: goto L_8045BF0;
    case 0x8045BF2u: goto L_8045BF2;
    case 0x8045BF4u: goto L_8045BF4;
    case 0x8045BF6u: goto L_8045BF6;
    case 0x8045BF8u: goto L_8045BF8;
    case 0x8045BFAu: goto L_8045BFA;
    case 0x8045BFCu: goto L_8045BFC;
    case 0x8045BFEu: goto L_8045BFE;
    case 0x8045C00u: goto L_8045C00;
    case 0x8045C02u: goto L_8045C02;
    case 0x8045C04u: goto L_8045C04;
    case 0x8045C06u: goto L_8045C06;
    case 0x8045C08u: goto L_8045C08;
    case 0x8045C0Au: goto L_8045C0A;
    case 0x8045C0Cu: goto L_8045C0C;
    case 0x8045C0Eu: goto L_8045C0E;
    case 0x8045C10u: goto L_8045C10;
    case 0x8045C12u: goto L_8045C12;
    case 0x8045C14u: goto L_8045C14;
    case 0x8045C16u: goto L_8045C16;
    case 0x8045C18u: goto L_8045C18;
    case 0x8045C1Au: goto L_8045C1A;
    case 0x8045C1Cu: goto L_8045C1C;
    case 0x8045C1Eu: goto L_8045C1E;
    default: goto bad;
    }
L_8045B20: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8045B22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045B24: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8045B26: cyc -= 2; r1 = rd8(r0 + 0);
L_8045B28: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045B2A: cyc -= 2; r0 &= r1; NZ(r0);
L_8045B2C: cyc -= 2; CMP(r0, 0x0u);
L_8045B2E: cyc -= 2; if (fz) goto L_8045C04;
L_8045B30: cyc -= 2; w8(r4 + 13, r6);
L_8045B32: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8045B34: cyc -= 2; w8(r4 + 14, r0);
L_8045B36: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8045B38: cyc -= 2; w8(r4 + 15, r0);
L_8045B3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045B3C: cyc -= 2; r14 = 0x8045B40u;
L_8045B3E: cyc -= 2; { u32 t = r14 + 612; r14 = 0x8045B41u; pc = t & ~1u; goto out; }
L_8045B40: cyc -= 2; goto L_8045BBE;
L_8045B42: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8045B44: cyc -= 2; r0 = rd8(r4 + 14);
L_8045B46: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8045B48: cyc -= 2; w8(r4 + 14, r0);
L_8045B4A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8045B4C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8045B4E: cyc -= 2; CMP(r1, 0x0u);
L_8045B50: cyc -= 2; if (!fz) goto L_8045C04;
L_8045B52: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8045B54: cyc -= 2; w8(r4 + 13, r0);
L_8045B56: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8045B58: cyc -= 2; w8(r4 + 14, r0);
L_8045B5A: cyc -= 2; w8(r4 + 15, r1);
L_8045B5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045B5E: cyc -= 2; r14 = 0x8045B62u;
L_8045B60: cyc -= 2; { u32 t = r14 + 578; r14 = 0x8045B63u; pc = t & ~1u; goto out; }
L_8045B62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045B64: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8045B66: cyc -= 2; r14 = 0x8045B6Au;
L_8045B68: cyc -= 2; { u32 t = r14 + 722; r14 = 0x8045B6Bu; pc = t & ~1u; goto out; }
L_8045B6A: cyc -= 2; goto L_8045C04;
L_8045B6C: cyc -= 2; r6 = 0x1u; NZ(r6);
L_8045B6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045B70: cyc -= 2; r14 = 0x8045B74u;
L_8045B72: cyc -= 2; { u32 t = r14 + 740; r14 = 0x8045B75u; pc = t & ~1u; goto out; }
L_8045B74: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8045B76: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_8045B78: cyc -= 2; r1 = rd8(r5 + 0);
L_8045B7A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8045B7C: cyc -= 2; r0 &= r1; NZ(r0);
L_8045B7E: cyc -= 2; CMP(r0, 0x0u);
L_8045B80: cyc -= 2; if (fz) goto L_8045C04;
L_8045B82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045B84: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8045B86: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8045B88: cyc -= 2; r14 = 0x8049B8Cu;
L_8045B8A: cyc -= 2; { u32 t = r14 + 2844; r14 = 0x8045B8Du; pc = t & ~1u; goto out; }
L_8045B8C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045B8E: cyc -= 2; CMP(r1, 0x0u);
L_8045B90: cyc -= 2; if (fz) goto L_8045C04;
L_8045B92: cyc -= 2; w32(r1 + 80, r4);
L_8045B94: cyc -= 2; r0 = rd8(r4 + 21);
L_8045B96: cyc -= 2; w8(r1 + 21, r0);
L_8045B98: cyc -= 2; r1 = rd8(r5 + 0);
L_8045B9A: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8045B9C: cyc -= 2; r0 &= r1; NZ(r0);
L_8045B9E: cyc -= 2; w8(r5 + 0, r0);
L_8045BA0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8045BA2: cyc -= 2; w8(r4 + 13, r0);
L_8045BA4: cyc -= 2; goto L_8045C04;
L_8045BA6: cyc -= 2; r6 = 0x2u; NZ(r6);
L_8045BA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045BAA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8045BAC: cyc -= 2; r1 = rd8(r0 + 0);
L_8045BAE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045BB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8045BB2: cyc -= 2; CMP(r0, 0x0u);
L_8045BB4: cyc -= 2; if (fz) goto L_8045C04;
L_8045BB6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8045BB8: cyc -= 2; w8(r4 + 13, r0);
L_8045BBA: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8045BBC: cyc -= 2; w8(r4 + 14, r0);
L_8045BBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045BC0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045BC2: cyc -= 2; r14 = 0x8045BC6u;
L_8045BC4: cyc -= 2; { u32 t = r14 + 630; r14 = 0x8045BC7u; pc = t & ~1u; goto out; }
L_8045BC6: cyc -= 2; goto L_8045C04;
L_8045BC8: cyc -= 2; r6 = 0x2u; NZ(r6);
L_8045BCA: cyc -= 2; r0 = rd8(r4 + 14);
L_8045BCC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8045BCE: cyc -= 2; w8(r4 + 14, r0);
L_8045BD0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8045BD2: cyc -= 2; CMP(r0, 0x0u);
L_8045BD4: cyc -= 2; if (!fz) goto L_8045C04;
L_8045BD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045BD8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045BDA: cyc -= 2; r14 = 0x8045BDEu;
L_8045BDC: cyc -= 2; { u32 t = r14 + 386; r14 = 0x8045BDFu; pc = t & ~1u; goto out; }
L_8045BDE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8045BE0: cyc -= 2; CMP(r5, 0x0u);
L_8045BE2: cyc -= 2; if (fz) goto L_8045BF8;
L_8045BE4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045BE6: cyc -= 2; w8(r4 + 13, r0);
L_8045BE8: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8045BEA: cyc -= 2; w8(r4 + 14, r0);
L_8045BEC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8045BEE: cyc -= 2; w8(r4 + 15, r0);
L_8045BF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045BF2: cyc -= 2; r14 = 0x8045BF6u;
L_8045BF4: cyc -= 2; { u32 t = r14 + 430; r14 = 0x8045BF7u; pc = t & ~1u; goto out; }
L_8045BF6: cyc -= 2; goto L_8045C04;
L_8045BF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045BFA: cyc -= 2; r14 = 0x8045BFEu;
L_8045BFC: cyc -= 2; { u32 t = r14 + 430; r14 = 0x8045BFFu; pc = t & ~1u; goto out; }
L_8045BFE: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8045C00: cyc -= 2; w8(r4 + 14, r0);
L_8045C02: cyc -= 2; w8(r4 + 15, r5);
L_8045C04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045C06: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8045C08: cyc -= 2; r14 = 0x8045C0Cu;
L_8045C0A: cyc -= 2; { u32 t = r14 + 340; r14 = 0x8045C0Du; pc = t & ~1u; goto out; }
L_8045C0C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8045C0E: cyc -= 2; CMP(r5, 0x0u);
L_8045C10: cyc -= 2; if (!fz) goto L_8045C1E;
L_8045C12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045C14: cyc -= 2; r14 = 0x8045C18u;
L_8045C16: cyc -= 2; { u32 t = r14 + 404; r14 = 0x8045C19u; pc = t & ~1u; goto out; }
L_8045C18: cyc -= 2; w8(r4 + 13, r5);
L_8045C1A: cyc -= 2; w8(r4 + 14, r5);
L_8045C1C: cyc -= 2; w8(r4 + 15, r5);
L_8045C1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045C20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2554(void)
{
    REGS();
    switch (pc) {
    case 0x8045C20u: goto L_8045C20;
    case 0x8045C22u: goto L_8045C22;
    case 0x8045C24u: goto L_8045C24;
    case 0x8045C26u: goto L_8045C26;
    case 0x8045C28u: goto L_8045C28;
    case 0x8045C2Au: goto L_8045C2A;
    case 0x8045C2Cu: goto L_8045C2C;
    case 0x8045C2Eu: goto L_8045C2E;
    case 0x8045C30u: goto L_8045C30;
    case 0x8045C32u: goto L_8045C32;
    case 0x8045C34u: goto L_8045C34;
    case 0x8045C36u: goto L_8045C36;
    default: goto bad;
    }
L_8045C20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045C22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045C24: cyc -= 2; r0 = 0x3003F80u;
L_8045C26: cyc -= 2; ADDS(r0, r0, 0x27u);
L_8045C28: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8045C2A: cyc -= 2; w8(r0 + 0, r1);
L_8045C2C: cyc -= 2; r0 = rd8(r4 + 13);
L_8045C2E: cyc -= 2; CMP(r0, 0x0u);
L_8045C30: cyc -= 2; if (fz) { pc = 0x8045C3Cu; goto out; }
L_8045C32: cyc -= 2; CMP(r0, 0x1u);
L_8045C34: cyc -= 2; if (fz) { pc = 0x8045C7Cu; goto out; }
L_8045C36: cyc -= 2; { pc = 0x8045CC6u; goto out; }
    pc = 0x8045C38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2555(void)
{
    REGS();
    switch (pc) {
    case 0x8045C3Cu: goto L_8045C3C;
    case 0x8045C3Eu: goto L_8045C3E;
    case 0x8045C40u: goto L_8045C40;
    case 0x8045C42u: goto L_8045C42;
    case 0x8045C44u: goto L_8045C44;
    case 0x8045C46u: goto L_8045C46;
    case 0x8045C48u: goto L_8045C48;
    case 0x8045C4Au: goto L_8045C4A;
    case 0x8045C4Cu: goto L_8045C4C;
    case 0x8045C4Eu: goto L_8045C4E;
    case 0x8045C50u: goto L_8045C50;
    case 0x8045C52u: goto L_8045C52;
    case 0x8045C54u: goto L_8045C54;
    case 0x8045C56u: goto L_8045C56;
    case 0x8045C58u: goto L_8045C58;
    case 0x8045C5Au: goto L_8045C5A;
    case 0x8045C5Cu: goto L_8045C5C;
    case 0x8045C5Eu: goto L_8045C5E;
    case 0x8045C60u: goto L_8045C60;
    case 0x8045C62u: goto L_8045C62;
    case 0x8045C64u: goto L_8045C64;
    case 0x8045C66u: goto L_8045C66;
    case 0x8045C68u: goto L_8045C68;
    case 0x8045C6Au: goto L_8045C6A;
    case 0x8045C6Cu: goto L_8045C6C;
    case 0x8045C6Eu: goto L_8045C6E;
    case 0x8045C70u: goto L_8045C70;
    case 0x8045C72u: goto L_8045C72;
    case 0x8045C74u: goto L_8045C74;
    case 0x8045C76u: goto L_8045C76;
    case 0x8045C78u: goto L_8045C78;
    case 0x8045C7Au: goto L_8045C7A;
    case 0x8045C7Cu: goto L_8045C7C;
    case 0x8045C7Eu: goto L_8045C7E;
    case 0x8045C80u: goto L_8045C80;
    case 0x8045C82u: goto L_8045C82;
    case 0x8045C84u: goto L_8045C84;
    case 0x8045C86u: goto L_8045C86;
    case 0x8045C88u: goto L_8045C88;
    case 0x8045C8Au: goto L_8045C8A;
    case 0x8045C8Cu: goto L_8045C8C;
    case 0x8045C8Eu: goto L_8045C8E;
    case 0x8045C90u: goto L_8045C90;
    case 0x8045C92u: goto L_8045C92;
    case 0x8045C94u: goto L_8045C94;
    case 0x8045C96u: goto L_8045C96;
    case 0x8045C98u: goto L_8045C98;
    case 0x8045C9Au: goto L_8045C9A;
    case 0x8045C9Cu: goto L_8045C9C;
    case 0x8045C9Eu: goto L_8045C9E;
    case 0x8045CA0u: goto L_8045CA0;
    case 0x8045CA2u: goto L_8045CA2;
    case 0x8045CA4u: goto L_8045CA4;
    case 0x8045CA6u: goto L_8045CA6;
    case 0x8045CA8u: goto L_8045CA8;
    case 0x8045CAAu: goto L_8045CAA;
    case 0x8045CACu: goto L_8045CAC;
    case 0x8045CAEu: goto L_8045CAE;
    case 0x8045CB0u: goto L_8045CB0;
    case 0x8045CB2u: goto L_8045CB2;
    case 0x8045CB4u: goto L_8045CB4;
    case 0x8045CB6u: goto L_8045CB6;
    case 0x8045CB8u: goto L_8045CB8;
    case 0x8045CBAu: goto L_8045CBA;
    case 0x8045CBCu: goto L_8045CBC;
    case 0x8045CBEu: goto L_8045CBE;
    case 0x8045CC0u: goto L_8045CC0;
    case 0x8045CC2u: goto L_8045CC2;
    case 0x8045CC4u: goto L_8045CC4;
    case 0x8045CC6u: goto L_8045CC6;
    case 0x8045CC8u: goto L_8045CC8;
    case 0x8045CCAu: goto L_8045CCA;
    case 0x8045CCCu: goto L_8045CCC;
    case 0x8045CCEu: goto L_8045CCE;
    case 0x8045CD0u: goto L_8045CD0;
    case 0x8045CD2u: goto L_8045CD2;
    default: goto bad;
    }
L_8045C3C: cyc -= 2; r0 = rd8(r4 + 14);
L_8045C3E: cyc -= 2; CMP(r0, 0x0u);
L_8045C40: cyc -= 2; if (!fz) goto L_8045C76;
L_8045C42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045C44: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8045C46: cyc -= 2; r1 = rd8(r0 + 0);
L_8045C48: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045C4A: cyc -= 2; r0 &= r1; NZ(r0);
L_8045C4C: cyc -= 2; CMP(r0, 0x0u);
L_8045C4E: cyc -= 2; if (fz) goto L_8045CC6;
L_8045C50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045C52: cyc -= 2; w8(r4 + 13, r0);
L_8045C54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045C56: cyc -= 2; r14 = 0x8045C5Au;
L_8045C58: cyc -= 2; { u32 t = r14 + 330; r14 = 0x8045C5Bu; pc = t & ~1u; goto out; }
L_8045C5A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045C5C: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8045C5E: cyc -= 2; r14 = 0x8045C62u;
L_8045C60: cyc -= 2; { u32 t = r14 + 474; r14 = 0x8045C63u; pc = t & ~1u; goto out; }
L_8045C62: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8045C64: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8045C66: cyc -= 2; r1 = rd8(r2 + 0);
L_8045C68: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8045C6A: cyc -= 2; SUBS(r0, 0u, r0);
L_8045C6C: cyc -= 2; r0 &= r1; NZ(r0);
L_8045C6E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8045C70: cyc -= 2; r0 |= r1; NZ(r0);
L_8045C72: cyc -= 2; w8(r2 + 0, r0);
L_8045C74: cyc -= 2; goto L_8045CC6;
L_8045C76: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8045C78: cyc -= 2; w8(r4 + 14, r0);
L_8045C7A: cyc -= 2; goto L_8045CC6;
L_8045C7C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045C7E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8045C80: cyc -= 2; r1 = rd8(r0 + 0);
L_8045C82: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045C84: cyc -= 2; r0 &= r1; NZ(r0);
L_8045C86: cyc -= 2; CMP(r0, 0x0u);
L_8045C88: cyc -= 2; if (fz) goto L_8045CC6;
L_8045C8A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045C8C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8045C8E: cyc -= 2; w8(r4 + 12, r0);
L_8045C90: cyc -= 2; w8(r4 + 13, r1);
L_8045C92: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045C94: cyc -= 2; r14 = 0x8045C98u;
L_8045C96: cyc -= 2; { u32 t = r14 + 420; r14 = 0x8045C99u; pc = t & ~1u; goto out; }
L_8045C98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045C9A: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_8045C9C: cyc -= 2; r14 = 0x8049CA0u;
L_8045C9E: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x8045CA1u; pc = t & ~1u; goto out; }
L_8045CA0: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8045CA2: cyc -= 2; CMP(r2, 0x0u);
L_8045CA4: cyc -= 2; if (fz) goto L_8045CC6;
L_8045CA6: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8045CA8: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8045CAA: cyc -= 2; r1 = rd8(r3 + 0);
L_8045CAC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8045CAE: cyc -= 2; SUBS(r0, 0u, r0);
L_8045CB0: cyc -= 2; r0 &= r1; NZ(r0);
L_8045CB2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8045CB4: cyc -= 2; r0 |= r1; NZ(r0);
L_8045CB6: cyc -= 2; w8(r3 + 0, r0);
L_8045CB8: cyc -= 2; r0 = ldr16(r2 + 54);
L_8045CBA: cyc -= 2; SUBS(r0, r0, 0xCu);
L_8045CBC: cyc -= 2; w16(r2 + 54, r0);
L_8045CBE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8045CC0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8045CC2: cyc -= 2; r14 = 0x805DCC6u;
L_8045CC4: cyc -= 2; { u32 t = r14 + 354; r14 = 0x8045CC7u; pc = t & ~1u; goto out; }
L_8045CC6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045CC8: cyc -= 2; r14 = 0x8003CCCu;
L_8045CCA: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8045CCDu; pc = t & ~1u; goto out; }
L_8045CCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045CCE: cyc -= 2; r14 = 0x8003CD2u;
L_8045CD0: cyc -= 2; { u32 t = r14 + 2082; r14 = 0x8045CD3u; pc = t & ~1u; goto out; }
L_8045CD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045CD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2556(void)
{
    REGS();
    switch (pc) {
    case 0x8045CD4u: goto L_8045CD4;
    case 0x8045CD6u: goto L_8045CD6;
    case 0x8045CD8u: goto L_8045CD8;
    case 0x8045CDAu: goto L_8045CDA;
    case 0x8045CDCu: goto L_8045CDC;
    default: goto bad;
    }
L_8045CD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8045CD6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045CD8: cyc -= 2; r14 = 0x807CCDCu;
L_8045CDA: cyc -= 2; { u32 t = r14 + 2780; r14 = 0x8045CDDu; pc = t & ~1u; goto out; }
L_8045CDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2557(void)
{
    REGS();
    switch (pc) {
    case 0x8045CE0u: goto L_8045CE0;
    case 0x8045CE2u: goto L_8045CE2;
    case 0x8045CE4u: goto L_8045CE4;
    case 0x8045CE6u: goto L_8045CE6;
    case 0x8045CE8u: goto L_8045CE8;
    case 0x8045CEAu: goto L_8045CEA;
    case 0x8045CECu: goto L_8045CEC;
    case 0x8045CEEu: goto L_8045CEE;
    case 0x8045CF0u: goto L_8045CF0;
    case 0x8045CF2u: goto L_8045CF2;
    case 0x8045CF4u: goto L_8045CF4;
    case 0x8045CF6u: goto L_8045CF6;
    case 0x8045CF8u: goto L_8045CF8;
    case 0x8045CFAu: goto L_8045CFA;
    case 0x8045CFCu: goto L_8045CFC;
    case 0x8045CFEu: goto L_8045CFE;
    case 0x8045D00u: goto L_8045D00;
    case 0x8045D02u: goto L_8045D02;
    case 0x8045D04u: goto L_8045D04;
    case 0x8045D06u: goto L_8045D06;
    case 0x8045D08u: goto L_8045D08;
    case 0x8045D0Au: goto L_8045D0A;
    case 0x8045D0Cu: goto L_8045D0C;
    case 0x8045D0Eu: goto L_8045D0E;
    case 0x8045D10u: goto L_8045D10;
    case 0x8045D12u: goto L_8045D12;
    case 0x8045D14u: goto L_8045D14;
    case 0x8045D16u: goto L_8045D16;
    case 0x8045D18u: goto L_8045D18;
    case 0x8045D1Au: goto L_8045D1A;
    case 0x8045D1Cu: goto L_8045D1C;
    case 0x8045D1Eu: goto L_8045D1E;
    case 0x8045D20u: goto L_8045D20;
    case 0x8045D22u: goto L_8045D22;
    case 0x8045D24u: goto L_8045D24;
    case 0x8045D26u: goto L_8045D26;
    case 0x8045D28u: goto L_8045D28;
    case 0x8045D2Au: goto L_8045D2A;
    case 0x8045D2Cu: goto L_8045D2C;
    case 0x8045D2Eu: goto L_8045D2E;
    case 0x8045D30u: goto L_8045D30;
    case 0x8045D32u: goto L_8045D32;
    case 0x8045D34u: goto L_8045D34;
    case 0x8045D36u: goto L_8045D36;
    case 0x8045D38u: goto L_8045D38;
    case 0x8045D3Au: goto L_8045D3A;
    case 0x8045D3Cu: goto L_8045D3C;
    case 0x8045D3Eu: goto L_8045D3E;
    default: goto bad;
    }
L_8045CE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8045CE2: cyc -= 2; r14 = 0x8045CE6u;
L_8045CE4: cyc -= 2; { u32 t = r14 + 198; r14 = 0x8045CE7u; pc = t & ~1u; goto out; }
L_8045CE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8045CE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045CEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045CEC: cyc -= 2; r0 = rd8(r4 + 13);
L_8045CEE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045CF0: cyc -= 2; CMP(r1, 0x0u);
L_8045CF2: cyc -= 2; if (!fz) goto L_8045D0C;
L_8045CF4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8045CF6: cyc -= 2; w8(r4 + 13, r0);
L_8045CF8: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8045CFA: cyc -= 2; w8(r4 + 14, r0);
L_8045CFC: cyc -= 2; w8(r4 + 15, r1);
L_8045CFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045D00: cyc -= 2; r14 = 0x8045D04u;
L_8045D02: cyc -= 2; { u32 t = r14 + 160; r14 = 0x8045D05u; pc = t & ~1u; goto out; }
L_8045D04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045D06: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8045D08: cyc -= 2; r14 = 0x8045D0Cu;
L_8045D0A: cyc -= 2; { u32 t = r14 + 304; r14 = 0x8045D0Du; pc = t & ~1u; goto out; }
L_8045D0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045D0E: cyc -= 2; r14 = 0x8003D12u;
L_8045D10: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x8045D13u; pc = t & ~1u; goto out; }
L_8045D12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045D14: cyc -= 2; r14 = 0x8045D18u;
L_8045D16: cyc -= 2; { u32 t = r14 + 320; r14 = 0x8045D19u; pc = t & ~1u; goto out; }
L_8045D18: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8045D1A: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_8045D1C: cyc -= 2; r1 = rd8(r3 + 0);
L_8045D1E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8045D20: cyc -= 2; r2 &= r1; NZ(r2);
L_8045D22: cyc -= 2; CMP(r2, 0x0u);
L_8045D24: cyc -= 2; if (fz) { pc = 0x8045D44u; goto out; }
L_8045D26: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8045D28: cyc -= 2; r0 &= r1; NZ(r0);
L_8045D2A: cyc -= 2; w8(r3 + 0, r0);
L_8045D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045D2E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8045D30: cyc -= 2; r1 = ldr32(r0 + 0);
L_8045D32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045D34: cyc -= 2; r14 = 0x8094D38u;
L_8045D36: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8045D39u; pc = t & ~1u; goto out; }
L_8045D38: cyc -= 2; r0 = 0x18Du;
L_8045D3A: cyc -= 2; r14 = 0x8003D3Eu;
L_8045D3C: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x8045D3Fu; pc = t & ~1u; goto out; }
L_8045D3E: cyc -= 2; { pc = 0x8045D5Au; goto out; }
    pc = 0x8045D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2558(void)
{
    REGS();
    switch (pc) {
    case 0x8045D44u: goto L_8045D44;
    case 0x8045D46u: goto L_8045D46;
    case 0x8045D48u: goto L_8045D48;
    case 0x8045D4Au: goto L_8045D4A;
    case 0x8045D4Cu: goto L_8045D4C;
    case 0x8045D4Eu: goto L_8045D4E;
    case 0x8045D50u: goto L_8045D50;
    case 0x8045D52u: goto L_8045D52;
    case 0x8045D54u: goto L_8045D54;
    case 0x8045D56u: goto L_8045D56;
    case 0x8045D58u: goto L_8045D58;
    case 0x8045D5Au: goto L_8045D5A;
    case 0x8045D5Cu: goto L_8045D5C;
    default: goto bad;
    }
L_8045D44: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045D46: cyc -= 2; r0 &= r1; NZ(r0);
L_8045D48: cyc -= 2; CMP(r0, 0x0u);
L_8045D4A: cyc -= 2; if (fz) goto L_8045D5A;
L_8045D4C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8045D4E: cyc -= 2; w8(r4 + 12, r0);
L_8045D50: cyc -= 2; w8(r4 + 13, r2);
L_8045D52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045D54: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045D56: cyc -= 2; r14 = 0x8045D5Au;
L_8045D58: cyc -= 2; { u32 t = r14 + 226; r14 = 0x8045D5Bu; pc = t & ~1u; goto out; }
L_8045D5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8045D5C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8045D5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2559(void)
{
    REGS();
    switch (pc) {
    case 0x8045D60u: goto L_8045D60;
    case 0x8045D62u: goto L_8045D62;
    case 0x8045D64u: goto L_8045D64;
    case 0x8045D66u: goto L_8045D66;
    case 0x8045D68u: goto L_8045D68;
    case 0x8045D6Au: goto L_8045D6A;
    case 0x8045D6Cu: goto L_8045D6C;
    case 0x8045D6Eu: goto L_8045D6E;
    case 0x8045D70u: goto L_8045D70;
    case 0x8045D72u: goto L_8045D72;
    case 0x8045D74u: goto L_8045D74;
    case 0x8045D76u: goto L_8045D76;
    case 0x8045D78u: goto L_8045D78;
    case 0x8045D7Au: goto L_8045D7A;
    case 0x8045D7Cu: goto L_8045D7C;
    case 0x8045D7Eu: goto L_8045D7E;
    case 0x8045D80u: goto L_8045D80;
    case 0x8045D82u: goto L_8045D82;
    case 0x8045D84u: goto L_8045D84;
    case 0x8045D86u: goto L_8045D86;
    case 0x8045D88u: goto L_8045D88;
    case 0x8045D8Au: goto L_8045D8A;
    case 0x8045D8Cu: goto L_8045D8C;
    case 0x8045D8Eu: goto L_8045D8E;
    case 0x8045D90u: goto L_8045D90;
    case 0x8045D92u: goto L_8045D92;
    case 0x8045D94u: goto L_8045D94;
    case 0x8045D96u: goto L_8045D96;
    case 0x8045D98u: goto L_8045D98;
    case 0x8045D9Au: goto L_8045D9A;
    case 0x8045D9Cu: goto L_8045D9C;
    case 0x8045D9Eu: goto L_8045D9E;
    case 0x8045DA0u: goto L_8045DA0;
    case 0x8045DA2u: goto L_8045DA2;
    default: goto bad;
    }
L_8045D60: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8045D62: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8045D64: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8045D66: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045D68: cyc -= 2; r14 = 0x8048D6Cu;
L_8045D6A: cyc -= 2; { u32 t = r14 + 3492; r14 = 0x8045D6Du; pc = t & ~1u; goto out; }
L_8045D6C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045D6E: cyc -= 2; CMP(r4, 0x0u);
L_8045D70: cyc -= 2; if (fz) goto L_8045D9C;
L_8045D72: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8045D74: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8045D76: cyc -= 2; r2 = 0x20u; NZ(r2);
L_8045D78: cyc -= 2; r3 = 0x20u; NZ(r3);
L_8045D7A: cyc -= 2; r14 = 0x8003D7Eu;
L_8045D7C: cyc -= 2; { u32 t = r14 + 1210; r14 = 0x8045D7Fu; pc = t & ~1u; goto out; }
L_8045D7E: cyc -= 2; CMP(r0, 0x0u);
L_8045D80: cyc -= 2; if (!fz) goto L_8045D9C;
L_8045D82: cyc -= 2; CMP(r5, 0x2u);
L_8045D84: cyc -= 2; if (fz) goto L_8045DA0;
L_8045D86: cyc -= 2; r3 = 0x50u; NZ(r3);
L_8045D88: cyc -= 2; CMP(r5, 0x0u);
L_8045D8A: cyc -= 2; if (fz) goto L_8045D8E;
L_8045D8C: cyc -= 2; r3 = 0x58u; NZ(r3);
L_8045D8E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8045D90: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8045D92: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8045D94: cyc -= 2; r14 = 0x8003D98u;
L_8045D96: cyc -= 2; { u32 t = r14 + 1184; r14 = 0x8045D99u; pc = t & ~1u; goto out; }
L_8045D98: cyc -= 2; CMP(r0, 0x0u);
L_8045D9A: cyc -= 2; if (!fz) goto L_8045DA0;
L_8045D9C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8045D9E: cyc -= 2; goto L_8045DA2;
L_8045DA0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045DA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045DA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2560(void)
{
    REGS();
    switch (pc) {
    case 0x8045DA4u: goto L_8045DA4;
    case 0x8045DA6u: goto L_8045DA6;
    case 0x8045DA8u: goto L_8045DA8;
    case 0x8045DAAu: goto L_8045DAA;
    case 0x8045DACu: goto L_8045DAC;
    case 0x8045DAEu: goto L_8045DAE;
    case 0x8045DB0u: goto L_8045DB0;
    case 0x8045DB2u: goto L_8045DB2;
    case 0x8045DB4u: goto L_8045DB4;
    case 0x8045DB6u: goto L_8045DB6;
    case 0x8045DB8u: goto L_8045DB8;
    case 0x8045DBAu: goto L_8045DBA;
    case 0x8045DBCu: goto L_8045DBC;
    case 0x8045DBEu: goto L_8045DBE;
    case 0x8045DC0u: goto L_8045DC0;
    case 0x8045DC2u: goto L_8045DC2;
    case 0x8045DC4u: goto L_8045DC4;
    case 0x8045DC6u: goto L_8045DC6;
    case 0x8045DC8u: goto L_8045DC8;
    case 0x8045DCAu: goto L_8045DCA;
    case 0x8045DCCu: goto L_8045DCC;
    case 0x8045DCEu: goto L_8045DCE;
    case 0x8045DD0u: goto L_8045DD0;
    case 0x8045DD2u: goto L_8045DD2;
    case 0x8045DD4u: goto L_8045DD4;
    case 0x8045DD6u: goto L_8045DD6;
    case 0x8045DD8u: goto L_8045DD8;
    case 0x8045DDAu: goto L_8045DDA;
    case 0x8045DDCu: goto L_8045DDC;
    case 0x8045DDEu: goto L_8045DDE;
    case 0x8045DE0u: goto L_8045DE0;
    case 0x8045DE2u: goto L_8045DE2;
    case 0x8045DE4u: goto L_8045DE4;
    case 0x8045DE6u: goto L_8045DE6;
    case 0x8045DE8u: goto L_8045DE8;
    case 0x8045DEAu: goto L_8045DEA;
    case 0x8045DECu: goto L_8045DEC;
    case 0x8045DEEu: goto L_8045DEE;
    case 0x8045DF0u: goto L_8045DF0;
    case 0x8045DF2u: goto L_8045DF2;
    case 0x8045DF4u: goto L_8045DF4;
    case 0x8045DF6u: goto L_8045DF6;
    case 0x8045DF8u: goto L_8045DF8;
    default: goto bad;
    }
L_8045DA4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_8045DA6: cyc -= 2; w8(r0 + 21, r1);
L_8045DA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045DAA: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8045DAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8045DAE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8045DB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045DB2: cyc -= 2; w8(r2 + 12, r0);
L_8045DB4: cyc -= 2; r1 = rd8(r2 + 16);
L_8045DB6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8045DB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8045DBA: cyc -= 2; w8(r2 + 16, r0);
L_8045DBC: cyc -= 2; r1 = rd8(r2 + 24);
L_8045DBE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8045DC0: cyc -= 2; SUBS(r0, 0u, r0);
L_8045DC2: cyc -= 2; r0 &= r1; NZ(r0);
L_8045DC4: cyc -= 2; w8(r2 + 24, r0);
L_8045DC6: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8045DC8: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8045DCA: cyc -= 2; r1 = rd8(r3 + 0);
L_8045DCC: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8045DCE: cyc -= 2; SUBS(r0, 0u, r0);
L_8045DD0: cyc -= 2; r0 &= r1; NZ(r0);
L_8045DD2: cyc -= 2; w8(r3 + 0, r0);
L_8045DD4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8045DD6: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8045DD8: cyc -= 2; r0 = ldr16(r0 + 0);
L_8045DDA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045DDC: cyc -= 2; w16(r2 + 46, r0);
L_8045DDE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8045DE0: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8045DE2: cyc -= 2; r0 = ldr16(r0 + 0);
L_8045DE4: cyc -= 2; w16(r2 + 50, r0);
L_8045DE6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8045DE8: cyc -= 2; ADDS(r0, r0, 0x62u);
L_8045DEA: cyc -= 2; w8(r0 + 0, r1);
L_8045DEC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8045DEE: cyc -= 2; w8(r0 + 0, r1);
L_8045DF0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8045DF2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045DF4: cyc -= 2; r14 = 0x8003DF8u;
L_8045DF6: cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8045DF9u; pc = t & ~1u; goto out; }
L_8045DF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045DFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2561(void)
{
    REGS();
    switch (pc) {
    case 0x8045DFCu: goto L_8045DFC;
    case 0x8045DFEu: goto L_8045DFE;
    case 0x8045E00u: goto L_8045E00;
    case 0x8045E02u: goto L_8045E02;
    case 0x8045E04u: goto L_8045E04;
    case 0x8045E06u: goto L_8045E06;
    case 0x8045E08u: goto L_8045E08;
    case 0x8045E0Au: goto L_8045E0A;
    case 0x8045E0Cu: goto L_8045E0C;
    case 0x8045E0Eu: goto L_8045E0E;
    case 0x8045E10u: goto L_8045E10;
    case 0x8045E12u: goto L_8045E12;
    case 0x8045E14u: goto L_8045E14;
    case 0x8045E16u: goto L_8045E16;
    case 0x8045E18u: goto L_8045E18;
    case 0x8045E1Au: goto L_8045E1A;
    case 0x8045E1Cu: goto L_8045E1C;
    case 0x8045E1Eu: goto L_8045E1E;
    case 0x8045E20u: goto L_8045E20;
    case 0x8045E22u: goto L_8045E22;
    case 0x8045E24u: goto L_8045E24;
    case 0x8045E26u: goto L_8045E26;
    case 0x8045E28u: goto L_8045E28;
    case 0x8045E2Au: goto L_8045E2A;
    case 0x8045E2Cu: goto L_8045E2C;
    case 0x8045E2Eu: goto L_8045E2E;
    case 0x8045E30u: goto L_8045E30;
    case 0x8045E32u: goto L_8045E32;
    case 0x8045E34u: goto L_8045E34;
    case 0x8045E36u: goto L_8045E36;
    case 0x8045E38u: goto L_8045E38;
    case 0x8045E3Au: goto L_8045E3A;
    default: goto bad;
    }
L_8045DFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8045DFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8045E00: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8045E02: cyc -= 2; w8(r4 + 12, r0);
L_8045E04: cyc -= 2; r1 = rd8(r4 + 16);
L_8045E06: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8045E08: cyc -= 2; r0 |= r1; NZ(r0);
L_8045E0A: cyc -= 2; w8(r4 + 16, r0);
L_8045E0C: cyc -= 2; r1 = rd8(r4 + 24);
L_8045E0E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8045E10: cyc -= 2; SUBS(r0, 0u, r0);
L_8045E12: cyc -= 2; r0 &= r1; NZ(r0);
L_8045E14: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045E16: cyc -= 2; r0 |= r1; NZ(r0);
L_8045E18: cyc -= 2; w8(r4 + 24, r0);
L_8045E1A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8045E1C: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8045E1E: cyc -= 2; r1 = rd8(r2 + 0);
L_8045E20: cyc -= 2; r0 = 0x39u; NZ(r0);
L_8045E22: cyc -= 2; SUBS(r0, 0u, r0);
L_8045E24: cyc -= 2; r0 &= r1; NZ(r0);
L_8045E26: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8045E28: cyc -= 2; r0 |= r1; NZ(r0);
L_8045E2A: cyc -= 2; w8(r2 + 0, r0);
L_8045E2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045E2E: cyc -= 2; r14 = 0x8044E32u;
L_8045E30: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x8045E33u; pc = t & ~1u; goto out; }
L_8045E32: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8045E34: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045E36: cyc -= 2; r14 = 0x8045E3Au;
L_8045E38: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8045E3Bu; pc = t & ~1u; goto out; }
L_8045E3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045E3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2562(void)
{
    REGS();
    switch (pc) {
    case 0x8045E3Cu: goto L_8045E3C;
    case 0x8045E3Eu: goto L_8045E3E;
    case 0x8045E40u: goto L_8045E40;
    case 0x8045E42u: goto L_8045E42;
    case 0x8045E44u: goto L_8045E44;
    case 0x8045E46u: goto L_8045E46;
    case 0x8045E48u: goto L_8045E48;
    case 0x8045E4Au: goto L_8045E4A;
    case 0x8045E4Cu: goto L_8045E4C;
    case 0x8045E4Eu: goto L_8045E4E;
    case 0x8045E50u: goto L_8045E50;
    default: goto bad;
    }
L_8045E3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8045E3E: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8045E40: cyc -= 2; r1 = rd8(r0 + 21);
L_8045E42: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8045E44: cyc -= 2; r2 = 0x80D1164u;
L_8045E46: cyc -= 2; ADDS(r3, r3, r2);
L_8045E48: cyc -= 2; r2 = rd8(r3 + 0);
L_8045E4A: cyc -= 2; r1 |= r2; NZ(r1);
L_8045E4C: cyc -= 2; r14 = 0x8003E50u;
L_8045E4E: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x8045E51u; pc = t & ~1u; goto out; }
L_8045E50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2563(void)
{
    REGS();
    switch (pc) {
    case 0x8045E58u: goto L_8045E58;
    case 0x8045E5Au: goto L_8045E5A;
    case 0x8045E5Cu: goto L_8045E5C;
    case 0x8045E5Eu: goto L_8045E5E;
    case 0x8045E60u: goto L_8045E60;
    case 0x8045E62u: goto L_8045E62;
    case 0x8045E64u: goto L_8045E64;
    case 0x8045E66u: goto L_8045E66;
    case 0x8045E68u: goto L_8045E68;
    case 0x8045E6Au: goto L_8045E6A;
    case 0x8045E6Cu: goto L_8045E6C;
    case 0x8045E6Eu: goto L_8045E6E;
    case 0x8045E70u: goto L_8045E70;
    case 0x8045E72u: goto L_8045E72;
    case 0x8045E74u: goto L_8045E74;
    case 0x8045E76u: goto L_8045E76;
    case 0x8045E78u: goto L_8045E78;
    case 0x8045E7Au: goto L_8045E7A;
    case 0x8045E7Cu: goto L_8045E7C;
    default: goto bad;
    }
L_8045E58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8045E5A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8045E5C: cyc -= 2; r0 = rd8(r2 + 14);
L_8045E5E: cyc -= 2; CMP(r0, 0x0u);
L_8045E60: cyc -= 2; if (fz) goto L_8045E7C;
L_8045E62: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8045E64: cyc -= 2; w8(r2 + 14, r0);
L_8045E66: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8045E68: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8045E6A: cyc -= 2; CMP(r0, 0xFu);
L_8045E6C: cyc -= 2; if (fc && !fz) goto L_8045E7C;
L_8045E6E: cyc -= 2; r1 = 0x80D116Au;
L_8045E70: cyc -= 2; r0 = rd8(r2 + 14);
L_8045E72: cyc -= 2; ADDS(r0, r0, r1);
L_8045E74: cyc -= 2; r1 = rd8(r0 + 0);
L_8045E76: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8045E78: cyc -= 2; ADDS(r0, r0, 0x63u);
L_8045E7A: cyc -= 2; w8(r0 + 0, r1);
L_8045E7C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045E7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2564(void)
{
    REGS();
    switch (pc) {
    case 0x8045E84u: goto L_8045E84;
    case 0x8045E86u: goto L_8045E86;
    case 0x8045E88u: goto L_8045E88;
    case 0x8045E8Au: goto L_8045E8A;
    case 0x8045E8Cu: goto L_8045E8C;
    case 0x8045E8Eu: goto L_8045E8E;
    case 0x8045E90u: goto L_8045E90;
    case 0x8045E92u: goto L_8045E92;
    case 0x8045E94u: goto L_8045E94;
    case 0x8045E96u: goto L_8045E96;
    case 0x8045E98u: goto L_8045E98;
    case 0x8045E9Au: goto L_8045E9A;
    case 0x8045E9Cu: goto L_8045E9C;
    case 0x8045E9Eu: goto L_8045E9E;
    case 0x8045EA0u: goto L_8045EA0;
    case 0x8045EA2u: goto L_8045EA2;
    case 0x8045EA4u: goto L_8045EA4;
    case 0x8045EA6u: goto L_8045EA6;
    case 0x8045EA8u: goto L_8045EA8;
    case 0x8045EAAu: goto L_8045EAA;
    case 0x8045EACu: goto L_8045EAC;
    case 0x8045EAEu: goto L_8045EAE;
    case 0x8045EB0u: goto L_8045EB0;
    case 0x8045EB2u: goto L_8045EB2;
    case 0x8045EB4u: goto L_8045EB4;
    case 0x8045EB6u: goto L_8045EB6;
    case 0x8045EB8u: goto L_8045EB8;
    case 0x8045EBAu: goto L_8045EBA;
    case 0x8045EBCu: goto L_8045EBC;
    case 0x8045EBEu: goto L_8045EBE;
    case 0x8045EC0u: goto L_8045EC0;
    case 0x8045EC2u: goto L_8045EC2;
    case 0x8045EC4u: goto L_8045EC4;
    case 0x8045EC6u: goto L_8045EC6;
    case 0x8045EC8u: goto L_8045EC8;
    case 0x8045ECAu: goto L_8045ECA;
    case 0x8045ECCu: goto L_8045ECC;
    case 0x8045ECEu: goto L_8045ECE;
    case 0x8045ED0u: goto L_8045ED0;
    case 0x8045ED2u: goto L_8045ED2;
    case 0x8045ED4u: goto L_8045ED4;
    case 0x8045ED6u: goto L_8045ED6;
    case 0x8045ED8u: goto L_8045ED8;
    case 0x8045EDAu: goto L_8045EDA;
    case 0x8045EDCu: goto L_8045EDC;
    case 0x8045EDEu: goto L_8045EDE;
    case 0x8045EE0u: goto L_8045EE0;
    case 0x8045EE2u: goto L_8045EE2;
    case 0x8045EE4u: goto L_8045EE4;
    case 0x8045EE6u: goto L_8045EE6;
    case 0x8045EE8u: goto L_8045EE8;
    case 0x8045EEAu: goto L_8045EEA;
    case 0x8045EECu: goto L_8045EEC;
    case 0x8045EEEu: goto L_8045EEE;
    case 0x8045EF0u: goto L_8045EF0;
    case 0x8045EF2u: goto L_8045EF2;
    case 0x8045EF4u: goto L_8045EF4;
    case 0x8045EF6u: goto L_8045EF6;
    case 0x8045EF8u: goto L_8045EF8;
    case 0x8045EFAu: goto L_8045EFA;
    case 0x8045EFCu: goto L_8045EFC;
    case 0x8045EFEu: goto L_8045EFE;
    case 0x8045F00u: goto L_8045F00;
    case 0x8045F02u: goto L_8045F02;
    case 0x8045F04u: goto L_8045F04;
    case 0x8045F06u: goto L_8045F06;
    case 0x8045F08u: goto L_8045F08;
    case 0x8045F0Au: goto L_8045F0A;
    case 0x8045F0Cu: goto L_8045F0C;
    case 0x8045F0Eu: goto L_8045F0E;
    case 0x8045F10u: goto L_8045F10;
    case 0x8045F12u: goto L_8045F12;
    case 0x8045F14u: goto L_8045F14;
    case 0x8045F16u: goto L_8045F16;
    case 0x8045F18u: goto L_8045F18;
    case 0x8045F1Au: goto L_8045F1A;
    case 0x8045F1Cu: goto L_8045F1C;
    case 0x8045F1Eu: goto L_8045F1E;
    default: goto bad;
    }
L_8045E84: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8045E86: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8045E88: cyc -= 2; r0 = 0x3003F80u;
L_8045E8A: cyc -= 2; ADDS(r0, r0, 0x27u);
L_8045E8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045E8E: cyc -= 2; w8(r0 + 0, r1);
L_8045E90: cyc -= 2; r4 = 0x80D117Au;
L_8045E92: cyc -= 2; r6 = 0x3000BF0u;
L_8045E94: cyc -= 2; r5 = 0x4u; NZ(r5);
L_8045E96: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8045E98: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8045E9A: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8045E9C: cyc -= 2; r14 = 0x80A1EA0u;
L_8045E9E: cyc -= 2; { u32 t = r14 + 808; r14 = 0x8045EA1u; pc = t & ~1u; goto out; }
L_8045EA0: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045EA2: cyc -= 2; CMP(r1, 0x0u);
L_8045EA4: cyc -= 2; if (fz) goto L_8045EBA;
L_8045EA6: cyc -= 2; r0 = ldr16(r4 + 0);
L_8045EA8: cyc -= 2; r2 = ldr16(r6 + 6);
L_8045EAA: cyc -= 2; ADDS(r0, r0, r2);
L_8045EAC: cyc -= 2; w16(r1 + 46, r0);
L_8045EAE: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8045EB0: cyc -= 2; r0 = ldr16(r4 + 0);
L_8045EB2: cyc -= 2; r2 = ldr16(r6 + 8);
L_8045EB4: cyc -= 2; ADDS(r0, r0, r2);
L_8045EB6: cyc -= 2; w16(r1 + 50, r0);
L_8045EB8: cyc -= 2; ADDS(r4, r4, 0x2u);
L_8045EBA: cyc -= 2; SUBS(r5, r5, 0x1u);
L_8045EBC: cyc -= 2; CMP(r5, 0x0u);
L_8045EBE: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8045E96u; goto out; } goto L_8045E96; }
L_8045EC0: cyc -= 2; r0 = 0xB7u; NZ(r0);
L_8045EC2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8045EC4: cyc -= 2; r14 = 0x8003EC8u;
L_8045EC6: cyc -= 2; { u32 t = r14 + 1624; r14 = 0x8045EC9u; pc = t & ~1u; goto out; }
L_8045EC8: cyc -= 2; r0 = 0x7A2u;
L_8045ECA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045ECC: cyc -= 2; r14 = 0x807AED0u;
L_8045ECE: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8045ED1u; pc = t & ~1u; goto out; }
L_8045ED0: cyc -= 2; r0 = 0x7A3u;
L_8045ED2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045ED4: cyc -= 2; r14 = 0x807AED8u;
L_8045ED6: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8045ED9u; pc = t & ~1u; goto out; }
L_8045ED8: cyc -= 2; r0 = 0x7A5u;
L_8045EDA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045EDC: cyc -= 2; r14 = 0x807AEE0u;
L_8045EDE: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8045EE1u; pc = t & ~1u; goto out; }
L_8045EE0: cyc -= 2; r0 = 0x7A6u;
L_8045EE2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045EE4: cyc -= 2; r14 = 0x807AEE8u;
L_8045EE6: cyc -= 2; { u32 t = r14 + 1480; r14 = 0x8045EE9u; pc = t & ~1u; goto out; }
L_8045EE8: cyc -= 2; r0 = 0x7A7u;
L_8045EEA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045EEC: cyc -= 2; r14 = 0x807AEF0u;
L_8045EEE: cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8045EF1u; pc = t & ~1u; goto out; }
L_8045EF0: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8045EF2: cyc -= 2; r1 = 0x43u; NZ(r1);
L_8045EF4: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8045EF6: cyc -= 2; r14 = 0x80A1EFAu;
L_8045EF8: cyc -= 2; { u32 t = r14 + 718; r14 = 0x8045EFBu; pc = t & ~1u; goto out; }
L_8045EFA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045EFC: cyc -= 2; CMP(r1, 0x0u);
L_8045EFE: cyc -= 2; if (fz) goto L_8045F0E;
L_8045F00: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8045F02: cyc -= 2; r14 = 0x806EF06u;
L_8045F04: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x8045F07u; pc = t & ~1u; goto out; }
L_8045F06: cyc -= 2; r0 = 0xC2u; NZ(r0);
L_8045F08: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8045F0A: cyc -= 2; r14 = 0x8003F0Eu;
L_8045F0C: cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8045F0Fu; pc = t & ~1u; goto out; }
L_8045F0E: cyc -= 2; r1 = ldr32(r7 + 84);
L_8045F10: cyc -= 2; CMP(r1, 0x0u);
L_8045F12: cyc -= 2; if (fz) goto L_8045F18;
L_8045F14: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8045F16: cyc -= 2; w8(r1 + 12, r0);
L_8045F18: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8045F1A: cyc -= 2; r14 = 0x8049F1Eu;
L_8045F1C: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x8045F1Fu; pc = t & ~1u; goto out; }
L_8045F1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045F20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2565(void)
{
    REGS();
    switch (pc) {
    case 0x8045F40u: goto L_8045F40;
    case 0x8045F42u: goto L_8045F42;
    case 0x8045F44u: goto L_8045F44;
    case 0x8045F46u: goto L_8045F46;
    case 0x8045F48u: goto L_8045F48;
    case 0x8045F4Au: goto L_8045F4A;
    case 0x8045F4Cu: goto L_8045F4C;
    case 0x8045F4Eu: goto L_8045F4E;
    case 0x8045F50u: goto L_8045F50;
    default: goto bad;
    }
L_8045F40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8045F42: cyc -= 2; r2 = 0x80D1190u;
L_8045F44: cyc -= 2; r1 = rd8(r0 + 12);
L_8045F46: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8045F48: cyc -= 2; ADDS(r1, r1, r2);
L_8045F4A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8045F4C: cyc -= 2; r14 = 0x7FFFF50u;
L_8045F4E: cyc -= 2; { u32 t = r14 + 4076; r14 = 0x8045F51u; pc = t & ~1u; goto out; }
L_8045F50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8045F52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2566(void)
{
    REGS();
    switch (pc) {
    case 0x8045F58u: goto L_8045F58;
    case 0x8045F5Au: goto L_8045F5A;
    case 0x8045F5Cu: goto L_8045F5C;
    case 0x8045F5Eu: goto L_8045F5E;
    case 0x8045F60u: goto L_8045F60;
    case 0x8045F62u: goto L_8045F62;
    case 0x8045F64u: goto L_8045F64;
    case 0x8045F66u: goto L_8045F66;
    case 0x8045F68u: goto L_8045F68;
    case 0x8045F6Au: goto L_8045F6A;
    case 0x8045F6Cu: goto L_8045F6C;
    case 0x8045F6Eu: goto L_8045F6E;
    case 0x8045F70u: goto L_8045F70;
    case 0x8045F72u: goto L_8045F72;
    case 0x8045F74u: goto L_8045F74;
    case 0x8045F76u: goto L_8045F76;
    case 0x8045F78u: goto L_8045F78;
    case 0x8045F7Au: goto L_8045F7A;
    case 0x8045F7Cu: goto L_8045F7C;
    case 0x8045F7Eu: goto L_8045F7E;
    case 0x8045F80u: goto L_8045F80;
    case 0x8045F82u: goto L_8045F82;
    case 0x8045F84u: goto L_8045F84;
    case 0x8045F86u: goto L_8045F86;
    case 0x8045F88u: goto L_8045F88;
    case 0x8045F8Au: goto L_8045F8A;
    case 0x8045F8Cu: goto L_8045F8C;
    case 0x8045F8Eu: goto L_8045F8E;
    case 0x8045F90u: goto L_8045F90;
    case 0x8045F92u: goto L_8045F92;
    case 0x8045F94u: goto L_8045F94;
    case 0x8045F96u: goto L_8045F96;
    case 0x8045F98u: goto L_8045F98;
    case 0x8045F9Au: goto L_8045F9A;
    case 0x8045F9Cu: goto L_8045F9C;
    case 0x8045F9Eu: goto L_8045F9E;
    case 0x8045FA0u: goto L_8045FA0;
    case 0x8045FA2u: goto L_8045FA2;
    case 0x8045FA4u: goto L_8045FA4;
    case 0x8045FA6u: goto L_8045FA6;
    case 0x8045FA8u: goto L_8045FA8;
    case 0x8045FAAu: goto L_8045FAA;
    case 0x8045FACu: goto L_8045FAC;
    case 0x8045FAEu: goto L_8045FAE;
    case 0x8045FB0u: goto L_8045FB0;
    case 0x8045FB2u: goto L_8045FB2;
    case 0x8045FB4u: goto L_8045FB4;
    case 0x8045FB6u: goto L_8045FB6;
    case 0x8045FB8u: goto L_8045FB8;
    case 0x8045FBAu: goto L_8045FBA;
    case 0x8045FBCu: goto L_8045FBC;
    case 0x8045FBEu: goto L_8045FBE;
    case 0x8045FC0u: goto L_8045FC0;
    case 0x8045FC2u: goto L_8045FC2;
    case 0x8045FC4u: goto L_8045FC4;
    case 0x8045FC6u: goto L_8045FC6;
    case 0x8045FC8u: goto L_8045FC8;
    case 0x8045FCAu: goto L_8045FCA;
    case 0x8045FCCu: goto L_8045FCC;
    case 0x8045FCEu: goto L_8045FCE;
    case 0x8045FD0u: goto L_8045FD0;
    case 0x8045FD2u: goto L_8045FD2;
    case 0x8045FD4u: goto L_8045FD4;
    case 0x8045FD6u: goto L_8045FD6;
    case 0x8045FD8u: goto L_8045FD8;
    case 0x8045FDAu: goto L_8045FDA;
    case 0x8045FDCu: goto L_8045FDC;
    case 0x8045FDEu: goto L_8045FDE;
    case 0x8045FE0u: goto L_8045FE0;
    case 0x8045FE2u: goto L_8045FE2;
    case 0x8045FE4u: goto L_8045FE4;
    case 0x8045FE6u: goto L_8045FE6;
    case 0x8045FE8u: goto L_8045FE8;
    case 0x8045FEAu: goto L_8045FEA;
    case 0x8045FECu: goto L_8045FEC;
    case 0x8045FEEu: goto L_8045FEE;
    case 0x8045FF0u: goto L_8045FF0;
    case 0x8045FF2u: goto L_8045FF2;
    case 0x8045FF4u: goto L_8045FF4;
    case 0x8045FF6u: goto L_8045FF6;
    case 0x8045FF8u: goto L_8045FF8;
    case 0x8045FFAu: goto L_8045FFA;
    case 0x8045FFCu: goto L_8045FFC;
    case 0x8045FFEu: goto L_8045FFE;
    case 0x8046000u: goto L_8046000;
    case 0x8046002u: goto L_8046002;
    case 0x8046004u: goto L_8046004;
    case 0x8046006u: goto L_8046006;
    case 0x8046008u: goto L_8046008;
    case 0x804600Au: goto L_804600A;
    case 0x804600Cu: goto L_804600C;
    case 0x804600Eu: goto L_804600E;
    case 0x8046010u: goto L_8046010;
    case 0x8046012u: goto L_8046012;
    case 0x8046014u: goto L_8046014;
    case 0x8046016u: goto L_8046016;
    case 0x8046018u: goto L_8046018;
    case 0x804601Au: goto L_804601A;
    case 0x804601Cu: goto L_804601C;
    case 0x804601Eu: goto L_804601E;
    case 0x8046020u: goto L_8046020;
    case 0x8046022u: goto L_8046022;
    case 0x8046024u: goto L_8046024;
    case 0x8046026u: goto L_8046026;
    case 0x8046028u: goto L_8046028;
    case 0x804602Au: goto L_804602A;
    case 0x804602Cu: goto L_804602C;
    case 0x804602Eu: goto L_804602E;
    case 0x8046030u: goto L_8046030;
    case 0x8046032u: goto L_8046032;
    case 0x8046034u: goto L_8046034;
    case 0x8046036u: goto L_8046036;
    case 0x8046038u: goto L_8046038;
    case 0x804603Au: goto L_804603A;
    case 0x804603Cu: goto L_804603C;
    case 0x804603Eu: goto L_804603E;
    case 0x8046040u: goto L_8046040;
    case 0x8046042u: goto L_8046042;
    case 0x8046044u: goto L_8046044;
    case 0x8046046u: goto L_8046046;
    case 0x8046048u: goto L_8046048;
    case 0x804604Au: goto L_804604A;
    case 0x804604Cu: goto L_804604C;
    case 0x804604Eu: goto L_804604E;
    case 0x8046050u: goto L_8046050;
    default: goto bad;
    }
L_8045F58: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8045F5A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8045F5C: cyc -= 2; r0 = 0x3003DBCu;
L_8045F5E: cyc -= 2; r0 = rd8(r0 + 0);
L_8045F60: cyc -= 2; CMP(r0, 0x3Du);
L_8045F62: cyc -= 2; if (fc && !fz) goto L_8046050;
L_8045F64: cyc -= 2; r0 = 0x22u; NZ(r0);
L_8045F66: cyc -= 2; r14 = 0x80A6F6Au;
L_8045F68: cyc -= 2; { u32 t = r14 + 1902; r14 = 0x8045F6Bu; pc = t & ~1u; goto out; }
L_8045F6A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045F6C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8045F6E: cyc -= 2; w8(r1 + 10, r4);
L_8045F70: cyc -= 2; w32(r1 + 80, r6);
L_8045F72: cyc -= 2; r0 = ldr32(r6 + 100);
L_8045F74: cyc -= 2; w32(r0 + 20, r1);
L_8045F76: cyc -= 2; r0 = 0x63u; NZ(r0);
L_8045F78: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045F7A: cyc -= 2; r14 = 0x8049F7Eu;
L_8045F7C: cyc -= 2; { u32 t = r14 + 2046; r14 = 0x8045F7Fu; pc = t & ~1u; goto out; }
L_8045F7E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045F80: cyc -= 2; w32(r1 + 80, r6);
L_8045F82: cyc -= 2; r0 = ldr32(r6 + 100);
L_8045F84: cyc -= 2; w32(r0 + 16, r1);
L_8045F86: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8045F88: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8045F8A: cyc -= 2; r14 = 0x8049F8Eu;
L_8045F8C: cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8045F8Fu; pc = t & ~1u; goto out; }
L_8045F8E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045F90: cyc -= 2; w32(r1 + 80, r6);
L_8045F92: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8045F94: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8045F96: cyc -= 2; r14 = 0x8049F9Au;
L_8045F98: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x8045F9Bu; pc = t & ~1u; goto out; }
L_8045F9A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045F9C: cyc -= 2; w32(r1 + 80, r6);
L_8045F9E: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8045FA0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8045FA2: cyc -= 2; r14 = 0x8049FA6u;
L_8045FA4: cyc -= 2; { u32 t = r14 + 2006; r14 = 0x8045FA7u; pc = t & ~1u; goto out; }
L_8045FA6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045FA8: cyc -= 2; w32(r1 + 80, r6);
L_8045FAA: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8045FAC: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8045FAE: cyc -= 2; r14 = 0x8049FB2u;
L_8045FB0: cyc -= 2; { u32 t = r14 + 1994; r14 = 0x8045FB3u; pc = t & ~1u; goto out; }
L_8045FB2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045FB4: cyc -= 2; w32(r1 + 80, r6);
L_8045FB6: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8045FB8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8045FBA: cyc -= 2; r14 = 0x8049FBEu;
L_8045FBC: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8045FBFu; pc = t & ~1u; goto out; }
L_8045FBE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045FC0: cyc -= 2; w32(r1 + 80, r6);
L_8045FC2: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8045FC4: cyc -= 2; r1 = 0x5u; NZ(r1);
L_8045FC6: cyc -= 2; r14 = 0x8049FCAu;
L_8045FC8: cyc -= 2; { u32 t = r14 + 1970; r14 = 0x8045FCBu; pc = t & ~1u; goto out; }
L_8045FCA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045FCC: cyc -= 2; w32(r1 + 80, r6);
L_8045FCE: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8045FD0: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8045FD2: cyc -= 2; r14 = 0x8049FD6u;
L_8045FD4: cyc -= 2; { u32 t = r14 + 1958; r14 = 0x8045FD7u; pc = t & ~1u; goto out; }
L_8045FD6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045FD8: cyc -= 2; w32(r1 + 80, r6);
L_8045FDA: cyc -= 2; r0 = 0x61u; NZ(r0);
L_8045FDC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8045FDE: cyc -= 2; r14 = 0x8049FE2u;
L_8045FE0: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x8045FE3u; pc = t & ~1u; goto out; }
L_8045FE2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8045FE4: cyc -= 2; w32(r1 + 80, r6);
L_8045FE6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8045FE8: cyc -= 2; w8(r6 + 12, r0);
L_8045FEA: cyc -= 2; r2 = rd8(r6 + 27);
L_8045FEC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8045FEE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8045FF0: cyc -= 2; r0 &= r2; NZ(r0);
L_8045FF2: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8045FF4: cyc -= 2; r0 |= r2; NZ(r0);
L_8045FF6: cyc -= 2; w8(r6 + 27, r0);
L_8045FF8: cyc -= 2; r0 = rd8(r6 + 25);
L_8045FFA: cyc -= 2; r1 &= r0; NZ(r1);
L_8045FFC: cyc -= 2; r1 |= r2; NZ(r1);
L_8045FFE: cyc -= 2; w8(r6 + 25, r1);
L_8046000: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8046002: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8046004: cyc -= 2; r5 = 0x2u; NZ(r5);
L_8046006: cyc -= 2; w8(r0 + 0, r5);
L_8046008: cyc -= 2; ADDS(r0, r0, 0x40u);
L_804600A: cyc -= 2; w8(r0 + 0, r4);
L_804600C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804600E: cyc -= 2; w8(r0 + 0, r4);
L_8046010: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8046012: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8046014: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8046016: cyc -= 2; w16(r1 + 0, r0);
L_8046018: cyc -= 2; r0 = 0x2019EE0u;
L_804601A: cyc -= 2; r4 = 0x80u; NZ(r4);
L_804601C: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_804601E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046020: cyc -= 2; r14 = 0x801D024u;
L_8046022: cyc -= 2; { u32 t = r14 + 1604; r14 = 0x8046025u; pc = t & ~1u; goto out; }
L_8046024: cyc -= 2; r0 = 0x2002F00u;
L_8046026: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046028: cyc -= 2; r14 = 0x801D02Cu;
L_804602A: cyc -= 2; { u32 t = r14 + 1596; r14 = 0x804602Du; pc = t & ~1u; goto out; }
L_804602C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804602E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8046030: cyc -= 2; r14 = 0x8046034u;
L_8046032: cyc -= 2; { u32 t = r14 + 936; r14 = 0x8046035u; pc = t & ~1u; goto out; }
L_8046034: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8046036: cyc -= 2; r14 = 0x804603Au;
L_8046038: cyc -= 2; { u32 t = r14 + 598; r14 = 0x804603Bu; pc = t & ~1u; goto out; }
L_804603A: cyc -= 2; r0 = 0x3001160u;
L_804603C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804603E: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8046040: cyc -= 2; w8(r1 + 0, r5);
L_8046042: cyc -= 2; r14 = 0x8016046u;
L_8046044: cyc -= 2; { u32 t = r14 + 2562; r14 = 0x8046047u; pc = t & ~1u; goto out; }
L_8046046: cyc -= 2; r1 = 0x8046291u;
L_8046048: cyc -= 2; ADDS(r0, r6, 0x0u);
L_804604A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804604C: cyc -= 2; r14 = 0x8052050u;
L_804604E: cyc -= 2; { u32 t = r14 + 2236; r14 = 0x8046051u; pc = t & ~1u; goto out; }
L_8046050: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046052u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2567(void)
{
    REGS();
    switch (pc) {
    case 0x8046068u: goto L_8046068;
    case 0x804606Au: goto L_804606A;
    case 0x804606Cu: goto L_804606C;
    case 0x804606Eu: goto L_804606E;
    case 0x8046070u: goto L_8046070;
    case 0x8046072u: goto L_8046072;
    case 0x8046074u: goto L_8046074;
    case 0x8046076u: goto L_8046076;
    case 0x8046078u: goto L_8046078;
    case 0x804607Au: goto L_804607A;
    case 0x804607Cu: goto L_804607C;
    case 0x804607Eu: goto L_804607E;
    case 0x8046080u: goto L_8046080;
    case 0x8046082u: goto L_8046082;
    case 0x8046084u: goto L_8046084;
    case 0x8046086u: goto L_8046086;
    case 0x8046088u: goto L_8046088;
    case 0x804608Au: goto L_804608A;
    case 0x804608Cu: goto L_804608C;
    case 0x804608Eu: goto L_804608E;
    case 0x8046090u: goto L_8046090;
    case 0x8046092u: goto L_8046092;
    case 0x8046094u: goto L_8046094;
    case 0x8046096u: goto L_8046096;
    case 0x8046098u: goto L_8046098;
    case 0x804609Au: goto L_804609A;
    case 0x804609Cu: goto L_804609C;
    case 0x804609Eu: goto L_804609E;
    case 0x80460A0u: goto L_80460A0;
    case 0x80460A2u: goto L_80460A2;
    case 0x80460A4u: goto L_80460A4;
    case 0x80460A6u: goto L_80460A6;
    case 0x80460A8u: goto L_80460A8;
    case 0x80460AAu: goto L_80460AA;
    case 0x80460ACu: goto L_80460AC;
    case 0x80460AEu: goto L_80460AE;
    case 0x80460B0u: goto L_80460B0;
    case 0x80460B2u: goto L_80460B2;
    case 0x80460B4u: goto L_80460B4;
    case 0x80460B6u: goto L_80460B6;
    case 0x80460B8u: goto L_80460B8;
    case 0x80460BAu: goto L_80460BA;
    case 0x80460BCu: goto L_80460BC;
    case 0x80460BEu: goto L_80460BE;
    case 0x80460C0u: goto L_80460C0;
    case 0x80460C2u: goto L_80460C2;
    case 0x80460C4u: goto L_80460C4;
    case 0x80460C6u: goto L_80460C6;
    case 0x80460C8u: goto L_80460C8;
    case 0x80460CAu: goto L_80460CA;
    case 0x80460CCu: goto L_80460CC;
    case 0x80460CEu: goto L_80460CE;
    case 0x80460D0u: goto L_80460D0;
    case 0x80460D2u: goto L_80460D2;
    case 0x80460D4u: goto L_80460D4;
    case 0x80460D6u: goto L_80460D6;
    case 0x80460D8u: goto L_80460D8;
    case 0x80460DAu: goto L_80460DA;
    case 0x80460DCu: goto L_80460DC;
    case 0x80460DEu: goto L_80460DE;
    case 0x80460E0u: goto L_80460E0;
    case 0x80460E2u: goto L_80460E2;
    case 0x80460E4u: goto L_80460E4;
    case 0x80460E6u: goto L_80460E6;
    case 0x80460E8u: goto L_80460E8;
    case 0x80460EAu: goto L_80460EA;
    case 0x80460ECu: goto L_80460EC;
    case 0x80460EEu: goto L_80460EE;
    case 0x80460F0u: goto L_80460F0;
    case 0x80460F2u: goto L_80460F2;
    case 0x80460F4u: goto L_80460F4;
    case 0x80460F6u: goto L_80460F6;
    case 0x80460F8u: goto L_80460F8;
    case 0x80460FAu: goto L_80460FA;
    case 0x80460FCu: goto L_80460FC;
    case 0x80460FEu: goto L_80460FE;
    case 0x8046100u: goto L_8046100;
    case 0x8046102u: goto L_8046102;
    case 0x8046104u: goto L_8046104;
    case 0x8046106u: goto L_8046106;
    case 0x8046108u: goto L_8046108;
    case 0x804610Au: goto L_804610A;
    case 0x804610Cu: goto L_804610C;
    case 0x804610Eu: goto L_804610E;
    case 0x8046110u: goto L_8046110;
    case 0x8046112u: goto L_8046112;
    case 0x8046114u: goto L_8046114;
    case 0x8046116u: goto L_8046116;
    case 0x8046118u: goto L_8046118;
    case 0x804611Au: goto L_804611A;
    case 0x804611Cu: goto L_804611C;
    case 0x804611Eu: goto L_804611E;
    case 0x8046120u: goto L_8046120;
    case 0x8046122u: goto L_8046122;
    case 0x8046124u: goto L_8046124;
    case 0x8046126u: goto L_8046126;
    case 0x8046128u: goto L_8046128;
    case 0x804612Au: goto L_804612A;
    case 0x804612Cu: goto L_804612C;
    case 0x804612Eu: goto L_804612E;
    case 0x8046130u: goto L_8046130;
    case 0x8046132u: goto L_8046132;
    case 0x8046134u: goto L_8046134;
    case 0x8046136u: goto L_8046136;
    default: goto bad;
    }
L_8046068: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804606A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804606C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_804606E: cyc -= 2; ADDS(r3, r3, 0x79u);
L_8046070: cyc -= 2; r2 = rd8(r3 + 0);
L_8046072: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8046074: cyc -= 2; r0 &= r2; NZ(r0);
L_8046076: cyc -= 2; CMP(r0, 0x0u);
L_8046078: cyc -= 2; if (fz) goto L_8046092;
L_804607A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_804607C: cyc -= 2; r1 &= r2; NZ(r1);
L_804607E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8046080: cyc -= 2; r1 |= r0; NZ(r1);
L_8046082: cyc -= 2; w8(r3 + 0, r1);
L_8046084: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8046086: cyc -= 2; r1 &= r0; NZ(r1);
L_8046088: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_804608A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804608C: cyc -= 2; r14 = 0x8046090u;
L_804608E: cyc -= 2; { u32 t = r14 + 844; r14 = 0x8046091u; pc = t & ~1u; goto out; }
L_8046090: cyc -= 2; goto L_80460A6;
L_8046092: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8046094: cyc -= 2; r0 &= r2; NZ(r0);
L_8046096: cyc -= 2; CMP(r0, 0x0u);
L_8046098: cyc -= 2; if (fz) goto L_80460A6;
L_804609A: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_804609C: cyc -= 2; r0 &= r2; NZ(r0);
L_804609E: cyc -= 2; w8(r3 + 0, r0);
L_80460A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80460A2: cyc -= 2; r14 = 0x80460A6u;
L_80460A4: cyc -= 2; { u32 t = r14 + 490; r14 = 0x80460A7u; pc = t & ~1u; goto out; }
L_80460A6: cyc -= 2; r14 = 0x80460AAu;
L_80460A8: cyc -= 2; { u32 t = r14 + 750; r14 = 0x80460ABu; pc = t & ~1u; goto out; }
L_80460AA: cyc -= 2; r0 = ldr32(r4 + 100);
L_80460AC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80460AE: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80460B0: cyc -= 2; r1 = ldr16(r0 + 0);
L_80460B2: cyc -= 2; r3 = 0x38u; NZ(r3);
L_80460B4: cyc -= 2; r3 &= r1; NZ(r3);
L_80460B6: cyc -= 2; CMP(r3, 0x0u);
L_80460B8: cyc -= 2; if (fz) goto L_80460E2;
L_80460BA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80460BC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80460BE: cyc -= 2; w8(r4 + 12, r0);
L_80460C0: cyc -= 2; w8(r4 + 14, r1);
L_80460C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80460C4: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80460C6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80460C8: cyc -= 2; w16(r0 + 0, r1);
L_80460CA: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80460CC: cyc -= 2; w8(r0 + 0, r2);
L_80460CE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80460D0: cyc -= 2; w8(r0 + 0, r2);
L_80460D2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80460D4: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80460D6: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80460D8: cyc -= 2; w16(r1 + 0, r0);
L_80460DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80460DC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80460DE: cyc -= 2; w8(r0 + 0, r2);
L_80460E0: cyc -= 2; goto L_8046136;
L_80460E2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80460E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80460E6: cyc -= 2; CMP(r0, 0x0u);
L_80460E8: cyc -= 2; if (fz) goto L_804610E;
L_80460EA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80460EC: cyc -= 2; w8(r4 + 12, r0);
L_80460EE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80460F0: cyc -= 2; ADDS(r2, r2, 0x70u);
L_80460F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80460F4: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80460F6: cyc -= 2; w16(r2 + 0, r0);
L_80460F8: cyc -= 2; w8(r4 + 14, r1);
L_80460FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80460FC: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80460FE: cyc -= 2; w16(r0 + 0, r3);
L_8046100: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8046102: cyc -= 2; w8(r0 + 0, r1);
L_8046104: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8046106: cyc -= 2; w8(r0 + 0, r1);
L_8046108: cyc -= 2; ADDS(r0, r0, 0x3u);
L_804610A: cyc -= 2; w8(r0 + 0, r1);
L_804610C: cyc -= 2; goto L_8046136;
L_804610E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8046110: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8046112: cyc -= 2; r0 &= r1; NZ(r0);
L_8046114: cyc -= 2; CMP(r0, 0x0u);
L_8046116: cyc -= 2; if (fz) goto L_8046136;
L_8046118: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804611A: cyc -= 2; ADDS(r1, r1, 0x70u);
L_804611C: cyc -= 2; r0 = ldr16(r1 + 0);
L_804611E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8046120: cyc -= 2; w16(r1 + 0, r0);
L_8046122: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8046124: cyc -= 2; CMP(r0, 0x0u);
L_8046126: cyc -= 2; if (!fz) goto L_8046136;
L_8046128: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_804612A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804612C: cyc -= 2; w16(r1 + 0, r0);
L_804612E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046130: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8046132: cyc -= 2; r14 = 0x8046136u;
L_8046134: cyc -= 2; { u32 t = r14 + 718; r14 = 0x8046137u; pc = t & ~1u; goto out; }
L_8046136: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046138u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2568(void)
{
    REGS();
    switch (pc) {
    case 0x8046138u: goto L_8046138;
    case 0x804613Au: goto L_804613A;
    case 0x804613Cu: goto L_804613C;
    case 0x804613Eu: goto L_804613E;
    case 0x8046140u: goto L_8046140;
    case 0x8046142u: goto L_8046142;
    case 0x8046144u: goto L_8046144;
    case 0x8046146u: goto L_8046146;
    case 0x8046148u: goto L_8046148;
    case 0x804614Au: goto L_804614A;
    case 0x804614Cu: goto L_804614C;
    case 0x804614Eu: goto L_804614E;
    case 0x8046150u: goto L_8046150;
    case 0x8046152u: goto L_8046152;
    case 0x8046154u: goto L_8046154;
    case 0x8046156u: goto L_8046156;
    case 0x8046158u: goto L_8046158;
    case 0x804615Au: goto L_804615A;
    case 0x804615Cu: goto L_804615C;
    case 0x804615Eu: goto L_804615E;
    case 0x8046160u: goto L_8046160;
    case 0x8046162u: goto L_8046162;
    case 0x8046164u: goto L_8046164;
    case 0x8046166u: goto L_8046166;
    case 0x8046168u: goto L_8046168;
    case 0x804616Au: goto L_804616A;
    default: goto bad;
    }
L_8046138: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804613A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804613C: cyc -= 2; r14 = 0x8046140u;
L_804613E: cyc -= 2; { u32 t = r14 + 600; r14 = 0x8046141u; pc = t & ~1u; goto out; }
L_8046140: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046142: cyc -= 2; r14 = 0x8046146u;
L_8046144: cyc -= 2; { u32 t = r14 + 810; r14 = 0x8046147u; pc = t & ~1u; goto out; }
L_8046146: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8046148: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_804614A: cyc -= 2; r0 = ldr16(r3 + 0);
L_804614C: cyc -= 2; ADDS(r2, r0, 0x1u);
L_804614E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_8046150: cyc -= 2; w16(r3 + 0, r2);
L_8046152: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_8046154: cyc -= 2; r0 = 0x59F0000u;
L_8046156: cyc -= 2; CMP(r1, r0);
L_8046158: cyc -= 2; if (!fc || fz) { pc = 0x8046170u; goto out; }
L_804615A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804615C: cyc -= 2; w16(r3 + 0, r0);
L_804615E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046160: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8046162: cyc -= 2; w8(r0 + 0, r5);
L_8046164: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8046166: cyc -= 2; w8(r0 + 0, r5);
L_8046168: cyc -= 2; ADDS(r0, r0, 0x3u);
L_804616A: cyc -= 2; { pc = 0x804618Cu; goto out; }
    pc = 0x804616Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2569(void)
{
    REGS();
    switch (pc) {
    case 0x8046170u: goto L_8046170;
    case 0x8046172u: goto L_8046172;
    case 0x8046174u: goto L_8046174;
    case 0x8046176u: goto L_8046176;
    case 0x8046178u: goto L_8046178;
    case 0x804617Au: goto L_804617A;
    case 0x804617Cu: goto L_804617C;
    case 0x804617Eu: goto L_804617E;
    case 0x8046180u: goto L_8046180;
    case 0x8046182u: goto L_8046182;
    case 0x8046184u: goto L_8046184;
    case 0x8046186u: goto L_8046186;
    case 0x8046188u: goto L_8046188;
    case 0x804618Au: goto L_804618A;
    case 0x804618Cu: goto L_804618C;
    case 0x804618Eu: goto L_804618E;
    case 0x8046190u: goto L_8046190;
    case 0x8046192u: goto L_8046192;
    case 0x8046194u: goto L_8046194;
    case 0x8046196u: goto L_8046196;
    case 0x8046198u: goto L_8046198;
    case 0x804619Au: goto L_804619A;
    case 0x804619Cu: goto L_804619C;
    case 0x804619Eu: goto L_804619E;
    case 0x80461A0u: goto L_80461A0;
    case 0x80461A2u: goto L_80461A2;
    case 0x80461A4u: goto L_80461A4;
    case 0x80461A6u: goto L_80461A6;
    case 0x80461A8u: goto L_80461A8;
    case 0x80461AAu: goto L_80461AA;
    case 0x80461ACu: goto L_80461AC;
    case 0x80461AEu: goto L_80461AE;
    case 0x80461B0u: goto L_80461B0;
    case 0x80461B2u: goto L_80461B2;
    case 0x80461B4u: goto L_80461B4;
    case 0x80461B6u: goto L_80461B6;
    case 0x80461B8u: goto L_80461B8;
    case 0x80461BAu: goto L_80461BA;
    case 0x80461BCu: goto L_80461BC;
    case 0x80461BEu: goto L_80461BE;
    case 0x80461C0u: goto L_80461C0;
    case 0x80461C2u: goto L_80461C2;
    case 0x80461C4u: goto L_80461C4;
    case 0x80461C6u: goto L_80461C6;
    case 0x80461C8u: goto L_80461C8;
    case 0x80461CAu: goto L_80461CA;
    case 0x80461CCu: goto L_80461CC;
    case 0x80461CEu: goto L_80461CE;
    case 0x80461D0u: goto L_80461D0;
    case 0x80461D2u: goto L_80461D2;
    case 0x80461D4u: goto L_80461D4;
    case 0x80461D6u: goto L_80461D6;
    case 0x80461D8u: goto L_80461D8;
    case 0x80461DAu: goto L_80461DA;
    case 0x80461DCu: goto L_80461DC;
    case 0x80461DEu: goto L_80461DE;
    case 0x80461E0u: goto L_80461E0;
    default: goto bad;
    }
L_8046170: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8046172: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8046174: cyc -= 2; CMP(r1, 0x78u);
L_8046176: cyc -= 2; if (!fz) goto L_8046180;
L_8046178: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804617A: cyc -= 2; r14 = 0x804617Eu;
L_804617C: cyc -= 2; { u32 t = r14 + 698; r14 = 0x804617Fu; pc = t & ~1u; goto out; }
L_804617E: cyc -= 2; goto L_804618E;
L_8046180: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_8046182: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8046184: cyc -= 2; CMP(r1, r0);
L_8046186: cyc -= 2; if (!fz) goto L_804618E;
L_8046188: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804618A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_804618C: cyc -= 2; w8(r0 + 0, r5);
L_804618E: cyc -= 2; r0 = ldr32(r4 + 100);
L_8046190: cyc -= 2; r0 = ldr32(r0 + 0);
L_8046192: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8046194: cyc -= 2; r1 = ldr16(r0 + 0);
L_8046196: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8046198: cyc -= 2; r0 &= r1; NZ(r0);
L_804619A: cyc -= 2; CMP(r0, 0x0u);
L_804619C: cyc -= 2; if (fz) goto L_80461BC;
L_804619E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80461A0: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80461A2: cyc -= 2; r0 = ldr16(r1 + 0);
L_80461A4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80461A6: cyc -= 2; w16(r1 + 0, r0);
L_80461A8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80461AA: cyc -= 2; CMP(r0, 0x0u);
L_80461AC: cyc -= 2; if (!fz) goto L_80461BC;
L_80461AE: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80461B0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80461B2: cyc -= 2; w16(r1 + 0, r0);
L_80461B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80461B6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80461B8: cyc -= 2; r14 = 0x80461BCu;
L_80461BA: cyc -= 2; { u32 t = r14 + 584; r14 = 0x80461BDu; pc = t & ~1u; goto out; }
L_80461BC: cyc -= 2; r0 = ldr32(r4 + 100);
L_80461BE: cyc -= 2; r0 = ldr32(r0 + 0);
L_80461C0: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80461C2: cyc -= 2; r1 = ldr16(r0 + 0);
L_80461C4: cyc -= 2; r0 = 0x38u; NZ(r0);
L_80461C6: cyc -= 2; r0 &= r1; NZ(r0);
L_80461C8: cyc -= 2; CMP(r0, 0x0u);
L_80461CA: cyc -= 2; if (!fz) goto L_80461E0;
L_80461CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80461CE: cyc -= 2; w8(r4 + 12, r0);
L_80461D0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80461D2: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80461D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80461D6: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80461D8: cyc -= 2; w16(r1 + 0, r0);
L_80461DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80461DC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80461DE: cyc -= 2; w8(r0 + 0, r2);
L_80461E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80461E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2570(void)
{
    REGS();
    switch (pc) {
    case 0x80461E4u: goto L_80461E4;
    case 0x80461E6u: goto L_80461E6;
    case 0x80461E8u: goto L_80461E8;
    case 0x80461EAu: goto L_80461EA;
    case 0x80461ECu: goto L_80461EC;
    case 0x80461EEu: goto L_80461EE;
    case 0x80461F0u: goto L_80461F0;
    case 0x80461F2u: goto L_80461F2;
    case 0x80461F4u: goto L_80461F4;
    case 0x80461F6u: goto L_80461F6;
    case 0x80461F8u: goto L_80461F8;
    case 0x80461FAu: goto L_80461FA;
    case 0x80461FCu: goto L_80461FC;
    case 0x80461FEu: goto L_80461FE;
    case 0x8046200u: goto L_8046200;
    case 0x8046202u: goto L_8046202;
    case 0x8046204u: goto L_8046204;
    case 0x8046206u: goto L_8046206;
    case 0x8046208u: goto L_8046208;
    case 0x804620Au: goto L_804620A;
    case 0x804620Cu: goto L_804620C;
    case 0x804620Eu: goto L_804620E;
    case 0x8046210u: goto L_8046210;
    case 0x8046212u: goto L_8046212;
    case 0x8046214u: goto L_8046214;
    case 0x8046216u: goto L_8046216;
    case 0x8046218u: goto L_8046218;
    case 0x804621Au: goto L_804621A;
    case 0x804621Cu: goto L_804621C;
    case 0x804621Eu: goto L_804621E;
    case 0x8046220u: goto L_8046220;
    case 0x8046222u: goto L_8046222;
    case 0x8046224u: goto L_8046224;
    case 0x8046226u: goto L_8046226;
    case 0x8046228u: goto L_8046228;
    case 0x804622Au: goto L_804622A;
    case 0x804622Cu: goto L_804622C;
    case 0x804622Eu: goto L_804622E;
    case 0x8046230u: goto L_8046230;
    case 0x8046232u: goto L_8046232;
    case 0x8046234u: goto L_8046234;
    case 0x8046236u: goto L_8046236;
    case 0x8046238u: goto L_8046238;
    case 0x804623Au: goto L_804623A;
    default: goto bad;
    }
L_80461E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80461E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80461E8: cyc -= 2; r14 = 0x80461ECu;
L_80461EA: cyc -= 2; { u32 t = r14 + 428; r14 = 0x80461EDu; pc = t & ~1u; goto out; }
L_80461EC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80461EE: cyc -= 2; ADDS(r1, r1, 0x70u);
L_80461F0: cyc -= 2; r0 = ldr16(r1 + 0);
L_80461F2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80461F4: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80461F6: cyc -= 2; w16(r1 + 0, r0);
L_80461F8: cyc -= 2; r2 = 0xFFFFu;
L_80461FA: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80461FC: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80461FE: cyc -= 2; CMP(r0, 0x0u);
L_8046200: cyc -= 2; if (!fz) goto L_8046210;
L_8046202: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8046204: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8046206: cyc -= 2; w16(r1 + 0, r0);
L_8046208: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804620A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804620C: cyc -= 2; r14 = 0x8046210u;
L_804620E: cyc -= 2; { u32 t = r14 + 500; r14 = 0x8046211u; pc = t & ~1u; goto out; }
L_8046210: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046212: cyc -= 2; r14 = 0x8046216u;
L_8046214: cyc -= 2; { u32 t = r14 + 602; r14 = 0x8046217u; pc = t & ~1u; goto out; }
L_8046216: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8046218: cyc -= 2; ADDS(r3, r3, 0x7Au);
L_804621A: cyc -= 2; r0 = ldr16(r3 + 0);
L_804621C: cyc -= 2; ADDS(r2, r0, 0x1u);
L_804621E: cyc -= 2; w16(r3 + 0, r2);
L_8046220: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046222: cyc -= 2; r0 &= r6; NZ(r0);
L_8046224: cyc -= 2; r1 = 0x59Fu;
L_8046226: cyc -= 2; CMP(r0, r1);
L_8046228: cyc -= 2; if (!fc || fz) { pc = 0x8046244u; goto out; }
L_804622A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804622C: cyc -= 2; w16(r3 + 0, r0);
L_804622E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046230: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8046232: cyc -= 2; w8(r0 + 0, r5);
L_8046234: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8046236: cyc -= 2; w8(r0 + 0, r5);
L_8046238: cyc -= 2; ADDS(r0, r0, 0x3u);
L_804623A: cyc -= 2; { pc = 0x8046260u; goto out; }
    pc = 0x804623Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2571(void)
{
    REGS();
    switch (pc) {
    case 0x8046244u: goto L_8046244;
    case 0x8046246u: goto L_8046246;
    case 0x8046248u: goto L_8046248;
    case 0x804624Au: goto L_804624A;
    case 0x804624Cu: goto L_804624C;
    case 0x804624Eu: goto L_804624E;
    case 0x8046250u: goto L_8046250;
    case 0x8046252u: goto L_8046252;
    case 0x8046254u: goto L_8046254;
    case 0x8046256u: goto L_8046256;
    case 0x8046258u: goto L_8046258;
    case 0x804625Au: goto L_804625A;
    case 0x804625Cu: goto L_804625C;
    case 0x804625Eu: goto L_804625E;
    case 0x8046260u: goto L_8046260;
    case 0x8046262u: goto L_8046262;
    case 0x8046264u: goto L_8046264;
    case 0x8046266u: goto L_8046266;
    case 0x8046268u: goto L_8046268;
    case 0x804626Au: goto L_804626A;
    case 0x804626Cu: goto L_804626C;
    case 0x804626Eu: goto L_804626E;
    case 0x8046270u: goto L_8046270;
    case 0x8046272u: goto L_8046272;
    case 0x8046274u: goto L_8046274;
    case 0x8046276u: goto L_8046276;
    case 0x8046278u: goto L_8046278;
    case 0x804627Au: goto L_804627A;
    case 0x804627Cu: goto L_804627C;
    case 0x804627Eu: goto L_804627E;
    case 0x8046280u: goto L_8046280;
    case 0x8046282u: goto L_8046282;
    case 0x8046284u: goto L_8046284;
    case 0x8046286u: goto L_8046286;
    case 0x8046288u: goto L_8046288;
    case 0x804628Au: goto L_804628A;
    case 0x804628Cu: goto L_804628C;
    case 0x804628Eu: goto L_804628E;
    default: goto bad;
    }
L_8046244: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8046246: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8046248: cyc -= 2; CMP(r1, 0x78u);
L_804624A: cyc -= 2; if (!fz) goto L_8046254;
L_804624C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804624E: cyc -= 2; r14 = 0x8046252u;
L_8046250: cyc -= 2; { u32 t = r14 + 486; r14 = 0x8046253u; pc = t & ~1u; goto out; }
L_8046252: cyc -= 2; goto L_8046262;
L_8046254: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_8046256: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8046258: cyc -= 2; CMP(r1, r0);
L_804625A: cyc -= 2; if (!fz) goto L_8046262;
L_804625C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804625E: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8046260: cyc -= 2; w8(r0 + 0, r5);
L_8046262: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046264: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8046266: cyc -= 2; r1 = rd8(r0 + 0);
L_8046268: cyc -= 2; CMP(r1, 0x0u);
L_804626A: cyc -= 2; if (!fz) goto L_804628E;
L_804626C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804626E: cyc -= 2; w8(r4 + 12, r0);
L_8046270: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046272: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8046274: cyc -= 2; w8(r0 + 0, r1);
L_8046276: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046278: cyc -= 2; ADDS(r1, r1, 0x70u);
L_804627A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804627C: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804627E: cyc -= 2; w16(r1 + 0, r0);
L_8046280: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046282: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8046284: cyc -= 2; w8(r0 + 0, r2);
L_8046286: cyc -= 2; r0 = 0x94u; NZ(r0);
L_8046288: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804628A: cyc -= 2; r14 = 0x80A228Eu;
L_804628C: cyc -= 2; { u32 t = r14 + 2034; r14 = 0x804628Fu; pc = t & ~1u; goto out; }
L_804628E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046290u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2572(void)
{
    REGS();
    switch (pc) {
    case 0x8046290u: goto L_8046290;
    case 0x8046292u: goto L_8046292;
    case 0x8046294u: goto L_8046294;
    case 0x8046296u: goto L_8046296;
    case 0x8046298u: goto L_8046298;
    case 0x804629Au: goto L_804629A;
    case 0x804629Cu: goto L_804629C;
    case 0x804629Eu: goto L_804629E;
    case 0x80462A0u: goto L_80462A0;
    case 0x80462A2u: goto L_80462A2;
    case 0x80462A4u: goto L_80462A4;
    case 0x80462A6u: goto L_80462A6;
    case 0x80462A8u: goto L_80462A8;
    case 0x80462AAu: goto L_80462AA;
    case 0x80462ACu: goto L_80462AC;
    case 0x80462AEu: goto L_80462AE;
    case 0x80462B0u: goto L_80462B0;
    case 0x80462B2u: goto L_80462B2;
    case 0x80462B4u: goto L_80462B4;
    case 0x80462B6u: goto L_80462B6;
    case 0x80462B8u: goto L_80462B8;
    case 0x80462BAu: goto L_80462BA;
    case 0x80462BCu: goto L_80462BC;
    case 0x80462BEu: goto L_80462BE;
    case 0x80462C0u: goto L_80462C0;
    case 0x80462C2u: goto L_80462C2;
    case 0x80462C4u: goto L_80462C4;
    case 0x80462C6u: goto L_80462C6;
    case 0x80462C8u: goto L_80462C8;
    case 0x80462CAu: goto L_80462CA;
    case 0x80462CCu: goto L_80462CC;
    case 0x80462CEu: goto L_80462CE;
    case 0x80462D0u: goto L_80462D0;
    case 0x80462D2u: goto L_80462D2;
    case 0x80462D4u: goto L_80462D4;
    case 0x80462D6u: goto L_80462D6;
    default: goto bad;
    }
L_8046290: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8046292: cyc -= 2; r1 = 0x80D11A0u;
L_8046294: cyc -= 2; r0 = rd8(r0 + 20);
L_8046296: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8046298: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804629A: cyc -= 2; ADDS(r0, r0, r1);
L_804629C: cyc -= 2; r0 = ldr32(r0 + 0);
L_804629E: cyc -= 2; r14 = 0x80192A2u;
L_80462A0: cyc -= 2; { u32 t = r14 + 1382; r14 = 0x80462A3u; pc = t & ~1u; goto out; }
L_80462A2: cyc -= 2; r14 = 0x80462A6u;
L_80462A4: cyc -= 2; { u32 t = r14 + 66; r14 = 0x80462A7u; pc = t & ~1u; goto out; }
L_80462A6: cyc -= 2; r6 = 0x20u; NZ(r6);
L_80462A8: cyc -= 2; r4 = 0x2019EE0u;
L_80462AA: cyc -= 2; r0 = 0x3260u;
L_80462AC: cyc -= 2; ADDS(r5, r4, r0);
L_80462AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80462B0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80462B2: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80462B4: cyc -= 2; r14 = 0x801D2B8u;
L_80462B6: cyc -= 2; { u32 t = r14 + 1004; r14 = 0x80462B9u; pc = t & ~1u; goto out; }
L_80462B8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80462BA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80462BC: cyc -= 2; ADDS(r5, r5, r0);
L_80462BE: cyc -= 2; ADDS(r4, r4, 0x40u);
L_80462C0: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80462C2: cyc -= 2; CMP(r6, 0x0u);
L_80462C4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80462AEu; goto out; } goto L_80462AE; }
L_80462C6: cyc -= 2; r0 = 0x2019EE0u;
L_80462C8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80462CA: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80462CC: cyc -= 2; r14 = 0x801D2D0u;
L_80462CE: cyc -= 2; { u32 t = r14 + 920; r14 = 0x80462D1u; pc = t & ~1u; goto out; }
L_80462D0: cyc -= 2; r1 = 0x2000070u;
L_80462D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80462D4: cyc -= 2; w8(r1 + 0, r0);
L_80462D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80462D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2573(void)
{
    REGS();
    switch (pc) {
    case 0x80462E8u: goto L_80462E8;
    case 0x80462EAu: goto L_80462EA;
    case 0x80462ECu: goto L_80462EC;
    case 0x80462EEu: goto L_80462EE;
    case 0x80462F0u: goto L_80462F0;
    case 0x80462F2u: goto L_80462F2;
    case 0x80462F4u: goto L_80462F4;
    case 0x80462F6u: goto L_80462F6;
    case 0x80462F8u: goto L_80462F8;
    case 0x80462FAu: goto L_80462FA;
    case 0x80462FCu: goto L_80462FC;
    case 0x80462FEu: goto L_80462FE;
    case 0x8046300u: goto L_8046300;
    case 0x8046302u: goto L_8046302;
    case 0x8046304u: goto L_8046304;
    case 0x8046306u: goto L_8046306;
    case 0x8046308u: goto L_8046308;
    case 0x804630Au: goto L_804630A;
    case 0x804630Cu: goto L_804630C;
    case 0x804630Eu: goto L_804630E;
    case 0x8046310u: goto L_8046310;
    case 0x8046312u: goto L_8046312;
    case 0x8046314u: goto L_8046314;
    case 0x8046316u: goto L_8046316;
    case 0x8046318u: goto L_8046318;
    case 0x804631Au: goto L_804631A;
    case 0x804631Cu: goto L_804631C;
    case 0x804631Eu: goto L_804631E;
    case 0x8046320u: goto L_8046320;
    case 0x8046322u: goto L_8046322;
    case 0x8046324u: goto L_8046324;
    case 0x8046326u: goto L_8046326;
    case 0x8046328u: goto L_8046328;
    case 0x804632Au: goto L_804632A;
    case 0x804632Cu: goto L_804632C;
    case 0x804632Eu: goto L_804632E;
    case 0x8046330u: goto L_8046330;
    case 0x8046332u: goto L_8046332;
    case 0x8046334u: goto L_8046334;
    case 0x8046336u: goto L_8046336;
    case 0x8046338u: goto L_8046338;
    case 0x804633Au: goto L_804633A;
    case 0x804633Cu: goto L_804633C;
    case 0x804633Eu: goto L_804633E;
    case 0x8046340u: goto L_8046340;
    case 0x8046342u: goto L_8046342;
    case 0x8046344u: goto L_8046344;
    case 0x8046346u: goto L_8046346;
    case 0x8046348u: goto L_8046348;
    case 0x804634Au: goto L_804634A;
    case 0x804634Cu: goto L_804634C;
    case 0x804634Eu: goto L_804634E;
    case 0x8046350u: goto L_8046350;
    case 0x8046352u: goto L_8046352;
    case 0x8046354u: goto L_8046354;
    case 0x8046356u: goto L_8046356;
    case 0x8046358u: goto L_8046358;
    case 0x804635Au: goto L_804635A;
    case 0x804635Cu: goto L_804635C;
    case 0x804635Eu: goto L_804635E;
    case 0x8046360u: goto L_8046360;
    case 0x8046362u: goto L_8046362;
    case 0x8046364u: goto L_8046364;
    case 0x8046366u: goto L_8046366;
    case 0x8046368u: goto L_8046368;
    case 0x804636Au: goto L_804636A;
    case 0x804636Cu: goto L_804636C;
    case 0x804636Eu: goto L_804636E;
    case 0x8046370u: goto L_8046370;
    case 0x8046372u: goto L_8046372;
    case 0x8046374u: goto L_8046374;
    case 0x8046376u: goto L_8046376;
    case 0x8046378u: goto L_8046378;
    default: goto bad;
    }
L_80462E8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80462EA: cyc -= 2; r7 = r10;
L_80462EC: cyc -= 2; r6 = r9;
L_80462EE: cyc -= 2; r5 = r8_;
L_80462F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80462F2: cyc -= 2; r13 -= 8;
L_80462F4: cyc -= 2; r1 = 0x2010654u;
L_80462F6: cyc -= 2; r2 = 0xFFFFBCB0u;
L_80462F8: cyc -= 2; ADDS(r0, r1, r2);
L_80462FA: cyc -= 2; r3 = 0xFFFFECB0u;
L_80462FC: cyc -= 2; ADDS(r2, r1, r3);
L_80462FE: cyc -= 2; r7 = 0x6658u;
L_8046300: cyc -= 2; ADDS(r7, r1, r7);
L_8046302: cyc -= 2; w32(r13 + 4, r7);
L_8046304: cyc -= 2; r3 = 0xFFFFD658u;
L_8046306: cyc -= 2; ADDS(r6, r1, r3);
L_8046308: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804630A: cyc -= 2; r5 = 0x10u; NZ(r5);
L_804630C: cyc -= 2; r7 = 0x80u; NZ(r7);
L_804630E: cyc -= 2; ADDS(r7, r7, r0);
L_8046310: cyc -= 2; r10 = r7;
L_8046312: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8046314: cyc -= 2; ADDS(r3, r3, 0x80u);
L_8046316: cyc -= 2; w32(r13 + 0, r3);
L_8046318: cyc -= 2; r7 = ldr32(r13 + 4);
L_804631A: cyc -= 2; ADDS(r7, r7, 0x40u);
L_804631C: cyc -= 2; r8_ = r7;
L_804631E: cyc -= 2; r3 = 0x40u; NZ(r3);
L_8046320: cyc -= 2; ADDS(r3, r3, r6);
L_8046322: cyc -= 2; r9 = r3;
L_8046324: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8046326: cyc -= 2; r12 = r1;
L_8046328: cyc -= 2; ADDS(r3, r0, 0x0u);
L_804632A: cyc -= 2; ADDS(r3, r3, 0x20u);
L_804632C: cyc -= 2; ADDS(r4, r2, 0x0u);
L_804632E: cyc -= 2; ADDS(r4, r4, 0x20u);
L_8046330: cyc -= 2; r0 = ldr16(r3 + 0);
L_8046332: cyc -= 2; w16(r4 + 0, r0);
L_8046334: cyc -= 2; r0 = ldr16(r3 + 0);
L_8046336: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8046338: cyc -= 2; r7 = 0x2010654u;
L_804633A: cyc -= 2; ADDS(r0, r0, r7);
L_804633C: cyc -= 2; r1 = ldr16(r0 + 0);
L_804633E: cyc -= 2; r0 = ldr32(r13 + 4);
L_8046340: cyc -= 2; ADDS(r2, r0, r5);
L_8046342: cyc -= 2; r7 = 0x80B2EC8u;
L_8046344: cyc -= 2; ADDS(r0, r1, r7);
L_8046346: cyc -= 2; r0 = rd8(r0 + 0);
L_8046348: cyc -= 2; w8(r2 + 0, r0);
L_804634A: cyc -= 2; ADDS(r2, r6, r5);
L_804634C: cyc -= 2; r0 = 0x80B35A8u;
L_804634E: cyc -= 2; ADDS(r1, r1, r0);
L_8046350: cyc -= 2; r0 = rd8(r1 + 0);
L_8046352: cyc -= 2; w8(r2 + 0, r0);
L_8046354: cyc -= 2; SUBS(r3, r3, 0x2u);
L_8046356: cyc -= 2; SUBS(r4, r4, 0x2u);
L_8046358: cyc -= 2; SUBS(r5, r5, 0x1u);
L_804635A: cyc -= 2; CMP(r5, 0x0u);
L_804635C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8046330u; goto out; } goto L_8046330; }
L_804635E: cyc -= 2; r0 = r10;
L_8046360: cyc -= 2; r2 = ldr32(r13 + 0);
L_8046362: cyc -= 2; r1 = r8_;
L_8046364: cyc -= 2; w32(r13 + 4, r1);
L_8046366: cyc -= 2; r6 = r9;
L_8046368: cyc -= 2; r1 = r12;
L_804636A: cyc -= 2; CMP(r1, 0x0u);
L_804636C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x804630Au; goto out; } goto L_804630A; }
L_804636E: cyc -= 2; r13 += 8;
L_8046370: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_8046372: cyc -= 2; r8_ = r3;
L_8046374: cyc -= 2; r9 = r4;
L_8046376: cyc -= 2; r10 = r5;
L_8046378: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804637Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2574(void)
{
    REGS();
    switch (pc) {
    case 0x8046398u: goto L_8046398;
    case 0x804639Au: goto L_804639A;
    case 0x804639Cu: goto L_804639C;
    case 0x804639Eu: goto L_804639E;
    case 0x80463A0u: goto L_80463A0;
    case 0x80463A2u: goto L_80463A2;
    case 0x80463A4u: goto L_80463A4;
    case 0x80463A6u: goto L_80463A6;
    case 0x80463A8u: goto L_80463A8;
    case 0x80463AAu: goto L_80463AA;
    case 0x80463ACu: goto L_80463AC;
    case 0x80463AEu: goto L_80463AE;
    case 0x80463B0u: goto L_80463B0;
    case 0x80463B2u: goto L_80463B2;
    case 0x80463B4u: goto L_80463B4;
    case 0x80463B6u: goto L_80463B6;
    case 0x80463B8u: goto L_80463B8;
    case 0x80463BAu: goto L_80463BA;
    case 0x80463BCu: goto L_80463BC;
    case 0x80463BEu: goto L_80463BE;
    case 0x80463C0u: goto L_80463C0;
    case 0x80463C2u: goto L_80463C2;
    case 0x80463C4u: goto L_80463C4;
    case 0x80463C6u: goto L_80463C6;
    case 0x80463C8u: goto L_80463C8;
    default: goto bad;
    }
L_8046398: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804639A: cyc -= 2; r3 = 0x3001160u;
L_804639C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_804639E: cyc -= 2; r2 = ldrsh(r3 + r0);
L_80463A0: cyc -= 2; r1 = 0x3000BF0u;
L_80463A2: cyc -= 2; r0 = ldr16(r1 + 6);
L_80463A4: cyc -= 2; SUBS(r2, r2, r0);
L_80463A6: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
L_80463A8: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80463AA: cyc -= 2; r0 = ldrsh(r3 + r4);
L_80463AC: cyc -= 2; r1 = ldr16(r1 + 8);
L_80463AE: cyc -= 2; SUBS(r0, r0, r1);
L_80463B0: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_80463B2: cyc -= 2; r1 = 0x2019EE0u;
L_80463B4: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80463B6: cyc -= 2; ADDS(r0, r0, r2);
L_80463B8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80463BA: cyc -= 2; ADDS(r0, r0, r1);
L_80463BC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80463BE: cyc -= 2; CMP(r0, 0x0u);
L_80463C0: cyc -= 2; if (fz) goto L_80463C8;
L_80463C2: cyc -= 2; r1 = 0x3003F80u;
L_80463C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80463C6: cyc -= 2; w8(r1 + 20, r0);
L_80463C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80463CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2575(void)
{
    REGS();
    switch (pc) {
    case 0x80463DCu: goto L_80463DC;
    case 0x80463DEu: goto L_80463DE;
    case 0x80463E0u: goto L_80463E0;
    case 0x80463E2u: goto L_80463E2;
    case 0x80463E4u: goto L_80463E4;
    case 0x80463E6u: goto L_80463E6;
    case 0x80463E8u: goto L_80463E8;
    case 0x80463EAu: goto L_80463EA;
    case 0x80463ECu: goto L_80463EC;
    case 0x80463EEu: goto L_80463EE;
    case 0x80463F0u: goto L_80463F0;
    case 0x80463F2u: goto L_80463F2;
    case 0x80463F4u: goto L_80463F4;
    case 0x80463F6u: goto L_80463F6;
    case 0x80463F8u: goto L_80463F8;
    case 0x80463FAu: goto L_80463FA;
    default: goto bad;
    }
L_80463DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80463DE: cyc -= 2; w8(r0 + 20, r1);
L_80463E0: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_80463E2: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80463E4: cyc -= 2; r2 = 0x80D11B0u;
L_80463E6: cyc -= 2; ADDS(r1, r1, r2);
L_80463E8: cyc -= 2; r3 = 0x3000BF0u;
L_80463EA: cyc -= 2; r2 = ldr16(r3 + 6);
L_80463EC: cyc -= 2; r4 = ldr16(r1 + 0);
L_80463EE: cyc -= 2; ADDS(r2, r2, r4);
L_80463F0: cyc -= 2; w16(r0 + 46, r2);
L_80463F2: cyc -= 2; r2 = ldr16(r3 + 8);
L_80463F4: cyc -= 2; r1 = ldr16(r1 + 2);
L_80463F6: cyc -= 2; ADDS(r2, r2, r1);
L_80463F8: cyc -= 2; w16(r0 + 50, r2);
L_80463FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80463FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2576(void)
{
    REGS();
    switch (pc) {
    case 0x8046404u: goto L_8046404;
    case 0x8046406u: goto L_8046406;
    case 0x8046408u: goto L_8046408;
    case 0x804640Au: goto L_804640A;
    case 0x804640Cu: goto L_804640C;
    case 0x804640Eu: goto L_804640E;
    case 0x8046410u: goto L_8046410;
    case 0x8046412u: goto L_8046412;
    case 0x8046414u: goto L_8046414;
    case 0x8046416u: goto L_8046416;
    case 0x8046418u: goto L_8046418;
    case 0x804641Au: goto L_804641A;
    default: goto bad;
    }
L_8046404: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8046406: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8046408: cyc -= 2; CMP(r1, 0x0u);
L_804640A: cyc -= 2; if (!fz) { pc = 0x8046420u; goto out; }
L_804640C: cyc -= 2; r4 = 0x80D1220u;
L_804640E: cyc -= 2; r14 = 0x8000412u;
L_8046410: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x8046413u; pc = t & ~1u; goto out; }
L_8046412: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8046414: cyc -= 2; r1 &= r0; NZ(r1);
L_8046416: cyc -= 2; ADDS(r1, r1, r4);
L_8046418: cyc -= 2; r1 = rd8(r1 + 0);
L_804641A: cyc -= 2; { pc = 0x804642Au; goto out; }
    pc = 0x804641Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2577(void)
{
    REGS();
    switch (pc) {
    case 0x8046420u: goto L_8046420;
    case 0x8046422u: goto L_8046422;
    case 0x8046424u: goto L_8046424;
    case 0x8046426u: goto L_8046426;
    case 0x8046428u: goto L_8046428;
    case 0x804642Au: goto L_804642A;
    case 0x804642Cu: goto L_804642C;
    case 0x804642Eu: goto L_804642E;
    case 0x8046430u: goto L_8046430;
    case 0x8046432u: goto L_8046432;
    case 0x8046434u: goto L_8046434;
    case 0x8046436u: goto L_8046436;
    case 0x8046438u: goto L_8046438;
    case 0x804643Au: goto L_804643A;
    case 0x804643Cu: goto L_804643C;
    case 0x804643Eu: goto L_804643E;
    case 0x8046440u: goto L_8046440;
    case 0x8046442u: goto L_8046442;
    case 0x8046444u: goto L_8046444;
    case 0x8046446u: goto L_8046446;
    case 0x8046448u: goto L_8046448;
    case 0x804644Au: goto L_804644A;
    case 0x804644Cu: goto L_804644C;
    case 0x804644Eu: goto L_804644E;
    case 0x8046450u: goto L_8046450;
    case 0x8046452u: goto L_8046452;
    case 0x8046454u: goto L_8046454;
    case 0x8046456u: goto L_8046456;
    case 0x8046458u: goto L_8046458;
    case 0x804645Au: goto L_804645A;
    case 0x804645Cu: goto L_804645C;
    case 0x804645Eu: goto L_804645E;
    case 0x8046460u: goto L_8046460;
    case 0x8046462u: goto L_8046462;
    case 0x8046464u: goto L_8046464;
    case 0x8046466u: goto L_8046466;
    case 0x8046468u: goto L_8046468;
    default: goto bad;
    }
L_8046420: cyc -= 2; r14 = 0x8000424u;
L_8046422: cyc -= 2; { u32 t = r14 + 2676; r14 = 0x8046425u; pc = t & ~1u; goto out; }
L_8046424: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8046426: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8046428: cyc -= 2; r1 &= r0; NZ(r1);
L_804642A: cyc -= 2; r2 = rd8(r5 + 20);
L_804642C: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
L_804642E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8046430: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8046432: cyc -= 2; r14 = 0x80A1436u;
L_8046434: cyc -= 2; { u32 t = r14 + 694; r14 = 0x8046437u; pc = t & ~1u; goto out; }
L_8046436: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8046438: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804643A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804643C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_804643E: cyc -= 2; r0 = rd8(r0 + 0);
L_8046440: cyc -= 2; CMP(r0, 0x0u);
L_8046442: cyc -= 2; if (fz) goto L_8046468;
L_8046444: cyc -= 2; r14 = 0x8000448u;
L_8046446: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x8046449u; pc = t & ~1u; goto out; }
L_8046448: cyc -= 2; r2 = 0x80D1224u;
L_804644A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804644C: cyc -= 2; r1 &= r0; NZ(r1);
L_804644E: cyc -= 2; ADDS(r1, r1, r2);
L_8046450: cyc -= 2; r1 = rd8(r1 + 0);
L_8046452: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046454: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8046456: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8046458: cyc -= 2; w8(r0 + 0, r1);
L_804645A: cyc -= 2; ADDS(r0, r0, 0x7u);
L_804645C: cyc -= 2; w8(r0 + 0, r2);
L_804645E: cyc -= 2; ADDS(r0, r0, 0x3u);
L_8046460: cyc -= 2; w8(r0 + 0, r2);
L_8046462: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046464: cyc -= 2; r14 = 0x8046468u;
L_8046466: cyc -= 2; { u32 t = r14 + 308; r14 = 0x8046469u; pc = t & ~1u; goto out; }
L_8046468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804646Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2578(void)
{
    REGS();
    switch (pc) {
    case 0x8046470u: goto L_8046470;
    case 0x8046472u: goto L_8046472;
    case 0x8046474u: goto L_8046474;
    case 0x8046476u: goto L_8046476;
    case 0x8046478u: goto L_8046478;
    case 0x804647Au: goto L_804647A;
    case 0x804647Cu: goto L_804647C;
    case 0x804647Eu: goto L_804647E;
    case 0x8046480u: goto L_8046480;
    case 0x8046482u: goto L_8046482;
    case 0x8046484u: goto L_8046484;
    case 0x8046486u: goto L_8046486;
    case 0x8046488u: goto L_8046488;
    case 0x804648Au: goto L_804648A;
    case 0x804648Cu: goto L_804648C;
    case 0x804648Eu: goto L_804648E;
    case 0x8046490u: goto L_8046490;
    case 0x8046492u: goto L_8046492;
    case 0x8046494u: goto L_8046494;
    case 0x8046496u: goto L_8046496;
    case 0x8046498u: goto L_8046498;
    case 0x804649Au: goto L_804649A;
    case 0x804649Cu: goto L_804649C;
    case 0x804649Eu: goto L_804649E;
    case 0x80464A0u: goto L_80464A0;
    case 0x80464A2u: goto L_80464A2;
    case 0x80464A4u: goto L_80464A4;
    case 0x80464A6u: goto L_80464A6;
    case 0x80464A8u: goto L_80464A8;
    case 0x80464AAu: goto L_80464AA;
    case 0x80464ACu: goto L_80464AC;
    case 0x80464AEu: goto L_80464AE;
    case 0x80464B0u: goto L_80464B0;
    case 0x80464B2u: goto L_80464B2;
    case 0x80464B4u: goto L_80464B4;
    case 0x80464B6u: goto L_80464B6;
    case 0x80464B8u: goto L_80464B8;
    case 0x80464BAu: goto L_80464BA;
    case 0x80464BCu: goto L_80464BC;
    case 0x80464BEu: goto L_80464BE;
    case 0x80464C0u: goto L_80464C0;
    case 0x80464C2u: goto L_80464C2;
    case 0x80464C4u: goto L_80464C4;
    case 0x80464C6u: goto L_80464C6;
    case 0x80464C8u: goto L_80464C8;
    case 0x80464CAu: goto L_80464CA;
    case 0x80464CCu: goto L_80464CC;
    case 0x80464CEu: goto L_80464CE;
    case 0x80464D0u: goto L_80464D0;
    case 0x80464D2u: goto L_80464D2;
    case 0x80464D4u: goto L_80464D4;
    case 0x80464D6u: goto L_80464D6;
    case 0x80464D8u: goto L_80464D8;
    case 0x80464DAu: goto L_80464DA;
    case 0x80464DCu: goto L_80464DC;
    case 0x80464DEu: goto L_80464DE;
    case 0x80464E0u: goto L_80464E0;
    case 0x80464E2u: goto L_80464E2;
    case 0x80464E4u: goto L_80464E4;
    case 0x80464E6u: goto L_80464E6;
    case 0x80464E8u: goto L_80464E8;
    case 0x80464EAu: goto L_80464EA;
    case 0x80464ECu: goto L_80464EC;
    case 0x80464EEu: goto L_80464EE;
    case 0x80464F0u: goto L_80464F0;
    case 0x80464F2u: goto L_80464F2;
    case 0x80464F4u: goto L_80464F4;
    case 0x80464F6u: goto L_80464F6;
    case 0x80464F8u: goto L_80464F8;
    case 0x80464FAu: goto L_80464FA;
    case 0x80464FCu: goto L_80464FC;
    case 0x80464FEu: goto L_80464FE;
    case 0x8046500u: goto L_8046500;
    case 0x8046502u: goto L_8046502;
    case 0x8046504u: goto L_8046504;
    case 0x8046506u: goto L_8046506;
    case 0x8046508u: goto L_8046508;
    case 0x804650Au: goto L_804650A;
    case 0x804650Cu: goto L_804650C;
    case 0x804650Eu: goto L_804650E;
    case 0x8046510u: goto L_8046510;
    case 0x8046512u: goto L_8046512;
    case 0x8046514u: goto L_8046514;
    case 0x8046516u: goto L_8046516;
    case 0x8046518u: goto L_8046518;
    case 0x804651Au: goto L_804651A;
    case 0x804651Cu: goto L_804651C;
    case 0x804651Eu: goto L_804651E;
    case 0x8046520u: goto L_8046520;
    case 0x8046522u: goto L_8046522;
    case 0x8046524u: goto L_8046524;
    case 0x8046526u: goto L_8046526;
    case 0x8046528u: goto L_8046528;
    case 0x804652Au: goto L_804652A;
    case 0x804652Cu: goto L_804652C;
    case 0x804652Eu: goto L_804652E;
    case 0x8046530u: goto L_8046530;
    case 0x8046532u: goto L_8046532;
    case 0x8046534u: goto L_8046534;
    case 0x8046536u: goto L_8046536;
    case 0x8046538u: goto L_8046538;
    case 0x804653Au: goto L_804653A;
    case 0x804653Cu: goto L_804653C;
    case 0x804653Eu: goto L_804653E;
    case 0x8046540u: goto L_8046540;
    case 0x8046542u: goto L_8046542;
    case 0x8046544u: goto L_8046544;
    case 0x8046546u: goto L_8046546;
    case 0x8046548u: goto L_8046548;
    case 0x804654Au: goto L_804654A;
    case 0x804654Cu: goto L_804654C;
    case 0x804654Eu: goto L_804654E;
    case 0x8046550u: goto L_8046550;
    case 0x8046552u: goto L_8046552;
    case 0x8046554u: goto L_8046554;
    case 0x8046556u: goto L_8046556;
    case 0x8046558u: goto L_8046558;
    case 0x804655Au: goto L_804655A;
    case 0x804655Cu: goto L_804655C;
    case 0x804655Eu: goto L_804655E;
    case 0x8046560u: goto L_8046560;
    case 0x8046562u: goto L_8046562;
    case 0x8046564u: goto L_8046564;
    case 0x8046566u: goto L_8046566;
    case 0x8046568u: goto L_8046568;
    case 0x804656Au: goto L_804656A;
    case 0x804656Cu: goto L_804656C;
    case 0x804656Eu: goto L_804656E;
    case 0x8046570u: goto L_8046570;
    case 0x8046572u: goto L_8046572;
    case 0x8046574u: goto L_8046574;
    case 0x8046576u: goto L_8046576;
    case 0x8046578u: goto L_8046578;
    case 0x804657Au: goto L_804657A;
    case 0x804657Cu: goto L_804657C;
    case 0x804657Eu: goto L_804657E;
    case 0x8046580u: goto L_8046580;
    case 0x8046582u: goto L_8046582;
    case 0x8046584u: goto L_8046584;
    case 0x8046586u: goto L_8046586;
    case 0x8046588u: goto L_8046588;
    case 0x804658Au: goto L_804658A;
    case 0x804658Cu: goto L_804658C;
    case 0x804658Eu: goto L_804658E;
    case 0x8046590u: goto L_8046590;
    case 0x8046592u: goto L_8046592;
    case 0x8046594u: goto L_8046594;
    default: goto bad;
    }
L_8046470: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8046472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046474: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8046476: cyc -= 2; r2 = rd8(r0 + 0);
L_8046478: cyc -= 2; CMP(r2, 0x0u);
L_804647A: cyc -= 2; if (fz) goto L_8046514;
L_804647C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_804647E: cyc -= 2; r1 = rd8(r0 + 0);
L_8046480: cyc -= 2; r1 |= r2; NZ(r1);
L_8046482: cyc -= 2; w8(r0 + 0, r1);
L_8046484: cyc -= 2; r1 = rd8(r4 + 14);
L_8046486: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8046488: cyc -= 2; CMP(r1, 0x0u);
L_804648A: cyc -= 2; if (!fz) goto L_8046498;
L_804648C: cyc -= 2; SUBS(r0, r0, 0x5u);
L_804648E: cyc -= 2; r0 = rd8(r0 + 0);
L_8046490: cyc -= 2; CMP(r0, 0xFFu);
L_8046492: cyc -= 2; if (fz) goto L_8046498;
L_8046494: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8046496: cyc -= 2; w8(r4 + 14, r0);
L_8046498: cyc -= 2; r0 = rd8(r5 + 0);
L_804649A: cyc -= 2; r14 = 0x800049Eu;
L_804649C: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x804649Fu; pc = t & ~1u; goto out; }
L_804649E: cyc -= 2; CMP(r0, 0x2u);
L_80464A0: cyc -= 2; if (!fc || fz) goto L_8046514;
L_80464A2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80464A4: cyc -= 2; w8(r4 + 14, r0);
L_80464A6: cyc -= 2; w8(r5 + 0, r0);
L_80464A8: cyc -= 2; ADDS(r7, r4, 0x0u);
L_80464AA: cyc -= 2; ADDS(r7, r7, 0x78u);
L_80464AC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80464AE: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80464B0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80464B2: cyc -= 2; w8(r7 + 0, r0);
L_80464B4: cyc -= 2; ADDS(r0, r0, 0x28u);
L_80464B6: cyc -= 2; r14 = 0x80A24BAu;
L_80464B8: cyc -= 2; { u32 t = r14 + 1478; r14 = 0x80464BBu; pc = t & ~1u; goto out; }
L_80464BA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80464BC: cyc -= 2; ADDS(r5, r5, 0x45u);
L_80464BE: cyc -= 2; r0 = rd8(r5 + 0);
L_80464C0: cyc -= 2; CMP(r0, 0x0u);
L_80464C2: cyc -= 2; if (fz) goto L_804650E;
L_80464C4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80464C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80464C8: cyc -= 2; r14 = 0x807F4CCu;
L_80464CA: cyc -= 2; { u32 t = r14 + 3704; r14 = 0x80464CDu; pc = t & ~1u; goto out; }
L_80464CC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80464CE: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80464D0: cyc -= 2; r0 = rd8(r1 + 0);
L_80464D2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80464D4: cyc -= 2; w8(r1 + 0, r0);
L_80464D6: cyc -= 2; r0 &= r6; NZ(r0);
L_80464D8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80464DA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80464DC: cyc -= 2; CMP(r0, 0xCu);
L_80464DE: cyc -= 2; if (fc && !fz) goto L_80464E6;
L_80464E0: cyc -= 2; r0 = rd8(r5 + 0);
L_80464E2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80464E4: cyc -= 2; w8(r5 + 0, r0);
L_80464E6: cyc -= 2; r0 = rd8(r5 + 0);
L_80464E8: cyc -= 2; CMP(r0, 0x0u);
L_80464EA: cyc -= 2; if (!fz) goto L_80464F8;
L_80464EC: cyc -= 2; w8(r7 + 0, r0);
L_80464EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80464F0: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80464F2: cyc -= 2; r0 = 0xA5u; NZ(r0);
L_80464F4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80464F6: cyc -= 2; goto L_804650C;
L_80464F8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80464FA: cyc -= 2; ADDS(r1, r1, 0x7Fu);
L_80464FC: cyc -= 2; r0 = rd8(r1 + 0);
L_80464FE: cyc -= 2; CMP(r0, 0x0u);
L_8046500: cyc -= 2; if (!fz) goto L_804650E;
L_8046502: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8046504: cyc -= 2; w8(r1 + 0, r0);
L_8046506: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8046508: cyc -= 2; r0 = 0x87u; NZ(r0);
L_804650A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_804650C: cyc -= 2; w16(r1 + 0, r0);
L_804650E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046510: cyc -= 2; r14 = 0x8046514u;
L_8046512: cyc -= 2; { u32 t = r14 + 136; r14 = 0x8046515u; pc = t & ~1u; goto out; }
L_8046514: cyc -= 2; r1 = rd8(r4 + 14);
L_8046516: cyc -= 2; CMP(r1, 0x0u);
L_8046518: cyc -= 2; if (fz) goto L_804658C;
L_804651A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804651C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_804651E: cyc -= 2; r0 = rd8(r0 + 0);
L_8046520: cyc -= 2; CMP(r0, 0xFFu);
L_8046522: cyc -= 2; if (fz) goto L_804658C;
L_8046524: cyc -= 2; SUBS(r0, r1, 0x1u);
L_8046526: cyc -= 2; w8(r4 + 14, r0);
L_8046528: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804652A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_804652C: cyc -= 2; CMP(r5, 0x0u);
L_804652E: cyc -= 2; if (!fz) goto L_804658C;
L_8046530: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8046532: cyc -= 2; ADDS(r2, r2, 0x80u);
L_8046534: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8046536: cyc -= 2; ADDS(r3, r3, 0x7Du);
L_8046538: cyc -= 2; r0 = rd8(r2 + 0);
L_804653A: cyc -= 2; r1 = rd8(r3 + 0);
L_804653C: cyc -= 2; r0 |= r1; NZ(r0);
L_804653E: cyc -= 2; w8(r2 + 0, r0);
L_8046540: cyc -= 2; w8(r3 + 0, r5);
L_8046542: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046544: cyc -= 2; r14 = 0x8046548u;
L_8046546: cyc -= 2; { u32 t = r14 + 84; r14 = 0x8046549u; pc = t & ~1u; goto out; }
L_8046548: cyc -= 2; r2 = 0x3001160u;
L_804654A: cyc -= 2; r0 = ldr32(r4 + 100);
L_804654C: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_804654E: cyc -= 2; r0 = rd8(r0 + 0);
L_8046550: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8046552: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_8046554: cyc -= 2; w8(r1 + 0, r0);
L_8046556: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8046558: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_804655A: cyc -= 2; w8(r1 + 0, r0);
L_804655C: cyc -= 2; ADDS(r1, r1, 0x5u);
L_804655E: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8046560: cyc -= 2; w8(r1 + 0, r0);
L_8046562: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046564: cyc -= 2; r1 = 0x2Cu; NZ(r1);
L_8046566: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8046568: cyc -= 2; r14 = 0x80A156Cu;
L_804656A: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x804656Du; pc = t & ~1u; goto out; }
L_804656C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804656E: cyc -= 2; CMP(r2, 0x0u);
L_8046570: cyc -= 2; if (fz) goto L_804658C;
L_8046572: cyc -= 2; r0 = ldr32(r4 + 100);
L_8046574: cyc -= 2; r0 = ldr16(r0 + 56);
L_8046576: cyc -= 2; w16(r2 + 46, r0);
L_8046578: cyc -= 2; r0 = ldr32(r4 + 100);
L_804657A: cyc -= 2; r0 = ldr16(r0 + 58);
L_804657C: cyc -= 2; w16(r2 + 50, r0);
L_804657E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8046580: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8046582: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8046584: cyc -= 2; w8(r1 + 0, r0);
L_8046586: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046588: cyc -= 2; r14 = 0x801658Cu;
L_804658A: cyc -= 2; { u32 t = r14 + 1212; r14 = 0x804658Du; pc = t & ~1u; goto out; }
L_804658C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804658E: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8046590: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8046592: cyc -= 2; w8(r1 + 0, r0);
L_8046594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2579(void)
{
    REGS();
    switch (pc) {
    case 0x804659Cu: goto L_804659C;
    case 0x804659Eu: goto L_804659E;
    case 0x80465A0u: goto L_80465A0;
    case 0x80465A2u: goto L_80465A2;
    case 0x80465A4u: goto L_80465A4;
    case 0x80465A6u: goto L_80465A6;
    case 0x80465A8u: goto L_80465A8;
    case 0x80465AAu: goto L_80465AA;
    case 0x80465ACu: goto L_80465AC;
    case 0x80465AEu: goto L_80465AE;
    case 0x80465B0u: goto L_80465B0;
    case 0x80465B2u: goto L_80465B2;
    case 0x80465B4u: goto L_80465B4;
    case 0x80465B6u: goto L_80465B6;
    case 0x80465B8u: goto L_80465B8;
    case 0x80465BAu: goto L_80465BA;
    case 0x80465BCu: goto L_80465BC;
    case 0x80465BEu: goto L_80465BE;
    case 0x80465C0u: goto L_80465C0;
    case 0x80465C2u: goto L_80465C2;
    case 0x80465C4u: goto L_80465C4;
    case 0x80465C6u: goto L_80465C6;
    case 0x80465C8u: goto L_80465C8;
    case 0x80465CAu: goto L_80465CA;
    case 0x80465CCu: goto L_80465CC;
    case 0x80465CEu: goto L_80465CE;
    case 0x80465D0u: goto L_80465D0;
    case 0x80465D2u: goto L_80465D2;
    case 0x80465D4u: goto L_80465D4;
    case 0x80465D6u: goto L_80465D6;
    case 0x80465D8u: goto L_80465D8;
    case 0x80465DAu: goto L_80465DA;
    case 0x80465DCu: goto L_80465DC;
    case 0x80465DEu: goto L_80465DE;
    case 0x80465E0u: goto L_80465E0;
    case 0x80465E2u: goto L_80465E2;
    case 0x80465E4u: goto L_80465E4;
    case 0x80465E6u: goto L_80465E6;
    case 0x80465E8u: goto L_80465E8;
    case 0x80465EAu: goto L_80465EA;
    case 0x80465ECu: goto L_80465EC;
    case 0x80465EEu: goto L_80465EE;
    case 0x80465F0u: goto L_80465F0;
    case 0x80465F2u: goto L_80465F2;
    case 0x80465F4u: goto L_80465F4;
    case 0x80465F6u: goto L_80465F6;
    case 0x80465F8u: goto L_80465F8;
    case 0x80465FAu: goto L_80465FA;
    case 0x80465FCu: goto L_80465FC;
    case 0x80465FEu: goto L_80465FE;
    case 0x8046600u: goto L_8046600;
    case 0x8046602u: goto L_8046602;
    case 0x8046604u: goto L_8046604;
    case 0x8046606u: goto L_8046606;
    case 0x8046608u: goto L_8046608;
    case 0x804660Au: goto L_804660A;
    case 0x804660Cu: goto L_804660C;
    case 0x804660Eu: goto L_804660E;
    case 0x8046610u: goto L_8046610;
    case 0x8046612u: goto L_8046612;
    case 0x8046614u: goto L_8046614;
    case 0x8046616u: goto L_8046616;
    case 0x8046618u: goto L_8046618;
    case 0x804661Au: goto L_804661A;
    case 0x804661Cu: goto L_804661C;
    case 0x804661Eu: goto L_804661E;
    case 0x8046620u: goto L_8046620;
    case 0x8046622u: goto L_8046622;
    case 0x8046624u: goto L_8046624;
    case 0x8046626u: goto L_8046626;
    case 0x8046628u: goto L_8046628;
    case 0x804662Au: goto L_804662A;
    case 0x804662Cu: goto L_804662C;
    case 0x804662Eu: goto L_804662E;
    case 0x8046630u: goto L_8046630;
    case 0x8046632u: goto L_8046632;
    case 0x8046634u: goto L_8046634;
    case 0x8046636u: goto L_8046636;
    case 0x8046638u: goto L_8046638;
    case 0x804663Au: goto L_804663A;
    case 0x804663Cu: goto L_804663C;
    case 0x804663Eu: goto L_804663E;
    case 0x8046640u: goto L_8046640;
    case 0x8046642u: goto L_8046642;
    case 0x8046644u: goto L_8046644;
    case 0x8046646u: goto L_8046646;
    case 0x8046648u: goto L_8046648;
    default: goto bad;
    }
L_804659C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804659E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80465A0: cyc -= 2; r0 = ldr32(r0 + 100);
L_80465A2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80465A4: cyc -= 2; ADDS(r0, r0, 0x18u);
L_80465A6: cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 4; w32(ea, r2); ea += 4; r0 = nb; }
L_80465A8: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80465AA: cyc -= 2; CMP(r1, 0x7u);
L_80465AC: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80465A6u; goto out; } goto L_80465A6; }
L_80465AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80465B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80465B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80465B4: cyc -= 2; r0 = rd8(r4 + 12);
L_80465B6: cyc -= 2; CMP(r0, 0x0u);
L_80465B8: cyc -= 2; if (fz) goto L_80465D0;
L_80465BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80465BC: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_80465BE: cyc -= 2; r1 = rd8(r0 + 0);
L_80465C0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80465C2: cyc -= 2; r1 &= r0; NZ(r1);
L_80465C4: cyc -= 2; r2 = rd8(r4 + 24);
L_80465C6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80465C8: cyc -= 2; SUBS(r0, 0u, r0);
L_80465CA: cyc -= 2; r0 &= r2; NZ(r0);
L_80465CC: cyc -= 2; r0 |= r1; NZ(r0);
L_80465CE: cyc -= 2; w8(r4 + 24, r0);
L_80465D0: cyc -= 2; r1 = 0x80D1228u;
L_80465D2: cyc -= 2; r0 = rd8(r4 + 12);
L_80465D4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80465D6: cyc -= 2; ADDS(r0, r0, r1);
L_80465D8: cyc -= 2; r1 = ldr32(r0 + 0);
L_80465DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80465DC: cyc -= 2; r14 = 0x80005E0u;
L_80465DE: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x80465E1u; pc = t & ~1u; goto out; }
L_80465E0: cyc -= 2; r0 = rd8(r4 + 12);
L_80465E2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80465E4: cyc -= 2; ADDS(r5, r5, 0x78u);
L_80465E6: cyc -= 2; CMP(r0, 0x7u);
L_80465E8: cyc -= 2; if (fz) goto L_80465F6;
L_80465EA: cyc -= 2; r3 = ldr16(r5 + 0);
L_80465EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80465EE: cyc -= 2; r1 = 0xAAu; NZ(r1);
L_80465F0: cyc -= 2; r2 = 0xAAu; NZ(r2);
L_80465F2: cyc -= 2; r14 = 0x805E5F6u;
L_80465F4: cyc -= 2; { u32 t = r14 + 302; r14 = 0x80465F7u; pc = t & ~1u; goto out; }
L_80465F6: cyc -= 2; r0 = ldr16(r5 + 0);
L_80465F8: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80465FA: cyc -= 2; SUBS(r0, 0u, r0);
L_80465FC: cyc -= 2; w8(r4 + 20, r0);
L_80465FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046600: cyc -= 2; r14 = 0x8047604u;
L_8046602: cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8046605u; pc = t & ~1u; goto out; }
L_8046604: cyc -= 2; r0 = rd8(r4 + 24);
L_8046606: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8046608: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_804660A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804660C: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_804660E: cyc -= 2; w8(r1 + 0, r0);
L_8046610: cyc -= 2; r2 = rd8(r4 + 24);
L_8046612: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8046614: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8046616: cyc -= 2; CMP(r0, 0x1u);
L_8046618: cyc -= 2; if (!fz) goto L_8046638;
L_804661A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_804661C: cyc -= 2; r0 = ldrsh(r4 + r1);
L_804661E: cyc -= 2; r1 = 0x3000BF0u;
L_8046620: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8046622: cyc -= 2; r1 = ldrsh(r1 + r3);
L_8046624: cyc -= 2; SUBS(r0, r0, r1);
L_8046626: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8046628: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804662A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804662C: cyc -= 2; CMP(r0, r1);
L_804662E: cyc -= 2; if (!fc || fz) goto L_8046638;
L_8046630: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8046632: cyc -= 2; SUBS(r0, 0u, r0);
L_8046634: cyc -= 2; r0 &= r2; NZ(r0);
L_8046636: cyc -= 2; w8(r4 + 24, r0);
L_8046638: cyc -= 2; r2 = 0x3001160u;
L_804663A: cyc -= 2; r1 = ldr16(r2 + 46);
L_804663C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804663E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8046640: cyc -= 2; w16(r0 + 0, r1);
L_8046642: cyc -= 2; r1 = ldr16(r2 + 50);
L_8046644: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8046646: cyc -= 2; w16(r0 + 0, r1);
L_8046648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804664Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2580(void)
{
    REGS();
    switch (pc) {
    case 0x8046658u: goto L_8046658;
    case 0x804665Au: goto L_804665A;
    case 0x804665Cu: goto L_804665C;
    case 0x804665Eu: goto L_804665E;
    case 0x8046660u: goto L_8046660;
    case 0x8046662u: goto L_8046662;
    case 0x8046664u: goto L_8046664;
    case 0x8046666u: goto L_8046666;
    case 0x8046668u: goto L_8046668;
    case 0x804666Au: goto L_804666A;
    case 0x804666Cu: goto L_804666C;
    case 0x804666Eu: goto L_804666E;
    case 0x8046670u: goto L_8046670;
    case 0x8046672u: goto L_8046672;
    case 0x8046674u: goto L_8046674;
    case 0x8046676u: goto L_8046676;
    case 0x8046678u: goto L_8046678;
    case 0x804667Au: goto L_804667A;
    case 0x804667Cu: goto L_804667C;
    case 0x804667Eu: goto L_804667E;
    case 0x8046680u: goto L_8046680;
    case 0x8046682u: goto L_8046682;
    case 0x8046684u: goto L_8046684;
    case 0x8046686u: goto L_8046686;
    case 0x8046688u: goto L_8046688;
    case 0x804668Au: goto L_804668A;
    case 0x804668Cu: goto L_804668C;
    case 0x804668Eu: goto L_804668E;
    case 0x8046690u: goto L_8046690;
    case 0x8046692u: goto L_8046692;
    case 0x8046694u: goto L_8046694;
    case 0x8046696u: goto L_8046696;
    case 0x8046698u: goto L_8046698;
    case 0x804669Au: goto L_804669A;
    case 0x804669Cu: goto L_804669C;
    case 0x804669Eu: goto L_804669E;
    case 0x80466A0u: goto L_80466A0;
    case 0x80466A2u: goto L_80466A2;
    case 0x80466A4u: goto L_80466A4;
    case 0x80466A6u: goto L_80466A6;
    case 0x80466A8u: goto L_80466A8;
    case 0x80466AAu: goto L_80466AA;
    case 0x80466ACu: goto L_80466AC;
    case 0x80466AEu: goto L_80466AE;
    case 0x80466B0u: goto L_80466B0;
    case 0x80466B2u: goto L_80466B2;
    case 0x80466B4u: goto L_80466B4;
    case 0x80466B6u: goto L_80466B6;
    case 0x80466B8u: goto L_80466B8;
    case 0x80466BAu: goto L_80466BA;
    case 0x80466BCu: goto L_80466BC;
    case 0x80466BEu: goto L_80466BE;
    case 0x80466C0u: goto L_80466C0;
    case 0x80466C2u: goto L_80466C2;
    case 0x80466C4u: goto L_80466C4;
    case 0x80466C6u: goto L_80466C6;
    case 0x80466C8u: goto L_80466C8;
    case 0x80466CAu: goto L_80466CA;
    case 0x80466CCu: goto L_80466CC;
    default: goto bad;
    }
L_8046658: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804665A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804665C: cyc -= 2; r0 = 0x22u; NZ(r0);
L_804665E: cyc -= 2; r14 = 0x80A7662u;
L_8046660: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8046663u; pc = t & ~1u; goto out; }
L_8046662: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8046664: cyc -= 2; CMP(r1, 0x0u);
L_8046666: cyc -= 2; if (fz) goto L_80466CC;
L_8046668: cyc -= 2; r4 = 0x0u; NZ(r4);
L_804666A: cyc -= 2; r3 = 0x1u; NZ(r3);
L_804666C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804666E: cyc -= 2; w8(r1 + 10, r0);
L_8046670: cyc -= 2; w32(r1 + 80, r5);
L_8046672: cyc -= 2; w32(r5 + 84, r1);
L_8046674: cyc -= 2; w8(r5 + 12, r0);
L_8046676: cyc -= 2; w8(r5 + 13, r4);
L_8046678: cyc -= 2; r1 = rd8(r5 + 25);
L_804667A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804667C: cyc -= 2; r1 |= r0; NZ(r1);
L_804667E: cyc -= 2; r2 = rd8(r5 + 24);
L_8046680: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8046682: cyc -= 2; SUBS(r0, 0u, r0);
L_8046684: cyc -= 2; r0 &= r2; NZ(r0);
L_8046686: cyc -= 2; r0 |= r3; NZ(r0);
L_8046688: cyc -= 2; w8(r5 + 24, r0);
L_804668A: cyc -= 2; r2 = rd8(r5 + 27);
L_804668C: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_804668E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8046690: cyc -= 2; r0 &= r2; NZ(r0);
L_8046692: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8046694: cyc -= 2; r0 |= r2; NZ(r0);
L_8046696: cyc -= 2; w8(r5 + 27, r0);
L_8046698: cyc -= 2; r1 &= r3; NZ(r1);
L_804669A: cyc -= 2; r1 |= r2; NZ(r1);
L_804669C: cyc -= 2; w8(r5 + 25, r1);
L_804669E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80466A0: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_80466A2: cyc -= 2; r1 = rd8(r2 + 0);
L_80466A4: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80466A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80466A8: cyc -= 2; w8(r2 + 0, r0);
L_80466AA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80466AC: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80466AE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80466B0: cyc -= 2; w8(r1 + 0, r0);
L_80466B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80466B4: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80466B6: cyc -= 2; w8(r0 + 0, r4);
L_80466B8: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80466BA: cyc -= 2; w16(r0 + 0, r4);
L_80466BC: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80466BE: cyc -= 2; w16(r0 + 0, r4);
L_80466C0: cyc -= 2; SUBS(r0, r0, 0x8u);
L_80466C2: cyc -= 2; w16(r0 + 0, r4);
L_80466C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80466C6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80466C8: cyc -= 2; r14 = 0x80036CCu;
L_80466CA: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x80466CDu; pc = t & ~1u; goto out; }
L_80466CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80466CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2581(void)
{
    REGS();
    switch (pc) {
    case 0x80466D0u: goto L_80466D0;
    case 0x80466D2u: goto L_80466D2;
    case 0x80466D4u: goto L_80466D4;
    case 0x80466D6u: goto L_80466D6;
    case 0x80466D8u: goto L_80466D8;
    case 0x80466DAu: goto L_80466DA;
    case 0x80466DCu: goto L_80466DC;
    case 0x80466DEu: goto L_80466DE;
    case 0x80466E0u: goto L_80466E0;
    case 0x80466E2u: goto L_80466E2;
    case 0x80466E4u: goto L_80466E4;
    case 0x80466E6u: goto L_80466E6;
    case 0x80466E8u: goto L_80466E8;
    case 0x80466EAu: goto L_80466EA;
    default: goto bad;
    }
L_80466D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80466D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80466D4: cyc -= 2; r1 = 0x80D1248u;
L_80466D6: cyc -= 2; r0 = rd8(r4 + 13);
L_80466D8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80466DA: cyc -= 2; ADDS(r0, r0, r1);
L_80466DC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80466DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80466E0: cyc -= 2; r14 = 0x80006E4u;
L_80466E2: cyc -= 2; { u32 t = r14 + 2136; r14 = 0x80466E5u; pc = t & ~1u; goto out; }
L_80466E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80466E6: cyc -= 2; r14 = 0x80036EAu;
L_80466E8: cyc -= 2; { u32 t = r14 + 3174; r14 = 0x80466EBu; pc = t & ~1u; goto out; }
L_80466EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80466ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2582(void)
{
    REGS();
    switch (pc) {
    case 0x80466F0u: goto L_80466F0;
    case 0x80466F2u: goto L_80466F2;
    case 0x80466F4u: goto L_80466F4;
    case 0x80466F6u: goto L_80466F6;
    case 0x80466F8u: goto L_80466F8;
    case 0x80466FAu: goto L_80466FA;
    case 0x80466FCu: goto L_80466FC;
    case 0x80466FEu: goto L_80466FE;
    case 0x8046700u: goto L_8046700;
    case 0x8046702u: goto L_8046702;
    case 0x8046704u: goto L_8046704;
    case 0x8046706u: goto L_8046706;
    case 0x8046708u: goto L_8046708;
    case 0x804670Au: goto L_804670A;
    case 0x804670Cu: goto L_804670C;
    case 0x804670Eu: goto L_804670E;
    case 0x8046710u: goto L_8046710;
    case 0x8046712u: goto L_8046712;
    case 0x8046714u: goto L_8046714;
    case 0x8046716u: goto L_8046716;
    case 0x8046718u: goto L_8046718;
    case 0x804671Au: goto L_804671A;
    case 0x804671Cu: goto L_804671C;
    case 0x804671Eu: goto L_804671E;
    case 0x8046720u: goto L_8046720;
    case 0x8046722u: goto L_8046722;
    case 0x8046724u: goto L_8046724;
    case 0x8046726u: goto L_8046726;
    case 0x8046728u: goto L_8046728;
    case 0x804672Au: goto L_804672A;
    default: goto bad;
    }
L_80466F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80466F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80466F4: cyc -= 2; r0 = rd8(r4 + 10);
L_80466F6: cyc -= 2; CMP(r0, 0x0u);
L_80466F8: cyc -= 2; if (fz) goto L_8046708;
L_80466FA: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80466FC: cyc -= 2; w8(r4 + 13, r0);
L_80466FE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8046700: cyc -= 2; w8(r4 + 21, r0);
L_8046702: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8046704: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8046706: cyc -= 2; w16(r4 + 36, r0);
L_8046708: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804670A: cyc -= 2; r14 = 0x804770Eu;
L_804670C: cyc -= 2; { u32 t = r14 + 1078; r14 = 0x804670Fu; pc = t & ~1u; goto out; }
L_804670E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046710: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8046712: cyc -= 2; r0 = rd8(r0 + 0);
L_8046714: cyc -= 2; CMP(r0, 0x0u);
L_8046716: cyc -= 2; if (fz) goto L_804672A;
L_8046718: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804671A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804671C: cyc -= 2; w8(r4 + 13, r0);
L_804671E: cyc -= 2; w8(r4 + 14, r0);
L_8046720: cyc -= 2; w8(r4 + 20, r1);
L_8046722: cyc -= 2; w8(r4 + 21, r1);
L_8046724: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8046726: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8046728: cyc -= 2; w16(r4 + 36, r0);
L_804672A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804672Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2583(void)
{
    REGS();
    switch (pc) {
    case 0x804672Cu: goto L_804672C;
    case 0x804672Eu: goto L_804672E;
    case 0x8046730u: goto L_8046730;
    case 0x8046732u: goto L_8046732;
    case 0x8046734u: goto L_8046734;
    case 0x8046736u: goto L_8046736;
    case 0x8046738u: goto L_8046738;
    case 0x804673Au: goto L_804673A;
    case 0x804673Cu: goto L_804673C;
    case 0x804673Eu: goto L_804673E;
    case 0x8046740u: goto L_8046740;
    case 0x8046742u: goto L_8046742;
    case 0x8046744u: goto L_8046744;
    case 0x8046746u: goto L_8046746;
    case 0x8046748u: goto L_8046748;
    case 0x804674Au: goto L_804674A;
    case 0x804674Cu: goto L_804674C;
    case 0x804674Eu: goto L_804674E;
    case 0x8046750u: goto L_8046750;
    case 0x8046752u: goto L_8046752;
    case 0x8046754u: goto L_8046754;
    case 0x8046756u: goto L_8046756;
    case 0x8046758u: goto L_8046758;
    case 0x804675Au: goto L_804675A;
    case 0x804675Cu: goto L_804675C;
    case 0x804675Eu: goto L_804675E;
    case 0x8046760u: goto L_8046760;
    case 0x8046762u: goto L_8046762;
    case 0x8046764u: goto L_8046764;
    case 0x8046766u: goto L_8046766;
    case 0x8046768u: goto L_8046768;
    case 0x804676Au: goto L_804676A;
    case 0x804676Cu: goto L_804676C;
    case 0x804676Eu: goto L_804676E;
    case 0x8046770u: goto L_8046770;
    case 0x8046772u: goto L_8046772;
    case 0x8046774u: goto L_8046774;
    case 0x8046776u: goto L_8046776;
    case 0x8046778u: goto L_8046778;
    case 0x804677Au: goto L_804677A;
    case 0x804677Cu: goto L_804677C;
    case 0x804677Eu: goto L_804677E;
    case 0x8046780u: goto L_8046780;
    default: goto bad;
    }
L_804672C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804672E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046730: cyc -= 2; r14 = 0x8047734u;
L_8046732: cyc -= 2; { u32 t = r14 + 1232; r14 = 0x8046735u; pc = t & ~1u; goto out; }
L_8046734: cyc -= 2; r2 = 0x3000BF0u;
L_8046736: cyc -= 2; r0 = ldr16(r2 + 8);
L_8046738: cyc -= 2; r1 = 0x98u; NZ(r1);
L_804673A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804673C: cyc -= 2; ADDS(r0, r0, r1);
L_804673E: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8046740: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8046742: cyc -= 2; CMP(r0, r1);
L_8046744: cyc -= 2; if (fz || fn != fv) goto L_8046760;
L_8046746: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8046748: cyc -= 2; w8(r4 + 13, r0);
L_804674A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804674C: cyc -= 2; w8(r4 + 21, r0);
L_804674E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8046750: cyc -= 2; w16(r4 + 36, r0);
L_8046752: cyc -= 2; r0 = rd8(r4 + 27);
L_8046754: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8046756: cyc -= 2; r0 |= r1; NZ(r0);
L_8046758: cyc -= 2; w8(r4 + 27, r0);
L_804675A: cyc -= 2; r0 = rd8(r4 + 25);
L_804675C: cyc -= 2; r0 |= r1; NZ(r0);
L_804675E: cyc -= 2; w8(r4 + 25, r0);
L_8046760: cyc -= 2; r0 = rd8(r4 + 14);
L_8046762: cyc -= 2; CMP(r0, 0x0u);
L_8046764: cyc -= 2; if (fz) goto L_8046780;
L_8046766: cyc -= 2; r0 = ldr16(r2 + 8);
L_8046768: cyc -= 2; r1 = 0x84u; NZ(r1);
L_804676A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804676C: cyc -= 2; ADDS(r0, r0, r1);
L_804676E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8046770: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8046772: cyc -= 2; CMP(r0, r1);
L_8046774: cyc -= 2; if (fz || fn != fv) goto L_8046780;
L_8046776: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8046778: cyc -= 2; w8(r4 + 14, r0);
L_804677A: cyc -= 2; r0 = 0xF7u; NZ(r0);
L_804677C: cyc -= 2; r14 = 0x80A2780u;
L_804677E: cyc -= 2; { u32 t = r14 + 768; r14 = 0x8046781u; pc = t & ~1u; goto out; }
L_8046780: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2584(void)
{
    REGS();
    switch (pc) {
    case 0x8046788u: goto L_8046788;
    case 0x804678Au: goto L_804678A;
    case 0x804678Cu: goto L_804678C;
    case 0x804678Eu: goto L_804678E;
    case 0x8046790u: goto L_8046790;
    case 0x8046792u: goto L_8046792;
    case 0x8046794u: goto L_8046794;
    case 0x8046796u: goto L_8046796;
    case 0x8046798u: goto L_8046798;
    case 0x804679Au: goto L_804679A;
    case 0x804679Cu: goto L_804679C;
    case 0x804679Eu: goto L_804679E;
    case 0x80467A0u: goto L_80467A0;
    case 0x80467A2u: goto L_80467A2;
    case 0x80467A4u: goto L_80467A4;
    case 0x80467A6u: goto L_80467A6;
    case 0x80467A8u: goto L_80467A8;
    case 0x80467AAu: goto L_80467AA;
    default: goto bad;
    }
L_8046788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804678A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804678C: cyc -= 2; r14 = 0x8047790u;
L_804678E: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x8046791u; pc = t & ~1u; goto out; }
L_8046790: cyc -= 2; r0 = 0x3000BF0u;
L_8046792: cyc -= 2; r0 = ldr16(r0 + 8);
L_8046794: cyc -= 2; r1 = 0x84u; NZ(r1);
L_8046796: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8046798: cyc -= 2; ADDS(r0, r0, r1);
L_804679A: cyc -= 2; r2 = 0x32u; NZ(r2);
L_804679C: cyc -= 2; r1 = ldrsh(r4 + r2);
L_804679E: cyc -= 2; CMP(r0, r1);
L_80467A0: cyc -= 2; if (fn == fv) goto L_80467AA;
L_80467A2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80467A4: cyc -= 2; w8(r4 + 13, r0);
L_80467A6: cyc -= 2; r0 = 0x90u; NZ(r0);
L_80467A8: cyc -= 2; w8(r4 + 21, r0);
L_80467AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80467ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2585(void)
{
    REGS();
    switch (pc) {
    case 0x80467B0u: goto L_80467B0;
    case 0x80467B2u: goto L_80467B2;
    case 0x80467B4u: goto L_80467B4;
    case 0x80467B6u: goto L_80467B6;
    case 0x80467B8u: goto L_80467B8;
    case 0x80467BAu: goto L_80467BA;
    case 0x80467BCu: goto L_80467BC;
    case 0x80467BEu: goto L_80467BE;
    case 0x80467C0u: goto L_80467C0;
    case 0x80467C2u: goto L_80467C2;
    case 0x80467C4u: goto L_80467C4;
    case 0x80467C6u: goto L_80467C6;
    case 0x80467C8u: goto L_80467C8;
    case 0x80467CAu: goto L_80467CA;
    case 0x80467CCu: goto L_80467CC;
    case 0x80467CEu: goto L_80467CE;
    case 0x80467D0u: goto L_80467D0;
    case 0x80467D2u: goto L_80467D2;
    case 0x80467D4u: goto L_80467D4;
    case 0x80467D6u: goto L_80467D6;
    case 0x80467D8u: goto L_80467D8;
    case 0x80467DAu: goto L_80467DA;
    case 0x80467DCu: goto L_80467DC;
    case 0x80467DEu: goto L_80467DE;
    case 0x80467E0u: goto L_80467E0;
    case 0x80467E2u: goto L_80467E2;
    case 0x80467E4u: goto L_80467E4;
    default: goto bad;
    }
L_80467B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80467B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80467B4: cyc -= 2; r14 = 0x80477B8u;
L_80467B6: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x80467B9u; pc = t & ~1u; goto out; }
L_80467B8: cyc -= 2; r0 = 0x3000BF0u;
L_80467BA: cyc -= 2; r0 = ldr16(r0 + 8);
L_80467BC: cyc -= 2; r1 = 0xA4u; NZ(r1);
L_80467BE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80467C0: cyc -= 2; ADDS(r0, r0, r1);
L_80467C2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80467C4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80467C6: cyc -= 2; CMP(r0, r1);
L_80467C8: cyc -= 2; if (fn == fv) goto L_80467E4;
L_80467CA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80467CC: cyc -= 2; w8(r4 + 13, r0);
L_80467CE: cyc -= 2; r2 = rd8(r4 + 27);
L_80467D0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80467D2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80467D4: cyc -= 2; r0 &= r2; NZ(r0);
L_80467D6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80467D8: cyc -= 2; r0 |= r2; NZ(r0);
L_80467DA: cyc -= 2; w8(r4 + 27, r0);
L_80467DC: cyc -= 2; r0 = rd8(r4 + 25);
L_80467DE: cyc -= 2; r1 &= r0; NZ(r1);
L_80467E0: cyc -= 2; r1 |= r2; NZ(r1);
L_80467E2: cyc -= 2; w8(r4 + 25, r1);
L_80467E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80467E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2586(void)
{
    REGS();
    switch (pc) {
    case 0x80467ECu: goto L_80467EC;
    case 0x80467EEu: goto L_80467EE;
    case 0x80467F0u: goto L_80467F0;
    case 0x80467F2u: goto L_80467F2;
    case 0x80467F4u: goto L_80467F4;
    case 0x80467F6u: goto L_80467F6;
    case 0x80467F8u: goto L_80467F8;
    case 0x80467FAu: goto L_80467FA;
    case 0x80467FCu: goto L_80467FC;
    case 0x80467FEu: goto L_80467FE;
    case 0x8046800u: goto L_8046800;
    case 0x8046802u: goto L_8046802;
    case 0x8046804u: goto L_8046804;
    case 0x8046806u: goto L_8046806;
    case 0x8046808u: goto L_8046808;
    case 0x804680Au: goto L_804680A;
    case 0x804680Cu: goto L_804680C;
    default: goto bad;
    }
L_80467EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80467EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80467F0: cyc -= 2; r14 = 0x80477F4u;
L_80467F2: cyc -= 2; { u32 t = r14 + 848; r14 = 0x80467F5u; pc = t & ~1u; goto out; }
L_80467F4: cyc -= 2; r0 = ldr32(r4 + 100);
L_80467F6: cyc -= 2; r0 = ldr32(r0 + 0);
L_80467F8: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80467FA: cyc -= 2; r1 = ldr16(r0 + 0);
L_80467FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80467FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8046800: cyc -= 2; CMP(r0, 0x0u);
L_8046802: cyc -= 2; if (fz) goto L_804680C;
L_8046804: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8046806: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8046808: cyc -= 2; w8(r4 + 12, r0);
L_804680A: cyc -= 2; w8(r4 + 13, r1);
L_804680C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804680Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2587(void)
{
    REGS();
    switch (pc) {
    case 0x8046810u: goto L_8046810;
    case 0x8046812u: goto L_8046812;
    case 0x8046814u: goto L_8046814;
    case 0x8046816u: goto L_8046816;
    case 0x8046818u: goto L_8046818;
    case 0x804681Au: goto L_804681A;
    case 0x804681Cu: goto L_804681C;
    case 0x804681Eu: goto L_804681E;
    case 0x8046820u: goto L_8046820;
    case 0x8046822u: goto L_8046822;
    case 0x8046824u: goto L_8046824;
    case 0x8046826u: goto L_8046826;
    case 0x8046828u: goto L_8046828;
    case 0x804682Au: goto L_804682A;
    case 0x804682Cu: goto L_804682C;
    case 0x804682Eu: goto L_804682E;
    default: goto bad;
    }
L_8046810: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046812: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046814: cyc -= 2; r14 = 0x8047818u;
L_8046816: cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8046819u; pc = t & ~1u; goto out; }
L_8046818: cyc -= 2; r0 = 0x3000BF0u;
L_804681A: cyc -= 2; r0 = ldr16(r0 + 6);
L_804681C: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_804681E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8046820: cyc -= 2; ADDS(r0, r0, r1);
L_8046822: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8046824: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8046826: cyc -= 2; CMP(r0, r1);
L_8046828: cyc -= 2; if (fn == fv) goto L_804682E;
L_804682A: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804682C: cyc -= 2; w8(r4 + 13, r0);
L_804682E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046830u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2588(void)
{
    REGS();
    switch (pc) {
    case 0x8046834u: goto L_8046834;
    case 0x8046836u: goto L_8046836;
    case 0x8046838u: goto L_8046838;
    case 0x804683Au: goto L_804683A;
    case 0x804683Cu: goto L_804683C;
    case 0x804683Eu: goto L_804683E;
    case 0x8046840u: goto L_8046840;
    case 0x8046842u: goto L_8046842;
    case 0x8046844u: goto L_8046844;
    case 0x8046846u: goto L_8046846;
    case 0x8046848u: goto L_8046848;
    case 0x804684Au: goto L_804684A;
    case 0x804684Cu: goto L_804684C;
    case 0x804684Eu: goto L_804684E;
    case 0x8046850u: goto L_8046850;
    case 0x8046852u: goto L_8046852;
    case 0x8046854u: goto L_8046854;
    default: goto bad;
    }
L_8046834: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046836: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046838: cyc -= 2; r14 = 0x804783Cu;
L_804683A: cyc -= 2; { u32 t = r14 + 776; r14 = 0x804683Du; pc = t & ~1u; goto out; }
L_804683C: cyc -= 2; r0 = ldr32(r4 + 100);
L_804683E: cyc -= 2; r0 = ldr32(r0 + 0);
L_8046840: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8046842: cyc -= 2; r1 = ldr16(r0 + 0);
L_8046844: cyc -= 2; r0 = 0x10u; NZ(r0);
L_8046846: cyc -= 2; r0 &= r1; NZ(r0);
L_8046848: cyc -= 2; CMP(r0, 0x0u);
L_804684A: cyc -= 2; if (fz) goto L_8046854;
L_804684C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804684E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8046850: cyc -= 2; w8(r4 + 12, r0);
L_8046852: cyc -= 2; w8(r4 + 13, r1);
L_8046854: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2589(void)
{
    REGS();
    switch (pc) {
    case 0x8046858u: goto L_8046858;
    case 0x804685Au: goto L_804685A;
    case 0x804685Cu: goto L_804685C;
    case 0x804685Eu: goto L_804685E;
    case 0x8046860u: goto L_8046860;
    case 0x8046862u: goto L_8046862;
    case 0x8046864u: goto L_8046864;
    case 0x8046866u: goto L_8046866;
    case 0x8046868u: goto L_8046868;
    case 0x804686Au: goto L_804686A;
    case 0x804686Cu: goto L_804686C;
    case 0x804686Eu: goto L_804686E;
    case 0x8046870u: goto L_8046870;
    case 0x8046872u: goto L_8046872;
    case 0x8046874u: goto L_8046874;
    case 0x8046876u: goto L_8046876;
    case 0x8046878u: goto L_8046878;
    case 0x804687Au: goto L_804687A;
    case 0x804687Cu: goto L_804687C;
    case 0x804687Eu: goto L_804687E;
    case 0x8046880u: goto L_8046880;
    case 0x8046882u: goto L_8046882;
    case 0x8046884u: goto L_8046884;
    case 0x8046886u: goto L_8046886;
    case 0x8046888u: goto L_8046888;
    case 0x804688Au: goto L_804688A;
    case 0x804688Cu: goto L_804688C;
    case 0x804688Eu: goto L_804688E;
    case 0x8046890u: goto L_8046890;
    case 0x8046892u: goto L_8046892;
    case 0x8046894u: goto L_8046894;
    case 0x8046896u: goto L_8046896;
    case 0x8046898u: goto L_8046898;
    case 0x804689Au: goto L_804689A;
    case 0x804689Cu: goto L_804689C;
    case 0x804689Eu: goto L_804689E;
    default: goto bad;
    }
L_8046858: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804685A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804685C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_804685E: cyc -= 2; r0 = rd8(r0 + 0);
L_8046860: cyc -= 2; CMP(r0, 0x1u);
L_8046862: cyc -= 2; if (!fz) goto L_8046876;
L_8046864: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046866: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8046868: cyc -= 2; r0 = rd8(r0 + 0);
L_804686A: cyc -= 2; CMP(r0, 0x1u);
L_804686C: cyc -= 2; if (!fz) goto L_8046876;
L_804686E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046870: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8046872: cyc -= 2; r14 = 0x8003876u;
L_8046874: cyc -= 2; { u32 t = r14 + 2766; r14 = 0x8046877u; pc = t & ~1u; goto out; }
L_8046876: cyc -= 2; r1 = 0x80D1264u;
L_8046878: cyc -= 2; r0 = rd8(r4 + 13);
L_804687A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804687C: cyc -= 2; ADDS(r0, r0, r1);
L_804687E: cyc -= 2; r1 = ldr32(r0 + 0);
L_8046880: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046882: cyc -= 2; r14 = 0x8000886u;
L_8046884: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x8046887u; pc = t & ~1u; goto out; }
L_8046886: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046888: cyc -= 2; r14 = 0x800388Cu;
L_804688A: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x804688Du; pc = t & ~1u; goto out; }
L_804688C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804688E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8046890: cyc -= 2; r0 = rd8(r0 + 0);
L_8046892: cyc -= 2; CMP(r0, 0x0u);
L_8046894: cyc -= 2; if (fz) goto L_804689E;
L_8046896: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8046898: cyc -= 2; r0 = 0x6u; NZ(r0);
L_804689A: cyc -= 2; w8(r4 + 12, r0);
L_804689C: cyc -= 2; w8(r4 + 13, r1);
L_804689E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80468A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2590(void)
{
    REGS();
    switch (pc) {
    case 0x80468A4u: goto L_80468A4;
    case 0x80468A6u: goto L_80468A6;
    case 0x80468A8u: goto L_80468A8;
    case 0x80468AAu: goto L_80468AA;
    case 0x80468ACu: goto L_80468AC;
    case 0x80468AEu: goto L_80468AE;
    case 0x80468B0u: goto L_80468B0;
    case 0x80468B2u: goto L_80468B2;
    case 0x80468B4u: goto L_80468B4;
    case 0x80468B6u: goto L_80468B6;
    case 0x80468B8u: goto L_80468B8;
    case 0x80468BAu: goto L_80468BA;
    case 0x80468BCu: goto L_80468BC;
    case 0x80468BEu: goto L_80468BE;
    case 0x80468C0u: goto L_80468C0;
    case 0x80468C2u: goto L_80468C2;
    case 0x80468C4u: goto L_80468C4;
    case 0x80468C6u: goto L_80468C6;
    case 0x80468C8u: goto L_80468C8;
    case 0x80468CAu: goto L_80468CA;
    case 0x80468CCu: goto L_80468CC;
    case 0x80468CEu: goto L_80468CE;
    case 0x80468D0u: goto L_80468D0;
    default: goto bad;
    }
L_80468A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80468A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80468A8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80468AA: cyc -= 2; w8(r4 + 13, r0);
L_80468AC: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80468AE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80468B0: cyc -= 2; w16(r4 + 36, r0);
L_80468B2: cyc -= 2; r0 = ldr32(r4 + 100);
L_80468B4: cyc -= 2; r0 = ldr32(r0 + 4);
L_80468B6: cyc -= 2; r1 = rd8(r0 + 20);
L_80468B8: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_80468BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80468BC: cyc -= 2; r14 = 0x80478C0u;
L_80468BE: cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80468C1u; pc = t & ~1u; goto out; }
L_80468C0: cyc -= 2; r0 = rd8(r4 + 21);
L_80468C2: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80468C4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80468C6: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80468C8: cyc -= 2; w16(r1 + 0, r0);
L_80468CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80468CC: cyc -= 2; r14 = 0x80478D0u;
L_80468CE: cyc -= 2; { u32 t = r14 + 628; r14 = 0x80468D1u; pc = t & ~1u; goto out; }
L_80468D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80468D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2591(void)
{
    REGS();
    switch (pc) {
    case 0x80468D4u: goto L_80468D4;
    case 0x80468D6u: goto L_80468D6;
    case 0x80468D8u: goto L_80468D8;
    case 0x80468DAu: goto L_80468DA;
    case 0x80468DCu: goto L_80468DC;
    case 0x80468DEu: goto L_80468DE;
    case 0x80468E0u: goto L_80468E0;
    case 0x80468E2u: goto L_80468E2;
    case 0x80468E4u: goto L_80468E4;
    case 0x80468E6u: goto L_80468E6;
    case 0x80468E8u: goto L_80468E8;
    case 0x80468EAu: goto L_80468EA;
    case 0x80468ECu: goto L_80468EC;
    case 0x80468EEu: goto L_80468EE;
    case 0x80468F0u: goto L_80468F0;
    case 0x80468F2u: goto L_80468F2;
    case 0x80468F4u: goto L_80468F4;
    case 0x80468F6u: goto L_80468F6;
    case 0x80468F8u: goto L_80468F8;
    case 0x80468FAu: goto L_80468FA;
    case 0x80468FCu: goto L_80468FC;
    case 0x80468FEu: goto L_80468FE;
    case 0x8046900u: goto L_8046900;
    case 0x8046902u: goto L_8046902;
    case 0x8046904u: goto L_8046904;
    case 0x8046906u: goto L_8046906;
    case 0x8046908u: goto L_8046908;
    case 0x804690Au: goto L_804690A;
    default: goto bad;
    }
L_80468D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80468D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80468D8: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80468DA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80468DC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80468DE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80468E0: cyc -= 2; SUBS(r0, r0, r1);
L_80468E2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80468E4: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80468E6: cyc -= 2; r1 = ldr16(r1 + 0);
L_80468E8: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80468EA: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80468EC: cyc -= 2; SUBS(r1, r1, r2);
L_80468EE: cyc -= 2; r14 = 0x80038F2u;
L_80468F0: cyc -= 2; { u32 t = r14 + 3456; r14 = 0x80468F3u; pc = t & ~1u; goto out; }
L_80468F2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80468F4: cyc -= 2; r0 = rd8(r4 + 21);
L_80468F6: cyc -= 2; CMP(r1, r0);
L_80468F8: cyc -= 2; if (fz) { pc = 0x8046928u; goto out; }
L_80468FA: cyc -= 2; SUBS(r0, r1, r0);
L_80468FC: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80468FE: cyc -= 2; r0 &= r1; NZ(r0);
L_8046900: cyc -= 2; CMP(r0, 0x80u);
L_8046902: cyc -= 2; if (!fc || fz) { pc = 0x8046910u; goto out; }
L_8046904: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046906: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046908: cyc -= 2; r2 = 0xFFFFFF00u;
L_804690A: cyc -= 2; { pc = 0x8046918u; goto out; }
    pc = 0x804690Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2592(void)
{
    REGS();
    switch (pc) {
    case 0x8046910u: goto L_8046910;
    case 0x8046912u: goto L_8046912;
    case 0x8046914u: goto L_8046914;
    case 0x8046916u: goto L_8046916;
    case 0x8046918u: goto L_8046918;
    case 0x804691Au: goto L_804691A;
    case 0x804691Cu: goto L_804691C;
    case 0x804691Eu: goto L_804691E;
    case 0x8046920u: goto L_8046920;
    case 0x8046922u: goto L_8046922;
    case 0x8046924u: goto L_8046924;
    case 0x8046926u: goto L_8046926;
    case 0x8046928u: goto L_8046928;
    case 0x804692Au: goto L_804692A;
    case 0x804692Cu: goto L_804692C;
    case 0x804692Eu: goto L_804692E;
    case 0x8046930u: goto L_8046930;
    case 0x8046932u: goto L_8046932;
    case 0x8046934u: goto L_8046934;
    case 0x8046936u: goto L_8046936;
    case 0x8046938u: goto L_8046938;
    case 0x804693Au: goto L_804693A;
    case 0x804693Cu: goto L_804693C;
    case 0x804693Eu: goto L_804693E;
    case 0x8046940u: goto L_8046940;
    case 0x8046942u: goto L_8046942;
    case 0x8046944u: goto L_8046944;
    case 0x8046946u: goto L_8046946;
    default: goto bad;
    }
L_8046910: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046912: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046914: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8046916: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046918: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804691A: cyc -= 2; r3 = ldr16(r1 + 0);
L_804691C: cyc -= 2; ADDS(r0, r0, r3);
L_804691E: cyc -= 2; w16(r1 + 0, r0);
L_8046920: cyc -= 2; r0 = ldr16(r1 + 0);
L_8046922: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8046924: cyc -= 2; w8(r4 + 21, r0);
L_8046926: cyc -= 2; goto L_804692C;
L_8046928: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804692A: cyc -= 2; w8(r4 + 13, r0);
L_804692C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804692E: cyc -= 2; r14 = 0x8047932u;
L_8046930: cyc -= 2; { u32 t = r14 + 530; r14 = 0x8046933u; pc = t & ~1u; goto out; }
L_8046932: cyc -= 2; r0 = rd8(r4 + 21);
L_8046934: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046936: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046938: cyc -= 2; SUBS(r1, r1, r0);
L_804693A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804693C: cyc -= 2; r1 &= r0; NZ(r1);
L_804693E: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046940: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046942: cyc -= 2; r14 = 0x8047946u;
L_8046944: cyc -= 2; { u32 t = r14 + 794; r14 = 0x8046947u; pc = t & ~1u; goto out; }
L_8046946: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2593(void)
{
    REGS();
    switch (pc) {
    case 0x8046948u: goto L_8046948;
    case 0x804694Au: goto L_804694A;
    case 0x804694Cu: goto L_804694C;
    case 0x804694Eu: goto L_804694E;
    case 0x8046950u: goto L_8046950;
    case 0x8046952u: goto L_8046952;
    case 0x8046954u: goto L_8046954;
    case 0x8046956u: goto L_8046956;
    case 0x8046958u: goto L_8046958;
    case 0x804695Au: goto L_804695A;
    case 0x804695Cu: goto L_804695C;
    case 0x804695Eu: goto L_804695E;
    case 0x8046960u: goto L_8046960;
    case 0x8046962u: goto L_8046962;
    case 0x8046964u: goto L_8046964;
    case 0x8046966u: goto L_8046966;
    case 0x8046968u: goto L_8046968;
    case 0x804696Au: goto L_804696A;
    case 0x804696Cu: goto L_804696C;
    case 0x804696Eu: goto L_804696E;
    case 0x8046970u: goto L_8046970;
    case 0x8046972u: goto L_8046972;
    case 0x8046974u: goto L_8046974;
    case 0x8046976u: goto L_8046976;
    case 0x8046978u: goto L_8046978;
    case 0x804697Au: goto L_804697A;
    case 0x804697Cu: goto L_804697C;
    case 0x804697Eu: goto L_804697E;
    case 0x8046980u: goto L_8046980;
    case 0x8046982u: goto L_8046982;
    case 0x8046984u: goto L_8046984;
    case 0x8046986u: goto L_8046986;
    case 0x8046988u: goto L_8046988;
    case 0x804698Au: goto L_804698A;
    case 0x804698Cu: goto L_804698C;
    case 0x804698Eu: goto L_804698E;
    default: goto bad;
    }
L_8046948: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804694A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804694C: cyc -= 2; ADDS(r5, r4, 0x0u);
L_804694E: cyc -= 2; ADDS(r5, r5, 0x80u);
L_8046950: cyc -= 2; r1 = ldr16(r5 + 0);
L_8046952: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8046954: cyc -= 2; ADDS(r6, r6, 0x82u);
L_8046956: cyc -= 2; r2 = ldr16(r6 + 0);
L_8046958: cyc -= 2; r3 = 0x4u; NZ(r3);
L_804695A: cyc -= 2; r14 = 0x806E95Eu;
L_804695C: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x804695Fu; pc = t & ~1u; goto out; }
L_804695E: cyc -= 2; CMP(r0, 0x0u);
L_8046960: cyc -= 2; if (fz) { pc = 0x8046994u; goto out; }
L_8046962: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8046964: cyc -= 2; w8(r4 + 13, r0);
L_8046966: cyc -= 2; r0 = rd8(r4 + 21);
L_8046968: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_804696A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804696C: cyc -= 2; ADDS(r1, r1, 0x76u);
L_804696E: cyc -= 2; w16(r1 + 0, r0);
L_8046970: cyc -= 2; r1 = 0x3000BF0u;
L_8046972: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8046974: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8046976: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046978: cyc -= 2; r3 = ldr16(r1 + 6);
L_804697A: cyc -= 2; ADDS(r0, r0, r3);
L_804697C: cyc -= 2; w16(r5 + 0, r0);
L_804697E: cyc -= 2; ADDS(r2, r2, 0x10u);
L_8046980: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046982: cyc -= 2; r1 = ldr16(r1 + 8);
L_8046984: cyc -= 2; ADDS(r0, r0, r1);
L_8046986: cyc -= 2; w16(r6 + 0, r0);
L_8046988: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804698A: cyc -= 2; r14 = 0x804798Eu;
L_804698C: cyc -= 2; { u32 t = r14 + 438; r14 = 0x804698Fu; pc = t & ~1u; goto out; }
L_804698E: cyc -= 2; { pc = 0x80469BEu; goto out; }
    pc = 0x8046990u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2594(void)
{
    REGS();
    switch (pc) {
    case 0x8046994u: goto L_8046994;
    case 0x8046996u: goto L_8046996;
    case 0x8046998u: goto L_8046998;
    case 0x804699Au: goto L_804699A;
    case 0x804699Cu: goto L_804699C;
    case 0x804699Eu: goto L_804699E;
    case 0x80469A0u: goto L_80469A0;
    case 0x80469A2u: goto L_80469A2;
    case 0x80469A4u: goto L_80469A4;
    case 0x80469A6u: goto L_80469A6;
    case 0x80469A8u: goto L_80469A8;
    case 0x80469AAu: goto L_80469AA;
    case 0x80469ACu: goto L_80469AC;
    case 0x80469AEu: goto L_80469AE;
    case 0x80469B0u: goto L_80469B0;
    case 0x80469B2u: goto L_80469B2;
    case 0x80469B4u: goto L_80469B4;
    case 0x80469B6u: goto L_80469B6;
    case 0x80469B8u: goto L_80469B8;
    case 0x80469BAu: goto L_80469BA;
    case 0x80469BCu: goto L_80469BC;
    case 0x80469BEu: goto L_80469BE;
    case 0x80469C0u: goto L_80469C0;
    case 0x80469C2u: goto L_80469C2;
    case 0x80469C4u: goto L_80469C4;
    case 0x80469C6u: goto L_80469C6;
    case 0x80469C8u: goto L_80469C8;
    case 0x80469CAu: goto L_80469CA;
    case 0x80469CCu: goto L_80469CC;
    case 0x80469CEu: goto L_80469CE;
    case 0x80469D0u: goto L_80469D0;
    case 0x80469D2u: goto L_80469D2;
    case 0x80469D4u: goto L_80469D4;
    case 0x80469D6u: goto L_80469D6;
    case 0x80469D8u: goto L_80469D8;
    case 0x80469DAu: goto L_80469DA;
    case 0x80469DCu: goto L_80469DC;
    case 0x80469DEu: goto L_80469DE;
    case 0x80469E0u: goto L_80469E0;
    case 0x80469E2u: goto L_80469E2;
    case 0x80469E4u: goto L_80469E4;
    case 0x80469E6u: goto L_80469E6;
    case 0x80469E8u: goto L_80469E8;
    case 0x80469EAu: goto L_80469EA;
    case 0x80469ECu: goto L_80469EC;
    case 0x80469EEu: goto L_80469EE;
    case 0x80469F0u: goto L_80469F0;
    case 0x80469F2u: goto L_80469F2;
    case 0x80469F4u: goto L_80469F4;
    case 0x80469F6u: goto L_80469F6;
    default: goto bad;
    }
L_8046994: cyc -= 2; r0 = ldr16(r5 + 0);
L_8046996: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8046998: cyc -= 2; r1 = ldrsh(r4 + r3);
L_804699A: cyc -= 2; SUBS(r0, r0, r1);
L_804699C: cyc -= 2; r1 = ldr16(r6 + 0);
L_804699E: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80469A0: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80469A2: cyc -= 2; SUBS(r1, r1, r2);
L_80469A4: cyc -= 2; r14 = 0x80039A8u;
L_80469A6: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80469A9u; pc = t & ~1u; goto out; }
L_80469A8: cyc -= 2; w8(r4 + 21, r0);
L_80469AA: cyc -= 2; r0 = rd8(r4 + 21);
L_80469AC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80469AE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80469B0: cyc -= 2; SUBS(r1, r1, r0);
L_80469B2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80469B4: cyc -= 2; r1 &= r0; NZ(r1);
L_80469B6: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80469B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80469BA: cyc -= 2; r14 = 0x80479BEu;
L_80469BC: cyc -= 2; { u32 t = r14 + 494; r14 = 0x80469BFu; pc = t & ~1u; goto out; }
L_80469BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80469C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80469C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80469C4: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80469C6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80469C8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80469CA: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80469CC: cyc -= 2; SUBS(r0, r0, r1);
L_80469CE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80469D0: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80469D2: cyc -= 2; r1 = ldr16(r1 + 0);
L_80469D4: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80469D6: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80469D8: cyc -= 2; SUBS(r1, r1, r2);
L_80469DA: cyc -= 2; r14 = 0x80039DEu;
L_80469DC: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80469DFu; pc = t & ~1u; goto out; }
L_80469DE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80469E0: cyc -= 2; r0 = rd8(r4 + 21);
L_80469E2: cyc -= 2; CMP(r1, r0);
L_80469E4: cyc -= 2; if (fz) { pc = 0x8046A14u; goto out; }
L_80469E6: cyc -= 2; SUBS(r0, r1, r0);
L_80469E8: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80469EA: cyc -= 2; r0 &= r1; NZ(r0);
L_80469EC: cyc -= 2; CMP(r0, 0x80u);
L_80469EE: cyc -= 2; if (!fc || fz) { pc = 0x80469FCu; goto out; }
L_80469F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80469F2: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80469F4: cyc -= 2; r2 = 0xFFFFFF00u;
L_80469F6: cyc -= 2; { pc = 0x8046A04u; goto out; }
    pc = 0x80469F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2595(void)
{
    REGS();
    switch (pc) {
    case 0x80469FCu: goto L_80469FC;
    case 0x80469FEu: goto L_80469FE;
    case 0x8046A00u: goto L_8046A00;
    case 0x8046A02u: goto L_8046A02;
    case 0x8046A04u: goto L_8046A04;
    case 0x8046A06u: goto L_8046A06;
    case 0x8046A08u: goto L_8046A08;
    case 0x8046A0Au: goto L_8046A0A;
    case 0x8046A0Cu: goto L_8046A0C;
    case 0x8046A0Eu: goto L_8046A0E;
    case 0x8046A10u: goto L_8046A10;
    case 0x8046A12u: goto L_8046A12;
    case 0x8046A14u: goto L_8046A14;
    case 0x8046A16u: goto L_8046A16;
    case 0x8046A18u: goto L_8046A18;
    case 0x8046A1Au: goto L_8046A1A;
    case 0x8046A1Cu: goto L_8046A1C;
    case 0x8046A1Eu: goto L_8046A1E;
    case 0x8046A20u: goto L_8046A20;
    case 0x8046A22u: goto L_8046A22;
    case 0x8046A24u: goto L_8046A24;
    case 0x8046A26u: goto L_8046A26;
    case 0x8046A28u: goto L_8046A28;
    case 0x8046A2Au: goto L_8046A2A;
    case 0x8046A2Cu: goto L_8046A2C;
    case 0x8046A2Eu: goto L_8046A2E;
    case 0x8046A30u: goto L_8046A30;
    case 0x8046A32u: goto L_8046A32;
    case 0x8046A34u: goto L_8046A34;
    case 0x8046A36u: goto L_8046A36;
    case 0x8046A38u: goto L_8046A38;
    case 0x8046A3Au: goto L_8046A3A;
    case 0x8046A3Cu: goto L_8046A3C;
    case 0x8046A3Eu: goto L_8046A3E;
    case 0x8046A40u: goto L_8046A40;
    case 0x8046A42u: goto L_8046A42;
    default: goto bad;
    }
L_80469FC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80469FE: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046A00: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8046A02: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046A04: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046A06: cyc -= 2; r3 = ldr16(r1 + 0);
L_8046A08: cyc -= 2; ADDS(r0, r0, r3);
L_8046A0A: cyc -= 2; w16(r1 + 0, r0);
L_8046A0C: cyc -= 2; r0 = ldr16(r1 + 0);
L_8046A0E: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8046A10: cyc -= 2; w8(r4 + 21, r0);
L_8046A12: cyc -= 2; goto L_8046A28;
L_8046A14: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8046A16: cyc -= 2; w8(r4 + 13, r0);
L_8046A18: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8046A1A: cyc -= 2; ADDS(r0, r0, 0x20u);
L_8046A1C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8046A1E: cyc -= 2; r0 &= r1; NZ(r0);
L_8046A20: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8046A22: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046A24: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8046A26: cyc -= 2; w16(r1 + 0, r0);
L_8046A28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046A2A: cyc -= 2; r14 = 0x8047A2Eu;
L_8046A2C: cyc -= 2; { u32 t = r14 + 278; r14 = 0x8046A2Fu; pc = t & ~1u; goto out; }
L_8046A2E: cyc -= 2; r0 = rd8(r4 + 21);
L_8046A30: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046A32: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046A34: cyc -= 2; SUBS(r1, r1, r0);
L_8046A36: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046A38: cyc -= 2; r1 &= r0; NZ(r1);
L_8046A3A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046A3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046A3E: cyc -= 2; r14 = 0x8047A42u;
L_8046A40: cyc -= 2; { u32 t = r14 + 542; r14 = 0x8046A43u; pc = t & ~1u; goto out; }
L_8046A42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2596(void)
{
    REGS();
    switch (pc) {
    case 0x8046A44u: goto L_8046A44;
    case 0x8046A46u: goto L_8046A46;
    case 0x8046A48u: goto L_8046A48;
    case 0x8046A4Au: goto L_8046A4A;
    case 0x8046A4Cu: goto L_8046A4C;
    case 0x8046A4Eu: goto L_8046A4E;
    case 0x8046A50u: goto L_8046A50;
    case 0x8046A52u: goto L_8046A52;
    case 0x8046A54u: goto L_8046A54;
    case 0x8046A56u: goto L_8046A56;
    case 0x8046A58u: goto L_8046A58;
    case 0x8046A5Au: goto L_8046A5A;
    case 0x8046A5Cu: goto L_8046A5C;
    case 0x8046A5Eu: goto L_8046A5E;
    case 0x8046A60u: goto L_8046A60;
    case 0x8046A62u: goto L_8046A62;
    case 0x8046A64u: goto L_8046A64;
    case 0x8046A66u: goto L_8046A66;
    case 0x8046A68u: goto L_8046A68;
    case 0x8046A6Au: goto L_8046A6A;
    case 0x8046A6Cu: goto L_8046A6C;
    case 0x8046A6Eu: goto L_8046A6E;
    case 0x8046A70u: goto L_8046A70;
    case 0x8046A72u: goto L_8046A72;
    case 0x8046A74u: goto L_8046A74;
    case 0x8046A76u: goto L_8046A76;
    case 0x8046A78u: goto L_8046A78;
    case 0x8046A7Au: goto L_8046A7A;
    case 0x8046A7Cu: goto L_8046A7C;
    case 0x8046A7Eu: goto L_8046A7E;
    case 0x8046A80u: goto L_8046A80;
    case 0x8046A82u: goto L_8046A82;
    case 0x8046A84u: goto L_8046A84;
    case 0x8046A86u: goto L_8046A86;
    case 0x8046A88u: goto L_8046A88;
    case 0x8046A8Au: goto L_8046A8A;
    case 0x8046A8Cu: goto L_8046A8C;
    case 0x8046A8Eu: goto L_8046A8E;
    case 0x8046A90u: goto L_8046A90;
    case 0x8046A92u: goto L_8046A92;
    case 0x8046A94u: goto L_8046A94;
    case 0x8046A96u: goto L_8046A96;
    case 0x8046A98u: goto L_8046A98;
    case 0x8046A9Au: goto L_8046A9A;
    case 0x8046A9Cu: goto L_8046A9C;
    case 0x8046A9Eu: goto L_8046A9E;
    case 0x8046AA0u: goto L_8046AA0;
    case 0x8046AA2u: goto L_8046AA2;
    case 0x8046AA4u: goto L_8046AA4;
    case 0x8046AA6u: goto L_8046AA6;
    default: goto bad;
    }
L_8046A44: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8046A46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046A48: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8046A4A: cyc -= 2; ADDS(r5, r5, 0x80u);
L_8046A4C: cyc -= 2; r1 = ldr16(r5 + 0);
L_8046A4E: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8046A50: cyc -= 2; ADDS(r6, r6, 0x82u);
L_8046A52: cyc -= 2; r2 = ldr16(r6 + 0);
L_8046A54: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8046A56: cyc -= 2; r14 = 0x806EA5Au;
L_8046A58: cyc -= 2; { u32 t = r14 + 3230; r14 = 0x8046A5Bu; pc = t & ~1u; goto out; }
L_8046A5A: cyc -= 2; CMP(r0, 0x0u);
L_8046A5C: cyc -= 2; if (fz) goto L_8046A7C;
L_8046A5E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8046A60: cyc -= 2; w8(r4 + 13, r0);
L_8046A62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046A64: cyc -= 2; ADDS(r0, r0, 0x70u);
L_8046A66: cyc -= 2; r0 = ldr16(r0 + 0);
L_8046A68: cyc -= 2; r14 = 0x8047A6Cu;
L_8046A6A: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x8046A6Du; pc = t & ~1u; goto out; }
L_8046A6C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8046A6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046A70: cyc -= 2; r14 = 0x8047A74u;
L_8046A72: cyc -= 2; { u32 t = r14 + 1216; r14 = 0x8046A75u; pc = t & ~1u; goto out; }
L_8046A74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046A76: cyc -= 2; r14 = 0x8047A7Au;
L_8046A78: cyc -= 2; { u32 t = r14 + 202; r14 = 0x8046A7Bu; pc = t & ~1u; goto out; }
L_8046A7A: cyc -= 2; goto L_8046AA6;
L_8046A7C: cyc -= 2; r0 = ldr16(r5 + 0);
L_8046A7E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8046A80: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8046A82: cyc -= 2; SUBS(r0, r0, r1);
L_8046A84: cyc -= 2; r1 = ldr16(r6 + 0);
L_8046A86: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8046A88: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8046A8A: cyc -= 2; SUBS(r1, r1, r2);
L_8046A8C: cyc -= 2; r14 = 0x8003A90u;
L_8046A8E: cyc -= 2; { u32 t = r14 + 3042; r14 = 0x8046A91u; pc = t & ~1u; goto out; }
L_8046A90: cyc -= 2; w8(r4 + 21, r0);
L_8046A92: cyc -= 2; r0 = rd8(r4 + 21);
L_8046A94: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046A96: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046A98: cyc -= 2; SUBS(r1, r1, r0);
L_8046A9A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046A9C: cyc -= 2; r1 &= r0; NZ(r1);
L_8046A9E: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046AA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046AA2: cyc -= 2; r14 = 0x8047AA6u;
L_8046AA4: cyc -= 2; { u32 t = r14 + 262; r14 = 0x8046AA7u; pc = t & ~1u; goto out; }
L_8046AA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046AA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2597(void)
{
    REGS();
    switch (pc) {
    case 0x8046AA8u: goto L_8046AA8;
    case 0x8046AAAu: goto L_8046AAA;
    case 0x8046AACu: goto L_8046AAC;
    case 0x8046AAEu: goto L_8046AAE;
    case 0x8046AB0u: goto L_8046AB0;
    case 0x8046AB2u: goto L_8046AB2;
    case 0x8046AB4u: goto L_8046AB4;
    case 0x8046AB6u: goto L_8046AB6;
    case 0x8046AB8u: goto L_8046AB8;
    case 0x8046ABAu: goto L_8046ABA;
    case 0x8046ABCu: goto L_8046ABC;
    case 0x8046ABEu: goto L_8046ABE;
    case 0x8046AC0u: goto L_8046AC0;
    case 0x8046AC2u: goto L_8046AC2;
    case 0x8046AC4u: goto L_8046AC4;
    case 0x8046AC6u: goto L_8046AC6;
    case 0x8046AC8u: goto L_8046AC8;
    case 0x8046ACAu: goto L_8046ACA;
    case 0x8046ACCu: goto L_8046ACC;
    case 0x8046ACEu: goto L_8046ACE;
    case 0x8046AD0u: goto L_8046AD0;
    case 0x8046AD2u: goto L_8046AD2;
    case 0x8046AD4u: goto L_8046AD4;
    case 0x8046AD6u: goto L_8046AD6;
    case 0x8046AD8u: goto L_8046AD8;
    case 0x8046ADAu: goto L_8046ADA;
    case 0x8046ADCu: goto L_8046ADC;
    case 0x8046ADEu: goto L_8046ADE;
    case 0x8046AE0u: goto L_8046AE0;
    case 0x8046AE2u: goto L_8046AE2;
    case 0x8046AE4u: goto L_8046AE4;
    case 0x8046AE6u: goto L_8046AE6;
    case 0x8046AE8u: goto L_8046AE8;
    case 0x8046AEAu: goto L_8046AEA;
    case 0x8046AECu: goto L_8046AEC;
    case 0x8046AEEu: goto L_8046AEE;
    case 0x8046AF0u: goto L_8046AF0;
    case 0x8046AF2u: goto L_8046AF2;
    case 0x8046AF4u: goto L_8046AF4;
    case 0x8046AF6u: goto L_8046AF6;
    case 0x8046AF8u: goto L_8046AF8;
    default: goto bad;
    }
L_8046AA8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046AAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046AAC: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8046AAE: cyc -= 2; r0 = rd8(r0 + 0);
L_8046AB0: cyc -= 2; CMP(r0, 0x0u);
L_8046AB2: cyc -= 2; if (!fz) goto L_8046AC6;
L_8046AB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046AB6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8046AB8: cyc -= 2; r0 = rd8(r0 + 0);
L_8046ABA: cyc -= 2; CMP(r0, 0x1u);
L_8046ABC: cyc -= 2; if (!fz) goto L_8046AC6;
L_8046ABE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046AC0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8046AC2: cyc -= 2; r14 = 0x8003AC6u;
L_8046AC4: cyc -= 2; { u32 t = r14 + 2174; r14 = 0x8046AC7u; pc = t & ~1u; goto out; }
L_8046AC6: cyc -= 2; r1 = 0x80D1278u;
L_8046AC8: cyc -= 2; r0 = rd8(r4 + 13);
L_8046ACA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8046ACC: cyc -= 2; ADDS(r0, r0, r1);
L_8046ACE: cyc -= 2; r1 = ldr32(r0 + 0);
L_8046AD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046AD2: cyc -= 2; r14 = 0x8000AD6u;
L_8046AD4: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8046AD7u; pc = t & ~1u; goto out; }
L_8046AD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046AD8: cyc -= 2; r14 = 0x8003ADCu;
L_8046ADA: cyc -= 2; { u32 t = r14 + 2164; r14 = 0x8046ADDu; pc = t & ~1u; goto out; }
L_8046ADC: cyc -= 2; r0 = ldr32(r4 + 100);
L_8046ADE: cyc -= 2; r0 = ldr32(r0 + 0);
L_8046AE0: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8046AE2: cyc -= 2; r1 = ldr16(r0 + 0);
L_8046AE4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8046AE6: cyc -= 2; r0 &= r1; NZ(r0);
L_8046AE8: cyc -= 2; CMP(r0, 0x0u);
L_8046AEA: cyc -= 2; if (fz) goto L_8046AF8;
L_8046AEC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8046AEE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8046AF0: cyc -= 2; w8(r4 + 12, r1);
L_8046AF2: cyc -= 2; w8(r4 + 13, r0);
L_8046AF4: cyc -= 2; r0 = ldr16(r4 + 36);
L_8046AF6: cyc -= 2; w8(r4 + 20, r0);
L_8046AF8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2598(void)
{
    REGS();
    switch (pc) {
    case 0x8046B00u: goto L_8046B00;
    case 0x8046B02u: goto L_8046B02;
    case 0x8046B04u: goto L_8046B04;
    case 0x8046B06u: goto L_8046B06;
    case 0x8046B08u: goto L_8046B08;
    case 0x8046B0Au: goto L_8046B0A;
    case 0x8046B0Cu: goto L_8046B0C;
    case 0x8046B0Eu: goto L_8046B0E;
    case 0x8046B10u: goto L_8046B10;
    case 0x8046B12u: goto L_8046B12;
    case 0x8046B14u: goto L_8046B14;
    case 0x8046B16u: goto L_8046B16;
    case 0x8046B18u: goto L_8046B18;
    case 0x8046B1Au: goto L_8046B1A;
    case 0x8046B1Cu: goto L_8046B1C;
    case 0x8046B1Eu: goto L_8046B1E;
    case 0x8046B20u: goto L_8046B20;
    case 0x8046B22u: goto L_8046B22;
    case 0x8046B24u: goto L_8046B24;
    case 0x8046B26u: goto L_8046B26;
    case 0x8046B28u: goto L_8046B28;
    case 0x8046B2Au: goto L_8046B2A;
    case 0x8046B2Cu: goto L_8046B2C;
    case 0x8046B2Eu: goto L_8046B2E;
    case 0x8046B30u: goto L_8046B30;
    case 0x8046B32u: goto L_8046B32;
    case 0x8046B34u: goto L_8046B34;
    case 0x8046B36u: goto L_8046B36;
    case 0x8046B38u: goto L_8046B38;
    case 0x8046B3Au: goto L_8046B3A;
    case 0x8046B3Cu: goto L_8046B3C;
    case 0x8046B3Eu: goto L_8046B3E;
    case 0x8046B40u: goto L_8046B40;
    case 0x8046B42u: goto L_8046B42;
    case 0x8046B44u: goto L_8046B44;
    case 0x8046B46u: goto L_8046B46;
    case 0x8046B48u: goto L_8046B48;
    default: goto bad;
    }
L_8046B00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8046B02: cyc -= 2; r12 = r0;
L_8046B04: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8046B06: cyc -= 2; r1 = r12;
L_8046B08: cyc -= 2; w8(r1 + 13, r0);
L_8046B0A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8046B0C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8046B0E: cyc -= 2; w16(r1 + 36, r0);
L_8046B10: cyc -= 2; r0 = ldr32(r1 + 100);
L_8046B12: cyc -= 2; r0 = ldr32(r0 + 4);
L_8046B14: cyc -= 2; r1 = rd8(r0 + 20);
L_8046B16: cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v >> 5; NZ(r1); }
L_8046B18: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046B1A: cyc -= 2; r0 = 0x80D128Cu;
L_8046B1C: cyc -= 2; ADDS(r1, r1, r0);
L_8046B1E: cyc -= 2; r3 = 0x3000BF0u;
L_8046B20: cyc -= 2; r0 = ldr16(r3 + 6);
L_8046B22: cyc -= 2; r2 = ldr16(r1 + 0);
L_8046B24: cyc -= 2; ADDS(r0, r0, r2);
L_8046B26: cyc -= 2; r2 = r12;
L_8046B28: cyc -= 2; ADDS(r2, r2, 0x80u);
L_8046B2A: cyc -= 2; w16(r2 + 0, r0);
L_8046B2C: cyc -= 2; r0 = ldr16(r3 + 8);
L_8046B2E: cyc -= 2; r1 = ldr16(r1 + 2);
L_8046B30: cyc -= 2; ADDS(r0, r0, r1);
L_8046B32: cyc -= 2; r1 = r12;
L_8046B34: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8046B36: cyc -= 2; w16(r1 + 0, r0);
L_8046B38: cyc -= 2; r1 = r12;
L_8046B3A: cyc -= 2; r0 = rd8(r1 + 21);
L_8046B3C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8046B3E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046B40: cyc -= 2; w16(r1 + 0, r0);
L_8046B42: cyc -= 2; r0 = r12;
L_8046B44: cyc -= 2; r14 = 0x8046B48u;
L_8046B46: cyc -= 2; { u32 t = r14 + 4092; r14 = 0x8046B49u; pc = t & ~1u; goto out; }
L_8046B48: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046B4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2599(void)
{
    REGS();
    switch (pc) {
    case 0x8046B54u: goto L_8046B54;
    case 0x8046B56u: goto L_8046B56;
    case 0x8046B58u: goto L_8046B58;
    case 0x8046B5Au: goto L_8046B5A;
    case 0x8046B5Cu: goto L_8046B5C;
    case 0x8046B5Eu: goto L_8046B5E;
    case 0x8046B60u: goto L_8046B60;
    case 0x8046B62u: goto L_8046B62;
    case 0x8046B64u: goto L_8046B64;
    case 0x8046B66u: goto L_8046B66;
    case 0x8046B68u: goto L_8046B68;
    case 0x8046B6Au: goto L_8046B6A;
    case 0x8046B6Cu: goto L_8046B6C;
    case 0x8046B6Eu: goto L_8046B6E;
    case 0x8046B70u: goto L_8046B70;
    case 0x8046B72u: goto L_8046B72;
    case 0x8046B74u: goto L_8046B74;
    case 0x8046B76u: goto L_8046B76;
    case 0x8046B78u: goto L_8046B78;
    case 0x8046B7Au: goto L_8046B7A;
    case 0x8046B7Cu: goto L_8046B7C;
    case 0x8046B7Eu: goto L_8046B7E;
    case 0x8046B80u: goto L_8046B80;
    case 0x8046B82u: goto L_8046B82;
    case 0x8046B84u: goto L_8046B84;
    case 0x8046B86u: goto L_8046B86;
    case 0x8046B88u: goto L_8046B88;
    case 0x8046B8Au: goto L_8046B8A;
    default: goto bad;
    }
L_8046B54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046B56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046B58: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8046B5A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8046B5C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8046B5E: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8046B60: cyc -= 2; SUBS(r0, r0, r1);
L_8046B62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046B64: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8046B66: cyc -= 2; r1 = ldr16(r1 + 0);
L_8046B68: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8046B6A: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8046B6C: cyc -= 2; SUBS(r1, r1, r2);
L_8046B6E: cyc -= 2; r14 = 0x8003B72u;
L_8046B70: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8046B73u; pc = t & ~1u; goto out; }
L_8046B72: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8046B74: cyc -= 2; r0 = rd8(r4 + 21);
L_8046B76: cyc -= 2; CMP(r1, r0);
L_8046B78: cyc -= 2; if (fz) { pc = 0x8046BA8u; goto out; }
L_8046B7A: cyc -= 2; SUBS(r0, r1, r0);
L_8046B7C: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8046B7E: cyc -= 2; r0 &= r1; NZ(r0);
L_8046B80: cyc -= 2; CMP(r0, 0x80u);
L_8046B82: cyc -= 2; if (!fc || fz) { pc = 0x8046B90u; goto out; }
L_8046B84: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046B86: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046B88: cyc -= 2; r2 = 0xFFFFFF00u;
L_8046B8A: cyc -= 2; { pc = 0x8046B98u; goto out; }
    pc = 0x8046B8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2600(void)
{
    REGS();
    switch (pc) {
    case 0x8046B90u: goto L_8046B90;
    case 0x8046B92u: goto L_8046B92;
    case 0x8046B94u: goto L_8046B94;
    case 0x8046B96u: goto L_8046B96;
    case 0x8046B98u: goto L_8046B98;
    case 0x8046B9Au: goto L_8046B9A;
    case 0x8046B9Cu: goto L_8046B9C;
    case 0x8046B9Eu: goto L_8046B9E;
    case 0x8046BA0u: goto L_8046BA0;
    case 0x8046BA2u: goto L_8046BA2;
    case 0x8046BA4u: goto L_8046BA4;
    case 0x8046BA6u: goto L_8046BA6;
    case 0x8046BA8u: goto L_8046BA8;
    case 0x8046BAAu: goto L_8046BAA;
    case 0x8046BACu: goto L_8046BAC;
    case 0x8046BAEu: goto L_8046BAE;
    case 0x8046BB0u: goto L_8046BB0;
    case 0x8046BB2u: goto L_8046BB2;
    case 0x8046BB4u: goto L_8046BB4;
    case 0x8046BB6u: goto L_8046BB6;
    case 0x8046BB8u: goto L_8046BB8;
    case 0x8046BBAu: goto L_8046BBA;
    case 0x8046BBCu: goto L_8046BBC;
    case 0x8046BBEu: goto L_8046BBE;
    case 0x8046BC0u: goto L_8046BC0;
    case 0x8046BC2u: goto L_8046BC2;
    case 0x8046BC4u: goto L_8046BC4;
    case 0x8046BC6u: goto L_8046BC6;
    default: goto bad;
    }
L_8046B90: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046B92: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046B94: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8046B96: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046B98: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046B9A: cyc -= 2; r3 = ldr16(r1 + 0);
L_8046B9C: cyc -= 2; ADDS(r0, r0, r3);
L_8046B9E: cyc -= 2; w16(r1 + 0, r0);
L_8046BA0: cyc -= 2; r0 = ldr16(r1 + 0);
L_8046BA2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8046BA4: cyc -= 2; w8(r4 + 21, r0);
L_8046BA6: cyc -= 2; goto L_8046BAC;
L_8046BA8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8046BAA: cyc -= 2; w8(r4 + 13, r0);
L_8046BAC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046BAE: cyc -= 2; r14 = 0x8046BB2u;
L_8046BB0: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x8046BB3u; pc = t & ~1u; goto out; }
L_8046BB2: cyc -= 2; r0 = rd8(r4 + 21);
L_8046BB4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046BB6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046BB8: cyc -= 2; SUBS(r1, r1, r0);
L_8046BBA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046BBC: cyc -= 2; r1 &= r0; NZ(r1);
L_8046BBE: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046BC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046BC2: cyc -= 2; r14 = 0x8047BC6u;
L_8046BC4: cyc -= 2; { u32 t = r14 + 154; r14 = 0x8046BC7u; pc = t & ~1u; goto out; }
L_8046BC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046BC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2601(void)
{
    REGS();
    switch (pc) {
    case 0x8046BC8u: goto L_8046BC8;
    case 0x8046BCAu: goto L_8046BCA;
    case 0x8046BCCu: goto L_8046BCC;
    case 0x8046BCEu: goto L_8046BCE;
    case 0x8046BD0u: goto L_8046BD0;
    case 0x8046BD2u: goto L_8046BD2;
    case 0x8046BD4u: goto L_8046BD4;
    case 0x8046BD6u: goto L_8046BD6;
    case 0x8046BD8u: goto L_8046BD8;
    case 0x8046BDAu: goto L_8046BDA;
    case 0x8046BDCu: goto L_8046BDC;
    case 0x8046BDEu: goto L_8046BDE;
    case 0x8046BE0u: goto L_8046BE0;
    case 0x8046BE2u: goto L_8046BE2;
    case 0x8046BE4u: goto L_8046BE4;
    case 0x8046BE6u: goto L_8046BE6;
    case 0x8046BE8u: goto L_8046BE8;
    case 0x8046BEAu: goto L_8046BEA;
    case 0x8046BECu: goto L_8046BEC;
    case 0x8046BEEu: goto L_8046BEE;
    case 0x8046BF0u: goto L_8046BF0;
    case 0x8046BF2u: goto L_8046BF2;
    case 0x8046BF4u: goto L_8046BF4;
    case 0x8046BF6u: goto L_8046BF6;
    case 0x8046BF8u: goto L_8046BF8;
    case 0x8046BFAu: goto L_8046BFA;
    case 0x8046BFCu: goto L_8046BFC;
    case 0x8046BFEu: goto L_8046BFE;
    case 0x8046C00u: goto L_8046C00;
    case 0x8046C02u: goto L_8046C02;
    case 0x8046C04u: goto L_8046C04;
    case 0x8046C06u: goto L_8046C06;
    case 0x8046C08u: goto L_8046C08;
    case 0x8046C0Au: goto L_8046C0A;
    case 0x8046C0Cu: goto L_8046C0C;
    case 0x8046C0Eu: goto L_8046C0E;
    case 0x8046C10u: goto L_8046C10;
    case 0x8046C12u: goto L_8046C12;
    case 0x8046C14u: goto L_8046C14;
    case 0x8046C16u: goto L_8046C16;
    case 0x8046C18u: goto L_8046C18;
    case 0x8046C1Au: goto L_8046C1A;
    case 0x8046C1Cu: goto L_8046C1C;
    case 0x8046C1Eu: goto L_8046C1E;
    case 0x8046C20u: goto L_8046C20;
    case 0x8046C22u: goto L_8046C22;
    default: goto bad;
    }
L_8046BC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8046BCA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046BCC: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8046BCE: cyc -= 2; ADDS(r5, r5, 0x80u);
L_8046BD0: cyc -= 2; r1 = ldr16(r5 + 0);
L_8046BD2: cyc -= 2; ADDS(r6, r4, 0x0u);
L_8046BD4: cyc -= 2; ADDS(r6, r6, 0x82u);
L_8046BD6: cyc -= 2; r2 = ldr16(r6 + 0);
L_8046BD8: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8046BDA: cyc -= 2; r14 = 0x806EBDEu;
L_8046BDC: cyc -= 2; { u32 t = r14 + 2842; r14 = 0x8046BDFu; pc = t & ~1u; goto out; }
L_8046BDE: cyc -= 2; CMP(r0, 0x0u);
L_8046BE0: cyc -= 2; if (fz) goto L_8046BF8;
L_8046BE2: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8046BE4: cyc -= 2; w8(r4 + 13, r0);
L_8046BE6: cyc -= 2; r0 = rd8(r4 + 21);
L_8046BE8: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8046BEA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046BEC: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046BEE: cyc -= 2; w16(r1 + 0, r0);
L_8046BF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046BF2: cyc -= 2; r14 = 0x8046BF6u;
L_8046BF4: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8046BF7u; pc = t & ~1u; goto out; }
L_8046BF6: cyc -= 2; goto L_8046C22;
L_8046BF8: cyc -= 2; r0 = ldr16(r5 + 0);
L_8046BFA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8046BFC: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8046BFE: cyc -= 2; SUBS(r0, r0, r1);
L_8046C00: cyc -= 2; r1 = ldr16(r6 + 0);
L_8046C02: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8046C04: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8046C06: cyc -= 2; SUBS(r1, r1, r2);
L_8046C08: cyc -= 2; r14 = 0x8003C0Cu;
L_8046C0A: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8046C0Du; pc = t & ~1u; goto out; }
L_8046C0C: cyc -= 2; w8(r4 + 21, r0);
L_8046C0E: cyc -= 2; r0 = rd8(r4 + 21);
L_8046C10: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046C12: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046C14: cyc -= 2; SUBS(r1, r1, r0);
L_8046C16: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046C18: cyc -= 2; r1 &= r0; NZ(r1);
L_8046C1A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046C1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046C1E: cyc -= 2; r14 = 0x8046C22u;
L_8046C20: cyc -= 2; { u32 t = r14 + 3978; r14 = 0x8046C23u; pc = t & ~1u; goto out; }
L_8046C22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046C24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2602(void)
{
    REGS();
    switch (pc) {
    case 0x8046C24u: goto L_8046C24;
    case 0x8046C26u: goto L_8046C26;
    case 0x8046C28u: goto L_8046C28;
    case 0x8046C2Au: goto L_8046C2A;
    case 0x8046C2Cu: goto L_8046C2C;
    case 0x8046C2Eu: goto L_8046C2E;
    case 0x8046C30u: goto L_8046C30;
    case 0x8046C32u: goto L_8046C32;
    case 0x8046C34u: goto L_8046C34;
    case 0x8046C36u: goto L_8046C36;
    case 0x8046C38u: goto L_8046C38;
    case 0x8046C3Au: goto L_8046C3A;
    case 0x8046C3Cu: goto L_8046C3C;
    case 0x8046C3Eu: goto L_8046C3E;
    case 0x8046C40u: goto L_8046C40;
    case 0x8046C42u: goto L_8046C42;
    case 0x8046C44u: goto L_8046C44;
    case 0x8046C46u: goto L_8046C46;
    case 0x8046C48u: goto L_8046C48;
    case 0x8046C4Au: goto L_8046C4A;
    default: goto bad;
    }
L_8046C24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8046C26: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8046C28: cyc -= 2; r0 = ldr32(r5 + 100);
L_8046C2A: cyc -= 2; r0 = ldr32(r0 + 4);
L_8046C2C: cyc -= 2; r1 = rd8(r0 + 20);
L_8046C2E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8046C30: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8046C32: cyc -= 2; r6 ^= r1; NZ(r6);
L_8046C34: cyc -= 2; r0 = rd8(r5 + 21);
L_8046C36: cyc -= 2; CMP(r6, r0);
L_8046C38: cyc -= 2; if (fz) { pc = 0x8046C82u; goto out; }
L_8046C3A: cyc -= 2; SUBS(r0, r6, r0);
L_8046C3C: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8046C3E: cyc -= 2; r0 &= r1; NZ(r0);
L_8046C40: cyc -= 2; CMP(r0, 0x80u);
L_8046C42: cyc -= 2; if (!fc || fz) { pc = 0x8046C50u; goto out; }
L_8046C44: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8046C46: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046C48: cyc -= 2; r2 = 0xFFFFFF00u;
L_8046C4A: cyc -= 2; { pc = 0x8046C58u; goto out; }
    pc = 0x8046C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2603(void)
{
    REGS();
    switch (pc) {
    case 0x8046C50u: goto L_8046C50;
    case 0x8046C52u: goto L_8046C52;
    case 0x8046C54u: goto L_8046C54;
    case 0x8046C56u: goto L_8046C56;
    case 0x8046C58u: goto L_8046C58;
    case 0x8046C5Au: goto L_8046C5A;
    case 0x8046C5Cu: goto L_8046C5C;
    case 0x8046C5Eu: goto L_8046C5E;
    case 0x8046C60u: goto L_8046C60;
    case 0x8046C62u: goto L_8046C62;
    case 0x8046C64u: goto L_8046C64;
    case 0x8046C66u: goto L_8046C66;
    case 0x8046C68u: goto L_8046C68;
    case 0x8046C6Au: goto L_8046C6A;
    case 0x8046C6Cu: goto L_8046C6C;
    case 0x8046C6Eu: goto L_8046C6E;
    case 0x8046C70u: goto L_8046C70;
    case 0x8046C72u: goto L_8046C72;
    case 0x8046C74u: goto L_8046C74;
    case 0x8046C76u: goto L_8046C76;
    case 0x8046C78u: goto L_8046C78;
    case 0x8046C7Au: goto L_8046C7A;
    case 0x8046C7Cu: goto L_8046C7C;
    case 0x8046C7Eu: goto L_8046C7E;
    case 0x8046C80u: goto L_8046C80;
    case 0x8046C82u: goto L_8046C82;
    case 0x8046C84u: goto L_8046C84;
    case 0x8046C86u: goto L_8046C86;
    case 0x8046C88u: goto L_8046C88;
    case 0x8046C8Au: goto L_8046C8A;
    case 0x8046C8Cu: goto L_8046C8C;
    case 0x8046C8Eu: goto L_8046C8E;
    case 0x8046C90u: goto L_8046C90;
    case 0x8046C92u: goto L_8046C92;
    case 0x8046C94u: goto L_8046C94;
    case 0x8046C96u: goto L_8046C96;
    case 0x8046C98u: goto L_8046C98;
    case 0x8046C9Au: goto L_8046C9A;
    case 0x8046C9Cu: goto L_8046C9C;
    case 0x8046C9Eu: goto L_8046C9E;
    case 0x8046CA0u: goto L_8046CA0;
    case 0x8046CA2u: goto L_8046CA2;
    case 0x8046CA4u: goto L_8046CA4;
    case 0x8046CA6u: goto L_8046CA6;
    case 0x8046CA8u: goto L_8046CA8;
    case 0x8046CAAu: goto L_8046CAA;
    default: goto bad;
    }
L_8046C50: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8046C52: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046C54: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8046C56: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046C58: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046C5A: cyc -= 2; r2 = ldr16(r1 + 0);
L_8046C5C: cyc -= 2; ADDS(r0, r0, r2);
L_8046C5E: cyc -= 2; w16(r1 + 0, r0);
L_8046C60: cyc -= 2; r0 = ldr16(r1 + 0);
L_8046C62: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8046C64: cyc -= 2; w8(r5 + 21, r0);
L_8046C66: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8046C68: cyc -= 2; r14 = 0x8046C6Cu;
L_8046C6A: cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8046C6Du; pc = t & ~1u; goto out; }
L_8046C6C: cyc -= 2; r0 = rd8(r5 + 21);
L_8046C6E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046C70: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046C72: cyc -= 2; SUBS(r1, r1, r0);
L_8046C74: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046C76: cyc -= 2; r1 &= r0; NZ(r1);
L_8046C78: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046C7A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8046C7C: cyc -= 2; r14 = 0x8046C80u;
L_8046C7E: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x8046C81u; pc = t & ~1u; goto out; }
L_8046C80: cyc -= 2; goto L_8046CAA;
L_8046C82: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8046C84: cyc -= 2; w8(r5 + 13, r0);
L_8046C86: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_8046C88: cyc -= 2; w8(r5 + 14, r0);
L_8046C8A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8046C8C: cyc -= 2; w8(r5 + 15, r4);
L_8046C8E: cyc -= 2; r14 = 0x8000C92u;
L_8046C90: cyc -= 2; { u32 t = r14 + 518; r14 = 0x8046C93u; pc = t & ~1u; goto out; }
L_8046C92: cyc -= 2; r1 = 0x80D129Cu;
L_8046C94: cyc -= 2; r0 &= r4; NZ(r0);
L_8046C96: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8046C98: cyc -= 2; ADDS(r0, r0, r1);
L_8046C9A: cyc -= 2; r0 = rd8(r0 + 0);
L_8046C9C: cyc -= 2; ADDS(r0, r0, r6);
L_8046C9E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8046CA0: cyc -= 2; r0 &= r1; NZ(r0);
L_8046CA2: cyc -= 2; w8(r5 + 21, r0);
L_8046CA4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8046CA6: cyc -= 2; r14 = 0x8046CAAu;
L_8046CA8: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x8046CABu; pc = t & ~1u; goto out; }
L_8046CAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046CACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2604(void)
{
    REGS();
    switch (pc) {
    case 0x8046CB0u: goto L_8046CB0;
    case 0x8046CB2u: goto L_8046CB2;
    case 0x8046CB4u: goto L_8046CB4;
    case 0x8046CB6u: goto L_8046CB6;
    case 0x8046CB8u: goto L_8046CB8;
    case 0x8046CBAu: goto L_8046CBA;
    case 0x8046CBCu: goto L_8046CBC;
    case 0x8046CBEu: goto L_8046CBE;
    case 0x8046CC0u: goto L_8046CC0;
    case 0x8046CC2u: goto L_8046CC2;
    case 0x8046CC4u: goto L_8046CC4;
    case 0x8046CC6u: goto L_8046CC6;
    case 0x8046CC8u: goto L_8046CC8;
    case 0x8046CCAu: goto L_8046CCA;
    case 0x8046CCCu: goto L_8046CCC;
    case 0x8046CCEu: goto L_8046CCE;
    case 0x8046CD0u: goto L_8046CD0;
    case 0x8046CD2u: goto L_8046CD2;
    case 0x8046CD4u: goto L_8046CD4;
    case 0x8046CD6u: goto L_8046CD6;
    case 0x8046CD8u: goto L_8046CD8;
    case 0x8046CDAu: goto L_8046CDA;
    case 0x8046CDCu: goto L_8046CDC;
    case 0x8046CDEu: goto L_8046CDE;
    case 0x8046CE0u: goto L_8046CE0;
    case 0x8046CE2u: goto L_8046CE2;
    case 0x8046CE4u: goto L_8046CE4;
    case 0x8046CE6u: goto L_8046CE6;
    case 0x8046CE8u: goto L_8046CE8;
    case 0x8046CEAu: goto L_8046CEA;
    case 0x8046CECu: goto L_8046CEC;
    case 0x8046CEEu: goto L_8046CEE;
    case 0x8046CF0u: goto L_8046CF0;
    case 0x8046CF2u: goto L_8046CF2;
    case 0x8046CF4u: goto L_8046CF4;
    case 0x8046CF6u: goto L_8046CF6;
    case 0x8046CF8u: goto L_8046CF8;
    case 0x8046CFAu: goto L_8046CFA;
    case 0x8046CFCu: goto L_8046CFC;
    case 0x8046CFEu: goto L_8046CFE;
    case 0x8046D00u: goto L_8046D00;
    case 0x8046D02u: goto L_8046D02;
    case 0x8046D04u: goto L_8046D04;
    case 0x8046D06u: goto L_8046D06;
    case 0x8046D08u: goto L_8046D08;
    case 0x8046D0Au: goto L_8046D0A;
    case 0x8046D0Cu: goto L_8046D0C;
    case 0x8046D0Eu: goto L_8046D0E;
    case 0x8046D10u: goto L_8046D10;
    case 0x8046D12u: goto L_8046D12;
    case 0x8046D14u: goto L_8046D14;
    case 0x8046D16u: goto L_8046D16;
    case 0x8046D18u: goto L_8046D18;
    case 0x8046D1Au: goto L_8046D1A;
    default: goto bad;
    }
L_8046CB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046CB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046CB4: cyc -= 2; r0 = rd8(r4 + 14);
L_8046CB6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8046CB8: cyc -= 2; w8(r4 + 14, r0);
L_8046CBA: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_8046CBC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8046CBE: cyc -= 2; CMP(r0, 0x0u);
L_8046CC0: cyc -= 2; if (!fz) goto L_8046CCE;
L_8046CC2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8046CC4: cyc -= 2; w8(r4 + 14, r0);
L_8046CC6: cyc -= 2; r0 = rd8(r4 + 21);
L_8046CC8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046CCA: cyc -= 2; r0 ^= r1; NZ(r0);
L_8046CCC: cyc -= 2; w8(r4 + 21, r0);
L_8046CCE: cyc -= 2; r2 = 0x80D12A0u;
L_8046CD0: cyc -= 2; r0 = rd8(r4 + 14);
L_8046CD2: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8046CD4: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8046CD6: cyc -= 2; r0 &= r1; NZ(r0);
L_8046CD8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8046CDA: cyc -= 2; ADDS(r0, r0, r2);
L_8046CDC: cyc -= 2; r0 = ldr16(r0 + 0);
L_8046CDE: cyc -= 2; w16(r4 + 36, r0);
L_8046CE0: cyc -= 2; r0 = rd8(r4 + 15);
L_8046CE2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8046CE4: cyc -= 2; w8(r4 + 15, r0);
L_8046CE6: cyc -= 2; r0 &= r3; NZ(r0);
L_8046CE8: cyc -= 2; CMP(r0, 0x0u);
L_8046CEA: cyc -= 2; if (!fz) goto L_8046D14;
L_8046CEC: cyc -= 2; r14 = 0x8000CF0u;
L_8046CEE: cyc -= 2; { u32 t = r14 + 424; r14 = 0x8046CF1u; pc = t & ~1u; goto out; }
L_8046CF0: cyc -= 2; r1 = 0x38u; NZ(r1);
L_8046CF2: cyc -= 2; r0 &= r1; NZ(r0);
L_8046CF4: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8046CF6: cyc -= 2; w8(r4 + 15, r0);
L_8046CF8: cyc -= 2; r0 = 0x23u; NZ(r0);
L_8046CFA: cyc -= 2; r14 = 0x80A6CFEu;
L_8046CFC: cyc -= 2; { u32 t = r14 + 2522; r14 = 0x8046CFFu; pc = t & ~1u; goto out; }
L_8046CFE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8046D00: cyc -= 2; CMP(r2, 0x0u);
L_8046D02: cyc -= 2; if (fz) goto L_8046D14;
L_8046D04: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8046D06: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8046D08: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8046D0A: cyc -= 2; w8(r1 + 0, r0);
L_8046D0C: cyc -= 2; w32(r2 + 80, r4);
L_8046D0E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046D10: cyc -= 2; r14 = 0x8015D14u;
L_8046D12: cyc -= 2; { u32 t = r14 + 3380; r14 = 0x8046D15u; pc = t & ~1u; goto out; }
L_8046D14: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046D16: cyc -= 2; r14 = 0x8046D1Au;
L_8046D18: cyc -= 2; { u32 t = r14 + 3818; r14 = 0x8046D1Bu; pc = t & ~1u; goto out; }
L_8046D1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046D1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2605(void)
{
    REGS();
    switch (pc) {
    case 0x8046D20u: goto L_8046D20;
    case 0x8046D22u: goto L_8046D22;
    case 0x8046D24u: goto L_8046D24;
    case 0x8046D26u: goto L_8046D26;
    case 0x8046D28u: goto L_8046D28;
    case 0x8046D2Au: goto L_8046D2A;
    case 0x8046D2Cu: goto L_8046D2C;
    case 0x8046D2Eu: goto L_8046D2E;
    case 0x8046D30u: goto L_8046D30;
    case 0x8046D32u: goto L_8046D32;
    case 0x8046D34u: goto L_8046D34;
    case 0x8046D36u: goto L_8046D36;
    case 0x8046D38u: goto L_8046D38;
    case 0x8046D3Au: goto L_8046D3A;
    case 0x8046D3Cu: goto L_8046D3C;
    case 0x8046D3Eu: goto L_8046D3E;
    case 0x8046D40u: goto L_8046D40;
    case 0x8046D42u: goto L_8046D42;
    case 0x8046D44u: goto L_8046D44;
    case 0x8046D46u: goto L_8046D46;
    case 0x8046D48u: goto L_8046D48;
    case 0x8046D4Au: goto L_8046D4A;
    case 0x8046D4Cu: goto L_8046D4C;
    case 0x8046D4Eu: goto L_8046D4E;
    case 0x8046D50u: goto L_8046D50;
    case 0x8046D52u: goto L_8046D52;
    case 0x8046D54u: goto L_8046D54;
    case 0x8046D56u: goto L_8046D56;
    case 0x8046D58u: goto L_8046D58;
    case 0x8046D5Au: goto L_8046D5A;
    case 0x8046D5Cu: goto L_8046D5C;
    case 0x8046D5Eu: goto L_8046D5E;
    case 0x8046D60u: goto L_8046D60;
    case 0x8046D62u: goto L_8046D62;
    case 0x8046D64u: goto L_8046D64;
    case 0x8046D66u: goto L_8046D66;
    case 0x8046D68u: goto L_8046D68;
    case 0x8046D6Au: goto L_8046D6A;
    case 0x8046D6Cu: goto L_8046D6C;
    case 0x8046D6Eu: goto L_8046D6E;
    case 0x8046D70u: goto L_8046D70;
    case 0x8046D72u: goto L_8046D72;
    case 0x8046D74u: goto L_8046D74;
    case 0x8046D76u: goto L_8046D76;
    case 0x8046D78u: goto L_8046D78;
    case 0x8046D7Au: goto L_8046D7A;
    case 0x8046D7Cu: goto L_8046D7C;
    case 0x8046D7Eu: goto L_8046D7E;
    case 0x8046D80u: goto L_8046D80;
    case 0x8046D82u: goto L_8046D82;
    case 0x8046D84u: goto L_8046D84;
    case 0x8046D86u: goto L_8046D86;
    case 0x8046D88u: goto L_8046D88;
    case 0x8046D8Au: goto L_8046D8A;
    case 0x8046D8Cu: goto L_8046D8C;
    case 0x8046D8Eu: goto L_8046D8E;
    case 0x8046D90u: goto L_8046D90;
    case 0x8046D92u: goto L_8046D92;
    case 0x8046D94u: goto L_8046D94;
    case 0x8046D96u: goto L_8046D96;
    case 0x8046D98u: goto L_8046D98;
    case 0x8046D9Au: goto L_8046D9A;
    case 0x8046D9Cu: goto L_8046D9C;
    default: goto bad;
    }
L_8046D20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046D22: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046D24: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8046D26: cyc -= 2; r0 = rd8(r0 + 0);
L_8046D28: cyc -= 2; CMP(r0, 0x0u);
L_8046D2A: cyc -= 2; if (!fz) goto L_8046D3E;
L_8046D2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046D2E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8046D30: cyc -= 2; r0 = rd8(r0 + 0);
L_8046D32: cyc -= 2; CMP(r0, 0x1u);
L_8046D34: cyc -= 2; if (!fz) goto L_8046D3E;
L_8046D36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046D38: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8046D3A: cyc -= 2; r14 = 0x8003D3Eu;
L_8046D3C: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x8046D3Fu; pc = t & ~1u; goto out; }
L_8046D3E: cyc -= 2; r1 = 0x80D12C0u;
L_8046D40: cyc -= 2; r0 = rd8(r4 + 13);
L_8046D42: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8046D44: cyc -= 2; ADDS(r0, r0, r1);
L_8046D46: cyc -= 2; r1 = ldr32(r0 + 0);
L_8046D48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046D4A: cyc -= 2; r14 = 0x8000D4Eu;
L_8046D4C: cyc -= 2; { u32 t = r14 + 494; r14 = 0x8046D4Fu; pc = t & ~1u; goto out; }
L_8046D4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046D50: cyc -= 2; r14 = 0x8003D54u;
L_8046D52: cyc -= 2; { u32 t = r14 + 1532; r14 = 0x8046D55u; pc = t & ~1u; goto out; }
L_8046D54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046D56: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8046D58: cyc -= 2; r0 = ldr16(r1 + 0);
L_8046D5A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8046D5C: cyc -= 2; w16(r1 + 0, r0);
L_8046D5E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8046D60: cyc -= 2; CMP(r0, 0x0u);
L_8046D62: cyc -= 2; if (!fz) goto L_8046D84;
L_8046D64: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8046D66: cyc -= 2; w16(r1 + 0, r0);
L_8046D68: cyc -= 2; r0 = 0x23u; NZ(r0);
L_8046D6A: cyc -= 2; r14 = 0x80A6D6Eu;
L_8046D6C: cyc -= 2; { u32 t = r14 + 2410; r14 = 0x8046D6Fu; pc = t & ~1u; goto out; }
L_8046D6E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8046D70: cyc -= 2; CMP(r2, 0x0u);
L_8046D72: cyc -= 2; if (fz) goto L_8046D84;
L_8046D74: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8046D76: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8046D78: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8046D7A: cyc -= 2; w8(r1 + 0, r0);
L_8046D7C: cyc -= 2; w32(r2 + 80, r4);
L_8046D7E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046D80: cyc -= 2; r14 = 0x8015D84u;
L_8046D82: cyc -= 2; { u32 t = r14 + 3268; r14 = 0x8046D85u; pc = t & ~1u; goto out; }
L_8046D84: cyc -= 2; r0 = ldr32(r4 + 100);
L_8046D86: cyc -= 2; r0 = ldr32(r0 + 0);
L_8046D88: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8046D8A: cyc -= 2; r1 = ldr16(r0 + 0);
L_8046D8C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8046D8E: cyc -= 2; r0 &= r1; NZ(r0);
L_8046D90: cyc -= 2; CMP(r0, 0x0u);
L_8046D92: cyc -= 2; if (fz) goto L_8046D9C;
L_8046D94: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8046D96: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8046D98: cyc -= 2; w8(r4 + 12, r0);
L_8046D9A: cyc -= 2; w8(r4 + 13, r1);
L_8046D9C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046D9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2606(void)
{
    REGS();
    switch (pc) {
    case 0x8046DA4u: goto L_8046DA4;
    case 0x8046DA6u: goto L_8046DA6;
    case 0x8046DA8u: goto L_8046DA8;
    case 0x8046DAAu: goto L_8046DAA;
    case 0x8046DACu: goto L_8046DAC;
    case 0x8046DAEu: goto L_8046DAE;
    case 0x8046DB0u: goto L_8046DB0;
    case 0x8046DB2u: goto L_8046DB2;
    case 0x8046DB4u: goto L_8046DB4;
    case 0x8046DB6u: goto L_8046DB6;
    case 0x8046DB8u: goto L_8046DB8;
    case 0x8046DBAu: goto L_8046DBA;
    case 0x8046DBCu: goto L_8046DBC;
    case 0x8046DBEu: goto L_8046DBE;
    case 0x8046DC0u: goto L_8046DC0;
    case 0x8046DC2u: goto L_8046DC2;
    case 0x8046DC4u: goto L_8046DC4;
    case 0x8046DC6u: goto L_8046DC6;
    case 0x8046DC8u: goto L_8046DC8;
    case 0x8046DCAu: goto L_8046DCA;
    case 0x8046DCCu: goto L_8046DCC;
    case 0x8046DCEu: goto L_8046DCE;
    case 0x8046DD0u: goto L_8046DD0;
    case 0x8046DD2u: goto L_8046DD2;
    case 0x8046DD4u: goto L_8046DD4;
    case 0x8046DD6u: goto L_8046DD6;
    case 0x8046DD8u: goto L_8046DD8;
    case 0x8046DDAu: goto L_8046DDA;
    case 0x8046DDCu: goto L_8046DDC;
    case 0x8046DDEu: goto L_8046DDE;
    case 0x8046DE0u: goto L_8046DE0;
    case 0x8046DE2u: goto L_8046DE2;
    default: goto bad;
    }
L_8046DA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8046DA6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8046DA8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8046DAA: cyc -= 2; w8(r3 + 13, r0);
L_8046DAC: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8046DAE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8046DB0: cyc -= 2; w16(r3 + 36, r0);
L_8046DB2: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8046DB4: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8046DB6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8046DB8: cyc -= 2; w16(r1 + 0, r0);
L_8046DBA: cyc -= 2; r2 = 0x3000BF0u;
L_8046DBC: cyc -= 2; r1 = 0xA4u; NZ(r1);
L_8046DBE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8046DC0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8046DC2: cyc -= 2; r1 = ldr16(r2 + 6);
L_8046DC4: cyc -= 2; ADDS(r0, r0, r1);
L_8046DC6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8046DC8: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8046DCA: cyc -= 2; w16(r1 + 0, r0);
L_8046DCC: cyc -= 2; r1 = 0xC8u; NZ(r1);
L_8046DCE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046DD0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8046DD2: cyc -= 2; r2 = ldr16(r2 + 8);
L_8046DD4: cyc -= 2; ADDS(r0, r0, r2);
L_8046DD6: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8046DD8: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8046DDA: cyc -= 2; w16(r1 + 0, r0);
L_8046DDC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8046DDE: cyc -= 2; r14 = 0x8046DE2u;
L_8046DE0: cyc -= 2; { u32 t = r14 + 3426; r14 = 0x8046DE3u; pc = t & ~1u; goto out; }
L_8046DE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046DE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2607(void)
{
    REGS();
    switch (pc) {
    case 0x8046DE8u: goto L_8046DE8;
    case 0x8046DEAu: goto L_8046DEA;
    case 0x8046DECu: goto L_8046DEC;
    case 0x8046DEEu: goto L_8046DEE;
    case 0x8046DF0u: goto L_8046DF0;
    case 0x8046DF2u: goto L_8046DF2;
    case 0x8046DF4u: goto L_8046DF4;
    case 0x8046DF6u: goto L_8046DF6;
    case 0x8046DF8u: goto L_8046DF8;
    case 0x8046DFAu: goto L_8046DFA;
    case 0x8046DFCu: goto L_8046DFC;
    case 0x8046DFEu: goto L_8046DFE;
    case 0x8046E00u: goto L_8046E00;
    case 0x8046E02u: goto L_8046E02;
    case 0x8046E04u: goto L_8046E04;
    case 0x8046E06u: goto L_8046E06;
    case 0x8046E08u: goto L_8046E08;
    case 0x8046E0Au: goto L_8046E0A;
    case 0x8046E0Cu: goto L_8046E0C;
    case 0x8046E0Eu: goto L_8046E0E;
    case 0x8046E10u: goto L_8046E10;
    case 0x8046E12u: goto L_8046E12;
    case 0x8046E14u: goto L_8046E14;
    case 0x8046E16u: goto L_8046E16;
    case 0x8046E18u: goto L_8046E18;
    case 0x8046E1Au: goto L_8046E1A;
    case 0x8046E1Cu: goto L_8046E1C;
    case 0x8046E1Eu: goto L_8046E1E;
    case 0x8046E20u: goto L_8046E20;
    case 0x8046E22u: goto L_8046E22;
    case 0x8046E24u: goto L_8046E24;
    case 0x8046E26u: goto L_8046E26;
    case 0x8046E28u: goto L_8046E28;
    case 0x8046E2Au: goto L_8046E2A;
    case 0x8046E2Cu: goto L_8046E2C;
    case 0x8046E2Eu: goto L_8046E2E;
    case 0x8046E30u: goto L_8046E30;
    case 0x8046E32u: goto L_8046E32;
    case 0x8046E34u: goto L_8046E34;
    case 0x8046E36u: goto L_8046E36;
    case 0x8046E38u: goto L_8046E38;
    case 0x8046E3Au: goto L_8046E3A;
    case 0x8046E3Cu: goto L_8046E3C;
    case 0x8046E3Eu: goto L_8046E3E;
    case 0x8046E40u: goto L_8046E40;
    case 0x8046E42u: goto L_8046E42;
    case 0x8046E44u: goto L_8046E44;
    case 0x8046E46u: goto L_8046E46;
    case 0x8046E48u: goto L_8046E48;
    case 0x8046E4Au: goto L_8046E4A;
    case 0x8046E4Cu: goto L_8046E4C;
    case 0x8046E4Eu: goto L_8046E4E;
    case 0x8046E50u: goto L_8046E50;
    case 0x8046E52u: goto L_8046E52;
    case 0x8046E54u: goto L_8046E54;
    case 0x8046E56u: goto L_8046E56;
    case 0x8046E58u: goto L_8046E58;
    case 0x8046E5Au: goto L_8046E5A;
    case 0x8046E5Cu: goto L_8046E5C;
    case 0x8046E5Eu: goto L_8046E5E;
    case 0x8046E60u: goto L_8046E60;
    case 0x8046E62u: goto L_8046E62;
    case 0x8046E64u: goto L_8046E64;
    case 0x8046E66u: goto L_8046E66;
    case 0x8046E68u: goto L_8046E68;
    case 0x8046E6Au: goto L_8046E6A;
    case 0x8046E6Cu: goto L_8046E6C;
    default: goto bad;
    }
L_8046DE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046DEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046DEC: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8046DEE: cyc -= 2; r0 = ldr16(r0 + 0);
L_8046DF0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8046DF2: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8046DF4: cyc -= 2; SUBS(r0, r0, r1);
L_8046DF6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046DF8: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8046DFA: cyc -= 2; r1 = ldr16(r1 + 0);
L_8046DFC: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8046DFE: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8046E00: cyc -= 2; SUBS(r1, r1, r2);
L_8046E02: cyc -= 2; r14 = 0x8003E06u;
L_8046E04: cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8046E07u; pc = t & ~1u; goto out; }
L_8046E06: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8046E08: cyc -= 2; r2 = rd8(r4 + 21);
L_8046E0A: cyc -= 2; SUBS(r0, r2, r3);
L_8046E0C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8046E0E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8046E10: cyc -= 2; r0 &= r1; NZ(r0);
L_8046E12: cyc -= 2; CMP(r0, 0x4u);
L_8046E14: cyc -= 2; if (!fc || fz) goto L_8046E28;
L_8046E16: cyc -= 2; SUBS(r0, r3, r2);
L_8046E18: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046E1A: cyc -= 2; r0 &= r1; NZ(r0);
L_8046E1C: cyc -= 2; CMP(r0, 0x0u);
L_8046E1E: cyc -= 2; if (fz) goto L_8046E24;
L_8046E20: cyc -= 2; SUBS(r0, r2, 0x1u);
L_8046E22: cyc -= 2; goto L_8046E26;
L_8046E24: cyc -= 2; ADDS(r0, r2, 0x1u);
L_8046E26: cyc -= 2; w8(r4 + 21, r0);
L_8046E28: cyc -= 2; r0 = rd8(r4 + 21);
L_8046E2A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046E2C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046E2E: cyc -= 2; SUBS(r1, r1, r0);
L_8046E30: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046E32: cyc -= 2; r1 &= r0; NZ(r1);
L_8046E34: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046E36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046E38: cyc -= 2; r14 = 0x8046E3Cu;
L_8046E3A: cyc -= 2; { u32 t = r14 + 3440; r14 = 0x8046E3Du; pc = t & ~1u; goto out; }
L_8046E3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046E3E: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8046E40: cyc -= 2; r1 = ldr16(r0 + 0);
L_8046E42: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8046E44: cyc -= 2; r2 = ldr16(r0 + 0);
L_8046E46: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8046E48: cyc -= 2; r3 = ldrsh(r4 + r0);
L_8046E4A: cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
L_8046E4C: cyc -= 2; ADDS(r3, r3, 0x10u);
L_8046E4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046E50: cyc -= 2; r14 = 0x806EE54u;
L_8046E52: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x8046E55u; pc = t & ~1u; goto out; }
L_8046E54: cyc -= 2; CMP(r0, 0x0u);
L_8046E56: cyc -= 2; if (fz) goto L_8046E6C;
L_8046E58: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8046E5A: cyc -= 2; w8(r4 + 13, r0);
L_8046E5C: cyc -= 2; r0 = rd8(r4 + 21);
L_8046E5E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8046E60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046E62: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046E64: cyc -= 2; w16(r1 + 0, r0);
L_8046E66: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8046E68: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8046E6A: cyc -= 2; w16(r4 + 36, r0);
L_8046E6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046E6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2608(void)
{
    REGS();
    switch (pc) {
    case 0x8046E70u: goto L_8046E70;
    case 0x8046E72u: goto L_8046E72;
    case 0x8046E74u: goto L_8046E74;
    case 0x8046E76u: goto L_8046E76;
    case 0x8046E78u: goto L_8046E78;
    case 0x8046E7Au: goto L_8046E7A;
    case 0x8046E7Cu: goto L_8046E7C;
    case 0x8046E7Eu: goto L_8046E7E;
    case 0x8046E80u: goto L_8046E80;
    case 0x8046E82u: goto L_8046E82;
    case 0x8046E84u: goto L_8046E84;
    case 0x8046E86u: goto L_8046E86;
    case 0x8046E88u: goto L_8046E88;
    case 0x8046E8Au: goto L_8046E8A;
    case 0x8046E8Cu: goto L_8046E8C;
    default: goto bad;
    }
L_8046E70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046E72: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046E74: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8046E76: cyc -= 2; r0 = rd8(r4 + 21);
L_8046E78: cyc -= 2; CMP(r1, r0);
L_8046E7A: cyc -= 2; if (fz) { pc = 0x8046EC6u; goto out; }
L_8046E7C: cyc -= 2; SUBS(r0, r1, r0);
L_8046E7E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8046E80: cyc -= 2; r0 &= r1; NZ(r0);
L_8046E82: cyc -= 2; CMP(r0, 0x80u);
L_8046E84: cyc -= 2; if (!fc || fz) { pc = 0x8046E94u; goto out; }
L_8046E86: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046E88: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046E8A: cyc -= 2; r2 = 0xFFFFFF00u;
L_8046E8C: cyc -= 2; { pc = 0x8046E9Cu; goto out; }
    pc = 0x8046E8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2609(void)
{
    REGS();
    switch (pc) {
    case 0x8046E94u: goto L_8046E94;
    case 0x8046E96u: goto L_8046E96;
    case 0x8046E98u: goto L_8046E98;
    case 0x8046E9Au: goto L_8046E9A;
    case 0x8046E9Cu: goto L_8046E9C;
    case 0x8046E9Eu: goto L_8046E9E;
    case 0x8046EA0u: goto L_8046EA0;
    case 0x8046EA2u: goto L_8046EA2;
    case 0x8046EA4u: goto L_8046EA4;
    case 0x8046EA6u: goto L_8046EA6;
    case 0x8046EA8u: goto L_8046EA8;
    case 0x8046EAAu: goto L_8046EAA;
    case 0x8046EACu: goto L_8046EAC;
    case 0x8046EAEu: goto L_8046EAE;
    case 0x8046EB0u: goto L_8046EB0;
    case 0x8046EB2u: goto L_8046EB2;
    case 0x8046EB4u: goto L_8046EB4;
    case 0x8046EB6u: goto L_8046EB6;
    case 0x8046EB8u: goto L_8046EB8;
    case 0x8046EBAu: goto L_8046EBA;
    case 0x8046EBCu: goto L_8046EBC;
    case 0x8046EBEu: goto L_8046EBE;
    case 0x8046EC0u: goto L_8046EC0;
    case 0x8046EC2u: goto L_8046EC2;
    case 0x8046EC4u: goto L_8046EC4;
    case 0x8046EC6u: goto L_8046EC6;
    case 0x8046EC8u: goto L_8046EC8;
    case 0x8046ECAu: goto L_8046ECA;
    case 0x8046ECCu: goto L_8046ECC;
    case 0x8046ECEu: goto L_8046ECE;
    case 0x8046ED0u: goto L_8046ED0;
    case 0x8046ED2u: goto L_8046ED2;
    case 0x8046ED4u: goto L_8046ED4;
    case 0x8046ED6u: goto L_8046ED6;
    case 0x8046ED8u: goto L_8046ED8;
    case 0x8046EDAu: goto L_8046EDA;
    case 0x8046EDCu: goto L_8046EDC;
    case 0x8046EDEu: goto L_8046EDE;
    case 0x8046EE0u: goto L_8046EE0;
    case 0x8046EE2u: goto L_8046EE2;
    case 0x8046EE4u: goto L_8046EE4;
    case 0x8046EE6u: goto L_8046EE6;
    case 0x8046EE8u: goto L_8046EE8;
    case 0x8046EEAu: goto L_8046EEA;
    case 0x8046EECu: goto L_8046EEC;
    case 0x8046EEEu: goto L_8046EEE;
    case 0x8046EF0u: goto L_8046EF0;
    case 0x8046EF2u: goto L_8046EF2;
    case 0x8046EF4u: goto L_8046EF4;
    case 0x8046EF6u: goto L_8046EF6;
    default: goto bad;
    }
L_8046E94: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046E96: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046E98: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8046E9A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8046E9C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046E9E: cyc -= 2; r2 = ldr16(r1 + 0);
L_8046EA0: cyc -= 2; ADDS(r0, r0, r2);
L_8046EA2: cyc -= 2; w16(r1 + 0, r0);
L_8046EA4: cyc -= 2; r0 = ldr16(r1 + 0);
L_8046EA6: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8046EA8: cyc -= 2; w8(r4 + 21, r0);
L_8046EAA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046EAC: cyc -= 2; r14 = 0x8046EB0u;
L_8046EAE: cyc -= 2; { u32 t = r14 + 3220; r14 = 0x8046EB1u; pc = t & ~1u; goto out; }
L_8046EB0: cyc -= 2; r0 = rd8(r4 + 21);
L_8046EB2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046EB4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046EB6: cyc -= 2; SUBS(r1, r1, r0);
L_8046EB8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046EBA: cyc -= 2; r1 &= r0; NZ(r1);
L_8046EBC: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046EBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046EC0: cyc -= 2; r14 = 0x8046EC4u;
L_8046EC2: cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8046EC5u; pc = t & ~1u; goto out; }
L_8046EC4: cyc -= 2; goto L_8046EF6;
L_8046EC6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8046EC8: cyc -= 2; w8(r4 + 13, r0);
L_8046ECA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8046ECC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8046ECE: cyc -= 2; w16(r4 + 36, r0);
L_8046ED0: cyc -= 2; r0 = rd8(r4 + 21);
L_8046ED2: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8046ED4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8046ED6: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046ED8: cyc -= 2; w16(r1 + 0, r0);
L_8046EDA: cyc -= 2; r14 = 0x7FFFEDEu;
L_8046EDC: cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8046EDFu; pc = t & ~1u; goto out; }
L_8046EDE: cyc -= 2; r2 = 0x80D12E8u;
L_8046EE0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8046EE2: cyc -= 2; r1 &= r0; NZ(r1);
L_8046EE4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046EE6: cyc -= 2; ADDS(r1, r1, r2);
L_8046EE8: cyc -= 2; r1 = ldr16(r1 + 0);
L_8046EEA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046EEC: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8046EEE: cyc -= 2; w16(r0 + 0, r1);
L_8046EF0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046EF2: cyc -= 2; r14 = 0x8046EF6u;
L_8046EF4: cyc -= 2; { u32 t = r14 + 3150; r14 = 0x8046EF7u; pc = t & ~1u; goto out; }
L_8046EF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046EF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2610(void)
{
    REGS();
    switch (pc) {
    case 0x8046EFCu: goto L_8046EFC;
    case 0x8046EFEu: goto L_8046EFE;
    case 0x8046F00u: goto L_8046F00;
    case 0x8046F02u: goto L_8046F02;
    case 0x8046F04u: goto L_8046F04;
    case 0x8046F06u: goto L_8046F06;
    case 0x8046F08u: goto L_8046F08;
    case 0x8046F0Au: goto L_8046F0A;
    case 0x8046F0Cu: goto L_8046F0C;
    case 0x8046F0Eu: goto L_8046F0E;
    case 0x8046F10u: goto L_8046F10;
    case 0x8046F12u: goto L_8046F12;
    case 0x8046F14u: goto L_8046F14;
    case 0x8046F16u: goto L_8046F16;
    case 0x8046F18u: goto L_8046F18;
    case 0x8046F1Au: goto L_8046F1A;
    case 0x8046F1Cu: goto L_8046F1C;
    case 0x8046F1Eu: goto L_8046F1E;
    case 0x8046F20u: goto L_8046F20;
    case 0x8046F22u: goto L_8046F22;
    case 0x8046F24u: goto L_8046F24;
    case 0x8046F26u: goto L_8046F26;
    case 0x8046F28u: goto L_8046F28;
    case 0x8046F2Au: goto L_8046F2A;
    case 0x8046F2Cu: goto L_8046F2C;
    case 0x8046F2Eu: goto L_8046F2E;
    case 0x8046F30u: goto L_8046F30;
    case 0x8046F32u: goto L_8046F32;
    case 0x8046F34u: goto L_8046F34;
    default: goto bad;
    }
L_8046EFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8046EFE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8046F00: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8046F02: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8046F04: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8046F06: cyc -= 2; r0 = ldr16(r0 + 0);
L_8046F08: cyc -= 2; r3 = ldr16(r1 + 0);
L_8046F0A: cyc -= 2; ADDS(r0, r0, r3);
L_8046F0C: cyc -= 2; w16(r1 + 0, r0);
L_8046F0E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8046F10: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8046F12: cyc -= 2; w8(r2 + 21, r0);
L_8046F14: cyc -= 2; CMP(r0, 0xBFu);
L_8046F16: cyc -= 2; if (!fc || fz) goto L_8046F20;
L_8046F18: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8046F1A: cyc -= 2; w8(r2 + 21, r0);
L_8046F1C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8046F1E: cyc -= 2; w8(r2 + 13, r0);
L_8046F20: cyc -= 2; r0 = rd8(r2 + 21);
L_8046F22: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046F24: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046F26: cyc -= 2; SUBS(r1, r1, r0);
L_8046F28: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046F2A: cyc -= 2; r1 &= r0; NZ(r1);
L_8046F2C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046F2E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046F30: cyc -= 2; r14 = 0x8046F34u;
L_8046F32: cyc -= 2; { u32 t = r14 + 3192; r14 = 0x8046F35u; pc = t & ~1u; goto out; }
L_8046F34: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046F36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2611(void)
{
    REGS();
    switch (pc) {
    case 0x8046F38u: goto L_8046F38;
    case 0x8046F3Au: goto L_8046F3A;
    case 0x8046F3Cu: goto L_8046F3C;
    case 0x8046F3Eu: goto L_8046F3E;
    case 0x8046F40u: goto L_8046F40;
    case 0x8046F42u: goto L_8046F42;
    case 0x8046F44u: goto L_8046F44;
    case 0x8046F46u: goto L_8046F46;
    case 0x8046F48u: goto L_8046F48;
    case 0x8046F4Au: goto L_8046F4A;
    case 0x8046F4Cu: goto L_8046F4C;
    case 0x8046F4Eu: goto L_8046F4E;
    case 0x8046F50u: goto L_8046F50;
    case 0x8046F52u: goto L_8046F52;
    case 0x8046F54u: goto L_8046F54;
    case 0x8046F56u: goto L_8046F56;
    case 0x8046F58u: goto L_8046F58;
    case 0x8046F5Au: goto L_8046F5A;
    case 0x8046F5Cu: goto L_8046F5C;
    case 0x8046F5Eu: goto L_8046F5E;
    case 0x8046F60u: goto L_8046F60;
    case 0x8046F62u: goto L_8046F62;
    case 0x8046F64u: goto L_8046F64;
    case 0x8046F66u: goto L_8046F66;
    case 0x8046F68u: goto L_8046F68;
    case 0x8046F6Au: goto L_8046F6A;
    case 0x8046F6Cu: goto L_8046F6C;
    case 0x8046F6Eu: goto L_8046F6E;
    case 0x8046F70u: goto L_8046F70;
    case 0x8046F72u: goto L_8046F72;
    case 0x8046F74u: goto L_8046F74;
    case 0x8046F76u: goto L_8046F76;
    case 0x8046F78u: goto L_8046F78;
    default: goto bad;
    }
L_8046F38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046F3A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046F3C: cyc -= 2; r2 = ldr16(r4 + 36);
L_8046F3E: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8046F40: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8046F42: cyc -= 2; r0 = 0x27Fu;
L_8046F44: cyc -= 2; CMP(r1, r0);
L_8046F46: cyc -= 2; if (!fz && fn == fv) goto L_8046F4E;
L_8046F48: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046F4A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8046F4C: cyc -= 2; w16(r4 + 36, r0);
L_8046F4E: cyc -= 2; r0 = rd8(r4 + 21);
L_8046F50: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046F52: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046F54: cyc -= 2; SUBS(r1, r1, r0);
L_8046F56: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046F58: cyc -= 2; r1 &= r0; NZ(r1);
L_8046F5A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046F5C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046F5E: cyc -= 2; r14 = 0x8046F62u;
L_8046F60: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x8046F63u; pc = t & ~1u; goto out; }
L_8046F62: cyc -= 2; r0 = 0x3000BF0u;
L_8046F64: cyc -= 2; r0 = ldr16(r0 + 6);
L_8046F66: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8046F68: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8046F6A: cyc -= 2; ADDS(r0, r0, r1);
L_8046F6C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8046F6E: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8046F70: cyc -= 2; CMP(r0, r1);
L_8046F72: cyc -= 2; if (fz || fn != fv) goto L_8046F78;
L_8046F74: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8046F76: cyc -= 2; w8(r4 + 13, r0);
L_8046F78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046F7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2612(void)
{
    REGS();
    switch (pc) {
    case 0x8046F84u: goto L_8046F84;
    case 0x8046F86u: goto L_8046F86;
    case 0x8046F88u: goto L_8046F88;
    case 0x8046F8Au: goto L_8046F8A;
    case 0x8046F8Cu: goto L_8046F8C;
    case 0x8046F8Eu: goto L_8046F8E;
    case 0x8046F90u: goto L_8046F90;
    case 0x8046F92u: goto L_8046F92;
    case 0x8046F94u: goto L_8046F94;
    case 0x8046F96u: goto L_8046F96;
    case 0x8046F98u: goto L_8046F98;
    case 0x8046F9Au: goto L_8046F9A;
    case 0x8046F9Cu: goto L_8046F9C;
    case 0x8046F9Eu: goto L_8046F9E;
    case 0x8046FA0u: goto L_8046FA0;
    case 0x8046FA2u: goto L_8046FA2;
    case 0x8046FA4u: goto L_8046FA4;
    case 0x8046FA6u: goto L_8046FA6;
    case 0x8046FA8u: goto L_8046FA8;
    case 0x8046FAAu: goto L_8046FAA;
    case 0x8046FACu: goto L_8046FAC;
    case 0x8046FAEu: goto L_8046FAE;
    case 0x8046FB0u: goto L_8046FB0;
    case 0x8046FB2u: goto L_8046FB2;
    case 0x8046FB4u: goto L_8046FB4;
    case 0x8046FB6u: goto L_8046FB6;
    case 0x8046FB8u: goto L_8046FB8;
    case 0x8046FBAu: goto L_8046FBA;
    case 0x8046FBCu: goto L_8046FBC;
    case 0x8046FBEu: goto L_8046FBE;
    case 0x8046FC0u: goto L_8046FC0;
    case 0x8046FC2u: goto L_8046FC2;
    case 0x8046FC4u: goto L_8046FC4;
    case 0x8046FC6u: goto L_8046FC6;
    case 0x8046FC8u: goto L_8046FC8;
    case 0x8046FCAu: goto L_8046FCA;
    case 0x8046FCCu: goto L_8046FCC;
    case 0x8046FCEu: goto L_8046FCE;
    case 0x8046FD0u: goto L_8046FD0;
    case 0x8046FD2u: goto L_8046FD2;
    case 0x8046FD4u: goto L_8046FD4;
    case 0x8046FD6u: goto L_8046FD6;
    case 0x8046FD8u: goto L_8046FD8;
    case 0x8046FDAu: goto L_8046FDA;
    case 0x8046FDCu: goto L_8046FDC;
    case 0x8046FDEu: goto L_8046FDE;
    case 0x8046FE0u: goto L_8046FE0;
    case 0x8046FE2u: goto L_8046FE2;
    case 0x8046FE4u: goto L_8046FE4;
    case 0x8046FE6u: goto L_8046FE6;
    default: goto bad;
    }
L_8046F84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8046F86: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046F88: cyc -= 2; r2 = ldr16(r4 + 36);
L_8046F8A: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8046F8C: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8046F8E: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8046F90: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8046F92: cyc -= 2; CMP(r1, r0);
L_8046F94: cyc -= 2; if (fz || fn != fv) goto L_8046F9C;
L_8046F96: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8046F98: cyc -= 2; SUBS(r0, r0, 0x10u);
L_8046F9A: cyc -= 2; w16(r4 + 36, r0);
L_8046F9C: cyc -= 2; r0 = rd8(r4 + 21);
L_8046F9E: cyc -= 2; CMP(r0, 0xDFu);
L_8046FA0: cyc -= 2; if (fc && !fz) goto L_8046FA6;
L_8046FA2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8046FA4: cyc -= 2; w8(r4 + 21, r0);
L_8046FA6: cyc -= 2; r1 = rd8(r4 + 21);
L_8046FA8: cyc -= 2; r5 = 0x80u; NZ(r5);
L_8046FAA: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8046FAC: cyc -= 2; SUBS(r1, r5, r1);
L_8046FAE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8046FB0: cyc -= 2; r1 &= r0; NZ(r1);
L_8046FB2: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8046FB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046FB6: cyc -= 2; r14 = 0x8046FBAu;
L_8046FB8: cyc -= 2; { u32 t = r14 + 3058; r14 = 0x8046FBBu; pc = t & ~1u; goto out; }
L_8046FBA: cyc -= 2; r0 = 0x3000BF0u;
L_8046FBC: cyc -= 2; r0 = ldr16(r0 + 8);
L_8046FBE: cyc -= 2; r1 = 0xC8u; NZ(r1);
L_8046FC0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8046FC2: cyc -= 2; ADDS(r0, r0, r1);
L_8046FC4: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8046FC6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8046FC8: cyc -= 2; CMP(r0, r1);
L_8046FCA: cyc -= 2; if (fz || fn != fv) { pc = 0x8046FF4u; goto out; }
L_8046FCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8046FCE: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8046FD0: cyc -= 2; r0 = ldr16(r0 + 0);
L_8046FD2: cyc -= 2; CMP(r0, r5);
L_8046FD4: cyc -= 2; if (!fc || fz) { pc = 0x8046FF0u; goto out; }
L_8046FD6: cyc -= 2; r14 = 0x7FFFFDAu;
L_8046FD8: cyc -= 2; { u32 t = r14 + 3774; r14 = 0x8046FDBu; pc = t & ~1u; goto out; }
L_8046FDA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8046FDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8046FDE: cyc -= 2; r1 &= r0; NZ(r1);
L_8046FE0: cyc -= 2; CMP(r1, 0x0u);
L_8046FE2: cyc -= 2; if (fz) { pc = 0x8046FECu; goto out; }
L_8046FE4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8046FE6: cyc -= 2; { pc = 0x8046FF2u; goto out; }
    pc = 0x8046FE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2613(void)
{
    REGS();
    switch (pc) {
    case 0x8046FECu: goto L_8046FEC;
    case 0x8046FEEu: goto L_8046FEE;
    case 0x8046FF0u: goto L_8046FF0;
    case 0x8046FF2u: goto L_8046FF2;
    case 0x8046FF4u: goto L_8046FF4;
    default: goto bad;
    }
L_8046FEC: cyc -= 2; w8(r4 + 13, r1);
L_8046FEE: cyc -= 2; goto L_8046FF4;
L_8046FF0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8046FF2: cyc -= 2; w8(r4 + 13, r0);
L_8046FF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8046FF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2614(void)
{
    REGS();
    switch (pc) {
    case 0x8046FF8u: goto L_8046FF8;
    case 0x8046FFAu: goto L_8046FFA;
    case 0x8046FFCu: goto L_8046FFC;
    case 0x8046FFEu: goto L_8046FFE;
    case 0x8047000u: goto L_8047000;
    case 0x8047002u: goto L_8047002;
    case 0x8047004u: goto L_8047004;
    case 0x8047006u: goto L_8047006;
    case 0x8047008u: goto L_8047008;
    case 0x804700Au: goto L_804700A;
    case 0x804700Cu: goto L_804700C;
    case 0x804700Eu: goto L_804700E;
    case 0x8047010u: goto L_8047010;
    case 0x8047012u: goto L_8047012;
    case 0x8047014u: goto L_8047014;
    case 0x8047016u: goto L_8047016;
    case 0x8047018u: goto L_8047018;
    case 0x804701Au: goto L_804701A;
    case 0x804701Cu: goto L_804701C;
    case 0x804701Eu: goto L_804701E;
    case 0x8047020u: goto L_8047020;
    case 0x8047022u: goto L_8047022;
    case 0x8047024u: goto L_8047024;
    case 0x8047026u: goto L_8047026;
    case 0x8047028u: goto L_8047028;
    case 0x804702Au: goto L_804702A;
    case 0x804702Cu: goto L_804702C;
    case 0x804702Eu: goto L_804702E;
    case 0x8047030u: goto L_8047030;
    case 0x8047032u: goto L_8047032;
    case 0x8047034u: goto L_8047034;
    case 0x8047036u: goto L_8047036;
    case 0x8047038u: goto L_8047038;
    case 0x804703Au: goto L_804703A;
    case 0x804703Cu: goto L_804703C;
    default: goto bad;
    }
L_8046FF8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8046FFA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8046FFC: cyc -= 2; r0 = rd8(r4 + 21);
L_8046FFE: cyc -= 2; SUBS(r0, r0, 0x2u);
L_8047000: cyc -= 2; w8(r4 + 21, r0);
L_8047002: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8047004: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8047006: cyc -= 2; CMP(r0, 0xBFu);
L_8047008: cyc -= 2; if (fc && !fz) goto L_8047022;
L_804700A: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804700C: cyc -= 2; w8(r4 + 13, r0);
L_804700E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047010: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8047012: cyc -= 2; w16(r4 + 36, r0);
L_8047014: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8047016: cyc -= 2; w8(r4 + 21, r0);
L_8047018: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804701A: cyc -= 2; ADDS(r1, r1, 0x76u);
L_804701C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_804701E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8047020: cyc -= 2; w16(r1 + 0, r0);
L_8047022: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047024: cyc -= 2; r14 = 0x8047028u;
L_8047026: cyc -= 2; { u32 t = r14 + 2844; r14 = 0x8047029u; pc = t & ~1u; goto out; }
L_8047028: cyc -= 2; r0 = rd8(r4 + 21);
L_804702A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804702C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804702E: cyc -= 2; SUBS(r1, r1, r0);
L_8047030: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8047032: cyc -= 2; r1 &= r0; NZ(r1);
L_8047034: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8047036: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047038: cyc -= 2; r14 = 0x804703Cu;
L_804703A: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x804703Du; pc = t & ~1u; goto out; }
L_804703C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804703Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2615(void)
{
    REGS();
    switch (pc) {
    case 0x8047040u: goto L_8047040;
    case 0x8047042u: goto L_8047042;
    case 0x8047044u: goto L_8047044;
    case 0x8047046u: goto L_8047046;
    case 0x8047048u: goto L_8047048;
    case 0x804704Au: goto L_804704A;
    case 0x804704Cu: goto L_804704C;
    case 0x804704Eu: goto L_804704E;
    case 0x8047050u: goto L_8047050;
    case 0x8047052u: goto L_8047052;
    case 0x8047054u: goto L_8047054;
    case 0x8047056u: goto L_8047056;
    case 0x8047058u: goto L_8047058;
    case 0x804705Au: goto L_804705A;
    case 0x804705Cu: goto L_804705C;
    case 0x804705Eu: goto L_804705E;
    case 0x8047060u: goto L_8047060;
    case 0x8047062u: goto L_8047062;
    case 0x8047064u: goto L_8047064;
    case 0x8047066u: goto L_8047066;
    case 0x8047068u: goto L_8047068;
    case 0x804706Au: goto L_804706A;
    case 0x804706Cu: goto L_804706C;
    case 0x804706Eu: goto L_804706E;
    case 0x8047070u: goto L_8047070;
    case 0x8047072u: goto L_8047072;
    case 0x8047074u: goto L_8047074;
    default: goto bad;
    }
L_8047040: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8047042: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8047044: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8047046: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8047048: cyc -= 2; r0 = ldr16(r1 + 0);
L_804704A: cyc -= 2; SUBS(r0, r0, 0xE0u);
L_804704C: cyc -= 2; w16(r1 + 0, r0);
L_804704E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047050: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8047052: cyc -= 2; w8(r2 + 21, r0);
L_8047054: cyc -= 2; CMP(r0, 0x3Fu);
L_8047056: cyc -= 2; if (fc && !fz) goto L_8047060;
L_8047058: cyc -= 2; r0 = 0x40u; NZ(r0);
L_804705A: cyc -= 2; w8(r2 + 21, r0);
L_804705C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804705E: cyc -= 2; w8(r2 + 13, r0);
L_8047060: cyc -= 2; r0 = rd8(r2 + 21);
L_8047062: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8047064: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047066: cyc -= 2; SUBS(r1, r1, r0);
L_8047068: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804706A: cyc -= 2; r1 &= r0; NZ(r1);
L_804706C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_804706E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8047070: cyc -= 2; r14 = 0x8047074u;
L_8047072: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8047075u; pc = t & ~1u; goto out; }
L_8047074: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2616(void)
{
    REGS();
    switch (pc) {
    case 0x8047078u: goto L_8047078;
    case 0x804707Au: goto L_804707A;
    case 0x804707Cu: goto L_804707C;
    case 0x804707Eu: goto L_804707E;
    case 0x8047080u: goto L_8047080;
    case 0x8047082u: goto L_8047082;
    case 0x8047084u: goto L_8047084;
    case 0x8047086u: goto L_8047086;
    case 0x8047088u: goto L_8047088;
    case 0x804708Au: goto L_804708A;
    case 0x804708Cu: goto L_804708C;
    case 0x804708Eu: goto L_804708E;
    case 0x8047090u: goto L_8047090;
    case 0x8047092u: goto L_8047092;
    case 0x8047094u: goto L_8047094;
    case 0x8047096u: goto L_8047096;
    case 0x8047098u: goto L_8047098;
    case 0x804709Au: goto L_804709A;
    case 0x804709Cu: goto L_804709C;
    case 0x804709Eu: goto L_804709E;
    case 0x80470A0u: goto L_80470A0;
    case 0x80470A2u: goto L_80470A2;
    case 0x80470A4u: goto L_80470A4;
    case 0x80470A6u: goto L_80470A6;
    case 0x80470A8u: goto L_80470A8;
    case 0x80470AAu: goto L_80470AA;
    case 0x80470ACu: goto L_80470AC;
    case 0x80470AEu: goto L_80470AE;
    case 0x80470B0u: goto L_80470B0;
    case 0x80470B2u: goto L_80470B2;
    case 0x80470B4u: goto L_80470B4;
    case 0x80470B6u: goto L_80470B6;
    case 0x80470B8u: goto L_80470B8;
    case 0x80470BAu: goto L_80470BA;
    case 0x80470BCu: goto L_80470BC;
    case 0x80470BEu: goto L_80470BE;
    case 0x80470C0u: goto L_80470C0;
    case 0x80470C2u: goto L_80470C2;
    default: goto bad;
    }
L_8047078: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804707A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804707C: cyc -= 2; r2 = ldr16(r4 + 36);
L_804707E: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8047080: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8047082: cyc -= 2; r0 = 0x2FFu;
L_8047084: cyc -= 2; CMP(r1, r0);
L_8047086: cyc -= 2; if (!fz && fn == fv) goto L_804708E;
L_8047088: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804708A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_804708C: cyc -= 2; w16(r4 + 36, r0);
L_804708E: cyc -= 2; r0 = rd8(r4 + 21);
L_8047090: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8047092: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047094: cyc -= 2; SUBS(r1, r1, r0);
L_8047096: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8047098: cyc -= 2; r1 &= r0; NZ(r1);
L_804709A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_804709C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804709E: cyc -= 2; r14 = 0x80470A2u;
L_80470A0: cyc -= 2; { u32 t = r14 + 2826; r14 = 0x80470A3u; pc = t & ~1u; goto out; }
L_80470A2: cyc -= 2; r0 = 0x3000BF0u;
L_80470A4: cyc -= 2; r0 = ldr16(r0 + 6);
L_80470A6: cyc -= 2; r1 = 0xACu; NZ(r1);
L_80470A8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80470AA: cyc -= 2; ADDS(r0, r0, r1);
L_80470AC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80470AE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80470B0: cyc -= 2; CMP(r0, r1);
L_80470B2: cyc -= 2; if (fn == fv) goto L_80470C2;
L_80470B4: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80470B6: cyc -= 2; w8(r4 + 13, r0);
L_80470B8: cyc -= 2; r0 = rd8(r4 + 21);
L_80470BA: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80470BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80470BE: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80470C0: cyc -= 2; w16(r1 + 0, r0);
L_80470C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80470C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2617(void)
{
    REGS();
    switch (pc) {
    case 0x80470CCu: goto L_80470CC;
    case 0x80470CEu: goto L_80470CE;
    case 0x80470D0u: goto L_80470D0;
    case 0x80470D2u: goto L_80470D2;
    case 0x80470D4u: goto L_80470D4;
    case 0x80470D6u: goto L_80470D6;
    case 0x80470D8u: goto L_80470D8;
    case 0x80470DAu: goto L_80470DA;
    case 0x80470DCu: goto L_80470DC;
    case 0x80470DEu: goto L_80470DE;
    case 0x80470E0u: goto L_80470E0;
    case 0x80470E2u: goto L_80470E2;
    case 0x80470E4u: goto L_80470E4;
    case 0x80470E6u: goto L_80470E6;
    case 0x80470E8u: goto L_80470E8;
    case 0x80470EAu: goto L_80470EA;
    case 0x80470ECu: goto L_80470EC;
    case 0x80470EEu: goto L_80470EE;
    case 0x80470F0u: goto L_80470F0;
    case 0x80470F2u: goto L_80470F2;
    case 0x80470F4u: goto L_80470F4;
    case 0x80470F6u: goto L_80470F6;
    case 0x80470F8u: goto L_80470F8;
    case 0x80470FAu: goto L_80470FA;
    case 0x80470FCu: goto L_80470FC;
    case 0x80470FEu: goto L_80470FE;
    case 0x8047100u: goto L_8047100;
    case 0x8047102u: goto L_8047102;
    case 0x8047104u: goto L_8047104;
    case 0x8047106u: goto L_8047106;
    case 0x8047108u: goto L_8047108;
    case 0x804710Au: goto L_804710A;
    case 0x804710Cu: goto L_804710C;
    case 0x804710Eu: goto L_804710E;
    case 0x8047110u: goto L_8047110;
    case 0x8047112u: goto L_8047112;
    case 0x8047114u: goto L_8047114;
    case 0x8047116u: goto L_8047116;
    case 0x8047118u: goto L_8047118;
    case 0x804711Au: goto L_804711A;
    case 0x804711Cu: goto L_804711C;
    default: goto bad;
    }
L_80470CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80470CE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80470D0: cyc -= 2; r3 = ldr16(r2 + 36);
L_80470D2: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80470D4: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80470D6: cyc -= 2; r0 = 0x17Fu;
L_80470D8: cyc -= 2; CMP(r1, r0);
L_80470DA: cyc -= 2; if (!fz && fn == fv) goto L_80470E2;
L_80470DC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80470DE: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80470E0: cyc -= 2; w16(r2 + 36, r0);
L_80470E2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80470E4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80470E6: cyc -= 2; r3 = 0xFFFFFE30u;
L_80470E8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80470EA: cyc -= 2; r3 = ldr16(r1 + 0);
L_80470EC: cyc -= 2; ADDS(r0, r0, r3);
L_80470EE: cyc -= 2; w16(r1 + 0, r0);
L_80470F0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80470F2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80470F4: cyc -= 2; w8(r2 + 21, r0);
L_80470F6: cyc -= 2; ADDS(r0, r0, 0x7Fu);
L_80470F8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80470FA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80470FC: cyc -= 2; CMP(r0, 0x3Fu);
L_80470FE: cyc -= 2; if (fc && !fz) goto L_8047108;
L_8047100: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8047102: cyc -= 2; w8(r2 + 21, r0);
L_8047104: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8047106: cyc -= 2; w8(r2 + 13, r0);
L_8047108: cyc -= 2; r0 = rd8(r2 + 21);
L_804710A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804710C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804710E: cyc -= 2; SUBS(r1, r1, r0);
L_8047110: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8047112: cyc -= 2; r1 &= r0; NZ(r1);
L_8047114: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8047116: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8047118: cyc -= 2; r14 = 0x804711Cu;
L_804711A: cyc -= 2; { u32 t = r14 + 2704; r14 = 0x804711Du; pc = t & ~1u; goto out; }
L_804711C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804711Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2618(void)
{
    REGS();
    switch (pc) {
    case 0x8047128u: goto L_8047128;
    case 0x804712Au: goto L_804712A;
    case 0x804712Cu: goto L_804712C;
    case 0x804712Eu: goto L_804712E;
    case 0x8047130u: goto L_8047130;
    case 0x8047132u: goto L_8047132;
    case 0x8047134u: goto L_8047134;
    case 0x8047136u: goto L_8047136;
    case 0x8047138u: goto L_8047138;
    case 0x804713Au: goto L_804713A;
    case 0x804713Cu: goto L_804713C;
    case 0x804713Eu: goto L_804713E;
    case 0x8047140u: goto L_8047140;
    case 0x8047142u: goto L_8047142;
    case 0x8047144u: goto L_8047144;
    case 0x8047146u: goto L_8047146;
    case 0x8047148u: goto L_8047148;
    case 0x804714Au: goto L_804714A;
    case 0x804714Cu: goto L_804714C;
    case 0x804714Eu: goto L_804714E;
    case 0x8047150u: goto L_8047150;
    case 0x8047152u: goto L_8047152;
    case 0x8047154u: goto L_8047154;
    case 0x8047156u: goto L_8047156;
    case 0x8047158u: goto L_8047158;
    case 0x804715Au: goto L_804715A;
    case 0x804715Cu: goto L_804715C;
    case 0x804715Eu: goto L_804715E;
    case 0x8047160u: goto L_8047160;
    case 0x8047162u: goto L_8047162;
    case 0x8047164u: goto L_8047164;
    case 0x8047166u: goto L_8047166;
    case 0x8047168u: goto L_8047168;
    case 0x804716Au: goto L_804716A;
    case 0x804716Cu: goto L_804716C;
    default: goto bad;
    }
L_8047128: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804712A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804712C: cyc -= 2; ADDS(r0, r0, 0x58u);
L_804712E: cyc -= 2; r0 = rd8(r0 + 0);
L_8047130: cyc -= 2; CMP(r0, 0x1u);
L_8047132: cyc -= 2; if (!fz) goto L_8047146;
L_8047134: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047136: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8047138: cyc -= 2; r0 = rd8(r0 + 0);
L_804713A: cyc -= 2; CMP(r0, 0x1u);
L_804713C: cyc -= 2; if (!fz) goto L_8047146;
L_804713E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047140: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8047142: cyc -= 2; r14 = 0x8004146u;
L_8047144: cyc -= 2; { u32 t = r14 + 510; r14 = 0x8047147u; pc = t & ~1u; goto out; }
L_8047146: cyc -= 2; r0 = 0x80D12ECu;
L_8047148: cyc -= 2; r1 = rd8(r4 + 13);
L_804714A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804714C: cyc -= 2; ADDS(r1, r1, r0);
L_804714E: cyc -= 2; r1 = ldr32(r1 + 0);
L_8047150: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047152: cyc -= 2; r14 = 0x8000156u;
L_8047154: cyc -= 2; { u32 t = r14 + 3558; r14 = 0x8047157u; pc = t & ~1u; goto out; }
L_8047156: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047158: cyc -= 2; r14 = 0x800415Cu;
L_804715A: cyc -= 2; { u32 t = r14 + 500; r14 = 0x804715Du; pc = t & ~1u; goto out; }
L_804715C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804715E: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8047160: cyc -= 2; r1 = rd8(r0 + 0);
L_8047162: cyc -= 2; CMP(r1, 0x0u);
L_8047164: cyc -= 2; if (!fz) goto L_804716C;
L_8047166: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8047168: cyc -= 2; w8(r4 + 12, r0);
L_804716A: cyc -= 2; w8(r4 + 13, r1);
L_804716C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804716Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2619(void)
{
    REGS();
    switch (pc) {
    case 0x8047174u: goto L_8047174;
    case 0x8047176u: goto L_8047176;
    case 0x8047178u: goto L_8047178;
    case 0x804717Au: goto L_804717A;
    case 0x804717Cu: goto L_804717C;
    case 0x804717Eu: goto L_804717E;
    case 0x8047180u: goto L_8047180;
    case 0x8047182u: goto L_8047182;
    case 0x8047184u: goto L_8047184;
    case 0x8047186u: goto L_8047186;
    case 0x8047188u: goto L_8047188;
    case 0x804718Au: goto L_804718A;
    case 0x804718Cu: goto L_804718C;
    case 0x804718Eu: goto L_804718E;
    case 0x8047190u: goto L_8047190;
    case 0x8047192u: goto L_8047192;
    case 0x8047194u: goto L_8047194;
    case 0x8047196u: goto L_8047196;
    case 0x8047198u: goto L_8047198;
    case 0x804719Au: goto L_804719A;
    case 0x804719Cu: goto L_804719C;
    case 0x804719Eu: goto L_804719E;
    case 0x80471A0u: goto L_80471A0;
    case 0x80471A2u: goto L_80471A2;
    case 0x80471A4u: goto L_80471A4;
    case 0x80471A6u: goto L_80471A6;
    default: goto bad;
    }
L_8047174: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8047176: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8047178: cyc -= 2; w8(r0 + 13, r1);
L_804717A: cyc -= 2; r1 = 0x90u; NZ(r1);
L_804717C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804717E: cyc -= 2; w16(r0 + 36, r1);
L_8047180: cyc -= 2; r3 = 0x3000BF0u;
L_8047182: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8047184: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8047186: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8047188: cyc -= 2; r2 = ldr16(r3 + 6);
L_804718A: cyc -= 2; ADDS(r1, r1, r2);
L_804718C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804718E: cyc -= 2; ADDS(r2, r2, 0x80u);
L_8047190: cyc -= 2; w16(r2 + 0, r1);
L_8047192: cyc -= 2; r2 = 0xE8u; NZ(r2);
L_8047194: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8047196: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8047198: cyc -= 2; r3 = ldr16(r3 + 8);
L_804719A: cyc -= 2; ADDS(r1, r1, r3);
L_804719C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804719E: cyc -= 2; ADDS(r2, r2, 0x82u);
L_80471A0: cyc -= 2; w16(r2 + 0, r1);
L_80471A2: cyc -= 2; r14 = 0x80471A6u;
L_80471A4: cyc -= 2; { u32 t = r14 + 2462; r14 = 0x80471A7u; pc = t & ~1u; goto out; }
L_80471A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80471A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2620(void)
{
    REGS();
    switch (pc) {
    case 0x80471ACu: goto L_80471AC;
    case 0x80471AEu: goto L_80471AE;
    case 0x80471B0u: goto L_80471B0;
    case 0x80471B2u: goto L_80471B2;
    case 0x80471B4u: goto L_80471B4;
    case 0x80471B6u: goto L_80471B6;
    case 0x80471B8u: goto L_80471B8;
    case 0x80471BAu: goto L_80471BA;
    case 0x80471BCu: goto L_80471BC;
    case 0x80471BEu: goto L_80471BE;
    case 0x80471C0u: goto L_80471C0;
    case 0x80471C2u: goto L_80471C2;
    case 0x80471C4u: goto L_80471C4;
    case 0x80471C6u: goto L_80471C6;
    case 0x80471C8u: goto L_80471C8;
    case 0x80471CAu: goto L_80471CA;
    case 0x80471CCu: goto L_80471CC;
    case 0x80471CEu: goto L_80471CE;
    case 0x80471D0u: goto L_80471D0;
    case 0x80471D2u: goto L_80471D2;
    case 0x80471D4u: goto L_80471D4;
    case 0x80471D6u: goto L_80471D6;
    case 0x80471D8u: goto L_80471D8;
    case 0x80471DAu: goto L_80471DA;
    case 0x80471DCu: goto L_80471DC;
    case 0x80471DEu: goto L_80471DE;
    case 0x80471E0u: goto L_80471E0;
    case 0x80471E2u: goto L_80471E2;
    case 0x80471E4u: goto L_80471E4;
    case 0x80471E6u: goto L_80471E6;
    case 0x80471E8u: goto L_80471E8;
    case 0x80471EAu: goto L_80471EA;
    case 0x80471ECu: goto L_80471EC;
    case 0x80471EEu: goto L_80471EE;
    case 0x80471F0u: goto L_80471F0;
    case 0x80471F2u: goto L_80471F2;
    case 0x80471F4u: goto L_80471F4;
    case 0x80471F6u: goto L_80471F6;
    case 0x80471F8u: goto L_80471F8;
    case 0x80471FAu: goto L_80471FA;
    case 0x80471FCu: goto L_80471FC;
    case 0x80471FEu: goto L_80471FE;
    case 0x8047200u: goto L_8047200;
    case 0x8047202u: goto L_8047202;
    case 0x8047204u: goto L_8047204;
    case 0x8047206u: goto L_8047206;
    case 0x8047208u: goto L_8047208;
    case 0x804720Au: goto L_804720A;
    case 0x804720Cu: goto L_804720C;
    case 0x804720Eu: goto L_804720E;
    case 0x8047210u: goto L_8047210;
    case 0x8047212u: goto L_8047212;
    case 0x8047214u: goto L_8047214;
    case 0x8047216u: goto L_8047216;
    case 0x8047218u: goto L_8047218;
    case 0x804721Au: goto L_804721A;
    case 0x804721Cu: goto L_804721C;
    case 0x804721Eu: goto L_804721E;
    case 0x8047220u: goto L_8047220;
    case 0x8047222u: goto L_8047222;
    case 0x8047224u: goto L_8047224;
    case 0x8047226u: goto L_8047226;
    case 0x8047228u: goto L_8047228;
    case 0x804722Au: goto L_804722A;
    case 0x804722Cu: goto L_804722C;
    case 0x804722Eu: goto L_804722E;
    case 0x8047230u: goto L_8047230;
    case 0x8047232u: goto L_8047232;
    case 0x8047234u: goto L_8047234;
    case 0x8047236u: goto L_8047236;
    case 0x8047238u: goto L_8047238;
    case 0x804723Au: goto L_804723A;
    case 0x804723Cu: goto L_804723C;
    case 0x804723Eu: goto L_804723E;
    default: goto bad;
    }
L_80471AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80471AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80471B0: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80471B2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80471B4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80471B6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80471B8: cyc -= 2; SUBS(r0, r0, r1);
L_80471BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80471BC: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80471BE: cyc -= 2; r1 = ldr16(r1 + 0);
L_80471C0: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80471C2: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80471C4: cyc -= 2; SUBS(r1, r1, r2);
L_80471C6: cyc -= 2; r14 = 0x80041CAu;
L_80471C8: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80471CBu; pc = t & ~1u; goto out; }
L_80471CA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80471CC: cyc -= 2; r2 = rd8(r4 + 21);
L_80471CE: cyc -= 2; SUBS(r0, r2, r3);
L_80471D0: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80471D2: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80471D4: cyc -= 2; r0 &= r1; NZ(r0);
L_80471D6: cyc -= 2; CMP(r0, 0x4u);
L_80471D8: cyc -= 2; if (!fc || fz) goto L_8047200;
L_80471DA: cyc -= 2; SUBS(r1, r3, r2);
L_80471DC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80471DE: cyc -= 2; r0 &= r1; NZ(r0);
L_80471E0: cyc -= 2; CMP(r0, 0x0u);
L_80471E2: cyc -= 2; if (fz) goto L_80471F4;
L_80471E4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80471E6: cyc -= 2; SUBS(r0, 0u, r0);
L_80471E8: cyc -= 2; CMP(r1, r0);
L_80471EA: cyc -= 2; if (fn == fv) goto L_80471F0;
L_80471EC: cyc -= 2; SUBS(r0, r2, 0x2u);
L_80471EE: cyc -= 2; goto L_80471FE;
L_80471F0: cyc -= 2; SUBS(r0, r2, 0x1u);
L_80471F2: cyc -= 2; goto L_80471FE;
L_80471F4: cyc -= 2; CMP(r1, 0x1u);
L_80471F6: cyc -= 2; if (fz || fn != fv) goto L_80471FC;
L_80471F8: cyc -= 2; ADDS(r0, r2, 0x2u);
L_80471FA: cyc -= 2; goto L_80471FE;
L_80471FC: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80471FE: cyc -= 2; w8(r4 + 21, r0);
L_8047200: cyc -= 2; r0 = rd8(r4 + 21);
L_8047202: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8047204: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047206: cyc -= 2; SUBS(r1, r1, r0);
L_8047208: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804720A: cyc -= 2; r1 &= r0; NZ(r1);
L_804720C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_804720E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047210: cyc -= 2; r14 = 0x8047214u;
L_8047212: cyc -= 2; { u32 t = r14 + 2456; r14 = 0x8047215u; pc = t & ~1u; goto out; }
L_8047214: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047216: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8047218: cyc -= 2; r1 = ldr16(r0 + 0);
L_804721A: cyc -= 2; ADDS(r0, r0, 0x2u);
L_804721C: cyc -= 2; r2 = ldr16(r0 + 0);
L_804721E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047220: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8047222: cyc -= 2; r14 = 0x806F226u;
L_8047224: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x8047227u; pc = t & ~1u; goto out; }
L_8047226: cyc -= 2; CMP(r0, 0x0u);
L_8047228: cyc -= 2; if (fz) goto L_804723E;
L_804722A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804722C: cyc -= 2; w8(r4 + 13, r0);
L_804722E: cyc -= 2; r0 = rd8(r4 + 21);
L_8047230: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8047232: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047234: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8047236: cyc -= 2; w16(r1 + 0, r0);
L_8047238: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_804723A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804723C: cyc -= 2; w16(r4 + 36, r0);
L_804723E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047240u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2621(void)
{
    REGS();
    switch (pc) {
    case 0x8047240u: goto L_8047240;
    case 0x8047242u: goto L_8047242;
    case 0x8047244u: goto L_8047244;
    case 0x8047246u: goto L_8047246;
    case 0x8047248u: goto L_8047248;
    case 0x804724Au: goto L_804724A;
    case 0x804724Cu: goto L_804724C;
    case 0x804724Eu: goto L_804724E;
    case 0x8047250u: goto L_8047250;
    case 0x8047252u: goto L_8047252;
    case 0x8047254u: goto L_8047254;
    case 0x8047256u: goto L_8047256;
    case 0x8047258u: goto L_8047258;
    case 0x804725Au: goto L_804725A;
    case 0x804725Cu: goto L_804725C;
    default: goto bad;
    }
L_8047240: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047242: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047244: cyc -= 2; r1 = 0x40u; NZ(r1);
L_8047246: cyc -= 2; r0 = rd8(r4 + 21);
L_8047248: cyc -= 2; CMP(r1, r0);
L_804724A: cyc -= 2; if (fz) { pc = 0x8047296u; goto out; }
L_804724C: cyc -= 2; SUBS(r0, r1, r0);
L_804724E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8047250: cyc -= 2; r0 &= r1; NZ(r0);
L_8047252: cyc -= 2; CMP(r0, 0x80u);
L_8047254: cyc -= 2; if (!fc || fz) { pc = 0x8047264u; goto out; }
L_8047256: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047258: cyc -= 2; ADDS(r1, r1, 0x76u);
L_804725A: cyc -= 2; r2 = 0xFFFFFF00u;
L_804725C: cyc -= 2; { pc = 0x804726Cu; goto out; }
    pc = 0x804725Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2622(void)
{
    REGS();
    switch (pc) {
    case 0x8047264u: goto L_8047264;
    case 0x8047266u: goto L_8047266;
    case 0x8047268u: goto L_8047268;
    case 0x804726Au: goto L_804726A;
    case 0x804726Cu: goto L_804726C;
    case 0x804726Eu: goto L_804726E;
    case 0x8047270u: goto L_8047270;
    case 0x8047272u: goto L_8047272;
    case 0x8047274u: goto L_8047274;
    case 0x8047276u: goto L_8047276;
    case 0x8047278u: goto L_8047278;
    case 0x804727Au: goto L_804727A;
    case 0x804727Cu: goto L_804727C;
    case 0x804727Eu: goto L_804727E;
    case 0x8047280u: goto L_8047280;
    case 0x8047282u: goto L_8047282;
    case 0x8047284u: goto L_8047284;
    case 0x8047286u: goto L_8047286;
    case 0x8047288u: goto L_8047288;
    case 0x804728Au: goto L_804728A;
    case 0x804728Cu: goto L_804728C;
    case 0x804728Eu: goto L_804728E;
    case 0x8047290u: goto L_8047290;
    case 0x8047292u: goto L_8047292;
    case 0x8047294u: goto L_8047294;
    case 0x8047296u: goto L_8047296;
    case 0x8047298u: goto L_8047298;
    case 0x804729Au: goto L_804729A;
    case 0x804729Cu: goto L_804729C;
    case 0x804729Eu: goto L_804729E;
    case 0x80472A0u: goto L_80472A0;
    case 0x80472A2u: goto L_80472A2;
    case 0x80472A4u: goto L_80472A4;
    case 0x80472A6u: goto L_80472A6;
    case 0x80472A8u: goto L_80472A8;
    case 0x80472AAu: goto L_80472AA;
    case 0x80472ACu: goto L_80472AC;
    case 0x80472AEu: goto L_80472AE;
    case 0x80472B0u: goto L_80472B0;
    case 0x80472B2u: goto L_80472B2;
    case 0x80472B4u: goto L_80472B4;
    case 0x80472B6u: goto L_80472B6;
    case 0x80472B8u: goto L_80472B8;
    case 0x80472BAu: goto L_80472BA;
    case 0x80472BCu: goto L_80472BC;
    case 0x80472BEu: goto L_80472BE;
    case 0x80472C0u: goto L_80472C0;
    default: goto bad;
    }
L_8047264: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047266: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8047268: cyc -= 2; r2 = 0x80u; NZ(r2);
L_804726A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804726C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804726E: cyc -= 2; r2 = ldr16(r1 + 0);
L_8047270: cyc -= 2; ADDS(r0, r0, r2);
L_8047272: cyc -= 2; w16(r1 + 0, r0);
L_8047274: cyc -= 2; r0 = ldr16(r1 + 0);
L_8047276: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8047278: cyc -= 2; w8(r4 + 21, r0);
L_804727A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804727C: cyc -= 2; r14 = 0x8047280u;
L_804727E: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x8047281u; pc = t & ~1u; goto out; }
L_8047280: cyc -= 2; r0 = rd8(r4 + 21);
L_8047282: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8047284: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047286: cyc -= 2; SUBS(r1, r1, r0);
L_8047288: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804728A: cyc -= 2; r1 &= r0; NZ(r1);
L_804728C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_804728E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047290: cyc -= 2; r14 = 0x8047294u;
L_8047292: cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8047295u; pc = t & ~1u; goto out; }
L_8047294: cyc -= 2; goto L_80472C0;
L_8047296: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8047298: cyc -= 2; w8(r4 + 13, r0);
L_804729A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804729C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804729E: cyc -= 2; w16(r4 + 36, r0);
L_80472A0: cyc -= 2; w8(r4 + 21, r1);
L_80472A2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80472A4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80472A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80472A8: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80472AA: cyc -= 2; w16(r1 + 0, r0);
L_80472AC: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80472AE: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80472B0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80472B2: cyc -= 2; w16(r1 + 0, r0);
L_80472B4: cyc -= 2; ADDS(r1, r1, 0xAu);
L_80472B6: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80472B8: cyc -= 2; w16(r1 + 0, r0);
L_80472BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80472BC: cyc -= 2; r14 = 0x80472C0u;
L_80472BE: cyc -= 2; { u32 t = r14 + 2180; r14 = 0x80472C1u; pc = t & ~1u; goto out; }
L_80472C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80472C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2623(void)
{
    REGS();
    switch (pc) {
    case 0x80472C4u: goto L_80472C4;
    case 0x80472C6u: goto L_80472C6;
    case 0x80472C8u: goto L_80472C8;
    case 0x80472CAu: goto L_80472CA;
    case 0x80472CCu: goto L_80472CC;
    case 0x80472CEu: goto L_80472CE;
    case 0x80472D0u: goto L_80472D0;
    case 0x80472D2u: goto L_80472D2;
    case 0x80472D4u: goto L_80472D4;
    case 0x80472D6u: goto L_80472D6;
    case 0x80472D8u: goto L_80472D8;
    case 0x80472DAu: goto L_80472DA;
    case 0x80472DCu: goto L_80472DC;
    case 0x80472DEu: goto L_80472DE;
    case 0x80472E0u: goto L_80472E0;
    case 0x80472E2u: goto L_80472E2;
    case 0x80472E4u: goto L_80472E4;
    case 0x80472E6u: goto L_80472E6;
    case 0x80472E8u: goto L_80472E8;
    case 0x80472EAu: goto L_80472EA;
    case 0x80472ECu: goto L_80472EC;
    case 0x80472EEu: goto L_80472EE;
    case 0x80472F0u: goto L_80472F0;
    case 0x80472F2u: goto L_80472F2;
    case 0x80472F4u: goto L_80472F4;
    case 0x80472F6u: goto L_80472F6;
    case 0x80472F8u: goto L_80472F8;
    case 0x80472FAu: goto L_80472FA;
    case 0x80472FCu: goto L_80472FC;
    case 0x80472FEu: goto L_80472FE;
    case 0x8047300u: goto L_8047300;
    case 0x8047302u: goto L_8047302;
    case 0x8047304u: goto L_8047304;
    case 0x8047306u: goto L_8047306;
    default: goto bad;
    }
L_80472C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80472C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80472C8: cyc -= 2; r2 = 0x3000BF0u;
L_80472CA: cyc -= 2; r0 = ldr16(r2 + 6);
L_80472CC: cyc -= 2; r1 = 0xD0u; NZ(r1);
L_80472CE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80472D0: cyc -= 2; ADDS(r0, r0, r1);
L_80472D2: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80472D4: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80472D6: cyc -= 2; CMP(r0, r1);
L_80472D8: cyc -= 2; if (fn == fv) { pc = 0x8047356u; goto out; }
L_80472DA: cyc -= 2; r1 = rd8(r4 + 21);
L_80472DC: cyc -= 2; CMP(r1, 0x0u);
L_80472DE: cyc -= 2; if (!fz) { pc = 0x804730Cu; goto out; }
L_80472E0: cyc -= 2; r0 = ldr16(r2 + 8);
L_80472E2: cyc -= 2; r1 = 0x82u; NZ(r1);
L_80472E4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80472E6: cyc -= 2; ADDS(r0, r0, r1);
L_80472E8: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80472EA: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80472EC: cyc -= 2; CMP(r0, r1);
L_80472EE: cyc -= 2; if (fn != fv) { pc = 0x8047356u; goto out; }
L_80472F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80472F2: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80472F4: cyc -= 2; r1 = ldr16(r0 + 0);
L_80472F6: cyc -= 2; SUBS(r1, 0u, r1);
L_80472F8: cyc -= 2; w16(r0 + 0, r1);
L_80472FA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80472FC: cyc -= 2; ADDS(r2, r2, 0x76u);
L_80472FE: cyc -= 2; r0 = ldr16(r2 + 0);
L_8047300: cyc -= 2; ADDS(r0, r0, r1);
L_8047302: cyc -= 2; w16(r2 + 0, r0);
L_8047304: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8047306: cyc -= 2; { pc = 0x8047354u; goto out; }
    pc = 0x8047308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2624(void)
{
    REGS();
    switch (pc) {
    case 0x804730Cu: goto L_804730C;
    case 0x804730Eu: goto L_804730E;
    case 0x8047310u: goto L_8047310;
    case 0x8047312u: goto L_8047312;
    case 0x8047314u: goto L_8047314;
    case 0x8047316u: goto L_8047316;
    case 0x8047318u: goto L_8047318;
    case 0x804731Au: goto L_804731A;
    case 0x804731Cu: goto L_804731C;
    case 0x804731Eu: goto L_804731E;
    case 0x8047320u: goto L_8047320;
    case 0x8047322u: goto L_8047322;
    case 0x8047324u: goto L_8047324;
    case 0x8047326u: goto L_8047326;
    case 0x8047328u: goto L_8047328;
    case 0x804732Au: goto L_804732A;
    case 0x804732Cu: goto L_804732C;
    case 0x804732Eu: goto L_804732E;
    case 0x8047330u: goto L_8047330;
    case 0x8047332u: goto L_8047332;
    case 0x8047334u: goto L_8047334;
    case 0x8047336u: goto L_8047336;
    case 0x8047338u: goto L_8047338;
    case 0x804733Au: goto L_804733A;
    case 0x804733Cu: goto L_804733C;
    case 0x804733Eu: goto L_804733E;
    case 0x8047340u: goto L_8047340;
    case 0x8047342u: goto L_8047342;
    case 0x8047344u: goto L_8047344;
    case 0x8047346u: goto L_8047346;
    case 0x8047348u: goto L_8047348;
    case 0x804734Au: goto L_804734A;
    case 0x804734Cu: goto L_804734C;
    case 0x804734Eu: goto L_804734E;
    case 0x8047350u: goto L_8047350;
    case 0x8047352u: goto L_8047352;
    case 0x8047354u: goto L_8047354;
    case 0x8047356u: goto L_8047356;
    case 0x8047358u: goto L_8047358;
    case 0x804735Au: goto L_804735A;
    case 0x804735Cu: goto L_804735C;
    case 0x804735Eu: goto L_804735E;
    case 0x8047360u: goto L_8047360;
    case 0x8047362u: goto L_8047362;
    case 0x8047364u: goto L_8047364;
    case 0x8047366u: goto L_8047366;
    case 0x8047368u: goto L_8047368;
    case 0x804736Au: goto L_804736A;
    case 0x804736Cu: goto L_804736C;
    case 0x804736Eu: goto L_804736E;
    case 0x8047370u: goto L_8047370;
    case 0x8047372u: goto L_8047372;
    case 0x8047374u: goto L_8047374;
    case 0x8047376u: goto L_8047376;
    case 0x8047378u: goto L_8047378;
    case 0x804737Au: goto L_804737A;
    case 0x804737Cu: goto L_804737C;
    case 0x804737Eu: goto L_804737E;
    case 0x8047380u: goto L_8047380;
    case 0x8047382u: goto L_8047382;
    case 0x8047384u: goto L_8047384;
    case 0x8047386u: goto L_8047386;
    case 0x8047388u: goto L_8047388;
    case 0x804738Au: goto L_804738A;
    case 0x804738Cu: goto L_804738C;
    case 0x804738Eu: goto L_804738E;
    case 0x8047390u: goto L_8047390;
    case 0x8047392u: goto L_8047392;
    case 0x8047394u: goto L_8047394;
    case 0x8047396u: goto L_8047396;
    case 0x8047398u: goto L_8047398;
    case 0x804739Au: goto L_804739A;
    case 0x804739Cu: goto L_804739C;
    case 0x804739Eu: goto L_804739E;
    case 0x80473A0u: goto L_80473A0;
    case 0x80473A2u: goto L_80473A2;
    case 0x80473A4u: goto L_80473A4;
    case 0x80473A6u: goto L_80473A6;
    case 0x80473A8u: goto L_80473A8;
    case 0x80473AAu: goto L_80473AA;
    default: goto bad;
    }
L_804730C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804730E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8047310: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8047312: cyc -= 2; r2 = ldrsh(r0 + r3);
L_8047314: cyc -= 2; CMP(r2, 0x0u);
L_8047316: cyc -= 2; if (fn == fv) goto L_804733A;
L_8047318: cyc -= 2; ADDS(r3, r4, 0x0u);
L_804731A: cyc -= 2; ADDS(r3, r3, 0x76u);
L_804731C: cyc -= 2; r0 = ldr16(r3 + 0);
L_804731E: cyc -= 2; ADDS(r0, r0, r2);
L_8047320: cyc -= 2; w16(r3 + 0, r0);
L_8047322: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047324: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8047326: cyc -= 2; w8(r4 + 21, r0);
L_8047328: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804732A: cyc -= 2; r0 &= r1; NZ(r0);
L_804732C: cyc -= 2; CMP(r0, 0x0u);
L_804732E: cyc -= 2; if (fz) goto L_8047356;
L_8047330: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8047332: cyc -= 2; w8(r4 + 21, r0);
L_8047334: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8047336: cyc -= 2; w16(r3 + 0, r0);
L_8047338: cyc -= 2; goto L_8047356;
L_804733A: cyc -= 2; CMP(r1, 0x3Fu);
L_804733C: cyc -= 2; if (fc && !fz) goto L_8047356;
L_804733E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047340: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8047342: cyc -= 2; r0 = ldr16(r1 + 0);
L_8047344: cyc -= 2; ADDS(r0, r0, r2);
L_8047346: cyc -= 2; w16(r1 + 0, r0);
L_8047348: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_804734A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_804734C: cyc -= 2; w8(r4 + 21, r0);
L_804734E: cyc -= 2; CMP(r0, 0x3Fu);
L_8047350: cyc -= 2; if (!fc || fz) goto L_8047356;
L_8047352: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8047354: cyc -= 2; w8(r4 + 21, r0);
L_8047356: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047358: cyc -= 2; r14 = 0x804735Cu;
L_804735A: cyc -= 2; { u32 t = r14 + 2216; r14 = 0x804735Du; pc = t & ~1u; goto out; }
L_804735C: cyc -= 2; r0 = 0x3000BF0u;
L_804735E: cyc -= 2; r0 = ldr16(r0 + 6);
L_8047360: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_8047362: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8047364: cyc -= 2; ADDS(r0, r0, r1);
L_8047366: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8047368: cyc -= 2; r1 = ldrsh(r4 + r2);
L_804736A: cyc -= 2; CMP(r0, r1);
L_804736C: cyc -= 2; if (fn == fv) goto L_8047386;
L_804736E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8047370: cyc -= 2; w8(r4 + 13, r0);
L_8047372: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047374: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8047376: cyc -= 2; w16(r4 + 36, r0);
L_8047378: cyc -= 2; r0 = rd8(r4 + 21);
L_804737A: cyc -= 2; w8(r4 + 20, r0);
L_804737C: cyc -= 2; r0 = rd8(r4 + 21);
L_804737E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8047380: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047382: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8047384: cyc -= 2; w16(r1 + 0, r0);
L_8047386: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047388: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_804738A: cyc -= 2; r0 = ldr16(r1 + 0);
L_804738C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804738E: cyc -= 2; w16(r1 + 0, r0);
L_8047390: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047392: cyc -= 2; CMP(r0, 0x0u);
L_8047394: cyc -= 2; if (!fz) goto L_80473AA;
L_8047396: cyc -= 2; r14 = 0x800039Au;
L_8047398: cyc -= 2; { u32 t = r14 + 2814; r14 = 0x804739Bu; pc = t & ~1u; goto out; }
L_804739A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_804739C: cyc -= 2; r1 &= r0; NZ(r1);
L_804739E: cyc -= 2; r0 = 0x62u; NZ(r0);
L_80473A0: cyc -= 2; r14 = 0x804A3A4u;
L_80473A2: cyc -= 2; { u32 t = r14 + 984; r14 = 0x80473A5u; pc = t & ~1u; goto out; }
L_80473A4: cyc -= 2; CMP(r0, 0x0u);
L_80473A6: cyc -= 2; if (fz) goto L_80473AA;
L_80473A8: cyc -= 2; w32(r0 + 80, r4);
L_80473AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80473ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2625(void)
{
    REGS();
    switch (pc) {
    case 0x80473B0u: goto L_80473B0;
    case 0x80473B2u: goto L_80473B2;
    case 0x80473B4u: goto L_80473B4;
    case 0x80473B6u: goto L_80473B6;
    case 0x80473B8u: goto L_80473B8;
    case 0x80473BAu: goto L_80473BA;
    case 0x80473BCu: goto L_80473BC;
    case 0x80473BEu: goto L_80473BE;
    case 0x80473C0u: goto L_80473C0;
    case 0x80473C2u: goto L_80473C2;
    case 0x80473C4u: goto L_80473C4;
    case 0x80473C6u: goto L_80473C6;
    case 0x80473C8u: goto L_80473C8;
    case 0x80473CAu: goto L_80473CA;
    case 0x80473CCu: goto L_80473CC;
    case 0x80473CEu: goto L_80473CE;
    case 0x80473D0u: goto L_80473D0;
    case 0x80473D2u: goto L_80473D2;
    case 0x80473D4u: goto L_80473D4;
    case 0x80473D6u: goto L_80473D6;
    case 0x80473D8u: goto L_80473D8;
    case 0x80473DAu: goto L_80473DA;
    case 0x80473DCu: goto L_80473DC;
    case 0x80473DEu: goto L_80473DE;
    case 0x80473E0u: goto L_80473E0;
    case 0x80473E2u: goto L_80473E2;
    case 0x80473E4u: goto L_80473E4;
    case 0x80473E6u: goto L_80473E6;
    case 0x80473E8u: goto L_80473E8;
    case 0x80473EAu: goto L_80473EA;
    case 0x80473ECu: goto L_80473EC;
    case 0x80473EEu: goto L_80473EE;
    case 0x80473F0u: goto L_80473F0;
    case 0x80473F2u: goto L_80473F2;
    case 0x80473F4u: goto L_80473F4;
    case 0x80473F6u: goto L_80473F6;
    default: goto bad;
    }
L_80473B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80473B2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80473B4: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80473B6: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80473B8: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_80473BA: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80473BC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80473BE: cyc -= 2; r3 = ldr16(r1 + 0);
L_80473C0: cyc -= 2; ADDS(r0, r0, r3);
L_80473C2: cyc -= 2; w16(r1 + 0, r0);
L_80473C4: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80473C6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80473C8: cyc -= 2; w8(r2 + 21, r0);
L_80473CA: cyc -= 2; CMP(r0, 0xBFu);
L_80473CC: cyc -= 2; if (!fc || fz) goto L_80473E2;
L_80473CE: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80473D0: cyc -= 2; w8(r2 + 21, r0);
L_80473D2: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80473D4: cyc -= 2; w8(r2 + 13, r0);
L_80473D6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80473D8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80473DA: cyc -= 2; w16(r2 + 36, r0);
L_80473DC: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80473DE: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80473E0: cyc -= 2; w16(r1 + 0, r0);
L_80473E2: cyc -= 2; r0 = rd8(r2 + 21);
L_80473E4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80473E6: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80473E8: cyc -= 2; SUBS(r1, r1, r0);
L_80473EA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80473EC: cyc -= 2; r1 &= r0; NZ(r1);
L_80473EE: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80473F0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80473F2: cyc -= 2; r14 = 0x80473F6u;
L_80473F4: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80473F7u; pc = t & ~1u; goto out; }
L_80473F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80473F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2626(void)
{
    REGS();
    switch (pc) {
    case 0x80473F8u: goto L_80473F8;
    case 0x80473FAu: goto L_80473FA;
    case 0x80473FCu: goto L_80473FC;
    case 0x80473FEu: goto L_80473FE;
    case 0x8047400u: goto L_8047400;
    case 0x8047402u: goto L_8047402;
    case 0x8047404u: goto L_8047404;
    case 0x8047406u: goto L_8047406;
    case 0x8047408u: goto L_8047408;
    case 0x804740Au: goto L_804740A;
    case 0x804740Cu: goto L_804740C;
    case 0x804740Eu: goto L_804740E;
    case 0x8047410u: goto L_8047410;
    case 0x8047412u: goto L_8047412;
    case 0x8047414u: goto L_8047414;
    case 0x8047416u: goto L_8047416;
    case 0x8047418u: goto L_8047418;
    case 0x804741Au: goto L_804741A;
    case 0x804741Cu: goto L_804741C;
    case 0x804741Eu: goto L_804741E;
    case 0x8047420u: goto L_8047420;
    case 0x8047422u: goto L_8047422;
    case 0x8047424u: goto L_8047424;
    case 0x8047426u: goto L_8047426;
    case 0x8047428u: goto L_8047428;
    case 0x804742Au: goto L_804742A;
    case 0x804742Cu: goto L_804742C;
    case 0x804742Eu: goto L_804742E;
    case 0x8047430u: goto L_8047430;
    case 0x8047432u: goto L_8047432;
    case 0x8047434u: goto L_8047434;
    case 0x8047436u: goto L_8047436;
    case 0x8047438u: goto L_8047438;
    case 0x804743Au: goto L_804743A;
    default: goto bad;
    }
L_80473F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80473FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80473FC: cyc -= 2; r2 = 0x3000BF0u;
L_80473FE: cyc -= 2; r0 = ldr16(r2 + 6);
L_8047400: cyc -= 2; r1 = 0xF8u; NZ(r1);
L_8047402: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047404: cyc -= 2; ADDS(r0, r0, r1);
L_8047406: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8047408: cyc -= 2; r1 = ldrsh(r4 + r3);
L_804740A: cyc -= 2; CMP(r0, r1);
L_804740C: cyc -= 2; if (fz || fn != fv) { pc = 0x804748Cu; goto out; }
L_804740E: cyc -= 2; r1 = rd8(r4 + 21);
L_8047410: cyc -= 2; CMP(r1, 0x0u);
L_8047412: cyc -= 2; if (!fz) { pc = 0x8047440u; goto out; }
L_8047414: cyc -= 2; r0 = ldr16(r2 + 8);
L_8047416: cyc -= 2; r1 = 0x82u; NZ(r1);
L_8047418: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804741A: cyc -= 2; ADDS(r0, r0, r1);
L_804741C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_804741E: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8047420: cyc -= 2; CMP(r0, r1);
L_8047422: cyc -= 2; if (fn != fv) { pc = 0x804748Cu; goto out; }
L_8047424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047426: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8047428: cyc -= 2; r1 = ldr16(r0 + 0);
L_804742A: cyc -= 2; SUBS(r1, 0u, r1);
L_804742C: cyc -= 2; w16(r0 + 0, r1);
L_804742E: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8047430: cyc -= 2; ADDS(r2, r2, 0x76u);
L_8047432: cyc -= 2; r0 = ldr16(r2 + 0);
L_8047434: cyc -= 2; ADDS(r0, r0, r1);
L_8047436: cyc -= 2; w16(r2 + 0, r0);
L_8047438: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_804743A: cyc -= 2; { pc = 0x804748Au; goto out; }
    pc = 0x804743Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2627(void)
{
    REGS();
    switch (pc) {
    case 0x8047440u: goto L_8047440;
    case 0x8047442u: goto L_8047442;
    case 0x8047444u: goto L_8047444;
    case 0x8047446u: goto L_8047446;
    case 0x8047448u: goto L_8047448;
    case 0x804744Au: goto L_804744A;
    case 0x804744Cu: goto L_804744C;
    case 0x804744Eu: goto L_804744E;
    case 0x8047450u: goto L_8047450;
    case 0x8047452u: goto L_8047452;
    case 0x8047454u: goto L_8047454;
    case 0x8047456u: goto L_8047456;
    case 0x8047458u: goto L_8047458;
    case 0x804745Au: goto L_804745A;
    case 0x804745Cu: goto L_804745C;
    case 0x804745Eu: goto L_804745E;
    case 0x8047460u: goto L_8047460;
    case 0x8047462u: goto L_8047462;
    case 0x8047464u: goto L_8047464;
    case 0x8047466u: goto L_8047466;
    case 0x8047468u: goto L_8047468;
    case 0x804746Au: goto L_804746A;
    case 0x804746Cu: goto L_804746C;
    case 0x804746Eu: goto L_804746E;
    case 0x8047470u: goto L_8047470;
    case 0x8047472u: goto L_8047472;
    case 0x8047474u: goto L_8047474;
    case 0x8047476u: goto L_8047476;
    case 0x8047478u: goto L_8047478;
    case 0x804747Au: goto L_804747A;
    case 0x804747Cu: goto L_804747C;
    case 0x804747Eu: goto L_804747E;
    case 0x8047480u: goto L_8047480;
    case 0x8047482u: goto L_8047482;
    case 0x8047484u: goto L_8047484;
    case 0x8047486u: goto L_8047486;
    case 0x8047488u: goto L_8047488;
    case 0x804748Au: goto L_804748A;
    case 0x804748Cu: goto L_804748C;
    case 0x804748Eu: goto L_804748E;
    case 0x8047490u: goto L_8047490;
    case 0x8047492u: goto L_8047492;
    case 0x8047494u: goto L_8047494;
    case 0x8047496u: goto L_8047496;
    case 0x8047498u: goto L_8047498;
    case 0x804749Au: goto L_804749A;
    case 0x804749Cu: goto L_804749C;
    case 0x804749Eu: goto L_804749E;
    case 0x80474A0u: goto L_80474A0;
    case 0x80474A2u: goto L_80474A2;
    case 0x80474A4u: goto L_80474A4;
    case 0x80474A6u: goto L_80474A6;
    case 0x80474A8u: goto L_80474A8;
    case 0x80474AAu: goto L_80474AA;
    case 0x80474ACu: goto L_80474AC;
    case 0x80474AEu: goto L_80474AE;
    case 0x80474B0u: goto L_80474B0;
    case 0x80474B2u: goto L_80474B2;
    case 0x80474B4u: goto L_80474B4;
    case 0x80474B6u: goto L_80474B6;
    case 0x80474B8u: goto L_80474B8;
    case 0x80474BAu: goto L_80474BA;
    case 0x80474BCu: goto L_80474BC;
    case 0x80474BEu: goto L_80474BE;
    case 0x80474C0u: goto L_80474C0;
    case 0x80474C2u: goto L_80474C2;
    case 0x80474C4u: goto L_80474C4;
    case 0x80474C6u: goto L_80474C6;
    case 0x80474C8u: goto L_80474C8;
    case 0x80474CAu: goto L_80474CA;
    case 0x80474CCu: goto L_80474CC;
    case 0x80474CEu: goto L_80474CE;
    case 0x80474D0u: goto L_80474D0;
    case 0x80474D2u: goto L_80474D2;
    case 0x80474D4u: goto L_80474D4;
    case 0x80474D6u: goto L_80474D6;
    case 0x80474D8u: goto L_80474D8;
    case 0x80474DAu: goto L_80474DA;
    case 0x80474DCu: goto L_80474DC;
    case 0x80474DEu: goto L_80474DE;
    case 0x80474E0u: goto L_80474E0;
    default: goto bad;
    }
L_8047440: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047442: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8047444: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8047446: cyc -= 2; r2 = ldrsh(r0 + r3);
L_8047448: cyc -= 2; CMP(r2, 0x0u);
L_804744A: cyc -= 2; if (fz || fn != fv) goto L_8047470;
L_804744C: cyc -= 2; ADDS(r3, r4, 0x0u);
L_804744E: cyc -= 2; ADDS(r3, r3, 0x76u);
L_8047450: cyc -= 2; r0 = ldr16(r3 + 0);
L_8047452: cyc -= 2; ADDS(r0, r0, r2);
L_8047454: cyc -= 2; w16(r3 + 0, r0);
L_8047456: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047458: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_804745A: cyc -= 2; w8(r4 + 21, r0);
L_804745C: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804745E: cyc -= 2; r0 &= r1; NZ(r0);
L_8047460: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8047462: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_8047464: cyc -= 2; CMP(r1, 0x0u);
L_8047466: cyc -= 2; if (!fz) goto L_804748C;
L_8047468: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804746A: cyc -= 2; w8(r4 + 21, r0);
L_804746C: cyc -= 2; w16(r3 + 0, r1);
L_804746E: cyc -= 2; goto L_804748C;
L_8047470: cyc -= 2; CMP(r1, 0xC0u);
L_8047472: cyc -= 2; if (!fc || fz) goto L_804748C;
L_8047474: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047476: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8047478: cyc -= 2; r0 = ldr16(r1 + 0);
L_804747A: cyc -= 2; ADDS(r0, r0, r2);
L_804747C: cyc -= 2; w16(r1 + 0, r0);
L_804747E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047480: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8047482: cyc -= 2; w8(r4 + 21, r0);
L_8047484: cyc -= 2; CMP(r0, 0xC0u);
L_8047486: cyc -= 2; if (fc && !fz) goto L_804748C;
L_8047488: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_804748A: cyc -= 2; w8(r4 + 21, r0);
L_804748C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804748E: cyc -= 2; r14 = 0x8047492u;
L_8047490: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x8047493u; pc = t & ~1u; goto out; }
L_8047492: cyc -= 2; r0 = 0x3000BF0u;
L_8047494: cyc -= 2; r0 = ldr16(r0 + 6);
L_8047496: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8047498: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804749A: cyc -= 2; ADDS(r0, r0, r1);
L_804749C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_804749E: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80474A0: cyc -= 2; CMP(r0, r1);
L_80474A2: cyc -= 2; if (fz || fn != fv) goto L_80474BC;
L_80474A4: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80474A6: cyc -= 2; w8(r4 + 13, r0);
L_80474A8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80474AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80474AC: cyc -= 2; w16(r4 + 36, r0);
L_80474AE: cyc -= 2; r0 = rd8(r4 + 21);
L_80474B0: cyc -= 2; w8(r4 + 20, r0);
L_80474B2: cyc -= 2; r0 = rd8(r4 + 21);
L_80474B4: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80474B6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80474B8: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80474BA: cyc -= 2; w16(r1 + 0, r0);
L_80474BC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80474BE: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_80474C0: cyc -= 2; r0 = ldr16(r1 + 0);
L_80474C2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80474C4: cyc -= 2; w16(r1 + 0, r0);
L_80474C6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80474C8: cyc -= 2; CMP(r0, 0x0u);
L_80474CA: cyc -= 2; if (!fz) goto L_80474E0;
L_80474CC: cyc -= 2; r14 = 0x80004D0u;
L_80474CE: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80474D1u; pc = t & ~1u; goto out; }
L_80474D0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80474D2: cyc -= 2; r1 &= r0; NZ(r1);
L_80474D4: cyc -= 2; r0 = 0x62u; NZ(r0);
L_80474D6: cyc -= 2; r14 = 0x804A4DAu;
L_80474D8: cyc -= 2; { u32 t = r14 + 674; r14 = 0x80474DBu; pc = t & ~1u; goto out; }
L_80474DA: cyc -= 2; CMP(r0, 0x0u);
L_80474DC: cyc -= 2; if (fz) goto L_80474E0;
L_80474DE: cyc -= 2; w32(r0 + 80, r4);
L_80474E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80474E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2628(void)
{
    REGS();
    switch (pc) {
    case 0x80474E8u: goto L_80474E8;
    case 0x80474EAu: goto L_80474EA;
    case 0x80474ECu: goto L_80474EC;
    case 0x80474EEu: goto L_80474EE;
    case 0x80474F0u: goto L_80474F0;
    case 0x80474F2u: goto L_80474F2;
    case 0x80474F4u: goto L_80474F4;
    case 0x80474F6u: goto L_80474F6;
    case 0x80474F8u: goto L_80474F8;
    case 0x80474FAu: goto L_80474FA;
    case 0x80474FCu: goto L_80474FC;
    case 0x80474FEu: goto L_80474FE;
    case 0x8047500u: goto L_8047500;
    case 0x8047502u: goto L_8047502;
    case 0x8047504u: goto L_8047504;
    case 0x8047506u: goto L_8047506;
    case 0x8047508u: goto L_8047508;
    case 0x804750Au: goto L_804750A;
    case 0x804750Cu: goto L_804750C;
    case 0x804750Eu: goto L_804750E;
    case 0x8047510u: goto L_8047510;
    case 0x8047512u: goto L_8047512;
    case 0x8047514u: goto L_8047514;
    case 0x8047516u: goto L_8047516;
    case 0x8047518u: goto L_8047518;
    case 0x804751Au: goto L_804751A;
    case 0x804751Cu: goto L_804751C;
    case 0x804751Eu: goto L_804751E;
    case 0x8047520u: goto L_8047520;
    case 0x8047522u: goto L_8047522;
    case 0x8047524u: goto L_8047524;
    case 0x8047526u: goto L_8047526;
    case 0x8047528u: goto L_8047528;
    case 0x804752Au: goto L_804752A;
    case 0x804752Cu: goto L_804752C;
    default: goto bad;
    }
L_80474E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80474EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80474EC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80474EE: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80474F0: cyc -= 2; r3 = 0xFFFFFE80u;
L_80474F2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80474F4: cyc -= 2; r3 = ldr16(r1 + 0);
L_80474F6: cyc -= 2; ADDS(r0, r0, r3);
L_80474F8: cyc -= 2; w16(r1 + 0, r0);
L_80474FA: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80474FC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80474FE: cyc -= 2; w8(r2 + 21, r0);
L_8047500: cyc -= 2; CMP(r0, 0x40u);
L_8047502: cyc -= 2; if (fc && !fz) goto L_8047518;
L_8047504: cyc -= 2; r0 = 0x40u; NZ(r0);
L_8047506: cyc -= 2; w8(r2 + 21, r0);
L_8047508: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804750A: cyc -= 2; w8(r2 + 13, r0);
L_804750C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804750E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8047510: cyc -= 2; w16(r2 + 36, r0);
L_8047512: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8047514: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8047516: cyc -= 2; w16(r1 + 0, r0);
L_8047518: cyc -= 2; r0 = rd8(r2 + 21);
L_804751A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804751C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804751E: cyc -= 2; SUBS(r1, r1, r0);
L_8047520: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8047522: cyc -= 2; r1 &= r0; NZ(r1);
L_8047524: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8047526: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8047528: cyc -= 2; r14 = 0x804752Cu;
L_804752A: cyc -= 2; { u32 t = r14 + 1664; r14 = 0x804752Du; pc = t & ~1u; goto out; }
L_804752C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804752Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2629(void)
{
    REGS();
    switch (pc) {
    case 0x8047534u: goto L_8047534;
    case 0x8047536u: goto L_8047536;
    case 0x8047538u: goto L_8047538;
    case 0x804753Au: goto L_804753A;
    case 0x804753Cu: goto L_804753C;
    case 0x804753Eu: goto L_804753E;
    case 0x8047540u: goto L_8047540;
    case 0x8047542u: goto L_8047542;
    case 0x8047544u: goto L_8047544;
    case 0x8047546u: goto L_8047546;
    case 0x8047548u: goto L_8047548;
    case 0x804754Au: goto L_804754A;
    case 0x804754Cu: goto L_804754C;
    case 0x804754Eu: goto L_804754E;
    default: goto bad;
    }
L_8047534: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047536: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047538: cyc -= 2; r1 = 0x80D1308u;
L_804753A: cyc -= 2; r0 = rd8(r4 + 13);
L_804753C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804753E: cyc -= 2; ADDS(r0, r0, r1);
L_8047540: cyc -= 2; r1 = ldr32(r0 + 0);
L_8047542: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047544: cyc -= 2; r14 = 0x8000548u;
L_8047546: cyc -= 2; { u32 t = r14 + 2548; r14 = 0x8047549u; pc = t & ~1u; goto out; }
L_8047548: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804754A: cyc -= 2; r14 = 0x800354Eu;
L_804754C: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x804754Fu; pc = t & ~1u; goto out; }
L_804754E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047550u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2630(void)
{
    REGS();
    switch (pc) {
    case 0x8047554u: goto L_8047554;
    case 0x8047556u: goto L_8047556;
    case 0x8047558u: goto L_8047558;
    case 0x804755Au: goto L_804755A;
    case 0x804755Cu: goto L_804755C;
    case 0x804755Eu: goto L_804755E;
    case 0x8047560u: goto L_8047560;
    case 0x8047562u: goto L_8047562;
    case 0x8047564u: goto L_8047564;
    case 0x8047566u: goto L_8047566;
    case 0x8047568u: goto L_8047568;
    case 0x804756Au: goto L_804756A;
    case 0x804756Cu: goto L_804756C;
    case 0x804756Eu: goto L_804756E;
    case 0x8047570u: goto L_8047570;
    case 0x8047572u: goto L_8047572;
    case 0x8047574u: goto L_8047574;
    case 0x8047576u: goto L_8047576;
    default: goto bad;
    }
L_8047554: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047556: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8047558: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804755A: cyc -= 2; w8(r3 + 13, r0);
L_804755C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804755E: cyc -= 2; w16(r3 + 36, r0);
L_8047560: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8047562: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8047564: cyc -= 2; r2 = 0x3000BF0u;
L_8047566: cyc -= 2; r0 = ldr16(r2 + 6);
L_8047568: cyc -= 2; SUBS(r1, r1, r0);
L_804756A: cyc -= 2; r0 = 0x1F7u;
L_804756C: cyc -= 2; CMP(r1, r0);
L_804756E: cyc -= 2; if (!fz && fn == fv) { pc = 0x8047580u; goto out; }
L_8047570: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8047572: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8047574: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_8047576: cyc -= 2; { pc = 0x8047588u; goto out; }
    pc = 0x8047578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2631(void)
{
    REGS();
    switch (pc) {
    case 0x8047580u: goto L_8047580;
    case 0x8047582u: goto L_8047582;
    case 0x8047584u: goto L_8047584;
    case 0x8047586u: goto L_8047586;
    case 0x8047588u: goto L_8047588;
    case 0x804758Au: goto L_804758A;
    case 0x804758Cu: goto L_804758C;
    case 0x804758Eu: goto L_804758E;
    case 0x8047590u: goto L_8047590;
    case 0x8047592u: goto L_8047592;
    case 0x8047594u: goto L_8047594;
    case 0x8047596u: goto L_8047596;
    case 0x8047598u: goto L_8047598;
    case 0x804759Au: goto L_804759A;
    case 0x804759Cu: goto L_804759C;
    case 0x804759Eu: goto L_804759E;
    case 0x80475A0u: goto L_80475A0;
    case 0x80475A2u: goto L_80475A2;
    case 0x80475A4u: goto L_80475A4;
    case 0x80475A6u: goto L_80475A6;
    case 0x80475A8u: goto L_80475A8;
    default: goto bad;
    }
L_8047580: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8047582: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8047584: cyc -= 2; r0 = 0xD2u; NZ(r0);
L_8047586: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8047588: cyc -= 2; w16(r1 + 0, r0);
L_804758A: cyc -= 2; r0 = ldr16(r2 + 6);
L_804758C: cyc -= 2; r4 = ldr16(r1 + 0);
L_804758E: cyc -= 2; ADDS(r0, r0, r4);
L_8047590: cyc -= 2; w16(r1 + 0, r0);
L_8047592: cyc -= 2; r1 = 0xD2u; NZ(r1);
L_8047594: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8047596: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8047598: cyc -= 2; r2 = ldr16(r2 + 8);
L_804759A: cyc -= 2; ADDS(r0, r0, r2);
L_804759C: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804759E: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80475A0: cyc -= 2; w16(r1 + 0, r0);
L_80475A2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80475A4: cyc -= 2; r14 = 0x80475A8u;
L_80475A6: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x80475A9u; pc = t & ~1u; goto out; }
L_80475A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80475AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2632(void)
{
    REGS();
    switch (pc) {
    case 0x80475ACu: goto L_80475AC;
    case 0x80475AEu: goto L_80475AE;
    case 0x80475B0u: goto L_80475B0;
    case 0x80475B2u: goto L_80475B2;
    case 0x80475B4u: goto L_80475B4;
    case 0x80475B6u: goto L_80475B6;
    case 0x80475B8u: goto L_80475B8;
    case 0x80475BAu: goto L_80475BA;
    case 0x80475BCu: goto L_80475BC;
    case 0x80475BEu: goto L_80475BE;
    case 0x80475C0u: goto L_80475C0;
    case 0x80475C2u: goto L_80475C2;
    case 0x80475C4u: goto L_80475C4;
    case 0x80475C6u: goto L_80475C6;
    case 0x80475C8u: goto L_80475C8;
    case 0x80475CAu: goto L_80475CA;
    case 0x80475CCu: goto L_80475CC;
    case 0x80475CEu: goto L_80475CE;
    case 0x80475D0u: goto L_80475D0;
    case 0x80475D2u: goto L_80475D2;
    case 0x80475D4u: goto L_80475D4;
    case 0x80475D6u: goto L_80475D6;
    case 0x80475D8u: goto L_80475D8;
    case 0x80475DAu: goto L_80475DA;
    case 0x80475DCu: goto L_80475DC;
    case 0x80475DEu: goto L_80475DE;
    case 0x80475E0u: goto L_80475E0;
    case 0x80475E2u: goto L_80475E2;
    case 0x80475E4u: goto L_80475E4;
    case 0x80475E6u: goto L_80475E6;
    case 0x80475E8u: goto L_80475E8;
    case 0x80475EAu: goto L_80475EA;
    case 0x80475ECu: goto L_80475EC;
    case 0x80475EEu: goto L_80475EE;
    case 0x80475F0u: goto L_80475F0;
    case 0x80475F2u: goto L_80475F2;
    case 0x80475F4u: goto L_80475F4;
    case 0x80475F6u: goto L_80475F6;
    case 0x80475F8u: goto L_80475F8;
    case 0x80475FAu: goto L_80475FA;
    case 0x80475FCu: goto L_80475FC;
    case 0x80475FEu: goto L_80475FE;
    case 0x8047600u: goto L_8047600;
    case 0x8047602u: goto L_8047602;
    case 0x8047604u: goto L_8047604;
    case 0x8047606u: goto L_8047606;
    case 0x8047608u: goto L_8047608;
    case 0x804760Au: goto L_804760A;
    case 0x804760Cu: goto L_804760C;
    case 0x804760Eu: goto L_804760E;
    case 0x8047610u: goto L_8047610;
    case 0x8047612u: goto L_8047612;
    case 0x8047614u: goto L_8047614;
    case 0x8047616u: goto L_8047616;
    case 0x8047618u: goto L_8047618;
    case 0x804761Au: goto L_804761A;
    case 0x804761Cu: goto L_804761C;
    case 0x804761Eu: goto L_804761E;
    case 0x8047620u: goto L_8047620;
    case 0x8047622u: goto L_8047622;
    default: goto bad;
    }
L_80475AC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80475AE: cyc -= 2; r7 = r8_;
L_80475B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80475B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80475B4: cyc -= 2; r2 = ldr16(r4 + 36);
L_80475B6: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80475B8: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80475BA: cyc -= 2; r0 = 0x2FFu;
L_80475BC: cyc -= 2; CMP(r1, r0);
L_80475BE: cyc -= 2; if (!fz && fn == fv) goto L_80475C6;
L_80475C0: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80475C2: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80475C4: cyc -= 2; w16(r4 + 36, r0);
L_80475C6: cyc -= 2; ADDS(r7, r4, 0x0u);
L_80475C8: cyc -= 2; ADDS(r7, r7, 0x80u);
L_80475CA: cyc -= 2; r0 = ldr16(r7 + 0);
L_80475CC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80475CE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80475D0: cyc -= 2; SUBS(r0, r0, r1);
L_80475D2: cyc -= 2; ADDS(r6, r4, 0x0u);
L_80475D4: cyc -= 2; ADDS(r6, r6, 0x82u);
L_80475D6: cyc -= 2; r1 = ldr16(r6 + 0);
L_80475D8: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80475DA: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80475DC: cyc -= 2; SUBS(r1, r1, r2);
L_80475DE: cyc -= 2; r14 = 0x80045E2u;
L_80475E0: cyc -= 2; { u32 t = r14 + 144; r14 = 0x80475E3u; pc = t & ~1u; goto out; }
L_80475E2: cyc -= 2; w8(r4 + 21, r0);
L_80475E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80475E6: cyc -= 2; r14 = 0x80475EAu;
L_80475E8: cyc -= 2; { u32 t = r14 + 1562; r14 = 0x80475EBu; pc = t & ~1u; goto out; }
L_80475EA: cyc -= 2; r0 = 0x3001160u;
L_80475EC: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80475EE: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80475F0: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80475F2: cyc -= 2; r2 = ldrsh(r0 + r3);
L_80475F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80475F6: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80475F8: cyc -= 2; r14 = 0x806F5FCu;
L_80475FA: cyc -= 2; { u32 t = r14 + 252; r14 = 0x80475FDu; pc = t & ~1u; goto out; }
L_80475FC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80475FE: cyc -= 2; CMP(r1, 0x0u);
L_8047600: cyc -= 2; if (!fz) { pc = 0x804762Cu; goto out; }
L_8047602: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8047604: cyc -= 2; w8(r4 + 12, r0);
L_8047606: cyc -= 2; w8(r4 + 13, r1);
L_8047608: cyc -= 2; r2 = rd8(r4 + 27);
L_804760A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_804760C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804760E: cyc -= 2; r0 &= r2; NZ(r0);
L_8047610: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8047612: cyc -= 2; r0 |= r2; NZ(r0);
L_8047614: cyc -= 2; w8(r4 + 27, r0);
L_8047616: cyc -= 2; r0 = rd8(r4 + 25);
L_8047618: cyc -= 2; r1 &= r0; NZ(r1);
L_804761A: cyc -= 2; r1 |= r2; NZ(r1);
L_804761C: cyc -= 2; w8(r4 + 25, r1);
L_804761E: cyc -= 2; r0 = rd8(r4 + 20);
L_8047620: cyc -= 2; w8(r4 + 21, r0);
L_8047622: cyc -= 2; { pc = 0x80476C8u; goto out; }
    pc = 0x8047624u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2633(void)
{
    REGS();
    switch (pc) {
    case 0x804762Cu: goto L_804762C;
    case 0x804762Eu: goto L_804762E;
    case 0x8047630u: goto L_8047630;
    case 0x8047632u: goto L_8047632;
    case 0x8047634u: goto L_8047634;
    case 0x8047636u: goto L_8047636;
    case 0x8047638u: goto L_8047638;
    case 0x804763Au: goto L_804763A;
    case 0x804763Cu: goto L_804763C;
    case 0x804763Eu: goto L_804763E;
    case 0x8047640u: goto L_8047640;
    case 0x8047642u: goto L_8047642;
    case 0x8047644u: goto L_8047644;
    case 0x8047646u: goto L_8047646;
    case 0x8047648u: goto L_8047648;
    case 0x804764Au: goto L_804764A;
    case 0x804764Cu: goto L_804764C;
    case 0x804764Eu: goto L_804764E;
    case 0x8047650u: goto L_8047650;
    case 0x8047652u: goto L_8047652;
    case 0x8047654u: goto L_8047654;
    case 0x8047656u: goto L_8047656;
    case 0x8047658u: goto L_8047658;
    case 0x804765Au: goto L_804765A;
    case 0x804765Cu: goto L_804765C;
    case 0x804765Eu: goto L_804765E;
    case 0x8047660u: goto L_8047660;
    case 0x8047662u: goto L_8047662;
    case 0x8047664u: goto L_8047664;
    case 0x8047666u: goto L_8047666;
    case 0x8047668u: goto L_8047668;
    case 0x804766Au: goto L_804766A;
    case 0x804766Cu: goto L_804766C;
    case 0x804766Eu: goto L_804766E;
    case 0x8047670u: goto L_8047670;
    case 0x8047672u: goto L_8047672;
    case 0x8047674u: goto L_8047674;
    case 0x8047676u: goto L_8047676;
    case 0x8047678u: goto L_8047678;
    case 0x804767Au: goto L_804767A;
    case 0x804767Cu: goto L_804767C;
    case 0x804767Eu: goto L_804767E;
    case 0x8047680u: goto L_8047680;
    case 0x8047682u: goto L_8047682;
    case 0x8047684u: goto L_8047684;
    case 0x8047686u: goto L_8047686;
    case 0x8047688u: goto L_8047688;
    case 0x804768Au: goto L_804768A;
    case 0x804768Cu: goto L_804768C;
    case 0x804768Eu: goto L_804768E;
    case 0x8047690u: goto L_8047690;
    case 0x8047692u: goto L_8047692;
    case 0x8047694u: goto L_8047694;
    case 0x8047696u: goto L_8047696;
    case 0x8047698u: goto L_8047698;
    case 0x804769Au: goto L_804769A;
    case 0x804769Cu: goto L_804769C;
    case 0x804769Eu: goto L_804769E;
    case 0x80476A0u: goto L_80476A0;
    case 0x80476A2u: goto L_80476A2;
    case 0x80476A4u: goto L_80476A4;
    case 0x80476A6u: goto L_80476A6;
    case 0x80476A8u: goto L_80476A8;
    case 0x80476AAu: goto L_80476AA;
    case 0x80476ACu: goto L_80476AC;
    case 0x80476AEu: goto L_80476AE;
    case 0x80476B0u: goto L_80476B0;
    case 0x80476B2u: goto L_80476B2;
    case 0x80476B4u: goto L_80476B4;
    case 0x80476B6u: goto L_80476B6;
    default: goto bad;
    }
L_804762C: cyc -= 2; r5 = 0x3000BF0u;
L_804762E: cyc -= 2; r1 = ldr16(r5 + 6);
L_8047630: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047632: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8047634: cyc -= 2; r8_ = r0;
L_8047636: cyc -= 2; r1 = r1 + r8_;
L_8047638: cyc -= 2; r2 = ldr16(r5 + 8);
L_804763A: cyc -= 2; r3 = 0x84u; NZ(r3);
L_804763C: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_804763E: cyc -= 2; ADDS(r2, r2, r3);
L_8047640: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8047642: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8047644: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047646: cyc -= 2; r14 = 0x806F64Au;
L_8047648: cyc -= 2; { u32 t = r14 + 174; r14 = 0x804764Bu; pc = t & ~1u; goto out; }
L_804764A: cyc -= 2; CMP(r0, 0x0u);
L_804764C: cyc -= 2; if (!fz) goto L_804765C;
L_804764E: cyc -= 2; r0 = rd8(r4 + 27);
L_8047650: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_8047652: cyc -= 2; r0 |= r1; NZ(r0);
L_8047654: cyc -= 2; w8(r4 + 27, r0);
L_8047656: cyc -= 2; r0 = rd8(r4 + 25);
L_8047658: cyc -= 2; r0 |= r1; NZ(r0);
L_804765A: cyc -= 2; w8(r4 + 25, r0);
L_804765C: cyc -= 2; r1 = ldr16(r7 + 0);
L_804765E: cyc -= 2; r2 = ldr16(r6 + 0);
L_8047660: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047662: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8047664: cyc -= 2; r14 = 0x806F668u;
L_8047666: cyc -= 2; { u32 t = r14 + 144; r14 = 0x8047669u; pc = t & ~1u; goto out; }
L_8047668: cyc -= 2; CMP(r0, 0x0u);
L_804766A: cyc -= 2; if (fz) { pc = 0x80476C8u; goto out; }
L_804766C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804766E: cyc -= 2; w8(r4 + 13, r0);
L_8047670: cyc -= 2; r0 = rd8(r4 + 20);
L_8047672: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8047674: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047676: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8047678: cyc -= 2; w16(r1 + 0, r0);
L_804767A: cyc -= 2; r14 = 0x800067Eu;
L_804767C: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x804767Fu; pc = t & ~1u; goto out; }
L_804767E: cyc -= 2; r2 = 0x80D131Cu;
L_8047680: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8047682: cyc -= 2; r0 &= r1; NZ(r0);
L_8047684: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047686: cyc -= 2; ADDS(r0, r0, r2);
L_8047688: cyc -= 2; r2 = ldr16(r0 + 0);
L_804768A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804768C: cyc -= 2; ADDS(r0, r0, 0x74u);
L_804768E: cyc -= 2; w16(r0 + 0, r2);
L_8047690: cyc -= 2; r2 = ldr32(r4 + 100);
L_8047692: cyc -= 2; r0 = ldr32(r2 + 0);
L_8047694: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8047696: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047698: cyc -= 2; r1 &= r0; NZ(r1);
L_804769A: cyc -= 2; CMP(r1, 0x0u);
L_804769C: cyc -= 2; if (fz) { pc = 0x80476C0u; goto out; }
L_804769E: cyc -= 2; r3 = ldr32(r2 + 4);
L_80476A0: cyc -= 2; r0 = ldr16(r5 + 6);
L_80476A2: cyc -= 2; r0 = r0 + r8_;
L_80476A4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80476A6: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80476A8: cyc -= 2; r2 = 0x83u; NZ(r2);
L_80476AA: cyc -= 2; CMP(r0, r1);
L_80476AC: cyc -= 2; if (fz || fn != fv) goto L_80476B0;
L_80476AE: cyc -= 2; r2 = 0x81u; NZ(r2);
L_80476B0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80476B2: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80476B4: cyc -= 2; w8(r0 + 0, r2);
L_80476B6: cyc -= 2; { pc = 0x80476C8u; goto out; }
    pc = 0x80476B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2634(void)
{
    REGS();
    switch (pc) {
    case 0x80476C0u: goto L_80476C0;
    case 0x80476C2u: goto L_80476C2;
    case 0x80476C4u: goto L_80476C4;
    case 0x80476C6u: goto L_80476C6;
    case 0x80476C8u: goto L_80476C8;
    case 0x80476CAu: goto L_80476CA;
    case 0x80476CCu: goto L_80476CC;
    default: goto bad;
    }
L_80476C0: cyc -= 2; r0 = ldr32(r2 + 4);
L_80476C2: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80476C4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80476C6: cyc -= 2; w8(r0 + 0, r1);
L_80476C8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80476CA: cyc -= 2; r8_ = r3;
L_80476CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80476CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2635(void)
{
    REGS();
    switch (pc) {
    case 0x80476D0u: goto L_80476D0;
    case 0x80476D2u: goto L_80476D2;
    case 0x80476D4u: goto L_80476D4;
    case 0x80476D6u: goto L_80476D6;
    case 0x80476D8u: goto L_80476D8;
    case 0x80476DAu: goto L_80476DA;
    case 0x80476DCu: goto L_80476DC;
    case 0x80476DEu: goto L_80476DE;
    case 0x80476E0u: goto L_80476E0;
    case 0x80476E2u: goto L_80476E2;
    case 0x80476E4u: goto L_80476E4;
    case 0x80476E6u: goto L_80476E6;
    case 0x80476E8u: goto L_80476E8;
    case 0x80476EAu: goto L_80476EA;
    case 0x80476ECu: goto L_80476EC;
    case 0x80476EEu: goto L_80476EE;
    case 0x80476F0u: goto L_80476F0;
    case 0x80476F2u: goto L_80476F2;
    case 0x80476F4u: goto L_80476F4;
    case 0x80476F6u: goto L_80476F6;
    case 0x80476F8u: goto L_80476F8;
    case 0x80476FAu: goto L_80476FA;
    case 0x80476FCu: goto L_80476FC;
    case 0x80476FEu: goto L_80476FE;
    case 0x8047700u: goto L_8047700;
    case 0x8047702u: goto L_8047702;
    case 0x8047704u: goto L_8047704;
    case 0x8047706u: goto L_8047706;
    case 0x8047708u: goto L_8047708;
    case 0x804770Au: goto L_804770A;
    case 0x804770Cu: goto L_804770C;
    case 0x804770Eu: goto L_804770E;
    case 0x8047710u: goto L_8047710;
    case 0x8047712u: goto L_8047712;
    case 0x8047714u: goto L_8047714;
    case 0x8047716u: goto L_8047716;
    case 0x8047718u: goto L_8047718;
    case 0x804771Au: goto L_804771A;
    case 0x804771Cu: goto L_804771C;
    case 0x804771Eu: goto L_804771E;
    case 0x8047720u: goto L_8047720;
    case 0x8047722u: goto L_8047722;
    case 0x8047724u: goto L_8047724;
    case 0x8047726u: goto L_8047726;
    case 0x8047728u: goto L_8047728;
    case 0x804772Au: goto L_804772A;
    case 0x804772Cu: goto L_804772C;
    case 0x804772Eu: goto L_804772E;
    case 0x8047730u: goto L_8047730;
    case 0x8047732u: goto L_8047732;
    default: goto bad;
    }
L_80476D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80476D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80476D4: cyc -= 2; r14 = 0x80476D8u;
L_80476D6: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80476D9u; pc = t & ~1u; goto out; }
L_80476D8: cyc -= 2; r1 = rd8(r4 + 20);
L_80476DA: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80476DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80476DE: cyc -= 2; CMP(r0, 0x0u);
L_80476E0: cyc -= 2; if (fz) goto L_804770C;
L_80476E2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80476E4: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80476E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80476E8: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80476EA: cyc -= 2; r0 = ldr16(r0 + 0);
L_80476EC: cyc -= 2; r2 = ldr16(r1 + 0);
L_80476EE: cyc -= 2; ADDS(r0, r0, r2);
L_80476F0: cyc -= 2; w16(r1 + 0, r0);
L_80476F2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80476F4: cyc -= 2; w8(r4 + 20, r0);
L_80476F6: cyc -= 2; r0 = rd8(r4 + 20);
L_80476F8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80476FA: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80476FC: cyc -= 2; SUBS(r1, r1, r0);
L_80476FE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8047700: cyc -= 2; r1 &= r0; NZ(r1);
L_8047702: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8047704: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047706: cyc -= 2; r14 = 0x804770Au;
L_8047708: cyc -= 2; { u32 t = r14 + 1366; r14 = 0x804770Bu; pc = t & ~1u; goto out; }
L_804770A: cyc -= 2; goto L_8047732;
L_804770C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804770E: cyc -= 2; w8(r4 + 13, r0);
L_8047710: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047712: cyc -= 2; ADDS(r1, r1, 0x70u);
L_8047714: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8047716: cyc -= 2; w16(r1 + 0, r0);
L_8047718: cyc -= 2; r1 = rd8(r4 + 10);
L_804771A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_804771C: cyc -= 2; SUBS(r0, r0, r1);
L_804771E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8047720: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8047722: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047724: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8047726: cyc -= 2; w16(r1 + 0, r0);
L_8047728: cyc -= 2; r0 = ldr32(r4 + 100);
L_804772A: cyc -= 2; r0 = ldr32(r0 + 0);
L_804772C: cyc -= 2; r1 = rd8(r4 + 20);
L_804772E: cyc -= 2; r14 = 0x80A0732u;
L_8047730: cyc -= 2; { u32 t = r14 + 3674; r14 = 0x8047733u; pc = t & ~1u; goto out; }
L_8047732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2636(void)
{
    REGS();
    switch (pc) {
    case 0x8047734u: goto L_8047734;
    case 0x8047736u: goto L_8047736;
    case 0x8047738u: goto L_8047738;
    case 0x804773Au: goto L_804773A;
    case 0x804773Cu: goto L_804773C;
    case 0x804773Eu: goto L_804773E;
    case 0x8047740u: goto L_8047740;
    case 0x8047742u: goto L_8047742;
    case 0x8047744u: goto L_8047744;
    case 0x8047746u: goto L_8047746;
    case 0x8047748u: goto L_8047748;
    case 0x804774Au: goto L_804774A;
    case 0x804774Cu: goto L_804774C;
    case 0x804774Eu: goto L_804774E;
    case 0x8047750u: goto L_8047750;
    case 0x8047752u: goto L_8047752;
    case 0x8047754u: goto L_8047754;
    case 0x8047756u: goto L_8047756;
    case 0x8047758u: goto L_8047758;
    case 0x804775Au: goto L_804775A;
    case 0x804775Cu: goto L_804775C;
    case 0x804775Eu: goto L_804775E;
    case 0x8047760u: goto L_8047760;
    case 0x8047762u: goto L_8047762;
    case 0x8047764u: goto L_8047764;
    case 0x8047766u: goto L_8047766;
    case 0x8047768u: goto L_8047768;
    case 0x804776Au: goto L_804776A;
    case 0x804776Cu: goto L_804776C;
    case 0x804776Eu: goto L_804776E;
    case 0x8047770u: goto L_8047770;
    case 0x8047772u: goto L_8047772;
    case 0x8047774u: goto L_8047774;
    case 0x8047776u: goto L_8047776;
    case 0x8047778u: goto L_8047778;
    case 0x804777Au: goto L_804777A;
    case 0x804777Cu: goto L_804777C;
    case 0x804777Eu: goto L_804777E;
    case 0x8047780u: goto L_8047780;
    case 0x8047782u: goto L_8047782;
    case 0x8047784u: goto L_8047784;
    case 0x8047786u: goto L_8047786;
    case 0x8047788u: goto L_8047788;
    case 0x804778Au: goto L_804778A;
    case 0x804778Cu: goto L_804778C;
    case 0x804778Eu: goto L_804778E;
    case 0x8047790u: goto L_8047790;
    case 0x8047792u: goto L_8047792;
    case 0x8047794u: goto L_8047794;
    case 0x8047796u: goto L_8047796;
    case 0x8047798u: goto L_8047798;
    case 0x804779Au: goto L_804779A;
    case 0x804779Cu: goto L_804779C;
    case 0x804779Eu: goto L_804779E;
    case 0x80477A0u: goto L_80477A0;
    case 0x80477A2u: goto L_80477A2;
    case 0x80477A4u: goto L_80477A4;
    case 0x80477A6u: goto L_80477A6;
    case 0x80477A8u: goto L_80477A8;
    case 0x80477AAu: goto L_80477AA;
    case 0x80477ACu: goto L_80477AC;
    case 0x80477AEu: goto L_80477AE;
    case 0x80477B0u: goto L_80477B0;
    case 0x80477B2u: goto L_80477B2;
    case 0x80477B4u: goto L_80477B4;
    case 0x80477B6u: goto L_80477B6;
    case 0x80477B8u: goto L_80477B8;
    case 0x80477BAu: goto L_80477BA;
    case 0x80477BCu: goto L_80477BC;
    case 0x80477BEu: goto L_80477BE;
    case 0x80477C0u: goto L_80477C0;
    case 0x80477C2u: goto L_80477C2;
    case 0x80477C4u: goto L_80477C4;
    case 0x80477C6u: goto L_80477C6;
    case 0x80477C8u: goto L_80477C8;
    case 0x80477CAu: goto L_80477CA;
    case 0x80477CCu: goto L_80477CC;
    case 0x80477CEu: goto L_80477CE;
    case 0x80477D0u: goto L_80477D0;
    case 0x80477D2u: goto L_80477D2;
    case 0x80477D4u: goto L_80477D4;
    case 0x80477D6u: goto L_80477D6;
    case 0x80477D8u: goto L_80477D8;
    case 0x80477DAu: goto L_80477DA;
    case 0x80477DCu: goto L_80477DC;
    case 0x80477DEu: goto L_80477DE;
    case 0x80477E0u: goto L_80477E0;
    case 0x80477E2u: goto L_80477E2;
    case 0x80477E4u: goto L_80477E4;
    case 0x80477E6u: goto L_80477E6;
    case 0x80477E8u: goto L_80477E8;
    case 0x80477EAu: goto L_80477EA;
    case 0x80477ECu: goto L_80477EC;
    case 0x80477EEu: goto L_80477EE;
    case 0x80477F0u: goto L_80477F0;
    case 0x80477F2u: goto L_80477F2;
    case 0x80477F4u: goto L_80477F4;
    case 0x80477F6u: goto L_80477F6;
    case 0x80477F8u: goto L_80477F8;
    case 0x80477FAu: goto L_80477FA;
    case 0x80477FCu: goto L_80477FC;
    case 0x80477FEu: goto L_80477FE;
    case 0x8047800u: goto L_8047800;
    case 0x8047802u: goto L_8047802;
    case 0x8047804u: goto L_8047804;
    case 0x8047806u: goto L_8047806;
    case 0x8047808u: goto L_8047808;
    case 0x804780Au: goto L_804780A;
    case 0x804780Cu: goto L_804780C;
    case 0x804780Eu: goto L_804780E;
    case 0x8047810u: goto L_8047810;
    case 0x8047812u: goto L_8047812;
    case 0x8047814u: goto L_8047814;
    case 0x8047816u: goto L_8047816;
    case 0x8047818u: goto L_8047818;
    case 0x804781Au: goto L_804781A;
    case 0x804781Cu: goto L_804781C;
    case 0x804781Eu: goto L_804781E;
    case 0x8047820u: goto L_8047820;
    case 0x8047822u: goto L_8047822;
    case 0x8047824u: goto L_8047824;
    case 0x8047826u: goto L_8047826;
    case 0x8047828u: goto L_8047828;
    case 0x804782Au: goto L_804782A;
    case 0x804782Cu: goto L_804782C;
    case 0x804782Eu: goto L_804782E;
    case 0x8047830u: goto L_8047830;
    default: goto bad;
    }
L_8047734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047736: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047738: cyc -= 2; r14 = 0x804773Cu;
L_804773A: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x804773Du; pc = t & ~1u; goto out; }
L_804773C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804773E: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8047740: cyc -= 2; r1 = rd8(r0 + 0);
L_8047742: cyc -= 2; CMP(r1, 0x0u);
L_8047744: cyc -= 2; if (fz) goto L_8047782;
L_8047746: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8047748: cyc -= 2; ADDS(r2, r2, 0x70u);
L_804774A: cyc -= 2; r0 = ldr16(r2 + 0);
L_804774C: cyc -= 2; SUBS(r1, r0, 0x1u);
L_804774E: cyc -= 2; w16(r2 + 0, r1);
L_8047750: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047752: cyc -= 2; CMP(r0, 0x0u);
L_8047754: cyc -= 2; if (!fz) goto L_8047772;
L_8047756: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047758: cyc -= 2; ADDS(r1, r1, 0x72u);
L_804775A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804775C: cyc -= 2; w16(r1 + 0, r0);
L_804775E: cyc -= 2; r0 = rd8(r4 + 10);
L_8047760: cyc -= 2; CMP(r0, 0x0u);
L_8047762: cyc -= 2; if (!fz) goto L_804776A;
L_8047764: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_8047766: cyc -= 2; w16(r2 + 0, r0);
L_8047768: cyc -= 2; goto L_8047788;
L_804776A: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_804776C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804776E: cyc -= 2; w16(r2 + 0, r0);
L_8047770: cyc -= 2; goto L_8047788;
L_8047772: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047774: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8047776: cyc -= 2; CMP(r0, 0xF0u);
L_8047778: cyc -= 2; if (!fz) goto L_8047788;
L_804777A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804777C: cyc -= 2; r14 = 0x8047780u;
L_804777E: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x8047781u; pc = t & ~1u; goto out; }
L_8047780: cyc -= 2; goto L_8047788;
L_8047782: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047784: cyc -= 2; ADDS(r0, r0, 0x72u);
L_8047786: cyc -= 2; w16(r0 + 0, r1);
L_8047788: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804778A: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_804778C: cyc -= 2; r0 = ldr16(r1 + 0);
L_804778E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8047790: cyc -= 2; w16(r1 + 0, r0);
L_8047792: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047794: cyc -= 2; CMP(r0, 0x0u);
L_8047796: cyc -= 2; if (!fz) goto L_80477B0;
L_8047798: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_804779A: cyc -= 2; w16(r1 + 0, r0);
L_804779C: cyc -= 2; r14 = 0x80007A0u;
L_804779E: cyc -= 2; { u32 t = r14 + 1784; r14 = 0x80477A1u; pc = t & ~1u; goto out; }
L_80477A0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80477A2: cyc -= 2; r1 &= r0; NZ(r1);
L_80477A4: cyc -= 2; r0 = 0x62u; NZ(r0);
L_80477A6: cyc -= 2; r14 = 0x80497AAu;
L_80477A8: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80477ABu; pc = t & ~1u; goto out; }
L_80477AA: cyc -= 2; CMP(r0, 0x0u);
L_80477AC: cyc -= 2; if (fz) goto L_80477B0;
L_80477AE: cyc -= 2; w32(r0 + 80, r4);
L_80477B0: cyc -= 2; r0 = 0x3001160u;
L_80477B2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80477B4: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80477B6: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80477B8: cyc -= 2; r2 = ldrsh(r0 + r3);
L_80477BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80477BC: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80477BE: cyc -= 2; r14 = 0x806E7C2u;
L_80477C0: cyc -= 2; { u32 t = r14 + 3894; r14 = 0x80477C3u; pc = t & ~1u; goto out; }
L_80477C2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80477C4: cyc -= 2; CMP(r1, 0x0u);
L_80477C6: cyc -= 2; if (!fz) goto L_80477E8;
L_80477C8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80477CA: cyc -= 2; w8(r4 + 12, r0);
L_80477CC: cyc -= 2; w8(r4 + 13, r1);
L_80477CE: cyc -= 2; r2 = rd8(r4 + 27);
L_80477D0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80477D2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80477D4: cyc -= 2; r0 &= r2; NZ(r0);
L_80477D6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80477D8: cyc -= 2; r0 |= r2; NZ(r0);
L_80477DA: cyc -= 2; w8(r4 + 27, r0);
L_80477DC: cyc -= 2; r0 = rd8(r4 + 25);
L_80477DE: cyc -= 2; r1 &= r0; NZ(r1);
L_80477E0: cyc -= 2; r1 |= r2; NZ(r1);
L_80477E2: cyc -= 2; w8(r4 + 25, r1);
L_80477E4: cyc -= 2; r0 = rd8(r4 + 20);
L_80477E6: cyc -= 2; w8(r4 + 21, r0);
L_80477E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80477EA: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80477EC: cyc -= 2; r0 = rd8(r0 + 0);
L_80477EE: cyc -= 2; CMP(r0, 0x0u);
L_80477F0: cyc -= 2; if (!fz) { pc = 0x80478C2u; goto out; }
L_80477F2: cyc -= 2; r0 = ldr32(r4 + 84);
L_80477F4: cyc -= 2; r0 = rd8(r0 + 12);
L_80477F6: cyc -= 2; CMP(r0, 0x1u);
L_80477F8: cyc -= 2; if (!fz) { pc = 0x80478C2u; goto out; }
L_80477FA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80477FC: cyc -= 2; w8(r4 + 13, r0);
L_80477FE: cyc -= 2; r0 = rd8(r4 + 10);
L_8047800: cyc -= 2; CMP(r0, 0x0u);
L_8047802: cyc -= 2; if (!fz) { pc = 0x8047860u; goto out; }
L_8047804: cyc -= 2; r0 = ldr32(r4 + 100);
L_8047806: cyc -= 2; r0 = ldr32(r0 + 4);
L_8047808: cyc -= 2; r0 = rd8(r0 + 20);
L_804780A: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_804780C: cyc -= 2; CMP(r0, 0x1u);
L_804780E: cyc -= 2; if (!fz) { pc = 0x804783Cu; goto out; }
L_8047810: cyc -= 2; r2 = 0x3000BF0u;
L_8047812: cyc -= 2; r1 = 0xE0u; NZ(r1);
L_8047814: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047816: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8047818: cyc -= 2; r3 = ldr16(r2 + 6);
L_804781A: cyc -= 2; ADDS(r0, r0, r3);
L_804781C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804781E: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8047820: cyc -= 2; w16(r1 + 0, r0);
L_8047822: cyc -= 2; r1 = 0x94u; NZ(r1);
L_8047824: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8047826: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8047828: cyc -= 2; r2 = ldr16(r2 + 8);
L_804782A: cyc -= 2; ADDS(r0, r0, r2);
L_804782C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804782E: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8047830: cyc -= 2; { pc = 0x80478C0u; goto out; }
    pc = 0x8047832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2637(void)
{
    REGS();
    switch (pc) {
    case 0x804783Cu: goto L_804783C;
    case 0x804783Eu: goto L_804783E;
    case 0x8047840u: goto L_8047840;
    case 0x8047842u: goto L_8047842;
    case 0x8047844u: goto L_8047844;
    case 0x8047846u: goto L_8047846;
    case 0x8047848u: goto L_8047848;
    case 0x804784Au: goto L_804784A;
    case 0x804784Cu: goto L_804784C;
    case 0x804784Eu: goto L_804784E;
    case 0x8047850u: goto L_8047850;
    case 0x8047852u: goto L_8047852;
    case 0x8047854u: goto L_8047854;
    case 0x8047856u: goto L_8047856;
    case 0x8047858u: goto L_8047858;
    default: goto bad;
    }
L_804783C: cyc -= 2; r2 = 0x3000BF0u;
L_804783E: cyc -= 2; r3 = 0x90u; NZ(r3);
L_8047840: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_8047842: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8047844: cyc -= 2; r1 = ldr16(r2 + 6);
L_8047846: cyc -= 2; ADDS(r0, r0, r1);
L_8047848: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804784A: cyc -= 2; ADDS(r1, r1, 0x80u);
L_804784C: cyc -= 2; w16(r1 + 0, r0);
L_804784E: cyc -= 2; ADDS(r3, r3, 0x10u);
L_8047850: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8047852: cyc -= 2; r2 = ldr16(r2 + 8);
L_8047854: cyc -= 2; ADDS(r0, r0, r2);
L_8047856: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8047858: cyc -= 2; { pc = 0x80478C0u; goto out; }
    pc = 0x804785Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2638(void)
{
    REGS();
    switch (pc) {
    case 0x8047860u: goto L_8047860;
    case 0x8047862u: goto L_8047862;
    case 0x8047864u: goto L_8047864;
    case 0x8047866u: goto L_8047866;
    case 0x8047868u: goto L_8047868;
    case 0x804786Au: goto L_804786A;
    case 0x804786Cu: goto L_804786C;
    case 0x804786Eu: goto L_804786E;
    case 0x8047870u: goto L_8047870;
    case 0x8047872u: goto L_8047872;
    case 0x8047874u: goto L_8047874;
    case 0x8047876u: goto L_8047876;
    case 0x8047878u: goto L_8047878;
    case 0x804787Au: goto L_804787A;
    case 0x804787Cu: goto L_804787C;
    default: goto bad;
    }
L_8047860: cyc -= 2; r0 = 0x3000BF0u;
L_8047862: cyc -= 2; r1 = ldr16(r0 + 6);
L_8047864: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8047866: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_8047868: cyc -= 2; ADDS(r1, r1, r2);
L_804786A: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_804786C: cyc -= 2; r2 = ldrsh(r4 + r3);
L_804786E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8047870: cyc -= 2; CMP(r1, r2);
L_8047872: cyc -= 2; if (fn == fv) { pc = 0x8047884u; goto out; }
L_8047874: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047876: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8047878: cyc -= 2; r0 = 0xC8u; NZ(r0);
L_804787A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_804787C: cyc -= 2; { pc = 0x804788Cu; goto out; }
    pc = 0x804787Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2639(void)
{
    REGS();
    switch (pc) {
    case 0x8047884u: goto L_8047884;
    case 0x8047886u: goto L_8047886;
    case 0x8047888u: goto L_8047888;
    case 0x804788Au: goto L_804788A;
    case 0x804788Cu: goto L_804788C;
    case 0x804788Eu: goto L_804788E;
    case 0x8047890u: goto L_8047890;
    case 0x8047892u: goto L_8047892;
    case 0x8047894u: goto L_8047894;
    case 0x8047896u: goto L_8047896;
    case 0x8047898u: goto L_8047898;
    case 0x804789Au: goto L_804789A;
    case 0x804789Cu: goto L_804789C;
    case 0x804789Eu: goto L_804789E;
    case 0x80478A0u: goto L_80478A0;
    case 0x80478A2u: goto L_80478A2;
    case 0x80478A4u: goto L_80478A4;
    case 0x80478A6u: goto L_80478A6;
    case 0x80478A8u: goto L_80478A8;
    case 0x80478AAu: goto L_80478AA;
    case 0x80478ACu: goto L_80478AC;
    case 0x80478AEu: goto L_80478AE;
    case 0x80478B0u: goto L_80478B0;
    case 0x80478B2u: goto L_80478B2;
    case 0x80478B4u: goto L_80478B4;
    case 0x80478B6u: goto L_80478B6;
    case 0x80478B8u: goto L_80478B8;
    case 0x80478BAu: goto L_80478BA;
    case 0x80478BCu: goto L_80478BC;
    case 0x80478BEu: goto L_80478BE;
    case 0x80478C0u: goto L_80478C0;
    case 0x80478C2u: goto L_80478C2;
    default: goto bad;
    }
L_8047884: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047886: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8047888: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_804788A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804788C: cyc -= 2; w16(r1 + 0, r0);
L_804788E: cyc -= 2; r0 = ldr16(r3 + 6);
L_8047890: cyc -= 2; r2 = ldr16(r1 + 0);
L_8047892: cyc -= 2; ADDS(r0, r0, r2);
L_8047894: cyc -= 2; w16(r1 + 0, r0);
L_8047896: cyc -= 2; r0 = ldr16(r3 + 8);
L_8047898: cyc -= 2; r1 = 0x84u; NZ(r1);
L_804789A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804789C: cyc -= 2; ADDS(r0, r0, r1);
L_804789E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80478A0: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80478A2: cyc -= 2; CMP(r0, r1);
L_80478A4: cyc -= 2; if (fn == fv) goto L_80478B0;
L_80478A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80478A8: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80478AA: cyc -= 2; r0 = 0xD0u; NZ(r0);
L_80478AC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80478AE: cyc -= 2; goto L_80478B8;
L_80478B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80478B2: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80478B4: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80478B6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80478B8: cyc -= 2; w16(r1 + 0, r0);
L_80478BA: cyc -= 2; r0 = ldr16(r3 + 8);
L_80478BC: cyc -= 2; r3 = ldr16(r1 + 0);
L_80478BE: cyc -= 2; ADDS(r0, r0, r3);
L_80478C0: cyc -= 2; w16(r1 + 0, r0);
L_80478C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80478C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2640(void)
{
    REGS();
    switch (pc) {
    case 0x80478C4u: goto L_80478C4;
    case 0x80478C6u: goto L_80478C6;
    case 0x80478C8u: goto L_80478C8;
    case 0x80478CAu: goto L_80478CA;
    case 0x80478CCu: goto L_80478CC;
    case 0x80478CEu: goto L_80478CE;
    case 0x80478D0u: goto L_80478D0;
    case 0x80478D2u: goto L_80478D2;
    case 0x80478D4u: goto L_80478D4;
    case 0x80478D6u: goto L_80478D6;
    case 0x80478D8u: goto L_80478D8;
    case 0x80478DAu: goto L_80478DA;
    case 0x80478DCu: goto L_80478DC;
    case 0x80478DEu: goto L_80478DE;
    case 0x80478E0u: goto L_80478E0;
    case 0x80478E2u: goto L_80478E2;
    case 0x80478E4u: goto L_80478E4;
    case 0x80478E6u: goto L_80478E6;
    case 0x80478E8u: goto L_80478E8;
    case 0x80478EAu: goto L_80478EA;
    case 0x80478ECu: goto L_80478EC;
    case 0x80478EEu: goto L_80478EE;
    case 0x80478F0u: goto L_80478F0;
    case 0x80478F2u: goto L_80478F2;
    case 0x80478F4u: goto L_80478F4;
    case 0x80478F6u: goto L_80478F6;
    case 0x80478F8u: goto L_80478F8;
    case 0x80478FAu: goto L_80478FA;
    case 0x80478FCu: goto L_80478FC;
    case 0x80478FEu: goto L_80478FE;
    case 0x8047900u: goto L_8047900;
    case 0x8047902u: goto L_8047902;
    case 0x8047904u: goto L_8047904;
    case 0x8047906u: goto L_8047906;
    case 0x8047908u: goto L_8047908;
    case 0x804790Au: goto L_804790A;
    case 0x804790Cu: goto L_804790C;
    case 0x804790Eu: goto L_804790E;
    case 0x8047910u: goto L_8047910;
    case 0x8047912u: goto L_8047912;
    case 0x8047914u: goto L_8047914;
    case 0x8047916u: goto L_8047916;
    case 0x8047918u: goto L_8047918;
    case 0x804791Au: goto L_804791A;
    case 0x804791Cu: goto L_804791C;
    case 0x804791Eu: goto L_804791E;
    case 0x8047920u: goto L_8047920;
    case 0x8047922u: goto L_8047922;
    case 0x8047924u: goto L_8047924;
    case 0x8047926u: goto L_8047926;
    case 0x8047928u: goto L_8047928;
    case 0x804792Au: goto L_804792A;
    case 0x804792Cu: goto L_804792C;
    case 0x804792Eu: goto L_804792E;
    case 0x8047930u: goto L_8047930;
    case 0x8047932u: goto L_8047932;
    case 0x8047934u: goto L_8047934;
    case 0x8047936u: goto L_8047936;
    case 0x8047938u: goto L_8047938;
    case 0x804793Au: goto L_804793A;
    case 0x804793Cu: goto L_804793C;
    default: goto bad;
    }
L_80478C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80478C6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80478C8: cyc -= 2; r14 = 0x80478CCu;
L_80478CA: cyc -= 2; { u32 t = r14 + 632; r14 = 0x80478CDu; pc = t & ~1u; goto out; }
L_80478CC: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80478CE: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80478D0: cyc -= 2; r0 = ldr16(r4 + 0);
L_80478D2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80478D4: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80478D6: cyc -= 2; SUBS(r0, r0, r1);
L_80478D8: cyc -= 2; ADDS(r6, r5, 0x0u);
L_80478DA: cyc -= 2; ADDS(r6, r6, 0x82u);
L_80478DC: cyc -= 2; r1 = ldr16(r6 + 0);
L_80478DE: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80478E0: cyc -= 2; r2 = ldrsh(r5 + r3);
L_80478E2: cyc -= 2; SUBS(r1, r1, r2);
L_80478E4: cyc -= 2; r14 = 0x80038E8u;
L_80478E6: cyc -= 2; { u32 t = r14 + 3466; r14 = 0x80478E9u; pc = t & ~1u; goto out; }
L_80478E8: cyc -= 2; w8(r5 + 21, r0);
L_80478EA: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80478EC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80478EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80478F0: cyc -= 2; w16(r5 + 36, r0);
L_80478F2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80478F4: cyc -= 2; r14 = 0x80478F8u;
L_80478F6: cyc -= 2; { u32 t = r14 + 796; r14 = 0x80478F9u; pc = t & ~1u; goto out; }
L_80478F8: cyc -= 2; r1 = ldr16(r4 + 0);
L_80478FA: cyc -= 2; r2 = ldr16(r6 + 0);
L_80478FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80478FE: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8047900: cyc -= 2; r14 = 0x806E904u;
L_8047902: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x8047905u; pc = t & ~1u; goto out; }
L_8047904: cyc -= 2; CMP(r0, 0x0u);
L_8047906: cyc -= 2; if (fz) goto L_804793C;
L_8047908: cyc -= 2; r0 = rd8(r5 + 10);
L_804790A: cyc -= 2; CMP(r0, 0x0u);
L_804790C: cyc -= 2; if (!fz) goto L_804791C;
L_804790E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8047910: cyc -= 2; w8(r5 + 12, r0);
L_8047912: cyc -= 2; w8(r5 + 13, r7);
L_8047914: cyc -= 2; r0 = rd8(r5 + 21);
L_8047916: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8047918: cyc -= 2; r0 ^= r1; NZ(r0);
L_804791A: cyc -= 2; goto L_804793A;
L_804791C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804791E: cyc -= 2; w8(r5 + 12, r0);
L_8047920: cyc -= 2; w8(r5 + 13, r7);
L_8047922: cyc -= 2; r2 = rd8(r5 + 27);
L_8047924: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8047926: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8047928: cyc -= 2; r0 &= r2; NZ(r0);
L_804792A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_804792C: cyc -= 2; r0 |= r2; NZ(r0);
L_804792E: cyc -= 2; w8(r5 + 27, r0);
L_8047930: cyc -= 2; r0 = rd8(r5 + 25);
L_8047932: cyc -= 2; r1 &= r0; NZ(r1);
L_8047934: cyc -= 2; r1 |= r2; NZ(r1);
L_8047936: cyc -= 2; w8(r5 + 25, r1);
L_8047938: cyc -= 2; r0 = rd8(r5 + 20);
L_804793A: cyc -= 2; w8(r5 + 21, r0);
L_804793C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804793Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2641(void)
{
    REGS();
    switch (pc) {
    case 0x8047940u: goto L_8047940;
    case 0x8047942u: goto L_8047942;
    case 0x8047944u: goto L_8047944;
    case 0x8047946u: goto L_8047946;
    case 0x8047948u: goto L_8047948;
    case 0x804794Au: goto L_804794A;
    case 0x804794Cu: goto L_804794C;
    case 0x804794Eu: goto L_804794E;
    case 0x8047950u: goto L_8047950;
    case 0x8047952u: goto L_8047952;
    case 0x8047954u: goto L_8047954;
    case 0x8047956u: goto L_8047956;
    case 0x8047958u: goto L_8047958;
    case 0x804795Au: goto L_804795A;
    default: goto bad;
    }
L_8047940: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047942: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047944: cyc -= 2; r1 = 0x80D1320u;
L_8047946: cyc -= 2; r0 = rd8(r4 + 13);
L_8047948: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804794A: cyc -= 2; ADDS(r0, r0, r1);
L_804794C: cyc -= 2; r1 = ldr32(r0 + 0);
L_804794E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047950: cyc -= 2; r14 = 0x8000954u;
L_8047952: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8047955u; pc = t & ~1u; goto out; }
L_8047954: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047956: cyc -= 2; r14 = 0x800395Au;
L_8047958: cyc -= 2; { u32 t = r14 + 2550; r14 = 0x804795Bu; pc = t & ~1u; goto out; }
L_804795A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804795Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2642(void)
{
    REGS();
    switch (pc) {
    case 0x8047960u: goto L_8047960;
    case 0x8047962u: goto L_8047962;
    case 0x8047964u: goto L_8047964;
    case 0x8047966u: goto L_8047966;
    case 0x8047968u: goto L_8047968;
    case 0x804796Au: goto L_804796A;
    case 0x804796Cu: goto L_804796C;
    case 0x804796Eu: goto L_804796E;
    case 0x8047970u: goto L_8047970;
    case 0x8047972u: goto L_8047972;
    case 0x8047974u: goto L_8047974;
    case 0x8047976u: goto L_8047976;
    case 0x8047978u: goto L_8047978;
    case 0x804797Au: goto L_804797A;
    case 0x804797Cu: goto L_804797C;
    case 0x804797Eu: goto L_804797E;
    case 0x8047980u: goto L_8047980;
    case 0x8047982u: goto L_8047982;
    case 0x8047984u: goto L_8047984;
    case 0x8047986u: goto L_8047986;
    case 0x8047988u: goto L_8047988;
    default: goto bad;
    }
L_8047960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047962: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047964: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8047966: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8047968: cyc -= 2; w8(r4 + 13, r0);
L_804796A: cyc -= 2; r2 = 0x78u; NZ(r2);
L_804796C: cyc -= 2; w8(r4 + 14, r2);
L_804796E: cyc -= 2; w8(r4 + 15, r1);
L_8047970: cyc -= 2; r0 = 0x3000BF0u;
L_8047972: cyc -= 2; r0 = ldr16(r0 + 6);
L_8047974: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8047976: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8047978: cyc -= 2; ADDS(r0, r0, r1);
L_804797A: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_804797C: cyc -= 2; r1 = ldrsh(r4 + r3);
L_804797E: cyc -= 2; CMP(r0, r1);
L_8047980: cyc -= 2; if (fn == fv) { pc = 0x8047990u; goto out; }
L_8047982: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047984: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8047986: cyc -= 2; w16(r0 + 0, r2);
L_8047988: cyc -= 2; { pc = 0x8047998u; goto out; }
    pc = 0x804798Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2643(void)
{
    REGS();
    switch (pc) {
    case 0x8047990u: goto L_8047990;
    case 0x8047992u: goto L_8047992;
    case 0x8047994u: goto L_8047994;
    case 0x8047996u: goto L_8047996;
    case 0x8047998u: goto L_8047998;
    case 0x804799Au: goto L_804799A;
    case 0x804799Cu: goto L_804799C;
    case 0x804799Eu: goto L_804799E;
    case 0x80479A0u: goto L_80479A0;
    case 0x80479A2u: goto L_80479A2;
    case 0x80479A4u: goto L_80479A4;
    default: goto bad;
    }
L_8047990: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047992: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8047994: cyc -= 2; r0 = 0x88u; NZ(r0);
L_8047996: cyc -= 2; w16(r1 + 0, r0);
L_8047998: cyc -= 2; r0 = 0x1B5u;
L_804799A: cyc -= 2; r14 = 0x80A299Eu;
L_804799C: cyc -= 2; { u32 t = r14 + 226; r14 = 0x804799Fu; pc = t & ~1u; goto out; }
L_804799E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80479A0: cyc -= 2; r14 = 0x80479A4u;
L_80479A2: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80479A5u; pc = t & ~1u; goto out; }
L_80479A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80479A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2644(void)
{
    REGS();
    switch (pc) {
    case 0x80479ACu: goto L_80479AC;
    case 0x80479AEu: goto L_80479AE;
    case 0x80479B0u: goto L_80479B0;
    case 0x80479B2u: goto L_80479B2;
    case 0x80479B4u: goto L_80479B4;
    case 0x80479B6u: goto L_80479B6;
    case 0x80479B8u: goto L_80479B8;
    case 0x80479BAu: goto L_80479BA;
    case 0x80479BCu: goto L_80479BC;
    case 0x80479BEu: goto L_80479BE;
    case 0x80479C0u: goto L_80479C0;
    case 0x80479C2u: goto L_80479C2;
    case 0x80479C4u: goto L_80479C4;
    case 0x80479C6u: goto L_80479C6;
    case 0x80479C8u: goto L_80479C8;
    case 0x80479CAu: goto L_80479CA;
    case 0x80479CCu: goto L_80479CC;
    case 0x80479CEu: goto L_80479CE;
    case 0x80479D0u: goto L_80479D0;
    case 0x80479D2u: goto L_80479D2;
    case 0x80479D4u: goto L_80479D4;
    case 0x80479D6u: goto L_80479D6;
    case 0x80479D8u: goto L_80479D8;
    case 0x80479DAu: goto L_80479DA;
    case 0x80479DCu: goto L_80479DC;
    case 0x80479DEu: goto L_80479DE;
    case 0x80479E0u: goto L_80479E0;
    case 0x80479E2u: goto L_80479E2;
    case 0x80479E4u: goto L_80479E4;
    case 0x80479E6u: goto L_80479E6;
    case 0x80479E8u: goto L_80479E8;
    case 0x80479EAu: goto L_80479EA;
    case 0x80479ECu: goto L_80479EC;
    case 0x80479EEu: goto L_80479EE;
    case 0x80479F0u: goto L_80479F0;
    case 0x80479F2u: goto L_80479F2;
    case 0x80479F4u: goto L_80479F4;
    case 0x80479F6u: goto L_80479F6;
    case 0x80479F8u: goto L_80479F8;
    case 0x80479FAu: goto L_80479FA;
    case 0x80479FCu: goto L_80479FC;
    case 0x80479FEu: goto L_80479FE;
    case 0x8047A00u: goto L_8047A00;
    case 0x8047A02u: goto L_8047A02;
    case 0x8047A04u: goto L_8047A04;
    case 0x8047A06u: goto L_8047A06;
    case 0x8047A08u: goto L_8047A08;
    case 0x8047A0Au: goto L_8047A0A;
    case 0x8047A0Cu: goto L_8047A0C;
    case 0x8047A0Eu: goto L_8047A0E;
    case 0x8047A10u: goto L_8047A10;
    case 0x8047A12u: goto L_8047A12;
    case 0x8047A14u: goto L_8047A14;
    case 0x8047A16u: goto L_8047A16;
    case 0x8047A18u: goto L_8047A18;
    case 0x8047A1Au: goto L_8047A1A;
    case 0x8047A1Cu: goto L_8047A1C;
    case 0x8047A1Eu: goto L_8047A1E;
    case 0x8047A20u: goto L_8047A20;
    case 0x8047A22u: goto L_8047A22;
    case 0x8047A24u: goto L_8047A24;
    case 0x8047A26u: goto L_8047A26;
    case 0x8047A28u: goto L_8047A28;
    case 0x8047A2Au: goto L_8047A2A;
    case 0x8047A2Cu: goto L_8047A2C;
    case 0x8047A2Eu: goto L_8047A2E;
    case 0x8047A30u: goto L_8047A30;
    case 0x8047A32u: goto L_8047A32;
    case 0x8047A34u: goto L_8047A34;
    case 0x8047A36u: goto L_8047A36;
    case 0x8047A38u: goto L_8047A38;
    case 0x8047A3Au: goto L_8047A3A;
    case 0x8047A3Cu: goto L_8047A3C;
    case 0x8047A3Eu: goto L_8047A3E;
    case 0x8047A40u: goto L_8047A40;
    case 0x8047A42u: goto L_8047A42;
    case 0x8047A44u: goto L_8047A44;
    case 0x8047A46u: goto L_8047A46;
    case 0x8047A48u: goto L_8047A48;
    case 0x8047A4Au: goto L_8047A4A;
    case 0x8047A4Cu: goto L_8047A4C;
    case 0x8047A4Eu: goto L_8047A4E;
    case 0x8047A50u: goto L_8047A50;
    case 0x8047A52u: goto L_8047A52;
    case 0x8047A54u: goto L_8047A54;
    case 0x8047A56u: goto L_8047A56;
    case 0x8047A58u: goto L_8047A58;
    case 0x8047A5Au: goto L_8047A5A;
    case 0x8047A5Cu: goto L_8047A5C;
    case 0x8047A5Eu: goto L_8047A5E;
    case 0x8047A60u: goto L_8047A60;
    case 0x8047A62u: goto L_8047A62;
    case 0x8047A64u: goto L_8047A64;
    case 0x8047A66u: goto L_8047A66;
    case 0x8047A68u: goto L_8047A68;
    case 0x8047A6Au: goto L_8047A6A;
    case 0x8047A6Cu: goto L_8047A6C;
    case 0x8047A6Eu: goto L_8047A6E;
    case 0x8047A70u: goto L_8047A70;
    default: goto bad;
    }
L_80479AC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80479AE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80479B0: cyc -= 2; r2 = 0x80D132Cu;
L_80479B2: cyc -= 2; r1 = rd8(r5 + 14);
L_80479B4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80479B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80479B8: cyc -= 2; ADDS(r0, r0, r2);
L_80479BA: cyc -= 2; r0 = rd8(r0 + 0);
L_80479BC: cyc -= 2; w8(r5 + 21, r0);
L_80479BE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80479C0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80479C2: cyc -= 2; w16(r5 + 36, r0);
L_80479C4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80479C6: cyc -= 2; r14 = 0x80479CAu;
L_80479C8: cyc -= 2; { u32 t = r14 + 570; r14 = 0x80479CBu; pc = t & ~1u; goto out; }
L_80479CA: cyc -= 2; r0 = rd8(r5 + 14);
L_80479CC: cyc -= 2; CMP(r0, 0x0u);
L_80479CE: cyc -= 2; if (!fz) { pc = 0x8047A80u; goto out; }
L_80479D0: cyc -= 2; r1 = rd8(r5 + 15);
L_80479D2: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80479D4: cyc -= 2; w8(r5 + 15, r0);
L_80479D6: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80479D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80479DA: cyc -= 2; CMP(r0, 0x0u);
L_80479DC: cyc -= 2; if (!fz) goto L_8047A30;
L_80479DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80479E0: cyc -= 2; r1 = 0x51u; NZ(r1);
L_80479E2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80479E4: cyc -= 2; r14 = 0x80A19E8u;
L_80479E6: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x80479E9u; pc = t & ~1u; goto out; }
L_80479E8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80479EA: cyc -= 2; CMP(r4, 0x0u);
L_80479EC: cyc -= 2; if (fz) goto L_8047A30;
L_80479EE: cyc -= 2; r14 = 0x80009F2u;
L_80479F0: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x80479F3u; pc = t & ~1u; goto out; }
L_80479F2: cyc -= 2; r3 = 0x1Eu; NZ(r3);
L_80479F4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80479F6: cyc -= 2; r1 &= r3; NZ(r1);
L_80479F8: cyc -= 2; r6 = 0xFFF1u;
L_80479FA: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80479FC: cyc -= 2; ADDS(r1, r2, r1);
L_80479FE: cyc -= 2; r6 = ldr16(r4 + 46);
L_8047A00: cyc -= 2; ADDS(r1, r1, r6);
L_8047A02: cyc -= 2; w16(r4 + 46, r1);
L_8047A04: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8047A06: cyc -= 2; r0 &= r3; NZ(r0);
L_8047A08: cyc -= 2; ADDS(r2, r2, r0);
L_8047A0A: cyc -= 2; r0 = ldr16(r4 + 50);
L_8047A0C: cyc -= 2; ADDS(r2, r2, r0);
L_8047A0E: cyc -= 2; w16(r4 + 50, r2);
L_8047A10: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8047A12: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8047A14: cyc -= 2; r1 = rd8(r2 + 0);
L_8047A16: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8047A18: cyc -= 2; SUBS(r0, 0u, r0);
L_8047A1A: cyc -= 2; r0 &= r1; NZ(r0);
L_8047A1C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8047A1E: cyc -= 2; r0 |= r1; NZ(r0);
L_8047A20: cyc -= 2; w8(r2 + 0, r0);
L_8047A22: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047A24: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8047A26: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8047A28: cyc -= 2; w8(r1 + 0, r0);
L_8047A2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047A2C: cyc -= 2; r14 = 0x8016A30u;
L_8047A2E: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8047A31u; pc = t & ~1u; goto out; }
L_8047A30: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047A32: cyc -= 2; ADDS(r0, r0, 0x76u);
L_8047A34: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047A36: cyc -= 2; w8(r5 + 21, r0);
L_8047A38: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_8047A3A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047A3C: cyc -= 2; w16(r5 + 36, r0);
L_8047A3E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047A40: cyc -= 2; r14 = 0x8047A44u;
L_8047A42: cyc -= 2; { u32 t = r14 + 448; r14 = 0x8047A45u; pc = t & ~1u; goto out; }
L_8047A44: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8047A46: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8047A48: cyc -= 2; r0 = 0x3000BF0u;
L_8047A4A: cyc -= 2; r0 = ldr16(r0 + 8);
L_8047A4C: cyc -= 2; r6 = 0x9Cu; NZ(r6);
L_8047A4E: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
L_8047A50: cyc -= 2; ADDS(r0, r0, r6);
L_8047A52: cyc -= 2; CMP(r1, r0);
L_8047A54: cyc -= 2; if (fz || fn != fv) { pc = 0x8047ACCu; goto out; }
L_8047A56: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8047A58: cyc -= 2; w8(r5 + 13, r0);
L_8047A5A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8047A5C: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8047A5E: cyc -= 2; r0 = 0xAAu; NZ(r0);
L_8047A60: cyc -= 2; w16(r1 + 0, r0);
L_8047A62: cyc -= 2; ADDS(r0, r0, 0x83u);
L_8047A64: cyc -= 2; r14 = 0x80A2A68u;
L_8047A66: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8047A69u; pc = t & ~1u; goto out; }
L_8047A68: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047A6A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8047A6C: cyc -= 2; r14 = 0x8003A70u;
L_8047A6E: cyc -= 2; { u32 t = r14 + 2260; r14 = 0x8047A71u; pc = t & ~1u; goto out; }
L_8047A70: cyc -= 2; { pc = 0x8047ACCu; goto out; }
    pc = 0x8047A72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2645(void)
{
    REGS();
    switch (pc) {
    case 0x8047A80u: goto L_8047A80;
    case 0x8047A82u: goto L_8047A82;
    case 0x8047A84u: goto L_8047A84;
    case 0x8047A86u: goto L_8047A86;
    case 0x8047A88u: goto L_8047A88;
    case 0x8047A8Au: goto L_8047A8A;
    case 0x8047A8Cu: goto L_8047A8C;
    case 0x8047A8Eu: goto L_8047A8E;
    case 0x8047A90u: goto L_8047A90;
    case 0x8047A92u: goto L_8047A92;
    case 0x8047A94u: goto L_8047A94;
    case 0x8047A96u: goto L_8047A96;
    case 0x8047A98u: goto L_8047A98;
    case 0x8047A9Au: goto L_8047A9A;
    case 0x8047A9Cu: goto L_8047A9C;
    case 0x8047A9Eu: goto L_8047A9E;
    case 0x8047AA0u: goto L_8047AA0;
    case 0x8047AA2u: goto L_8047AA2;
    case 0x8047AA4u: goto L_8047AA4;
    case 0x8047AA6u: goto L_8047AA6;
    case 0x8047AA8u: goto L_8047AA8;
    case 0x8047AAAu: goto L_8047AAA;
    case 0x8047AACu: goto L_8047AAC;
    case 0x8047AAEu: goto L_8047AAE;
    case 0x8047AB0u: goto L_8047AB0;
    case 0x8047AB2u: goto L_8047AB2;
    case 0x8047AB4u: goto L_8047AB4;
    case 0x8047AB6u: goto L_8047AB6;
    case 0x8047AB8u: goto L_8047AB8;
    case 0x8047ABAu: goto L_8047ABA;
    case 0x8047ABCu: goto L_8047ABC;
    case 0x8047ABEu: goto L_8047ABE;
    case 0x8047AC0u: goto L_8047AC0;
    case 0x8047AC2u: goto L_8047AC2;
    case 0x8047AC4u: goto L_8047AC4;
    case 0x8047AC6u: goto L_8047AC6;
    case 0x8047AC8u: goto L_8047AC8;
    case 0x8047ACAu: goto L_8047ACA;
    case 0x8047ACCu: goto L_8047ACC;
    case 0x8047ACEu: goto L_8047ACE;
    case 0x8047AD0u: goto L_8047AD0;
    case 0x8047AD2u: goto L_8047AD2;
    case 0x8047AD4u: goto L_8047AD4;
    case 0x8047AD6u: goto L_8047AD6;
    case 0x8047AD8u: goto L_8047AD8;
    case 0x8047ADAu: goto L_8047ADA;
    case 0x8047ADCu: goto L_8047ADC;
    default: goto bad;
    }
L_8047A80: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8047A82: cyc -= 2; w8(r5 + 14, r0);
L_8047A84: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8047A86: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8047A88: cyc -= 2; CMP(r0, 0x5Au);
L_8047A8A: cyc -= 2; if (!fz) goto L_8047A90;
L_8047A8C: cyc -= 2; r4 = ldr32(r5 + 84);
L_8047A8E: cyc -= 2; goto L_8047A98;
L_8047A90: cyc -= 2; CMP(r0, 0x3Cu);
L_8047A92: cyc -= 2; if (!fz) goto L_8047AAE;
L_8047A94: cyc -= 2; r0 = ldr32(r5 + 84);
L_8047A96: cyc -= 2; r4 = ldr32(r0 + 84);
L_8047A98: cyc -= 2; r1 = rd8(r4 + 24);
L_8047A9A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8047A9C: cyc -= 2; SUBS(r0, 0u, r0);
L_8047A9E: cyc -= 2; r0 &= r1; NZ(r0);
L_8047AA0: cyc -= 2; w8(r4 + 24, r0);
L_8047AA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047AA4: cyc -= 2; r1 = 0x51u; NZ(r1);
L_8047AA6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8047AA8: cyc -= 2; r14 = 0x80A1AACu;
L_8047AAA: cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8047AADu; pc = t & ~1u; goto out; }
L_8047AAC: cyc -= 2; goto L_8047ACC;
L_8047AAE: cyc -= 2; CMP(r0, 0x1Eu);
L_8047AB0: cyc -= 2; if (!fz) goto L_8047ACC;
L_8047AB2: cyc -= 2; r0 = ldr32(r5 + 84);
L_8047AB4: cyc -= 2; r0 = ldr32(r0 + 84);
L_8047AB6: cyc -= 2; r4 = ldr32(r0 + 84);
L_8047AB8: cyc -= 2; r1 = rd8(r4 + 24);
L_8047ABA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8047ABC: cyc -= 2; SUBS(r0, 0u, r0);
L_8047ABE: cyc -= 2; r0 &= r1; NZ(r0);
L_8047AC0: cyc -= 2; w8(r4 + 24, r0);
L_8047AC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047AC4: cyc -= 2; r1 = 0x51u; NZ(r1);
L_8047AC6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8047AC8: cyc -= 2; r14 = 0x80A1ACCu;
L_8047ACA: cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8047ACDu; pc = t & ~1u; goto out; }
L_8047ACC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047ACE: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8047AD0: cyc -= 2; r3 = ldr16(r0 + 0);
L_8047AD2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047AD4: cyc -= 2; r1 = 0xAAu; NZ(r1);
L_8047AD6: cyc -= 2; r2 = 0xAAu; NZ(r2);
L_8047AD8: cyc -= 2; r14 = 0x805DADCu;
L_8047ADA: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8047ADDu; pc = t & ~1u; goto out; }
L_8047ADC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2646(void)
{
    REGS();
    switch (pc) {
    case 0x8047AE0u: goto L_8047AE0;
    case 0x8047AE2u: goto L_8047AE2;
    case 0x8047AE4u: goto L_8047AE4;
    case 0x8047AE6u: goto L_8047AE6;
    case 0x8047AE8u: goto L_8047AE8;
    case 0x8047AEAu: goto L_8047AEA;
    case 0x8047AECu: goto L_8047AEC;
    case 0x8047AEEu: goto L_8047AEE;
    case 0x8047AF0u: goto L_8047AF0;
    case 0x8047AF2u: goto L_8047AF2;
    case 0x8047AF4u: goto L_8047AF4;
    case 0x8047AF6u: goto L_8047AF6;
    case 0x8047AF8u: goto L_8047AF8;
    case 0x8047AFAu: goto L_8047AFA;
    case 0x8047AFCu: goto L_8047AFC;
    case 0x8047AFEu: goto L_8047AFE;
    case 0x8047B00u: goto L_8047B00;
    case 0x8047B02u: goto L_8047B02;
    case 0x8047B04u: goto L_8047B04;
    case 0x8047B06u: goto L_8047B06;
    case 0x8047B08u: goto L_8047B08;
    case 0x8047B0Au: goto L_8047B0A;
    case 0x8047B0Cu: goto L_8047B0C;
    case 0x8047B0Eu: goto L_8047B0E;
    case 0x8047B10u: goto L_8047B10;
    case 0x8047B12u: goto L_8047B12;
    case 0x8047B14u: goto L_8047B14;
    case 0x8047B16u: goto L_8047B16;
    case 0x8047B18u: goto L_8047B18;
    case 0x8047B1Au: goto L_8047B1A;
    case 0x8047B1Cu: goto L_8047B1C;
    case 0x8047B1Eu: goto L_8047B1E;
    case 0x8047B20u: goto L_8047B20;
    case 0x8047B22u: goto L_8047B22;
    default: goto bad;
    }
L_8047AE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047AE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047AE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047AE6: cyc -= 2; ADDS(r1, r1, 0x7Eu);
L_8047AE8: cyc -= 2; r0 = ldr16(r1 + 0);
L_8047AEA: cyc -= 2; ADDS(r0, r0, 0x8u);
L_8047AEC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8047AEE: cyc -= 2; w16(r1 + 0, r0);
L_8047AF0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8047AF2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_8047AF4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047AF6: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_8047AF8: cyc -= 2; CMP(r1, r0);
L_8047AFA: cyc -= 2; if (!fc || fz) goto L_8047B16;
L_8047AFC: cyc -= 2; r0 = rd8(r4 + 10);
L_8047AFE: cyc -= 2; CMP(r0, 0x0u);
L_8047B00: cyc -= 2; if (!fz) goto L_8047B08;
L_8047B02: cyc -= 2; r0 = ldr32(r4 + 100);
L_8047B04: cyc -= 2; w32(r0 + 8, r2);
L_8047B06: cyc -= 2; goto L_8047B0C;
L_8047B08: cyc -= 2; r0 = ldr32(r4 + 100);
L_8047B0A: cyc -= 2; w32(r0 + 12, r2);
L_8047B0C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8047B0E: cyc -= 2; w32(r4 + 100, r0);
L_8047B10: cyc -= 2; r14 = 0x805DB14u;
L_8047B12: cyc -= 2; { u32 t = r14 + 1780; r14 = 0x8047B15u; pc = t & ~1u; goto out; }
L_8047B14: cyc -= 2; { pc = 0x8047B40u; goto out; }
L_8047B16: cyc -= 2; r0 = 0x1FFu;
L_8047B18: cyc -= 2; CMP(r1, r0);
L_8047B1A: cyc -= 2; if (fc && !fz) { pc = 0x8047B28u; goto out; }
L_8047B1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047B1E: cyc -= 2; r14 = 0x8047B22u;
L_8047B20: cyc -= 2; { u32 t = r14 + 226; r14 = 0x8047B23u; pc = t & ~1u; goto out; }
L_8047B22: cyc -= 2; { pc = 0x8047B2Eu; goto out; }
    pc = 0x8047B24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2647(void)
{
    REGS();
    switch (pc) {
    case 0x8047B28u: goto L_8047B28;
    case 0x8047B2Au: goto L_8047B2A;
    case 0x8047B2Cu: goto L_8047B2C;
    case 0x8047B2Eu: goto L_8047B2E;
    case 0x8047B30u: goto L_8047B30;
    case 0x8047B32u: goto L_8047B32;
    case 0x8047B34u: goto L_8047B34;
    case 0x8047B36u: goto L_8047B36;
    case 0x8047B38u: goto L_8047B38;
    case 0x8047B3Au: goto L_8047B3A;
    case 0x8047B3Cu: goto L_8047B3C;
    case 0x8047B3Eu: goto L_8047B3E;
    case 0x8047B40u: goto L_8047B40;
    default: goto bad;
    }
L_8047B28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047B2A: cyc -= 2; r14 = 0x8047B2Eu;
L_8047B2C: cyc -= 2; { u32 t = r14 + 230; r14 = 0x8047B2Fu; pc = t & ~1u; goto out; }
L_8047B2E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047B30: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_8047B32: cyc -= 2; r2 = ldr16(r0 + 0);
L_8047B34: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8047B36: cyc -= 2; r3 = ldr16(r0 + 0);
L_8047B38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047B3A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8047B3C: cyc -= 2; r14 = 0x805DB40u;
L_8047B3E: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x8047B41u; pc = t & ~1u; goto out; }
L_8047B40: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047B42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2648(void)
{
    REGS();
    switch (pc) {
    case 0x8047B44u: goto L_8047B44;
    case 0x8047B46u: goto L_8047B46;
    case 0x8047B48u: goto L_8047B48;
    case 0x8047B4Au: goto L_8047B4A;
    case 0x8047B4Cu: goto L_8047B4C;
    case 0x8047B4Eu: goto L_8047B4E;
    case 0x8047B50u: goto L_8047B50;
    case 0x8047B52u: goto L_8047B52;
    case 0x8047B54u: goto L_8047B54;
    case 0x8047B56u: goto L_8047B56;
    case 0x8047B58u: goto L_8047B58;
    case 0x8047B5Au: goto L_8047B5A;
    case 0x8047B5Cu: goto L_8047B5C;
    case 0x8047B5Eu: goto L_8047B5E;
    case 0x8047B60u: goto L_8047B60;
    case 0x8047B62u: goto L_8047B62;
    case 0x8047B64u: goto L_8047B64;
    case 0x8047B66u: goto L_8047B66;
    case 0x8047B68u: goto L_8047B68;
    case 0x8047B6Au: goto L_8047B6A;
    case 0x8047B6Cu: goto L_8047B6C;
    case 0x8047B6Eu: goto L_8047B6E;
    case 0x8047B70u: goto L_8047B70;
    case 0x8047B72u: goto L_8047B72;
    case 0x8047B74u: goto L_8047B74;
    case 0x8047B76u: goto L_8047B76;
    case 0x8047B78u: goto L_8047B78;
    case 0x8047B7Au: goto L_8047B7A;
    case 0x8047B7Cu: goto L_8047B7C;
    case 0x8047B7Eu: goto L_8047B7E;
    case 0x8047B80u: goto L_8047B80;
    case 0x8047B82u: goto L_8047B82;
    case 0x8047B84u: goto L_8047B84;
    case 0x8047B86u: goto L_8047B86;
    case 0x8047B88u: goto L_8047B88;
    case 0x8047B8Au: goto L_8047B8A;
    case 0x8047B8Cu: goto L_8047B8C;
    case 0x8047B8Eu: goto L_8047B8E;
    case 0x8047B90u: goto L_8047B90;
    case 0x8047B92u: goto L_8047B92;
    case 0x8047B94u: goto L_8047B94;
    case 0x8047B96u: goto L_8047B96;
    case 0x8047B98u: goto L_8047B98;
    case 0x8047B9Au: goto L_8047B9A;
    case 0x8047B9Cu: goto L_8047B9C;
    case 0x8047B9Eu: goto L_8047B9E;
    case 0x8047BA0u: goto L_8047BA0;
    case 0x8047BA2u: goto L_8047BA2;
    default: goto bad;
    }
L_8047B44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8047B46: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8047B48: cyc -= 2; ADDS(r5, r3, 0x0u);
L_8047B4A: cyc -= 2; ADDS(r5, r5, 0x7Cu);
L_8047B4C: cyc -= 2; r2 = rd8(r5 + 0);
L_8047B4E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047B50: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8047B52: cyc -= 2; r1 &= r0; NZ(r1);
L_8047B54: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047B56: cyc -= 2; r0 &= r2; NZ(r0);
L_8047B58: cyc -= 2; r1 |= r0; NZ(r1);
L_8047B5A: cyc -= 2; w8(r5 + 0, r1);
L_8047B5C: cyc -= 2; r0 = rd8(r3 + 25);
L_8047B5E: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8047B60: cyc -= 2; CMP(r0, 0x3u);
L_8047B62: cyc -= 2; if (!fz) goto L_8047B6C;
L_8047B64: cyc -= 2; r0 = 0x3003F80u;
L_8047B66: cyc -= 2; r0 = rd8(r0 + 20);
L_8047B68: cyc -= 2; CMP(r0, 0x0u);
L_8047B6A: cyc -= 2; if (!fz) goto L_8047BA2;
L_8047B6C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8047B6E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8047B70: cyc -= 2; r0 = rd8(r0 + 0);
L_8047B72: cyc -= 2; CMP(r0, 0x1u);
L_8047B74: cyc -= 2; if (fz) goto L_8047BA2;
L_8047B76: cyc -= 2; r4 = 0x3001160u;
L_8047B78: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8047B7A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8047B7C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8047B7E: cyc -= 2; r2 = ldrsh(r4 + r0);
L_8047B80: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8047B82: cyc -= 2; r3 = 0x20u; NZ(r3);
L_8047B84: cyc -= 2; r14 = 0x806EB88u;
L_8047B86: cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8047B89u; pc = t & ~1u; goto out; }
L_8047B88: cyc -= 2; CMP(r0, 0x0u);
L_8047B8A: cyc -= 2; if (fz) goto L_8047BA2;
L_8047B8C: cyc -= 2; r0 = 0x3003F80u;
L_8047B8E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8047B90: cyc -= 2; w8(r0 + 20, r1);
L_8047B92: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8047B94: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8047B96: cyc -= 2; CMP(r0, 0x0u);
L_8047B98: cyc -= 2; if (!fz) goto L_8047BA2;
L_8047B9A: cyc -= 2; r0 = rd8(r5 + 0);
L_8047B9C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8047B9E: cyc -= 2; r0 |= r1; NZ(r0);
L_8047BA0: cyc -= 2; w8(r5 + 0, r0);
L_8047BA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047BA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2649(void)
{
    REGS();
    switch (pc) {
    case 0x8047BACu: goto L_8047BAC;
    case 0x8047BAEu: goto L_8047BAE;
    case 0x8047BB0u: goto L_8047BB0;
    case 0x8047BB2u: goto L_8047BB2;
    case 0x8047BB4u: goto L_8047BB4;
    case 0x8047BB6u: goto L_8047BB6;
    case 0x8047BB8u: goto L_8047BB8;
    case 0x8047BBAu: goto L_8047BBA;
    case 0x8047BBCu: goto L_8047BBC;
    case 0x8047BBEu: goto L_8047BBE;
    case 0x8047BC0u: goto L_8047BC0;
    case 0x8047BC2u: goto L_8047BC2;
    case 0x8047BC4u: goto L_8047BC4;
    case 0x8047BC6u: goto L_8047BC6;
    case 0x8047BC8u: goto L_8047BC8;
    case 0x8047BCAu: goto L_8047BCA;
    case 0x8047BCCu: goto L_8047BCC;
    case 0x8047BCEu: goto L_8047BCE;
    case 0x8047BD0u: goto L_8047BD0;
    case 0x8047BD2u: goto L_8047BD2;
    case 0x8047BD4u: goto L_8047BD4;
    case 0x8047BD6u: goto L_8047BD6;
    case 0x8047BD8u: goto L_8047BD8;
    case 0x8047BDAu: goto L_8047BDA;
    case 0x8047BDCu: goto L_8047BDC;
    case 0x8047BDEu: goto L_8047BDE;
    case 0x8047BE0u: goto L_8047BE0;
    case 0x8047BE2u: goto L_8047BE2;
    case 0x8047BE4u: goto L_8047BE4;
    case 0x8047BE6u: goto L_8047BE6;
    case 0x8047BE8u: goto L_8047BE8;
    case 0x8047BEAu: goto L_8047BEA;
    case 0x8047BECu: goto L_8047BEC;
    case 0x8047BEEu: goto L_8047BEE;
    case 0x8047BF0u: goto L_8047BF0;
    case 0x8047BF2u: goto L_8047BF2;
    case 0x8047BF4u: goto L_8047BF4;
    case 0x8047BF6u: goto L_8047BF6;
    case 0x8047BF8u: goto L_8047BF8;
    case 0x8047BFAu: goto L_8047BFA;
    case 0x8047BFCu: goto L_8047BFC;
    case 0x8047BFEu: goto L_8047BFE;
    default: goto bad;
    }
L_8047BAC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8047BAE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8047BB0: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8047BB2: cyc -= 2; r14 = 0x8046BB6u;
L_8047BB4: cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8047BB7u; pc = t & ~1u; goto out; }
L_8047BB6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047BB8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047BBA: cyc -= 2; r14 = 0x8047BBEu;
L_8047BBC: cyc -= 2; { u32 t = r14 + 162; r14 = 0x8047BBFu; pc = t & ~1u; goto out; }
L_8047BBE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8047BC0: cyc -= 2; r4 = ldrsh(r5 + r0);
L_8047BC2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8047BC4: cyc -= 2; r6 = ldrsh(r5 + r2);
L_8047BC6: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8047BC8: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8047BCA: cyc -= 2; r2 = rd8(r5 + 21);
L_8047BCC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047BCE: cyc -= 2; r14 = 0x806EBD2u;
L_8047BD0: cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8047BD3u; pc = t & ~1u; goto out; }
L_8047BD2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047BD4: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8047BD6: cyc -= 2; r1 = rd8(r0 + 0);
L_8047BD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8047BDA: cyc -= 2; r0 &= r1; NZ(r0);
L_8047BDC: cyc -= 2; CMP(r0, 0x0u);
L_8047BDE: cyc -= 2; if (fz) goto L_8047BFE;
L_8047BE0: cyc -= 2; r14 = 0x8078BE4u;
L_8047BE2: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x8047BE5u; pc = t & ~1u; goto out; }
L_8047BE4: cyc -= 2; CMP(r0, 0x0u);
L_8047BE6: cyc -= 2; if (fz) goto L_8047BFE;
L_8047BE8: cyc -= 2; r0 = 0x3001160u;
L_8047BEA: cyc -= 2; r1 = ldr16(r5 + 46);
L_8047BEC: cyc -= 2; SUBS(r1, r1, r4);
L_8047BEE: cyc -= 2; r2 = ldr16(r0 + 46);
L_8047BF0: cyc -= 2; ADDS(r1, r1, r2);
L_8047BF2: cyc -= 2; w16(r0 + 46, r1);
L_8047BF4: cyc -= 2; r1 = ldr16(r5 + 50);
L_8047BF6: cyc -= 2; SUBS(r1, r1, r6);
L_8047BF8: cyc -= 2; r2 = ldr16(r0 + 50);
L_8047BFA: cyc -= 2; ADDS(r1, r1, r2);
L_8047BFC: cyc -= 2; w16(r0 + 50, r1);
L_8047BFE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047C00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2650(void)
{
    REGS();
    switch (pc) {
    case 0x8047C04u: goto L_8047C04;
    case 0x8047C06u: goto L_8047C06;
    case 0x8047C08u: goto L_8047C08;
    case 0x8047C0Au: goto L_8047C0A;
    case 0x8047C0Cu: goto L_8047C0C;
    case 0x8047C0Eu: goto L_8047C0E;
    case 0x8047C10u: goto L_8047C10;
    case 0x8047C12u: goto L_8047C12;
    case 0x8047C14u: goto L_8047C14;
    case 0x8047C16u: goto L_8047C16;
    case 0x8047C18u: goto L_8047C18;
    case 0x8047C1Au: goto L_8047C1A;
    case 0x8047C1Cu: goto L_8047C1C;
    case 0x8047C1Eu: goto L_8047C1E;
    case 0x8047C20u: goto L_8047C20;
    case 0x8047C22u: goto L_8047C22;
    case 0x8047C24u: goto L_8047C24;
    case 0x8047C26u: goto L_8047C26;
    case 0x8047C28u: goto L_8047C28;
    case 0x8047C2Au: goto L_8047C2A;
    case 0x8047C2Cu: goto L_8047C2C;
    case 0x8047C2Eu: goto L_8047C2E;
    case 0x8047C30u: goto L_8047C30;
    case 0x8047C32u: goto L_8047C32;
    case 0x8047C34u: goto L_8047C34;
    case 0x8047C36u: goto L_8047C36;
    case 0x8047C38u: goto L_8047C38;
    case 0x8047C3Au: goto L_8047C3A;
    case 0x8047C3Cu: goto L_8047C3C;
    case 0x8047C3Eu: goto L_8047C3E;
    case 0x8047C40u: goto L_8047C40;
    case 0x8047C42u: goto L_8047C42;
    case 0x8047C44u: goto L_8047C44;
    case 0x8047C46u: goto L_8047C46;
    case 0x8047C48u: goto L_8047C48;
    case 0x8047C4Au: goto L_8047C4A;
    case 0x8047C4Cu: goto L_8047C4C;
    case 0x8047C4Eu: goto L_8047C4E;
    case 0x8047C50u: goto L_8047C50;
    case 0x8047C52u: goto L_8047C52;
    case 0x8047C54u: goto L_8047C54;
    case 0x8047C56u: goto L_8047C56;
    case 0x8047C58u: goto L_8047C58;
    default: goto bad;
    }
L_8047C04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047C06: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047C08: cyc -= 2; r14 = 0x8046C0Cu;
L_8047C0A: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x8047C0Du; pc = t & ~1u; goto out; }
L_8047C0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047C0E: cyc -= 2; r14 = 0x8047C12u;
L_8047C10: cyc -= 2; { u32 t = r14 + 2; r14 = 0x8047C13u; pc = t & ~1u; goto out; }
L_8047C12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8047C14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8047C16: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047C18: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8047C1A: cyc -= 2; r5 = ldrsh(r4 + r0);
L_8047C1C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8047C1E: cyc -= 2; r6 = ldrsh(r4 + r2);
L_8047C20: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8047C22: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8047C24: cyc -= 2; r2 = rd8(r4 + 21);
L_8047C26: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047C28: cyc -= 2; r14 = 0x806EC2Cu;
L_8047C2A: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x8047C2Du; pc = t & ~1u; goto out; }
L_8047C2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047C2E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8047C30: cyc -= 2; r1 = rd8(r0 + 0);
L_8047C32: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8047C34: cyc -= 2; r0 &= r1; NZ(r0);
L_8047C36: cyc -= 2; CMP(r0, 0x0u);
L_8047C38: cyc -= 2; if (fz) goto L_8047C58;
L_8047C3A: cyc -= 2; r14 = 0x8078C3Eu;
L_8047C3C: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x8047C3Fu; pc = t & ~1u; goto out; }
L_8047C3E: cyc -= 2; CMP(r0, 0x0u);
L_8047C40: cyc -= 2; if (fz) goto L_8047C58;
L_8047C42: cyc -= 2; r0 = 0x3001160u;
L_8047C44: cyc -= 2; r1 = ldr16(r4 + 46);
L_8047C46: cyc -= 2; SUBS(r1, r1, r5);
L_8047C48: cyc -= 2; r2 = ldr16(r0 + 46);
L_8047C4A: cyc -= 2; ADDS(r1, r1, r2);
L_8047C4C: cyc -= 2; w16(r0 + 46, r1);
L_8047C4E: cyc -= 2; r1 = ldr16(r4 + 50);
L_8047C50: cyc -= 2; SUBS(r1, r1, r6);
L_8047C52: cyc -= 2; r2 = ldr16(r0 + 50);
L_8047C54: cyc -= 2; ADDS(r1, r1, r2);
L_8047C56: cyc -= 2; w16(r0 + 50, r1);
L_8047C58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2651(void)
{
    REGS();
    switch (pc) {
    case 0x8047C60u: goto L_8047C60;
    case 0x8047C62u: goto L_8047C62;
    case 0x8047C64u: goto L_8047C64;
    case 0x8047C66u: goto L_8047C66;
    case 0x8047C68u: goto L_8047C68;
    case 0x8047C6Au: goto L_8047C6A;
    case 0x8047C6Cu: goto L_8047C6C;
    case 0x8047C6Eu: goto L_8047C6E;
    case 0x8047C70u: goto L_8047C70;
    case 0x8047C72u: goto L_8047C72;
    case 0x8047C74u: goto L_8047C74;
    case 0x8047C76u: goto L_8047C76;
    case 0x8047C78u: goto L_8047C78;
    case 0x8047C7Au: goto L_8047C7A;
    case 0x8047C7Cu: goto L_8047C7C;
    case 0x8047C7Eu: goto L_8047C7E;
    case 0x8047C80u: goto L_8047C80;
    case 0x8047C82u: goto L_8047C82;
    case 0x8047C84u: goto L_8047C84;
    case 0x8047C86u: goto L_8047C86;
    case 0x8047C88u: goto L_8047C88;
    case 0x8047C8Au: goto L_8047C8A;
    case 0x8047C8Cu: goto L_8047C8C;
    case 0x8047C8Eu: goto L_8047C8E;
    case 0x8047C90u: goto L_8047C90;
    case 0x8047C92u: goto L_8047C92;
    case 0x8047C94u: goto L_8047C94;
    case 0x8047C96u: goto L_8047C96;
    case 0x8047C98u: goto L_8047C98;
    case 0x8047C9Au: goto L_8047C9A;
    case 0x8047C9Cu: goto L_8047C9C;
    case 0x8047C9Eu: goto L_8047C9E;
    case 0x8047CA0u: goto L_8047CA0;
    case 0x8047CA2u: goto L_8047CA2;
    case 0x8047CA4u: goto L_8047CA4;
    case 0x8047CA6u: goto L_8047CA6;
    case 0x8047CA8u: goto L_8047CA8;
    case 0x8047CAAu: goto L_8047CAA;
    case 0x8047CACu: goto L_8047CAC;
    case 0x8047CAEu: goto L_8047CAE;
    case 0x8047CB0u: goto L_8047CB0;
    case 0x8047CB2u: goto L_8047CB2;
    case 0x8047CB4u: goto L_8047CB4;
    case 0x8047CB6u: goto L_8047CB6;
    case 0x8047CB8u: goto L_8047CB8;
    case 0x8047CBAu: goto L_8047CBA;
    case 0x8047CBCu: goto L_8047CBC;
    case 0x8047CBEu: goto L_8047CBE;
    case 0x8047CC0u: goto L_8047CC0;
    case 0x8047CC2u: goto L_8047CC2;
    case 0x8047CC4u: goto L_8047CC4;
    case 0x8047CC6u: goto L_8047CC6;
    case 0x8047CC8u: goto L_8047CC8;
    case 0x8047CCAu: goto L_8047CCA;
    case 0x8047CCCu: goto L_8047CCC;
    case 0x8047CCEu: goto L_8047CCE;
    case 0x8047CD0u: goto L_8047CD0;
    case 0x8047CD2u: goto L_8047CD2;
    case 0x8047CD4u: goto L_8047CD4;
    case 0x8047CD6u: goto L_8047CD6;
    case 0x8047CD8u: goto L_8047CD8;
    case 0x8047CDAu: goto L_8047CDA;
    case 0x8047CDCu: goto L_8047CDC;
    case 0x8047CDEu: goto L_8047CDE;
    case 0x8047CE0u: goto L_8047CE0;
    case 0x8047CE2u: goto L_8047CE2;
    case 0x8047CE4u: goto L_8047CE4;
    case 0x8047CE6u: goto L_8047CE6;
    case 0x8047CE8u: goto L_8047CE8;
    case 0x8047CEAu: goto L_8047CEA;
    case 0x8047CECu: goto L_8047CEC;
    case 0x8047CEEu: goto L_8047CEE;
    case 0x8047CF0u: goto L_8047CF0;
    case 0x8047CF2u: goto L_8047CF2;
    case 0x8047CF4u: goto L_8047CF4;
    case 0x8047CF6u: goto L_8047CF6;
    case 0x8047CF8u: goto L_8047CF8;
    case 0x8047CFAu: goto L_8047CFA;
    case 0x8047CFCu: goto L_8047CFC;
    case 0x8047CFEu: goto L_8047CFE;
    case 0x8047D00u: goto L_8047D00;
    case 0x8047D02u: goto L_8047D02;
    case 0x8047D04u: goto L_8047D04;
    case 0x8047D06u: goto L_8047D06;
    case 0x8047D08u: goto L_8047D08;
    case 0x8047D0Au: goto L_8047D0A;
    case 0x8047D0Cu: goto L_8047D0C;
    case 0x8047D0Eu: goto L_8047D0E;
    case 0x8047D10u: goto L_8047D10;
    case 0x8047D12u: goto L_8047D12;
    case 0x8047D14u: goto L_8047D14;
    case 0x8047D16u: goto L_8047D16;
    case 0x8047D18u: goto L_8047D18;
    default: goto bad;
    }
L_8047C60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8047C62: cyc -= 2; r7 = r8_;
L_8047C64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_8047C66: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8047C68: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8047C6A: cyc -= 2; w16(r0 + 0, r1);
L_8047C6C: cyc -= 2; r1 = ldr16(r0 + 0);
L_8047C6E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8047C70: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047C72: cyc -= 2; SUBS(r4, r1, r0);
L_8047C74: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047C76: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047C78: cyc -= 2; ADDS(r1, r4, r0);
L_8047C7A: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_8047C7C: cyc -= 2; CMP(r1, r0);
L_8047C7E: cyc -= 2; if (!fc || fz) goto L_8047D14;
L_8047C80: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047C82: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8047C84: cyc -= 2; r1 = rd8(r0 + 0);
L_8047C86: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8047C88: cyc -= 2; r0 &= r1; NZ(r0);
L_8047C8A: cyc -= 2; CMP(r0, 0x0u);
L_8047C8C: cyc -= 2; if (fz) goto L_8047D0A;
L_8047C8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047C90: cyc -= 2; r14 = 0x8047C94u;
L_8047C92: cyc -= 2; { u32 t = r14 + 144; r14 = 0x8047C95u; pc = t & ~1u; goto out; }
L_8047C94: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8047C96: cyc -= 2; r8_ = r0;
L_8047C98: cyc -= 2; r6 = 0x3001160u;
L_8047C9A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8047C9C: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8047C9E: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8047CA0: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8047CA2: cyc -= 2; SUBS(r0, r0, r1);
L_8047CA4: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8047CA6: cyc -= 2; r1 = ldrsh(r6 + r3);
L_8047CA8: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8047CAA: cyc -= 2; r2 = ldrsh(r5 + r7);
L_8047CAC: cyc -= 2; SUBS(r1, r1, r2);
L_8047CAE: cyc -= 2; r14 = 0x8003CB2u;
L_8047CB0: cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8047CB3u; pc = t & ~1u; goto out; }
L_8047CB2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8047CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047CB6: cyc -= 2; CMP(r4, 0x0u);
L_8047CB8: cyc -= 2; if (fn == fv) goto L_8047CBC;
L_8047CBA: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_8047CBC: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_8047CBE: cyc -= 2; SUBS(r4, r3, r0);
L_8047CC0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8047CC2: cyc -= 2; r4 &= r0; NZ(r4);
L_8047CC4: cyc -= 2; r2 = 0x80C8888u;
L_8047CC6: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047CC8: cyc -= 2; ADDS(r0, r0, r2);
L_8047CCA: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8047CCC: cyc -= 2; r1 = ldrsh(r0 + r7);
L_8047CCE: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047CD0: cyc -= 2; ADDS(r0, r0, r2);
L_8047CD2: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8047CD4: cyc -= 2; r0 = ldrsh(r0 + r7);
L_8047CD6: cyc -= 2; SUBS(r1, r1, r0);
L_8047CD8: cyc -= 2; r0 = r8_;
L_8047CDA: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8047CDC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8047CDE: cyc -= 2; r0 = ldr32(r6 + 44);
L_8047CE0: cyc -= 2; ADDS(r0, r0, r1);
L_8047CE2: cyc -= 2; w32(r6 + 44, r0);
L_8047CE4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047CE6: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8047CE8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047CEA: cyc -= 2; ADDS(r0, r0, r2);
L_8047CEC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8047CEE: cyc -= 2; r1 = ldrsh(r0 + r4);
L_8047CF0: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8047CF2: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8047CF4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047CF6: cyc -= 2; ADDS(r0, r0, r2);
L_8047CF8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_8047CFA: cyc -= 2; r0 = ldrsh(r0 + r7);
L_8047CFC: cyc -= 2; SUBS(r1, r1, r0);
L_8047CFE: cyc -= 2; r0 = r8_;
L_8047D00: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8047D02: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8047D04: cyc -= 2; r0 = ldr32(r6 + 48);
L_8047D06: cyc -= 2; SUBS(r0, r0, r1);
L_8047D08: cyc -= 2; w32(r6 + 48, r0);
L_8047D0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8047D0C: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8047D0E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8047D10: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8047D12: cyc -= 2; w16(r0 + 0, r1);
L_8047D14: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_8047D16: cyc -= 2; r8_ = r3;
L_8047D18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2652(void)
{
    REGS();
    switch (pc) {
    case 0x8047D24u: goto L_8047D24;
    case 0x8047D26u: goto L_8047D26;
    case 0x8047D28u: goto L_8047D28;
    case 0x8047D2Au: goto L_8047D2A;
    case 0x8047D2Cu: goto L_8047D2C;
    case 0x8047D2Eu: goto L_8047D2E;
    case 0x8047D30u: goto L_8047D30;
    case 0x8047D32u: goto L_8047D32;
    case 0x8047D34u: goto L_8047D34;
    case 0x8047D36u: goto L_8047D36;
    case 0x8047D38u: goto L_8047D38;
    case 0x8047D3Au: goto L_8047D3A;
    case 0x8047D3Cu: goto L_8047D3C;
    case 0x8047D3Eu: goto L_8047D3E;
    case 0x8047D40u: goto L_8047D40;
    case 0x8047D42u: goto L_8047D42;
    case 0x8047D44u: goto L_8047D44;
    case 0x8047D46u: goto L_8047D46;
    case 0x8047D48u: goto L_8047D48;
    case 0x8047D4Au: goto L_8047D4A;
    case 0x8047D4Cu: goto L_8047D4C;
    case 0x8047D4Eu: goto L_8047D4E;
    case 0x8047D50u: goto L_8047D50;
    case 0x8047D52u: goto L_8047D52;
    default: goto bad;
    }
L_8047D24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8047D26: cyc -= 2; r3 = 0x3001160u;
L_8047D28: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8047D2A: cyc -= 2; r2 = ldrsh(r3 + r1);
L_8047D2C: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_8047D2E: cyc -= 2; r1 = ldrsh(r0 + r4);
L_8047D30: cyc -= 2; SUBS(r2, r2, r1);
L_8047D32: cyc -= 2; r4 = 0x32u; NZ(r4);
L_8047D34: cyc -= 2; r1 = ldrsh(r3 + r4);
L_8047D36: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8047D38: cyc -= 2; r0 = ldrsh(r0 + r3);
L_8047D3A: cyc -= 2; SUBS(r1, r1, r0);
L_8047D3C: cyc -= 2; ADDS(r4, r2, 0x0u);
L_8047D3E: cyc -= 2; r4 *= r2; NZ(r4); cyc -= 3;
L_8047D40: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8047D42: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8047D44: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_8047D46: cyc -= 2; ADDS(r4, r2, r0);
L_8047D48: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047D4A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8047D4C: cyc -= 2; CMP(r4, r0);
L_8047D4E: cyc -= 2; if (!fz) { pc = 0x8047D58u; goto out; }
L_8047D50: cyc -= 2; r0 = 0x20u; NZ(r0);
L_8047D52: cyc -= 2; { pc = 0x8047DBEu; goto out; }
    pc = 0x8047D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2653(void)
{
    REGS();
    switch (pc) {
    case 0x8047D58u: goto L_8047D58;
    case 0x8047D5Au: goto L_8047D5A;
    case 0x8047D5Cu: goto L_8047D5C;
    case 0x8047D5Eu: goto L_8047D5E;
    case 0x8047D60u: goto L_8047D60;
    case 0x8047D62u: goto L_8047D62;
    case 0x8047D64u: goto L_8047D64;
    case 0x8047D66u: goto L_8047D66;
    case 0x8047D68u: goto L_8047D68;
    case 0x8047D6Au: goto L_8047D6A;
    case 0x8047D6Cu: goto L_8047D6C;
    case 0x8047D6Eu: goto L_8047D6E;
    case 0x8047D70u: goto L_8047D70;
    case 0x8047D72u: goto L_8047D72;
    default: goto bad;
    }
L_8047D58: cyc -= 2; r0 = 0x80D1330u;
L_8047D5A: cyc -= 2; r3 = 0x18u; NZ(r3);
L_8047D5C: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8047D5E: cyc -= 2; r0 = ldr16(r2 + 32);
L_8047D60: cyc -= 2; CMP(r4, r0);
L_8047D62: cyc -= 2; if (fn == fv) goto L_8047D66;
L_8047D64: cyc -= 2; r3 = 0x8u; NZ(r3);
L_8047D66: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047D68: cyc -= 2; ADDS(r0, r0, r2);
L_8047D6A: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047D6C: cyc -= 2; CMP(r4, r0);
L_8047D6E: cyc -= 2; if (fn == fv) { pc = 0x8047D78u; goto out; }
L_8047D70: cyc -= 2; SUBS(r3, r3, 0x4u);
L_8047D72: cyc -= 2; { pc = 0x8047D7Au; goto out; }
    pc = 0x8047D74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2654(void)
{
    REGS();
    switch (pc) {
    case 0x8047D78u: goto L_8047D78;
    case 0x8047D7Au: goto L_8047D7A;
    case 0x8047D7Cu: goto L_8047D7C;
    case 0x8047D7Eu: goto L_8047D7E;
    case 0x8047D80u: goto L_8047D80;
    case 0x8047D82u: goto L_8047D82;
    case 0x8047D84u: goto L_8047D84;
    case 0x8047D86u: goto L_8047D86;
    case 0x8047D88u: goto L_8047D88;
    case 0x8047D8Au: goto L_8047D8A;
    case 0x8047D8Cu: goto L_8047D8C;
    case 0x8047D8Eu: goto L_8047D8E;
    case 0x8047D90u: goto L_8047D90;
    case 0x8047D92u: goto L_8047D92;
    case 0x8047D94u: goto L_8047D94;
    case 0x8047D96u: goto L_8047D96;
    case 0x8047D98u: goto L_8047D98;
    case 0x8047D9Au: goto L_8047D9A;
    case 0x8047D9Cu: goto L_8047D9C;
    case 0x8047D9Eu: goto L_8047D9E;
    case 0x8047DA0u: goto L_8047DA0;
    case 0x8047DA2u: goto L_8047DA2;
    case 0x8047DA4u: goto L_8047DA4;
    case 0x8047DA6u: goto L_8047DA6;
    case 0x8047DA8u: goto L_8047DA8;
    case 0x8047DAAu: goto L_8047DAA;
    case 0x8047DACu: goto L_8047DAC;
    case 0x8047DAEu: goto L_8047DAE;
    case 0x8047DB0u: goto L_8047DB0;
    case 0x8047DB2u: goto L_8047DB2;
    case 0x8047DB4u: goto L_8047DB4;
    case 0x8047DB6u: goto L_8047DB6;
    case 0x8047DB8u: goto L_8047DB8;
    case 0x8047DBAu: goto L_8047DBA;
    case 0x8047DBCu: goto L_8047DBC;
    case 0x8047DBEu: goto L_8047DBE;
    default: goto bad;
    }
L_8047D78: cyc -= 2; ADDS(r3, r3, 0x4u);
L_8047D7A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047D7C: cyc -= 2; ADDS(r0, r0, r2);
L_8047D7E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047D80: cyc -= 2; CMP(r4, r0);
L_8047D82: cyc -= 2; if (fn == fv) goto L_8047D88;
L_8047D84: cyc -= 2; SUBS(r3, r3, 0x2u);
L_8047D86: cyc -= 2; goto L_8047D8A;
L_8047D88: cyc -= 2; ADDS(r3, r3, 0x2u);
L_8047D8A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047D8C: cyc -= 2; ADDS(r0, r0, r2);
L_8047D8E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047D90: cyc -= 2; CMP(r4, r0);
L_8047D92: cyc -= 2; if (fn == fv) goto L_8047D98;
L_8047D94: cyc -= 2; SUBS(r3, r3, 0x1u);
L_8047D96: cyc -= 2; goto L_8047D9A;
L_8047D98: cyc -= 2; ADDS(r3, r3, 0x1u);
L_8047D9A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047D9C: cyc -= 2; ADDS(r0, r0, r2);
L_8047D9E: cyc -= 2; r1 = ldr16(r0 + 0);
L_8047DA0: cyc -= 2; CMP(r4, r1);
L_8047DA2: cyc -= 2; if (fn == fv) goto L_8047DBC;
L_8047DA4: cyc -= 2; SUBS(r5, r3, 0x1u);
L_8047DA6: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047DA8: cyc -= 2; ADDS(r0, r0, r2);
L_8047DAA: cyc -= 2; r2 = ldr16(r0 + 0);
L_8047DAC: cyc -= 2; SUBS(r0, r1, r2);
L_8047DAE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_8047DB0: cyc -= 2; ADDS(r0, r0, r1);
L_8047DB2: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_8047DB4: cyc -= 2; ADDS(r2, r2, r0);
L_8047DB6: cyc -= 2; CMP(r4, r2);
L_8047DB8: cyc -= 2; if (!fz && fn == fv) goto L_8047DBC;
L_8047DBA: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8047DBC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8047DBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047DC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2655(void)
{
    REGS();
    switch (pc) {
    case 0x8047DC0u: goto L_8047DC0;
    case 0x8047DC2u: goto L_8047DC2;
    case 0x8047DC4u: goto L_8047DC4;
    case 0x8047DC6u: goto L_8047DC6;
    case 0x8047DC8u: goto L_8047DC8;
    case 0x8047DCAu: goto L_8047DCA;
    case 0x8047DCCu: goto L_8047DCC;
    case 0x8047DCEu: goto L_8047DCE;
    case 0x8047DD0u: goto L_8047DD0;
    case 0x8047DD2u: goto L_8047DD2;
    case 0x8047DD4u: goto L_8047DD4;
    case 0x8047DD6u: goto L_8047DD6;
    case 0x8047DD8u: goto L_8047DD8;
    case 0x8047DDAu: goto L_8047DDA;
    case 0x8047DDCu: goto L_8047DDC;
    case 0x8047DDEu: goto L_8047DDE;
    case 0x8047DE0u: goto L_8047DE0;
    case 0x8047DE2u: goto L_8047DE2;
    case 0x8047DE4u: goto L_8047DE4;
    case 0x8047DE6u: goto L_8047DE6;
    case 0x8047DE8u: goto L_8047DE8;
    case 0x8047DEAu: goto L_8047DEA;
    case 0x8047DECu: goto L_8047DEC;
    case 0x8047DEEu: goto L_8047DEE;
    case 0x8047DF0u: goto L_8047DF0;
    case 0x8047DF2u: goto L_8047DF2;
    case 0x8047DF4u: goto L_8047DF4;
    case 0x8047DF6u: goto L_8047DF6;
    case 0x8047DF8u: goto L_8047DF8;
    case 0x8047DFAu: goto L_8047DFA;
    case 0x8047DFCu: goto L_8047DFC;
    case 0x8047DFEu: goto L_8047DFE;
    case 0x8047E00u: goto L_8047E00;
    case 0x8047E02u: goto L_8047E02;
    case 0x8047E04u: goto L_8047E04;
    case 0x8047E06u: goto L_8047E06;
    case 0x8047E08u: goto L_8047E08;
    case 0x8047E0Au: goto L_8047E0A;
    case 0x8047E0Cu: goto L_8047E0C;
    case 0x8047E0Eu: goto L_8047E0E;
    case 0x8047E10u: goto L_8047E10;
    case 0x8047E12u: goto L_8047E12;
    case 0x8047E14u: goto L_8047E14;
    case 0x8047E16u: goto L_8047E16;
    case 0x8047E18u: goto L_8047E18;
    case 0x8047E1Au: goto L_8047E1A;
    case 0x8047E1Cu: goto L_8047E1C;
    case 0x8047E1Eu: goto L_8047E1E;
    case 0x8047E20u: goto L_8047E20;
    case 0x8047E22u: goto L_8047E22;
    case 0x8047E24u: goto L_8047E24;
    case 0x8047E26u: goto L_8047E26;
    case 0x8047E28u: goto L_8047E28;
    case 0x8047E2Au: goto L_8047E2A;
    case 0x8047E2Cu: goto L_8047E2C;
    case 0x8047E2Eu: goto L_8047E2E;
    case 0x8047E30u: goto L_8047E30;
    case 0x8047E32u: goto L_8047E32;
    case 0x8047E34u: goto L_8047E34;
    case 0x8047E36u: goto L_8047E36;
    case 0x8047E38u: goto L_8047E38;
    case 0x8047E3Au: goto L_8047E3A;
    case 0x8047E3Cu: goto L_8047E3C;
    case 0x8047E3Eu: goto L_8047E3E;
    case 0x8047E40u: goto L_8047E40;
    case 0x8047E42u: goto L_8047E42;
    case 0x8047E44u: goto L_8047E44;
    case 0x8047E46u: goto L_8047E46;
    case 0x8047E48u: goto L_8047E48;
    case 0x8047E4Au: goto L_8047E4A;
    case 0x8047E4Cu: goto L_8047E4C;
    case 0x8047E4Eu: goto L_8047E4E;
    case 0x8047E50u: goto L_8047E50;
    case 0x8047E52u: goto L_8047E52;
    case 0x8047E54u: goto L_8047E54;
    case 0x8047E56u: goto L_8047E56;
    case 0x8047E58u: goto L_8047E58;
    case 0x8047E5Au: goto L_8047E5A;
    case 0x8047E5Cu: goto L_8047E5C;
    default: goto bad;
    }
L_8047DC0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8047DC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047DC4: cyc -= 2; r0 = rd8(r4 + 12);
L_8047DC6: cyc -= 2; CMP(r0, 0x0u);
L_8047DC8: cyc -= 2; if (!fz) goto L_8047DCC;
L_8047DCA: cyc -= 2; { pc = 0x8047EF4u; goto out; }
L_8047DCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047DCE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8047DD0: cyc -= 2; r0 = rd8(r0 + 0);
L_8047DD2: cyc -= 2; CMP(r0, 0x0u);
L_8047DD4: cyc -= 2; if (fz) goto L_8047DD8;
L_8047DD6: cyc -= 2; { pc = 0x8047EECu; goto out; }
L_8047DD8: cyc -= 2; r0 = rd8(r4 + 16);
L_8047DDA: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8047DDC: cyc -= 2; r1 &= r0; NZ(r1);
L_8047DDE: cyc -= 2; w8(r4 + 16, r1);
L_8047DE0: cyc -= 2; r6 = 0x3001160u;
L_8047DE2: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8047DE4: cyc -= 2; r0 = ldrsh(r6 + r1);
L_8047DE6: cyc -= 2; CMP(r0, 0x0u);
L_8047DE8: cyc -= 2; if (fz) goto L_8047DEC;
L_8047DEA: cyc -= 2; { pc = 0x8047EF4u; goto out; }
L_8047DEC: cyc -= 2; r14 = 0x8078DF0u;
L_8047DEE: cyc -= 2; { u32 t = r14 + 3016; r14 = 0x8047DF1u; pc = t & ~1u; goto out; }
L_8047DF0: cyc -= 2; CMP(r0, 0x0u);
L_8047DF2: cyc -= 2; if (!fz) goto L_8047DF6;
L_8047DF4: cyc -= 2; { pc = 0x8047EF4u; goto out; }
L_8047DF6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047DF8: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_8047DFA: cyc -= 2; r3 = rd8(r1 + 0);
L_8047DFC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8047DFE: cyc -= 2; r0 &= r3; NZ(r0);
L_8047E00: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8047E02: cyc -= 2; CMP(r0, 0x0u);
L_8047E04: cyc -= 2; if (fz) { pc = 0x8047E76u; goto out; }
L_8047E06: cyc -= 2; r0 = rd8(r4 + 25);
L_8047E08: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8047E0A: cyc -= 2; CMP(r0, 0x3u);
L_8047E0C: cyc -= 2; if (!fz) { pc = 0x8047E6Cu; goto out; }
L_8047E0E: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_8047E10: cyc -= 2; r2 = ldrsh(r6 + r7);
L_8047E12: cyc -= 2; r1 = 0x3000BF0u;
L_8047E14: cyc -= 2; r0 = ldr16(r1 + 6);
L_8047E16: cyc -= 2; SUBS(r2, r2, r0);
L_8047E18: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
L_8047E1A: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8047E1C: cyc -= 2; r0 = ldrsh(r6 + r7);
L_8047E1E: cyc -= 2; r1 = ldr16(r1 + 8);
L_8047E20: cyc -= 2; SUBS(r0, r0, r1);
L_8047E22: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
L_8047E24: cyc -= 2; r1 = 0x2019EE0u;
L_8047E26: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_8047E28: cyc -= 2; ADDS(r0, r0, r2);
L_8047E2A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047E2C: cyc -= 2; ADDS(r0, r0, r1);
L_8047E2E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047E30: cyc -= 2; CMP(r0, 0x0u);
L_8047E32: cyc -= 2; if (fz) { pc = 0x8047E6Cu; goto out; }
L_8047E34: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8047E36: cyc -= 2; r0 &= r3; NZ(r0);
L_8047E38: cyc -= 2; CMP(r0, 0x0u);
L_8047E3A: cyc -= 2; if (!fz) goto L_8047E42;
L_8047E3C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047E3E: cyc -= 2; r0 |= r3; NZ(r0);
L_8047E40: cyc -= 2; w8(r5 + 0, r0);
L_8047E42: cyc -= 2; r1 = rd8(r5 + 0);
L_8047E44: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047E46: cyc -= 2; r0 &= r1; NZ(r0);
L_8047E48: cyc -= 2; CMP(r0, 0x0u);
L_8047E4A: cyc -= 2; if (!fz) { pc = 0x8047EF4u; goto out; }
L_8047E4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047E4E: cyc -= 2; ADDS(r0, r0, 0x84u);
L_8047E50: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047E52: cyc -= 2; w16(r6 + 46, r0);
L_8047E54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8047E56: cyc -= 2; ADDS(r0, r0, 0x86u);
L_8047E58: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047E5A: cyc -= 2; w16(r6 + 50, r0);
L_8047E5C: cyc -= 2; { pc = 0x8047EF4u; goto out; }
    pc = 0x8047E5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2656(void)
{
    REGS();
    switch (pc) {
    case 0x8047E6Cu: goto L_8047E6C;
    case 0x8047E6Eu: goto L_8047E6E;
    case 0x8047E70u: goto L_8047E70;
    case 0x8047E72u: goto L_8047E72;
    case 0x8047E74u: goto L_8047E74;
    case 0x8047E76u: goto L_8047E76;
    case 0x8047E78u: goto L_8047E78;
    case 0x8047E7Au: goto L_8047E7A;
    case 0x8047E7Cu: goto L_8047E7C;
    case 0x8047E7Eu: goto L_8047E7E;
    case 0x8047E80u: goto L_8047E80;
    case 0x8047E82u: goto L_8047E82;
    case 0x8047E84u: goto L_8047E84;
    case 0x8047E86u: goto L_8047E86;
    case 0x8047E88u: goto L_8047E88;
    case 0x8047E8Au: goto L_8047E8A;
    case 0x8047E8Cu: goto L_8047E8C;
    case 0x8047E8Eu: goto L_8047E8E;
    case 0x8047E90u: goto L_8047E90;
    case 0x8047E92u: goto L_8047E92;
    case 0x8047E94u: goto L_8047E94;
    case 0x8047E96u: goto L_8047E96;
    case 0x8047E98u: goto L_8047E98;
    case 0x8047E9Au: goto L_8047E9A;
    case 0x8047E9Cu: goto L_8047E9C;
    case 0x8047E9Eu: goto L_8047E9E;
    case 0x8047EA0u: goto L_8047EA0;
    case 0x8047EA2u: goto L_8047EA2;
    case 0x8047EA4u: goto L_8047EA4;
    case 0x8047EA6u: goto L_8047EA6;
    case 0x8047EA8u: goto L_8047EA8;
    case 0x8047EAAu: goto L_8047EAA;
    case 0x8047EACu: goto L_8047EAC;
    case 0x8047EAEu: goto L_8047EAE;
    case 0x8047EB0u: goto L_8047EB0;
    case 0x8047EB2u: goto L_8047EB2;
    case 0x8047EB4u: goto L_8047EB4;
    case 0x8047EB6u: goto L_8047EB6;
    case 0x8047EB8u: goto L_8047EB8;
    case 0x8047EBAu: goto L_8047EBA;
    case 0x8047EBCu: goto L_8047EBC;
    case 0x8047EBEu: goto L_8047EBE;
    case 0x8047EC0u: goto L_8047EC0;
    case 0x8047EC2u: goto L_8047EC2;
    case 0x8047EC4u: goto L_8047EC4;
    case 0x8047EC6u: goto L_8047EC6;
    case 0x8047EC8u: goto L_8047EC8;
    case 0x8047ECAu: goto L_8047ECA;
    case 0x8047ECCu: goto L_8047ECC;
    case 0x8047ECEu: goto L_8047ECE;
    case 0x8047ED0u: goto L_8047ED0;
    case 0x8047ED2u: goto L_8047ED2;
    case 0x8047ED4u: goto L_8047ED4;
    case 0x8047ED6u: goto L_8047ED6;
    case 0x8047ED8u: goto L_8047ED8;
    case 0x8047EDAu: goto L_8047EDA;
    case 0x8047EDCu: goto L_8047EDC;
    case 0x8047EDEu: goto L_8047EDE;
    case 0x8047EE0u: goto L_8047EE0;
    case 0x8047EE2u: goto L_8047EE2;
    case 0x8047EE4u: goto L_8047EE4;
    default: goto bad;
    }
L_8047E6C: cyc -= 2; r1 = rd8(r5 + 0);
L_8047E6E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8047E70: cyc -= 2; r0 &= r1; NZ(r0);
L_8047E72: cyc -= 2; w8(r5 + 0, r0);
L_8047E74: cyc -= 2; { pc = 0x8047EF4u; goto out; }
L_8047E76: cyc -= 2; r0 = rd8(r4 + 25);
L_8047E78: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8047E7A: cyc -= 2; CMP(r0, 0x3u);
L_8047E7C: cyc -= 2; if (fz) goto L_8047EE0;
L_8047E7E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8047E80: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8047E82: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8047E84: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8047E86: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8047E88: cyc -= 2; r3 = 0x24u; NZ(r3);
L_8047E8A: cyc -= 2; r14 = 0x806EE8Eu;
L_8047E8C: cyc -= 2; { u32 t = r14 + 2154; r14 = 0x8047E8Fu; pc = t & ~1u; goto out; }
L_8047E8E: cyc -= 2; CMP(r0, 0x0u);
L_8047E90: cyc -= 2; if (fz) goto L_8047EE0;
L_8047E92: cyc -= 2; r1 = rd8(r5 + 0);
L_8047E94: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8047E96: cyc -= 2; r0 &= r1; NZ(r0);
L_8047E98: cyc -= 2; CMP(r0, 0x0u);
L_8047E9A: cyc -= 2; if (!fz) goto L_8047EE0;
L_8047E9C: cyc -= 2; r7 = 0x2Eu; NZ(r7);
L_8047E9E: cyc -= 2; r0 = ldrsh(r6 + r7);
L_8047EA0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8047EA2: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8047EA4: cyc -= 2; SUBS(r0, r0, r1);
L_8047EA6: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8047EA8: cyc -= 2; r1 = ldrsh(r6 + r3);
L_8047EAA: cyc -= 2; r7 = 0x32u; NZ(r7);
L_8047EAC: cyc -= 2; r2 = ldrsh(r4 + r7);
L_8047EAE: cyc -= 2; SUBS(r1, r1, r2);
L_8047EB0: cyc -= 2; r14 = 0x8003EB4u;
L_8047EB2: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x8047EB5u; pc = t & ~1u; goto out; }
L_8047EB4: cyc -= 2; r3 = 0x80C8888u;
L_8047EB6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047EB8: cyc -= 2; ADDS(r1, r1, r3);
L_8047EBA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8047EBC: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8047EBE: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_8047EC0: cyc -= 2; ADDS(r2, r2, r1);
L_8047EC2: cyc -= 2; { u32 v = r2; fc = (v >> 22) & 1; r2 = v << 10; NZ(r2); }
L_8047EC4: cyc -= 2; r1 = ldr32(r4 + 44);
L_8047EC6: cyc -= 2; ADDS(r1, r1, r2);
L_8047EC8: cyc -= 2; w32(r6 + 44, r1);
L_8047ECA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8047ECC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8047ECE: cyc -= 2; ADDS(r0, r0, r3);
L_8047ED0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_8047ED2: cyc -= 2; r0 = ldrsh(r0 + r3);
L_8047ED4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8047ED6: cyc -= 2; ADDS(r1, r1, r0);
L_8047ED8: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_8047EDA: cyc -= 2; r0 = ldr32(r4 + 48);
L_8047EDC: cyc -= 2; SUBS(r0, r0, r1);
L_8047EDE: cyc -= 2; w32(r6 + 48, r0);
L_8047EE0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8047EE2: cyc -= 2; w8(r5 + 0, r0);
L_8047EE4: cyc -= 2; { pc = 0x8047EF4u; goto out; }
    pc = 0x8047EE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2657(void)
{
    REGS();
    switch (pc) {
    case 0x8047EECu: goto L_8047EEC;
    case 0x8047EEEu: goto L_8047EEE;
    case 0x8047EF0u: goto L_8047EF0;
    case 0x8047EF2u: goto L_8047EF2;
    case 0x8047EF4u: goto L_8047EF4;
    default: goto bad;
    }
L_8047EEC: cyc -= 2; r1 = rd8(r4 + 16);
L_8047EEE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8047EF0: cyc -= 2; r0 |= r1; NZ(r0);
L_8047EF2: cyc -= 2; w8(r4 + 16, r0);
L_8047EF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047EF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2658(void)
{
    REGS();
    switch (pc) {
    case 0x8047EF8u: goto L_8047EF8;
    case 0x8047EFAu: goto L_8047EFA;
    case 0x8047EFCu: goto L_8047EFC;
    case 0x8047EFEu: goto L_8047EFE;
    case 0x8047F00u: goto L_8047F00;
    case 0x8047F02u: goto L_8047F02;
    case 0x8047F04u: goto L_8047F04;
    case 0x8047F06u: goto L_8047F06;
    case 0x8047F08u: goto L_8047F08;
    case 0x8047F0Au: goto L_8047F0A;
    case 0x8047F0Cu: goto L_8047F0C;
    case 0x8047F0Eu: goto L_8047F0E;
    case 0x8047F10u: goto L_8047F10;
    default: goto bad;
    }
L_8047EF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8047EFA: cyc -= 2; r14 = 0x7FFFEFEu;
L_8047EFC: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8047EFFu; pc = t & ~1u; goto out; }
L_8047EFE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8047F00: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8047F02: cyc -= 2; r0 &= r2; NZ(r0);
L_8047F04: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r2 = v >> 8; NZ(r2); }
L_8047F06: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8047F08: cyc -= 2; r2 &= r1; NZ(r2);
L_8047F0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8047F0C: cyc -= 2; r14 = 0x80A0F10u;
L_8047F0E: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x8047F11u; pc = t & ~1u; goto out; }
L_8047F10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2659(void)
{
    REGS();
    switch (pc) {
    case 0x8047F14u: goto L_8047F14;
    case 0x8047F16u: goto L_8047F16;
    case 0x8047F18u: goto L_8047F18;
    case 0x8047F1Au: goto L_8047F1A;
    case 0x8047F1Cu: goto L_8047F1C;
    case 0x8047F1Eu: goto L_8047F1E;
    case 0x8047F20u: goto L_8047F20;
    case 0x8047F22u: goto L_8047F22;
    case 0x8047F24u: goto L_8047F24;
    case 0x8047F26u: goto L_8047F26;
    case 0x8047F28u: goto L_8047F28;
    case 0x8047F2Au: goto L_8047F2A;
    case 0x8047F2Cu: goto L_8047F2C;
    case 0x8047F2Eu: goto L_8047F2E;
    default: goto bad;
    }
L_8047F14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8047F16: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8047F18: cyc -= 2; r6 = 0x80D1370u;
L_8047F1A: cyc -= 2; r14 = 0x7FFFF1Eu;
L_8047F1C: cyc -= 2; { u32 t = r14 + 3962; r14 = 0x8047F1Fu; pc = t & ~1u; goto out; }
L_8047F1E: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_8047F20: cyc -= 2; ADDS(r4, r4, r5);
L_8047F22: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8047F24: cyc -= 2; r14 = 0x8000F28u;
L_8047F26: cyc -= 2; { u32 t = r14 + 8; r14 = 0x8047F29u; pc = t & ~1u; goto out; }
L_8047F28: cyc -= 2; ADDS(r4, r4, r0);
L_8047F2A: cyc -= 2; ADDS(r4, r4, r6);
L_8047F2C: cyc -= 2; r0 = rd8(r4 + 0);
L_8047F2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2660(void)
{
    REGS();
    switch (pc) {
    case 0x8047F34u: goto L_8047F34;
    case 0x8047F36u: goto L_8047F36;
    case 0x8047F38u: goto L_8047F38;
    case 0x8047F3Au: goto L_8047F3A;
    case 0x8047F3Cu: goto L_8047F3C;
    case 0x8047F3Eu: goto L_8047F3E;
    case 0x8047F40u: goto L_8047F40;
    case 0x8047F42u: goto L_8047F42;
    case 0x8047F44u: goto L_8047F44;
    case 0x8047F46u: goto L_8047F46;
    case 0x8047F48u: goto L_8047F48;
    case 0x8047F4Au: goto L_8047F4A;
    case 0x8047F4Cu: goto L_8047F4C;
    case 0x8047F4Eu: goto L_8047F4E;
    default: goto bad;
    }
L_8047F34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047F36: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047F38: cyc -= 2; ADDS(r2, r1, 0x0u);
L_8047F3A: cyc -= 2; r0 = ldr32(r4 + 100);
L_8047F3C: cyc -= 2; r0 = ldr32(r0 + 4);
L_8047F3E: cyc -= 2; r0 = rd8(r0 + 20);
L_8047F40: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8047F42: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8047F44: cyc -= 2; r0 &= r1; NZ(r0);
L_8047F46: cyc -= 2; CMP(r0, 0x0u);
L_8047F48: cyc -= 2; if (fz) { pc = 0x8047F54u; goto out; }
L_8047F4A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047F4C: cyc -= 2; r0 = 0x80D138Cu;
L_8047F4E: cyc -= 2; { pc = 0x8047F58u; goto out; }
    pc = 0x8047F50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2661(void)
{
    REGS();
    switch (pc) {
    case 0x8047F54u: goto L_8047F54;
    case 0x8047F56u: goto L_8047F56;
    case 0x8047F58u: goto L_8047F58;
    case 0x8047F5Au: goto L_8047F5A;
    case 0x8047F5Cu: goto L_8047F5C;
    case 0x8047F5Eu: goto L_8047F5E;
    case 0x8047F60u: goto L_8047F60;
    case 0x8047F62u: goto L_8047F62;
    case 0x8047F64u: goto L_8047F64;
    case 0x8047F66u: goto L_8047F66;
    case 0x8047F68u: goto L_8047F68;
    case 0x8047F6Au: goto L_8047F6A;
    case 0x8047F6Cu: goto L_8047F6C;
    case 0x8047F6Eu: goto L_8047F6E;
    case 0x8047F70u: goto L_8047F70;
    case 0x8047F72u: goto L_8047F72;
    default: goto bad;
    }
L_8047F54: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8047F56: cyc -= 2; r0 = 0x80D137Cu;
L_8047F58: cyc -= 2; ADDS(r3, r1, r0);
L_8047F5A: cyc -= 2; r2 = 0x3000BF0u;
L_8047F5C: cyc -= 2; r0 = ldr16(r2 + 6);
L_8047F5E: cyc -= 2; r1 = ldr16(r3 + 0);
L_8047F60: cyc -= 2; ADDS(r0, r0, r1);
L_8047F62: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8047F64: cyc -= 2; ADDS(r1, r1, 0x80u);
L_8047F66: cyc -= 2; w16(r1 + 0, r0);
L_8047F68: cyc -= 2; r0 = ldr16(r2 + 8);
L_8047F6A: cyc -= 2; r3 = ldr16(r3 + 2);
L_8047F6C: cyc -= 2; ADDS(r0, r0, r3);
L_8047F6E: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8047F70: cyc -= 2; w16(r1 + 0, r0);
L_8047F72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2662(void)
{
    REGS();
    switch (pc) {
    case 0x8047F7Cu: goto L_8047F7C;
    case 0x8047F7Eu: goto L_8047F7E;
    case 0x8047F80u: goto L_8047F80;
    case 0x8047F82u: goto L_8047F82;
    case 0x8047F84u: goto L_8047F84;
    default: goto bad;
    }
L_8047F7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8047F7E: cyc -= 2; r1 = 0x80D13F4u;
L_8047F80: cyc -= 2; r14 = 0x8000F84u;
L_8047F82: cyc -= 2; { u32 t = r14 + 866; r14 = 0x8047F85u; pc = t & ~1u; goto out; }
L_8047F84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2663(void)
{
    REGS();
    switch (pc) {
    case 0x8047F8Cu: goto L_8047F8C;
    case 0x8047F8Eu: goto L_8047F8E;
    case 0x8047F90u: goto L_8047F90;
    case 0x8047F92u: goto L_8047F92;
    case 0x8047F94u: goto L_8047F94;
    case 0x8047F96u: goto L_8047F96;
    case 0x8047F98u: goto L_8047F98;
    case 0x8047F9Au: goto L_8047F9A;
    case 0x8047F9Cu: goto L_8047F9C;
    default: goto bad;
    }
L_8047F8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8047F8E: cyc -= 2; r2 = 0x80D140Cu;
L_8047F90: cyc -= 2; r1 = rd8(r0 + 12);
L_8047F92: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8047F94: cyc -= 2; ADDS(r1, r1, r2);
L_8047F96: cyc -= 2; r1 = ldr32(r1 + 0);
L_8047F98: cyc -= 2; r14 = 0x7FFFF9Cu;
L_8047F9A: cyc -= 2; { u32 t = r14 + 4000; r14 = 0x8047F9Du; pc = t & ~1u; goto out; }
L_8047F9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047F9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2664(void)
{
    REGS();
    switch (pc) {
    case 0x8047FA4u: goto L_8047FA4;
    case 0x8047FA6u: goto L_8047FA6;
    case 0x8047FA8u: goto L_8047FA8;
    case 0x8047FAAu: goto L_8047FAA;
    case 0x8047FACu: goto L_8047FAC;
    case 0x8047FAEu: goto L_8047FAE;
    case 0x8047FB0u: goto L_8047FB0;
    case 0x8047FB2u: goto L_8047FB2;
    case 0x8047FB4u: goto L_8047FB4;
    case 0x8047FB6u: goto L_8047FB6;
    case 0x8047FB8u: goto L_8047FB8;
    case 0x8047FBAu: goto L_8047FBA;
    case 0x8047FBCu: goto L_8047FBC;
    case 0x8047FBEu: goto L_8047FBE;
    case 0x8047FC0u: goto L_8047FC0;
    case 0x8047FC2u: goto L_8047FC2;
    case 0x8047FC4u: goto L_8047FC4;
    case 0x8047FC6u: goto L_8047FC6;
    case 0x8047FC8u: goto L_8047FC8;
    case 0x8047FCAu: goto L_8047FCA;
    case 0x8047FCCu: goto L_8047FCC;
    case 0x8047FCEu: goto L_8047FCE;
    case 0x8047FD0u: goto L_8047FD0;
    case 0x8047FD2u: goto L_8047FD2;
    case 0x8047FD4u: goto L_8047FD4;
    case 0x8047FD6u: goto L_8047FD6;
    case 0x8047FD8u: goto L_8047FD8;
    default: goto bad;
    }
L_8047FA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8047FA6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8047FA8: cyc -= 2; ADDS(r0, r0, 0x46u);
L_8047FAA: cyc -= 2; r0 = ldr16(r0 + 0);
L_8047FAC: cyc -= 2; CMP(r0, 0x0u);
L_8047FAE: cyc -= 2; if (fz) goto L_8047FCC;
L_8047FB0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8047FB2: cyc -= 2; w8(r2 + 12, r0);
L_8047FB4: cyc -= 2; r1 = rd8(r2 + 16);
L_8047FB6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8047FB8: cyc -= 2; r0 &= r1; NZ(r0);
L_8047FBA: cyc -= 2; w8(r2 + 16, r0);
L_8047FBC: cyc -= 2; ADDS(r3, r2, 0x0u);
L_8047FBE: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8047FC0: cyc -= 2; r0 = rd8(r3 + 0);
L_8047FC2: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8047FC4: cyc -= 2; r0 |= r1; NZ(r0);
L_8047FC6: cyc -= 2; w8(r3 + 0, r0);
L_8047FC8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8047FCA: cyc -= 2; goto L_8047FCE;
L_8047FCC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8047FCE: cyc -= 2; w8(r2 + 14, r0);
L_8047FD0: cyc -= 2; r1 = rd8(r2 + 14);
L_8047FD2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8047FD4: cyc -= 2; r14 = 0x8003FD8u;
L_8047FD6: cyc -= 2; { u32 t = r14 + 800; r14 = 0x8047FD9u; pc = t & ~1u; goto out; }
L_8047FD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8047FDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2665(void)
{
    REGS();
    switch (pc) {
    case 0x8047FDCu: goto L_8047FDC;
    default: goto bad;
    }
L_8047FDC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8047FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2666(void)
{
    REGS();
    switch (pc) {
    case 0x8047FE0u: goto L_8047FE0;
    case 0x8047FE2u: goto L_8047FE2;
    case 0x8047FE4u: goto L_8047FE4;
    case 0x8047FE6u: goto L_8047FE6;
    case 0x8047FE8u: goto L_8047FE8;
    case 0x8047FEAu: goto L_8047FEA;
    case 0x8047FECu: goto L_8047FEC;
    case 0x8047FEEu: goto L_8047FEE;
    case 0x8047FF0u: goto L_8047FF0;
    case 0x8047FF2u: goto L_8047FF2;
    case 0x8047FF4u: goto L_8047FF4;
    case 0x8047FF6u: goto L_8047FF6;
    case 0x8047FF8u: goto L_8047FF8;
    case 0x8047FFAu: goto L_8047FFA;
    case 0x8047FFCu: goto L_8047FFC;
    case 0x8047FFEu: goto L_8047FFE;
    case 0x8048000u: goto L_8048000;
    case 0x8048002u: goto L_8048002;
    case 0x8048004u: goto L_8048004;
    case 0x8048006u: goto L_8048006;
    case 0x8048008u: goto L_8048008;
    case 0x804800Au: goto L_804800A;
    case 0x804800Cu: goto L_804800C;
    case 0x804800Eu: goto L_804800E;
    case 0x8048010u: goto L_8048010;
    case 0x8048012u: goto L_8048012;
    case 0x8048014u: goto L_8048014;
    case 0x8048016u: goto L_8048016;
    case 0x8048018u: goto L_8048018;
    case 0x804801Au: goto L_804801A;
    case 0x804801Cu: goto L_804801C;
    case 0x804801Eu: goto L_804801E;
    case 0x8048020u: goto L_8048020;
    case 0x8048022u: goto L_8048022;
    default: goto bad;
    }
L_8047FE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8047FE2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8047FE4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8047FE6: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8047FE8: cyc -= 2; r0 = rd8(r2 + 0);
L_8047FEA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_8047FEC: cyc -= 2; SUBS(r1, 0u, r1);
L_8047FEE: cyc -= 2; r1 &= r0; NZ(r1);
L_8047FF0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8047FF2: cyc -= 2; r1 |= r0; NZ(r1);
L_8047FF4: cyc -= 2; w8(r2 + 0, r1);
L_8047FF6: cyc -= 2; r0 = 0x72u; NZ(r0);
L_8047FF8: cyc -= 2; r14 = 0x807BFFCu;
L_8047FFA: cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8047FFDu; pc = t & ~1u; goto out; }
L_8047FFC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8047FFE: cyc -= 2; CMP(r1, 0x0u);
L_8048000: cyc -= 2; if (!fz) goto L_804800A;
L_8048002: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048004: cyc -= 2; w8(r4 + 12, r0);
L_8048006: cyc -= 2; w8(r4 + 14, r1);
L_8048008: cyc -= 2; goto L_804801A;
L_804800A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804800C: cyc -= 2; w8(r4 + 12, r0);
L_804800E: cyc -= 2; r1 = rd8(r4 + 16);
L_8048010: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8048012: cyc -= 2; r0 &= r1; NZ(r0);
L_8048014: cyc -= 2; w8(r4 + 16, r0);
L_8048016: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048018: cyc -= 2; w8(r4 + 14, r0);
L_804801A: cyc -= 2; r1 = rd8(r4 + 14);
L_804801C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804801E: cyc -= 2; r14 = 0x8004022u;
L_8048020: cyc -= 2; { u32 t = r14 + 726; r14 = 0x8048023u; pc = t & ~1u; goto out; }
L_8048022: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048024u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2667(void)
{
    REGS();
    switch (pc) {
    case 0x8048024u: goto L_8048024;
    case 0x8048026u: goto L_8048026;
    case 0x8048028u: goto L_8048028;
    case 0x804802Au: goto L_804802A;
    case 0x804802Cu: goto L_804802C;
    case 0x804802Eu: goto L_804802E;
    case 0x8048030u: goto L_8048030;
    case 0x8048032u: goto L_8048032;
    case 0x8048034u: goto L_8048034;
    case 0x8048036u: goto L_8048036;
    case 0x8048038u: goto L_8048038;
    case 0x804803Au: goto L_804803A;
    case 0x804803Cu: goto L_804803C;
    case 0x804803Eu: goto L_804803E;
    case 0x8048040u: goto L_8048040;
    case 0x8048042u: goto L_8048042;
    case 0x8048044u: goto L_8048044;
    case 0x8048046u: goto L_8048046;
    case 0x8048048u: goto L_8048048;
    case 0x804804Au: goto L_804804A;
    case 0x804804Cu: goto L_804804C;
    case 0x804804Eu: goto L_804804E;
    case 0x8048050u: goto L_8048050;
    case 0x8048052u: goto L_8048052;
    case 0x8048054u: goto L_8048054;
    case 0x8048056u: goto L_8048056;
    case 0x8048058u: goto L_8048058;
    case 0x804805Au: goto L_804805A;
    case 0x804805Cu: goto L_804805C;
    case 0x804805Eu: goto L_804805E;
    case 0x8048060u: goto L_8048060;
    case 0x8048062u: goto L_8048062;
    case 0x8048064u: goto L_8048064;
    case 0x8048066u: goto L_8048066;
    case 0x8048068u: goto L_8048068;
    case 0x804806Au: goto L_804806A;
    case 0x804806Cu: goto L_804806C;
    case 0x804806Eu: goto L_804806E;
    case 0x8048070u: goto L_8048070;
    case 0x8048072u: goto L_8048072;
    case 0x8048074u: goto L_8048074;
    case 0x8048076u: goto L_8048076;
    case 0x8048078u: goto L_8048078;
    default: goto bad;
    }
L_8048024: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048026: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048028: cyc -= 2; r0 = rd8(r4 + 14);
L_804802A: cyc -= 2; CMP(r0, 0x0u);
L_804802C: cyc -= 2; if (fz) goto L_804804E;
L_804802E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048030: cyc -= 2; r14 = 0x8004034u;
L_8048032: cyc -= 2; { u32 t = r14 + 728; r14 = 0x8048035u; pc = t & ~1u; goto out; }
L_8048034: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048036: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8048038: cyc -= 2; r1 = rd8(r0 + 0);
L_804803A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804803C: cyc -= 2; r0 &= r1; NZ(r0);
L_804803E: cyc -= 2; CMP(r0, 0x0u);
L_8048040: cyc -= 2; if (fz) goto L_804804E;
L_8048042: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8048044: cyc -= 2; w8(r4 + 14, r0);
L_8048046: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048048: cyc -= 2; r1 = 0x0u; NZ(r1);
L_804804A: cyc -= 2; r14 = 0x800404Eu;
L_804804C: cyc -= 2; { u32 t = r14 + 682; r14 = 0x804804Fu; pc = t & ~1u; goto out; }
L_804804E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8048050: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048052: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048054: cyc -= 2; r14 = 0x8004058u;
L_8048056: cyc -= 2; { u32 t = r14 + 692; r14 = 0x8048059u; pc = t & ~1u; goto out; }
L_8048058: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804805A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_804805C: cyc -= 2; r1 = rd8(r0 + 0);
L_804805E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048060: cyc -= 2; r0 &= r1; NZ(r0);
L_8048062: cyc -= 2; CMP(r0, 0x0u);
L_8048064: cyc -= 2; if (fz) goto L_8048078;
L_8048066: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8048068: cyc -= 2; w8(r4 + 12, r0);
L_804806A: cyc -= 2; r0 = 0x72u; NZ(r0);
L_804806C: cyc -= 2; r14 = 0x807C070u;
L_804806E: cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8048071u; pc = t & ~1u; goto out; }
L_8048070: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048072: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8048074: cyc -= 2; r14 = 0x8004078u;
L_8048076: cyc -= 2; { u32 t = r14 + 640; r14 = 0x8048079u; pc = t & ~1u; goto out; }
L_8048078: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804807Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2668(void)
{
    REGS();
    switch (pc) {
    case 0x804807Cu: goto L_804807C;
    default: goto bad;
    }
L_804807C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x804807Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2669(void)
{
    REGS();
    switch (pc) {
    case 0x8048080u: goto L_8048080;
    case 0x8048082u: goto L_8048082;
    case 0x8048084u: goto L_8048084;
    case 0x8048086u: goto L_8048086;
    case 0x8048088u: goto L_8048088;
    case 0x804808Au: goto L_804808A;
    case 0x804808Cu: goto L_804808C;
    case 0x804808Eu: goto L_804808E;
    case 0x8048090u: goto L_8048090;
    case 0x8048092u: goto L_8048092;
    case 0x8048094u: goto L_8048094;
    case 0x8048096u: goto L_8048096;
    case 0x8048098u: goto L_8048098;
    case 0x804809Au: goto L_804809A;
    case 0x804809Cu: goto L_804809C;
    case 0x804809Eu: goto L_804809E;
    case 0x80480A0u: goto L_80480A0;
    default: goto bad;
    }
L_8048080: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048082: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048084: cyc -= 2; r0 = ldr32(r4 + 80);
L_8048086: cyc -= 2; r0 = ldr32(r0 + 4);
L_8048088: cyc -= 2; CMP(r0, 0x0u);
L_804808A: cyc -= 2; if (!fz) goto L_8048090;
L_804808C: cyc -= 2; r14 = 0x805E090u;
L_804808E: cyc -= 2; { u32 t = r14 + 376; r14 = 0x8048091u; pc = t & ~1u; goto out; }
L_8048090: cyc -= 2; r0 = 0x80D1474u;
L_8048092: cyc -= 2; r1 = rd8(r4 + 12);
L_8048094: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8048096: cyc -= 2; ADDS(r1, r1, r0);
L_8048098: cyc -= 2; r1 = ldr32(r1 + 0);
L_804809A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804809C: cyc -= 2; r14 = 0x80000A0u;
L_804809E: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x80480A1u; pc = t & ~1u; goto out; }
L_80480A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80480A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2670(void)
{
    REGS();
    switch (pc) {
    case 0x80480A8u: goto L_80480A8;
    case 0x80480AAu: goto L_80480AA;
    case 0x80480ACu: goto L_80480AC;
    case 0x80480AEu: goto L_80480AE;
    case 0x80480B0u: goto L_80480B0;
    case 0x80480B2u: goto L_80480B2;
    case 0x80480B4u: goto L_80480B4;
    case 0x80480B6u: goto L_80480B6;
    case 0x80480B8u: goto L_80480B8;
    case 0x80480BAu: goto L_80480BA;
    case 0x80480BCu: goto L_80480BC;
    case 0x80480BEu: goto L_80480BE;
    case 0x80480C0u: goto L_80480C0;
    case 0x80480C2u: goto L_80480C2;
    case 0x80480C4u: goto L_80480C4;
    case 0x80480C6u: goto L_80480C6;
    case 0x80480C8u: goto L_80480C8;
    default: goto bad;
    }
L_80480A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80480AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80480AC: cyc -= 2; r0 = 0x30010A0u;
L_80480AE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80480B0: cyc -= 2; r1 = rd8(r0 + 0);
L_80480B2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80480B4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80480B6: cyc -= 2; r0 &= r1; NZ(r0);
L_80480B8: cyc -= 2; CMP(r0, 0x0u);
L_80480BA: cyc -= 2; if (fz) { pc = 0x80480D0u; goto out; }
L_80480BC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80480BE: cyc -= 2; w8(r4 + 12, r0);
L_80480C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80480C2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80480C4: cyc -= 2; r14 = 0x80040C8u;
L_80480C6: cyc -= 2; { u32 t = r14 + 560; r14 = 0x80480C9u; pc = t & ~1u; goto out; }
L_80480C8: cyc -= 2; { pc = 0x80480E2u; goto out; }
    pc = 0x80480CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2671(void)
{
    REGS();
    switch (pc) {
    case 0x80480D0u: goto L_80480D0;
    case 0x80480D2u: goto L_80480D2;
    case 0x80480D4u: goto L_80480D4;
    case 0x80480D6u: goto L_80480D6;
    case 0x80480D8u: goto L_80480D8;
    case 0x80480DAu: goto L_80480DA;
    case 0x80480DCu: goto L_80480DC;
    case 0x80480DEu: goto L_80480DE;
    case 0x80480E0u: goto L_80480E0;
    case 0x80480E2u: goto L_80480E2;
    case 0x80480E4u: goto L_80480E4;
    case 0x80480E6u: goto L_80480E6;
    case 0x80480E8u: goto L_80480E8;
    default: goto bad;
    }
L_80480D0: cyc -= 2; w8(r4 + 12, r2);
L_80480D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80480D4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80480D6: cyc -= 2; r14 = 0x80040DAu;
L_80480D8: cyc -= 2; { u32 t = r14 + 542; r14 = 0x80480DBu; pc = t & ~1u; goto out; }
L_80480DA: cyc -= 2; r0 = 0xB3u; NZ(r0);
L_80480DC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80480DE: cyc -= 2; r14 = 0x80A20E2u;
L_80480E0: cyc -= 2; { u32 t = r14 + 2462; r14 = 0x80480E3u; pc = t & ~1u; goto out; }
L_80480E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80480E4: cyc -= 2; r14 = 0x80480E8u;
L_80480E6: cyc -= 2; { u32 t = r14 + 684; r14 = 0x80480E9u; pc = t & ~1u; goto out; }
L_80480E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80480EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2672(void)
{
    REGS();
    switch (pc) {
    case 0x80480ECu: goto L_80480EC;
    case 0x80480EEu: goto L_80480EE;
    case 0x80480F0u: goto L_80480F0;
    case 0x80480F2u: goto L_80480F2;
    case 0x80480F4u: goto L_80480F4;
    case 0x80480F6u: goto L_80480F6;
    case 0x80480F8u: goto L_80480F8;
    case 0x80480FAu: goto L_80480FA;
    case 0x80480FCu: goto L_80480FC;
    case 0x80480FEu: goto L_80480FE;
    case 0x8048100u: goto L_8048100;
    case 0x8048102u: goto L_8048102;
    case 0x8048104u: goto L_8048104;
    case 0x8048106u: goto L_8048106;
    case 0x8048108u: goto L_8048108;
    case 0x804810Au: goto L_804810A;
    case 0x804810Cu: goto L_804810C;
    case 0x804810Eu: goto L_804810E;
    case 0x8048110u: goto L_8048110;
    case 0x8048112u: goto L_8048112;
    case 0x8048114u: goto L_8048114;
    default: goto bad;
    }
L_80480EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80480EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80480F0: cyc -= 2; r14 = 0x80480F4u;
L_80480F2: cyc -= 2; { u32 t = r14 + 672; r14 = 0x80480F5u; pc = t & ~1u; goto out; }
L_80480F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80480F6: cyc -= 2; r14 = 0x80040FAu;
L_80480F8: cyc -= 2; { u32 t = r14 + 530; r14 = 0x80480FBu; pc = t & ~1u; goto out; }
L_80480FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80480FC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80480FE: cyc -= 2; r1 = rd8(r0 + 0);
L_8048100: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048102: cyc -= 2; r0 &= r1; NZ(r0);
L_8048104: cyc -= 2; CMP(r0, 0x0u);
L_8048106: cyc -= 2; if (fz) goto L_8048114;
L_8048108: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804810A: cyc -= 2; w8(r4 + 12, r0);
L_804810C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804810E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8048110: cyc -= 2; r14 = 0x8004114u;
L_8048112: cyc -= 2; { u32 t = r14 + 484; r14 = 0x8048115u; pc = t & ~1u; goto out; }
L_8048114: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048116u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2673(void)
{
    REGS();
    switch (pc) {
    case 0x8048118u: goto L_8048118;
    case 0x804811Au: goto L_804811A;
    case 0x804811Cu: goto L_804811C;
    case 0x804811Eu: goto L_804811E;
    case 0x8048120u: goto L_8048120;
    case 0x8048122u: goto L_8048122;
    case 0x8048124u: goto L_8048124;
    case 0x8048126u: goto L_8048126;
    case 0x8048128u: goto L_8048128;
    case 0x804812Au: goto L_804812A;
    case 0x804812Cu: goto L_804812C;
    case 0x804812Eu: goto L_804812E;
    case 0x8048130u: goto L_8048130;
    case 0x8048132u: goto L_8048132;
    case 0x8048134u: goto L_8048134;
    case 0x8048136u: goto L_8048136;
    case 0x8048138u: goto L_8048138;
    case 0x804813Au: goto L_804813A;
    case 0x804813Cu: goto L_804813C;
    case 0x804813Eu: goto L_804813E;
    default: goto bad;
    }
L_8048118: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804811A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804811C: cyc -= 2; r14 = 0x8048120u;
L_804811E: cyc -= 2; { u32 t = r14 + 628; r14 = 0x8048121u; pc = t & ~1u; goto out; }
L_8048120: cyc -= 2; r0 = 0x30010A0u;
L_8048122: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8048124: cyc -= 2; r1 = rd8(r0 + 0);
L_8048126: cyc -= 2; r2 = 0x3u; NZ(r2);
L_8048128: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804812A: cyc -= 2; r0 &= r1; NZ(r0);
L_804812C: cyc -= 2; CMP(r0, 0x0u);
L_804812E: cyc -= 2; if (!fz) goto L_804813E;
L_8048130: cyc -= 2; w8(r4 + 12, r2);
L_8048132: cyc -= 2; r0 = rd8(r4 + 16);
L_8048134: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8048136: cyc -= 2; r1 |= r0; NZ(r1);
L_8048138: cyc -= 2; w8(r4 + 16, r1);
L_804813A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804813C: cyc -= 2; w16(r4 + 36, r0);
L_804813E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2674(void)
{
    REGS();
    switch (pc) {
    case 0x8048144u: goto L_8048144;
    case 0x8048146u: goto L_8048146;
    case 0x8048148u: goto L_8048148;
    case 0x804814Au: goto L_804814A;
    case 0x804814Cu: goto L_804814C;
    case 0x804814Eu: goto L_804814E;
    case 0x8048150u: goto L_8048150;
    case 0x8048152u: goto L_8048152;
    case 0x8048154u: goto L_8048154;
    case 0x8048156u: goto L_8048156;
    case 0x8048158u: goto L_8048158;
    case 0x804815Au: goto L_804815A;
    case 0x804815Cu: goto L_804815C;
    case 0x804815Eu: goto L_804815E;
    case 0x8048160u: goto L_8048160;
    case 0x8048162u: goto L_8048162;
    case 0x8048164u: goto L_8048164;
    case 0x8048166u: goto L_8048166;
    case 0x8048168u: goto L_8048168;
    case 0x804816Au: goto L_804816A;
    case 0x804816Cu: goto L_804816C;
    case 0x804816Eu: goto L_804816E;
    case 0x8048170u: goto L_8048170;
    case 0x8048172u: goto L_8048172;
    case 0x8048174u: goto L_8048174;
    case 0x8048176u: goto L_8048176;
    case 0x8048178u: goto L_8048178;
    case 0x804817Au: goto L_804817A;
    case 0x804817Cu: goto L_804817C;
    case 0x804817Eu: goto L_804817E;
    case 0x8048180u: goto L_8048180;
    case 0x8048182u: goto L_8048182;
    case 0x8048184u: goto L_8048184;
    case 0x8048186u: goto L_8048186;
    case 0x8048188u: goto L_8048188;
    case 0x804818Au: goto L_804818A;
    case 0x804818Cu: goto L_804818C;
    case 0x804818Eu: goto L_804818E;
    case 0x8048190u: goto L_8048190;
    case 0x8048192u: goto L_8048192;
    case 0x8048194u: goto L_8048194;
    case 0x8048196u: goto L_8048196;
    case 0x8048198u: goto L_8048198;
    case 0x804819Au: goto L_804819A;
    case 0x804819Cu: goto L_804819C;
    case 0x804819Eu: goto L_804819E;
    case 0x80481A0u: goto L_80481A0;
    case 0x80481A2u: goto L_80481A2;
    case 0x80481A4u: goto L_80481A4;
    case 0x80481A6u: goto L_80481A6;
    case 0x80481A8u: goto L_80481A8;
    case 0x80481AAu: goto L_80481AA;
    case 0x80481ACu: goto L_80481AC;
    case 0x80481AEu: goto L_80481AE;
    default: goto bad;
    }
L_8048144: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8048146: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8048148: cyc -= 2; r2 = ldr32(r5 + 80);
L_804814A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_804814C: cyc -= 2; ADDS(r0, r0, 0x79u);
L_804814E: cyc -= 2; r0 = rd8(r0 + 0);
L_8048150: cyc -= 2; CMP(r0, 0x0u);
L_8048152: cyc -= 2; if (fz) goto L_804815C;
L_8048154: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048156: cyc -= 2; r14 = 0x804815Au;
L_8048158: cyc -= 2; { u32 t = r14 + 570; r14 = 0x804815Bu; pc = t & ~1u; goto out; }
L_804815A: cyc -= 2; goto L_80481AE;
L_804815C: cyc -= 2; r1 = rd8(r5 + 10);
L_804815E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8048160: cyc -= 2; r0 = 0x80D14C4u;
L_8048162: cyc -= 2; ADDS(r1, r1, r0);
L_8048164: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8048166: cyc -= 2; r4 = ldrsh(r2 + r0);
L_8048168: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804816A: cyc -= 2; r0 = ldrsb(r1 + r0);
L_804816C: cyc -= 2; ADDS(r4, r4, r0);
L_804816E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8048170: cyc -= 2; r2 = ldrsh(r2 + r0);
L_8048172: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048174: cyc -= 2; r0 = ldrsb(r1 + r0);
L_8048176: cyc -= 2; ADDS(r6, r2, r0);
L_8048178: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_804817A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_804817C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_804817E: cyc -= 2; r1 = ldrsh(r5 + r2);
L_8048180: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8048182: cyc -= 2; ADDS(r3, r6, 0x0u);
L_8048184: cyc -= 2; r14 = 0x8004188u;
L_8048186: cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8048189u; pc = t & ~1u; goto out; }
L_8048188: cyc -= 2; w8(r5 + 21, r0);
L_804818A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804818C: cyc -= 2; r14 = 0x806E190u;
L_804818E: cyc -= 2; { u32 t = r14 + 3916; r14 = 0x8048191u; pc = t & ~1u; goto out; }
L_8048190: cyc -= 2; r0 = ldr32(r5 + 80);
L_8048192: cyc -= 2; r0 = ldr16(r0 + 54);
L_8048194: cyc -= 2; w16(r5 + 54, r0);
L_8048196: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8048198: cyc -= 2; r0 = ldrsh(r5 + r1);
L_804819A: cyc -= 2; CMP(r0, r4);
L_804819C: cyc -= 2; if (!fz) goto L_80481AE;
L_804819E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80481A0: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80481A2: cyc -= 2; CMP(r0, r6);
L_80481A4: cyc -= 2; if (!fz) goto L_80481AE;
L_80481A6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80481A8: cyc -= 2; w8(r5 + 12, r0);
L_80481AA: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80481AC: cyc -= 2; w8(r5 + 14, r0);
L_80481AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80481B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2675(void)
{
    REGS();
    switch (pc) {
    case 0x80481B4u: goto L_80481B4;
    case 0x80481B6u: goto L_80481B6;
    case 0x80481B8u: goto L_80481B8;
    case 0x80481BAu: goto L_80481BA;
    case 0x80481BCu: goto L_80481BC;
    case 0x80481BEu: goto L_80481BE;
    case 0x80481C0u: goto L_80481C0;
    case 0x80481C2u: goto L_80481C2;
    case 0x80481C4u: goto L_80481C4;
    case 0x80481C6u: goto L_80481C6;
    case 0x80481C8u: goto L_80481C8;
    case 0x80481CAu: goto L_80481CA;
    case 0x80481CCu: goto L_80481CC;
    case 0x80481CEu: goto L_80481CE;
    case 0x80481D0u: goto L_80481D0;
    case 0x80481D2u: goto L_80481D2;
    case 0x80481D4u: goto L_80481D4;
    case 0x80481D6u: goto L_80481D6;
    case 0x80481D8u: goto L_80481D8;
    case 0x80481DAu: goto L_80481DA;
    case 0x80481DCu: goto L_80481DC;
    case 0x80481DEu: goto L_80481DE;
    case 0x80481E0u: goto L_80481E0;
    case 0x80481E2u: goto L_80481E2;
    case 0x80481E4u: goto L_80481E4;
    case 0x80481E6u: goto L_80481E6;
    case 0x80481E8u: goto L_80481E8;
    case 0x80481EAu: goto L_80481EA;
    case 0x80481ECu: goto L_80481EC;
    case 0x80481EEu: goto L_80481EE;
    case 0x80481F0u: goto L_80481F0;
    case 0x80481F2u: goto L_80481F2;
    default: goto bad;
    }
L_80481B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80481B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80481B8: cyc -= 2; r14 = 0x80481BCu;
L_80481BA: cyc -= 2; { u32 t = r14 + 508; r14 = 0x80481BDu; pc = t & ~1u; goto out; }
L_80481BC: cyc -= 2; r0 = rd8(r4 + 14);
L_80481BE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80481C0: cyc -= 2; CMP(r5, 0x0u);
L_80481C2: cyc -= 2; if (fz) goto L_80481D8;
L_80481C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80481C6: cyc -= 2; w8(r4 + 14, r0);
L_80481C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80481CA: cyc -= 2; CMP(r0, 0x0u);
L_80481CC: cyc -= 2; if (!fz) goto L_80481F2;
L_80481CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80481D0: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80481D2: cyc -= 2; r14 = 0x80041D6u;
L_80481D4: cyc -= 2; { u32 t = r14 + 290; r14 = 0x80481D7u; pc = t & ~1u; goto out; }
L_80481D6: cyc -= 2; goto L_80481F2;
L_80481D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80481DA: cyc -= 2; r14 = 0x80041DEu;
L_80481DC: cyc -= 2; { u32 t = r14 + 302; r14 = 0x80481DFu; pc = t & ~1u; goto out; }
L_80481DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80481E0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80481E2: cyc -= 2; r1 = rd8(r0 + 0);
L_80481E4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80481E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80481E8: cyc -= 2; CMP(r0, 0x0u);
L_80481EA: cyc -= 2; if (fz) goto L_80481F2;
L_80481EC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80481EE: cyc -= 2; w8(r4 + 12, r0);
L_80481F0: cyc -= 2; w8(r4 + 14, r5);
L_80481F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80481F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2676(void)
{
    REGS();
    switch (pc) {
    case 0x80481F4u: goto L_80481F4;
    case 0x80481F6u: goto L_80481F6;
    case 0x80481F8u: goto L_80481F8;
    case 0x80481FAu: goto L_80481FA;
    case 0x80481FCu: goto L_80481FC;
    case 0x80481FEu: goto L_80481FE;
    case 0x8048200u: goto L_8048200;
    case 0x8048202u: goto L_8048202;
    case 0x8048204u: goto L_8048204;
    case 0x8048206u: goto L_8048206;
    case 0x8048208u: goto L_8048208;
    case 0x804820Au: goto L_804820A;
    case 0x804820Cu: goto L_804820C;
    case 0x804820Eu: goto L_804820E;
    case 0x8048210u: goto L_8048210;
    case 0x8048212u: goto L_8048212;
    case 0x8048214u: goto L_8048214;
    case 0x8048216u: goto L_8048216;
    case 0x8048218u: goto L_8048218;
    case 0x804821Au: goto L_804821A;
    case 0x804821Cu: goto L_804821C;
    case 0x804821Eu: goto L_804821E;
    case 0x8048220u: goto L_8048220;
    case 0x8048222u: goto L_8048222;
    case 0x8048224u: goto L_8048224;
    case 0x8048226u: goto L_8048226;
    case 0x8048228u: goto L_8048228;
    case 0x804822Au: goto L_804822A;
    case 0x804822Cu: goto L_804822C;
    default: goto bad;
    }
L_80481F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80481F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80481F8: cyc -= 2; r0 = rd8(r4 + 14);
L_80481FA: cyc -= 2; CMP(r0, 0x0u);
L_80481FC: cyc -= 2; if (fz) goto L_8048226;
L_80481FE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8048200: cyc -= 2; w8(r4 + 12, r0);
L_8048202: cyc -= 2; r0 = ldr32(r4 + 80);
L_8048204: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8048206: cyc -= 2; r0 = rd8(r0 + 0);
L_8048208: cyc -= 2; CMP(r0, 0x14u);
L_804820A: cyc -= 2; if (!fc || fz) goto L_8048210;
L_804820C: cyc -= 2; r0 = 0x78u; NZ(r0);
L_804820E: cyc -= 2; goto L_8048212;
L_8048210: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8048212: cyc -= 2; w8(r4 + 14, r0);
L_8048214: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8048216: cyc -= 2; w32(r4 + 84, r0);
L_8048218: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804821A: cyc -= 2; r1 = 0x5u; NZ(r1);
L_804821C: cyc -= 2; r14 = 0x8004220u;
L_804821E: cyc -= 2; { u32 t = r14 + 216; r14 = 0x8048221u; pc = t & ~1u; goto out; }
L_8048220: cyc -= 2; r0 = 0x19Bu;
L_8048222: cyc -= 2; r14 = 0x80A2226u;
L_8048224: cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8048227u; pc = t & ~1u; goto out; }
L_8048226: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048228: cyc -= 2; r14 = 0x804822Cu;
L_804822A: cyc -= 2; { u32 t = r14 + 396; r14 = 0x804822Du; pc = t & ~1u; goto out; }
L_804822C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804822Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2677(void)
{
    REGS();
    switch (pc) {
    case 0x8048234u: goto L_8048234;
    case 0x8048236u: goto L_8048236;
    case 0x8048238u: goto L_8048238;
    case 0x804823Au: goto L_804823A;
    case 0x804823Cu: goto L_804823C;
    case 0x804823Eu: goto L_804823E;
    case 0x8048240u: goto L_8048240;
    case 0x8048242u: goto L_8048242;
    case 0x8048244u: goto L_8048244;
    case 0x8048246u: goto L_8048246;
    case 0x8048248u: goto L_8048248;
    case 0x804824Au: goto L_804824A;
    case 0x804824Cu: goto L_804824C;
    case 0x804824Eu: goto L_804824E;
    case 0x8048250u: goto L_8048250;
    case 0x8048252u: goto L_8048252;
    case 0x8048254u: goto L_8048254;
    case 0x8048256u: goto L_8048256;
    case 0x8048258u: goto L_8048258;
    case 0x804825Au: goto L_804825A;
    case 0x804825Cu: goto L_804825C;
    case 0x804825Eu: goto L_804825E;
    case 0x8048260u: goto L_8048260;
    case 0x8048262u: goto L_8048262;
    case 0x8048264u: goto L_8048264;
    case 0x8048266u: goto L_8048266;
    case 0x8048268u: goto L_8048268;
    case 0x804826Au: goto L_804826A;
    case 0x804826Cu: goto L_804826C;
    case 0x804826Eu: goto L_804826E;
    case 0x8048270u: goto L_8048270;
    case 0x8048272u: goto L_8048272;
    case 0x8048274u: goto L_8048274;
    case 0x8048276u: goto L_8048276;
    case 0x8048278u: goto L_8048278;
    case 0x804827Au: goto L_804827A;
    case 0x804827Cu: goto L_804827C;
    case 0x804827Eu: goto L_804827E;
    case 0x8048280u: goto L_8048280;
    case 0x8048282u: goto L_8048282;
    case 0x8048284u: goto L_8048284;
    case 0x8048286u: goto L_8048286;
    case 0x8048288u: goto L_8048288;
    case 0x804828Au: goto L_804828A;
    case 0x804828Cu: goto L_804828C;
    case 0x804828Eu: goto L_804828E;
    case 0x8048290u: goto L_8048290;
    case 0x8048292u: goto L_8048292;
    case 0x8048294u: goto L_8048294;
    case 0x8048296u: goto L_8048296;
    case 0x8048298u: goto L_8048298;
    case 0x804829Au: goto L_804829A;
    case 0x804829Cu: goto L_804829C;
    case 0x804829Eu: goto L_804829E;
    case 0x80482A0u: goto L_80482A0;
    case 0x80482A2u: goto L_80482A2;
    default: goto bad;
    }
L_8048234: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048236: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048238: cyc -= 2; r14 = 0x804823Cu;
L_804823A: cyc -= 2; { u32 t = r14 + 380; r14 = 0x804823Du; pc = t & ~1u; goto out; }
L_804823C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804823E: cyc -= 2; r14 = 0x8004242u;
L_8048240: cyc -= 2; { u32 t = r14 + 202; r14 = 0x8048243u; pc = t & ~1u; goto out; }
L_8048242: cyc -= 2; r0 = rd8(r4 + 14);
L_8048244: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8048246: cyc -= 2; CMP(r2, 0x0u);
L_8048248: cyc -= 2; if (fz) goto L_804825E;
L_804824A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804824C: cyc -= 2; w8(r4 + 14, r0);
L_804824E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8048250: cyc -= 2; CMP(r0, 0x0u);
L_8048252: cyc -= 2; if (!fz) goto L_80482A2;
L_8048254: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048256: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8048258: cyc -= 2; r14 = 0x800425Cu;
L_804825A: cyc -= 2; { u32 t = r14 + 156; r14 = 0x804825Du; pc = t & ~1u; goto out; }
L_804825C: cyc -= 2; goto L_80482A2;
L_804825E: cyc -= 2; ADDS(r3, r4, 0x0u);
L_8048260: cyc -= 2; ADDS(r3, r3, 0x5Au);
L_8048262: cyc -= 2; r1 = rd8(r3 + 0);
L_8048264: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048266: cyc -= 2; r0 &= r1; NZ(r0);
L_8048268: cyc -= 2; CMP(r0, 0x0u);
L_804826A: cyc -= 2; if (fz) goto L_8048278;
L_804826C: cyc -= 2; r0 = 0x7u; NZ(r0);
L_804826E: cyc -= 2; w8(r4 + 12, r0);
L_8048270: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8048272: cyc -= 2; w8(r4 + 14, r0);
L_8048274: cyc -= 2; w8(r4 + 15, r2);
L_8048276: cyc -= 2; goto L_80482A2;
L_8048278: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804827A: cyc -= 2; r0 &= r1; NZ(r0);
L_804827C: cyc -= 2; CMP(r0, 0x0u);
L_804827E: cyc -= 2; if (fz) goto L_80482A2;
L_8048280: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_8048282: cyc -= 2; r0 &= r1; NZ(r0);
L_8048284: cyc -= 2; w8(r3 + 0, r0);
L_8048286: cyc -= 2; r0 = 0x24u; NZ(r0);
L_8048288: cyc -= 2; r14 = 0x80A728Cu;
L_804828A: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x804828Du; pc = t & ~1u; goto out; }
L_804828C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804828E: cyc -= 2; CMP(r1, 0x0u);
L_8048290: cyc -= 2; if (fz) goto L_80482A2;
L_8048292: cyc -= 2; w32(r1 + 80, r4);
L_8048294: cyc -= 2; w32(r4 + 84, r1);
L_8048296: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_8048298: cyc -= 2; { u32 v = r3; fc = (v >> 20) & 1; r3 = v << 12; NZ(r3); }
L_804829A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804829C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804829E: cyc -= 2; r14 = 0x806F2A2u;
L_80482A0: cyc -= 2; { u32 t = r14 + 486; r14 = 0x80482A3u; pc = t & ~1u; goto out; }
L_80482A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80482A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2678(void)
{
    REGS();
    switch (pc) {
    case 0x80482A4u: goto L_80482A4;
    case 0x80482A6u: goto L_80482A6;
    case 0x80482A8u: goto L_80482A8;
    case 0x80482AAu: goto L_80482AA;
    case 0x80482ACu: goto L_80482AC;
    case 0x80482AEu: goto L_80482AE;
    case 0x80482B0u: goto L_80482B0;
    case 0x80482B2u: goto L_80482B2;
    case 0x80482B4u: goto L_80482B4;
    case 0x80482B6u: goto L_80482B6;
    case 0x80482B8u: goto L_80482B8;
    case 0x80482BAu: goto L_80482BA;
    case 0x80482BCu: goto L_80482BC;
    case 0x80482BEu: goto L_80482BE;
    case 0x80482C0u: goto L_80482C0;
    case 0x80482C2u: goto L_80482C2;
    case 0x80482C4u: goto L_80482C4;
    case 0x80482C6u: goto L_80482C6;
    case 0x80482C8u: goto L_80482C8;
    case 0x80482CAu: goto L_80482CA;
    case 0x80482CCu: goto L_80482CC;
    case 0x80482CEu: goto L_80482CE;
    case 0x80482D0u: goto L_80482D0;
    case 0x80482D2u: goto L_80482D2;
    case 0x80482D4u: goto L_80482D4;
    case 0x80482D6u: goto L_80482D6;
    case 0x80482D8u: goto L_80482D8;
    case 0x80482DAu: goto L_80482DA;
    case 0x80482DCu: goto L_80482DC;
    case 0x80482DEu: goto L_80482DE;
    case 0x80482E0u: goto L_80482E0;
    case 0x80482E2u: goto L_80482E2;
    case 0x80482E4u: goto L_80482E4;
    case 0x80482E6u: goto L_80482E6;
    case 0x80482E8u: goto L_80482E8;
    case 0x80482EAu: goto L_80482EA;
    case 0x80482ECu: goto L_80482EC;
    case 0x80482EEu: goto L_80482EE;
    case 0x80482F0u: goto L_80482F0;
    case 0x80482F2u: goto L_80482F2;
    case 0x80482F4u: goto L_80482F4;
    case 0x80482F6u: goto L_80482F6;
    case 0x80482F8u: goto L_80482F8;
    case 0x80482FAu: goto L_80482FA;
    case 0x80482FCu: goto L_80482FC;
    case 0x80482FEu: goto L_80482FE;
    case 0x8048300u: goto L_8048300;
    case 0x8048302u: goto L_8048302;
    case 0x8048304u: goto L_8048304;
    case 0x8048306u: goto L_8048306;
    case 0x8048308u: goto L_8048308;
    default: goto bad;
    }
L_80482A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80482A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80482A8: cyc -= 2; r14 = 0x80482ACu;
L_80482AA: cyc -= 2; { u32 t = r14 + 268; r14 = 0x80482ADu; pc = t & ~1u; goto out; }
L_80482AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80482AE: cyc -= 2; r14 = 0x80042B2u;
L_80482B0: cyc -= 2; { u32 t = r14 + 90; r14 = 0x80482B3u; pc = t & ~1u; goto out; }
L_80482B2: cyc -= 2; r0 = rd8(r4 + 15);
L_80482B4: cyc -= 2; CMP(r0, 0x0u);
L_80482B6: cyc -= 2; if (fz) goto L_80482E4;
L_80482B8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80482BA: cyc -= 2; w8(r4 + 12, r0);
L_80482BC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80482BE: cyc -= 2; w8(r4 + 14, r0);
L_80482C0: cyc -= 2; r1 = rd8(r4 + 16);
L_80482C2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80482C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80482C6: cyc -= 2; w8(r4 + 16, r0);
L_80482C8: cyc -= 2; r1 = rd8(r4 + 24);
L_80482CA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80482CC: cyc -= 2; SUBS(r0, 0u, r0);
L_80482CE: cyc -= 2; r0 &= r1; NZ(r0);
L_80482D0: cyc -= 2; w8(r4 + 24, r0);
L_80482D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80482D4: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80482D6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80482D8: cyc -= 2; r14 = 0x80A12DCu;
L_80482DA: cyc -= 2; { u32 t = r14 + 3820; r14 = 0x80482DDu; pc = t & ~1u; goto out; }
L_80482DC: cyc -= 2; r2 = ldr32(r4 + 80);
L_80482DE: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_80482E0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80482E2: cyc -= 2; goto L_80482FE;
L_80482E4: cyc -= 2; r0 = rd8(r4 + 14);
L_80482E6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80482E8: cyc -= 2; w8(r4 + 14, r0);
L_80482EA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80482EC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80482EE: cyc -= 2; CMP(r1, 0x0u);
L_80482F0: cyc -= 2; if (!fz) goto L_8048308;
L_80482F2: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80482F4: cyc -= 2; w8(r4 + 12, r0);
L_80482F6: cyc -= 2; w8(r4 + 14, r1);
L_80482F8: cyc -= 2; r2 = ldr32(r4 + 80);
L_80482FA: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_80482FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80482FE: cyc -= 2; r4 = rd8(r4 + 10);
L_8048300: cyc -= 2; r0 = lsl_r(r0, r4 & 255, &fc); NZ(r0);
L_8048302: cyc -= 2; r1 = rd8(r2 + 0);
L_8048304: cyc -= 2; r0 |= r1; NZ(r0);
L_8048306: cyc -= 2; w8(r2 + 0, r0);
L_8048308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804830Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2679(void)
{
    REGS();
    switch (pc) {
    case 0x804830Cu: goto L_804830C;
    case 0x804830Eu: goto L_804830E;
    case 0x8048310u: goto L_8048310;
    case 0x8048312u: goto L_8048312;
    case 0x8048314u: goto L_8048314;
    case 0x8048316u: goto L_8048316;
    case 0x8048318u: goto L_8048318;
    case 0x804831Au: goto L_804831A;
    case 0x804831Cu: goto L_804831C;
    case 0x804831Eu: goto L_804831E;
    case 0x8048320u: goto L_8048320;
    case 0x8048322u: goto L_8048322;
    case 0x8048324u: goto L_8048324;
    case 0x8048326u: goto L_8048326;
    case 0x8048328u: goto L_8048328;
    case 0x804832Au: goto L_804832A;
    case 0x804832Cu: goto L_804832C;
    case 0x804832Eu: goto L_804832E;
    case 0x8048330u: goto L_8048330;
    case 0x8048332u: goto L_8048332;
    case 0x8048334u: goto L_8048334;
    case 0x8048336u: goto L_8048336;
    case 0x8048338u: goto L_8048338;
    case 0x804833Au: goto L_804833A;
    case 0x804833Cu: goto L_804833C;
    case 0x804833Eu: goto L_804833E;
    case 0x8048340u: goto L_8048340;
    case 0x8048342u: goto L_8048342;
    case 0x8048344u: goto L_8048344;
    case 0x8048346u: goto L_8048346;
    case 0x8048348u: goto L_8048348;
    case 0x804834Au: goto L_804834A;
    case 0x804834Cu: goto L_804834C;
    case 0x804834Eu: goto L_804834E;
    case 0x8048350u: goto L_8048350;
    case 0x8048352u: goto L_8048352;
    case 0x8048354u: goto L_8048354;
    case 0x8048356u: goto L_8048356;
    case 0x8048358u: goto L_8048358;
    case 0x804835Au: goto L_804835A;
    default: goto bad;
    }
L_804830C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804830E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048310: cyc -= 2; r0 = ldr32(r4 + 80);
L_8048312: cyc -= 2; r0 = rd8(r0 + 12);
L_8048314: cyc -= 2; CMP(r0, 0xBu);
L_8048316: cyc -= 2; if (!fz) goto L_804831E;
L_8048318: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_804831A: cyc -= 2; w8(r4 + 14, r0);
L_804831C: cyc -= 2; goto L_804835A;
L_804831E: cyc -= 2; r0 = rd8(r4 + 14);
L_8048320: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8048322: cyc -= 2; w8(r4 + 14, r0);
L_8048324: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8048326: cyc -= 2; CMP(r0, 0x0u);
L_8048328: cyc -= 2; if (!fz) goto L_804835A;
L_804832A: cyc -= 2; r0 = 0x9u; NZ(r0);
L_804832C: cyc -= 2; w8(r4 + 12, r0);
L_804832E: cyc -= 2; r0 = rd8(r4 + 16);
L_8048330: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8048332: cyc -= 2; r0 |= r1; NZ(r0);
L_8048334: cyc -= 2; w8(r4 + 16, r0);
L_8048336: cyc -= 2; r1 = rd8(r4 + 24);
L_8048338: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804833A: cyc -= 2; SUBS(r0, 0u, r0);
L_804833C: cyc -= 2; r0 &= r1; NZ(r0);
L_804833E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8048340: cyc -= 2; r0 |= r1; NZ(r0);
L_8048342: cyc -= 2; w8(r4 + 24, r0);
L_8048344: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048346: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8048348: cyc -= 2; r14 = 0x800334Cu;
L_804834A: cyc -= 2; { u32 t = r14 + 4012; r14 = 0x804834Du; pc = t & ~1u; goto out; }
L_804834C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804834E: cyc -= 2; r14 = 0x8048352u;
L_8048350: cyc -= 2; { u32 t = r14 + 102; r14 = 0x8048353u; pc = t & ~1u; goto out; }
L_8048352: cyc -= 2; r0 = 0xB3u; NZ(r0);
L_8048354: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8048356: cyc -= 2; r14 = 0x80A235Au;
L_8048358: cyc -= 2; { u32 t = r14 + 1830; r14 = 0x804835Bu; pc = t & ~1u; goto out; }
L_804835A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804835Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2680(void)
{
    REGS();
    switch (pc) {
    case 0x804835Cu: goto L_804835C;
    case 0x804835Eu: goto L_804835E;
    case 0x8048360u: goto L_8048360;
    case 0x8048362u: goto L_8048362;
    case 0x8048364u: goto L_8048364;
    case 0x8048366u: goto L_8048366;
    case 0x8048368u: goto L_8048368;
    case 0x804836Au: goto L_804836A;
    case 0x804836Cu: goto L_804836C;
    case 0x804836Eu: goto L_804836E;
    case 0x8048370u: goto L_8048370;
    case 0x8048372u: goto L_8048372;
    case 0x8048374u: goto L_8048374;
    case 0x8048376u: goto L_8048376;
    case 0x8048378u: goto L_8048378;
    case 0x804837Au: goto L_804837A;
    case 0x804837Cu: goto L_804837C;
    case 0x804837Eu: goto L_804837E;
    case 0x8048380u: goto L_8048380;
    case 0x8048382u: goto L_8048382;
    case 0x8048384u: goto L_8048384;
    case 0x8048386u: goto L_8048386;
    case 0x8048388u: goto L_8048388;
    case 0x804838Au: goto L_804838A;
    case 0x804838Cu: goto L_804838C;
    case 0x804838Eu: goto L_804838E;
    case 0x8048390u: goto L_8048390;
    case 0x8048392u: goto L_8048392;
    default: goto bad;
    }
L_804835C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804835E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048360: cyc -= 2; r14 = 0x8048364u;
L_8048362: cyc -= 2; { u32 t = r14 + 84; r14 = 0x8048365u; pc = t & ~1u; goto out; }
L_8048364: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048366: cyc -= 2; r14 = 0x800336Au;
L_8048368: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x804836Bu; pc = t & ~1u; goto out; }
L_804836A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804836C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_804836E: cyc -= 2; r1 = rd8(r0 + 0);
L_8048370: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048372: cyc -= 2; r0 &= r1; NZ(r0);
L_8048374: cyc -= 2; CMP(r0, 0x0u);
L_8048376: cyc -= 2; if (fz) goto L_8048392;
L_8048378: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804837A: cyc -= 2; w8(r4 + 12, r0);
L_804837C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_804837E: cyc -= 2; w8(r4 + 14, r1);
L_8048380: cyc -= 2; r2 = ldr32(r4 + 80);
L_8048382: cyc -= 2; ADDS(r2, r2, 0x7Bu);
L_8048384: cyc -= 2; r3 = rd8(r2 + 0);
L_8048386: cyc -= 2; r0 = 0xFu; NZ(r0);
L_8048388: cyc -= 2; r0 &= r3; NZ(r0);
L_804838A: cyc -= 2; r4 = rd8(r4 + 10);
L_804838C: cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
L_804838E: cyc -= 2; r0 |= r1; NZ(r0);
L_8048390: cyc -= 2; w8(r2 + 0, r0);
L_8048392: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048394u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2681(void)
{
    REGS();
    switch (pc) {
    case 0x8048394u: goto L_8048394;
    case 0x8048396u: goto L_8048396;
    case 0x8048398u: goto L_8048398;
    case 0x804839Au: goto L_804839A;
    case 0x804839Cu: goto L_804839C;
    case 0x804839Eu: goto L_804839E;
    case 0x80483A0u: goto L_80483A0;
    case 0x80483A2u: goto L_80483A2;
    case 0x80483A4u: goto L_80483A4;
    case 0x80483A6u: goto L_80483A6;
    case 0x80483A8u: goto L_80483A8;
    case 0x80483AAu: goto L_80483AA;
    case 0x80483ACu: goto L_80483AC;
    case 0x80483AEu: goto L_80483AE;
    case 0x80483B0u: goto L_80483B0;
    default: goto bad;
    }
L_8048394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8048396: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8048398: cyc -= 2; r3 = rd8(r1 + 10);
L_804839A: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_804839C: cyc -= 2; r0 = 0x80D149Cu;
L_804839E: cyc -= 2; ADDS(r3, r3, r0);
L_80483A0: cyc -= 2; r0 = ldr32(r1 + 80);
L_80483A2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80483A4: cyc -= 2; r2 = ldrsb(r3 + r2);
L_80483A6: cyc -= 2; r3 = rd8(r3 + 1);
L_80483A8: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_80483AA: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_80483AC: cyc -= 2; r14 = 0x806F3B0u;
L_80483AE: cyc -= 2; { u32 t = r14 + 288; r14 = 0x80483B1u; pc = t & ~1u; goto out; }
L_80483B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80483B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2682(void)
{
    REGS();
    switch (pc) {
    case 0x80483B8u: goto L_80483B8;
    case 0x80483BAu: goto L_80483BA;
    case 0x80483BCu: goto L_80483BC;
    case 0x80483BEu: goto L_80483BE;
    case 0x80483C0u: goto L_80483C0;
    case 0x80483C2u: goto L_80483C2;
    case 0x80483C4u: goto L_80483C4;
    case 0x80483C6u: goto L_80483C6;
    case 0x80483C8u: goto L_80483C8;
    case 0x80483CAu: goto L_80483CA;
    case 0x80483CCu: goto L_80483CC;
    case 0x80483CEu: goto L_80483CE;
    case 0x80483D0u: goto L_80483D0;
    case 0x80483D2u: goto L_80483D2;
    case 0x80483D4u: goto L_80483D4;
    case 0x80483D6u: goto L_80483D6;
    case 0x80483D8u: goto L_80483D8;
    case 0x80483DAu: goto L_80483DA;
    case 0x80483DCu: goto L_80483DC;
    case 0x80483DEu: goto L_80483DE;
    case 0x80483E0u: goto L_80483E0;
    case 0x80483E2u: goto L_80483E2;
    case 0x80483E4u: goto L_80483E4;
    case 0x80483E6u: goto L_80483E6;
    case 0x80483E8u: goto L_80483E8;
    case 0x80483EAu: goto L_80483EA;
    case 0x80483ECu: goto L_80483EC;
    case 0x80483EEu: goto L_80483EE;
    case 0x80483F0u: goto L_80483F0;
    default: goto bad;
    }
L_80483B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80483BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80483BC: cyc -= 2; r1 = rd8(r4 + 10);
L_80483BE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80483C0: cyc -= 2; r0 = 0x80D14C4u;
L_80483C2: cyc -= 2; ADDS(r1, r1, r0);
L_80483C4: cyc -= 2; r0 = ldr32(r4 + 80);
L_80483C6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80483C8: cyc -= 2; r2 = ldrsb(r1 + r2);
L_80483CA: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80483CC: cyc -= 2; r3 = ldrsb(r1 + r3);
L_80483CE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80483D0: cyc -= 2; r14 = 0x806F3D4u;
L_80483D2: cyc -= 2; { u32 t = r14 + 252; r14 = 0x80483D5u; pc = t & ~1u; goto out; }
L_80483D4: cyc -= 2; r3 = 0x80D14A4u;
L_80483D6: cyc -= 2; r1 = rd8(r4 + 10);
L_80483D8: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80483DA: cyc -= 2; r0 = ldr32(r4 + 80);
L_80483DC: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80483DE: cyc -= 2; r0 = rd8(r0 + 0);
L_80483E0: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80483E2: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80483E4: cyc -= 2; r0 &= r2; NZ(r0);
L_80483E6: cyc -= 2; ADDS(r1, r1, r0);
L_80483E8: cyc -= 2; ADDS(r1, r1, r3);
L_80483EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80483EC: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80483EE: cyc -= 2; w16(r4 + 54, r0);
L_80483F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80483F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2683(void)
{
    REGS();
    switch (pc) {
    case 0x80483FCu: goto L_80483FC;
    case 0x80483FEu: goto L_80483FE;
    case 0x8048400u: goto L_8048400;
    case 0x8048402u: goto L_8048402;
    case 0x8048404u: goto L_8048404;
    case 0x8048406u: goto L_8048406;
    case 0x8048408u: goto L_8048408;
    case 0x804840Au: goto L_804840A;
    case 0x804840Cu: goto L_804840C;
    case 0x804840Eu: goto L_804840E;
    case 0x8048410u: goto L_8048410;
    case 0x8048412u: goto L_8048412;
    case 0x8048414u: goto L_8048414;
    case 0x8048416u: goto L_8048416;
    case 0x8048418u: goto L_8048418;
    case 0x804841Au: goto L_804841A;
    case 0x804841Cu: goto L_804841C;
    case 0x804841Eu: goto L_804841E;
    case 0x8048420u: goto L_8048420;
    case 0x8048422u: goto L_8048422;
    case 0x8048424u: goto L_8048424;
    case 0x8048426u: goto L_8048426;
    case 0x8048428u: goto L_8048428;
    case 0x804842Au: goto L_804842A;
    case 0x804842Cu: goto L_804842C;
    case 0x804842Eu: goto L_804842E;
    case 0x8048430u: goto L_8048430;
    case 0x8048432u: goto L_8048432;
    case 0x8048434u: goto L_8048434;
    default: goto bad;
    }
L_80483FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80483FE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8048400: cyc -= 2; r0 = 0x30010A0u;
L_8048402: cyc -= 2; ADDS(r0, r0, 0x39u);
L_8048404: cyc -= 2; r2 = rd8(r0 + 0);
L_8048406: cyc -= 2; CMP(r2, 0x0u);
L_8048408: cyc -= 2; if (!fz) goto L_8048420;
L_804840A: cyc -= 2; r1 = rd8(r5 + 16);
L_804840C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804840E: cyc -= 2; r0 &= r1; NZ(r0);
L_8048410: cyc -= 2; w8(r5 + 16, r0);
L_8048412: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048414: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8048416: cyc -= 2; w8(r0 + 0, r2);
L_8048418: cyc -= 2; ADDS(r1, r5, 0x0u);
L_804841A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_804841C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804841E: cyc -= 2; w8(r1 + 0, r0);
L_8048420: cyc -= 2; r4 = 0x80D1598u;
L_8048422: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048424: cyc -= 2; r14 = 0x8002428u;
L_8048426: cyc -= 2; { u32 t = r14 + 1052; r14 = 0x8048429u; pc = t & ~1u; goto out; }
L_8048428: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804842A: cyc -= 2; ADDS(r0, r0, r4);
L_804842C: cyc -= 2; r1 = ldr32(r0 + 0);
L_804842E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048430: cyc -= 2; r14 = 0x8000434u;
L_8048432: cyc -= 2; { u32 t = r14 + 2824; r14 = 0x8048435u; pc = t & ~1u; goto out; }
L_8048434: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2684(void)
{
    REGS();
    switch (pc) {
    case 0x8048440u: goto L_8048440;
    case 0x8048442u: goto L_8048442;
    case 0x8048444u: goto L_8048444;
    case 0x8048446u: goto L_8048446;
    case 0x8048448u: goto L_8048448;
    case 0x804844Au: goto L_804844A;
    case 0x804844Cu: goto L_804844C;
    case 0x804844Eu: goto L_804844E;
    case 0x8048450u: goto L_8048450;
    default: goto bad;
    }
L_8048440: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8048442: cyc -= 2; r2 = 0x80D15B0u;
L_8048444: cyc -= 2; r1 = rd8(r0 + 12);
L_8048446: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8048448: cyc -= 2; ADDS(r1, r1, r2);
L_804844A: cyc -= 2; r1 = ldr32(r1 + 0);
L_804844C: cyc -= 2; r14 = 0x8000450u;
L_804844E: cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8048451u; pc = t & ~1u; goto out; }
L_8048450: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048452u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2685(void)
{
    REGS();
    switch (pc) {
    case 0x8048458u: goto L_8048458;
    case 0x804845Au: goto L_804845A;
    case 0x804845Cu: goto L_804845C;
    case 0x804845Eu: goto L_804845E;
    case 0x8048460u: goto L_8048460;
    default: goto bad;
    }
L_8048458: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804845A: cyc -= 2; r1 = 0x80D1598u;
L_804845C: cyc -= 2; r14 = 0x804A460u;
L_804845E: cyc -= 2; { u32 t = r14 + 748; r14 = 0x8048461u; pc = t & ~1u; goto out; }
L_8048460: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2686(void)
{
    REGS();
    switch (pc) {
    case 0x8048468u: goto L_8048468;
    case 0x804846Au: goto L_804846A;
    case 0x804846Cu: goto L_804846C;
    case 0x804846Eu: goto L_804846E;
    case 0x8048470u: goto L_8048470;
    case 0x8048472u: goto L_8048472;
    case 0x8048474u: goto L_8048474;
    case 0x8048476u: goto L_8048476;
    case 0x8048478u: goto L_8048478;
    case 0x804847Au: goto L_804847A;
    case 0x804847Cu: goto L_804847C;
    case 0x804847Eu: goto L_804847E;
    case 0x8048480u: goto L_8048480;
    case 0x8048482u: goto L_8048482;
    case 0x8048484u: goto L_8048484;
    default: goto bad;
    }
L_8048468: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804846A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804846C: cyc -= 2; r14 = 0x806E470u;
L_804846E: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8048471u; pc = t & ~1u; goto out; }
L_8048470: cyc -= 2; CMP(r0, 0x0u);
L_8048472: cyc -= 2; if (fz) goto L_8048484;
L_8048474: cyc -= 2; r0 = 0x80D15C0u;
L_8048476: cyc -= 2; r1 = rd8(r4 + 13);
L_8048478: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_804847A: cyc -= 2; ADDS(r1, r1, r0);
L_804847C: cyc -= 2; r1 = ldr32(r1 + 0);
L_804847E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048480: cyc -= 2; r14 = 0x8000484u;
L_8048482: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x8048485u; pc = t & ~1u; goto out; }
L_8048484: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048486u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2687(void)
{
    REGS();
    switch (pc) {
    case 0x804848Cu: goto L_804848C;
    case 0x804848Eu: goto L_804848E;
    case 0x8048490u: goto L_8048490;
    default: goto bad;
    }
L_804848C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804848E: cyc -= 2; w8(r0 + 13, r1);
L_8048490: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8048492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2688(void)
{
    REGS();
    switch (pc) {
    case 0x8048494u: goto L_8048494;
    case 0x8048496u: goto L_8048496;
    case 0x8048498u: goto L_8048498;
    case 0x804849Au: goto L_804849A;
    case 0x804849Cu: goto L_804849C;
    case 0x804849Eu: goto L_804849E;
    case 0x80484A0u: goto L_80484A0;
    case 0x80484A2u: goto L_80484A2;
    case 0x80484A4u: goto L_80484A4;
    case 0x80484A6u: goto L_80484A6;
    case 0x80484A8u: goto L_80484A8;
    case 0x80484AAu: goto L_80484AA;
    case 0x80484ACu: goto L_80484AC;
    case 0x80484AEu: goto L_80484AE;
    case 0x80484B0u: goto L_80484B0;
    case 0x80484B2u: goto L_80484B2;
    case 0x80484B4u: goto L_80484B4;
    case 0x80484B6u: goto L_80484B6;
    case 0x80484B8u: goto L_80484B8;
    case 0x80484BAu: goto L_80484BA;
    case 0x80484BCu: goto L_80484BC;
    case 0x80484BEu: goto L_80484BE;
    case 0x80484C0u: goto L_80484C0;
    case 0x80484C2u: goto L_80484C2;
    case 0x80484C4u: goto L_80484C4;
    case 0x80484C6u: goto L_80484C6;
    case 0x80484C8u: goto L_80484C8;
    case 0x80484CAu: goto L_80484CA;
    case 0x80484CCu: goto L_80484CC;
    case 0x80484CEu: goto L_80484CE;
    case 0x80484D0u: goto L_80484D0;
    case 0x80484D2u: goto L_80484D2;
    case 0x80484D4u: goto L_80484D4;
    case 0x80484D6u: goto L_80484D6;
    case 0x80484D8u: goto L_80484D8;
    case 0x80484DAu: goto L_80484DA;
    case 0x80484DCu: goto L_80484DC;
    case 0x80484DEu: goto L_80484DE;
    case 0x80484E0u: goto L_80484E0;
    case 0x80484E2u: goto L_80484E2;
    case 0x80484E4u: goto L_80484E4;
    case 0x80484E6u: goto L_80484E6;
    case 0x80484E8u: goto L_80484E8;
    case 0x80484EAu: goto L_80484EA;
    case 0x80484ECu: goto L_80484EC;
    case 0x80484EEu: goto L_80484EE;
    case 0x80484F0u: goto L_80484F0;
    case 0x80484F2u: goto L_80484F2;
    case 0x80484F4u: goto L_80484F4;
    case 0x80484F6u: goto L_80484F6;
    case 0x80484F8u: goto L_80484F8;
    case 0x80484FAu: goto L_80484FA;
    case 0x80484FCu: goto L_80484FC;
    case 0x80484FEu: goto L_80484FE;
    case 0x8048500u: goto L_8048500;
    case 0x8048502u: goto L_8048502;
    case 0x8048504u: goto L_8048504;
    case 0x8048506u: goto L_8048506;
    case 0x8048508u: goto L_8048508;
    case 0x804850Au: goto L_804850A;
    case 0x804850Cu: goto L_804850C;
    case 0x804850Eu: goto L_804850E;
    case 0x8048510u: goto L_8048510;
    case 0x8048512u: goto L_8048512;
    case 0x8048514u: goto L_8048514;
    case 0x8048516u: goto L_8048516;
    case 0x8048518u: goto L_8048518;
    case 0x804851Au: goto L_804851A;
    case 0x804851Cu: goto L_804851C;
    case 0x804851Eu: goto L_804851E;
    case 0x8048520u: goto L_8048520;
    case 0x8048522u: goto L_8048522;
    default: goto bad;
    }
L_8048494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8048496: cyc -= 2; r14 = 0x806E49Au;
L_8048498: cyc -= 2; { u32 t = r14 + 2702; r14 = 0x804849Bu; pc = t & ~1u; goto out; }
L_804849A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_804849C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804849E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80484A0: cyc -= 2; r14 = 0x806E4A4u;
L_80484A2: cyc -= 2; { u32 t = r14 + 2432; r14 = 0x80484A5u; pc = t & ~1u; goto out; }
L_80484A4: cyc -= 2; CMP(r0, 0x0u);
L_80484A6: cyc -= 2; if (fz) goto L_80484AE;
L_80484A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80484AA: cyc -= 2; r14 = 0x804A4AEu;
L_80484AC: cyc -= 2; { u32 t = r14 + 66; r14 = 0x80484AFu; pc = t & ~1u; goto out; }
L_80484AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80484B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80484B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80484B4: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80484B6: cyc -= 2; w8(r4 + 28, r5);
L_80484B8: cyc -= 2; r0 = rd8(r4 + 27);
L_80484BA: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80484BC: cyc -= 2; r0 |= r1; NZ(r0);
L_80484BE: cyc -= 2; w8(r4 + 27, r0);
L_80484C0: cyc -= 2; r0 = rd8(r4 + 25);
L_80484C2: cyc -= 2; r0 |= r1; NZ(r0);
L_80484C4: cyc -= 2; w8(r4 + 25, r0);
L_80484C6: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80484C8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80484CA: cyc -= 2; r0 = rd8(r2 + 0);
L_80484CC: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80484CE: cyc -= 2; r0 |= r1; NZ(r0);
L_80484D0: cyc -= 2; w8(r2 + 0, r0);
L_80484D2: cyc -= 2; r0 = rd8(r4 + 21);
L_80484D4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80484D6: cyc -= 2; w8(r4 + 20, r0);
L_80484D8: cyc -= 2; r0 = rd8(r4 + 10);
L_80484DA: cyc -= 2; CMP(r0, 0x0u);
L_80484DC: cyc -= 2; if (!fz) { pc = 0x8048528u; goto out; }
L_80484DE: cyc -= 2; r1 = rd8(r4 + 20);
L_80484E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80484E2: cyc -= 2; r14 = 0x80034E6u;
L_80484E4: cyc -= 2; { u32 t = r14 + 3602; r14 = 0x80484E7u; pc = t & ~1u; goto out; }
L_80484E6: cyc -= 2; w8(r4 + 12, r5);
L_80484E8: cyc -= 2; r0 = rd8(r4 + 16);
L_80484EA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80484EC: cyc -= 2; r0 |= r1; NZ(r0);
L_80484EE: cyc -= 2; w8(r4 + 16, r0);
L_80484F0: cyc -= 2; r14 = 0x80004F4u;
L_80484F2: cyc -= 2; { u32 t = r14 + 2468; r14 = 0x80484F5u; pc = t & ~1u; goto out; }
L_80484F4: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80484F6: cyc -= 2; r14 = 0x80004FAu;
L_80484F8: cyc -= 2; { u32 t = r14 + 2614; r14 = 0x80484FBu; pc = t & ~1u; goto out; }
L_80484FA: cyc -= 2; r1 = rd8(r4 + 21);
L_80484FC: cyc -= 2; ADDS(r1, r1, r0);
L_80484FE: cyc -= 2; SUBS(r1, r1, 0x5u);
L_8048500: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_8048502: cyc -= 2; r1 &= r2; NZ(r1);
L_8048504: cyc -= 2; w8(r4 + 21, r1);
L_8048506: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8048508: cyc -= 2; r2 = 0x80D15CCu;
L_804850A: cyc -= 2; ADDS(r1, r0, r2);
L_804850C: cyc -= 2; r1 = rd8(r1 + 0);
L_804850E: cyc -= 2; w8(r4 + 14, r1);
L_8048510: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8048512: cyc -= 2; ADDS(r0, r0, r2);
L_8048514: cyc -= 2; r0 = rd8(r0 + 0);
L_8048516: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8048518: cyc -= 2; ADDS(r1, r1, 0x7Bu);
L_804851A: cyc -= 2; w8(r1 + 0, r0);
L_804851C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_804851E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8048520: cyc -= 2; w16(r4 + 36, r0);
L_8048522: cyc -= 2; { pc = 0x8048536u; goto out; }
    pc = 0x8048524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2689(void)
{
    REGS();
    switch (pc) {
    case 0x8048528u: goto L_8048528;
    case 0x804852Au: goto L_804852A;
    case 0x804852Cu: goto L_804852C;
    case 0x804852Eu: goto L_804852E;
    case 0x8048530u: goto L_8048530;
    case 0x8048532u: goto L_8048532;
    case 0x8048534u: goto L_8048534;
    case 0x8048536u: goto L_8048536;
    case 0x8048538u: goto L_8048538;
    case 0x804853Au: goto L_804853A;
    case 0x804853Cu: goto L_804853C;
    case 0x804853Eu: goto L_804853E;
    case 0x8048540u: goto L_8048540;
    case 0x8048542u: goto L_8048542;
    case 0x8048544u: goto L_8048544;
    case 0x8048546u: goto L_8048546;
    case 0x8048548u: goto L_8048548;
    case 0x804854Au: goto L_804854A;
    case 0x804854Cu: goto L_804854C;
    case 0x804854Eu: goto L_804854E;
    case 0x8048550u: goto L_8048550;
    case 0x8048552u: goto L_8048552;
    case 0x8048554u: goto L_8048554;
    case 0x8048556u: goto L_8048556;
    case 0x8048558u: goto L_8048558;
    case 0x804855Au: goto L_804855A;
    case 0x804855Cu: goto L_804855C;
    case 0x804855Eu: goto L_804855E;
    case 0x8048560u: goto L_8048560;
    case 0x8048562u: goto L_8048562;
    case 0x8048564u: goto L_8048564;
    case 0x8048566u: goto L_8048566;
    case 0x8048568u: goto L_8048568;
    case 0x804856Au: goto L_804856A;
    case 0x804856Cu: goto L_804856C;
    case 0x804856Eu: goto L_804856E;
    case 0x8048570u: goto L_8048570;
    case 0x8048572u: goto L_8048572;
    case 0x8048574u: goto L_8048574;
    case 0x8048576u: goto L_8048576;
    case 0x8048578u: goto L_8048578;
    case 0x804857Au: goto L_804857A;
    case 0x804857Cu: goto L_804857C;
    case 0x804857Eu: goto L_804857E;
    case 0x8048580u: goto L_8048580;
    case 0x8048582u: goto L_8048582;
    case 0x8048584u: goto L_8048584;
    case 0x8048586u: goto L_8048586;
    case 0x8048588u: goto L_8048588;
    default: goto bad;
    }
L_8048528: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804852A: cyc -= 2; w8(r4 + 12, r0);
L_804852C: cyc -= 2; w8(r4 + 14, r5);
L_804852E: cyc -= 2; r1 = rd8(r4 + 24);
L_8048530: cyc -= 2; SUBS(r0, r0, 0x6u);
L_8048532: cyc -= 2; r0 &= r1; NZ(r0);
L_8048534: cyc -= 2; w8(r4 + 24, r0);
L_8048536: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8048538: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804853A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804853C: cyc -= 2; r14 = 0x806E540u;
L_804853E: cyc -= 2; { u32 t = r14 + 2972; r14 = 0x8048541u; pc = t & ~1u; goto out; }
L_8048540: cyc -= 2; r0 = rd8(r4 + 14);
L_8048542: cyc -= 2; CMP(r0, 0x0u);
L_8048544: cyc -= 2; if (fz) goto L_8048566;
L_8048546: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8048548: cyc -= 2; w8(r4 + 14, r0);
L_804854A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_804854C: cyc -= 2; r0 &= r1; NZ(r0);
L_804854E: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8048550: cyc -= 2; r0 &= r1; NZ(r0);
L_8048552: cyc -= 2; CMP(r0, 0x0u);
L_8048554: cyc -= 2; if (!fz) goto L_8048566;
L_8048556: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048558: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_804855A: cyc -= 2; r0 = rd8(r0 + 0);
L_804855C: cyc -= 2; r1 = rd8(r4 + 21);
L_804855E: cyc -= 2; ADDS(r0, r0, r1);
L_8048560: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_8048562: cyc -= 2; r0 &= r1; NZ(r0);
L_8048564: cyc -= 2; w8(r4 + 21, r0);
L_8048566: cyc -= 2; r0 = rd8(r4 + 20);
L_8048568: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_804856A: cyc -= 2; CMP(r0, 0x1u);
L_804856C: cyc -= 2; if (fz) { pc = 0x8048590u; goto out; }
L_804856E: cyc -= 2; CMP(r0, 0x1u);
L_8048570: cyc -= 2; if (!fz && fn == fv) goto L_8048578;
L_8048572: cyc -= 2; CMP(r0, 0x0u);
L_8048574: cyc -= 2; if (fz) goto L_804857E;
L_8048576: cyc -= 2; { pc = 0x80485C0u; goto out; }
L_8048578: cyc -= 2; CMP(r0, 0x2u);
L_804857A: cyc -= 2; if (fz) { pc = 0x80485A8u; goto out; }
L_804857C: cyc -= 2; { pc = 0x80485C0u; goto out; }
L_804857E: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8048580: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8048582: cyc -= 2; r0 = 0x3000BF0u;
L_8048584: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8048586: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8048588: cyc -= 2; { pc = 0x80485CAu; goto out; }
    pc = 0x804858Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2690(void)
{
    REGS();
    switch (pc) {
    case 0x8048590u: goto L_8048590;
    case 0x8048592u: goto L_8048592;
    case 0x8048594u: goto L_8048594;
    case 0x8048596u: goto L_8048596;
    case 0x8048598u: goto L_8048598;
    case 0x804859Au: goto L_804859A;
    case 0x804859Cu: goto L_804859C;
    case 0x804859Eu: goto L_804859E;
    case 0x80485A0u: goto L_80485A0;
    default: goto bad;
    }
L_8048590: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8048592: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8048594: cyc -= 2; r0 = 0x3000BF0u;
L_8048596: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8048598: cyc -= 2; r0 = ldrsh(r0 + r2);
L_804859A: cyc -= 2; r2 = 0x84u; NZ(r2);
L_804859C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804859E: cyc -= 2; ADDS(r0, r0, r2);
L_80485A0: cyc -= 2; { pc = 0x80485B4u; goto out; }
    pc = 0x80485A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2691(void)
{
    REGS();
    switch (pc) {
    case 0x80485A8u: goto L_80485A8;
    case 0x80485AAu: goto L_80485AA;
    case 0x80485ACu: goto L_80485AC;
    case 0x80485AEu: goto L_80485AE;
    case 0x80485B0u: goto L_80485B0;
    case 0x80485B2u: goto L_80485B2;
    case 0x80485B4u: goto L_80485B4;
    case 0x80485B6u: goto L_80485B6;
    case 0x80485B8u: goto L_80485B8;
    default: goto bad;
    }
L_80485A8: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80485AA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80485AC: cyc -= 2; r0 = 0x3000BF0u;
L_80485AE: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80485B0: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80485B2: cyc -= 2; ADDS(r0, r0, 0xB8u);
L_80485B4: cyc -= 2; CMP(r1, r0);
L_80485B6: cyc -= 2; if (fn != fv) { pc = 0x80485E0u; goto out; }
L_80485B8: cyc -= 2; { pc = 0x80485D0u; goto out; }
    pc = 0x80485BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2692(void)
{
    REGS();
    switch (pc) {
    case 0x80485C0u: goto L_80485C0;
    case 0x80485C2u: goto L_80485C2;
    case 0x80485C4u: goto L_80485C4;
    case 0x80485C6u: goto L_80485C6;
    case 0x80485C8u: goto L_80485C8;
    case 0x80485CAu: goto L_80485CA;
    case 0x80485CCu: goto L_80485CC;
    case 0x80485CEu: goto L_80485CE;
    case 0x80485D0u: goto L_80485D0;
    case 0x80485D2u: goto L_80485D2;
    case 0x80485D4u: goto L_80485D4;
    case 0x80485D6u: goto L_80485D6;
    case 0x80485D8u: goto L_80485D8;
    case 0x80485DAu: goto L_80485DA;
    case 0x80485DCu: goto L_80485DC;
    case 0x80485DEu: goto L_80485DE;
    case 0x80485E0u: goto L_80485E0;
    default: goto bad;
    }
L_80485C0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80485C2: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80485C4: cyc -= 2; r0 = 0x3000BF0u;
L_80485C6: cyc -= 2; r2 = 0xAu; NZ(r2);
L_80485C8: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80485CA: cyc -= 2; SUBS(r0, r0, 0x18u);
L_80485CC: cyc -= 2; CMP(r1, r0);
L_80485CE: cyc -= 2; if (!fz && fn == fv) goto L_80485E0;
L_80485D0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80485D2: cyc -= 2; w8(r4 + 12, r0);
L_80485D4: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80485D6: cyc -= 2; w8(r4 + 14, r0);
L_80485D8: cyc -= 2; r1 = rd8(r4 + 24);
L_80485DA: cyc -= 2; SUBS(r0, r0, 0x5Eu);
L_80485DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80485DE: cyc -= 2; w8(r4 + 24, r0);
L_80485E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80485E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2693(void)
{
    REGS();
    switch (pc) {
    case 0x80485E8u: goto L_80485E8;
    case 0x80485EAu: goto L_80485EA;
    case 0x80485ECu: goto L_80485EC;
    case 0x80485EEu: goto L_80485EE;
    case 0x80485F0u: goto L_80485F0;
    case 0x80485F2u: goto L_80485F2;
    case 0x80485F4u: goto L_80485F4;
    case 0x80485F6u: goto L_80485F6;
    case 0x80485F8u: goto L_80485F8;
    case 0x80485FAu: goto L_80485FA;
    case 0x80485FCu: goto L_80485FC;
    case 0x80485FEu: goto L_80485FE;
    case 0x8048600u: goto L_8048600;
    case 0x8048602u: goto L_8048602;
    case 0x8048604u: goto L_8048604;
    case 0x8048606u: goto L_8048606;
    case 0x8048608u: goto L_8048608;
    case 0x804860Au: goto L_804860A;
    case 0x804860Cu: goto L_804860C;
    case 0x804860Eu: goto L_804860E;
    case 0x8048610u: goto L_8048610;
    case 0x8048612u: goto L_8048612;
    case 0x8048614u: goto L_8048614;
    case 0x8048616u: goto L_8048616;
    case 0x8048618u: goto L_8048618;
    case 0x804861Au: goto L_804861A;
    case 0x804861Cu: goto L_804861C;
    case 0x804861Eu: goto L_804861E;
    case 0x8048620u: goto L_8048620;
    case 0x8048622u: goto L_8048622;
    case 0x8048624u: goto L_8048624;
    case 0x8048626u: goto L_8048626;
    case 0x8048628u: goto L_8048628;
    case 0x804862Au: goto L_804862A;
    case 0x804862Cu: goto L_804862C;
    case 0x804862Eu: goto L_804862E;
    case 0x8048630u: goto L_8048630;
    case 0x8048632u: goto L_8048632;
    case 0x8048634u: goto L_8048634;
    case 0x8048636u: goto L_8048636;
    case 0x8048638u: goto L_8048638;
    case 0x804863Au: goto L_804863A;
    case 0x804863Cu: goto L_804863C;
    case 0x804863Eu: goto L_804863E;
    case 0x8048640u: goto L_8048640;
    case 0x8048642u: goto L_8048642;
    case 0x8048644u: goto L_8048644;
    case 0x8048646u: goto L_8048646;
    case 0x8048648u: goto L_8048648;
    case 0x804864Au: goto L_804864A;
    case 0x804864Cu: goto L_804864C;
    case 0x804864Eu: goto L_804864E;
    case 0x8048650u: goto L_8048650;
    case 0x8048652u: goto L_8048652;
    case 0x8048654u: goto L_8048654;
    case 0x8048656u: goto L_8048656;
    case 0x8048658u: goto L_8048658;
    case 0x804865Au: goto L_804865A;
    case 0x804865Cu: goto L_804865C;
    case 0x804865Eu: goto L_804865E;
    case 0x8048660u: goto L_8048660;
    case 0x8048662u: goto L_8048662;
    case 0x8048664u: goto L_8048664;
    case 0x8048666u: goto L_8048666;
    case 0x8048668u: goto L_8048668;
    case 0x804866Au: goto L_804866A;
    case 0x804866Cu: goto L_804866C;
    case 0x804866Eu: goto L_804866E;
    case 0x8048670u: goto L_8048670;
    case 0x8048672u: goto L_8048672;
    case 0x8048674u: goto L_8048674;
    case 0x8048676u: goto L_8048676;
    case 0x8048678u: goto L_8048678;
    case 0x804867Au: goto L_804867A;
    case 0x804867Cu: goto L_804867C;
    case 0x804867Eu: goto L_804867E;
    case 0x8048680u: goto L_8048680;
    case 0x8048682u: goto L_8048682;
    default: goto bad;
    }
L_80485E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80485EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80485EC: cyc -= 2; r0 = rd8(r4 + 14);
L_80485EE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80485F0: cyc -= 2; w8(r4 + 14, r0);
L_80485F2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80485F4: cyc -= 2; CMP(r0, 0x0u);
L_80485F6: cyc -= 2; if (!fz) { pc = 0x80486B6u; goto out; }
L_80485F8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80485FA: cyc -= 2; w8(r4 + 12, r0);
L_80485FC: cyc -= 2; r0 = rd8(r4 + 16);
L_80485FE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8048600: cyc -= 2; r0 |= r1; NZ(r0);
L_8048602: cyc -= 2; w8(r4 + 16, r0);
L_8048604: cyc -= 2; r14 = 0x8000608u;
L_8048606: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x8048609u; pc = t & ~1u; goto out; }
L_8048608: cyc -= 2; r1 = rd8(r4 + 24);
L_804860A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804860C: cyc -= 2; SUBS(r0, 0u, r0);
L_804860E: cyc -= 2; r0 &= r1; NZ(r0);
L_8048610: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8048612: cyc -= 2; r0 |= r1; NZ(r0);
L_8048614: cyc -= 2; w8(r4 + 24, r0);
L_8048616: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8048618: cyc -= 2; ADDS(r2, r2, 0x29u);
L_804861A: cyc -= 2; r1 = rd8(r2 + 0);
L_804861C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804861E: cyc -= 2; SUBS(r0, 0u, r0);
L_8048620: cyc -= 2; r0 &= r1; NZ(r0);
L_8048622: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8048624: cyc -= 2; r0 |= r1; NZ(r0);
L_8048626: cyc -= 2; w8(r2 + 0, r0);
L_8048628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804862A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_804862C: cyc -= 2; r0 = ldr16(r0 + 0);
L_804862E: cyc -= 2; w16(r4 + 36, r0);
L_8048630: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8048632: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8048634: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8048636: cyc -= 2; w8(r1 + 0, r0);
L_8048638: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804863A: cyc -= 2; r14 = 0x801663Eu;
L_804863C: cyc -= 2; { u32 t = r14 + 1034; r14 = 0x804863Fu; pc = t & ~1u; goto out; }
L_804863E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048640: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_8048642: cyc -= 2; r0 = rd8(r0 + 0);
L_8048644: cyc -= 2; w8(r4 + 21, r0);
L_8048646: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8048648: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
L_804864A: cyc -= 2; w8(r4 + 20, r0);
L_804864C: cyc -= 2; r1 = rd8(r4 + 20);
L_804864E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048650: cyc -= 2; r14 = 0x8003654u;
L_8048652: cyc -= 2; { u32 t = r14 + 3236; r14 = 0x8048655u; pc = t & ~1u; goto out; }
L_8048654: cyc -= 2; r0 = rd8(r4 + 20);
L_8048656: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_8048658: cyc -= 2; CMP(r0, 0x1u);
L_804865A: cyc -= 2; if (fz) { pc = 0x804868Cu; goto out; }
L_804865C: cyc -= 2; CMP(r0, 0x1u);
L_804865E: cyc -= 2; if (!fz && fn == fv) goto L_8048666;
L_8048660: cyc -= 2; CMP(r0, 0x0u);
L_8048662: cyc -= 2; if (fz) goto L_804866A;
L_8048664: cyc -= 2; { pc = 0x804868Cu; goto out; }
L_8048666: cyc -= 2; CMP(r0, 0x2u);
L_8048668: cyc -= 2; if (!fz) { pc = 0x804868Cu; goto out; }
L_804866A: cyc -= 2; r1 = 0x3001160u;
L_804866C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804866E: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8048670: cyc -= 2; r0 = ldr16(r0 + 0);
L_8048672: cyc -= 2; r1 = ldr16(r1 + 46);
L_8048674: cyc -= 2; ADDS(r0, r0, r1);
L_8048676: cyc -= 2; w16(r4 + 46, r0);
L_8048678: cyc -= 2; r1 = 0x3000BF0u;
L_804867A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804867C: cyc -= 2; ADDS(r0, r0, 0x76u);
L_804867E: cyc -= 2; r0 = ldr16(r0 + 0);
L_8048680: cyc -= 2; r1 = ldr16(r1 + 12);
L_8048682: cyc -= 2; { pc = 0x80486A4u; goto out; }
    pc = 0x8048684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2694(void)
{
    REGS();
    switch (pc) {
    case 0x804868Cu: goto L_804868C;
    case 0x804868Eu: goto L_804868E;
    case 0x8048690u: goto L_8048690;
    case 0x8048692u: goto L_8048692;
    case 0x8048694u: goto L_8048694;
    case 0x8048696u: goto L_8048696;
    case 0x8048698u: goto L_8048698;
    case 0x804869Au: goto L_804869A;
    case 0x804869Cu: goto L_804869C;
    case 0x804869Eu: goto L_804869E;
    case 0x80486A0u: goto L_80486A0;
    case 0x80486A2u: goto L_80486A2;
    case 0x80486A4u: goto L_80486A4;
    case 0x80486A6u: goto L_80486A6;
    case 0x80486A8u: goto L_80486A8;
    case 0x80486AAu: goto L_80486AA;
    case 0x80486ACu: goto L_80486AC;
    case 0x80486AEu: goto L_80486AE;
    case 0x80486B0u: goto L_80486B0;
    case 0x80486B2u: goto L_80486B2;
    case 0x80486B4u: goto L_80486B4;
    case 0x80486B6u: goto L_80486B6;
    default: goto bad;
    }
L_804868C: cyc -= 2; r1 = 0x3000BF0u;
L_804868E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048690: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8048692: cyc -= 2; r0 = ldr16(r0 + 0);
L_8048694: cyc -= 2; r1 = ldr16(r1 + 10);
L_8048696: cyc -= 2; ADDS(r0, r0, r1);
L_8048698: cyc -= 2; w16(r4 + 46, r0);
L_804869A: cyc -= 2; r1 = 0x3001160u;
L_804869C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804869E: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80486A0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80486A2: cyc -= 2; r1 = ldr16(r1 + 50);
L_80486A4: cyc -= 2; ADDS(r0, r0, r1);
L_80486A6: cyc -= 2; w16(r4 + 50, r0);
L_80486A8: cyc -= 2; r0 = rd8(r4 + 11);
L_80486AA: cyc -= 2; CMP(r0, 0x0u);
L_80486AC: cyc -= 2; if (!fz) goto L_80486B6;
L_80486AE: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_80486B0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80486B2: cyc -= 2; r14 = 0x80A26B6u;
L_80486B4: cyc -= 2; { u32 t = r14 + 970; r14 = 0x80486B7u; pc = t & ~1u; goto out; }
L_80486B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80486B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2695(void)
{
    REGS();
    switch (pc) {
    case 0x80486C0u: goto L_80486C0;
    case 0x80486C2u: goto L_80486C2;
    case 0x80486C4u: goto L_80486C4;
    case 0x80486C6u: goto L_80486C6;
    case 0x80486C8u: goto L_80486C8;
    case 0x80486CAu: goto L_80486CA;
    case 0x80486CCu: goto L_80486CC;
    case 0x80486CEu: goto L_80486CE;
    case 0x80486D0u: goto L_80486D0;
    case 0x80486D2u: goto L_80486D2;
    case 0x80486D4u: goto L_80486D4;
    case 0x80486D6u: goto L_80486D6;
    case 0x80486D8u: goto L_80486D8;
    case 0x80486DAu: goto L_80486DA;
    case 0x80486DCu: goto L_80486DC;
    case 0x80486DEu: goto L_80486DE;
    case 0x80486E0u: goto L_80486E0;
    case 0x80486E2u: goto L_80486E2;
    case 0x80486E4u: goto L_80486E4;
    case 0x80486E6u: goto L_80486E6;
    case 0x80486E8u: goto L_80486E8;
    case 0x80486EAu: goto L_80486EA;
    case 0x80486ECu: goto L_80486EC;
    case 0x80486EEu: goto L_80486EE;
    case 0x80486F0u: goto L_80486F0;
    default: goto bad;
    }
L_80486C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80486C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80486C4: cyc -= 2; r14 = 0x806E6C8u;
L_80486C6: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x80486C9u; pc = t & ~1u; goto out; }
L_80486C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80486CA: cyc -= 2; r14 = 0x80036CEu;
L_80486CC: cyc -= 2; { u32 t = r14 + 3134; r14 = 0x80486CFu; pc = t & ~1u; goto out; }
L_80486CE: cyc -= 2; r0 = rd8(r4 + 20);
L_80486D0: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80486D2: cyc -= 2; CMP(r0, 0x1u);
L_80486D4: cyc -= 2; if (fz) { pc = 0x80486F8u; goto out; }
L_80486D6: cyc -= 2; CMP(r0, 0x1u);
L_80486D8: cyc -= 2; if (!fz && fn == fv) goto L_80486E0;
L_80486DA: cyc -= 2; CMP(r0, 0x0u);
L_80486DC: cyc -= 2; if (fz) goto L_80486E6;
L_80486DE: cyc -= 2; { pc = 0x8048728u; goto out; }
L_80486E0: cyc -= 2; CMP(r0, 0x2u);
L_80486E2: cyc -= 2; if (fz) { pc = 0x8048710u; goto out; }
L_80486E4: cyc -= 2; { pc = 0x8048728u; goto out; }
L_80486E6: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80486E8: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80486EA: cyc -= 2; r0 = 0x3000BF0u;
L_80486EC: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80486EE: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80486F0: cyc -= 2; { pc = 0x8048732u; goto out; }
    pc = 0x80486F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2696(void)
{
    REGS();
    switch (pc) {
    case 0x80486F8u: goto L_80486F8;
    case 0x80486FAu: goto L_80486FA;
    case 0x80486FCu: goto L_80486FC;
    case 0x80486FEu: goto L_80486FE;
    case 0x8048700u: goto L_8048700;
    case 0x8048702u: goto L_8048702;
    case 0x8048704u: goto L_8048704;
    case 0x8048706u: goto L_8048706;
    case 0x8048708u: goto L_8048708;
    default: goto bad;
    }
L_80486F8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80486FA: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80486FC: cyc -= 2; r0 = 0x3000BF0u;
L_80486FE: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8048700: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8048702: cyc -= 2; r2 = 0x8Cu; NZ(r2);
L_8048704: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_8048706: cyc -= 2; ADDS(r0, r0, r2);
L_8048708: cyc -= 2; { pc = 0x804871Cu; goto out; }
    pc = 0x804870Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2697(void)
{
    REGS();
    switch (pc) {
    case 0x8048710u: goto L_8048710;
    case 0x8048712u: goto L_8048712;
    case 0x8048714u: goto L_8048714;
    case 0x8048716u: goto L_8048716;
    case 0x8048718u: goto L_8048718;
    case 0x804871Au: goto L_804871A;
    case 0x804871Cu: goto L_804871C;
    case 0x804871Eu: goto L_804871E;
    case 0x8048720u: goto L_8048720;
    default: goto bad;
    }
L_8048710: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8048712: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8048714: cyc -= 2; r0 = 0x3000BF0u;
L_8048716: cyc -= 2; r2 = 0xCu; NZ(r2);
L_8048718: cyc -= 2; r0 = ldrsh(r0 + r2);
L_804871A: cyc -= 2; ADDS(r0, r0, 0xC8u);
L_804871C: cyc -= 2; CMP(r1, r0);
L_804871E: cyc -= 2; if (fn != fv) { pc = 0x804873Cu; goto out; }
L_8048720: cyc -= 2; { pc = 0x8048738u; goto out; }
    pc = 0x8048722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2698(void)
{
    REGS();
    switch (pc) {
    case 0x8048728u: goto L_8048728;
    case 0x804872Au: goto L_804872A;
    case 0x804872Cu: goto L_804872C;
    case 0x804872Eu: goto L_804872E;
    case 0x8048730u: goto L_8048730;
    case 0x8048732u: goto L_8048732;
    case 0x8048734u: goto L_8048734;
    case 0x8048736u: goto L_8048736;
    case 0x8048738u: goto L_8048738;
    case 0x804873Au: goto L_804873A;
    case 0x804873Cu: goto L_804873C;
    default: goto bad;
    }
L_8048728: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_804872A: cyc -= 2; r1 = ldrsh(r4 + r0);
L_804872C: cyc -= 2; r0 = 0x3000BF0u;
L_804872E: cyc -= 2; r2 = 0xAu; NZ(r2);
L_8048730: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8048732: cyc -= 2; SUBS(r0, r0, 0x28u);
L_8048734: cyc -= 2; CMP(r1, r0);
L_8048736: cyc -= 2; if (!fz && fn == fv) goto L_804873C;
L_8048738: cyc -= 2; r14 = 0x805D73Cu;
L_804873A: cyc -= 2; { u32 t = r14 + 2764; r14 = 0x804873Du; pc = t & ~1u; goto out; }
L_804873C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804873Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2699(void)
{
    REGS();
    switch (pc) {
    case 0x8048744u: goto L_8048744;
    case 0x8048746u: goto L_8048746;
    case 0x8048748u: goto L_8048748;
    case 0x804874Au: goto L_804874A;
    case 0x804874Cu: goto L_804874C;
    case 0x804874Eu: goto L_804874E;
    case 0x8048750u: goto L_8048750;
    case 0x8048752u: goto L_8048752;
    case 0x8048754u: goto L_8048754;
    case 0x8048756u: goto L_8048756;
    case 0x8048758u: goto L_8048758;
    case 0x804875Au: goto L_804875A;
    case 0x804875Cu: goto L_804875C;
    case 0x804875Eu: goto L_804875E;
    case 0x8048760u: goto L_8048760;
    case 0x8048762u: goto L_8048762;
    case 0x8048764u: goto L_8048764;
    case 0x8048766u: goto L_8048766;
    case 0x8048768u: goto L_8048768;
    default: goto bad;
    }
L_8048744: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8048746: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8048748: cyc -= 2; r0 = ldr32(r5 + 80);
L_804874A: cyc -= 2; r0 = ldr32(r0 + 4);
L_804874C: cyc -= 2; CMP(r0, 0x0u);
L_804874E: cyc -= 2; if (!fz) goto L_8048754;
L_8048750: cyc -= 2; r14 = 0x805D754u;
L_8048752: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8048755u; pc = t & ~1u; goto out; }
L_8048754: cyc -= 2; r4 = 0x80D1690u;
L_8048756: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048758: cyc -= 2; r14 = 0x800275Cu;
L_804875A: cyc -= 2; { u32 t = r14 + 232; r14 = 0x804875Du; pc = t & ~1u; goto out; }
L_804875C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804875E: cyc -= 2; ADDS(r0, r0, r4);
L_8048760: cyc -= 2; r1 = ldr32(r0 + 0);
L_8048762: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048764: cyc -= 2; r14 = 0x8000768u;
L_8048766: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x8048769u; pc = t & ~1u; goto out; }
L_8048768: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804876Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2700(void)
{
    REGS();
    switch (pc) {
    case 0x8048770u: goto L_8048770;
    case 0x8048772u: goto L_8048772;
    case 0x8048774u: goto L_8048774;
    case 0x8048776u: goto L_8048776;
    case 0x8048778u: goto L_8048778;
    case 0x804877Au: goto L_804877A;
    case 0x804877Cu: goto L_804877C;
    case 0x804877Eu: goto L_804877E;
    case 0x8048780u: goto L_8048780;
    default: goto bad;
    }
L_8048770: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8048772: cyc -= 2; r2 = 0x80D16A8u;
L_8048774: cyc -= 2; r1 = rd8(r0 + 12);
L_8048776: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8048778: cyc -= 2; ADDS(r1, r1, r2);
L_804877A: cyc -= 2; r1 = ldr32(r1 + 0);
L_804877C: cyc -= 2; r14 = 0x8000780u;
L_804877E: cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8048781u; pc = t & ~1u; goto out; }
L_8048780: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2701(void)
{
    REGS();
    switch (pc) {
    case 0x8048788u: goto L_8048788;
    case 0x804878Au: goto L_804878A;
    case 0x804878Cu: goto L_804878C;
    case 0x804878Eu: goto L_804878E;
    case 0x8048790u: goto L_8048790;
    case 0x8048792u: goto L_8048792;
    case 0x8048794u: goto L_8048794;
    case 0x8048796u: goto L_8048796;
    case 0x8048798u: goto L_8048798;
    case 0x804879Au: goto L_804879A;
    case 0x804879Cu: goto L_804879C;
    case 0x804879Eu: goto L_804879E;
    case 0x80487A0u: goto L_80487A0;
    case 0x80487A2u: goto L_80487A2;
    case 0x80487A4u: goto L_80487A4;
    case 0x80487A6u: goto L_80487A6;
    case 0x80487A8u: goto L_80487A8;
    case 0x80487AAu: goto L_80487AA;
    case 0x80487ACu: goto L_80487AC;
    case 0x80487AEu: goto L_80487AE;
    case 0x80487B0u: goto L_80487B0;
    case 0x80487B2u: goto L_80487B2;
    case 0x80487B4u: goto L_80487B4;
    case 0x80487B6u: goto L_80487B6;
    case 0x80487B8u: goto L_80487B8;
    case 0x80487BAu: goto L_80487BA;
    case 0x80487BCu: goto L_80487BC;
    case 0x80487BEu: goto L_80487BE;
    case 0x80487C0u: goto L_80487C0;
    case 0x80487C2u: goto L_80487C2;
    case 0x80487C4u: goto L_80487C4;
    case 0x80487C6u: goto L_80487C6;
    case 0x80487C8u: goto L_80487C8;
    case 0x80487CAu: goto L_80487CA;
    case 0x80487CCu: goto L_80487CC;
    case 0x80487CEu: goto L_80487CE;
    case 0x80487D0u: goto L_80487D0;
    case 0x80487D2u: goto L_80487D2;
    case 0x80487D4u: goto L_80487D4;
    case 0x80487D6u: goto L_80487D6;
    case 0x80487D8u: goto L_80487D8;
    case 0x80487DAu: goto L_80487DA;
    case 0x80487DCu: goto L_80487DC;
    case 0x80487DEu: goto L_80487DE;
    case 0x80487E0u: goto L_80487E0;
    case 0x80487E2u: goto L_80487E2;
    case 0x80487E4u: goto L_80487E4;
    case 0x80487E6u: goto L_80487E6;
    case 0x80487E8u: goto L_80487E8;
    case 0x80487EAu: goto L_80487EA;
    case 0x80487ECu: goto L_80487EC;
    case 0x80487EEu: goto L_80487EE;
    case 0x80487F0u: goto L_80487F0;
    case 0x80487F2u: goto L_80487F2;
    case 0x80487F4u: goto L_80487F4;
    case 0x80487F6u: goto L_80487F6;
    case 0x80487F8u: goto L_80487F8;
    case 0x80487FAu: goto L_80487FA;
    case 0x80487FCu: goto L_80487FC;
    case 0x80487FEu: goto L_80487FE;
    case 0x8048800u: goto L_8048800;
    case 0x8048802u: goto L_8048802;
    default: goto bad;
    }
L_8048788: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804878A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_804878C: cyc -= 2; r0 = 0x45u; NZ(r0);
L_804878E: cyc -= 2; ADDS(r0, r0, r5);
L_8048790: cyc -= 2; r12 = r0;
L_8048792: cyc -= 2; r0 = rd8(r0 + 0);
L_8048794: cyc -= 2; CMP(r0, 0xFFu);
L_8048796: cyc -= 2; if (fz) goto L_80487F4;
L_8048798: cyc -= 2; r3 = ldr32(r5 + 80);
L_804879A: cyc -= 2; ADDS(r2, r3, 0x0u);
L_804879C: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_804879E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80487A0: cyc -= 2; r1 = rd8(r5 + 10);
L_80487A2: cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
L_80487A4: cyc -= 2; r1 = rd8(r2 + 0);
L_80487A6: cyc -= 2; r0 |= r1; NZ(r0);
L_80487A8: cyc -= 2; w8(r2 + 0, r0);
L_80487AA: cyc -= 2; r4 = ldr32(r3 + 100);
L_80487AC: cyc -= 2; r0 = rd8(r5 + 10);
L_80487AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80487B0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80487B2: cyc -= 2; ADDS(r1, r1, 0x18u);
L_80487B4: cyc -= 2; ADDS(r1, r1, r0);
L_80487B6: cyc -= 2; r0 = ldr32(r5 + 76);
L_80487B8: cyc -= 2; w32(r1 + 0, r0);
L_80487BA: cyc -= 2; r2 = 0x3001160u;
L_80487BC: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_80487BE: cyc -= 2; r0 = ldrsh(r2 + r6);
L_80487C0: cyc -= 2; r6 = 0x2Eu; NZ(r6);
L_80487C2: cyc -= 2; r1 = ldrsh(r5 + r6);
L_80487C4: cyc -= 2; ADDS(r0, r0, r1);
L_80487C6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80487C8: cyc -= 2; ADDS(r0, r0, r1);
L_80487CA: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80487CC: cyc -= 2; w16(r4 + 56, r0);
L_80487CE: cyc -= 2; r4 = ldr32(r3 + 100);
L_80487D0: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80487D2: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80487D4: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80487D6: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80487D8: cyc -= 2; ADDS(r0, r0, r1);
L_80487DA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80487DC: cyc -= 2; ADDS(r0, r0, r1);
L_80487DE: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80487E0: cyc -= 2; w16(r4 + 58, r0);
L_80487E2: cyc -= 2; r2 = ldr32(r3 + 100);
L_80487E4: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80487E6: cyc -= 2; ADDS(r3, r3, 0x3Eu);
L_80487E8: cyc -= 2; r0 = rd8(r3 + 0);
L_80487EA: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80487EC: cyc -= 2; r0 ^= r1; NZ(r0);
L_80487EE: cyc -= 2; w8(r3 + 0, r0);
L_80487F0: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_80487F2: cyc -= 2; w8(r2 + 0, r0);
L_80487F4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80487F6: cyc -= 2; r6 = r12;
L_80487F8: cyc -= 2; w8(r6 + 0, r0);
L_80487FA: cyc -= 2; r1 = 0x80D1690u;
L_80487FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80487FE: cyc -= 2; r14 = 0x8049802u;
L_8048800: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x8048803u; pc = t & ~1u; goto out; }
L_8048802: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2702(void)
{
    REGS();
    switch (pc) {
    case 0x804880Cu: goto L_804880C;
    case 0x804880Eu: goto L_804880E;
    case 0x8048810u: goto L_8048810;
    case 0x8048812u: goto L_8048812;
    case 0x8048814u: goto L_8048814;
    case 0x8048816u: goto L_8048816;
    case 0x8048818u: goto L_8048818;
    case 0x804881Au: goto L_804881A;
    case 0x804881Cu: goto L_804881C;
    case 0x804881Eu: goto L_804881E;
    case 0x8048820u: goto L_8048820;
    case 0x8048822u: goto L_8048822;
    case 0x8048824u: goto L_8048824;
    case 0x8048826u: goto L_8048826;
    case 0x8048828u: goto L_8048828;
    case 0x804882Au: goto L_804882A;
    case 0x804882Cu: goto L_804882C;
    case 0x804882Eu: goto L_804882E;
    case 0x8048830u: goto L_8048830;
    case 0x8048832u: goto L_8048832;
    case 0x8048834u: goto L_8048834;
    case 0x8048836u: goto L_8048836;
    case 0x8048838u: goto L_8048838;
    case 0x804883Au: goto L_804883A;
    case 0x804883Cu: goto L_804883C;
    case 0x804883Eu: goto L_804883E;
    case 0x8048840u: goto L_8048840;
    case 0x8048842u: goto L_8048842;
    case 0x8048844u: goto L_8048844;
    default: goto bad;
    }
L_804880C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804880E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8048810: cyc -= 2; w8(r0 + 12, r1);
L_8048812: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_8048814: cyc -= 2; w8(r0 + 20, r1);
L_8048816: cyc -= 2; r3 = rd8(r0 + 27);
L_8048818: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_804881A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_804881C: cyc -= 2; r1 &= r3; NZ(r1);
L_804881E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_8048820: cyc -= 2; r1 |= r3; NZ(r1);
L_8048822: cyc -= 2; w8(r0 + 27, r1);
L_8048824: cyc -= 2; r1 = rd8(r0 + 25);
L_8048826: cyc -= 2; r2 &= r1; NZ(r2);
L_8048828: cyc -= 2; r2 |= r3; NZ(r2);
L_804882A: cyc -= 2; w8(r0 + 25, r2);
L_804882C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_804882E: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8048830: cyc -= 2; r1 = rd8(r3 + 0);
L_8048832: cyc -= 2; r2 = 0x7u; NZ(r2);
L_8048834: cyc -= 2; r1 |= r2; NZ(r1);
L_8048836: cyc -= 2; w8(r3 + 0, r1);
L_8048838: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804883A: cyc -= 2; ADDS(r2, r2, 0x38u);
L_804883C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804883E: cyc -= 2; w8(r2 + 0, r1);
L_8048840: cyc -= 2; r14 = 0x8048844u;
L_8048842: cyc -= 2; { u32 t = r14 + 504; r14 = 0x8048845u; pc = t & ~1u; goto out; }
L_8048844: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048846u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2703(void)
{
    REGS();
    switch (pc) {
    case 0x8048848u: goto L_8048848;
    case 0x804884Au: goto L_804884A;
    case 0x804884Cu: goto L_804884C;
    case 0x804884Eu: goto L_804884E;
    case 0x8048850u: goto L_8048850;
    case 0x8048852u: goto L_8048852;
    case 0x8048854u: goto L_8048854;
    case 0x8048856u: goto L_8048856;
    case 0x8048858u: goto L_8048858;
    case 0x804885Au: goto L_804885A;
    case 0x804885Cu: goto L_804885C;
    case 0x804885Eu: goto L_804885E;
    case 0x8048860u: goto L_8048860;
    case 0x8048862u: goto L_8048862;
    case 0x8048864u: goto L_8048864;
    case 0x8048866u: goto L_8048866;
    case 0x8048868u: goto L_8048868;
    case 0x804886Au: goto L_804886A;
    case 0x804886Cu: goto L_804886C;
    case 0x804886Eu: goto L_804886E;
    case 0x8048870u: goto L_8048870;
    case 0x8048872u: goto L_8048872;
    case 0x8048874u: goto L_8048874;
    case 0x8048876u: goto L_8048876;
    case 0x8048878u: goto L_8048878;
    case 0x804887Au: goto L_804887A;
    case 0x804887Cu: goto L_804887C;
    case 0x804887Eu: goto L_804887E;
    case 0x8048880u: goto L_8048880;
    case 0x8048882u: goto L_8048882;
    case 0x8048884u: goto L_8048884;
    case 0x8048886u: goto L_8048886;
    case 0x8048888u: goto L_8048888;
    case 0x804888Au: goto L_804888A;
    case 0x804888Cu: goto L_804888C;
    case 0x804888Eu: goto L_804888E;
    case 0x8048890u: goto L_8048890;
    case 0x8048892u: goto L_8048892;
    case 0x8048894u: goto L_8048894;
    case 0x8048896u: goto L_8048896;
    case 0x8048898u: goto L_8048898;
    case 0x804889Au: goto L_804889A;
    case 0x804889Cu: goto L_804889C;
    case 0x804889Eu: goto L_804889E;
    default: goto bad;
    }
L_8048848: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804884A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804884C: cyc -= 2; r14 = 0x8048850u;
L_804884E: cyc -= 2; { u32 t = r14 + 492; r14 = 0x8048851u; pc = t & ~1u; goto out; }
L_8048850: cyc -= 2; r5 = ldr32(r4 + 80);
L_8048852: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048854: cyc -= 2; r14 = 0x8048858u;
L_8048856: cyc -= 2; { u32 t = r14 + 564; r14 = 0x8048859u; pc = t & ~1u; goto out; }
L_8048858: cyc -= 2; CMP(r0, 0x0u);
L_804885A: cyc -= 2; if (fz) goto L_804887E;
L_804885C: cyc -= 2; r0 = rd8(r4 + 24);
L_804885E: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8048860: cyc -= 2; CMP(r0, 0x0u);
L_8048862: cyc -= 2; if (!fz) goto L_804886E;
L_8048864: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048866: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8048868: cyc -= 2; r2 = 0x40u; NZ(r2);
L_804886A: cyc -= 2; r14 = 0x80A186Eu;
L_804886C: cyc -= 2; { u32 t = r14 + 2394; r14 = 0x804886Fu; pc = t & ~1u; goto out; }
L_804886E: cyc -= 2; r0 = rd8(r4 + 24);
L_8048870: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8048872: cyc -= 2; SUBS(r1, 0u, r1);
L_8048874: cyc -= 2; r1 &= r0; NZ(r1);
L_8048876: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048878: cyc -= 2; r1 |= r0; NZ(r1);
L_804887A: cyc -= 2; w8(r4 + 24, r1);
L_804887C: cyc -= 2; goto L_8048888;
L_804887E: cyc -= 2; r1 = rd8(r4 + 24);
L_8048880: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8048882: cyc -= 2; SUBS(r0, 0u, r0);
L_8048884: cyc -= 2; r0 &= r1; NZ(r0);
L_8048886: cyc -= 2; w8(r4 + 24, r0);
L_8048888: cyc -= 2; ADDS(r0, r5, 0x0u);
L_804888A: cyc -= 2; ADDS(r0, r0, 0x78u);
L_804888C: cyc -= 2; r0 = rd8(r0 + 0);
L_804888E: cyc -= 2; r1 = rd8(r4 + 10);
L_8048890: cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
L_8048892: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8048894: cyc -= 2; r0 &= r1; NZ(r0);
L_8048896: cyc -= 2; CMP(r0, 0x0u);
L_8048898: cyc -= 2; if (fz) goto L_804889E;
L_804889A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804889C: cyc -= 2; w8(r4 + 12, r0);
L_804889E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80488A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2704(void)
{
    REGS();
    switch (pc) {
    case 0x80488A0u: goto L_80488A0;
    case 0x80488A2u: goto L_80488A2;
    case 0x80488A4u: goto L_80488A4;
    case 0x80488A6u: goto L_80488A6;
    case 0x80488A8u: goto L_80488A8;
    case 0x80488AAu: goto L_80488AA;
    case 0x80488ACu: goto L_80488AC;
    case 0x80488AEu: goto L_80488AE;
    case 0x80488B0u: goto L_80488B0;
    case 0x80488B2u: goto L_80488B2;
    case 0x80488B4u: goto L_80488B4;
    case 0x80488B6u: goto L_80488B6;
    case 0x80488B8u: goto L_80488B8;
    case 0x80488BAu: goto L_80488BA;
    case 0x80488BCu: goto L_80488BC;
    case 0x80488BEu: goto L_80488BE;
    case 0x80488C0u: goto L_80488C0;
    case 0x80488C2u: goto L_80488C2;
    case 0x80488C4u: goto L_80488C4;
    case 0x80488C6u: goto L_80488C6;
    case 0x80488C8u: goto L_80488C8;
    case 0x80488CAu: goto L_80488CA;
    case 0x80488CCu: goto L_80488CC;
    case 0x80488CEu: goto L_80488CE;
    case 0x80488D0u: goto L_80488D0;
    case 0x80488D2u: goto L_80488D2;
    case 0x80488D4u: goto L_80488D4;
    case 0x80488D6u: goto L_80488D6;
    case 0x80488D8u: goto L_80488D8;
    case 0x80488DAu: goto L_80488DA;
    case 0x80488DCu: goto L_80488DC;
    case 0x80488DEu: goto L_80488DE;
    case 0x80488E0u: goto L_80488E0;
    case 0x80488E2u: goto L_80488E2;
    case 0x80488E4u: goto L_80488E4;
    case 0x80488E6u: goto L_80488E6;
    case 0x80488E8u: goto L_80488E8;
    case 0x80488EAu: goto L_80488EA;
    case 0x80488ECu: goto L_80488EC;
    case 0x80488EEu: goto L_80488EE;
    case 0x80488F0u: goto L_80488F0;
    case 0x80488F2u: goto L_80488F2;
    case 0x80488F4u: goto L_80488F4;
    case 0x80488F6u: goto L_80488F6;
    case 0x80488F8u: goto L_80488F8;
    case 0x80488FAu: goto L_80488FA;
    case 0x80488FCu: goto L_80488FC;
    case 0x80488FEu: goto L_80488FE;
    case 0x8048900u: goto L_8048900;
    case 0x8048902u: goto L_8048902;
    case 0x8048904u: goto L_8048904;
    case 0x8048906u: goto L_8048906;
    case 0x8048908u: goto L_8048908;
    case 0x804890Au: goto L_804890A;
    case 0x804890Cu: goto L_804890C;
    case 0x804890Eu: goto L_804890E;
    case 0x8048910u: goto L_8048910;
    default: goto bad;
    }
L_80488A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80488A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80488A4: cyc -= 2; r14 = 0x80038A8u;
L_80488A6: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x80488A9u; pc = t & ~1u; goto out; }
L_80488A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80488AA: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80488AC: cyc -= 2; r1 = rd8(r0 + 0);
L_80488AE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80488B0: cyc -= 2; r0 &= r1; NZ(r0);
L_80488B2: cyc -= 2; CMP(r0, 0x0u);
L_80488B4: cyc -= 2; if (fz) goto L_80488CA;
L_80488B6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80488B8: cyc -= 2; w8(r4 + 12, r0);
L_80488BA: cyc -= 2; r1 = rd8(r4 + 16);
L_80488BC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80488BE: cyc -= 2; r0 |= r1; NZ(r0);
L_80488C0: cyc -= 2; w8(r4 + 16, r0);
L_80488C2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80488C4: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80488C6: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80488C8: cyc -= 2; w8(r1 + 0, r0);
L_80488CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80488CC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80488CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80488D0: cyc -= 2; r2 = ldr32(r4 + 80);
L_80488D2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80488D4: cyc -= 2; ADDS(r0, r0, 0x78u);
L_80488D6: cyc -= 2; r3 = rd8(r0 + 0);
L_80488D8: cyc -= 2; r1 = rd8(r4 + 10);
L_80488DA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80488DC: cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
L_80488DE: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80488E0: cyc -= 2; r0 &= r6; NZ(r0);
L_80488E2: cyc -= 2; CMP(r0, 0x0u);
L_80488E4: cyc -= 2; if (!fz) { pc = 0x8048950u; goto out; }
L_80488E6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80488E8: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80488EA: cyc -= 2; r0 = rd8(r0 + 0);
L_80488EC: cyc -= 2; CMP(r0, 0x0u);
L_80488EE: cyc -= 2; if (fz) { pc = 0x8048918u; goto out; }
L_80488F0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80488F2: cyc -= 2; w8(r4 + 12, r0);
L_80488F4: cyc -= 2; r1 = rd8(r4 + 16);
L_80488F6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80488F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80488FA: cyc -= 2; w8(r4 + 16, r0);
L_80488FC: cyc -= 2; r1 = 0x80D175Cu;
L_80488FE: cyc -= 2; r0 = rd8(r4 + 20);
L_8048900: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8048902: cyc -= 2; r2 = rd8(r4 + 10);
L_8048904: cyc -= 2; ADDS(r0, r0, r2);
L_8048906: cyc -= 2; ADDS(r0, r0, r1);
L_8048908: cyc -= 2; r1 = rd8(r0 + 0);
L_804890A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804890C: cyc -= 2; r14 = 0x8003910u;
L_804890E: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8048911u; pc = t & ~1u; goto out; }
L_8048910: cyc -= 2; { pc = 0x8048A06u; goto out; }
    pc = 0x8048912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2705(void)
{
    REGS();
    switch (pc) {
    case 0x8048918u: goto L_8048918;
    case 0x804891Au: goto L_804891A;
    case 0x804891Cu: goto L_804891C;
    case 0x804891Eu: goto L_804891E;
    case 0x8048920u: goto L_8048920;
    case 0x8048922u: goto L_8048922;
    case 0x8048924u: goto L_8048924;
    case 0x8048926u: goto L_8048926;
    case 0x8048928u: goto L_8048928;
    case 0x804892Au: goto L_804892A;
    case 0x804892Cu: goto L_804892C;
    case 0x804892Eu: goto L_804892E;
    case 0x8048930u: goto L_8048930;
    case 0x8048932u: goto L_8048932;
    case 0x8048934u: goto L_8048934;
    case 0x8048936u: goto L_8048936;
    case 0x8048938u: goto L_8048938;
    case 0x804893Au: goto L_804893A;
    case 0x804893Cu: goto L_804893C;
    case 0x804893Eu: goto L_804893E;
    case 0x8048940u: goto L_8048940;
    case 0x8048942u: goto L_8048942;
    case 0x8048944u: goto L_8048944;
    case 0x8048946u: goto L_8048946;
    case 0x8048948u: goto L_8048948;
    case 0x804894Au: goto L_804894A;
    default: goto bad;
    }
L_8048918: cyc -= 2; w8(r4 + 12, r6);
L_804891A: cyc -= 2; r1 = rd8(r4 + 16);
L_804891C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_804891E: cyc -= 2; r0 &= r1; NZ(r0);
L_8048920: cyc -= 2; w8(r4 + 16, r0);
L_8048922: cyc -= 2; r1 = rd8(r4 + 24);
L_8048924: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8048926: cyc -= 2; SUBS(r0, 0u, r0);
L_8048928: cyc -= 2; r0 &= r1; NZ(r0);
L_804892A: cyc -= 2; w8(r4 + 24, r0);
L_804892C: cyc -= 2; r1 = 0x80D173Cu;
L_804892E: cyc -= 2; r0 = rd8(r4 + 20);
L_8048930: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8048932: cyc -= 2; r2 = rd8(r4 + 10);
L_8048934: cyc -= 2; ADDS(r0, r0, r2);
L_8048936: cyc -= 2; ADDS(r0, r0, r1);
L_8048938: cyc -= 2; r1 = rd8(r0 + 0);
L_804893A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804893C: cyc -= 2; r14 = 0x8003940u;
L_804893E: cyc -= 2; { u32 t = r14 + 2488; r14 = 0x8048941u; pc = t & ~1u; goto out; }
L_8048940: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048942: cyc -= 2; r1 = 0x2u; NZ(r1);
L_8048944: cyc -= 2; r2 = 0x40u; NZ(r2);
L_8048946: cyc -= 2; r14 = 0x80A194Au;
L_8048948: cyc -= 2; { u32 t = r14 + 2174; r14 = 0x804894Bu; pc = t & ~1u; goto out; }
L_804894A: cyc -= 2; { pc = 0x8048A06u; goto out; }
    pc = 0x804894Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2706(void)
{
    REGS();
    switch (pc) {
    case 0x8048950u: goto L_8048950;
    case 0x8048952u: goto L_8048952;
    case 0x8048954u: goto L_8048954;
    case 0x8048956u: goto L_8048956;
    case 0x8048958u: goto L_8048958;
    case 0x804895Au: goto L_804895A;
    case 0x804895Cu: goto L_804895C;
    case 0x804895Eu: goto L_804895E;
    case 0x8048960u: goto L_8048960;
    case 0x8048962u: goto L_8048962;
    case 0x8048964u: goto L_8048964;
    case 0x8048966u: goto L_8048966;
    case 0x8048968u: goto L_8048968;
    case 0x804896Au: goto L_804896A;
    case 0x804896Cu: goto L_804896C;
    case 0x804896Eu: goto L_804896E;
    case 0x8048970u: goto L_8048970;
    case 0x8048972u: goto L_8048972;
    case 0x8048974u: goto L_8048974;
    case 0x8048976u: goto L_8048976;
    case 0x8048978u: goto L_8048978;
    case 0x804897Au: goto L_804897A;
    case 0x804897Cu: goto L_804897C;
    case 0x804897Eu: goto L_804897E;
    case 0x8048980u: goto L_8048980;
    case 0x8048982u: goto L_8048982;
    case 0x8048984u: goto L_8048984;
    case 0x8048986u: goto L_8048986;
    case 0x8048988u: goto L_8048988;
    case 0x804898Au: goto L_804898A;
    case 0x804898Cu: goto L_804898C;
    case 0x804898Eu: goto L_804898E;
    case 0x8048990u: goto L_8048990;
    case 0x8048992u: goto L_8048992;
    case 0x8048994u: goto L_8048994;
    case 0x8048996u: goto L_8048996;
    case 0x8048998u: goto L_8048998;
    case 0x804899Au: goto L_804899A;
    case 0x804899Cu: goto L_804899C;
    case 0x804899Eu: goto L_804899E;
    case 0x80489A0u: goto L_80489A0;
    case 0x80489A2u: goto L_80489A2;
    case 0x80489A4u: goto L_80489A4;
    case 0x80489A6u: goto L_80489A6;
    case 0x80489A8u: goto L_80489A8;
    case 0x80489AAu: goto L_80489AA;
    case 0x80489ACu: goto L_80489AC;
    case 0x80489AEu: goto L_80489AE;
    case 0x80489B0u: goto L_80489B0;
    case 0x80489B2u: goto L_80489B2;
    case 0x80489B4u: goto L_80489B4;
    case 0x80489B6u: goto L_80489B6;
    case 0x80489B8u: goto L_80489B8;
    case 0x80489BAu: goto L_80489BA;
    case 0x80489BCu: goto L_80489BC;
    case 0x80489BEu: goto L_80489BE;
    case 0x80489C0u: goto L_80489C0;
    case 0x80489C2u: goto L_80489C2;
    case 0x80489C4u: goto L_80489C4;
    case 0x80489C6u: goto L_80489C6;
    case 0x80489C8u: goto L_80489C8;
    case 0x80489CAu: goto L_80489CA;
    case 0x80489CCu: goto L_80489CC;
    default: goto bad;
    }
L_8048950: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8048952: cyc -= 2; ADDS(r5, r5, 0x80u);
L_8048954: cyc -= 2; r0 = rd8(r5 + 0);
L_8048956: cyc -= 2; r0 = asr_r(r0, r1 & 255, &fc); NZ(r0);
L_8048958: cyc -= 2; r0 &= r6; NZ(r0);
L_804895A: cyc -= 2; CMP(r0, 0x0u);
L_804895C: cyc -= 2; if (fz) { pc = 0x80489D8u; goto out; }
L_804895E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048960: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8048962: cyc -= 2; r0 = rd8(r0 + 0);
L_8048964: cyc -= 2; CMP(r0, 0x13u);
L_8048966: cyc -= 2; if (fc && !fz) goto L_8048988;
L_8048968: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804896A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_804896C: cyc -= 2; r0 = 0xF4u; NZ(r0);
L_804896E: cyc -= 2; w8(r1 + 0, r0);
L_8048970: cyc -= 2; ADDS(r1, r1, 0x2u);
L_8048972: cyc -= 2; r0 = 0x89u; NZ(r0);
L_8048974: cyc -= 2; w8(r1 + 0, r0);
L_8048976: cyc -= 2; r1 = rd8(r2 + 20);
L_8048978: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_804897A: cyc -= 2; ADDS(r1, r1, 0x14u);
L_804897C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804897E: cyc -= 2; r14 = 0x8003982u;
L_8048980: cyc -= 2; { u32 t = r14 + 2422; r14 = 0x8048983u; pc = t & ~1u; goto out; }
L_8048982: cyc -= 2; r0 = 0x119u;
L_8048984: cyc -= 2; r14 = 0x80A2988u;
L_8048986: cyc -= 2; { u32 t = r14 + 248; r14 = 0x8048989u; pc = t & ~1u; goto out; }
L_8048988: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804898A: cyc -= 2; r14 = 0x800398Eu;
L_804898C: cyc -= 2; { u32 t = r14 + 2430; r14 = 0x804898Fu; pc = t & ~1u; goto out; }
L_804898E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048990: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8048992: cyc -= 2; r1 = rd8(r0 + 0);
L_8048994: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048996: cyc -= 2; r0 &= r1; NZ(r0);
L_8048998: cyc -= 2; CMP(r0, 0x0u);
L_804899A: cyc -= 2; if (fz) { pc = 0x8048A06u; goto out; }
L_804899C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804899E: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80489A0: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80489A2: cyc -= 2; w8(r1 + 0, r0);
L_80489A4: cyc -= 2; r1 = 0x80D173Cu;
L_80489A6: cyc -= 2; r0 = rd8(r4 + 20);
L_80489A8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80489AA: cyc -= 2; r2 = rd8(r4 + 10);
L_80489AC: cyc -= 2; ADDS(r0, r0, r2);
L_80489AE: cyc -= 2; ADDS(r0, r0, r1);
L_80489B0: cyc -= 2; r1 = rd8(r0 + 0);
L_80489B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80489B4: cyc -= 2; r14 = 0x80039B8u;
L_80489B6: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80489B9u; pc = t & ~1u; goto out; }
L_80489B8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80489BA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80489BC: cyc -= 2; r14 = 0x80039C0u;
L_80489BE: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80489C1u; pc = t & ~1u; goto out; }
L_80489C0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80489C2: cyc -= 2; r4 = rd8(r4 + 10);
L_80489C4: cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
L_80489C6: cyc -= 2; r0 = rd8(r5 + 0);
L_80489C8: cyc -= 2; r0 &= ~r1; NZ(r0);
L_80489CA: cyc -= 2; w8(r5 + 0, r0);
L_80489CC: cyc -= 2; { pc = 0x8048A06u; goto out; }
    pc = 0x80489CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2707(void)
{
    REGS();
    switch (pc) {
    case 0x80489D8u: goto L_80489D8;
    case 0x80489DAu: goto L_80489DA;
    case 0x80489DCu: goto L_80489DC;
    case 0x80489DEu: goto L_80489DE;
    case 0x80489E0u: goto L_80489E0;
    case 0x80489E2u: goto L_80489E2;
    case 0x80489E4u: goto L_80489E4;
    case 0x80489E6u: goto L_80489E6;
    case 0x80489E8u: goto L_80489E8;
    case 0x80489EAu: goto L_80489EA;
    case 0x80489ECu: goto L_80489EC;
    case 0x80489EEu: goto L_80489EE;
    case 0x80489F0u: goto L_80489F0;
    case 0x80489F2u: goto L_80489F2;
    case 0x80489F4u: goto L_80489F4;
    case 0x80489F6u: goto L_80489F6;
    case 0x80489F8u: goto L_80489F8;
    case 0x80489FAu: goto L_80489FA;
    case 0x80489FCu: goto L_80489FC;
    case 0x80489FEu: goto L_80489FE;
    case 0x8048A00u: goto L_8048A00;
    case 0x8048A02u: goto L_8048A02;
    case 0x8048A04u: goto L_8048A04;
    case 0x8048A06u: goto L_8048A06;
    default: goto bad;
    }
L_80489D8: cyc -= 2; CMP(r3, 0xFFu);
L_80489DA: cyc -= 2; if (!fz) goto L_8048A06;
L_80489DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80489DE: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80489E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80489E2: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80489E4: cyc -= 2; CMP(r0, 0x3u);
L_80489E6: cyc -= 2; if (!fc || fz) goto L_8048A00;
L_80489E8: cyc -= 2; r1 = rd8(r4 + 20);
L_80489EA: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80489EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80489EE: cyc -= 2; r14 = 0x80039F2u;
L_80489F0: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x80489F3u; pc = t & ~1u; goto out; }
L_80489F2: cyc -= 2; r14 = 0x80009F6u;
L_80489F4: cyc -= 2; { u32 t = r14 + 1186; r14 = 0x80489F7u; pc = t & ~1u; goto out; }
L_80489F6: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80489F8: cyc -= 2; r1 &= r0; NZ(r1);
L_80489FA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80489FC: cyc -= 2; r14 = 0x8003A00u;
L_80489FE: cyc -= 2; { u32 t = r14 + 2318; r14 = 0x8048A01u; pc = t & ~1u; goto out; }
L_8048A00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048A02: cyc -= 2; r14 = 0x8003A06u;
L_8048A04: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x8048A07u; pc = t & ~1u; goto out; }
L_8048A06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048A08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2708(void)
{
    REGS();
    switch (pc) {
    case 0x8048A08u: goto L_8048A08;
    case 0x8048A0Au: goto L_8048A0A;
    case 0x8048A0Cu: goto L_8048A0C;
    case 0x8048A0Eu: goto L_8048A0E;
    case 0x8048A10u: goto L_8048A10;
    case 0x8048A12u: goto L_8048A12;
    case 0x8048A14u: goto L_8048A14;
    case 0x8048A16u: goto L_8048A16;
    case 0x8048A18u: goto L_8048A18;
    case 0x8048A1Au: goto L_8048A1A;
    case 0x8048A1Cu: goto L_8048A1C;
    case 0x8048A1Eu: goto L_8048A1E;
    case 0x8048A20u: goto L_8048A20;
    case 0x8048A22u: goto L_8048A22;
    case 0x8048A24u: goto L_8048A24;
    case 0x8048A26u: goto L_8048A26;
    case 0x8048A28u: goto L_8048A28;
    case 0x8048A2Au: goto L_8048A2A;
    case 0x8048A2Cu: goto L_8048A2C;
    case 0x8048A2Eu: goto L_8048A2E;
    case 0x8048A30u: goto L_8048A30;
    case 0x8048A32u: goto L_8048A32;
    case 0x8048A34u: goto L_8048A34;
    case 0x8048A36u: goto L_8048A36;
    default: goto bad;
    }
L_8048A08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048A0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048A0C: cyc -= 2; r14 = 0x8003A10u;
L_8048A0E: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x8048A11u; pc = t & ~1u; goto out; }
L_8048A10: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048A12: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8048A14: cyc -= 2; r1 = rd8(r0 + 0);
L_8048A16: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048A18: cyc -= 2; r0 &= r1; NZ(r0);
L_8048A1A: cyc -= 2; CMP(r0, 0x0u);
L_8048A1C: cyc -= 2; if (fz) goto L_8048A36;
L_8048A1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048A20: cyc -= 2; w8(r4 + 12, r0);
L_8048A22: cyc -= 2; r1 = 0x80D173Cu;
L_8048A24: cyc -= 2; r0 = rd8(r4 + 20);
L_8048A26: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_8048A28: cyc -= 2; r2 = rd8(r4 + 10);
L_8048A2A: cyc -= 2; ADDS(r0, r0, r2);
L_8048A2C: cyc -= 2; ADDS(r0, r0, r1);
L_8048A2E: cyc -= 2; r1 = rd8(r0 + 0);
L_8048A30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048A32: cyc -= 2; r14 = 0x8003A36u;
L_8048A34: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x8048A37u; pc = t & ~1u; goto out; }
L_8048A36: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048A38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2709(void)
{
    REGS();
    switch (pc) {
    case 0x8048A3Cu: goto L_8048A3C;
    case 0x8048A3Eu: goto L_8048A3E;
    case 0x8048A40u: goto L_8048A40;
    case 0x8048A42u: goto L_8048A42;
    case 0x8048A44u: goto L_8048A44;
    case 0x8048A46u: goto L_8048A46;
    case 0x8048A48u: goto L_8048A48;
    case 0x8048A4Au: goto L_8048A4A;
    case 0x8048A4Cu: goto L_8048A4C;
    case 0x8048A4Eu: goto L_8048A4E;
    case 0x8048A50u: goto L_8048A50;
    case 0x8048A52u: goto L_8048A52;
    case 0x8048A54u: goto L_8048A54;
    case 0x8048A56u: goto L_8048A56;
    case 0x8048A58u: goto L_8048A58;
    case 0x8048A5Au: goto L_8048A5A;
    case 0x8048A5Cu: goto L_8048A5C;
    case 0x8048A5Eu: goto L_8048A5E;
    case 0x8048A60u: goto L_8048A60;
    case 0x8048A62u: goto L_8048A62;
    case 0x8048A64u: goto L_8048A64;
    case 0x8048A66u: goto L_8048A66;
    case 0x8048A68u: goto L_8048A68;
    case 0x8048A6Au: goto L_8048A6A;
    case 0x8048A6Cu: goto L_8048A6C;
    case 0x8048A6Eu: goto L_8048A6E;
    case 0x8048A70u: goto L_8048A70;
    case 0x8048A72u: goto L_8048A72;
    case 0x8048A74u: goto L_8048A74;
    case 0x8048A76u: goto L_8048A76;
    case 0x8048A78u: goto L_8048A78;
    case 0x8048A7Au: goto L_8048A7A;
    case 0x8048A7Cu: goto L_8048A7C;
    default: goto bad;
    }
L_8048A3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8048A3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048A40: cyc -= 2; r0 = ldr32(r4 + 80);
L_8048A42: cyc -= 2; r0 = rd8(r0 + 20);
L_8048A44: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8048A46: cyc -= 2; r1 = rd8(r4 + 20);
L_8048A48: cyc -= 2; CMP(r0, r1);
L_8048A4A: cyc -= 2; if (fz) goto L_8048A7C;
L_8048A4C: cyc -= 2; w8(r4 + 20, r0);
L_8048A4E: cyc -= 2; r1 = rd8(r4 + 10);
L_8048A50: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_8048A52: cyc -= 2; ADDS(r1, r1, r3);
L_8048A54: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8048A56: cyc -= 2; r0 = 0x80D16BCu;
L_8048A58: cyc -= 2; ADDS(r1, r1, r0);
L_8048A5A: cyc -= 2; r2 = 0x3000BF0u;
L_8048A5C: cyc -= 2; r0 = ldr16(r2 + 6);
L_8048A5E: cyc -= 2; r5 = ldr16(r1 + 0);
L_8048A60: cyc -= 2; ADDS(r0, r0, r5);
L_8048A62: cyc -= 2; w16(r4 + 46, r0);
L_8048A64: cyc -= 2; r0 = ldr16(r2 + 8);
L_8048A66: cyc -= 2; r1 = ldr16(r1 + 2);
L_8048A68: cyc -= 2; ADDS(r0, r0, r1);
L_8048A6A: cyc -= 2; w16(r4 + 50, r0);
L_8048A6C: cyc -= 2; r1 = 0x80D173Cu;
L_8048A6E: cyc -= 2; r0 = rd8(r4 + 10);
L_8048A70: cyc -= 2; ADDS(r0, r0, r3);
L_8048A72: cyc -= 2; ADDS(r0, r0, r1);
L_8048A74: cyc -= 2; r1 = rd8(r0 + 0);
L_8048A76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048A78: cyc -= 2; r14 = 0x8003A7Cu;
L_8048A7A: cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8048A7Du; pc = t & ~1u; goto out; }
L_8048A7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048A7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2710(void)
{
    REGS();
    switch (pc) {
    case 0x8048A8Cu: goto L_8048A8C;
    case 0x8048A8Eu: goto L_8048A8E;
    case 0x8048A90u: goto L_8048A90;
    case 0x8048A92u: goto L_8048A92;
    case 0x8048A94u: goto L_8048A94;
    case 0x8048A96u: goto L_8048A96;
    case 0x8048A98u: goto L_8048A98;
    case 0x8048A9Au: goto L_8048A9A;
    case 0x8048A9Cu: goto L_8048A9C;
    case 0x8048A9Eu: goto L_8048A9E;
    case 0x8048AA0u: goto L_8048AA0;
    case 0x8048AA2u: goto L_8048AA2;
    case 0x8048AA4u: goto L_8048AA4;
    case 0x8048AA6u: goto L_8048AA6;
    case 0x8048AA8u: goto L_8048AA8;
    case 0x8048AAAu: goto L_8048AAA;
    case 0x8048AACu: goto L_8048AAC;
    case 0x8048AAEu: goto L_8048AAE;
    case 0x8048AB0u: goto L_8048AB0;
    default: goto bad;
    }
L_8048A8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8048A8E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8048A90: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8048A92: cyc -= 2; r0 = rd8(r0 + 0);
L_8048A94: cyc -= 2; CMP(r0, 0x0u);
L_8048A96: cyc -= 2; if (!fz) goto L_8048AAA;
L_8048A98: cyc -= 2; r1 = ldr32(r1 + 100);
L_8048A9A: cyc -= 2; r0 = ldr32(r1 + 8);
L_8048A9C: cyc -= 2; CMP(r0, 0x0u);
L_8048A9E: cyc -= 2; if (!fz) goto L_8048AA2;
L_8048AA0: cyc -= 2; r0 = ldr32(r1 + 12);
L_8048AA2: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8048AA4: cyc -= 2; r0 = rd8(r0 + 0);
L_8048AA6: cyc -= 2; CMP(r0, 0x0u);
L_8048AA8: cyc -= 2; if (!fz) goto L_8048AAE;
L_8048AAA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048AAC: cyc -= 2; goto L_8048AB0;
L_8048AAE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8048AB0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048AB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2711(void)
{
    REGS();
    switch (pc) {
    case 0x8048AB4u: goto L_8048AB4;
    case 0x8048AB6u: goto L_8048AB6;
    case 0x8048AB8u: goto L_8048AB8;
    case 0x8048ABAu: goto L_8048ABA;
    case 0x8048ABCu: goto L_8048ABC;
    case 0x8048ABEu: goto L_8048ABE;
    case 0x8048AC0u: goto L_8048AC0;
    case 0x8048AC2u: goto L_8048AC2;
    case 0x8048AC4u: goto L_8048AC4;
    case 0x8048AC6u: goto L_8048AC6;
    case 0x8048AC8u: goto L_8048AC8;
    case 0x8048ACAu: goto L_8048ACA;
    case 0x8048ACCu: goto L_8048ACC;
    case 0x8048ACEu: goto L_8048ACE;
    case 0x8048AD0u: goto L_8048AD0;
    case 0x8048AD2u: goto L_8048AD2;
    case 0x8048AD4u: goto L_8048AD4;
    case 0x8048AD6u: goto L_8048AD6;
    case 0x8048AD8u: goto L_8048AD8;
    case 0x8048ADAu: goto L_8048ADA;
    case 0x8048ADCu: goto L_8048ADC;
    case 0x8048ADEu: goto L_8048ADE;
    case 0x8048AE0u: goto L_8048AE0;
    case 0x8048AE2u: goto L_8048AE2;
    case 0x8048AE4u: goto L_8048AE4;
    case 0x8048AE6u: goto L_8048AE6;
    case 0x8048AE8u: goto L_8048AE8;
    case 0x8048AEAu: goto L_8048AEA;
    case 0x8048AECu: goto L_8048AEC;
    case 0x8048AEEu: goto L_8048AEE;
    case 0x8048AF0u: goto L_8048AF0;
    case 0x8048AF2u: goto L_8048AF2;
    case 0x8048AF4u: goto L_8048AF4;
    case 0x8048AF6u: goto L_8048AF6;
    case 0x8048AF8u: goto L_8048AF8;
    case 0x8048AFAu: goto L_8048AFA;
    case 0x8048AFCu: goto L_8048AFC;
    case 0x8048AFEu: goto L_8048AFE;
    case 0x8048B00u: goto L_8048B00;
    case 0x8048B02u: goto L_8048B02;
    case 0x8048B04u: goto L_8048B04;
    case 0x8048B06u: goto L_8048B06;
    case 0x8048B08u: goto L_8048B08;
    case 0x8048B0Au: goto L_8048B0A;
    case 0x8048B0Cu: goto L_8048B0C;
    case 0x8048B0Eu: goto L_8048B0E;
    case 0x8048B10u: goto L_8048B10;
    case 0x8048B12u: goto L_8048B12;
    case 0x8048B14u: goto L_8048B14;
    case 0x8048B16u: goto L_8048B16;
    case 0x8048B18u: goto L_8048B18;
    default: goto bad;
    }
L_8048AB4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8048AB6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8048AB8: cyc -= 2; r6 = ldr32(r5 + 80);
L_8048ABA: cyc -= 2; r0 = ldr32(r6 + 4);
L_8048ABC: cyc -= 2; CMP(r0, 0x0u);
L_8048ABE: cyc -= 2; if (!fz) goto L_8048AC4;
L_8048AC0: cyc -= 2; r14 = 0x805DAC4u;
L_8048AC2: cyc -= 2; { u32 t = r14 + 1860; r14 = 0x8048AC5u; pc = t & ~1u; goto out; }
L_8048AC4: cyc -= 2; r4 = 0x80D1A04u;
L_8048AC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048AC8: cyc -= 2; r14 = 0x8001ACCu;
L_8048ACA: cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8048ACDu; pc = t & ~1u; goto out; }
L_8048ACC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8048ACE: cyc -= 2; ADDS(r0, r0, r4);
L_8048AD0: cyc -= 2; r1 = ldr32(r0 + 0);
L_8048AD2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048AD4: cyc -= 2; r14 = 0x8000AD8u;
L_8048AD6: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x8048AD9u; pc = t & ~1u; goto out; }
L_8048AD8: cyc -= 2; r2 = rd8(r6 + 27);
L_8048ADA: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_8048ADC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_8048ADE: cyc -= 2; r3 = rd8(r5 + 27);
L_8048AE0: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8048AE2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8048AE4: cyc -= 2; r0 &= r3; NZ(r0);
L_8048AE6: cyc -= 2; r0 |= r2; NZ(r0);
L_8048AE8: cyc -= 2; w8(r5 + 27, r0);
L_8048AEA: cyc -= 2; r0 = rd8(r6 + 25);
L_8048AEC: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_8048AEE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_8048AF0: cyc -= 2; r2 = rd8(r5 + 25);
L_8048AF2: cyc -= 2; r1 &= r2; NZ(r1);
L_8048AF4: cyc -= 2; r1 |= r0; NZ(r1);
L_8048AF6: cyc -= 2; w8(r5 + 25, r1);
L_8048AF8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_8048AFA: cyc -= 2; ADDS(r0, r0, 0x29u);
L_8048AFC: cyc -= 2; r1 = rd8(r0 + 0);
L_8048AFE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_8048B00: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_8048B02: cyc -= 2; SUBS(r1, r1, 0x1u);
L_8048B04: cyc -= 2; ADDS(r3, r5, 0x0u);
L_8048B06: cyc -= 2; ADDS(r3, r3, 0x29u);
L_8048B08: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8048B0A: cyc -= 2; r1 &= r0; NZ(r1);
L_8048B0C: cyc -= 2; r2 = rd8(r3 + 0);
L_8048B0E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_8048B10: cyc -= 2; SUBS(r0, 0u, r0);
L_8048B12: cyc -= 2; r0 &= r2; NZ(r0);
L_8048B14: cyc -= 2; r0 |= r1; NZ(r0);
L_8048B16: cyc -= 2; w8(r3 + 0, r0);
L_8048B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2712(void)
{
    REGS();
    switch (pc) {
    case 0x8048B20u: goto L_8048B20;
    case 0x8048B22u: goto L_8048B22;
    case 0x8048B24u: goto L_8048B24;
    case 0x8048B26u: goto L_8048B26;
    case 0x8048B28u: goto L_8048B28;
    case 0x8048B2Au: goto L_8048B2A;
    case 0x8048B2Cu: goto L_8048B2C;
    case 0x8048B2Eu: goto L_8048B2E;
    case 0x8048B30u: goto L_8048B30;
    default: goto bad;
    }
L_8048B20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8048B22: cyc -= 2; r2 = 0x80D1A1Cu;
L_8048B24: cyc -= 2; r1 = rd8(r0 + 12);
L_8048B26: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8048B28: cyc -= 2; ADDS(r1, r1, r2);
L_8048B2A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8048B2C: cyc -= 2; r14 = 0x8000B30u;
L_8048B2E: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8048B31u; pc = t & ~1u; goto out; }
L_8048B30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048B32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2713(void)
{
    REGS();
    switch (pc) {
    case 0x8048B38u: goto L_8048B38;
    case 0x8048B3Au: goto L_8048B3A;
    case 0x8048B3Cu: goto L_8048B3C;
    case 0x8048B3Eu: goto L_8048B3E;
    case 0x8048B40u: goto L_8048B40;
    case 0x8048B42u: goto L_8048B42;
    case 0x8048B44u: goto L_8048B44;
    case 0x8048B46u: goto L_8048B46;
    case 0x8048B48u: goto L_8048B48;
    case 0x8048B4Au: goto L_8048B4A;
    case 0x8048B4Cu: goto L_8048B4C;
    case 0x8048B4Eu: goto L_8048B4E;
    case 0x8048B50u: goto L_8048B50;
    case 0x8048B52u: goto L_8048B52;
    case 0x8048B54u: goto L_8048B54;
    case 0x8048B56u: goto L_8048B56;
    case 0x8048B58u: goto L_8048B58;
    case 0x8048B5Au: goto L_8048B5A;
    case 0x8048B5Cu: goto L_8048B5C;
    case 0x8048B5Eu: goto L_8048B5E;
    default: goto bad;
    }
L_8048B38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8048B3A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8048B3C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_8048B3E: cyc -= 2; r1 = rd8(r0 + 0);
L_8048B40: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8048B42: cyc -= 2; SUBS(r0, r0, r1);
L_8048B44: cyc -= 2; CMP(r0, 0x0u);
L_8048B46: cyc -= 2; if (fz) { pc = 0x8048BB2u; goto out; }
L_8048B48: cyc -= 2; r4 = ldr32(r5 + 80);
L_8048B4A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8048B4C: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8048B4E: cyc -= 2; r2 = rd8(r1 + 0);
L_8048B50: cyc -= 2; CMP(r2, r0);
L_8048B52: cyc -= 2; if (!fc || fz) { pc = 0x8048B64u; goto out; }
L_8048B54: cyc -= 2; SUBS(r0, r2, r0);
L_8048B56: cyc -= 2; w8(r1 + 0, r0);
L_8048B58: cyc -= 2; r0 = 0x127u;
L_8048B5A: cyc -= 2; r14 = 0x80A1B5Eu;
L_8048B5C: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8048B5Fu; pc = t & ~1u; goto out; }
L_8048B5E: cyc -= 2; { pc = 0x8048B78u; goto out; }
    pc = 0x8048B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2714(void)
{
    REGS();
    switch (pc) {
    case 0x8048B64u: goto L_8048B64;
    case 0x8048B66u: goto L_8048B66;
    case 0x8048B68u: goto L_8048B68;
    case 0x8048B6Au: goto L_8048B6A;
    case 0x8048B6Cu: goto L_8048B6C;
    case 0x8048B6Eu: goto L_8048B6E;
    case 0x8048B70u: goto L_8048B70;
    case 0x8048B72u: goto L_8048B72;
    case 0x8048B74u: goto L_8048B74;
    case 0x8048B76u: goto L_8048B76;
    case 0x8048B78u: goto L_8048B78;
    case 0x8048B7Au: goto L_8048B7A;
    case 0x8048B7Cu: goto L_8048B7C;
    case 0x8048B7Eu: goto L_8048B7E;
    case 0x8048B80u: goto L_8048B80;
    case 0x8048B82u: goto L_8048B82;
    case 0x8048B84u: goto L_8048B84;
    case 0x8048B86u: goto L_8048B86;
    case 0x8048B88u: goto L_8048B88;
    case 0x8048B8Au: goto L_8048B8A;
    case 0x8048B8Cu: goto L_8048B8C;
    case 0x8048B8Eu: goto L_8048B8E;
    case 0x8048B90u: goto L_8048B90;
    case 0x8048B92u: goto L_8048B92;
    case 0x8048B94u: goto L_8048B94;
    case 0x8048B96u: goto L_8048B96;
    case 0x8048B98u: goto L_8048B98;
    case 0x8048B9Au: goto L_8048B9A;
    case 0x8048B9Cu: goto L_8048B9C;
    case 0x8048B9Eu: goto L_8048B9E;
    case 0x8048BA0u: goto L_8048BA0;
    case 0x8048BA2u: goto L_8048BA2;
    case 0x8048BA4u: goto L_8048BA4;
    case 0x8048BA6u: goto L_8048BA6;
    case 0x8048BA8u: goto L_8048BA8;
    case 0x8048BAAu: goto L_8048BAA;
    case 0x8048BACu: goto L_8048BAC;
    case 0x8048BAEu: goto L_8048BAE;
    case 0x8048BB0u: goto L_8048BB0;
    case 0x8048BB2u: goto L_8048BB2;
    case 0x8048BB4u: goto L_8048BB4;
    case 0x8048BB6u: goto L_8048BB6;
    case 0x8048BB8u: goto L_8048BB8;
    case 0x8048BBAu: goto L_8048BBA;
    default: goto bad;
    }
L_8048B64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8048B66: cyc -= 2; w8(r1 + 0, r0);
L_8048B68: cyc -= 2; r0 = 0x94u; NZ(r0);
L_8048B6A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8048B6C: cyc -= 2; r14 = 0x80A1B70u;
L_8048B6E: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x8048B71u; pc = t & ~1u; goto out; }
L_8048B70: cyc -= 2; r0 = 0x28u; NZ(r0);
L_8048B72: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8048B74: cyc -= 2; r14 = 0x807FB78u;
L_8048B76: cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8048B79u; pc = t & ~1u; goto out; }
L_8048B78: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8048B7A: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_8048B7C: cyc -= 2; r1 = rd8(r2 + 0);
L_8048B7E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8048B80: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8048B82: cyc -= 2; CMP(r0, 0x0u);
L_8048B84: cyc -= 2; if (fz || fn != fv) goto L_8048BAA;
L_8048B86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048B88: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8048B8A: cyc -= 2; w8(r0 + 0, r1);
L_8048B8C: cyc -= 2; r4 = ldr32(r4 + 84);
L_8048B8E: cyc -= 2; r0 = rd8(r2 + 0);
L_8048B90: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8048B92: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8048B94: cyc -= 2; w8(r1 + 0, r0);
L_8048B96: cyc -= 2; r4 = ldr32(r4 + 84);
L_8048B98: cyc -= 2; r0 = rd8(r2 + 0);
L_8048B9A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8048B9C: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_8048B9E: cyc -= 2; w8(r1 + 0, r0);
L_8048BA0: cyc -= 2; r4 = ldr32(r4 + 84);
L_8048BA2: cyc -= 2; r1 = rd8(r2 + 0);
L_8048BA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048BA6: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_8048BA8: cyc -= 2; w8(r0 + 0, r1);
L_8048BAA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8048BAC: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8048BAE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8048BB0: cyc -= 2; w8(r1 + 0, r0);
L_8048BB2: cyc -= 2; r1 = 0x80D1A04u;
L_8048BB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048BB6: cyc -= 2; r14 = 0x8049BBAu;
L_8048BB8: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x8048BBBu; pc = t & ~1u; goto out; }
L_8048BBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2715(void)
{
    REGS();
    switch (pc) {
    case 0x8048BC0u: goto L_8048BC0;
    case 0x8048BC2u: goto L_8048BC2;
    case 0x8048BC4u: goto L_8048BC4;
    case 0x8048BC6u: goto L_8048BC6;
    case 0x8048BC8u: goto L_8048BC8;
    case 0x8048BCAu: goto L_8048BCA;
    case 0x8048BCCu: goto L_8048BCC;
    case 0x8048BCEu: goto L_8048BCE;
    case 0x8048BD0u: goto L_8048BD0;
    case 0x8048BD2u: goto L_8048BD2;
    case 0x8048BD4u: goto L_8048BD4;
    case 0x8048BD6u: goto L_8048BD6;
    case 0x8048BD8u: goto L_8048BD8;
    case 0x8048BDAu: goto L_8048BDA;
    case 0x8048BDCu: goto L_8048BDC;
    case 0x8048BDEu: goto L_8048BDE;
    case 0x8048BE0u: goto L_8048BE0;
    case 0x8048BE2u: goto L_8048BE2;
    case 0x8048BE4u: goto L_8048BE4;
    case 0x8048BE6u: goto L_8048BE6;
    case 0x8048BE8u: goto L_8048BE8;
    default: goto bad;
    }
L_8048BC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048BC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048BC4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048BC6: cyc -= 2; w8(r4 + 12, r0);
L_8048BC8: cyc -= 2; r0 = ldr32(r4 + 80);
L_8048BCA: cyc -= 2; r1 = rd8(r0 + 20);
L_8048BCC: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_8048BCE: cyc -= 2; r0 &= r1; NZ(r0);
L_8048BD0: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_8048BD2: cyc -= 2; r1 = rd8(r4 + 10);
L_8048BD4: cyc -= 2; ADDS(r0, r0, r1);
L_8048BD6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8048BD8: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8048BDA: cyc -= 2; w8(r1 + 0, r0);
L_8048BDC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048BDE: cyc -= 2; r14 = 0x8048BE2u;
L_8048BE0: cyc -= 2; { u32 t = r14 + 138; r14 = 0x8048BE3u; pc = t & ~1u; goto out; }
L_8048BE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048BE4: cyc -= 2; r14 = 0x8048BE8u;
L_8048BE6: cyc -= 2; { u32 t = r14 + 168; r14 = 0x8048BE9u; pc = t & ~1u; goto out; }
L_8048BE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048BEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2716(void)
{
    REGS();
    switch (pc) {
    case 0x8048BECu: goto L_8048BEC;
    case 0x8048BEEu: goto L_8048BEE;
    case 0x8048BF0u: goto L_8048BF0;
    case 0x8048BF2u: goto L_8048BF2;
    case 0x8048BF4u: goto L_8048BF4;
    case 0x8048BF6u: goto L_8048BF6;
    case 0x8048BF8u: goto L_8048BF8;
    case 0x8048BFAu: goto L_8048BFA;
    case 0x8048BFCu: goto L_8048BFC;
    case 0x8048BFEu: goto L_8048BFE;
    case 0x8048C00u: goto L_8048C00;
    case 0x8048C02u: goto L_8048C02;
    case 0x8048C04u: goto L_8048C04;
    case 0x8048C06u: goto L_8048C06;
    case 0x8048C08u: goto L_8048C08;
    case 0x8048C0Au: goto L_8048C0A;
    case 0x8048C0Cu: goto L_8048C0C;
    case 0x8048C0Eu: goto L_8048C0E;
    case 0x8048C10u: goto L_8048C10;
    case 0x8048C12u: goto L_8048C12;
    case 0x8048C14u: goto L_8048C14;
    case 0x8048C16u: goto L_8048C16;
    case 0x8048C18u: goto L_8048C18;
    default: goto bad;
    }
L_8048BEC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048BEE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048BF0: cyc -= 2; r14 = 0x8048BF4u;
L_8048BF2: cyc -= 2; { u32 t = r14 + 120; r14 = 0x8048BF5u; pc = t & ~1u; goto out; }
L_8048BF4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048BF6: cyc -= 2; r14 = 0x8003BFAu;
L_8048BF8: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x8048BFBu; pc = t & ~1u; goto out; }
L_8048BFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048BFC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_8048BFE: cyc -= 2; r1 = rd8(r0 + 0);
L_8048C00: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048C02: cyc -= 2; r0 &= r1; NZ(r0);
L_8048C04: cyc -= 2; CMP(r0, 0x0u);
L_8048C06: cyc -= 2; if (fz) goto L_8048C18;
L_8048C08: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8048C0A: cyc -= 2; w8(r4 + 12, r0);
L_8048C0C: cyc -= 2; r1 = rd8(r4 + 16);
L_8048C0E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048C10: cyc -= 2; r0 |= r1; NZ(r0);
L_8048C12: cyc -= 2; w8(r4 + 16, r0);
L_8048C14: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8048C16: cyc -= 2; w8(r4 + 14, r0);
L_8048C18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2717(void)
{
    REGS();
    switch (pc) {
    case 0x8048C1Cu: goto L_8048C1C;
    case 0x8048C1Eu: goto L_8048C1E;
    case 0x8048C20u: goto L_8048C20;
    case 0x8048C22u: goto L_8048C22;
    case 0x8048C24u: goto L_8048C24;
    case 0x8048C26u: goto L_8048C26;
    case 0x8048C28u: goto L_8048C28;
    case 0x8048C2Au: goto L_8048C2A;
    case 0x8048C2Cu: goto L_8048C2C;
    case 0x8048C2Eu: goto L_8048C2E;
    case 0x8048C30u: goto L_8048C30;
    case 0x8048C32u: goto L_8048C32;
    case 0x8048C34u: goto L_8048C34;
    case 0x8048C36u: goto L_8048C36;
    case 0x8048C38u: goto L_8048C38;
    case 0x8048C3Au: goto L_8048C3A;
    case 0x8048C3Cu: goto L_8048C3C;
    case 0x8048C3Eu: goto L_8048C3E;
    case 0x8048C40u: goto L_8048C40;
    case 0x8048C42u: goto L_8048C42;
    case 0x8048C44u: goto L_8048C44;
    case 0x8048C46u: goto L_8048C46;
    case 0x8048C48u: goto L_8048C48;
    case 0x8048C4Au: goto L_8048C4A;
    default: goto bad;
    }
L_8048C1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048C1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048C20: cyc -= 2; r14 = 0x8048C24u;
L_8048C22: cyc -= 2; { u32 t = r14 + 72; r14 = 0x8048C25u; pc = t & ~1u; goto out; }
L_8048C24: cyc -= 2; r0 = rd8(r4 + 14);
L_8048C26: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8048C28: cyc -= 2; w8(r4 + 14, r0);
L_8048C2A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8048C2C: cyc -= 2; CMP(r0, 0x0u);
L_8048C2E: cyc -= 2; if (!fz) goto L_8048C4A;
L_8048C30: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8048C32: cyc -= 2; w8(r4 + 12, r0);
L_8048C34: cyc -= 2; r1 = rd8(r4 + 16);
L_8048C36: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_8048C38: cyc -= 2; r0 &= r1; NZ(r0);
L_8048C3A: cyc -= 2; w8(r4 + 16, r0);
L_8048C3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048C3E: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8048C40: cyc -= 2; r1 = rd8(r0 + 0);
L_8048C42: cyc -= 2; ADDS(r1, r1, 0x4u);
L_8048C44: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048C46: cyc -= 2; r14 = 0x8003C4Au;
L_8048C48: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8048C4Bu; pc = t & ~1u; goto out; }
L_8048C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2718(void)
{
    REGS();
    switch (pc) {
    case 0x8048C4Cu: goto L_8048C4C;
    case 0x8048C4Eu: goto L_8048C4E;
    case 0x8048C50u: goto L_8048C50;
    case 0x8048C52u: goto L_8048C52;
    case 0x8048C54u: goto L_8048C54;
    case 0x8048C56u: goto L_8048C56;
    case 0x8048C58u: goto L_8048C58;
    case 0x8048C5Au: goto L_8048C5A;
    case 0x8048C5Cu: goto L_8048C5C;
    case 0x8048C5Eu: goto L_8048C5E;
    case 0x8048C60u: goto L_8048C60;
    case 0x8048C62u: goto L_8048C62;
    case 0x8048C64u: goto L_8048C64;
    case 0x8048C66u: goto L_8048C66;
    case 0x8048C68u: goto L_8048C68;
    case 0x8048C6Au: goto L_8048C6A;
    case 0x8048C6Cu: goto L_8048C6C;
    case 0x8048C6Eu: goto L_8048C6E;
    case 0x8048C70u: goto L_8048C70;
    case 0x8048C72u: goto L_8048C72;
    case 0x8048C74u: goto L_8048C74;
    case 0x8048C76u: goto L_8048C76;
    case 0x8048C78u: goto L_8048C78;
    case 0x8048C7Au: goto L_8048C7A;
    case 0x8048C7Cu: goto L_8048C7C;
    case 0x8048C7Eu: goto L_8048C7E;
    case 0x8048C80u: goto L_8048C80;
    case 0x8048C82u: goto L_8048C82;
    case 0x8048C84u: goto L_8048C84;
    case 0x8048C86u: goto L_8048C86;
    case 0x8048C88u: goto L_8048C88;
    case 0x8048C8Au: goto L_8048C8A;
    default: goto bad;
    }
L_8048C4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048C4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048C50: cyc -= 2; r14 = 0x8048C54u;
L_8048C52: cyc -= 2; { u32 t = r14 + 24; r14 = 0x8048C55u; pc = t & ~1u; goto out; }
L_8048C54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048C56: cyc -= 2; r14 = 0x8003C5Au;
L_8048C58: cyc -= 2; { u32 t = r14 + 1714; r14 = 0x8048C5Bu; pc = t & ~1u; goto out; }
L_8048C5A: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_8048C5C: cyc -= 2; r1 = rd8(r4 + 0);
L_8048C5E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048C60: cyc -= 2; r0 &= r1; NZ(r0);
L_8048C62: cyc -= 2; CMP(r0, 0x0u);
L_8048C64: cyc -= 2; if (fz) goto L_8048C6A;
L_8048C66: cyc -= 2; r14 = 0x805DC6Au;
L_8048C68: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x8048C6Bu; pc = t & ~1u; goto out; }
L_8048C6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8048C6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8048C6E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8048C70: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8048C72: cyc -= 2; r3 = rd8(r0 + 0);
L_8048C74: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_8048C76: cyc -= 2; r0 = 0x80D1A2Cu;
L_8048C78: cyc -= 2; ADDS(r3, r3, r0);
L_8048C7A: cyc -= 2; r0 = ldr32(r1 + 80);
L_8048C7C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8048C7E: cyc -= 2; r2 = ldrsb(r3 + r2);
L_8048C80: cyc -= 2; r3 = rd8(r3 + 1);
L_8048C82: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_8048C84: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_8048C86: cyc -= 2; r14 = 0x806EC8Au;
L_8048C88: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x8048C8Bu; pc = t & ~1u; goto out; }
L_8048C8A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048C8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2719(void)
{
    REGS();
    switch (pc) {
    case 0x8048C90u: goto L_8048C90;
    case 0x8048C92u: goto L_8048C92;
    case 0x8048C94u: goto L_8048C94;
    case 0x8048C96u: goto L_8048C96;
    case 0x8048C98u: goto L_8048C98;
    case 0x8048C9Au: goto L_8048C9A;
    case 0x8048C9Cu: goto L_8048C9C;
    case 0x8048C9Eu: goto L_8048C9E;
    case 0x8048CA0u: goto L_8048CA0;
    case 0x8048CA2u: goto L_8048CA2;
    default: goto bad;
    }
L_8048C90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8048C92: cyc -= 2; r2 = 0x80D1A74u;
L_8048C94: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8048C96: cyc -= 2; ADDS(r1, r1, 0x78u);
L_8048C98: cyc -= 2; r1 = rd8(r1 + 0);
L_8048C9A: cyc -= 2; ADDS(r1, r1, r2);
L_8048C9C: cyc -= 2; r1 = rd8(r1 + 0);
L_8048C9E: cyc -= 2; r14 = 0x8003CA2u;
L_8048CA0: cyc -= 2; { u32 t = r14 + 1622; r14 = 0x8048CA3u; pc = t & ~1u; goto out; }
L_8048CA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2720(void)
{
    REGS();
    switch (pc) {
    case 0x8048CA8u: goto L_8048CA8;
    case 0x8048CAAu: goto L_8048CAA;
    case 0x8048CACu: goto L_8048CAC;
    case 0x8048CAEu: goto L_8048CAE;
    case 0x8048CB0u: goto L_8048CB0;
    case 0x8048CB2u: goto L_8048CB2;
    case 0x8048CB4u: goto L_8048CB4;
    case 0x8048CB6u: goto L_8048CB6;
    case 0x8048CB8u: goto L_8048CB8;
    case 0x8048CBAu: goto L_8048CBA;
    case 0x8048CBCu: goto L_8048CBC;
    case 0x8048CBEu: goto L_8048CBE;
    case 0x8048CC0u: goto L_8048CC0;
    case 0x8048CC2u: goto L_8048CC2;
    case 0x8048CC4u: goto L_8048CC4;
    case 0x8048CC6u: goto L_8048CC6;
    case 0x8048CC8u: goto L_8048CC8;
    case 0x8048CCAu: goto L_8048CCA;
    case 0x8048CCCu: goto L_8048CCC;
    case 0x8048CCEu: goto L_8048CCE;
    case 0x8048CD0u: goto L_8048CD0;
    case 0x8048CD2u: goto L_8048CD2;
    case 0x8048CD4u: goto L_8048CD4;
    case 0x8048CD6u: goto L_8048CD6;
    case 0x8048CD8u: goto L_8048CD8;
    case 0x8048CDAu: goto L_8048CDA;
    case 0x8048CDCu: goto L_8048CDC;
    case 0x8048CDEu: goto L_8048CDE;
    case 0x8048CE0u: goto L_8048CE0;
    case 0x8048CE2u: goto L_8048CE2;
    case 0x8048CE4u: goto L_8048CE4;
    case 0x8048CE6u: goto L_8048CE6;
    case 0x8048CE8u: goto L_8048CE8;
    case 0x8048CEAu: goto L_8048CEA;
    case 0x8048CECu: goto L_8048CEC;
    case 0x8048CEEu: goto L_8048CEE;
    case 0x8048CF0u: goto L_8048CF0;
    case 0x8048CF2u: goto L_8048CF2;
    case 0x8048CF4u: goto L_8048CF4;
    case 0x8048CF6u: goto L_8048CF6;
    case 0x8048CF8u: goto L_8048CF8;
    case 0x8048CFAu: goto L_8048CFA;
    case 0x8048CFCu: goto L_8048CFC;
    case 0x8048CFEu: goto L_8048CFE;
    case 0x8048D00u: goto L_8048D00;
    case 0x8048D02u: goto L_8048D02;
    case 0x8048D04u: goto L_8048D04;
    case 0x8048D06u: goto L_8048D06;
    case 0x8048D08u: goto L_8048D08;
    case 0x8048D0Au: goto L_8048D0A;
    case 0x8048D0Cu: goto L_8048D0C;
    case 0x8048D0Eu: goto L_8048D0E;
    case 0x8048D10u: goto L_8048D10;
    case 0x8048D12u: goto L_8048D12;
    case 0x8048D14u: goto L_8048D14;
    case 0x8048D16u: goto L_8048D16;
    case 0x8048D18u: goto L_8048D18;
    case 0x8048D1Au: goto L_8048D1A;
    case 0x8048D1Cu: goto L_8048D1C;
    case 0x8048D1Eu: goto L_8048D1E;
    case 0x8048D20u: goto L_8048D20;
    case 0x8048D22u: goto L_8048D22;
    case 0x8048D24u: goto L_8048D24;
    case 0x8048D26u: goto L_8048D26;
    case 0x8048D28u: goto L_8048D28;
    default: goto bad;
    }
L_8048CA8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8048CAA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048CAC: cyc -= 2; r0 = ldr32(r4 + 80);
L_8048CAE: cyc -= 2; r0 = ldr32(r0 + 4);
L_8048CB0: cyc -= 2; CMP(r0, 0x0u);
L_8048CB2: cyc -= 2; if (!fz) goto L_8048CB8;
L_8048CB4: cyc -= 2; r14 = 0x805DCB8u;
L_8048CB6: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x8048CB9u; pc = t & ~1u; goto out; }
L_8048CB8: cyc -= 2; r0 = rd8(r4 + 12);
L_8048CBA: cyc -= 2; CMP(r0, 0x0u);
L_8048CBC: cyc -= 2; if (!fz) goto L_8048CF0;
L_8048CBE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048CC0: cyc -= 2; w8(r4 + 12, r0);
L_8048CC2: cyc -= 2; r2 = rd8(r4 + 27);
L_8048CC4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_8048CC6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8048CC8: cyc -= 2; r0 &= r2; NZ(r0);
L_8048CCA: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8048CCC: cyc -= 2; r0 |= r2; NZ(r0);
L_8048CCE: cyc -= 2; w8(r4 + 27, r0);
L_8048CD0: cyc -= 2; r0 = rd8(r4 + 25);
L_8048CD2: cyc -= 2; r1 &= r0; NZ(r1);
L_8048CD4: cyc -= 2; r1 |= r2; NZ(r1);
L_8048CD6: cyc -= 2; w8(r4 + 25, r1);
L_8048CD8: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8048CDA: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8048CDC: cyc -= 2; r0 = rd8(r2 + 0);
L_8048CDE: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8048CE0: cyc -= 2; r0 |= r1; NZ(r0);
L_8048CE2: cyc -= 2; w8(r2 + 0, r0);
L_8048CE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8048CE6: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8048CE8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8048CEA: cyc -= 2; w8(r1 + 0, r0);
L_8048CEC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8048CEE: cyc -= 2; w8(r4 + 20, r0);
L_8048CF0: cyc -= 2; r0 = ldr32(r4 + 80);
L_8048CF2: cyc -= 2; r0 = rd8(r0 + 20);
L_8048CF4: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_8048CF6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r6 = v << 24; NZ(r6); }
L_8048CF8: cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
L_8048CFA: cyc -= 2; r0 = rd8(r4 + 20);
L_8048CFC: cyc -= 2; CMP(r5, r0);
L_8048CFE: cyc -= 2; if (fz) { pc = 0x8048D34u; goto out; }
L_8048D00: cyc -= 2; w8(r4 + 20, r5);
L_8048D02: cyc -= 2; r3 = 0x80D1FF8u;
L_8048D04: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8048D06: cyc -= 2; ADDS(r1, r1, r3);
L_8048D08: cyc -= 2; r2 = 0x3000BF0u;
L_8048D0A: cyc -= 2; r0 = ldr16(r2 + 6);
L_8048D0C: cyc -= 2; r1 = ldr16(r1 + 0);
L_8048D0E: cyc -= 2; ADDS(r0, r0, r1);
L_8048D10: cyc -= 2; w16(r4 + 46, r0);
L_8048D12: cyc -= 2; ADDS(r1, r5, 0x1u);
L_8048D14: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8048D16: cyc -= 2; ADDS(r1, r1, r3);
L_8048D18: cyc -= 2; r0 = ldr16(r2 + 8);
L_8048D1A: cyc -= 2; r1 = ldr16(r1 + 0);
L_8048D1C: cyc -= 2; ADDS(r0, r0, r1);
L_8048D1E: cyc -= 2; w16(r4 + 50, r0);
L_8048D20: cyc -= 2; { u32 v = r6; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
L_8048D22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048D24: cyc -= 2; r14 = 0x8003D28u;
L_8048D26: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x8048D29u; pc = t & ~1u; goto out; }
L_8048D28: cyc -= 2; { pc = 0x8048D3Au; goto out; }
    pc = 0x8048D2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2721(void)
{
    REGS();
    switch (pc) {
    case 0x8048D34u: goto L_8048D34;
    case 0x8048D36u: goto L_8048D36;
    case 0x8048D38u: goto L_8048D38;
    case 0x8048D3Au: goto L_8048D3A;
    case 0x8048D3Cu: goto L_8048D3C;
    case 0x8048D3Eu: goto L_8048D3E;
    case 0x8048D40u: goto L_8048D40;
    case 0x8048D42u: goto L_8048D42;
    case 0x8048D44u: goto L_8048D44;
    case 0x8048D46u: goto L_8048D46;
    case 0x8048D48u: goto L_8048D48;
    case 0x8048D4Au: goto L_8048D4A;
    case 0x8048D4Cu: goto L_8048D4C;
    default: goto bad;
    }
L_8048D34: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048D36: cyc -= 2; r14 = 0x8003D3Au;
L_8048D38: cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8048D3Bu; pc = t & ~1u; goto out; }
L_8048D3A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8048D3C: cyc -= 2; r0 &= r5; NZ(r0);
L_8048D3E: cyc -= 2; CMP(r0, 0x0u);
L_8048D40: cyc -= 2; if (fz) { pc = 0x8048D54u; goto out; }
L_8048D42: cyc -= 2; r0 = 0x3001160u;
L_8048D44: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8048D46: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8048D48: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8048D4A: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8048D4C: cyc -= 2; { pc = 0x8048D5Eu; goto out; }
    pc = 0x8048D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2722(void)
{
    REGS();
    switch (pc) {
    case 0x8048D54u: goto L_8048D54;
    case 0x8048D56u: goto L_8048D56;
    case 0x8048D58u: goto L_8048D58;
    case 0x8048D5Au: goto L_8048D5A;
    case 0x8048D5Cu: goto L_8048D5C;
    case 0x8048D5Eu: goto L_8048D5E;
    case 0x8048D60u: goto L_8048D60;
    case 0x8048D62u: goto L_8048D62;
    case 0x8048D64u: goto L_8048D64;
    case 0x8048D66u: goto L_8048D66;
    case 0x8048D68u: goto L_8048D68;
    case 0x8048D6Au: goto L_8048D6A;
    case 0x8048D6Cu: goto L_8048D6C;
    case 0x8048D6Eu: goto L_8048D6E;
    default: goto bad;
    }
L_8048D54: cyc -= 2; r0 = 0x3001160u;
L_8048D56: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8048D58: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8048D5A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_8048D5C: cyc -= 2; r0 = ldrsh(r0 + r2);
L_8048D5E: cyc -= 2; CMP(r1, r0);
L_8048D60: cyc -= 2; if (fn == fv) goto L_8048D64;
L_8048D62: cyc -= 2; ADDS(r5, r5, 0x1u);
L_8048D64: cyc -= 2; r0 = 0x80D1FD8u;
L_8048D66: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8048D68: cyc -= 2; ADDS(r1, r1, r0);
L_8048D6A: cyc -= 2; r0 = ldr32(r1 + 0);
L_8048D6C: cyc -= 2; w32(r4 + 72, r0);
L_8048D6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048D70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2723(void)
{
    REGS();
    switch (pc) {
    case 0x8048D78u: goto L_8048D78;
    case 0x8048D7Au: goto L_8048D7A;
    case 0x8048D7Cu: goto L_8048D7C;
    case 0x8048D7Eu: goto L_8048D7E;
    case 0x8048D80u: goto L_8048D80;
    case 0x8048D82u: goto L_8048D82;
    case 0x8048D84u: goto L_8048D84;
    case 0x8048D86u: goto L_8048D86;
    case 0x8048D88u: goto L_8048D88;
    case 0x8048D8Au: goto L_8048D8A;
    case 0x8048D8Cu: goto L_8048D8C;
    case 0x8048D8Eu: goto L_8048D8E;
    case 0x8048D90u: goto L_8048D90;
    case 0x8048D92u: goto L_8048D92;
    case 0x8048D94u: goto L_8048D94;
    case 0x8048D96u: goto L_8048D96;
    case 0x8048D98u: goto L_8048D98;
    case 0x8048D9Au: goto L_8048D9A;
    case 0x8048D9Cu: goto L_8048D9C;
    case 0x8048D9Eu: goto L_8048D9E;
    case 0x8048DA0u: goto L_8048DA0;
    case 0x8048DA2u: goto L_8048DA2;
    case 0x8048DA4u: goto L_8048DA4;
    case 0x8048DA6u: goto L_8048DA6;
    case 0x8048DA8u: goto L_8048DA8;
    case 0x8048DAAu: goto L_8048DAA;
    case 0x8048DACu: goto L_8048DAC;
    case 0x8048DAEu: goto L_8048DAE;
    case 0x8048DB0u: goto L_8048DB0;
    case 0x8048DB2u: goto L_8048DB2;
    case 0x8048DB4u: goto L_8048DB4;
    case 0x8048DB6u: goto L_8048DB6;
    case 0x8048DB8u: goto L_8048DB8;
    case 0x8048DBAu: goto L_8048DBA;
    case 0x8048DBCu: goto L_8048DBC;
    case 0x8048DBEu: goto L_8048DBE;
    case 0x8048DC0u: goto L_8048DC0;
    case 0x8048DC2u: goto L_8048DC2;
    case 0x8048DC4u: goto L_8048DC4;
    case 0x8048DC6u: goto L_8048DC6;
    case 0x8048DC8u: goto L_8048DC8;
    case 0x8048DCAu: goto L_8048DCA;
    case 0x8048DCCu: goto L_8048DCC;
    case 0x8048DCEu: goto L_8048DCE;
    case 0x8048DD0u: goto L_8048DD0;
    case 0x8048DD2u: goto L_8048DD2;
    case 0x8048DD4u: goto L_8048DD4;
    case 0x8048DD6u: goto L_8048DD6;
    case 0x8048DD8u: goto L_8048DD8;
    case 0x8048DDAu: goto L_8048DDA;
    case 0x8048DDCu: goto L_8048DDC;
    case 0x8048DDEu: goto L_8048DDE;
    case 0x8048DE0u: goto L_8048DE0;
    case 0x8048DE2u: goto L_8048DE2;
    case 0x8048DE4u: goto L_8048DE4;
    case 0x8048DE6u: goto L_8048DE6;
    case 0x8048DE8u: goto L_8048DE8;
    case 0x8048DEAu: goto L_8048DEA;
    case 0x8048DECu: goto L_8048DEC;
    case 0x8048DEEu: goto L_8048DEE;
    case 0x8048DF0u: goto L_8048DF0;
    case 0x8048DF2u: goto L_8048DF2;
    case 0x8048DF4u: goto L_8048DF4;
    case 0x8048DF6u: goto L_8048DF6;
    case 0x8048DF8u: goto L_8048DF8;
    case 0x8048DFAu: goto L_8048DFA;
    case 0x8048DFCu: goto L_8048DFC;
    case 0x8048DFEu: goto L_8048DFE;
    case 0x8048E00u: goto L_8048E00;
    case 0x8048E02u: goto L_8048E02;
    case 0x8048E04u: goto L_8048E04;
    case 0x8048E06u: goto L_8048E06;
    case 0x8048E08u: goto L_8048E08;
    case 0x8048E0Au: goto L_8048E0A;
    case 0x8048E0Cu: goto L_8048E0C;
    case 0x8048E0Eu: goto L_8048E0E;
    case 0x8048E10u: goto L_8048E10;
    default: goto bad;
    }
L_8048D78: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8048D7A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8048D7C: cyc -= 2; r0 = rd8(r5 + 12);
L_8048D7E: cyc -= 2; CMP(r0, 0x0u);
L_8048D80: cyc -= 2; if (fz) goto L_8048D98;
L_8048D82: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048D84: cyc -= 2; ADDS(r0, r0, 0x7Du);
L_8048D86: cyc -= 2; r1 = rd8(r0 + 0);
L_8048D88: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8048D8A: cyc -= 2; r1 &= r0; NZ(r1);
L_8048D8C: cyc -= 2; r2 = rd8(r5 + 24);
L_8048D8E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8048D90: cyc -= 2; SUBS(r0, 0u, r0);
L_8048D92: cyc -= 2; r0 &= r2; NZ(r0);
L_8048D94: cyc -= 2; r0 |= r1; NZ(r0);
L_8048D96: cyc -= 2; w8(r5 + 24, r0);
L_8048D98: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8048D9A: cyc -= 2; ADDS(r1, r1, 0x45u);
L_8048D9C: cyc -= 2; r0 = rd8(r1 + 0);
L_8048D9E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8048DA0: cyc -= 2; CMP(r2, 0x0u);
L_8048DA2: cyc -= 2; if (!fz) goto L_8048DAE;
L_8048DA4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8048DA6: cyc -= 2; w8(r1 + 0, r0);
L_8048DA8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8048DAA: cyc -= 2; w8(r5 + 12, r0);
L_8048DAC: cyc -= 2; w8(r5 + 13, r2);
L_8048DAE: cyc -= 2; r1 = 0x80D20A0u;
L_8048DB0: cyc -= 2; r0 = rd8(r5 + 12);
L_8048DB2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8048DB4: cyc -= 2; ADDS(r0, r0, r1);
L_8048DB6: cyc -= 2; r1 = ldr32(r0 + 0);
L_8048DB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048DBA: cyc -= 2; r14 = 0x8000DBEu;
L_8048DBC: cyc -= 2; { u32 t = r14 + 382; r14 = 0x8048DBFu; pc = t & ~1u; goto out; }
L_8048DBE: cyc -= 2; ADDS(r4, r5, 0x0u);
L_8048DC0: cyc -= 2; ADDS(r4, r4, 0x78u);
L_8048DC2: cyc -= 2; r3 = ldr16(r4 + 0);
L_8048DC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048DC6: cyc -= 2; r1 = 0xAAu; NZ(r1);
L_8048DC8: cyc -= 2; r2 = 0xAAu; NZ(r2);
L_8048DCA: cyc -= 2; r14 = 0x805DDCEu;
L_8048DCC: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x8048DCFu; pc = t & ~1u; goto out; }
L_8048DCE: cyc -= 2; r0 = ldr16(r4 + 0);
L_8048DD0: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_8048DD2: cyc -= 2; SUBS(r0, 0u, r0);
L_8048DD4: cyc -= 2; w8(r5 + 20, r0);
L_8048DD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048DD8: cyc -= 2; r14 = 0x8048DDCu;
L_8048DDA: cyc -= 2; { u32 t = r14 + 2352; r14 = 0x8048DDDu; pc = t & ~1u; goto out; }
L_8048DDC: cyc -= 2; r0 = rd8(r5 + 24);
L_8048DDE: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8048DE0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8048DE2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8048DE4: cyc -= 2; ADDS(r1, r1, 0x7Du);
L_8048DE6: cyc -= 2; w8(r1 + 0, r0);
L_8048DE8: cyc -= 2; r2 = rd8(r5 + 24);
L_8048DEA: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_8048DEC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_8048DEE: cyc -= 2; CMP(r0, 0x1u);
L_8048DF0: cyc -= 2; if (!fz) goto L_8048E10;
L_8048DF2: cyc -= 2; r1 = 0x32u; NZ(r1);
L_8048DF4: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8048DF6: cyc -= 2; r1 = 0x3000BF0u;
L_8048DF8: cyc -= 2; r3 = 0xCu; NZ(r3);
L_8048DFA: cyc -= 2; r1 = ldrsh(r1 + r3);
L_8048DFC: cyc -= 2; SUBS(r0, r0, r1);
L_8048DFE: cyc -= 2; ADDS(r0, r0, 0x30u);
L_8048E00: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8048E02: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8048E04: cyc -= 2; CMP(r0, r1);
L_8048E06: cyc -= 2; if (!fc || fz) goto L_8048E10;
L_8048E08: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8048E0A: cyc -= 2; SUBS(r0, 0u, r0);
L_8048E0C: cyc -= 2; r0 &= r2; NZ(r0);
L_8048E0E: cyc -= 2; w8(r5 + 24, r0);
L_8048E10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048E12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2724(void)
{
    REGS();
    switch (pc) {
    case 0x8048E1Cu: goto L_8048E1C;
    case 0x8048E1Eu: goto L_8048E1E;
    case 0x8048E20u: goto L_8048E20;
    case 0x8048E22u: goto L_8048E22;
    case 0x8048E24u: goto L_8048E24;
    case 0x8048E26u: goto L_8048E26;
    case 0x8048E28u: goto L_8048E28;
    case 0x8048E2Au: goto L_8048E2A;
    case 0x8048E2Cu: goto L_8048E2C;
    case 0x8048E2Eu: goto L_8048E2E;
    case 0x8048E30u: goto L_8048E30;
    case 0x8048E32u: goto L_8048E32;
    case 0x8048E34u: goto L_8048E34;
    case 0x8048E36u: goto L_8048E36;
    case 0x8048E38u: goto L_8048E38;
    case 0x8048E3Au: goto L_8048E3A;
    case 0x8048E3Cu: goto L_8048E3C;
    case 0x8048E3Eu: goto L_8048E3E;
    case 0x8048E40u: goto L_8048E40;
    case 0x8048E42u: goto L_8048E42;
    case 0x8048E44u: goto L_8048E44;
    case 0x8048E46u: goto L_8048E46;
    case 0x8048E48u: goto L_8048E48;
    case 0x8048E4Au: goto L_8048E4A;
    case 0x8048E4Cu: goto L_8048E4C;
    case 0x8048E4Eu: goto L_8048E4E;
    case 0x8048E50u: goto L_8048E50;
    case 0x8048E52u: goto L_8048E52;
    case 0x8048E54u: goto L_8048E54;
    case 0x8048E56u: goto L_8048E56;
    case 0x8048E58u: goto L_8048E58;
    default: goto bad;
    }
L_8048E1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8048E1E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8048E20: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_8048E22: cyc -= 2; r14 = 0x807BE26u;
L_8048E24: cyc -= 2; { u32 t = r14 + 2018; r14 = 0x8048E27u; pc = t & ~1u; goto out; }
L_8048E26: cyc -= 2; CMP(r0, 0x0u);
L_8048E28: cyc -= 2; if (fz) { pc = 0x8048E60u; goto out; }
L_8048E2A: cyc -= 2; r4 = 0x4081u;
L_8048E2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048E2E: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8048E30: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8048E32: cyc -= 2; r14 = 0x7FFFE36u;
L_8048E34: cyc -= 2; { u32 t = r14 + 880; r14 = 0x8048E37u; pc = t & ~1u; goto out; }
L_8048E36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048E38: cyc -= 2; r1 = 0x4Au; NZ(r1);
L_8048E3A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8048E3C: cyc -= 2; r14 = 0x7FFFE40u;
L_8048E3E: cyc -= 2; { u32 t = r14 + 870; r14 = 0x8048E41u; pc = t & ~1u; goto out; }
L_8048E40: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048E42: cyc -= 2; r1 = 0x8Au; NZ(r1);
L_8048E44: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8048E46: cyc -= 2; r14 = 0x7FFFE4Au;
L_8048E48: cyc -= 2; { u32 t = r14 + 860; r14 = 0x8048E4Bu; pc = t & ~1u; goto out; }
L_8048E4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048E4C: cyc -= 2; r1 = 0xCAu; NZ(r1);
L_8048E4E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8048E50: cyc -= 2; r14 = 0x7FFFE54u;
L_8048E52: cyc -= 2; { u32 t = r14 + 850; r14 = 0x8048E55u; pc = t & ~1u; goto out; }
L_8048E54: cyc -= 2; r14 = 0x805DE58u;
L_8048E56: cyc -= 2; { u32 t = r14 + 944; r14 = 0x8048E59u; pc = t & ~1u; goto out; }
L_8048E58: cyc -= 2; { pc = 0x8048E8Au; goto out; }
    pc = 0x8048E5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2725(void)
{
    REGS();
    switch (pc) {
    case 0x8048E60u: goto L_8048E60;
    case 0x8048E62u: goto L_8048E62;
    case 0x8048E64u: goto L_8048E64;
    case 0x8048E66u: goto L_8048E66;
    case 0x8048E68u: goto L_8048E68;
    case 0x8048E6Au: goto L_8048E6A;
    case 0x8048E6Cu: goto L_8048E6C;
    case 0x8048E6Eu: goto L_8048E6E;
    case 0x8048E70u: goto L_8048E70;
    case 0x8048E72u: goto L_8048E72;
    case 0x8048E74u: goto L_8048E74;
    case 0x8048E76u: goto L_8048E76;
    case 0x8048E78u: goto L_8048E78;
    case 0x8048E7Au: goto L_8048E7A;
    case 0x8048E7Cu: goto L_8048E7C;
    case 0x8048E7Eu: goto L_8048E7E;
    case 0x8048E80u: goto L_8048E80;
    case 0x8048E82u: goto L_8048E82;
    case 0x8048E84u: goto L_8048E84;
    case 0x8048E86u: goto L_8048E86;
    case 0x8048E88u: goto L_8048E88;
    case 0x8048E8Au: goto L_8048E8A;
    case 0x8048E8Cu: goto L_8048E8C;
    case 0x8048E8Eu: goto L_8048E8E;
    case 0x8048E90u: goto L_8048E90;
    case 0x8048E92u: goto L_8048E92;
    case 0x8048E94u: goto L_8048E94;
    case 0x8048E96u: goto L_8048E96;
    case 0x8048E98u: goto L_8048E98;
    case 0x8048E9Au: goto L_8048E9A;
    case 0x8048E9Cu: goto L_8048E9C;
    case 0x8048E9Eu: goto L_8048E9E;
    case 0x8048EA0u: goto L_8048EA0;
    case 0x8048EA2u: goto L_8048EA2;
    case 0x8048EA4u: goto L_8048EA4;
    case 0x8048EA6u: goto L_8048EA6;
    case 0x8048EA8u: goto L_8048EA8;
    case 0x8048EAAu: goto L_8048EAA;
    case 0x8048EACu: goto L_8048EAC;
    case 0x8048EAEu: goto L_8048EAE;
    case 0x8048EB0u: goto L_8048EB0;
    case 0x8048EB2u: goto L_8048EB2;
    case 0x8048EB4u: goto L_8048EB4;
    case 0x8048EB6u: goto L_8048EB6;
    case 0x8048EB8u: goto L_8048EB8;
    case 0x8048EBAu: goto L_8048EBA;
    case 0x8048EBCu: goto L_8048EBC;
    case 0x8048EBEu: goto L_8048EBE;
    case 0x8048EC0u: goto L_8048EC0;
    case 0x8048EC2u: goto L_8048EC2;
    case 0x8048EC4u: goto L_8048EC4;
    case 0x8048EC6u: goto L_8048EC6;
    case 0x8048EC8u: goto L_8048EC8;
    case 0x8048ECAu: goto L_8048ECA;
    case 0x8048ECCu: goto L_8048ECC;
    case 0x8048ECEu: goto L_8048ECE;
    case 0x8048ED0u: goto L_8048ED0;
    case 0x8048ED2u: goto L_8048ED2;
    case 0x8048ED4u: goto L_8048ED4;
    case 0x8048ED6u: goto L_8048ED6;
    case 0x8048ED8u: goto L_8048ED8;
    case 0x8048EDAu: goto L_8048EDA;
    case 0x8048EDCu: goto L_8048EDC;
    case 0x8048EDEu: goto L_8048EDE;
    case 0x8048EE0u: goto L_8048EE0;
    case 0x8048EE2u: goto L_8048EE2;
    case 0x8048EE4u: goto L_8048EE4;
    case 0x8048EE6u: goto L_8048EE6;
    case 0x8048EE8u: goto L_8048EE8;
    case 0x8048EEAu: goto L_8048EEA;
    case 0x8048EECu: goto L_8048EEC;
    case 0x8048EEEu: goto L_8048EEE;
    case 0x8048EF0u: goto L_8048EF0;
    case 0x8048EF2u: goto L_8048EF2;
    case 0x8048EF4u: goto L_8048EF4;
    case 0x8048EF6u: goto L_8048EF6;
    case 0x8048EF8u: goto L_8048EF8;
    case 0x8048EFAu: goto L_8048EFA;
    case 0x8048EFCu: goto L_8048EFC;
    case 0x8048EFEu: goto L_8048EFE;
    case 0x8048F00u: goto L_8048F00;
    default: goto bad;
    }
L_8048E60: cyc -= 2; r4 = 0x323u;
L_8048E62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048E64: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8048E66: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8048E68: cyc -= 2; r14 = 0x807AE6Cu;
L_8048E6A: cyc -= 2; { u32 t = r14 + 912; r14 = 0x8048E6Du; pc = t & ~1u; goto out; }
L_8048E6C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048E6E: cyc -= 2; r1 = 0x4Au; NZ(r1);
L_8048E70: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8048E72: cyc -= 2; r14 = 0x807AE76u;
L_8048E74: cyc -= 2; { u32 t = r14 + 902; r14 = 0x8048E77u; pc = t & ~1u; goto out; }
L_8048E76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048E78: cyc -= 2; r1 = 0x8Au; NZ(r1);
L_8048E7A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8048E7C: cyc -= 2; r14 = 0x807AE80u;
L_8048E7E: cyc -= 2; { u32 t = r14 + 892; r14 = 0x8048E81u; pc = t & ~1u; goto out; }
L_8048E80: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048E82: cyc -= 2; r1 = 0xCAu; NZ(r1);
L_8048E84: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8048E86: cyc -= 2; r14 = 0x807AE8Au;
L_8048E88: cyc -= 2; { u32 t = r14 + 882; r14 = 0x8048E8Bu; pc = t & ~1u; goto out; }
L_8048E8A: cyc -= 2; r0 = 0x22u; NZ(r0);
L_8048E8C: cyc -= 2; r14 = 0x80A6E90u;
L_8048E8E: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8048E91u; pc = t & ~1u; goto out; }
L_8048E90: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8048E92: cyc -= 2; CMP(r2, 0x0u);
L_8048E94: cyc -= 2; if (fz) goto L_8048F00;
L_8048E96: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8048E98: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8048E9A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048E9C: cyc -= 2; w8(r2 + 10, r0);
L_8048E9E: cyc -= 2; w32(r2 + 80, r5);
L_8048EA0: cyc -= 2; w32(r5 + 84, r2);
L_8048EA2: cyc -= 2; w8(r5 + 12, r0);
L_8048EA4: cyc -= 2; w8(r5 + 13, r1);
L_8048EA6: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8048EA8: cyc -= 2; w8(r5 + 14, r0);
L_8048EAA: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8048EAC: cyc -= 2; w8(r5 + 21, r0);
L_8048EAE: cyc -= 2; w8(r5 + 20, r0);
L_8048EB0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_8048EB2: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8048EB4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8048EB6: cyc -= 2; w16(r5 + 36, r0);
L_8048EB8: cyc -= 2; r1 = rd8(r5 + 25);
L_8048EBA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8048EBC: cyc -= 2; r1 |= r0; NZ(r1);
L_8048EBE: cyc -= 2; r2 = rd8(r5 + 24);
L_8048EC0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_8048EC2: cyc -= 2; SUBS(r0, 0u, r0);
L_8048EC4: cyc -= 2; r0 &= r2; NZ(r0);
L_8048EC6: cyc -= 2; r0 |= r3; NZ(r0);
L_8048EC8: cyc -= 2; w8(r5 + 24, r0);
L_8048ECA: cyc -= 2; r2 = rd8(r5 + 27);
L_8048ECC: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8048ECE: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8048ED0: cyc -= 2; r0 &= r2; NZ(r0);
L_8048ED2: cyc -= 2; r2 = 0x80u; NZ(r2);
L_8048ED4: cyc -= 2; r0 |= r2; NZ(r0);
L_8048ED6: cyc -= 2; w8(r5 + 27, r0);
L_8048ED8: cyc -= 2; r1 &= r3; NZ(r1);
L_8048EDA: cyc -= 2; r1 |= r2; NZ(r1);
L_8048EDC: cyc -= 2; w8(r5 + 25, r1);
L_8048EDE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_8048EE0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_8048EE2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8048EE4: cyc -= 2; w8(r1 + 0, r0);
L_8048EE6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048EE8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_8048EEA: cyc -= 2; w8(r0 + 0, r4);
L_8048EEC: cyc -= 2; SUBS(r0, r0, 0x4u);
L_8048EEE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8048EF0: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_8048EF2: cyc -= 2; w16(r0 + 0, r1);
L_8048EF4: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8048EF6: cyc -= 2; w16(r0 + 0, r1);
L_8048EF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8048EFA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8048EFC: cyc -= 2; r14 = 0x8003F00u;
L_8048EFE: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x8048F01u; pc = t & ~1u; goto out; }
L_8048F00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2726(void)
{
    REGS();
    switch (pc) {
    case 0x8048F08u: goto L_8048F08;
    case 0x8048F0Au: goto L_8048F0A;
    case 0x8048F0Cu: goto L_8048F0C;
    case 0x8048F0Eu: goto L_8048F0E;
    case 0x8048F10u: goto L_8048F10;
    case 0x8048F12u: goto L_8048F12;
    case 0x8048F14u: goto L_8048F14;
    case 0x8048F16u: goto L_8048F16;
    case 0x8048F18u: goto L_8048F18;
    case 0x8048F1Au: goto L_8048F1A;
    case 0x8048F1Cu: goto L_8048F1C;
    case 0x8048F1Eu: goto L_8048F1E;
    case 0x8048F20u: goto L_8048F20;
    case 0x8048F22u: goto L_8048F22;
    default: goto bad;
    }
L_8048F08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048F0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048F0C: cyc -= 2; r1 = 0x80D20B4u;
L_8048F0E: cyc -= 2; r0 = rd8(r4 + 13);
L_8048F10: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8048F12: cyc -= 2; ADDS(r0, r0, r1);
L_8048F14: cyc -= 2; r1 = ldr32(r0 + 0);
L_8048F16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048F18: cyc -= 2; r14 = 0x8000F1Cu;
L_8048F1A: cyc -= 2; { u32 t = r14 + 32; r14 = 0x8048F1Du; pc = t & ~1u; goto out; }
L_8048F1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048F1E: cyc -= 2; r14 = 0x8003F22u;
L_8048F20: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x8048F23u; pc = t & ~1u; goto out; }
L_8048F22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048F24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2727(void)
{
    REGS();
    switch (pc) {
    case 0x8048F28u: goto L_8048F28;
    case 0x8048F2Au: goto L_8048F2A;
    case 0x8048F2Cu: goto L_8048F2C;
    case 0x8048F2Eu: goto L_8048F2E;
    case 0x8048F30u: goto L_8048F30;
    case 0x8048F32u: goto L_8048F32;
    case 0x8048F34u: goto L_8048F34;
    case 0x8048F36u: goto L_8048F36;
    case 0x8048F38u: goto L_8048F38;
    case 0x8048F3Au: goto L_8048F3A;
    case 0x8048F3Cu: goto L_8048F3C;
    case 0x8048F3Eu: goto L_8048F3E;
    case 0x8048F40u: goto L_8048F40;
    case 0x8048F42u: goto L_8048F42;
    case 0x8048F44u: goto L_8048F44;
    case 0x8048F46u: goto L_8048F46;
    case 0x8048F48u: goto L_8048F48;
    case 0x8048F4Au: goto L_8048F4A;
    case 0x8048F4Cu: goto L_8048F4C;
    case 0x8048F4Eu: goto L_8048F4E;
    case 0x8048F50u: goto L_8048F50;
    case 0x8048F52u: goto L_8048F52;
    case 0x8048F54u: goto L_8048F54;
    case 0x8048F56u: goto L_8048F56;
    case 0x8048F58u: goto L_8048F58;
    case 0x8048F5Au: goto L_8048F5A;
    case 0x8048F5Cu: goto L_8048F5C;
    case 0x8048F5Eu: goto L_8048F5E;
    case 0x8048F60u: goto L_8048F60;
    case 0x8048F62u: goto L_8048F62;
    case 0x8048F64u: goto L_8048F64;
    case 0x8048F66u: goto L_8048F66;
    case 0x8048F68u: goto L_8048F68;
    case 0x8048F6Au: goto L_8048F6A;
    case 0x8048F6Cu: goto L_8048F6C;
    case 0x8048F6Eu: goto L_8048F6E;
    case 0x8048F70u: goto L_8048F70;
    case 0x8048F72u: goto L_8048F72;
    case 0x8048F74u: goto L_8048F74;
    case 0x8048F76u: goto L_8048F76;
    case 0x8048F78u: goto L_8048F78;
    case 0x8048F7Au: goto L_8048F7A;
    case 0x8048F7Cu: goto L_8048F7C;
    case 0x8048F7Eu: goto L_8048F7E;
    case 0x8048F80u: goto L_8048F80;
    case 0x8048F82u: goto L_8048F82;
    case 0x8048F84u: goto L_8048F84;
    default: goto bad;
    }
L_8048F28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048F2A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048F2C: cyc -= 2; r0 = rd8(r4 + 14);
L_8048F2E: cyc -= 2; CMP(r0, 0x0u);
L_8048F30: cyc -= 2; if (fz) goto L_8048F38;
L_8048F32: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8048F34: cyc -= 2; w8(r4 + 14, r0);
L_8048F36: cyc -= 2; goto L_8048F84;
L_8048F38: cyc -= 2; r0 = rd8(r4 + 21);
L_8048F3A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8048F3C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8048F3E: cyc -= 2; SUBS(r1, r1, r0);
L_8048F40: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8048F42: cyc -= 2; r1 &= r0; NZ(r1);
L_8048F44: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8048F46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048F48: cyc -= 2; r14 = 0x8048F4Cu;
L_8048F4A: cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8048F4Du; pc = t & ~1u; goto out; }
L_8048F4C: cyc -= 2; r2 = 0x3000BF0u;
L_8048F4E: cyc -= 2; r0 = ldr16(r2 + 6);
L_8048F50: cyc -= 2; r1 = 0xFFFFFF00u;
L_8048F52: cyc -= 2; ADDS(r0, r0, r1);
L_8048F54: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_8048F56: cyc -= 2; r1 = ldrsh(r4 + r3);
L_8048F58: cyc -= 2; CMP(r0, r1);
L_8048F5A: cyc -= 2; if (fz || fn != fv) goto L_8048F84;
L_8048F5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048F5E: cyc -= 2; w8(r4 + 13, r0);
L_8048F60: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8048F62: cyc -= 2; w8(r4 + 21, r0);
L_8048F64: cyc -= 2; w8(r4 + 20, r0);
L_8048F66: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_8048F68: cyc -= 2; w16(r4 + 36, r0);
L_8048F6A: cyc -= 2; r0 = ldr16(r2 + 6);
L_8048F6C: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_8048F6E: cyc -= 2; w16(r4 + 46, r0);
L_8048F70: cyc -= 2; r0 = ldr16(r2 + 8);
L_8048F72: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8048F74: cyc -= 2; w16(r4 + 50, r0);
L_8048F76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048F78: cyc -= 2; ADDS(r0, r0, 0x78u);
L_8048F7A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8048F7C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8048F7E: cyc -= 2; w16(r0 + 0, r1);
L_8048F80: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8048F82: cyc -= 2; w16(r0 + 0, r1);
L_8048F84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2728(void)
{
    REGS();
    switch (pc) {
    case 0x8048F90u: goto L_8048F90;
    case 0x8048F92u: goto L_8048F92;
    case 0x8048F94u: goto L_8048F94;
    case 0x8048F96u: goto L_8048F96;
    case 0x8048F98u: goto L_8048F98;
    case 0x8048F9Au: goto L_8048F9A;
    case 0x8048F9Cu: goto L_8048F9C;
    case 0x8048F9Eu: goto L_8048F9E;
    case 0x8048FA0u: goto L_8048FA0;
    case 0x8048FA2u: goto L_8048FA2;
    case 0x8048FA4u: goto L_8048FA4;
    case 0x8048FA6u: goto L_8048FA6;
    case 0x8048FA8u: goto L_8048FA8;
    case 0x8048FAAu: goto L_8048FAA;
    case 0x8048FACu: goto L_8048FAC;
    case 0x8048FAEu: goto L_8048FAE;
    case 0x8048FB0u: goto L_8048FB0;
    case 0x8048FB2u: goto L_8048FB2;
    case 0x8048FB4u: goto L_8048FB4;
    case 0x8048FB6u: goto L_8048FB6;
    case 0x8048FB8u: goto L_8048FB8;
    case 0x8048FBAu: goto L_8048FBA;
    case 0x8048FBCu: goto L_8048FBC;
    case 0x8048FBEu: goto L_8048FBE;
    default: goto bad;
    }
L_8048F90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048F92: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048F94: cyc -= 2; r0 = rd8(r4 + 21);
L_8048F96: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8048F98: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8048F9A: cyc -= 2; SUBS(r1, r1, r0);
L_8048F9C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8048F9E: cyc -= 2; r1 &= r0; NZ(r1);
L_8048FA0: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8048FA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048FA4: cyc -= 2; r14 = 0x8048FA8u;
L_8048FA6: cyc -= 2; { u32 t = r14 + 1804; r14 = 0x8048FA9u; pc = t & ~1u; goto out; }
L_8048FA8: cyc -= 2; r0 = 0x3000BF0u;
L_8048FAA: cyc -= 2; r0 = ldr16(r0 + 8);
L_8048FAC: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8048FAE: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8048FB0: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8048FB2: cyc -= 2; CMP(r0, r1);
L_8048FB4: cyc -= 2; if (fn == fv) goto L_8048FBE;
L_8048FB6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8048FB8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8048FBA: cyc -= 2; w8(r4 + 12, r0);
L_8048FBC: cyc -= 2; w8(r4 + 13, r1);
L_8048FBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048FC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2729(void)
{
    REGS();
    switch (pc) {
    case 0x8048FC4u: goto L_8048FC4;
    case 0x8048FC6u: goto L_8048FC6;
    case 0x8048FC8u: goto L_8048FC8;
    case 0x8048FCAu: goto L_8048FCA;
    case 0x8048FCCu: goto L_8048FCC;
    case 0x8048FCEu: goto L_8048FCE;
    case 0x8048FD0u: goto L_8048FD0;
    case 0x8048FD2u: goto L_8048FD2;
    case 0x8048FD4u: goto L_8048FD4;
    case 0x8048FD6u: goto L_8048FD6;
    case 0x8048FD8u: goto L_8048FD8;
    case 0x8048FDAu: goto L_8048FDA;
    case 0x8048FDCu: goto L_8048FDC;
    case 0x8048FDEu: goto L_8048FDE;
    default: goto bad;
    }
L_8048FC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8048FC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8048FC8: cyc -= 2; r1 = 0x80D20BCu;
L_8048FCA: cyc -= 2; r0 = rd8(r4 + 13);
L_8048FCC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8048FCE: cyc -= 2; ADDS(r0, r0, r1);
L_8048FD0: cyc -= 2; r1 = ldr32(r0 + 0);
L_8048FD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048FD4: cyc -= 2; r14 = 0x7FFFFD8u;
L_8048FD6: cyc -= 2; { u32 t = r14 + 3940; r14 = 0x8048FD9u; pc = t & ~1u; goto out; }
L_8048FD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8048FDA: cyc -= 2; r14 = 0x8003FDEu;
L_8048FDC: cyc -= 2; { u32 t = r14 + 882; r14 = 0x8048FDFu; pc = t & ~1u; goto out; }
L_8048FDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8048FE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2730(void)
{
    REGS();
    switch (pc) {
    case 0x8048FE4u: goto L_8048FE4;
    case 0x8048FE6u: goto L_8048FE6;
    case 0x8048FE8u: goto L_8048FE8;
    case 0x8048FEAu: goto L_8048FEA;
    case 0x8048FECu: goto L_8048FEC;
    case 0x8048FEEu: goto L_8048FEE;
    case 0x8048FF0u: goto L_8048FF0;
    case 0x8048FF2u: goto L_8048FF2;
    case 0x8048FF4u: goto L_8048FF4;
    case 0x8048FF6u: goto L_8048FF6;
    case 0x8048FF8u: goto L_8048FF8;
    case 0x8048FFAu: goto L_8048FFA;
    case 0x8048FFCu: goto L_8048FFC;
    case 0x8048FFEu: goto L_8048FFE;
    case 0x8049000u: goto L_8049000;
    case 0x8049002u: goto L_8049002;
    case 0x8049004u: goto L_8049004;
    case 0x8049006u: goto L_8049006;
    case 0x8049008u: goto L_8049008;
    case 0x804900Au: goto L_804900A;
    case 0x804900Cu: goto L_804900C;
    case 0x804900Eu: goto L_804900E;
    case 0x8049010u: goto L_8049010;
    case 0x8049012u: goto L_8049012;
    case 0x8049014u: goto L_8049014;
    case 0x8049016u: goto L_8049016;
    case 0x8049018u: goto L_8049018;
    default: goto bad;
    }
L_8048FE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8048FE6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8048FE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8048FEA: cyc -= 2; w8(r3 + 13, r0);
L_8048FEC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8048FEE: cyc -= 2; r0 = 0x90u; NZ(r0);
L_8048FF0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8048FF2: cyc -= 2; w16(r3 + 36, r0);
L_8048FF4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8048FF6: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_8048FF8: cyc -= 2; w8(r0 + 0, r1);
L_8048FFA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8048FFC: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8048FFE: cyc -= 2; r2 = 0x3000BF0u;
L_8049000: cyc -= 2; r0 = ldr16(r2 + 6);
L_8049002: cyc -= 2; SUBS(r1, r1, r0);
L_8049004: cyc -= 2; ADDS(r5, r2, 0x0u);
L_8049006: cyc -= 2; CMP(r1, 0xA7u);
L_8049008: cyc -= 2; if (!fz && fn == fv) { pc = 0x8049020u; goto out; }
L_804900A: cyc -= 2; ADDS(r2, r3, 0x0u);
L_804900C: cyc -= 2; ADDS(r2, r2, 0x80u);
L_804900E: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_8049010: cyc -= 2; w16(r2 + 0, r0);
L_8049012: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8049014: cyc -= 2; ADDS(r1, r1, 0x74u);
L_8049016: cyc -= 2; ADDS(r0, r0, 0x28u);
L_8049018: cyc -= 2; { pc = 0x8049030u; goto out; }
    pc = 0x804901Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2731(void)
{
    REGS();
    switch (pc) {
    case 0x8049020u: goto L_8049020;
    case 0x8049022u: goto L_8049022;
    case 0x8049024u: goto L_8049024;
    case 0x8049026u: goto L_8049026;
    case 0x8049028u: goto L_8049028;
    case 0x804902Au: goto L_804902A;
    case 0x804902Cu: goto L_804902C;
    case 0x804902Eu: goto L_804902E;
    case 0x8049030u: goto L_8049030;
    case 0x8049032u: goto L_8049032;
    case 0x8049034u: goto L_8049034;
    case 0x8049036u: goto L_8049036;
    case 0x8049038u: goto L_8049038;
    case 0x804903Au: goto L_804903A;
    case 0x804903Cu: goto L_804903C;
    case 0x804903Eu: goto L_804903E;
    case 0x8049040u: goto L_8049040;
    case 0x8049042u: goto L_8049042;
    case 0x8049044u: goto L_8049044;
    case 0x8049046u: goto L_8049046;
    case 0x8049048u: goto L_8049048;
    case 0x804904Au: goto L_804904A;
    case 0x804904Cu: goto L_804904C;
    case 0x804904Eu: goto L_804904E;
    case 0x8049050u: goto L_8049050;
    case 0x8049052u: goto L_8049052;
    case 0x8049054u: goto L_8049054;
    case 0x8049056u: goto L_8049056;
    case 0x8049058u: goto L_8049058;
    case 0x804905Au: goto L_804905A;
    case 0x804905Cu: goto L_804905C;
    case 0x804905Eu: goto L_804905E;
    case 0x8049060u: goto L_8049060;
    case 0x8049062u: goto L_8049062;
    case 0x8049064u: goto L_8049064;
    case 0x8049066u: goto L_8049066;
    case 0x8049068u: goto L_8049068;
    case 0x804906Au: goto L_804906A;
    case 0x804906Cu: goto L_804906C;
    case 0x804906Eu: goto L_804906E;
    case 0x8049070u: goto L_8049070;
    default: goto bad;
    }
L_8049020: cyc -= 2; ADDS(r2, r3, 0x0u);
L_8049022: cyc -= 2; ADDS(r2, r2, 0x80u);
L_8049024: cyc -= 2; r0 = 0x78u; NZ(r0);
L_8049026: cyc -= 2; w16(r2 + 0, r0);
L_8049028: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804902A: cyc -= 2; ADDS(r1, r1, 0x74u);
L_804902C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_804902E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8049030: cyc -= 2; w16(r1 + 0, r0);
L_8049032: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8049034: cyc -= 2; r0 = ldr16(r5 + 6);
L_8049036: cyc -= 2; r1 = ldr16(r2 + 0);
L_8049038: cyc -= 2; ADDS(r0, r0, r1);
L_804903A: cyc -= 2; w16(r2 + 0, r0);
L_804903C: cyc -= 2; r2 = 0x32u; NZ(r2);
L_804903E: cyc -= 2; r0 = ldrsh(r3 + r2);
L_8049040: cyc -= 2; r1 = ldr16(r5 + 8);
L_8049042: cyc -= 2; SUBS(r0, r0, r1);
L_8049044: cyc -= 2; CMP(r0, 0x7Fu);
L_8049046: cyc -= 2; if (!fz && fn == fv) goto L_8049052;
L_8049048: cyc -= 2; ADDS(r1, r3, 0x0u);
L_804904A: cyc -= 2; ADDS(r1, r1, 0x82u);
L_804904C: cyc -= 2; r0 = 0xB0u; NZ(r0);
L_804904E: cyc -= 2; w16(r1 + 0, r0);
L_8049050: cyc -= 2; goto L_8049062;
L_8049052: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8049054: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8049056: cyc -= 2; r0 = 0x50u; NZ(r0);
L_8049058: cyc -= 2; w16(r1 + 0, r0);
L_804905A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804905C: cyc -= 2; r0 = ldrsh(r4 + r2);
L_804905E: cyc -= 2; SUBS(r0, 0u, r0);
L_8049060: cyc -= 2; w16(r4 + 0, r0);
L_8049062: cyc -= 2; r0 = ldr16(r5 + 8);
L_8049064: cyc -= 2; r2 = ldr16(r1 + 0);
L_8049066: cyc -= 2; ADDS(r0, r0, r2);
L_8049068: cyc -= 2; w16(r1 + 0, r0);
L_804906A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_804906C: cyc -= 2; r14 = 0x8049070u;
L_804906E: cyc -= 2; { u32 t = r14 + 4; r14 = 0x8049071u; pc = t & ~1u; goto out; }
L_8049070: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049072u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2732(void)
{
    REGS();
    switch (pc) {
    case 0x8049074u: goto L_8049074;
    case 0x8049076u: goto L_8049076;
    case 0x8049078u: goto L_8049078;
    case 0x804907Au: goto L_804907A;
    case 0x804907Cu: goto L_804907C;
    case 0x804907Eu: goto L_804907E;
    case 0x8049080u: goto L_8049080;
    case 0x8049082u: goto L_8049082;
    case 0x8049084u: goto L_8049084;
    case 0x8049086u: goto L_8049086;
    case 0x8049088u: goto L_8049088;
    case 0x804908Au: goto L_804908A;
    case 0x804908Cu: goto L_804908C;
    case 0x804908Eu: goto L_804908E;
    case 0x8049090u: goto L_8049090;
    case 0x8049092u: goto L_8049092;
    case 0x8049094u: goto L_8049094;
    case 0x8049096u: goto L_8049096;
    case 0x8049098u: goto L_8049098;
    case 0x804909Au: goto L_804909A;
    case 0x804909Cu: goto L_804909C;
    case 0x804909Eu: goto L_804909E;
    case 0x80490A0u: goto L_80490A0;
    case 0x80490A2u: goto L_80490A2;
    case 0x80490A4u: goto L_80490A4;
    case 0x80490A6u: goto L_80490A6;
    case 0x80490A8u: goto L_80490A8;
    case 0x80490AAu: goto L_80490AA;
    case 0x80490ACu: goto L_80490AC;
    case 0x80490AEu: goto L_80490AE;
    case 0x80490B0u: goto L_80490B0;
    case 0x80490B2u: goto L_80490B2;
    case 0x80490B4u: goto L_80490B4;
    case 0x80490B6u: goto L_80490B6;
    case 0x80490B8u: goto L_80490B8;
    case 0x80490BAu: goto L_80490BA;
    case 0x80490BCu: goto L_80490BC;
    case 0x80490BEu: goto L_80490BE;
    case 0x80490C0u: goto L_80490C0;
    case 0x80490C2u: goto L_80490C2;
    case 0x80490C4u: goto L_80490C4;
    case 0x80490C6u: goto L_80490C6;
    case 0x80490C8u: goto L_80490C8;
    case 0x80490CAu: goto L_80490CA;
    case 0x80490CCu: goto L_80490CC;
    case 0x80490CEu: goto L_80490CE;
    case 0x80490D0u: goto L_80490D0;
    case 0x80490D2u: goto L_80490D2;
    case 0x80490D4u: goto L_80490D4;
    case 0x80490D6u: goto L_80490D6;
    case 0x80490D8u: goto L_80490D8;
    case 0x80490DAu: goto L_80490DA;
    case 0x80490DCu: goto L_80490DC;
    case 0x80490DEu: goto L_80490DE;
    case 0x80490E0u: goto L_80490E0;
    case 0x80490E2u: goto L_80490E2;
    case 0x80490E4u: goto L_80490E4;
    case 0x80490E6u: goto L_80490E6;
    case 0x80490E8u: goto L_80490E8;
    case 0x80490EAu: goto L_80490EA;
    case 0x80490ECu: goto L_80490EC;
    case 0x80490EEu: goto L_80490EE;
    case 0x80490F0u: goto L_80490F0;
    case 0x80490F2u: goto L_80490F2;
    case 0x80490F4u: goto L_80490F4;
    case 0x80490F6u: goto L_80490F6;
    case 0x80490F8u: goto L_80490F8;
    case 0x80490FAu: goto L_80490FA;
    case 0x80490FCu: goto L_80490FC;
    default: goto bad;
    }
L_8049074: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8049076: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049078: cyc -= 2; ADDS(r0, r0, 0x80u);
L_804907A: cyc -= 2; r0 = ldr16(r0 + 0);
L_804907C: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_804907E: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8049080: cyc -= 2; SUBS(r0, r0, r1);
L_8049082: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049084: cyc -= 2; ADDS(r1, r1, 0x82u);
L_8049086: cyc -= 2; r1 = ldr16(r1 + 0);
L_8049088: cyc -= 2; r3 = 0x32u; NZ(r3);
L_804908A: cyc -= 2; r2 = ldrsh(r4 + r3);
L_804908C: cyc -= 2; SUBS(r1, r1, r2);
L_804908E: cyc -= 2; r14 = 0x8004092u;
L_8049090: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8049093u; pc = t & ~1u; goto out; }
L_8049092: cyc -= 2; ADDS(r3, r0, 0x0u);
L_8049094: cyc -= 2; r2 = rd8(r4 + 21);
L_8049096: cyc -= 2; SUBS(r0, r2, r3);
L_8049098: cyc -= 2; ADDS(r0, r0, 0x2u);
L_804909A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_804909C: cyc -= 2; r0 &= r1; NZ(r0);
L_804909E: cyc -= 2; CMP(r0, 0x4u);
L_80490A0: cyc -= 2; if (!fc || fz) goto L_80490B4;
L_80490A2: cyc -= 2; SUBS(r0, r3, r2);
L_80490A4: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80490A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80490A8: cyc -= 2; CMP(r0, 0x0u);
L_80490AA: cyc -= 2; if (fz) goto L_80490B0;
L_80490AC: cyc -= 2; SUBS(r0, r2, 0x1u);
L_80490AE: cyc -= 2; goto L_80490B2;
L_80490B0: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80490B2: cyc -= 2; w8(r4 + 21, r0);
L_80490B4: cyc -= 2; r1 = rd8(r4 + 21);
L_80490B6: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80490B8: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80490BA: cyc -= 2; SUBS(r1, r5, r1);
L_80490BC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80490BE: cyc -= 2; r1 &= r0; NZ(r1);
L_80490C0: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80490C2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80490C4: cyc -= 2; r14 = 0x80490C8u;
L_80490C6: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80490C9u; pc = t & ~1u; goto out; }
L_80490C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80490CA: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80490CC: cyc -= 2; r1 = ldr16(r0 + 0);
L_80490CE: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80490D0: cyc -= 2; r2 = ldr16(r0 + 0);
L_80490D2: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80490D4: cyc -= 2; r3 = ldrsh(r4 + r0);
L_80490D6: cyc -= 2; { u32 v = r3; fc = (v >> 15) & 1; r3 = (u32)((s32)v >> 16); NZ(r3); }
L_80490D8: cyc -= 2; ADDS(r3, r3, 0x10u);
L_80490DA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80490DC: cyc -= 2; r14 = 0x806F0E0u;
L_80490DE: cyc -= 2; { u32 t = r14 + 1560; r14 = 0x80490E1u; pc = t & ~1u; goto out; }
L_80490E0: cyc -= 2; CMP(r0, 0x0u);
L_80490E2: cyc -= 2; if (fz) goto L_80490FC;
L_80490E4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80490E6: cyc -= 2; w8(r4 + 13, r0);
L_80490E8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80490EA: cyc -= 2; w16(r4 + 36, r0);
L_80490EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80490EE: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80490F0: cyc -= 2; w16(r0 + 0, r5);
L_80490F2: cyc -= 2; r0 = rd8(r4 + 21);
L_80490F4: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80490F6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80490F8: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80490FA: cyc -= 2; w16(r1 + 0, r0);
L_80490FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80490FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2733(void)
{
    REGS();
    switch (pc) {
    case 0x8049100u: goto L_8049100;
    case 0x8049102u: goto L_8049102;
    case 0x8049104u: goto L_8049104;
    case 0x8049106u: goto L_8049106;
    case 0x8049108u: goto L_8049108;
    case 0x804910Au: goto L_804910A;
    case 0x804910Cu: goto L_804910C;
    case 0x804910Eu: goto L_804910E;
    case 0x8049110u: goto L_8049110;
    case 0x8049112u: goto L_8049112;
    case 0x8049114u: goto L_8049114;
    case 0x8049116u: goto L_8049116;
    case 0x8049118u: goto L_8049118;
    case 0x804911Au: goto L_804911A;
    case 0x804911Cu: goto L_804911C;
    case 0x804911Eu: goto L_804911E;
    case 0x8049120u: goto L_8049120;
    case 0x8049122u: goto L_8049122;
    case 0x8049124u: goto L_8049124;
    case 0x8049126u: goto L_8049126;
    case 0x8049128u: goto L_8049128;
    case 0x804912Au: goto L_804912A;
    case 0x804912Cu: goto L_804912C;
    case 0x804912Eu: goto L_804912E;
    case 0x8049130u: goto L_8049130;
    case 0x8049132u: goto L_8049132;
    case 0x8049134u: goto L_8049134;
    case 0x8049136u: goto L_8049136;
    case 0x8049138u: goto L_8049138;
    case 0x804913Au: goto L_804913A;
    case 0x804913Cu: goto L_804913C;
    case 0x804913Eu: goto L_804913E;
    case 0x8049140u: goto L_8049140;
    case 0x8049142u: goto L_8049142;
    case 0x8049144u: goto L_8049144;
    case 0x8049146u: goto L_8049146;
    case 0x8049148u: goto L_8049148;
    case 0x804914Au: goto L_804914A;
    case 0x804914Cu: goto L_804914C;
    case 0x804914Eu: goto L_804914E;
    case 0x8049150u: goto L_8049150;
    case 0x8049152u: goto L_8049152;
    case 0x8049154u: goto L_8049154;
    case 0x8049156u: goto L_8049156;
    case 0x8049158u: goto L_8049158;
    case 0x804915Au: goto L_804915A;
    case 0x804915Cu: goto L_804915C;
    case 0x804915Eu: goto L_804915E;
    case 0x8049160u: goto L_8049160;
    case 0x8049162u: goto L_8049162;
    case 0x8049164u: goto L_8049164;
    case 0x8049166u: goto L_8049166;
    case 0x8049168u: goto L_8049168;
    case 0x804916Au: goto L_804916A;
    case 0x804916Cu: goto L_804916C;
    case 0x804916Eu: goto L_804916E;
    case 0x8049170u: goto L_8049170;
    default: goto bad;
    }
L_8049100: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8049102: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049104: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049106: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8049108: cyc -= 2; ADDS(r0, r0, 0x74u);
L_804910A: cyc -= 2; r0 = ldr16(r0 + 0);
L_804910C: cyc -= 2; r2 = ldr16(r1 + 0);
L_804910E: cyc -= 2; ADDS(r0, r0, r2);
L_8049110: cyc -= 2; w16(r1 + 0, r0);
L_8049112: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8049114: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8049116: cyc -= 2; w8(r4 + 21, r0);
L_8049118: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_804911A: cyc -= 2; r0 &= r1; NZ(r0);
L_804911C: cyc -= 2; CMP(r0, 0x0u);
L_804911E: cyc -= 2; if (!fz) goto L_8049156;
L_8049120: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8049122: cyc -= 2; r0 = ldrsh(r4 + r1);
L_8049124: cyc -= 2; r2 = 0x32u; NZ(r2);
L_8049126: cyc -= 2; r1 = ldrsh(r4 + r2);
L_8049128: cyc -= 2; r3 = 0x3000BF0u;
L_804912A: cyc -= 2; r2 = ldr16(r3 + 6);
L_804912C: cyc -= 2; ADDS(r2, r2, 0xA8u);
L_804912E: cyc -= 2; r3 = ldr16(r3 + 8);
L_8049130: cyc -= 2; ADDS(r3, r3, 0x80u);
L_8049132: cyc -= 2; r14 = 0x8004136u;
L_8049134: cyc -= 2; { u32 t = r14 + 1334; r14 = 0x8049137u; pc = t & ~1u; goto out; }
L_8049136: cyc -= 2; ADDS(r0, r0, 0x2u);
L_8049138: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_804913A: cyc -= 2; r0 &= r1; NZ(r0);
L_804913C: cyc -= 2; r1 = rd8(r4 + 21);
L_804913E: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_8049140: cyc -= 2; SUBS(r0, r0, r1);
L_8049142: cyc -= 2; r1 = 0xFu; NZ(r1);
L_8049144: cyc -= 2; r0 &= r1; NZ(r0);
L_8049146: cyc -= 2; CMP(r0, 0x8u);
L_8049148: cyc -= 2; if (!fz) goto L_8049156;
L_804914A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804914C: cyc -= 2; w8(r4 + 13, r0);
L_804914E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_8049150: cyc -= 2; w8(r4 + 14, r0);
L_8049152: cyc -= 2; r0 = 0x7u; NZ(r0);
L_8049154: cyc -= 2; w8(r4 + 15, r0);
L_8049156: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049158: cyc -= 2; r14 = 0x804915Cu;
L_804915A: cyc -= 2; { u32 t = r14 + 1284; r14 = 0x804915Du; pc = t & ~1u; goto out; }
L_804915C: cyc -= 2; r0 = rd8(r4 + 21);
L_804915E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8049160: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8049162: cyc -= 2; SUBS(r1, r1, r0);
L_8049164: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049166: cyc -= 2; r1 &= r0; NZ(r1);
L_8049168: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_804916A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804916C: cyc -= 2; r14 = 0x8047170u;
L_804916E: cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8049171u; pc = t & ~1u; goto out; }
L_8049170: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2734(void)
{
    REGS();
    switch (pc) {
    case 0x8049178u: goto L_8049178;
    case 0x804917Au: goto L_804917A;
    case 0x804917Cu: goto L_804917C;
    case 0x804917Eu: goto L_804917E;
    case 0x8049180u: goto L_8049180;
    case 0x8049182u: goto L_8049182;
    case 0x8049184u: goto L_8049184;
    case 0x8049186u: goto L_8049186;
    case 0x8049188u: goto L_8049188;
    case 0x804918Au: goto L_804918A;
    case 0x804918Cu: goto L_804918C;
    case 0x804918Eu: goto L_804918E;
    case 0x8049190u: goto L_8049190;
    case 0x8049192u: goto L_8049192;
    case 0x8049194u: goto L_8049194;
    case 0x8049196u: goto L_8049196;
    case 0x8049198u: goto L_8049198;
    case 0x804919Au: goto L_804919A;
    case 0x804919Cu: goto L_804919C;
    case 0x804919Eu: goto L_804919E;
    case 0x80491A0u: goto L_80491A0;
    case 0x80491A2u: goto L_80491A2;
    case 0x80491A4u: goto L_80491A4;
    case 0x80491A6u: goto L_80491A6;
    case 0x80491A8u: goto L_80491A8;
    case 0x80491AAu: goto L_80491AA;
    case 0x80491ACu: goto L_80491AC;
    case 0x80491AEu: goto L_80491AE;
    case 0x80491B0u: goto L_80491B0;
    case 0x80491B2u: goto L_80491B2;
    case 0x80491B4u: goto L_80491B4;
    case 0x80491B6u: goto L_80491B6;
    case 0x80491B8u: goto L_80491B8;
    case 0x80491BAu: goto L_80491BA;
    case 0x80491BCu: goto L_80491BC;
    case 0x80491BEu: goto L_80491BE;
    case 0x80491C0u: goto L_80491C0;
    case 0x80491C2u: goto L_80491C2;
    case 0x80491C4u: goto L_80491C4;
    case 0x80491C6u: goto L_80491C6;
    case 0x80491C8u: goto L_80491C8;
    case 0x80491CAu: goto L_80491CA;
    case 0x80491CCu: goto L_80491CC;
    case 0x80491CEu: goto L_80491CE;
    case 0x80491D0u: goto L_80491D0;
    case 0x80491D2u: goto L_80491D2;
    case 0x80491D4u: goto L_80491D4;
    case 0x80491D6u: goto L_80491D6;
    case 0x80491D8u: goto L_80491D8;
    case 0x80491DAu: goto L_80491DA;
    case 0x80491DCu: goto L_80491DC;
    case 0x80491DEu: goto L_80491DE;
    case 0x80491E0u: goto L_80491E0;
    case 0x80491E2u: goto L_80491E2;
    case 0x80491E4u: goto L_80491E4;
    case 0x80491E6u: goto L_80491E6;
    case 0x80491E8u: goto L_80491E8;
    default: goto bad;
    }
L_8049178: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804917A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804917C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804917E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8049180: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8049182: cyc -= 2; r0 = ldr16(r0 + 0);
L_8049184: cyc -= 2; r2 = ldr16(r1 + 0);
L_8049186: cyc -= 2; ADDS(r0, r0, r2);
L_8049188: cyc -= 2; w16(r1 + 0, r0);
L_804918A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_804918C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_804918E: cyc -= 2; w8(r4 + 21, r1);
L_8049190: cyc -= 2; r0 = rd8(r4 + 14);
L_8049192: cyc -= 2; CMP(r0, 0x0u);
L_8049194: cyc -= 2; if (!fz) goto L_80491A8;
L_8049196: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8049198: cyc -= 2; r1 &= r0; NZ(r1);
L_804919A: cyc -= 2; CMP(r1, 0x0u);
L_804919C: cyc -= 2; if (!fz) goto L_80491CE;
L_804919E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80491A0: cyc -= 2; w8(r4 + 13, r0);
L_80491A2: cyc -= 2; r0 = 0x5Au; NZ(r0);
L_80491A4: cyc -= 2; w8(r4 + 14, r0);
L_80491A6: cyc -= 2; goto L_80491CE;
L_80491A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80491AA: cyc -= 2; r14 = 0x80491AEu;
L_80491AC: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x80491AFu; pc = t & ~1u; goto out; }
L_80491AE: cyc -= 2; CMP(r0, 0x0u);
L_80491B0: cyc -= 2; if (fz) goto L_80491CE;
L_80491B2: cyc -= 2; r0 = 0x23u; NZ(r0);
L_80491B4: cyc -= 2; r14 = 0x80A71B8u;
L_80491B6: cyc -= 2; { u32 t = r14 + 1312; r14 = 0x80491B9u; pc = t & ~1u; goto out; }
L_80491B8: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80491BA: cyc -= 2; CMP(r2, 0x0u);
L_80491BC: cyc -= 2; if (fz) goto L_80491CE;
L_80491BE: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80491C0: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80491C2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80491C4: cyc -= 2; w8(r1 + 0, r0);
L_80491C6: cyc -= 2; w32(r2 + 80, r4);
L_80491C8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80491CA: cyc -= 2; r14 = 0x80161CEu;
L_80491CC: cyc -= 2; { u32 t = r14 + 2170; r14 = 0x80491CFu; pc = t & ~1u; goto out; }
L_80491CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80491D0: cyc -= 2; r14 = 0x80491D4u;
L_80491D2: cyc -= 2; { u32 t = r14 + 1164; r14 = 0x80491D5u; pc = t & ~1u; goto out; }
L_80491D4: cyc -= 2; r0 = rd8(r4 + 21);
L_80491D6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80491D8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80491DA: cyc -= 2; SUBS(r1, r1, r0);
L_80491DC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80491DE: cyc -= 2; r1 &= r0; NZ(r1);
L_80491E0: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80491E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80491E4: cyc -= 2; r14 = 0x80471E8u;
L_80491E6: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80491E9u; pc = t & ~1u; goto out; }
L_80491E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80491EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2735(void)
{
    REGS();
    switch (pc) {
    case 0x80491ECu: goto L_80491EC;
    case 0x80491EEu: goto L_80491EE;
    case 0x80491F0u: goto L_80491F0;
    case 0x80491F2u: goto L_80491F2;
    case 0x80491F4u: goto L_80491F4;
    case 0x80491F6u: goto L_80491F6;
    case 0x80491F8u: goto L_80491F8;
    case 0x80491FAu: goto L_80491FA;
    case 0x80491FCu: goto L_80491FC;
    case 0x80491FEu: goto L_80491FE;
    case 0x8049200u: goto L_8049200;
    case 0x8049202u: goto L_8049202;
    case 0x8049204u: goto L_8049204;
    case 0x8049206u: goto L_8049206;
    case 0x8049208u: goto L_8049208;
    case 0x804920Au: goto L_804920A;
    case 0x804920Cu: goto L_804920C;
    case 0x804920Eu: goto L_804920E;
    case 0x8049210u: goto L_8049210;
    case 0x8049212u: goto L_8049212;
    case 0x8049214u: goto L_8049214;
    case 0x8049216u: goto L_8049216;
    case 0x8049218u: goto L_8049218;
    case 0x804921Au: goto L_804921A;
    case 0x804921Cu: goto L_804921C;
    case 0x804921Eu: goto L_804921E;
    case 0x8049220u: goto L_8049220;
    case 0x8049222u: goto L_8049222;
    case 0x8049224u: goto L_8049224;
    case 0x8049226u: goto L_8049226;
    case 0x8049228u: goto L_8049228;
    case 0x804922Au: goto L_804922A;
    case 0x804922Cu: goto L_804922C;
    case 0x804922Eu: goto L_804922E;
    case 0x8049230u: goto L_8049230;
    case 0x8049232u: goto L_8049232;
    case 0x8049234u: goto L_8049234;
    case 0x8049236u: goto L_8049236;
    case 0x8049238u: goto L_8049238;
    case 0x804923Au: goto L_804923A;
    case 0x804923Cu: goto L_804923C;
    case 0x804923Eu: goto L_804923E;
    case 0x8049240u: goto L_8049240;
    case 0x8049242u: goto L_8049242;
    case 0x8049244u: goto L_8049244;
    case 0x8049246u: goto L_8049246;
    case 0x8049248u: goto L_8049248;
    case 0x804924Au: goto L_804924A;
    case 0x804924Cu: goto L_804924C;
    case 0x804924Eu: goto L_804924E;
    case 0x8049250u: goto L_8049250;
    default: goto bad;
    }
L_80491EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80491EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80491F0: cyc -= 2; r0 = rd8(r4 + 21);
L_80491F2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80491F4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80491F6: cyc -= 2; SUBS(r1, r1, r0);
L_80491F8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80491FA: cyc -= 2; r1 &= r0; NZ(r1);
L_80491FC: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80491FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049200: cyc -= 2; r14 = 0x8049204u;
L_8049202: cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8049205u; pc = t & ~1u; goto out; }
L_8049204: cyc -= 2; r0 = rd8(r4 + 14);
L_8049206: cyc -= 2; SUBS(r1, r0, 0x1u);
L_8049208: cyc -= 2; w8(r4 + 14, r1);
L_804920A: cyc -= 2; r2 = 0xFFu; NZ(r2);
L_804920C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_804920E: cyc -= 2; CMP(r0, 0x0u);
L_8049210: cyc -= 2; if (!fz) goto L_8049234;
L_8049212: cyc -= 2; r0 = rd8(r4 + 15);
L_8049214: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8049216: cyc -= 2; w8(r4 + 15, r0);
L_8049218: cyc -= 2; r0 &= r2; NZ(r0);
L_804921A: cyc -= 2; CMP(r0, 0x0u);
L_804921C: cyc -= 2; if (!fz) goto L_804922A;
L_804921E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8049220: cyc -= 2; w8(r4 + 13, r0);
L_8049222: cyc -= 2; r0 = ldr16(r4 + 36);
L_8049224: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8049226: cyc -= 2; w16(r4 + 36, r0);
L_8049228: cyc -= 2; goto L_8049250;
L_804922A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804922C: cyc -= 2; w8(r4 + 13, r0);
L_804922E: cyc -= 2; r0 = 0xAu; NZ(r0);
L_8049230: cyc -= 2; w8(r4 + 14, r0);
L_8049232: cyc -= 2; goto L_8049250;
L_8049234: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8049236: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_8049238: cyc -= 2; CMP(r0, 0x50u);
L_804923A: cyc -= 2; if (!fz) goto L_8049250;
L_804923C: cyc -= 2; r14 = 0x8000240u;
L_804923E: cyc -= 2; { u32 t = r14 + 3160; r14 = 0x8049241u; pc = t & ~1u; goto out; }
L_8049240: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8049242: cyc -= 2; r1 &= r0; NZ(r1);
L_8049244: cyc -= 2; r0 = 0x62u; NZ(r0);
L_8049246: cyc -= 2; r14 = 0x804A24Au;
L_8049248: cyc -= 2; { u32 t = r14 + 1330; r14 = 0x804924Bu; pc = t & ~1u; goto out; }
L_804924A: cyc -= 2; CMP(r0, 0x0u);
L_804924C: cyc -= 2; if (fz) goto L_8049250;
L_804924E: cyc -= 2; w32(r0 + 80, r4);
L_8049250: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2736(void)
{
    REGS();
    switch (pc) {
    case 0x8049254u: goto L_8049254;
    case 0x8049256u: goto L_8049256;
    case 0x8049258u: goto L_8049258;
    case 0x804925Au: goto L_804925A;
    case 0x804925Cu: goto L_804925C;
    case 0x804925Eu: goto L_804925E;
    case 0x8049260u: goto L_8049260;
    case 0x8049262u: goto L_8049262;
    case 0x8049264u: goto L_8049264;
    case 0x8049266u: goto L_8049266;
    case 0x8049268u: goto L_8049268;
    case 0x804926Au: goto L_804926A;
    case 0x804926Cu: goto L_804926C;
    case 0x804926Eu: goto L_804926E;
    case 0x8049270u: goto L_8049270;
    case 0x8049272u: goto L_8049272;
    case 0x8049274u: goto L_8049274;
    case 0x8049276u: goto L_8049276;
    case 0x8049278u: goto L_8049278;
    case 0x804927Au: goto L_804927A;
    case 0x804927Cu: goto L_804927C;
    case 0x804927Eu: goto L_804927E;
    case 0x8049280u: goto L_8049280;
    case 0x8049282u: goto L_8049282;
    case 0x8049284u: goto L_8049284;
    case 0x8049286u: goto L_8049286;
    case 0x8049288u: goto L_8049288;
    case 0x804928Au: goto L_804928A;
    default: goto bad;
    }
L_8049254: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8049256: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049258: cyc -= 2; r0 = rd8(r4 + 21);
L_804925A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804925C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804925E: cyc -= 2; SUBS(r1, r1, r0);
L_8049260: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049262: cyc -= 2; r1 &= r0; NZ(r1);
L_8049264: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8049266: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049268: cyc -= 2; r14 = 0x804926Cu;
L_804926A: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x804926Du; pc = t & ~1u; goto out; }
L_804926C: cyc -= 2; r0 = 0x3000BF0u;
L_804926E: cyc -= 2; r1 = ldr16(r0 + 6);
L_8049270: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_8049272: cyc -= 2; r2 = ldr16(r0 + 8);
L_8049274: cyc -= 2; ADDS(r2, r2, 0x80u);
L_8049276: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049278: cyc -= 2; r3 = 0x70u; NZ(r3);
L_804927A: cyc -= 2; r14 = 0x806F27Eu;
L_804927C: cyc -= 2; { u32 t = r14 + 1146; r14 = 0x804927Fu; pc = t & ~1u; goto out; }
L_804927E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8049280: cyc -= 2; CMP(r1, 0x0u);
L_8049282: cyc -= 2; if (!fz) goto L_804928A;
L_8049284: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8049286: cyc -= 2; w8(r4 + 12, r0);
L_8049288: cyc -= 2; w8(r4 + 13, r1);
L_804928A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804928Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2737(void)
{
    REGS();
    switch (pc) {
    case 0x8049290u: goto L_8049290;
    case 0x8049292u: goto L_8049292;
    case 0x8049294u: goto L_8049294;
    case 0x8049296u: goto L_8049296;
    case 0x8049298u: goto L_8049298;
    case 0x804929Au: goto L_804929A;
    case 0x804929Cu: goto L_804929C;
    case 0x804929Eu: goto L_804929E;
    case 0x80492A0u: goto L_80492A0;
    case 0x80492A2u: goto L_80492A2;
    case 0x80492A4u: goto L_80492A4;
    case 0x80492A6u: goto L_80492A6;
    case 0x80492A8u: goto L_80492A8;
    case 0x80492AAu: goto L_80492AA;
    default: goto bad;
    }
L_8049290: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8049292: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049294: cyc -= 2; r1 = 0x80D20D4u;
L_8049296: cyc -= 2; r0 = rd8(r4 + 13);
L_8049298: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_804929A: cyc -= 2; ADDS(r0, r0, r1);
L_804929C: cyc -= 2; r1 = ldr32(r0 + 0);
L_804929E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80492A0: cyc -= 2; r14 = 0x80002A4u;
L_80492A2: cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80492A5u; pc = t & ~1u; goto out; }
L_80492A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80492A6: cyc -= 2; r14 = 0x80042AAu;
L_80492A8: cyc -= 2; { u32 t = r14 + 166; r14 = 0x80492ABu; pc = t & ~1u; goto out; }
L_80492AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80492ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2738(void)
{
    REGS();
    switch (pc) {
    case 0x80492B0u: goto L_80492B0;
    case 0x80492B2u: goto L_80492B2;
    case 0x80492B4u: goto L_80492B4;
    case 0x80492B6u: goto L_80492B6;
    case 0x80492B8u: goto L_80492B8;
    case 0x80492BAu: goto L_80492BA;
    case 0x80492BCu: goto L_80492BC;
    case 0x80492BEu: goto L_80492BE;
    case 0x80492C0u: goto L_80492C0;
    case 0x80492C2u: goto L_80492C2;
    case 0x80492C4u: goto L_80492C4;
    case 0x80492C6u: goto L_80492C6;
    case 0x80492C8u: goto L_80492C8;
    case 0x80492CAu: goto L_80492CA;
    case 0x80492CCu: goto L_80492CC;
    case 0x80492CEu: goto L_80492CE;
    case 0x80492D0u: goto L_80492D0;
    case 0x80492D2u: goto L_80492D2;
    case 0x80492D4u: goto L_80492D4;
    case 0x80492D6u: goto L_80492D6;
    case 0x80492D8u: goto L_80492D8;
    case 0x80492DAu: goto L_80492DA;
    case 0x80492DCu: goto L_80492DC;
    case 0x80492DEu: goto L_80492DE;
    case 0x80492E0u: goto L_80492E0;
    case 0x80492E2u: goto L_80492E2;
    default: goto bad;
    }
L_80492B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80492B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80492B4: cyc -= 2; r2 = 0x3000BF0u;
L_80492B6: cyc -= 2; r0 = ldr16(r2 + 6);
L_80492B8: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80492BA: cyc -= 2; r1 = ldrsh(r4 + r3);
L_80492BC: cyc -= 2; SUBS(r1, r1, 0xA8u);
L_80492BE: cyc -= 2; SUBS(r0, r0, r1);
L_80492C0: cyc -= 2; r1 = ldr16(r2 + 8);
L_80492C2: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80492C4: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80492C6: cyc -= 2; SUBS(r2, r2, 0x80u);
L_80492C8: cyc -= 2; SUBS(r1, r1, r2);
L_80492CA: cyc -= 2; r14 = 0x80042CEu;
L_80492CC: cyc -= 2; { u32 t = r14 + 932; r14 = 0x80492CFu; pc = t & ~1u; goto out; }
L_80492CE: cyc -= 2; r2 = rd8(r4 + 21);
L_80492D0: cyc -= 2; CMP(r0, r2);
L_80492D2: cyc -= 2; if (fz) { pc = 0x80492EEu; goto out; }
L_80492D4: cyc -= 2; SUBS(r0, r0, r2);
L_80492D6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80492D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80492DA: cyc -= 2; CMP(r0, 0x0u);
L_80492DC: cyc -= 2; if (fz) { pc = 0x80492E8u; goto out; }
L_80492DE: cyc -= 2; SUBS(r0, r2, 0x1u);
L_80492E0: cyc -= 2; w8(r4 + 21, r0);
L_80492E2: cyc -= 2; { pc = 0x80492F8u; goto out; }
    pc = 0x80492E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2739(void)
{
    REGS();
    switch (pc) {
    case 0x80492E8u: goto L_80492E8;
    case 0x80492EAu: goto L_80492EA;
    case 0x80492ECu: goto L_80492EC;
    case 0x80492EEu: goto L_80492EE;
    case 0x80492F0u: goto L_80492F0;
    case 0x80492F2u: goto L_80492F2;
    case 0x80492F4u: goto L_80492F4;
    case 0x80492F6u: goto L_80492F6;
    case 0x80492F8u: goto L_80492F8;
    case 0x80492FAu: goto L_80492FA;
    case 0x80492FCu: goto L_80492FC;
    case 0x80492FEu: goto L_80492FE;
    case 0x8049300u: goto L_8049300;
    case 0x8049302u: goto L_8049302;
    case 0x8049304u: goto L_8049304;
    case 0x8049306u: goto L_8049306;
    case 0x8049308u: goto L_8049308;
    case 0x804930Au: goto L_804930A;
    case 0x804930Cu: goto L_804930C;
    case 0x804930Eu: goto L_804930E;
    case 0x8049310u: goto L_8049310;
    case 0x8049312u: goto L_8049312;
    case 0x8049314u: goto L_8049314;
    case 0x8049316u: goto L_8049316;
    case 0x8049318u: goto L_8049318;
    case 0x804931Au: goto L_804931A;
    case 0x804931Cu: goto L_804931C;
    case 0x804931Eu: goto L_804931E;
    case 0x8049320u: goto L_8049320;
    case 0x8049322u: goto L_8049322;
    case 0x8049324u: goto L_8049324;
    case 0x8049326u: goto L_8049326;
    case 0x8049328u: goto L_8049328;
    case 0x804932Au: goto L_804932A;
    case 0x804932Cu: goto L_804932C;
    case 0x804932Eu: goto L_804932E;
    case 0x8049330u: goto L_8049330;
    case 0x8049332u: goto L_8049332;
    case 0x8049334u: goto L_8049334;
    case 0x8049336u: goto L_8049336;
    case 0x8049338u: goto L_8049338;
    case 0x804933Au: goto L_804933A;
    case 0x804933Cu: goto L_804933C;
    case 0x804933Eu: goto L_804933E;
    case 0x8049340u: goto L_8049340;
    case 0x8049342u: goto L_8049342;
    case 0x8049344u: goto L_8049344;
    case 0x8049346u: goto L_8049346;
    case 0x8049348u: goto L_8049348;
    case 0x804934Au: goto L_804934A;
    case 0x804934Cu: goto L_804934C;
    case 0x804934Eu: goto L_804934E;
    case 0x8049350u: goto L_8049350;
    case 0x8049352u: goto L_8049352;
    case 0x8049354u: goto L_8049354;
    case 0x8049356u: goto L_8049356;
    case 0x8049358u: goto L_8049358;
    case 0x804935Au: goto L_804935A;
    case 0x804935Cu: goto L_804935C;
    case 0x804935Eu: goto L_804935E;
    case 0x8049360u: goto L_8049360;
    case 0x8049362u: goto L_8049362;
    case 0x8049364u: goto L_8049364;
    case 0x8049366u: goto L_8049366;
    case 0x8049368u: goto L_8049368;
    case 0x804936Au: goto L_804936A;
    case 0x804936Cu: goto L_804936C;
    default: goto bad;
    }
L_80492E8: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80492EA: cyc -= 2; w8(r4 + 21, r0);
L_80492EC: cyc -= 2; goto L_80492F8;
L_80492EE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80492F0: cyc -= 2; w8(r4 + 13, r0);
L_80492F2: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80492F4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80492F6: cyc -= 2; w16(r4 + 36, r0);
L_80492F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80492FA: cyc -= 2; r14 = 0x80492FEu;
L_80492FC: cyc -= 2; { u32 t = r14 + 866; r14 = 0x80492FFu; pc = t & ~1u; goto out; }
L_80492FE: cyc -= 2; r0 = rd8(r4 + 21);
L_8049300: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8049302: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8049304: cyc -= 2; SUBS(r1, r1, r0);
L_8049306: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049308: cyc -= 2; r1 &= r0; NZ(r1);
L_804930A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_804930C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804930E: cyc -= 2; r14 = 0x8047312u;
L_8049310: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x8049313u; pc = t & ~1u; goto out; }
L_8049312: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049314: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8049316: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049318: cyc -= 2; r0 = 0x3000BF0u;
L_804931A: cyc -= 2; r1 = ldr16(r0 + 6);
L_804931C: cyc -= 2; ADDS(r1, r1, 0xA8u);
L_804931E: cyc -= 2; r2 = ldr16(r0 + 8);
L_8049320: cyc -= 2; ADDS(r2, r2, 0x80u);
L_8049322: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049324: cyc -= 2; r3 = 0x28u; NZ(r3);
L_8049326: cyc -= 2; r14 = 0x806F32Au;
L_8049328: cyc -= 2; { u32 t = r14 + 974; r14 = 0x804932Bu; pc = t & ~1u; goto out; }
L_804932A: cyc -= 2; CMP(r0, 0x0u);
L_804932C: cyc -= 2; if (fz) goto L_8049358;
L_804932E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8049330: cyc -= 2; w8(r4 + 13, r0);
L_8049332: cyc -= 2; r0 = 0x2Du; NZ(r0);
L_8049334: cyc -= 2; w8(r4 + 14, r0);
L_8049336: cyc -= 2; r14 = 0x800033Au;
L_8049338: cyc -= 2; { u32 t = r14 + 2910; r14 = 0x804933Bu; pc = t & ~1u; goto out; }
L_804933A: cyc -= 2; r2 = 0x80D20E4u;
L_804933C: cyc -= 2; r1 = 0x7u; NZ(r1);
L_804933E: cyc -= 2; r1 &= r0; NZ(r1);
L_8049340: cyc -= 2; ADDS(r1, r1, r2);
L_8049342: cyc -= 2; r1 = rd8(r1 + 0);
L_8049344: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_8049346: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_8049348: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804934A: cyc -= 2; ADDS(r0, r0, 0x74u);
L_804934C: cyc -= 2; w16(r0 + 0, r1);
L_804934E: cyc -= 2; r0 = rd8(r4 + 21);
L_8049350: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_8049352: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049354: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8049356: cyc -= 2; w16(r1 + 0, r0);
L_8049358: cyc -= 2; r0 = rd8(r4 + 21);
L_804935A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_804935C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_804935E: cyc -= 2; SUBS(r1, r1, r0);
L_8049360: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049362: cyc -= 2; r1 &= r0; NZ(r1);
L_8049364: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8049366: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049368: cyc -= 2; r14 = 0x804936Cu;
L_804936A: cyc -= 2; { u32 t = r14 + 840; r14 = 0x804936Du; pc = t & ~1u; goto out; }
L_804936C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804936Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2740(void)
{
    REGS();
    switch (pc) {
    case 0x8049378u: goto L_8049378;
    case 0x804937Au: goto L_804937A;
    case 0x804937Cu: goto L_804937C;
    case 0x804937Eu: goto L_804937E;
    case 0x8049380u: goto L_8049380;
    case 0x8049382u: goto L_8049382;
    case 0x8049384u: goto L_8049384;
    case 0x8049386u: goto L_8049386;
    case 0x8049388u: goto L_8049388;
    case 0x804938Au: goto L_804938A;
    case 0x804938Cu: goto L_804938C;
    case 0x804938Eu: goto L_804938E;
    case 0x8049390u: goto L_8049390;
    case 0x8049392u: goto L_8049392;
    case 0x8049394u: goto L_8049394;
    case 0x8049396u: goto L_8049396;
    case 0x8049398u: goto L_8049398;
    case 0x804939Au: goto L_804939A;
    case 0x804939Cu: goto L_804939C;
    case 0x804939Eu: goto L_804939E;
    case 0x80493A0u: goto L_80493A0;
    case 0x80493A2u: goto L_80493A2;
    case 0x80493A4u: goto L_80493A4;
    case 0x80493A6u: goto L_80493A6;
    case 0x80493A8u: goto L_80493A8;
    case 0x80493AAu: goto L_80493AA;
    case 0x80493ACu: goto L_80493AC;
    case 0x80493AEu: goto L_80493AE;
    case 0x80493B0u: goto L_80493B0;
    case 0x80493B2u: goto L_80493B2;
    case 0x80493B4u: goto L_80493B4;
    case 0x80493B6u: goto L_80493B6;
    default: goto bad;
    }
L_8049378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804937A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804937C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_804937E: cyc -= 2; ADDS(r1, r1, 0x76u);
L_8049380: cyc -= 2; ADDS(r0, r0, 0x74u);
L_8049382: cyc -= 2; r0 = ldr16(r0 + 0);
L_8049384: cyc -= 2; r2 = ldr16(r1 + 0);
L_8049386: cyc -= 2; ADDS(r0, r0, r2);
L_8049388: cyc -= 2; w16(r1 + 0, r0);
L_804938A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_804938C: cyc -= 2; w8(r4 + 21, r0);
L_804938E: cyc -= 2; r0 = rd8(r4 + 21);
L_8049390: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8049392: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8049394: cyc -= 2; SUBS(r1, r1, r0);
L_8049396: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8049398: cyc -= 2; r1 &= r0; NZ(r1);
L_804939A: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_804939C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804939E: cyc -= 2; r14 = 0x80493A2u;
L_80493A0: cyc -= 2; { u32 t = r14 + 786; r14 = 0x80493A3u; pc = t & ~1u; goto out; }
L_80493A2: cyc -= 2; r0 = rd8(r4 + 14);
L_80493A4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80493A6: cyc -= 2; w8(r4 + 14, r0);
L_80493A8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80493AA: cyc -= 2; CMP(r0, 0x0u);
L_80493AC: cyc -= 2; if (!fz) goto L_80493B6;
L_80493AE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80493B0: cyc -= 2; w8(r4 + 13, r0);
L_80493B2: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80493B4: cyc -= 2; w8(r4 + 14, r0);
L_80493B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80493B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2741(void)
{
    REGS();
    switch (pc) {
    case 0x80493B8u: goto L_80493B8;
    case 0x80493BAu: goto L_80493BA;
    case 0x80493BCu: goto L_80493BC;
    case 0x80493BEu: goto L_80493BE;
    case 0x80493C0u: goto L_80493C0;
    case 0x80493C2u: goto L_80493C2;
    case 0x80493C4u: goto L_80493C4;
    case 0x80493C6u: goto L_80493C6;
    case 0x80493C8u: goto L_80493C8;
    case 0x80493CAu: goto L_80493CA;
    case 0x80493CCu: goto L_80493CC;
    case 0x80493CEu: goto L_80493CE;
    case 0x80493D0u: goto L_80493D0;
    case 0x80493D2u: goto L_80493D2;
    case 0x80493D4u: goto L_80493D4;
    case 0x80493D6u: goto L_80493D6;
    case 0x80493D8u: goto L_80493D8;
    case 0x80493DAu: goto L_80493DA;
    case 0x80493DCu: goto L_80493DC;
    case 0x80493DEu: goto L_80493DE;
    case 0x80493E0u: goto L_80493E0;
    case 0x80493E2u: goto L_80493E2;
    case 0x80493E4u: goto L_80493E4;
    default: goto bad;
    }
L_80493B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80493BA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80493BC: cyc -= 2; r0 = rd8(r4 + 21);
L_80493BE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80493C0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80493C2: cyc -= 2; SUBS(r1, r1, r0);
L_80493C4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80493C6: cyc -= 2; r1 &= r0; NZ(r1);
L_80493C8: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80493CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80493CC: cyc -= 2; r14 = 0x80493D0u;
L_80493CE: cyc -= 2; { u32 t = r14 + 740; r14 = 0x80493D1u; pc = t & ~1u; goto out; }
L_80493D0: cyc -= 2; r0 = rd8(r4 + 14);
L_80493D2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80493D4: cyc -= 2; w8(r4 + 14, r0);
L_80493D6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80493D8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80493DA: cyc -= 2; CMP(r1, 0x0u);
L_80493DC: cyc -= 2; if (!fz) goto L_80493E4;
L_80493DE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80493E0: cyc -= 2; w8(r4 + 12, r0);
L_80493E2: cyc -= 2; w8(r4 + 13, r1);
L_80493E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80493E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2742(void)
{
    REGS();
    switch (pc) {
    case 0x80493E8u: goto L_80493E8;
    case 0x80493EAu: goto L_80493EA;
    case 0x80493ECu: goto L_80493EC;
    case 0x80493EEu: goto L_80493EE;
    case 0x80493F0u: goto L_80493F0;
    case 0x80493F2u: goto L_80493F2;
    case 0x80493F4u: goto L_80493F4;
    case 0x80493F6u: goto L_80493F6;
    case 0x80493F8u: goto L_80493F8;
    case 0x80493FAu: goto L_80493FA;
    case 0x80493FCu: goto L_80493FC;
    case 0x80493FEu: goto L_80493FE;
    case 0x8049400u: goto L_8049400;
    case 0x8049402u: goto L_8049402;
    default: goto bad;
    }
L_80493E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80493EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80493EC: cyc -= 2; r1 = 0x80D20ECu;
L_80493EE: cyc -= 2; r0 = rd8(r4 + 13);
L_80493F0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80493F2: cyc -= 2; ADDS(r0, r0, r1);
L_80493F4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80493F6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80493F8: cyc -= 2; r14 = 0x80003FCu;
L_80493FA: cyc -= 2; { u32 t = r14 + 2880; r14 = 0x80493FDu; pc = t & ~1u; goto out; }
L_80493FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80493FE: cyc -= 2; r14 = 0x8003402u;
L_8049400: cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8049403u; pc = t & ~1u; goto out; }
L_8049402: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049404u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2743(void)
{
    REGS();
    switch (pc) {
    case 0x8049408u: goto L_8049408;
    case 0x804940Au: goto L_804940A;
    case 0x804940Cu: goto L_804940C;
    case 0x804940Eu: goto L_804940E;
    case 0x8049410u: goto L_8049410;
    case 0x8049412u: goto L_8049412;
    case 0x8049414u: goto L_8049414;
    case 0x8049416u: goto L_8049416;
    case 0x8049418u: goto L_8049418;
    case 0x804941Au: goto L_804941A;
    case 0x804941Cu: goto L_804941C;
    case 0x804941Eu: goto L_804941E;
    case 0x8049420u: goto L_8049420;
    case 0x8049422u: goto L_8049422;
    case 0x8049424u: goto L_8049424;
    case 0x8049426u: goto L_8049426;
    case 0x8049428u: goto L_8049428;
    case 0x804942Au: goto L_804942A;
    case 0x804942Cu: goto L_804942C;
    case 0x804942Eu: goto L_804942E;
    case 0x8049430u: goto L_8049430;
    case 0x8049432u: goto L_8049432;
    case 0x8049434u: goto L_8049434;
    default: goto bad;
    }
L_8049408: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804940A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804940C: cyc -= 2; r0 = 0x94u; NZ(r0);
L_804940E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8049410: cyc -= 2; r14 = 0x80A2414u;
L_8049412: cyc -= 2; { u32 t = r14 + 1644; r14 = 0x8049415u; pc = t & ~1u; goto out; }
L_8049414: cyc -= 2; r14 = 0x8079418u;
L_8049416: cyc -= 2; { u32 t = r14 + 1440; r14 = 0x8049419u; pc = t & ~1u; goto out; }
L_8049418: cyc -= 2; CMP(r0, 0x0u);
L_804941A: cyc -= 2; if (fz) { pc = 0x804943Cu; goto out; }
L_804941C: cyc -= 2; r0 = 0x3001160u;
L_804941E: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8049420: cyc -= 2; r0 = ldrsh(r0 + r1);
L_8049422: cyc -= 2; CMP(r0, 0x0u);
L_8049424: cyc -= 2; if (!fz) { pc = 0x804943Cu; goto out; }
L_8049426: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8049428: cyc -= 2; r14 = 0x807842Cu;
L_804942A: cyc -= 2; { u32 t = r14 + 144; r14 = 0x804942Du; pc = t & ~1u; goto out; }
L_804942C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804942E: cyc -= 2; w8(r4 + 13, r0);
L_8049430: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_8049432: cyc -= 2; w8(r4 + 14, r0);
L_8049434: cyc -= 2; { pc = 0x8049440u; goto out; }
    pc = 0x8049436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2744(void)
{
    REGS();
    switch (pc) {
    case 0x804943Cu: goto L_804943C;
    case 0x804943Eu: goto L_804943E;
    case 0x8049440u: goto L_8049440;
    case 0x8049442u: goto L_8049442;
    case 0x8049444u: goto L_8049444;
    case 0x8049446u: goto L_8049446;
    case 0x8049448u: goto L_8049448;
    case 0x804944Au: goto L_804944A;
    case 0x804944Cu: goto L_804944C;
    case 0x804944Eu: goto L_804944E;
    case 0x8049450u: goto L_8049450;
    case 0x8049452u: goto L_8049452;
    case 0x8049454u: goto L_8049454;
    case 0x8049456u: goto L_8049456;
    case 0x8049458u: goto L_8049458;
    case 0x804945Au: goto L_804945A;
    case 0x804945Cu: goto L_804945C;
    case 0x804945Eu: goto L_804945E;
    case 0x8049460u: goto L_8049460;
    case 0x8049462u: goto L_8049462;
    case 0x8049464u: goto L_8049464;
    case 0x8049466u: goto L_8049466;
    case 0x8049468u: goto L_8049468;
    case 0x804946Au: goto L_804946A;
    case 0x804946Cu: goto L_804946C;
    case 0x804946Eu: goto L_804946E;
    case 0x8049470u: goto L_8049470;
    case 0x8049472u: goto L_8049472;
    default: goto bad;
    }
L_804943C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804943E: cyc -= 2; w8(r4 + 13, r0);
L_8049440: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049442: cyc -= 2; r14 = 0x8049446u;
L_8049444: cyc -= 2; { u32 t = r14 + 538; r14 = 0x8049447u; pc = t & ~1u; goto out; }
L_8049446: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8049448: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_804944A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804944C: cyc -= 2; r14 = 0x8079450u;
L_804944E: cyc -= 2; { u32 t = r14 + 1384; r14 = 0x8049451u; pc = t & ~1u; goto out; }
L_8049450: cyc -= 2; CMP(r0, 0x0u);
L_8049452: cyc -= 2; if (fz) goto L_804946C;
L_8049454: cyc -= 2; r0 = 0x3001160u;
L_8049456: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8049458: cyc -= 2; r0 = ldrsh(r0 + r1);
L_804945A: cyc -= 2; CMP(r0, 0x0u);
L_804945C: cyc -= 2; if (!fz) goto L_804946C;
L_804945E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8049460: cyc -= 2; r14 = 0x8078464u;
L_8049462: cyc -= 2; { u32 t = r14 + 88; r14 = 0x8049465u; pc = t & ~1u; goto out; }
L_8049464: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8049466: cyc -= 2; w8(r4 + 13, r0);
L_8049468: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804946A: cyc -= 2; w8(r4 + 14, r0);
L_804946C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804946E: cyc -= 2; r14 = 0x8049472u;
L_8049470: cyc -= 2; { u32 t = r14 + 494; r14 = 0x8049473u; pc = t & ~1u; goto out; }
L_8049472: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049474u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2745(void)
{
    REGS();
    switch (pc) {
    case 0x8049478u: goto L_8049478;
    case 0x804947Au: goto L_804947A;
    case 0x804947Cu: goto L_804947C;
    case 0x804947Eu: goto L_804947E;
    case 0x8049480u: goto L_8049480;
    case 0x8049482u: goto L_8049482;
    case 0x8049484u: goto L_8049484;
    case 0x8049486u: goto L_8049486;
    case 0x8049488u: goto L_8049488;
    case 0x804948Au: goto L_804948A;
    case 0x804948Cu: goto L_804948C;
    case 0x804948Eu: goto L_804948E;
    case 0x8049490u: goto L_8049490;
    case 0x8049492u: goto L_8049492;
    case 0x8049494u: goto L_8049494;
    case 0x8049496u: goto L_8049496;
    case 0x8049498u: goto L_8049498;
    case 0x804949Au: goto L_804949A;
    case 0x804949Cu: goto L_804949C;
    case 0x804949Eu: goto L_804949E;
    case 0x80494A0u: goto L_80494A0;
    default: goto bad;
    }
L_8049478: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_804947A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_804947C: cyc -= 2; r0 = rd8(r1 + 14);
L_804947E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_8049480: cyc -= 2; w8(r1 + 14, r0);
L_8049482: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8049484: cyc -= 2; CMP(r0, 0x0u);
L_8049486: cyc -= 2; if (!fz) goto L_804949A;
L_8049488: cyc -= 2; r0 = 0x3u; NZ(r0);
L_804948A: cyc -= 2; w8(r1 + 13, r0);
L_804948C: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_804948E: cyc -= 2; w8(r1 + 14, r0);
L_8049490: cyc -= 2; ADDS(r0, r0, 0x4Cu);
L_8049492: cyc -= 2; w16(r1 + 36, r0);
L_8049494: cyc -= 2; r0 = rd8(r1 + 21);
L_8049496: cyc -= 2; SUBS(r0, r0, 0x40u);
L_8049498: cyc -= 2; w8(r1 + 21, r0);
L_804949A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804949C: cyc -= 2; r14 = 0x80494A0u;
L_804949E: cyc -= 2; { u32 t = r14 + 448; r14 = 0x80494A1u; pc = t & ~1u; goto out; }
L_80494A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80494A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2746(void)
{
    REGS();
    switch (pc) {
    case 0x80494A4u: goto L_80494A4;
    case 0x80494A6u: goto L_80494A6;
    case 0x80494A8u: goto L_80494A8;
    case 0x80494AAu: goto L_80494AA;
    case 0x80494ACu: goto L_80494AC;
    case 0x80494AEu: goto L_80494AE;
    case 0x80494B0u: goto L_80494B0;
    case 0x80494B2u: goto L_80494B2;
    case 0x80494B4u: goto L_80494B4;
    case 0x80494B6u: goto L_80494B6;
    case 0x80494B8u: goto L_80494B8;
    case 0x80494BAu: goto L_80494BA;
    case 0x80494BCu: goto L_80494BC;
    case 0x80494BEu: goto L_80494BE;
    case 0x80494C0u: goto L_80494C0;
    case 0x80494C2u: goto L_80494C2;
    case 0x80494C4u: goto L_80494C4;
    case 0x80494C6u: goto L_80494C6;
    case 0x80494C8u: goto L_80494C8;
    case 0x80494CAu: goto L_80494CA;
    case 0x80494CCu: goto L_80494CC;
    case 0x80494CEu: goto L_80494CE;
    case 0x80494D0u: goto L_80494D0;
    case 0x80494D2u: goto L_80494D2;
    case 0x80494D4u: goto L_80494D4;
    case 0x80494D6u: goto L_80494D6;
    case 0x80494D8u: goto L_80494D8;
    case 0x80494DAu: goto L_80494DA;
    case 0x80494DCu: goto L_80494DC;
    case 0x80494DEu: goto L_80494DE;
    case 0x80494E0u: goto L_80494E0;
    case 0x80494E2u: goto L_80494E2;
    case 0x80494E4u: goto L_80494E4;
    case 0x80494E6u: goto L_80494E6;
    case 0x80494E8u: goto L_80494E8;
    default: goto bad;
    }
L_80494A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80494A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80494A8: cyc -= 2; r14 = 0x80494ACu;
L_80494AA: cyc -= 2; { u32 t = r14 + 800; r14 = 0x80494ADu; pc = t & ~1u; goto out; }
L_80494AC: cyc -= 2; r0 = rd8(r4 + 14);
L_80494AE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80494B0: cyc -= 2; w8(r4 + 14, r0);
L_80494B2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80494B4: cyc -= 2; CMP(r0, 0x0u);
L_80494B6: cyc -= 2; if (!fz) goto L_80494D4;
L_80494B8: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80494BA: cyc -= 2; w8(r4 + 14, r0);
L_80494BC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80494BE: cyc -= 2; w8(r4 + 13, r0);
L_80494C0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80494C2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80494C4: cyc -= 2; w16(r4 + 36, r0);
L_80494C6: cyc -= 2; r0 = rd8(r4 + 20);
L_80494C8: cyc -= 2; w8(r4 + 21, r0);
L_80494CA: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80494CC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80494CE: cyc -= 2; r14 = 0x80A24D2u;
L_80494D0: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80494D3u; pc = t & ~1u; goto out; }
L_80494D2: cyc -= 2; goto L_80494E2;
L_80494D4: cyc -= 2; r0 = rd8(r4 + 21);
L_80494D6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80494D8: cyc -= 2; r0 ^= r1; NZ(r0);
L_80494DA: cyc -= 2; w8(r4 + 21, r0);
L_80494DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80494DE: cyc -= 2; r14 = 0x80494E2u;
L_80494E0: cyc -= 2; { u32 t = r14 + 858; r14 = 0x80494E3u; pc = t & ~1u; goto out; }
L_80494E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80494E4: cyc -= 2; r14 = 0x80494E8u;
L_80494E6: cyc -= 2; { u32 t = r14 + 376; r14 = 0x80494E9u; pc = t & ~1u; goto out; }
L_80494E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80494EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2747(void)
{
    REGS();
    switch (pc) {
    case 0x80494ECu: goto L_80494EC;
    case 0x80494EEu: goto L_80494EE;
    case 0x80494F0u: goto L_80494F0;
    case 0x80494F2u: goto L_80494F2;
    case 0x80494F4u: goto L_80494F4;
    case 0x80494F6u: goto L_80494F6;
    case 0x80494F8u: goto L_80494F8;
    case 0x80494FAu: goto L_80494FA;
    case 0x80494FCu: goto L_80494FC;
    case 0x80494FEu: goto L_80494FE;
    case 0x8049500u: goto L_8049500;
    case 0x8049502u: goto L_8049502;
    case 0x8049504u: goto L_8049504;
    case 0x8049506u: goto L_8049506;
    case 0x8049508u: goto L_8049508;
    case 0x804950Au: goto L_804950A;
    case 0x804950Cu: goto L_804950C;
    case 0x804950Eu: goto L_804950E;
    case 0x8049510u: goto L_8049510;
    case 0x8049512u: goto L_8049512;
    case 0x8049514u: goto L_8049514;
    case 0x8049516u: goto L_8049516;
    case 0x8049518u: goto L_8049518;
    case 0x804951Au: goto L_804951A;
    case 0x804951Cu: goto L_804951C;
    case 0x804951Eu: goto L_804951E;
    default: goto bad;
    }
L_80494EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80494EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80494F0: cyc -= 2; r14 = 0x80494F4u;
L_80494F2: cyc -= 2; { u32 t = r14 + 728; r14 = 0x80494F5u; pc = t & ~1u; goto out; }
L_80494F4: cyc -= 2; r0 = rd8(r4 + 21);
L_80494F6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80494F8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80494FA: cyc -= 2; SUBS(r1, r1, r0);
L_80494FC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80494FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8049500: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_8049502: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049504: cyc -= 2; r14 = 0x8049508u;
L_8049506: cyc -= 2; { u32 t = r14 + 428; r14 = 0x8049509u; pc = t & ~1u; goto out; }
L_8049508: cyc -= 2; r0 = rd8(r4 + 14);
L_804950A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_804950C: cyc -= 2; w8(r4 + 14, r0);
L_804950E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8049510: cyc -= 2; CMP(r0, 0x0u);
L_8049512: cyc -= 2; if (!fz) goto L_804951E;
L_8049514: cyc -= 2; r0 = 0x5u; NZ(r0);
L_8049516: cyc -= 2; w8(r4 + 13, r0);
L_8049518: cyc -= 2; r1 = 0x10u; NZ(r1);
L_804951A: cyc -= 2; r14 = 0x804F51Eu;
L_804951C: cyc -= 2; { u32 t = r14 + 1906; r14 = 0x804951Fu; pc = t & ~1u; goto out; }
L_804951E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049520u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2748(void)
{
    REGS();
    switch (pc) {
    case 0x8049520u: goto L_8049520;
    case 0x8049522u: goto L_8049522;
    case 0x8049524u: goto L_8049524;
    case 0x8049526u: goto L_8049526;
    case 0x8049528u: goto L_8049528;
    case 0x804952Au: goto L_804952A;
    case 0x804952Cu: goto L_804952C;
    case 0x804952Eu: goto L_804952E;
    case 0x8049530u: goto L_8049530;
    case 0x8049532u: goto L_8049532;
    case 0x8049534u: goto L_8049534;
    case 0x8049536u: goto L_8049536;
    case 0x8049538u: goto L_8049538;
    case 0x804953Au: goto L_804953A;
    case 0x804953Cu: goto L_804953C;
    case 0x804953Eu: goto L_804953E;
    case 0x8049540u: goto L_8049540;
    case 0x8049542u: goto L_8049542;
    case 0x8049544u: goto L_8049544;
    case 0x8049546u: goto L_8049546;
    case 0x8049548u: goto L_8049548;
    case 0x804954Au: goto L_804954A;
    case 0x804954Cu: goto L_804954C;
    case 0x804954Eu: goto L_804954E;
    case 0x8049550u: goto L_8049550;
    case 0x8049552u: goto L_8049552;
    case 0x8049554u: goto L_8049554;
    case 0x8049556u: goto L_8049556;
    case 0x8049558u: goto L_8049558;
    case 0x804955Au: goto L_804955A;
    case 0x804955Cu: goto L_804955C;
    case 0x804955Eu: goto L_804955E;
    case 0x8049560u: goto L_8049560;
    case 0x8049562u: goto L_8049562;
    case 0x8049564u: goto L_8049564;
    case 0x8049566u: goto L_8049566;
    case 0x8049568u: goto L_8049568;
    case 0x804956Au: goto L_804956A;
    case 0x804956Cu: goto L_804956C;
    case 0x804956Eu: goto L_804956E;
    case 0x8049570u: goto L_8049570;
    case 0x8049572u: goto L_8049572;
    case 0x8049574u: goto L_8049574;
    case 0x8049576u: goto L_8049576;
    case 0x8049578u: goto L_8049578;
    case 0x804957Au: goto L_804957A;
    case 0x804957Cu: goto L_804957C;
    case 0x804957Eu: goto L_804957E;
    case 0x8049580u: goto L_8049580;
    case 0x8049582u: goto L_8049582;
    case 0x8049584u: goto L_8049584;
    case 0x8049586u: goto L_8049586;
    case 0x8049588u: goto L_8049588;
    case 0x804958Au: goto L_804958A;
    case 0x804958Cu: goto L_804958C;
    case 0x804958Eu: goto L_804958E;
    case 0x8049590u: goto L_8049590;
    case 0x8049592u: goto L_8049592;
    case 0x8049594u: goto L_8049594;
    default: goto bad;
    }
L_8049520: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8049522: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049524: cyc -= 2; r14 = 0x8049528u;
L_8049526: cyc -= 2; { u32 t = r14 + 312; r14 = 0x8049529u; pc = t & ~1u; goto out; }
L_8049528: cyc -= 2; r0 = 0x3000FD0u;
L_804952A: cyc -= 2; r0 = rd8(r0 + 0);
L_804952C: cyc -= 2; CMP(r0, 0x0u);
L_804952E: cyc -= 2; if (!fz) goto L_8049594;
L_8049530: cyc -= 2; r0 = 0x6u; NZ(r0);
L_8049532: cyc -= 2; w8(r4 + 13, r0);
L_8049534: cyc -= 2; r1 = rd8(r4 + 24);
L_8049536: cyc -= 2; r3 = 0x4u; NZ(r3);
L_8049538: cyc -= 2; SUBS(r3, 0u, r3);
L_804953A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_804953C: cyc -= 2; r0 &= r1; NZ(r0);
L_804953E: cyc -= 2; w8(r4 + 24, r0);
L_8049540: cyc -= 2; r4 = ldr32(r4 + 84);
L_8049542: cyc -= 2; r2 = rd8(r4 + 16);
L_8049544: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_8049546: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049548: cyc -= 2; r0 &= r2; NZ(r0);
L_804954A: cyc -= 2; w8(r4 + 16, r0);
L_804954C: cyc -= 2; r2 = rd8(r4 + 24);
L_804954E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8049550: cyc -= 2; r0 &= r2; NZ(r0);
L_8049552: cyc -= 2; w8(r4 + 24, r0);
L_8049554: cyc -= 2; r4 = ldr32(r4 + 84);
L_8049556: cyc -= 2; r2 = rd8(r4 + 16);
L_8049558: cyc -= 2; ADDS(r0, r1, 0x0u);
L_804955A: cyc -= 2; r0 &= r2; NZ(r0);
L_804955C: cyc -= 2; w8(r4 + 16, r0);
L_804955E: cyc -= 2; r2 = rd8(r4 + 24);
L_8049560: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8049562: cyc -= 2; r0 &= r2; NZ(r0);
L_8049564: cyc -= 2; w8(r4 + 24, r0);
L_8049566: cyc -= 2; r4 = ldr32(r4 + 84);
L_8049568: cyc -= 2; r0 = rd8(r4 + 16);
L_804956A: cyc -= 2; r1 &= r0; NZ(r1);
L_804956C: cyc -= 2; w8(r4 + 16, r1);
L_804956E: cyc -= 2; r0 = rd8(r4 + 24);
L_8049570: cyc -= 2; r3 &= r0; NZ(r3);
L_8049572: cyc -= 2; w8(r4 + 24, r3);
L_8049574: cyc -= 2; r4 = 0x3001160u;
L_8049576: cyc -= 2; r1 = 0x3000BF0u;
L_8049578: cyc -= 2; r0 = ldr16(r1 + 6);
L_804957A: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_804957C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_804957E: cyc -= 2; w16(r4 + 46, r0);
L_8049580: cyc -= 2; r0 = ldr16(r1 + 8);
L_8049582: cyc -= 2; ADDS(r0, r0, 0x80u);
L_8049584: cyc -= 2; w16(r4 + 50, r0);
L_8049586: cyc -= 2; w8(r4 + 20, r2);
L_8049588: cyc -= 2; r14 = 0x807F58Cu;
L_804958A: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x804958Du; pc = t & ~1u; goto out; }
L_804958C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804958E: cyc -= 2; r1 = 0x4u; NZ(r1);
L_8049590: cyc -= 2; r14 = 0x804F594u;
L_8049592: cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8049595u; pc = t & ~1u; goto out; }
L_8049594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2749(void)
{
    REGS();
    switch (pc) {
    case 0x80495A4u: goto L_80495A4;
    case 0x80495A6u: goto L_80495A6;
    case 0x80495A8u: goto L_80495A8;
    case 0x80495AAu: goto L_80495AA;
    case 0x80495ACu: goto L_80495AC;
    case 0x80495AEu: goto L_80495AE;
    case 0x80495B0u: goto L_80495B0;
    case 0x80495B2u: goto L_80495B2;
    case 0x80495B4u: goto L_80495B4;
    case 0x80495B6u: goto L_80495B6;
    case 0x80495B8u: goto L_80495B8;
    case 0x80495BAu: goto L_80495BA;
    case 0x80495BCu: goto L_80495BC;
    case 0x80495BEu: goto L_80495BE;
    case 0x80495C0u: goto L_80495C0;
    case 0x80495C2u: goto L_80495C2;
    case 0x80495C4u: goto L_80495C4;
    case 0x80495C6u: goto L_80495C6;
    case 0x80495C8u: goto L_80495C8;
    case 0x80495CAu: goto L_80495CA;
    default: goto bad;
    }
L_80495A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80495A6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80495A8: cyc -= 2; r0 = 0x3000FD0u;
L_80495AA: cyc -= 2; r0 = rd8(r0 + 0);
L_80495AC: cyc -= 2; CMP(r0, 0x0u);
L_80495AE: cyc -= 2; if (!fz) goto L_80495CA;
L_80495B0: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80495B2: cyc -= 2; w8(r1 + 13, r0);
L_80495B4: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80495B6: cyc -= 2; w8(r1 + 14, r0);
L_80495B8: cyc -= 2; r0 = 0x72u; NZ(r0);
L_80495BA: cyc -= 2; r14 = 0x80A25BEu;
L_80495BC: cyc -= 2; { u32 t = r14 + 1218; r14 = 0x80495BFu; pc = t & ~1u; goto out; }
L_80495BE: cyc -= 2; r0 = 0x7Cu; NZ(r0);
L_80495C0: cyc -= 2; r14 = 0x807C5C4u;
L_80495C2: cyc -= 2; { u32 t = r14 + 296; r14 = 0x80495C5u; pc = t & ~1u; goto out; }
L_80495C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80495C6: cyc -= 2; r14 = 0x80775CAu;
L_80495C8: cyc -= 2; { u32 t = r14 + 3826; r14 = 0x80495CBu; pc = t & ~1u; goto out; }
L_80495CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80495CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2750(void)
{
    REGS();
    switch (pc) {
    case 0x80495D0u: goto L_80495D0;
    case 0x80495D2u: goto L_80495D2;
    case 0x80495D4u: goto L_80495D4;
    case 0x80495D6u: goto L_80495D6;
    case 0x80495D8u: goto L_80495D8;
    case 0x80495DAu: goto L_80495DA;
    case 0x80495DCu: goto L_80495DC;
    case 0x80495DEu: goto L_80495DE;
    case 0x80495E0u: goto L_80495E0;
    case 0x80495E2u: goto L_80495E2;
    case 0x80495E4u: goto L_80495E4;
    case 0x80495E6u: goto L_80495E6;
    case 0x80495E8u: goto L_80495E8;
    case 0x80495EAu: goto L_80495EA;
    case 0x80495ECu: goto L_80495EC;
    case 0x80495EEu: goto L_80495EE;
    case 0x80495F0u: goto L_80495F0;
    case 0x80495F2u: goto L_80495F2;
    case 0x80495F4u: goto L_80495F4;
    case 0x80495F6u: goto L_80495F6;
    case 0x80495F8u: goto L_80495F8;
    case 0x80495FAu: goto L_80495FA;
    default: goto bad;
    }
L_80495D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80495D2: cyc -= 2; r1 = rd8(r0 + 14);
L_80495D4: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80495D6: cyc -= 2; w8(r0 + 14, r1);
L_80495D8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80495DA: cyc -= 2; CMP(r0, 0x0u);
L_80495DC: cyc -= 2; if (!fz) goto L_80495E4;
L_80495DE: cyc -= 2; r14 = 0x805D5E2u;
L_80495E0: cyc -= 2; { u32 t = r14 + 3110; r14 = 0x80495E3u; pc = t & ~1u; goto out; }
L_80495E2: cyc -= 2; { pc = 0x804965Au; goto out; }
L_80495E4: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80495E6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80495E8: cyc -= 2; CMP(r0, 0x10u);
L_80495EA: cyc -= 2; if (!fz) { pc = 0x8049600u; goto out; }
L_80495EC: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80495EE: cyc -= 2; r1 = 0xCAu; NZ(r1);
L_80495F0: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80495F2: cyc -= 2; r14 = 0x807A5F6u;
L_80495F4: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x80495F7u; pc = t & ~1u; goto out; }
L_80495F6: cyc -= 2; r0 = 0x4081u;
L_80495F8: cyc -= 2; r1 = 0xCAu; NZ(r1);
L_80495FA: cyc -= 2; { pc = 0x804962Au; goto out; }
    pc = 0x80495FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2751(void)
{
    REGS();
    switch (pc) {
    case 0x8049600u: goto L_8049600;
    case 0x8049602u: goto L_8049602;
    case 0x8049604u: goto L_8049604;
    case 0x8049606u: goto L_8049606;
    case 0x8049608u: goto L_8049608;
    case 0x804960Au: goto L_804960A;
    case 0x804960Cu: goto L_804960C;
    case 0x804960Eu: goto L_804960E;
    case 0x8049610u: goto L_8049610;
    case 0x8049612u: goto L_8049612;
    default: goto bad;
    }
L_8049600: cyc -= 2; CMP(r0, 0x18u);
L_8049602: cyc -= 2; if (!fz) { pc = 0x8049618u; goto out; }
L_8049604: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8049606: cyc -= 2; r1 = 0x8Au; NZ(r1);
L_8049608: cyc -= 2; r2 = 0x1u; NZ(r2);
L_804960A: cyc -= 2; r14 = 0x807A60Eu;
L_804960C: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x804960Fu; pc = t & ~1u; goto out; }
L_804960E: cyc -= 2; r0 = 0x4081u;
L_8049610: cyc -= 2; r1 = 0x8Au; NZ(r1);
L_8049612: cyc -= 2; { pc = 0x804962Au; goto out; }
    pc = 0x8049614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2752(void)
{
    REGS();
    switch (pc) {
    case 0x8049618u: goto L_8049618;
    case 0x804961Au: goto L_804961A;
    case 0x804961Cu: goto L_804961C;
    case 0x804961Eu: goto L_804961E;
    case 0x8049620u: goto L_8049620;
    case 0x8049622u: goto L_8049622;
    case 0x8049624u: goto L_8049624;
    case 0x8049626u: goto L_8049626;
    case 0x8049628u: goto L_8049628;
    case 0x804962Au: goto L_804962A;
    case 0x804962Cu: goto L_804962C;
    case 0x804962Eu: goto L_804962E;
    case 0x8049630u: goto L_8049630;
    case 0x8049632u: goto L_8049632;
    case 0x8049634u: goto L_8049634;
    case 0x8049636u: goto L_8049636;
    default: goto bad;
    }
L_8049618: cyc -= 2; CMP(r0, 0x20u);
L_804961A: cyc -= 2; if (!fz) { pc = 0x804963Cu; goto out; }
L_804961C: cyc -= 2; r0 = 0x36u; NZ(r0);
L_804961E: cyc -= 2; r1 = 0x4Au; NZ(r1);
L_8049620: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8049622: cyc -= 2; r14 = 0x807A626u;
L_8049624: cyc -= 2; { u32 t = r14 + 3030; r14 = 0x8049627u; pc = t & ~1u; goto out; }
L_8049626: cyc -= 2; r0 = 0x4081u;
L_8049628: cyc -= 2; r1 = 0x4Au; NZ(r1);
L_804962A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_804962C: cyc -= 2; r14 = 0x7FFF630u;
L_804962E: cyc -= 2; { u32 t = r14 + 2934; r14 = 0x8049631u; pc = t & ~1u; goto out; }
L_8049630: cyc -= 2; r0 = 0x71u; NZ(r0);
L_8049632: cyc -= 2; r14 = 0x80A2636u;
L_8049634: cyc -= 2; { u32 t = r14 + 1098; r14 = 0x8049637u; pc = t & ~1u; goto out; }
L_8049636: cyc -= 2; { pc = 0x804965Au; goto out; }
    pc = 0x8049638u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2753(void)
{
    REGS();
    switch (pc) {
    case 0x804963Cu: goto L_804963C;
    case 0x804963Eu: goto L_804963E;
    case 0x8049640u: goto L_8049640;
    case 0x8049642u: goto L_8049642;
    case 0x8049644u: goto L_8049644;
    case 0x8049646u: goto L_8049646;
    case 0x8049648u: goto L_8049648;
    case 0x804964Au: goto L_804964A;
    case 0x804964Cu: goto L_804964C;
    case 0x804964Eu: goto L_804964E;
    case 0x8049650u: goto L_8049650;
    case 0x8049652u: goto L_8049652;
    case 0x8049654u: goto L_8049654;
    case 0x8049656u: goto L_8049656;
    case 0x8049658u: goto L_8049658;
    case 0x804965Au: goto L_804965A;
    default: goto bad;
    }
L_804963C: cyc -= 2; CMP(r0, 0x28u);
L_804963E: cyc -= 2; if (!fz) goto L_804965A;
L_8049640: cyc -= 2; r0 = 0x36u; NZ(r0);
L_8049642: cyc -= 2; r1 = 0xAu; NZ(r1);
L_8049644: cyc -= 2; r2 = 0x1u; NZ(r2);
L_8049646: cyc -= 2; r14 = 0x807A64Au;
L_8049648: cyc -= 2; { u32 t = r14 + 2994; r14 = 0x804964Bu; pc = t & ~1u; goto out; }
L_804964A: cyc -= 2; r0 = 0x4081u;
L_804964C: cyc -= 2; r1 = 0xAu; NZ(r1);
L_804964E: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8049650: cyc -= 2; r14 = 0x7FFF654u;
L_8049652: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x8049655u; pc = t & ~1u; goto out; }
L_8049654: cyc -= 2; r0 = 0x71u; NZ(r0);
L_8049656: cyc -= 2; r14 = 0x80A265Au;
L_8049658: cyc -= 2; { u32 t = r14 + 1062; r14 = 0x804965Bu; pc = t & ~1u; goto out; }
L_804965A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804965Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2754(void)
{
    REGS();
    switch (pc) {
    case 0x8049660u: goto L_8049660;
    case 0x8049662u: goto L_8049662;
    case 0x8049664u: goto L_8049664;
    case 0x8049666u: goto L_8049666;
    case 0x8049668u: goto L_8049668;
    case 0x804966Au: goto L_804966A;
    case 0x804966Cu: goto L_804966C;
    case 0x804966Eu: goto L_804966E;
    case 0x8049670u: goto L_8049670;
    case 0x8049672u: goto L_8049672;
    case 0x8049674u: goto L_8049674;
    case 0x8049676u: goto L_8049676;
    case 0x8049678u: goto L_8049678;
    case 0x804967Au: goto L_804967A;
    case 0x804967Cu: goto L_804967C;
    case 0x804967Eu: goto L_804967E;
    case 0x8049680u: goto L_8049680;
    case 0x8049682u: goto L_8049682;
    case 0x8049684u: goto L_8049684;
    case 0x8049686u: goto L_8049686;
    case 0x8049688u: goto L_8049688;
    case 0x804968Au: goto L_804968A;
    case 0x804968Cu: goto L_804968C;
    case 0x804968Eu: goto L_804968E;
    case 0x8049690u: goto L_8049690;
    case 0x8049692u: goto L_8049692;
    case 0x8049694u: goto L_8049694;
    case 0x8049696u: goto L_8049696;
    case 0x8049698u: goto L_8049698;
    case 0x804969Au: goto L_804969A;
    case 0x804969Cu: goto L_804969C;
    case 0x804969Eu: goto L_804969E;
    case 0x80496A0u: goto L_80496A0;
    case 0x80496A2u: goto L_80496A2;
    case 0x80496A4u: goto L_80496A4;
    case 0x80496A6u: goto L_80496A6;
    case 0x80496A8u: goto L_80496A8;
    default: goto bad;
    }
L_8049660: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8049662: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049664: cyc -= 2; ADDS(r4, r4, 0x7Cu);
L_8049666: cyc -= 2; r3 = rd8(r4 + 0);
L_8049668: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_804966A: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_804966C: cyc -= 2; r2 &= r1; NZ(r2);
L_804966E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_8049670: cyc -= 2; r1 &= r3; NZ(r1);
L_8049672: cyc -= 2; r2 |= r1; NZ(r2);
L_8049674: cyc -= 2; w8(r4 + 0, r2);
L_8049676: cyc -= 2; r5 = 0x3001160u;
L_8049678: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_804967A: cyc -= 2; r1 = ldrsh(r5 + r2);
L_804967C: cyc -= 2; r3 = 0x32u; NZ(r3);
L_804967E: cyc -= 2; r2 = ldrsh(r5 + r3);
L_8049680: cyc -= 2; r3 = 0x20u; NZ(r3);
L_8049682: cyc -= 2; r14 = 0x806F686u;
L_8049684: cyc -= 2; { u32 t = r14 + 114; r14 = 0x8049687u; pc = t & ~1u; goto out; }
L_8049686: cyc -= 2; CMP(r0, 0x0u);
L_8049688: cyc -= 2; if (fz) goto L_80496A8;
L_804968A: cyc -= 2; r2 = 0x3003F80u;
L_804968C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_804968E: cyc -= 2; w8(r2 + 20, r0);
L_8049690: cyc -= 2; r1 = 0x36u; NZ(r1);
L_8049692: cyc -= 2; r0 = ldrsh(r5 + r1);
L_8049694: cyc -= 2; CMP(r0, 0x0u);
L_8049696: cyc -= 2; if (!fz) goto L_80496A8;
L_8049698: cyc -= 2; r0 = ldr32(r2 + 48);
L_804969A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_804969C: cyc -= 2; r0 |= r1; NZ(r0);
L_804969E: cyc -= 2; w32(r2 + 48, r0);
L_80496A0: cyc -= 2; r0 = rd8(r4 + 0);
L_80496A2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80496A4: cyc -= 2; r0 |= r1; NZ(r0);
L_80496A6: cyc -= 2; w8(r4 + 0, r0);
L_80496A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80496AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2755(void)
{
    REGS();
    switch (pc) {
    case 0x80496B4u: goto L_80496B4;
    case 0x80496B6u: goto L_80496B6;
    case 0x80496B8u: goto L_80496B8;
    case 0x80496BAu: goto L_80496BA;
    case 0x80496BCu: goto L_80496BC;
    case 0x80496BEu: goto L_80496BE;
    case 0x80496C0u: goto L_80496C0;
    case 0x80496C2u: goto L_80496C2;
    case 0x80496C4u: goto L_80496C4;
    case 0x80496C6u: goto L_80496C6;
    case 0x80496C8u: goto L_80496C8;
    case 0x80496CAu: goto L_80496CA;
    case 0x80496CCu: goto L_80496CC;
    case 0x80496CEu: goto L_80496CE;
    case 0x80496D0u: goto L_80496D0;
    case 0x80496D2u: goto L_80496D2;
    case 0x80496D4u: goto L_80496D4;
    case 0x80496D6u: goto L_80496D6;
    case 0x80496D8u: goto L_80496D8;
    case 0x80496DAu: goto L_80496DA;
    case 0x80496DCu: goto L_80496DC;
    case 0x80496DEu: goto L_80496DE;
    case 0x80496E0u: goto L_80496E0;
    case 0x80496E2u: goto L_80496E2;
    case 0x80496E4u: goto L_80496E4;
    case 0x80496E6u: goto L_80496E6;
    case 0x80496E8u: goto L_80496E8;
    case 0x80496EAu: goto L_80496EA;
    case 0x80496ECu: goto L_80496EC;
    case 0x80496EEu: goto L_80496EE;
    case 0x80496F0u: goto L_80496F0;
    case 0x80496F2u: goto L_80496F2;
    case 0x80496F4u: goto L_80496F4;
    case 0x80496F6u: goto L_80496F6;
    case 0x80496F8u: goto L_80496F8;
    case 0x80496FAu: goto L_80496FA;
    case 0x80496FCu: goto L_80496FC;
    case 0x80496FEu: goto L_80496FE;
    case 0x8049700u: goto L_8049700;
    case 0x8049702u: goto L_8049702;
    case 0x8049704u: goto L_8049704;
    case 0x8049706u: goto L_8049706;
    default: goto bad;
    }
L_80496B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80496B6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80496B8: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80496BA: cyc -= 2; r14 = 0x80486BEu;
L_80496BC: cyc -= 2; { u32 t = r14 + 4002; r14 = 0x80496BFu; pc = t & ~1u; goto out; }
L_80496BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80496C0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80496C2: cyc -= 2; r14 = 0x80476C6u;
L_80496C4: cyc -= 2; { u32 t = r14 + 1434; r14 = 0x80496C7u; pc = t & ~1u; goto out; }
L_80496C6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80496C8: cyc -= 2; r4 = ldrsh(r5 + r0);
L_80496CA: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80496CC: cyc -= 2; r6 = ldrsh(r5 + r2);
L_80496CE: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80496D0: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80496D2: cyc -= 2; r2 = rd8(r5 + 21);
L_80496D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80496D6: cyc -= 2; r14 = 0x806E6DAu;
L_80496D8: cyc -= 2; { u32 t = r14 + 2450; r14 = 0x80496DBu; pc = t & ~1u; goto out; }
L_80496DA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80496DC: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80496DE: cyc -= 2; r1 = rd8(r0 + 0);
L_80496E0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80496E2: cyc -= 2; r0 &= r1; NZ(r0);
L_80496E4: cyc -= 2; CMP(r0, 0x0u);
L_80496E6: cyc -= 2; if (fz) goto L_8049706;
L_80496E8: cyc -= 2; r14 = 0x80796ECu;
L_80496EA: cyc -= 2; { u32 t = r14 + 716; r14 = 0x80496EDu; pc = t & ~1u; goto out; }
L_80496EC: cyc -= 2; CMP(r0, 0x0u);
L_80496EE: cyc -= 2; if (fz) goto L_8049706;
L_80496F0: cyc -= 2; r0 = 0x3001160u;
L_80496F2: cyc -= 2; r1 = ldr16(r5 + 46);
L_80496F4: cyc -= 2; SUBS(r1, r1, r4);
L_80496F6: cyc -= 2; r2 = ldr16(r0 + 46);
L_80496F8: cyc -= 2; ADDS(r1, r1, r2);
L_80496FA: cyc -= 2; w16(r0 + 46, r1);
L_80496FC: cyc -= 2; r1 = ldr16(r5 + 50);
L_80496FE: cyc -= 2; SUBS(r1, r1, r6);
L_8049700: cyc -= 2; r2 = ldr16(r0 + 50);
L_8049702: cyc -= 2; ADDS(r1, r1, r2);
L_8049704: cyc -= 2; w16(r0 + 50, r1);
L_8049706: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049708u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2756(void)
{
    REGS();
    switch (pc) {
    case 0x804970Cu: goto L_804970C;
    case 0x804970Eu: goto L_804970E;
    case 0x8049710u: goto L_8049710;
    case 0x8049712u: goto L_8049712;
    case 0x8049714u: goto L_8049714;
    case 0x8049716u: goto L_8049716;
    case 0x8049718u: goto L_8049718;
    case 0x804971Au: goto L_804971A;
    case 0x804971Cu: goto L_804971C;
    case 0x804971Eu: goto L_804971E;
    case 0x8049720u: goto L_8049720;
    case 0x8049722u: goto L_8049722;
    case 0x8049724u: goto L_8049724;
    case 0x8049726u: goto L_8049726;
    case 0x8049728u: goto L_8049728;
    case 0x804972Au: goto L_804972A;
    case 0x804972Cu: goto L_804972C;
    case 0x804972Eu: goto L_804972E;
    case 0x8049730u: goto L_8049730;
    case 0x8049732u: goto L_8049732;
    case 0x8049734u: goto L_8049734;
    case 0x8049736u: goto L_8049736;
    case 0x8049738u: goto L_8049738;
    case 0x804973Au: goto L_804973A;
    case 0x804973Cu: goto L_804973C;
    case 0x804973Eu: goto L_804973E;
    case 0x8049740u: goto L_8049740;
    case 0x8049742u: goto L_8049742;
    case 0x8049744u: goto L_8049744;
    case 0x8049746u: goto L_8049746;
    case 0x8049748u: goto L_8049748;
    case 0x804974Au: goto L_804974A;
    case 0x804974Cu: goto L_804974C;
    case 0x804974Eu: goto L_804974E;
    case 0x8049750u: goto L_8049750;
    case 0x8049752u: goto L_8049752;
    case 0x8049754u: goto L_8049754;
    case 0x8049756u: goto L_8049756;
    case 0x8049758u: goto L_8049758;
    case 0x804975Au: goto L_804975A;
    case 0x804975Cu: goto L_804975C;
    case 0x804975Eu: goto L_804975E;
    case 0x8049760u: goto L_8049760;
    case 0x8049762u: goto L_8049762;
    case 0x8049764u: goto L_8049764;
    case 0x8049766u: goto L_8049766;
    case 0x8049768u: goto L_8049768;
    case 0x804976Au: goto L_804976A;
    case 0x804976Cu: goto L_804976C;
    case 0x804976Eu: goto L_804976E;
    case 0x8049770u: goto L_8049770;
    case 0x8049772u: goto L_8049772;
    case 0x8049774u: goto L_8049774;
    case 0x8049776u: goto L_8049776;
    case 0x8049778u: goto L_8049778;
    case 0x804977Au: goto L_804977A;
    case 0x804977Cu: goto L_804977C;
    case 0x804977Eu: goto L_804977E;
    case 0x8049780u: goto L_8049780;
    case 0x8049782u: goto L_8049782;
    case 0x8049784u: goto L_8049784;
    case 0x8049786u: goto L_8049786;
    case 0x8049788u: goto L_8049788;
    case 0x804978Au: goto L_804978A;
    case 0x804978Cu: goto L_804978C;
    case 0x804978Eu: goto L_804978E;
    case 0x8049790u: goto L_8049790;
    case 0x8049792u: goto L_8049792;
    case 0x8049794u: goto L_8049794;
    case 0x8049796u: goto L_8049796;
    case 0x8049798u: goto L_8049798;
    case 0x804979Au: goto L_804979A;
    case 0x804979Cu: goto L_804979C;
    case 0x804979Eu: goto L_804979E;
    default: goto bad;
    }
L_804970C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804970E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049710: cyc -= 2; r0 = rd8(r4 + 12);
L_8049712: cyc -= 2; CMP(r0, 0x0u);
L_8049714: cyc -= 2; if (fz) goto L_804979E;
L_8049716: cyc -= 2; r5 = 0x3001160u;
L_8049718: cyc -= 2; r1 = 0x36u; NZ(r1);
L_804971A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_804971C: cyc -= 2; CMP(r0, 0x0u);
L_804971E: cyc -= 2; if (!fz) goto L_804979E;
L_8049720: cyc -= 2; r14 = 0x8079724u;
L_8049722: cyc -= 2; { u32 t = r14 + 660; r14 = 0x8049725u; pc = t & ~1u; goto out; }
L_8049724: cyc -= 2; CMP(r0, 0x0u);
L_8049726: cyc -= 2; if (fz) goto L_804979E;
L_8049728: cyc -= 2; ADDS(r2, r4, 0x0u);
L_804972A: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_804972C: cyc -= 2; r1 = rd8(r2 + 0);
L_804972E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8049730: cyc -= 2; r0 &= r1; NZ(r0);
L_8049732: cyc -= 2; ADDS(r6, r2, 0x0u);
L_8049734: cyc -= 2; CMP(r0, 0x0u);
L_8049736: cyc -= 2; if (!fz) goto L_804979E;
L_8049738: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_804973A: cyc -= 2; r1 = ldrsh(r4 + r2);
L_804973C: cyc -= 2; r3 = 0x32u; NZ(r3);
L_804973E: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8049740: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8049742: cyc -= 2; r3 = 0x24u; NZ(r3);
L_8049744: cyc -= 2; r14 = 0x806E748u;
L_8049746: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x8049749u; pc = t & ~1u; goto out; }
L_8049748: cyc -= 2; CMP(r0, 0x0u);
L_804974A: cyc -= 2; if (fz) goto L_804979A;
L_804974C: cyc -= 2; r1 = rd8(r6 + 0);
L_804974E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8049750: cyc -= 2; r0 &= r1; NZ(r0);
L_8049752: cyc -= 2; CMP(r0, 0x0u);
L_8049754: cyc -= 2; if (!fz) goto L_804979A;
L_8049756: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_8049758: cyc -= 2; r0 = ldrsh(r5 + r1);
L_804975A: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_804975C: cyc -= 2; r1 = ldrsh(r4 + r2);
L_804975E: cyc -= 2; SUBS(r0, r0, r1);
L_8049760: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8049762: cyc -= 2; r1 = ldrsh(r5 + r3);
L_8049764: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8049766: cyc -= 2; r2 = ldrsh(r4 + r3);
L_8049768: cyc -= 2; SUBS(r1, r1, r2);
L_804976A: cyc -= 2; r14 = 0x800376Eu;
L_804976C: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x804976Fu; pc = t & ~1u; goto out; }
L_804976E: cyc -= 2; r3 = 0x80C8888u;
L_8049770: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_8049772: cyc -= 2; ADDS(r1, r1, r3);
L_8049774: cyc -= 2; r2 = 0x0u; NZ(r2);
L_8049776: cyc -= 2; r1 = ldrsh(r1 + r2);
L_8049778: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_804977A: cyc -= 2; ADDS(r2, r2, r1);
L_804977C: cyc -= 2; { u32 v = r2; fc = (v >> 22) & 1; r2 = v << 10; NZ(r2); }
L_804977E: cyc -= 2; r1 = ldr32(r4 + 44);
L_8049780: cyc -= 2; ADDS(r1, r1, r2);
L_8049782: cyc -= 2; w32(r5 + 44, r1);
L_8049784: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8049786: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8049788: cyc -= 2; ADDS(r0, r0, r3);
L_804978A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_804978C: cyc -= 2; r0 = ldrsh(r0 + r3);
L_804978E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_8049790: cyc -= 2; ADDS(r1, r1, r0);
L_8049792: cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
L_8049794: cyc -= 2; r0 = ldr32(r4 + 48);
L_8049796: cyc -= 2; SUBS(r0, r0, r1);
L_8049798: cyc -= 2; w32(r5 + 48, r0);
L_804979A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_804979C: cyc -= 2; w8(r6 + 0, r0);
L_804979E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80497A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2757(void)
{
    REGS();
    switch (pc) {
    case 0x80497A8u: goto L_80497A8;
    case 0x80497AAu: goto L_80497AA;
    case 0x80497ACu: goto L_80497AC;
    case 0x80497AEu: goto L_80497AE;
    case 0x80497B0u: goto L_80497B0;
    case 0x80497B2u: goto L_80497B2;
    case 0x80497B4u: goto L_80497B4;
    case 0x80497B6u: goto L_80497B6;
    case 0x80497B8u: goto L_80497B8;
    case 0x80497BAu: goto L_80497BA;
    case 0x80497BCu: goto L_80497BC;
    case 0x80497BEu: goto L_80497BE;
    case 0x80497C0u: goto L_80497C0;
    case 0x80497C2u: goto L_80497C2;
    case 0x80497C4u: goto L_80497C4;
    case 0x80497C6u: goto L_80497C6;
    case 0x80497C8u: goto L_80497C8;
    default: goto bad;
    }
L_80497A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80497AA: cyc -= 2; r1 = rd8(r0 + 14);
L_80497AC: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80497AE: cyc -= 2; w8(r0 + 14, r1);
L_80497B0: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80497B2: cyc -= 2; CMP(r1, 0x0u);
L_80497B4: cyc -= 2; if (!fz) goto L_80497C6;
L_80497B6: cyc -= 2; r14 = 0x80007BAu;
L_80497B8: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80497BBu; pc = t & ~1u; goto out; }
L_80497BA: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80497BC: cyc -= 2; r1 &= r0; NZ(r1);
L_80497BE: cyc -= 2; CMP(r1, 0x0u);
L_80497C0: cyc -= 2; if (fz) goto L_80497C6;
L_80497C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80497C4: cyc -= 2; goto L_80497C8;
L_80497C6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80497C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80497CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2758(void)
{
    REGS();
    switch (pc) {
    case 0x80497CCu: goto L_80497CC;
    case 0x80497CEu: goto L_80497CE;
    case 0x80497D0u: goto L_80497D0;
    case 0x80497D2u: goto L_80497D2;
    case 0x80497D4u: goto L_80497D4;
    case 0x80497D6u: goto L_80497D6;
    case 0x80497D8u: goto L_80497D8;
    case 0x80497DAu: goto L_80497DA;
    case 0x80497DCu: goto L_80497DC;
    case 0x80497DEu: goto L_80497DE;
    case 0x80497E0u: goto L_80497E0;
    case 0x80497E2u: goto L_80497E2;
    case 0x80497E4u: goto L_80497E4;
    case 0x80497E6u: goto L_80497E6;
    case 0x80497E8u: goto L_80497E8;
    case 0x80497EAu: goto L_80497EA;
    case 0x80497ECu: goto L_80497EC;
    case 0x80497EEu: goto L_80497EE;
    case 0x80497F0u: goto L_80497F0;
    case 0x80497F2u: goto L_80497F2;
    case 0x80497F4u: goto L_80497F4;
    case 0x80497F6u: goto L_80497F6;
    case 0x80497F8u: goto L_80497F8;
    case 0x80497FAu: goto L_80497FA;
    case 0x80497FCu: goto L_80497FC;
    case 0x80497FEu: goto L_80497FE;
    case 0x8049800u: goto L_8049800;
    case 0x8049802u: goto L_8049802;
    case 0x8049804u: goto L_8049804;
    case 0x8049806u: goto L_8049806;
    case 0x8049808u: goto L_8049808;
    case 0x804980Au: goto L_804980A;
    case 0x804980Cu: goto L_804980C;
    case 0x804980Eu: goto L_804980E;
    case 0x8049810u: goto L_8049810;
    case 0x8049812u: goto L_8049812;
    case 0x8049814u: goto L_8049814;
    case 0x8049816u: goto L_8049816;
    case 0x8049818u: goto L_8049818;
    case 0x804981Au: goto L_804981A;
    case 0x804981Cu: goto L_804981C;
    case 0x804981Eu: goto L_804981E;
    case 0x8049820u: goto L_8049820;
    case 0x8049822u: goto L_8049822;
    case 0x8049824u: goto L_8049824;
    case 0x8049826u: goto L_8049826;
    case 0x8049828u: goto L_8049828;
    case 0x804982Au: goto L_804982A;
    case 0x804982Cu: goto L_804982C;
    case 0x804982Eu: goto L_804982E;
    case 0x8049830u: goto L_8049830;
    case 0x8049832u: goto L_8049832;
    case 0x8049834u: goto L_8049834;
    default: goto bad;
    }
L_80497CC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80497CE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80497D0: cyc -= 2; r0 = rd8(r2 + 15);
L_80497D2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80497D4: cyc -= 2; w8(r2 + 15, r0);
L_80497D6: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80497D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80497DA: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80497DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80497DE: cyc -= 2; CMP(r0, 0x0u);
L_80497E0: cyc -= 2; if (!fz) goto L_8049834;
L_80497E2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80497E4: cyc -= 2; r1 = 0x48u; NZ(r1);
L_80497E6: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80497E8: cyc -= 2; r14 = 0x80A17ECu;
L_80497EA: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x80497EDu; pc = t & ~1u; goto out; }
L_80497EC: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80497EE: cyc -= 2; CMP(r4, 0x0u);
L_80497F0: cyc -= 2; if (fz) goto L_8049834;
L_80497F2: cyc -= 2; r14 = 0x80007F6u;
L_80497F4: cyc -= 2; { u32 t = r14 + 1698; r14 = 0x80497F7u; pc = t & ~1u; goto out; }
L_80497F6: cyc -= 2; r3 = 0x30u; NZ(r3);
L_80497F8: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80497FA: cyc -= 2; r1 &= r3; NZ(r1);
L_80497FC: cyc -= 2; r5 = 0xFFE8u;
L_80497FE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8049800: cyc -= 2; ADDS(r1, r2, r1);
L_8049802: cyc -= 2; r5 = ldr16(r4 + 46);
L_8049804: cyc -= 2; ADDS(r1, r1, r5);
L_8049806: cyc -= 2; w16(r4 + 46, r1);
L_8049808: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_804980A: cyc -= 2; r0 &= r3; NZ(r0);
L_804980C: cyc -= 2; ADDS(r2, r2, r0);
L_804980E: cyc -= 2; r0 = ldr16(r4 + 50);
L_8049810: cyc -= 2; ADDS(r2, r2, r0);
L_8049812: cyc -= 2; w16(r4 + 50, r2);
L_8049814: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8049816: cyc -= 2; ADDS(r2, r2, 0x29u);
L_8049818: cyc -= 2; r1 = rd8(r2 + 0);
L_804981A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_804981C: cyc -= 2; SUBS(r0, 0u, r0);
L_804981E: cyc -= 2; r0 &= r1; NZ(r0);
L_8049820: cyc -= 2; r1 = 0x3u; NZ(r1);
L_8049822: cyc -= 2; r0 |= r1; NZ(r0);
L_8049824: cyc -= 2; w8(r2 + 0, r0);
L_8049826: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049828: cyc -= 2; ADDS(r1, r1, 0x38u);
L_804982A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_804982C: cyc -= 2; w8(r1 + 0, r0);
L_804982E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049830: cyc -= 2; r14 = 0x8016834u;
L_8049832: cyc -= 2; { u32 t = r14 + 532; r14 = 0x8049835u; pc = t & ~1u; goto out; }
L_8049834: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2759(void)
{
    REGS();
    switch (pc) {
    case 0x804983Cu: goto L_804983C;
    case 0x804983Eu: goto L_804983E;
    case 0x8049840u: goto L_8049840;
    case 0x8049842u: goto L_8049842;
    case 0x8049844u: goto L_8049844;
    case 0x8049846u: goto L_8049846;
    case 0x8049848u: goto L_8049848;
    case 0x804984Au: goto L_804984A;
    case 0x804984Cu: goto L_804984C;
    case 0x804984Eu: goto L_804984E;
    case 0x8049850u: goto L_8049850;
    case 0x8049852u: goto L_8049852;
    case 0x8049854u: goto L_8049854;
    case 0x8049856u: goto L_8049856;
    case 0x8049858u: goto L_8049858;
    case 0x804985Au: goto L_804985A;
    case 0x804985Cu: goto L_804985C;
    case 0x804985Eu: goto L_804985E;
    case 0x8049860u: goto L_8049860;
    case 0x8049862u: goto L_8049862;
    case 0x8049864u: goto L_8049864;
    case 0x8049866u: goto L_8049866;
    case 0x8049868u: goto L_8049868;
    case 0x804986Au: goto L_804986A;
    case 0x804986Cu: goto L_804986C;
    case 0x804986Eu: goto L_804986E;
    case 0x8049870u: goto L_8049870;
    case 0x8049872u: goto L_8049872;
    case 0x8049874u: goto L_8049874;
    case 0x8049876u: goto L_8049876;
    case 0x8049878u: goto L_8049878;
    case 0x804987Au: goto L_804987A;
    case 0x804987Cu: goto L_804987C;
    case 0x804987Eu: goto L_804987E;
    case 0x8049880u: goto L_8049880;
    case 0x8049882u: goto L_8049882;
    case 0x8049884u: goto L_8049884;
    default: goto bad;
    }
L_804983C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804983E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8049840: cyc -= 2; r14 = 0x8048844u;
L_8049842: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x8049845u; pc = t & ~1u; goto out; }
L_8049844: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8049846: cyc -= 2; r5 = ldrsh(r4 + r0);
L_8049848: cyc -= 2; r2 = 0x32u; NZ(r2);
L_804984A: cyc -= 2; r6 = ldrsh(r4 + r2);
L_804984C: cyc -= 2; r0 = 0x24u; NZ(r0);
L_804984E: cyc -= 2; r1 = ldrsh(r4 + r0);
L_8049850: cyc -= 2; r2 = rd8(r4 + 21);
L_8049852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049854: cyc -= 2; r14 = 0x806E858u;
L_8049856: cyc -= 2; { u32 t = r14 + 2068; r14 = 0x8049859u; pc = t & ~1u; goto out; }
L_8049858: cyc -= 2; ADDS(r0, r4, 0x0u);
L_804985A: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_804985C: cyc -= 2; r1 = rd8(r0 + 0);
L_804985E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8049860: cyc -= 2; r0 &= r1; NZ(r0);
L_8049862: cyc -= 2; CMP(r0, 0x0u);
L_8049864: cyc -= 2; if (fz) goto L_8049884;
L_8049866: cyc -= 2; r14 = 0x807986Au;
L_8049868: cyc -= 2; { u32 t = r14 + 334; r14 = 0x804986Bu; pc = t & ~1u; goto out; }
L_804986A: cyc -= 2; CMP(r0, 0x0u);
L_804986C: cyc -= 2; if (fz) goto L_8049884;
L_804986E: cyc -= 2; r0 = 0x3001160u;
L_8049870: cyc -= 2; r1 = ldr16(r4 + 46);
L_8049872: cyc -= 2; SUBS(r1, r1, r5);
L_8049874: cyc -= 2; r2 = ldr16(r0 + 46);
L_8049876: cyc -= 2; ADDS(r1, r1, r2);
L_8049878: cyc -= 2; w16(r0 + 46, r1);
L_804987A: cyc -= 2; r1 = ldr16(r4 + 50);
L_804987C: cyc -= 2; SUBS(r1, r1, r6);
L_804987E: cyc -= 2; r2 = ldr16(r0 + 50);
L_8049880: cyc -= 2; ADDS(r1, r1, r2);
L_8049882: cyc -= 2; w16(r0 + 50, r1);
L_8049884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2760(void)
{
    REGS();
    switch (pc) {
    case 0x804988Cu: goto L_804988C;
    case 0x804988Eu: goto L_804988E;
    case 0x8049890u: goto L_8049890;
    case 0x8049892u: goto L_8049892;
    case 0x8049894u: goto L_8049894;
    case 0x8049896u: goto L_8049896;
    case 0x8049898u: goto L_8049898;
    case 0x804989Au: goto L_804989A;
    case 0x804989Cu: goto L_804989C;
    case 0x804989Eu: goto L_804989E;
    case 0x80498A0u: goto L_80498A0;
    case 0x80498A2u: goto L_80498A2;
    case 0x80498A4u: goto L_80498A4;
    case 0x80498A6u: goto L_80498A6;
    case 0x80498A8u: goto L_80498A8;
    case 0x80498AAu: goto L_80498AA;
    case 0x80498ACu: goto L_80498AC;
    case 0x80498AEu: goto L_80498AE;
    case 0x80498B0u: goto L_80498B0;
    case 0x80498B2u: goto L_80498B2;
    case 0x80498B4u: goto L_80498B4;
    case 0x80498B6u: goto L_80498B6;
    case 0x80498B8u: goto L_80498B8;
    case 0x80498BAu: goto L_80498BA;
    case 0x80498BCu: goto L_80498BC;
    case 0x80498BEu: goto L_80498BE;
    case 0x80498C0u: goto L_80498C0;
    case 0x80498C2u: goto L_80498C2;
    case 0x80498C4u: goto L_80498C4;
    case 0x80498C6u: goto L_80498C6;
    case 0x80498C8u: goto L_80498C8;
    case 0x80498CAu: goto L_80498CA;
    case 0x80498CCu: goto L_80498CC;
    case 0x80498CEu: goto L_80498CE;
    case 0x80498D0u: goto L_80498D0;
    case 0x80498D2u: goto L_80498D2;
    case 0x80498D4u: goto L_80498D4;
    case 0x80498D6u: goto L_80498D6;
    case 0x80498D8u: goto L_80498D8;
    case 0x80498DAu: goto L_80498DA;
    case 0x80498DCu: goto L_80498DC;
    case 0x80498DEu: goto L_80498DE;
    case 0x80498E0u: goto L_80498E0;
    case 0x80498E2u: goto L_80498E2;
    case 0x80498E4u: goto L_80498E4;
    case 0x80498E6u: goto L_80498E6;
    case 0x80498E8u: goto L_80498E8;
    case 0x80498EAu: goto L_80498EA;
    case 0x80498ECu: goto L_80498EC;
    case 0x80498EEu: goto L_80498EE;
    case 0x80498F0u: goto L_80498F0;
    case 0x80498F2u: goto L_80498F2;
    case 0x80498F4u: goto L_80498F4;
    case 0x80498F6u: goto L_80498F6;
    case 0x80498F8u: goto L_80498F8;
    case 0x80498FAu: goto L_80498FA;
    case 0x80498FCu: goto L_80498FC;
    case 0x80498FEu: goto L_80498FE;
    case 0x8049900u: goto L_8049900;
    case 0x8049902u: goto L_8049902;
    case 0x8049904u: goto L_8049904;
    default: goto bad;
    }
L_804988C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_804988E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_8049890: cyc -= 2; r0 = rd8(r5 + 12);
L_8049892: cyc -= 2; CMP(r0, 0x0u);
L_8049894: cyc -= 2; if (!fz) goto L_80498CC;
L_8049896: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8049898: cyc -= 2; w8(r5 + 12, r0);
L_804989A: cyc -= 2; r0 = rd8(r5 + 10);
L_804989C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_804989E: cyc -= 2; r1 = 0x80D210Cu;
L_80498A0: cyc -= 2; ADDS(r0, r0, r1);
L_80498A2: cyc -= 2; r14 = 0x80028A6u;
L_80498A4: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80498A7u; pc = t & ~1u; goto out; }
L_80498A6: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80498A8: cyc -= 2; ADDS(r4, r4, 0x68u);
L_80498AA: cyc -= 2; w8(r4 + 0, r0);
L_80498AC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80498AE: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80498B0: cyc -= 2; CMP(r0, 0x8u);
L_80498B2: cyc -= 2; if (!fc || fz) goto L_80498B8;
L_80498B4: cyc -= 2; r14 = 0x805D8B8u;
L_80498B6: cyc -= 2; { u32 t = r14 + 2384; r14 = 0x80498B9u; pc = t & ~1u; goto out; }
L_80498B8: cyc -= 2; r0 = rd8(r4 + 0);
L_80498BA: cyc -= 2; CMP(r0, 0x7u);
L_80498BC: cyc -= 2; if (fc && !fz) goto L_80498CC;
L_80498BE: cyc -= 2; r0 = 0x67u; NZ(r0);
L_80498C0: cyc -= 2; r14 = 0x807B8C4u;
L_80498C2: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x80498C5u; pc = t & ~1u; goto out; }
L_80498C4: cyc -= 2; CMP(r0, 0x0u);
L_80498C6: cyc -= 2; if (!fz) goto L_80498CC;
L_80498C8: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80498CA: cyc -= 2; w8(r4 + 0, r0);
L_80498CC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80498CE: cyc -= 2; r14 = 0x80498D2u;
L_80498D0: cyc -= 2; { u32 t = r14 + 118; r14 = 0x80498D3u; pc = t & ~1u; goto out; }
L_80498D2: cyc -= 2; CMP(r0, 0x0u);
L_80498D4: cyc -= 2; if (fz) { pc = 0x804993Cu; goto out; }
L_80498D6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80498D8: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80498DA: cyc -= 2; r1 = rd8(r0 + 0);
L_80498DC: cyc -= 2; CMP(r1, 0x0u);
L_80498DE: cyc -= 2; if (fn != fv) { pc = 0x8049932u; goto out; }
L_80498E0: cyc -= 2; CMP(r1, 0x7u);
L_80498E2: cyc -= 2; if (fz || fn != fv) { pc = 0x804990Cu; goto out; }
L_80498E4: cyc -= 2; CMP(r1, 0x8u);
L_80498E6: cyc -= 2; if (!fz) { pc = 0x8049932u; goto out; }
L_80498E8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80498EA: cyc -= 2; r1 = 0x60u; NZ(r1);
L_80498EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80498EE: cyc -= 2; r14 = 0x80A18F2u;
L_80498F0: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x80498F3u; pc = t & ~1u; goto out; }
L_80498F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80498F4: cyc -= 2; CMP(r4, 0x0u);
L_80498F6: cyc -= 2; if (fz) { pc = 0x8049932u; goto out; }
L_80498F8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80498FA: cyc -= 2; w8(r4 + 14, r0);
L_80498FC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80498FE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049900: cyc -= 2; r14 = 0x806E904u;
L_8049902: cyc -= 2; { u32 t = r14 + 2912; r14 = 0x8049905u; pc = t & ~1u; goto out; }
L_8049904: cyc -= 2; { pc = 0x8049932u; goto out; }
    pc = 0x8049906u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2761(void)
{
    REGS();
    switch (pc) {
    case 0x804990Cu: goto L_804990C;
    case 0x804990Eu: goto L_804990E;
    case 0x8049910u: goto L_8049910;
    case 0x8049912u: goto L_8049912;
    case 0x8049914u: goto L_8049914;
    case 0x8049916u: goto L_8049916;
    case 0x8049918u: goto L_8049918;
    case 0x804991Au: goto L_804991A;
    case 0x804991Cu: goto L_804991C;
    case 0x804991Eu: goto L_804991E;
    case 0x8049920u: goto L_8049920;
    case 0x8049922u: goto L_8049922;
    case 0x8049924u: goto L_8049924;
    case 0x8049926u: goto L_8049926;
    case 0x8049928u: goto L_8049928;
    case 0x804992Au: goto L_804992A;
    case 0x804992Cu: goto L_804992C;
    case 0x804992Eu: goto L_804992E;
    case 0x8049930u: goto L_8049930;
    case 0x8049932u: goto L_8049932;
    case 0x8049934u: goto L_8049934;
    case 0x8049936u: goto L_8049936;
    case 0x8049938u: goto L_8049938;
    case 0x804993Au: goto L_804993A;
    case 0x804993Cu: goto L_804993C;
    default: goto bad;
    }
L_804990C: cyc -= 2; r0 = 0x80D21DCu;
L_804990E: cyc -= 2; ADDS(r0, r1, r0);
L_8049910: cyc -= 2; r2 = rd8(r0 + 0);
L_8049912: cyc -= 2; r0 = 0x96u; NZ(r0);
L_8049914: cyc -= 2; r1 = 0x7u; NZ(r1);
L_8049916: cyc -= 2; r14 = 0x80A191Au;
L_8049918: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x804991Bu; pc = t & ~1u; goto out; }
L_804991A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_804991C: cyc -= 2; CMP(r4, 0x0u);
L_804991E: cyc -= 2; if (fz) goto L_8049932;
L_8049920: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8049922: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049924: cyc -= 2; r14 = 0x806E928u;
L_8049926: cyc -= 2; { u32 t = r14 + 2876; r14 = 0x8049929u; pc = t & ~1u; goto out; }
L_8049928: cyc -= 2; r0 = ldr16(r4 + 50);
L_804992A: cyc -= 2; ADDS(r0, r0, 0x10u);
L_804992C: cyc -= 2; w16(r4 + 50, r0);
L_804992E: cyc -= 2; r0 = 0xFFE0u;
L_8049930: cyc -= 2; w16(r4 + 54, r0);
L_8049932: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8049934: cyc -= 2; r14 = 0x8049938u;
L_8049936: cyc -= 2; { u32 t = r14 + 216; r14 = 0x8049939u; pc = t & ~1u; goto out; }
L_8049938: cyc -= 2; r14 = 0x805D93Cu;
L_804993A: cyc -= 2; { u32 t = r14 + 2252; r14 = 0x804993Du; pc = t & ~1u; goto out; }
L_804993C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x804993Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2762(void)
{
    REGS();
    switch (pc) {
    case 0x8049948u: goto L_8049948;
    case 0x804994Au: goto L_804994A;
    case 0x804994Cu: goto L_804994C;
    case 0x804994Eu: goto L_804994E;
    case 0x8049950u: goto L_8049950;
    case 0x8049952u: goto L_8049952;
    case 0x8049954u: goto L_8049954;
    case 0x8049956u: goto L_8049956;
    case 0x8049958u: goto L_8049958;
    case 0x804995Au: goto L_804995A;
    case 0x804995Cu: goto L_804995C;
    case 0x804995Eu: goto L_804995E;
    case 0x8049960u: goto L_8049960;
    case 0x8049962u: goto L_8049962;
    case 0x8049964u: goto L_8049964;
    case 0x8049966u: goto L_8049966;
    case 0x8049968u: goto L_8049968;
    case 0x804996Au: goto L_804996A;
    case 0x804996Cu: goto L_804996C;
    case 0x804996Eu: goto L_804996E;
    case 0x8049970u: goto L_8049970;
    case 0x8049972u: goto L_8049972;
    case 0x8049974u: goto L_8049974;
    case 0x8049976u: goto L_8049976;
    case 0x8049978u: goto L_8049978;
    case 0x804997Au: goto L_804997A;
    case 0x804997Cu: goto L_804997C;
    case 0x804997Eu: goto L_804997E;
    case 0x8049980u: goto L_8049980;
    case 0x8049982u: goto L_8049982;
    case 0x8049984u: goto L_8049984;
    case 0x8049986u: goto L_8049986;
    case 0x8049988u: goto L_8049988;
    case 0x804998Au: goto L_804998A;
    case 0x804998Cu: goto L_804998C;
    case 0x804998Eu: goto L_804998E;
    case 0x8049990u: goto L_8049990;
    case 0x8049992u: goto L_8049992;
    case 0x8049994u: goto L_8049994;
    case 0x8049996u: goto L_8049996;
    case 0x8049998u: goto L_8049998;
    case 0x804999Au: goto L_804999A;
    case 0x804999Cu: goto L_804999C;
    case 0x804999Eu: goto L_804999E;
    case 0x80499A0u: goto L_80499A0;
    case 0x80499A2u: goto L_80499A2;
    case 0x80499A4u: goto L_80499A4;
    case 0x80499A6u: goto L_80499A6;
    case 0x80499A8u: goto L_80499A8;
    case 0x80499AAu: goto L_80499AA;
    case 0x80499ACu: goto L_80499AC;
    case 0x80499AEu: goto L_80499AE;
    case 0x80499B0u: goto L_80499B0;
    case 0x80499B2u: goto L_80499B2;
    case 0x80499B4u: goto L_80499B4;
    case 0x80499B6u: goto L_80499B6;
    case 0x80499B8u: goto L_80499B8;
    case 0x80499BAu: goto L_80499BA;
    case 0x80499BCu: goto L_80499BC;
    default: goto bad;
    }
L_8049948: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_804994A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_804994C: cyc -= 2; r3 = 0x3001160u;
L_804994E: cyc -= 2; r0 = rd8(r3 + 12);
L_8049950: cyc -= 2; CMP(r0, 0x6u);
L_8049952: cyc -= 2; if (!fz) { pc = 0x80499C4u; goto out; }
L_8049954: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8049956: cyc -= 2; r1 = ldrsh(r3 + r0);
L_8049958: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_804995A: cyc -= 2; r0 = ldrsh(r2 + r4);
L_804995C: cyc -= 2; SUBS(r1, r1, r0);
L_804995E: cyc -= 2; r5 = 0x6u; NZ(r5);
L_8049960: cyc -= 2; r4 = 0x80u; NZ(r4);
L_8049962: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
L_8049964: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049966: cyc -= 2; r0 &= r4; NZ(r0);
L_8049968: cyc -= 2; CMP(r0, 0x0u);
L_804996A: cyc -= 2; if (fz) goto L_804996E;
L_804996C: cyc -= 2; r5 = 0x2u; NZ(r5);
L_804996E: cyc -= 2; ADDS(r1, r1, 0x28u);
L_8049970: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8049972: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8049974: cyc -= 2; CMP(r0, 0x4Fu);
L_8049976: cyc -= 2; if (fc && !fz) { pc = 0x80499C4u; goto out; }
L_8049978: cyc -= 2; r6 = 0x32u; NZ(r6);
L_804997A: cyc -= 2; r1 = ldrsh(r3 + r6);
L_804997C: cyc -= 2; r6 = 0x32u; NZ(r6);
L_804997E: cyc -= 2; r0 = ldrsh(r2 + r6);
L_8049980: cyc -= 2; SUBS(r1, r1, r0);
L_8049982: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8049984: cyc -= 2; r0 &= r4; NZ(r0);
L_8049986: cyc -= 2; SUBS(r0, 0u, r0);
L_8049988: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = (u32)((s32)v >> 31); NZ(r2); }
L_804998A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_804998C: cyc -= 2; r2 &= r0; NZ(r2);
L_804998E: cyc -= 2; ADDS(r1, r1, 0x28u);
L_8049990: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_8049992: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_8049994: cyc -= 2; CMP(r0, 0x4Fu);
L_8049996: cyc -= 2; if (fc && !fz) { pc = 0x80499C4u; goto out; }
L_8049998: cyc -= 2; r0 = rd8(r3 + 20);
L_804999A: cyc -= 2; CMP(r0, 0x0u);
L_804999C: cyc -= 2; if (!fz) goto L_80499A2;
L_804999E: cyc -= 2; CMP(r2, 0x0u);
L_80499A0: cyc -= 2; if (fz) goto L_80499BA;
L_80499A2: cyc -= 2; CMP(r0, 0x4u);
L_80499A4: cyc -= 2; if (!fz) goto L_80499AA;
L_80499A6: cyc -= 2; CMP(r2, 0x4u);
L_80499A8: cyc -= 2; if (fz) goto L_80499BA;
L_80499AA: cyc -= 2; CMP(r0, 0x6u);
L_80499AC: cyc -= 2; if (!fz) goto L_80499B2;
L_80499AE: cyc -= 2; CMP(r5, 0x6u);
L_80499B0: cyc -= 2; if (fz) goto L_80499BA;
L_80499B2: cyc -= 2; CMP(r0, 0x2u);
L_80499B4: cyc -= 2; if (!fz) { pc = 0x80499C4u; goto out; }
L_80499B6: cyc -= 2; CMP(r5, 0x2u);
L_80499B8: cyc -= 2; if (!fz) { pc = 0x80499C4u; goto out; }
L_80499BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80499BC: cyc -= 2; { pc = 0x80499C6u; goto out; }
    pc = 0x80499BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2763(void)
{
    REGS();
    switch (pc) {
    case 0x80499C4u: goto L_80499C4;
    case 0x80499C6u: goto L_80499C6;
    case 0x80499C8u: goto L_80499C8;
    case 0x80499CAu: goto L_80499CA;
    case 0x80499CCu: goto L_80499CC;
    case 0x80499CEu: goto L_80499CE;
    case 0x80499D0u: goto L_80499D0;
    case 0x80499D2u: goto L_80499D2;
    case 0x80499D4u: goto L_80499D4;
    case 0x80499D6u: goto L_80499D6;
    case 0x80499D8u: goto L_80499D8;
    case 0x80499DAu: goto L_80499DA;
    case 0x80499DCu: goto L_80499DC;
    case 0x80499DEu: goto L_80499DE;
    case 0x80499E0u: goto L_80499E0;
    default: goto bad;
    }
L_80499C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80499C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80499C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80499CA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80499CC: cyc -= 2; r1 = 0x80D21E8u;
L_80499CE: cyc -= 2; r0 = rd8(r2 + 15);
L_80499D0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80499D2: cyc -= 2; ADDS(r0, r0, r1);
L_80499D4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80499D6: cyc -= 2; CMP(r1, 0x0u);
L_80499D8: cyc -= 2; if (fz) { pc = 0x80499E8u; goto out; }
L_80499DA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80499DC: cyc -= 2; r14 = 0x80009E0u;
L_80499DE: cyc -= 2; { u32 t = r14 + 1372; r14 = 0x80499E1u; pc = t & ~1u; goto out; }
L_80499E0: cyc -= 2; { pc = 0x80499ECu; goto out; }
    pc = 0x80499E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2764(void)
{
    REGS();
    switch (pc) {
    case 0x80499E8u: goto L_80499E8;
    case 0x80499EAu: goto L_80499EA;
    case 0x80499ECu: goto L_80499EC;
    default: goto bad;
    }
L_80499E8: cyc -= 2; r14 = 0x805D9ECu;
L_80499EA: cyc -= 2; { u32 t = r14 + 2076; r14 = 0x80499EDu; pc = t & ~1u; goto out; }
L_80499EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80499EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2765(void)
{
    REGS();
    switch (pc) {
    case 0x80499F0u: goto L_80499F0;
    case 0x80499F2u: goto L_80499F2;
    case 0x80499F4u: goto L_80499F4;
    case 0x80499F6u: goto L_80499F6;
    case 0x80499F8u: goto L_80499F8;
    case 0x80499FAu: goto L_80499FA;
    case 0x80499FCu: goto L_80499FC;
    case 0x80499FEu: goto L_80499FE;
    case 0x8049A00u: goto L_8049A00;
    case 0x8049A02u: goto L_8049A02;
    case 0x8049A04u: goto L_8049A04;
    default: goto bad;
    }
L_80499F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80499F2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80499F4: cyc -= 2; SUBS(r0, 0u, r0);
L_80499F6: cyc -= 2; r4 = 0x2024050u;
L_80499F8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80499FA: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80499FC: cyc -= 2; r14 = 0x801CA00u;
L_80499FE: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8049A01u; pc = t & ~1u; goto out; }
L_8049A00: cyc -= 2; r0 = 0x20354B0u;
L_8049A02: cyc -= 2; w32(r0 + 0, r4);
L_8049A04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2766(void)
{
    REGS();
    switch (pc) {
    case 0x8049A10u: goto L_8049A10;
    case 0x8049A12u: goto L_8049A12;
    case 0x8049A14u: goto L_8049A14;
    case 0x8049A16u: goto L_8049A16;
    case 0x8049A18u: goto L_8049A18;
    case 0x8049A1Au: goto L_8049A1A;
    case 0x8049A1Cu: goto L_8049A1C;
    case 0x8049A1Eu: goto L_8049A1E;
    case 0x8049A20u: goto L_8049A20;
    case 0x8049A22u: goto L_8049A22;
    case 0x8049A24u: goto L_8049A24;
    case 0x8049A26u: goto L_8049A26;
    case 0x8049A28u: goto L_8049A28;
    case 0x8049A2Au: goto L_8049A2A;
    case 0x8049A2Cu: goto L_8049A2C;
    case 0x8049A2Eu: goto L_8049A2E;
    case 0x8049A30u: goto L_8049A30;
    default: goto bad;
    }
L_8049A10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8049A12: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_8049A14: cyc -= 2; r3 = rd8(r0 + 0);
L_8049A16: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8049A18: cyc -= 2; r0 &= r3; NZ(r0);
L_8049A1A: cyc -= 2; CMP(r0, 0x0u);
L_8049A1C: cyc -= 2; if (fz) goto L_8049A30;
L_8049A1E: cyc -= 2; r0 = 0x20354B0u;
L_8049A20: cyc -= 2; r2 = ldr32(r0 + 0);
L_8049A22: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_8049A24: cyc -= 2; r3 &= r0; NZ(r3);
L_8049A26: cyc -= 2; r1 = 0x1u; NZ(r1);
L_8049A28: cyc -= 2; r1 = lsl_r(r1, r3 & 255, &fc); NZ(r1);
L_8049A2A: cyc -= 2; r0 = ldr32(r2 + 4);
L_8049A2C: cyc -= 2; r0 |= r1; NZ(r0);
L_8049A2E: cyc -= 2; w32(r2 + 4, r0);
L_8049A30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049A32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2767(void)
{
    REGS();
    switch (pc) {
    case 0x8049A38u: goto L_8049A38;
    case 0x8049A3Au: goto L_8049A3A;
    case 0x8049A3Cu: goto L_8049A3C;
    case 0x8049A3Eu: goto L_8049A3E;
    case 0x8049A40u: goto L_8049A40;
    case 0x8049A42u: goto L_8049A42;
    case 0x8049A44u: goto L_8049A44;
    default: goto bad;
    }
L_8049A38: cyc -= 2; r1 = 0x20354B0u;
L_8049A3A: cyc -= 2; r1 = ldr32(r1 + 0);
L_8049A3C: cyc -= 2; r1 = ldr32(r1 + 4);
L_8049A3E: cyc -= 2; r1 = lsr_r(r1, r0 & 255, &fc); NZ(r1);
L_8049A40: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8049A42: cyc -= 2; r0 &= ~r1; NZ(r0);
L_8049A44: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8049A46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2768(void)
{
    REGS();
    switch (pc) {
    case 0x8049A4Cu: goto L_8049A4C;
    case 0x8049A4Eu: goto L_8049A4E;
    case 0x8049A50u: goto L_8049A50;
    case 0x8049A52u: goto L_8049A52;
    case 0x8049A54u: goto L_8049A54;
    case 0x8049A56u: goto L_8049A56;
    case 0x8049A58u: goto L_8049A58;
    case 0x8049A5Au: goto L_8049A5A;
    case 0x8049A5Cu: goto L_8049A5C;
    case 0x8049A5Eu: goto L_8049A5E;
    case 0x8049A60u: goto L_8049A60;
    case 0x8049A62u: goto L_8049A62;
    case 0x8049A64u: goto L_8049A64;
    case 0x8049A66u: goto L_8049A66;
    case 0x8049A68u: goto L_8049A68;
    case 0x8049A6Au: goto L_8049A6A;
    case 0x8049A6Cu: goto L_8049A6C;
    case 0x8049A6Eu: goto L_8049A6E;
    case 0x8049A70u: goto L_8049A70;
    case 0x8049A72u: goto L_8049A72;
    default: goto bad;
    }
L_8049A4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_8049A4E: cyc -= 2; r1 = 0x20354B0u;
L_8049A50: cyc -= 2; r0 = 0x2024050u;
L_8049A52: cyc -= 2; w32(r1 + 0, r0);
L_8049A54: cyc -= 2; ADDS(r5, r1, 0x0u);
L_8049A56: cyc -= 2; r6 = 0x3000BF0u;
L_8049A58: cyc -= 2; r4 = 0xFFFFu;
L_8049A5A: cyc -= 2; r3 = ldr32(r5 + 0);
L_8049A5C: cyc -= 2; r0 = ldr16(r3 + 0);
L_8049A5E: cyc -= 2; r2 = ldr16(r6 + 4);
L_8049A60: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049A62: cyc -= 2; r1 &= r0; NZ(r1);
L_8049A64: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049A66: cyc -= 2; r0 &= r2; NZ(r0);
L_8049A68: cyc -= 2; CMP(r1, r0);
L_8049A6A: cyc -= 2; if (!fz) { pc = 0x8049A84u; goto out; }
L_8049A6C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_8049A6E: cyc -= 2; r14 = 0x8049A72u;
L_8049A70: cyc -= 2; { u32 t = r14 + 118; r14 = 0x8049A73u; pc = t & ~1u; goto out; }
L_8049A72: cyc -= 2; { pc = 0x8049A98u; goto out; }
    pc = 0x8049A74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2769(void)
{
    REGS();
    switch (pc) {
    case 0x8049A84u: goto L_8049A84;
    case 0x8049A86u: goto L_8049A86;
    case 0x8049A88u: goto L_8049A88;
    case 0x8049A8Au: goto L_8049A8A;
    case 0x8049A8Cu: goto L_8049A8C;
    case 0x8049A8Eu: goto L_8049A8E;
    case 0x8049A90u: goto L_8049A90;
    case 0x8049A92u: goto L_8049A92;
    case 0x8049A94u: goto L_8049A94;
    case 0x8049A96u: goto L_8049A96;
    case 0x8049A98u: goto L_8049A98;
    default: goto bad;
    }
L_8049A84: cyc -= 2; ADDS(r1, r3, 0x0u);
L_8049A86: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8049A88: cyc -= 2; w32(r5 + 0, r1);
L_8049A8A: cyc -= 2; r0 = 0x2024090u;
L_8049A8C: cyc -= 2; CMP(r1, r0);
L_8049A8E: cyc -= 2; if (!fc) { pc = 0x8049A5Au; goto out; }
L_8049A90: cyc -= 2; r14 = 0x8049A94u;
L_8049A92: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8049A95u; pc = t & ~1u; goto out; }
L_8049A94: cyc -= 2; r1 = 0x20354B0u;
L_8049A96: cyc -= 2; w32(r1 + 0, r0);
L_8049A98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049A9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2770(void)
{
    REGS();
    switch (pc) {
    case 0x8049AA4u: goto L_8049AA4;
    case 0x8049AA6u: goto L_8049AA6;
    case 0x8049AA8u: goto L_8049AA8;
    case 0x8049AAAu: goto L_8049AAA;
    case 0x8049AACu: goto L_8049AAC;
    case 0x8049AAEu: goto L_8049AAE;
    case 0x8049AB0u: goto L_8049AB0;
    case 0x8049AB2u: goto L_8049AB2;
    case 0x8049AB4u: goto L_8049AB4;
    case 0x8049AB6u: goto L_8049AB6;
    case 0x8049AB8u: goto L_8049AB8;
    case 0x8049ABAu: goto L_8049ABA;
    case 0x8049ABCu: goto L_8049ABC;
    case 0x8049ABEu: goto L_8049ABE;
    case 0x8049AC0u: goto L_8049AC0;
    case 0x8049AC2u: goto L_8049AC2;
    case 0x8049AC4u: goto L_8049AC4;
    case 0x8049AC6u: goto L_8049AC6;
    case 0x8049AC8u: goto L_8049AC8;
    case 0x8049ACAu: goto L_8049ACA;
    case 0x8049ACCu: goto L_8049ACC;
    case 0x8049ACEu: goto L_8049ACE;
    case 0x8049AD0u: goto L_8049AD0;
    case 0x8049AD2u: goto L_8049AD2;
    case 0x8049AD4u: goto L_8049AD4;
    case 0x8049AD6u: goto L_8049AD6;
    case 0x8049AD8u: goto L_8049AD8;
    case 0x8049ADAu: goto L_8049ADA;
    default: goto bad;
    }
L_8049AA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8049AA6: cyc -= 2; r4 = 0x2024050u;
L_8049AA8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8049AAA: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8049AAC: cyc -= 2; r3 = 0x3000BF0u;
L_8049AAE: cyc -= 2; ADDS(r2, r4, 0x0u);
L_8049AB0: cyc -= 2; ADDS(r2, r2, 0x40u);
L_8049AB2: cyc -= 2; r0 = ldr16(r1 + 2);
L_8049AB4: cyc -= 2; r5 = ldr16(r4 + 2);
L_8049AB6: cyc -= 2; CMP(r0, r5);
L_8049AB8: cyc -= 2; if (!fc || fz) goto L_8049ABC;
L_8049ABA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8049ABC: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8049ABE: cyc -= 2; CMP(r1, r2);
L_8049AC0: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8049AB2u; goto out; } goto L_8049AB2; }
L_8049AC2: cyc -= 2; r0 = rd8(r3 + 4);
L_8049AC4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8049AC6: cyc -= 2; w8(r4 + 0, r0);
L_8049AC8: cyc -= 2; r0 = rd8(r3 + 5);
L_8049ACA: cyc -= 2; w8(r4 + 1, r0);
L_8049ACC: cyc -= 2; r0 = 0xFFFFu;
L_8049ACE: cyc -= 2; w16(r4 + 2, r0);
L_8049AD0: cyc -= 2; w32(r4 + 4, r1);
L_8049AD2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049AD4: cyc -= 2; r14 = 0x8049AD8u;
L_8049AD6: cyc -= 2; { u32 t = r14 + 16; r14 = 0x8049AD9u; pc = t & ~1u; goto out; }
L_8049AD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8049ADA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049ADCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_2771(void)
{
    REGS();
    switch (pc) {
    case 0x8049AE8u: goto L_8049AE8;
    case 0x8049AEAu: goto L_8049AEA;
    case 0x8049AECu: goto L_8049AEC;
    case 0x8049AEEu: goto L_8049AEE;
    case 0x8049AF0u: goto L_8049AF0;
    case 0x8049AF2u: goto L_8049AF2;
    case 0x8049AF4u: goto L_8049AF4;
    case 0x8049AF6u: goto L_8049AF6;
    case 0x8049AF8u: goto L_8049AF8;
    case 0x8049AFAu: goto L_8049AFA;
    case 0x8049AFCu: goto L_8049AFC;
    case 0x8049AFEu: goto L_8049AFE;
    case 0x8049B00u: goto L_8049B00;
    case 0x8049B02u: goto L_8049B02;
    case 0x8049B04u: goto L_8049B04;
    case 0x8049B06u: goto L_8049B06;
    case 0x8049B08u: goto L_8049B08;
    default: goto bad;
    }
L_8049AE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_8049AEA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8049AEC: cyc -= 2; r1 = 0x2024050u;
L_8049AEE: cyc -= 2; ADDS(r3, r1, 0x0u);
L_8049AF0: cyc -= 2; ADDS(r3, r3, 0x40u);
L_8049AF2: cyc -= 2; r0 = ldr16(r1 + 2);
L_8049AF4: cyc -= 2; r4 = ldr16(r2 + 2);
L_8049AF6: cyc -= 2; CMP(r0, r4);
L_8049AF8: cyc -= 2; if (fc) goto L_8049AFE;
L_8049AFA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_8049AFC: cyc -= 2; w16(r1 + 2, r0);
L_8049AFE: cyc -= 2; ADDS(r1, r1, 0x8u);
L_8049B00: cyc -= 2; CMP(r1, r3);
L_8049B02: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8049AF2u; goto out; } goto L_8049AF2; }
L_8049B04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8049B06: cyc -= 2; w16(r2 + 2, r0);
L_8049B08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8049B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

