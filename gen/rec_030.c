#include "rec.h"

void rec_9138(void)
{
    REGS();
    switch (pc) {
    case 0x80A8620u: goto L_80A8620;
    case 0x80A8622u: goto L_80A8622;
    case 0x80A8624u: goto L_80A8624;
    case 0x80A8626u: goto L_80A8626;
    case 0x80A8628u: goto L_80A8628;
    case 0x80A862Au: goto L_80A862A;
    case 0x80A862Cu: goto L_80A862C;
    case 0x80A862Eu: goto L_80A862E;
    case 0x80A8630u: goto L_80A8630;
    case 0x80A8632u: goto L_80A8632;
    case 0x80A8634u: goto L_80A8634;
    case 0x80A8636u: goto L_80A8636;
    case 0x80A8638u: goto L_80A8638;
    case 0x80A863Au: goto L_80A863A;
    case 0x80A863Cu: goto L_80A863C;
    case 0x80A863Eu: goto L_80A863E;
    case 0x80A8640u: goto L_80A8640;
    case 0x80A8642u: goto L_80A8642;
    case 0x80A8644u: goto L_80A8644;
    case 0x80A8646u: goto L_80A8646;
    case 0x80A8648u: goto L_80A8648;
    case 0x80A864Au: goto L_80A864A;
    case 0x80A864Cu: goto L_80A864C;
    case 0x80A864Eu: goto L_80A864E;
    case 0x80A8650u: goto L_80A8650;
    case 0x80A8652u: goto L_80A8652;
    case 0x80A8654u: goto L_80A8654;
    case 0x80A8656u: goto L_80A8656;
    case 0x80A8658u: goto L_80A8658;
    case 0x80A865Au: goto L_80A865A;
    case 0x80A865Cu: goto L_80A865C;
    case 0x80A865Eu: goto L_80A865E;
    case 0x80A8660u: goto L_80A8660;
    case 0x80A8662u: goto L_80A8662;
    case 0x80A8664u: goto L_80A8664;
    case 0x80A8666u: goto L_80A8666;
    case 0x80A8668u: goto L_80A8668;
    case 0x80A866Au: goto L_80A866A;
    case 0x80A866Cu: goto L_80A866C;
    case 0x80A866Eu: goto L_80A866E;
    case 0x80A8670u: goto L_80A8670;
    case 0x80A8672u: goto L_80A8672;
    case 0x80A8674u: goto L_80A8674;
    default: goto bad;
    }
L_80A8620: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A8622: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A8624: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A8626: cyc -= 2; w8(r5 + 12, r0);
L_80A8628: cyc -= 2; r0 = 0xFFFF0000u;
L_80A862A: cyc -= 2; w32(r5 + 32, r0);
L_80A862C: cyc -= 2; r0 = rd8(r5 + 10);
L_80A862E: cyc -= 2; CMP(r0, 0x3u);
L_80A8630: cyc -= 2; if (fz) goto L_80A8666;
L_80A8632: cyc -= 2; r0 = ldr32(r5 + 80);
L_80A8634: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A8636: cyc -= 2; r14 = 0x806E63Au;
L_80A8638: cyc -= 2; { u32 t = r14 + 3626; r14 = 0x80A863Bu; pc = t & ~1u; goto out; }
L_80A863A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A863C: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A863E: cyc -= 2; r2 = rd8(r5 + 21);
L_80A8640: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8642: cyc -= 2; r14 = 0x806E646u;
L_80A8644: cyc -= 2; { u32 t = r14 + 2486; r14 = 0x80A8647u; pc = t & ~1u; goto out; }
L_80A8646: cyc -= 2; r0 = ldr32(r5 + 80);
L_80A8648: cyc -= 2; r2 = ldr32(r5 + 84);
L_80A864A: cyc -= 2; r1 = ldr32(r0 + 48);
L_80A864C: cyc -= 2; r0 = ldr32(r2 + 48);
L_80A864E: cyc -= 2; SUBS(r1, r1, r0);
L_80A8650: cyc -= 2; w32(r5 + 52, r1);
L_80A8652: cyc -= 2; r0 = ldr32(r5 + 48);
L_80A8654: cyc -= 2; SUBS(r0, r0, r1);
L_80A8656: cyc -= 2; w32(r5 + 48, r0);
L_80A8658: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A865A: cyc -= 2; r1 = 0x51u; NZ(r1);
L_80A865C: cyc -= 2; r14 = 0x8003660u;
L_80A865E: cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80A8661u; pc = t & ~1u; goto out; }
L_80A8660: cyc -= 2; r0 = 0x1B5u;
L_80A8662: cyc -= 2; r14 = 0x80A2666u;
L_80A8664: cyc -= 2; { u32 t = r14 + 1050; r14 = 0x80A8667u; pc = t & ~1u; goto out; }
L_80A8666: cyc -= 2; r4 = rd8(r5 + 10);
L_80A8668: cyc -= 2; CMP(r4, 0x2u);
L_80A866A: cyc -= 2; if (fz) { pc = 0x80A86EAu; goto out; }
L_80A866C: cyc -= 2; CMP(r4, 0x2u);
L_80A866E: cyc -= 2; if (fz || fn != fv) { pc = 0x80A8680u; goto out; }
L_80A8670: cyc -= 2; CMP(r4, 0x3u);
L_80A8672: cyc -= 2; if (fz) { pc = 0x80A86FAu; goto out; }
L_80A8674: cyc -= 2; { pc = 0x80A87A6u; goto out; }
    pc = 0x80A8676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9139(void)
{
    REGS();
    switch (pc) {
    case 0x80A8680u: goto L_80A8680;
    case 0x80A8682u: goto L_80A8682;
    case 0x80A8684u: goto L_80A8684;
    case 0x80A8686u: goto L_80A8686;
    case 0x80A8688u: goto L_80A8688;
    case 0x80A868Au: goto L_80A868A;
    case 0x80A868Cu: goto L_80A868C;
    case 0x80A868Eu: goto L_80A868E;
    case 0x80A8690u: goto L_80A8690;
    case 0x80A8692u: goto L_80A8692;
    case 0x80A8694u: goto L_80A8694;
    case 0x80A8696u: goto L_80A8696;
    case 0x80A8698u: goto L_80A8698;
    case 0x80A869Au: goto L_80A869A;
    case 0x80A869Cu: goto L_80A869C;
    case 0x80A869Eu: goto L_80A869E;
    case 0x80A86A0u: goto L_80A86A0;
    case 0x80A86A2u: goto L_80A86A2;
    case 0x80A86A4u: goto L_80A86A4;
    case 0x80A86A6u: goto L_80A86A6;
    case 0x80A86A8u: goto L_80A86A8;
    case 0x80A86AAu: goto L_80A86AA;
    case 0x80A86ACu: goto L_80A86AC;
    case 0x80A86AEu: goto L_80A86AE;
    case 0x80A86B0u: goto L_80A86B0;
    case 0x80A86B2u: goto L_80A86B2;
    case 0x80A86B4u: goto L_80A86B4;
    default: goto bad;
    }
L_80A8680: cyc -= 2; CMP(r4, 0x0u);
L_80A8682: cyc -= 2; if (fn == fv) goto L_80A8686;
L_80A8684: cyc -= 2; { pc = 0x80A87A6u; goto out; }
L_80A8686: cyc -= 2; r0 = 0x3001160u;
L_80A8688: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80A868A: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80A868C: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80A868E: cyc -= 2; r2 = ldrsh(r0 + r3);
L_80A8690: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8692: cyc -= 2; r14 = 0x8003696u;
L_80A8694: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x80A8697u; pc = t & ~1u; goto out; }
L_80A8696: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8698: cyc -= 2; r6 = rd8(r5 + 10);
L_80A869A: cyc -= 2; CMP(r6, 0x1u);
L_80A869C: cyc -= 2; if (!fz) { pc = 0x80A86C6u; goto out; }
L_80A869E: cyc -= 2; r14 = 0x80006A2u;
L_80A86A0: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x80A86A3u; pc = t & ~1u; goto out; }
L_80A86A2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A86A4: cyc -= 2; r0 = 0x1FFu;
L_80A86A6: cyc -= 2; r2 &= r0; NZ(r2);
L_80A86A8: cyc -= 2; r0 = 0x30010A0u;
L_80A86AA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A86AC: cyc -= 2; r0 &= r6; NZ(r0);
L_80A86AE: cyc -= 2; CMP(r0, 0x0u);
L_80A86B0: cyc -= 2; if (!fz) { pc = 0x80A86C4u; goto out; }
L_80A86B2: cyc -= 2; ADDS(r4, r4, r2);
L_80A86B4: cyc -= 2; { pc = 0x80A86C6u; goto out; }
    pc = 0x80A86B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9140(void)
{
    REGS();
    switch (pc) {
    case 0x80A86C4u: goto L_80A86C4;
    case 0x80A86C6u: goto L_80A86C6;
    case 0x80A86C8u: goto L_80A86C8;
    case 0x80A86CAu: goto L_80A86CA;
    case 0x80A86CCu: goto L_80A86CC;
    case 0x80A86CEu: goto L_80A86CE;
    case 0x80A86D0u: goto L_80A86D0;
    case 0x80A86D2u: goto L_80A86D2;
    case 0x80A86D4u: goto L_80A86D4;
    case 0x80A86D6u: goto L_80A86D6;
    case 0x80A86D8u: goto L_80A86D8;
    case 0x80A86DAu: goto L_80A86DA;
    case 0x80A86DCu: goto L_80A86DC;
    case 0x80A86DEu: goto L_80A86DE;
    case 0x80A86E0u: goto L_80A86E0;
    case 0x80A86E2u: goto L_80A86E2;
    case 0x80A86E4u: goto L_80A86E4;
    case 0x80A86E6u: goto L_80A86E6;
    case 0x80A86E8u: goto L_80A86E8;
    case 0x80A86EAu: goto L_80A86EA;
    case 0x80A86ECu: goto L_80A86EC;
    case 0x80A86EEu: goto L_80A86EE;
    case 0x80A86F0u: goto L_80A86F0;
    case 0x80A86F2u: goto L_80A86F2;
    case 0x80A86F4u: goto L_80A86F4;
    case 0x80A86F6u: goto L_80A86F6;
    case 0x80A86F8u: goto L_80A86F8;
    case 0x80A86FAu: goto L_80A86FA;
    case 0x80A86FCu: goto L_80A86FC;
    case 0x80A86FEu: goto L_80A86FE;
    case 0x80A8700u: goto L_80A8700;
    case 0x80A8702u: goto L_80A8702;
    case 0x80A8704u: goto L_80A8704;
    case 0x80A8706u: goto L_80A8706;
    case 0x80A8708u: goto L_80A8708;
    case 0x80A870Au: goto L_80A870A;
    case 0x80A870Cu: goto L_80A870C;
    case 0x80A870Eu: goto L_80A870E;
    case 0x80A8710u: goto L_80A8710;
    case 0x80A8712u: goto L_80A8712;
    case 0x80A8714u: goto L_80A8714;
    case 0x80A8716u: goto L_80A8716;
    case 0x80A8718u: goto L_80A8718;
    case 0x80A871Au: goto L_80A871A;
    case 0x80A871Cu: goto L_80A871C;
    case 0x80A871Eu: goto L_80A871E;
    case 0x80A8720u: goto L_80A8720;
    case 0x80A8722u: goto L_80A8722;
    case 0x80A8724u: goto L_80A8724;
    case 0x80A8726u: goto L_80A8726;
    case 0x80A8728u: goto L_80A8728;
    case 0x80A872Au: goto L_80A872A;
    case 0x80A872Cu: goto L_80A872C;
    case 0x80A872Eu: goto L_80A872E;
    case 0x80A8730u: goto L_80A8730;
    case 0x80A8732u: goto L_80A8732;
    case 0x80A8734u: goto L_80A8734;
    case 0x80A8736u: goto L_80A8736;
    case 0x80A8738u: goto L_80A8738;
    case 0x80A873Au: goto L_80A873A;
    case 0x80A873Cu: goto L_80A873C;
    case 0x80A873Eu: goto L_80A873E;
    case 0x80A8740u: goto L_80A8740;
    case 0x80A8742u: goto L_80A8742;
    case 0x80A8744u: goto L_80A8744;
    case 0x80A8746u: goto L_80A8746;
    case 0x80A8748u: goto L_80A8748;
    case 0x80A874Au: goto L_80A874A;
    case 0x80A874Cu: goto L_80A874C;
    case 0x80A874Eu: goto L_80A874E;
    case 0x80A8750u: goto L_80A8750;
    case 0x80A8752u: goto L_80A8752;
    case 0x80A8754u: goto L_80A8754;
    case 0x80A8756u: goto L_80A8756;
    case 0x80A8758u: goto L_80A8758;
    default: goto bad;
    }
L_80A86C4: cyc -= 2; SUBS(r4, r4, r2);
L_80A86C6: cyc -= 2; CMP(r4, 0x1Fu);
L_80A86C8: cyc -= 2; if (!fz && fn == fv) goto L_80A86CE;
L_80A86CA: cyc -= 2; r4 = 0x20u; NZ(r4);
L_80A86CC: cyc -= 2; goto L_80A86D8;
L_80A86CE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A86D0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A86D2: cyc -= 2; CMP(r4, r0);
L_80A86D4: cyc -= 2; if (fz || fn != fv) goto L_80A86D8;
L_80A86D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A86D8: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80A86DA: cyc -= 2; r0 = ldr32(r5 + 52);
L_80A86DC: cyc -= 2; r14 = 0x80006E0u;
L_80A86DE: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x80A86E1u; pc = t & ~1u; goto out; }
L_80A86E0: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_80A86E2: cyc -= 2; w32(r5 + 32, r0);
L_80A86E4: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A86E6: cyc -= 2; w8(r5 + 15, r0);
L_80A86E8: cyc -= 2; { pc = 0x80A87A6u; goto out; }
L_80A86EA: cyc -= 2; r0 = ldr32(r5 + 52);
L_80A86EC: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A86EE: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_80A86F0: cyc -= 2; r14 = 0x80006F4u;
L_80A86F2: cyc -= 2; { u32 t = r14 + 2100; r14 = 0x80A86F5u; pc = t & ~1u; goto out; }
L_80A86F4: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_80A86F6: cyc -= 2; w32(r5 + 32, r0);
L_80A86F8: cyc -= 2; { pc = 0x80A87A6u; goto out; }
L_80A86FA: cyc -= 2; r0 = 0xFF600000u;
L_80A86FC: cyc -= 2; w32(r5 + 52, r0);
L_80A86FE: cyc -= 2; r14 = 0x8000702u;
L_80A8700: cyc -= 2; { u32 t = r14 + 1942; r14 = 0x80A8703u; pc = t & ~1u; goto out; }
L_80A8702: cyc -= 2; r4 &= r0; NZ(r4);
L_80A8704: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A8706: cyc -= 2; r1 = 0x81290B0u;
L_80A8708: cyc -= 2; ADDS(r0, r2, r1);
L_80A870A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A870C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A870E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A8710: cyc -= 2; r3 = ldr16(r5 + 46);
L_80A8712: cyc -= 2; ADDS(r0, r0, r3);
L_80A8714: cyc -= 2; w16(r5 + 46, r0);
L_80A8716: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80A8718: cyc -= 2; ADDS(r0, r0, r1);
L_80A871A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A871C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A871E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A8720: cyc -= 2; r1 = ldr16(r5 + 50);
L_80A8722: cyc -= 2; ADDS(r0, r0, r1);
L_80A8724: cyc -= 2; w16(r5 + 50, r0);
L_80A8726: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A8728: cyc -= 2; r2 &= r0; NZ(r2);
L_80A872A: cyc -= 2; CMP(r2, 0x0u);
L_80A872C: cyc -= 2; if (fz) { pc = 0x80A876Cu; goto out; }
L_80A872E: cyc -= 2; r14 = 0x8000732u;
L_80A8730: cyc -= 2; { u32 t = r14 + 1894; r14 = 0x80A8733u; pc = t & ~1u; goto out; }
L_80A8732: cyc -= 2; r2 = 0x81290C0u;
L_80A8734: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A8736: cyc -= 2; r1 &= r0; NZ(r1);
L_80A8738: cyc -= 2; ADDS(r1, r1, r2);
L_80A873A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A873C: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A873E: cyc -= 2; r2 = ldr16(r5 + 46);
L_80A8740: cyc -= 2; ADDS(r0, r0, r2);
L_80A8742: cyc -= 2; w16(r5 + 46, r0);
L_80A8744: cyc -= 2; r14 = 0x8000748u;
L_80A8746: cyc -= 2; { u32 t = r14 + 1872; r14 = 0x80A8749u; pc = t & ~1u; goto out; }
L_80A8748: cyc -= 2; r2 = 0x81290B8u;
L_80A874A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A874C: cyc -= 2; r1 &= r0; NZ(r1);
L_80A874E: cyc -= 2; ADDS(r1, r1, r2);
L_80A8750: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A8752: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A8754: cyc -= 2; r3 = ldr16(r5 + 50);
L_80A8756: cyc -= 2; ADDS(r0, r0, r3);
L_80A8758: cyc -= 2; { pc = 0x80A8796u; goto out; }
    pc = 0x80A875Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9141(void)
{
    REGS();
    switch (pc) {
    case 0x80A876Cu: goto L_80A876C;
    case 0x80A876Eu: goto L_80A876E;
    case 0x80A8770u: goto L_80A8770;
    case 0x80A8772u: goto L_80A8772;
    case 0x80A8774u: goto L_80A8774;
    case 0x80A8776u: goto L_80A8776;
    case 0x80A8778u: goto L_80A8778;
    case 0x80A877Au: goto L_80A877A;
    case 0x80A877Cu: goto L_80A877C;
    case 0x80A877Eu: goto L_80A877E;
    case 0x80A8780u: goto L_80A8780;
    case 0x80A8782u: goto L_80A8782;
    case 0x80A8784u: goto L_80A8784;
    case 0x80A8786u: goto L_80A8786;
    case 0x80A8788u: goto L_80A8788;
    case 0x80A878Au: goto L_80A878A;
    case 0x80A878Cu: goto L_80A878C;
    case 0x80A878Eu: goto L_80A878E;
    case 0x80A8790u: goto L_80A8790;
    case 0x80A8792u: goto L_80A8792;
    case 0x80A8794u: goto L_80A8794;
    case 0x80A8796u: goto L_80A8796;
    case 0x80A8798u: goto L_80A8798;
    case 0x80A879Au: goto L_80A879A;
    case 0x80A879Cu: goto L_80A879C;
    case 0x80A879Eu: goto L_80A879E;
    case 0x80A87A0u: goto L_80A87A0;
    case 0x80A87A2u: goto L_80A87A2;
    case 0x80A87A4u: goto L_80A87A4;
    case 0x80A87A6u: goto L_80A87A6;
    default: goto bad;
    }
L_80A876C: cyc -= 2; r14 = 0x8000770u;
L_80A876E: cyc -= 2; { u32 t = r14 + 1832; r14 = 0x80A8771u; pc = t & ~1u; goto out; }
L_80A8770: cyc -= 2; r2 = 0x81290B8u;
L_80A8772: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A8774: cyc -= 2; r1 &= r0; NZ(r1);
L_80A8776: cyc -= 2; ADDS(r1, r1, r2);
L_80A8778: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A877A: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A877C: cyc -= 2; r1 = ldr16(r5 + 46);
L_80A877E: cyc -= 2; ADDS(r0, r0, r1);
L_80A8780: cyc -= 2; w16(r5 + 46, r0);
L_80A8782: cyc -= 2; r14 = 0x8000786u;
L_80A8784: cyc -= 2; { u32 t = r14 + 1810; r14 = 0x80A8787u; pc = t & ~1u; goto out; }
L_80A8786: cyc -= 2; r2 = 0x81290C0u;
L_80A8788: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A878A: cyc -= 2; r1 &= r0; NZ(r1);
L_80A878C: cyc -= 2; ADDS(r1, r1, r2);
L_80A878E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A8790: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A8792: cyc -= 2; r2 = ldr16(r5 + 50);
L_80A8794: cyc -= 2; ADDS(r0, r0, r2);
L_80A8796: cyc -= 2; w16(r5 + 50, r0);
L_80A8798: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A879A: cyc -= 2; r14 = 0x800379Eu;
L_80A879C: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x80A879Fu; pc = t & ~1u; goto out; }
L_80A879E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A87A0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A87A2: cyc -= 2; r14 = 0x80037A6u;
L_80A87A4: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x80A87A7u; pc = t & ~1u; goto out; }
L_80A87A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A87A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9142(void)
{
    REGS();
    switch (pc) {
    case 0x80A87B0u: goto L_80A87B0;
    case 0x80A87B2u: goto L_80A87B2;
    case 0x80A87B4u: goto L_80A87B4;
    case 0x80A87B6u: goto L_80A87B6;
    case 0x80A87B8u: goto L_80A87B8;
    case 0x80A87BAu: goto L_80A87BA;
    case 0x80A87BCu: goto L_80A87BC;
    case 0x80A87BEu: goto L_80A87BE;
    case 0x80A87C0u: goto L_80A87C0;
    case 0x80A87C2u: goto L_80A87C2;
    case 0x80A87C4u: goto L_80A87C4;
    case 0x80A87C6u: goto L_80A87C6;
    case 0x80A87C8u: goto L_80A87C8;
    case 0x80A87CAu: goto L_80A87CA;
    case 0x80A87CCu: goto L_80A87CC;
    case 0x80A87CEu: goto L_80A87CE;
    case 0x80A87D0u: goto L_80A87D0;
    case 0x80A87D2u: goto L_80A87D2;
    case 0x80A87D4u: goto L_80A87D4;
    case 0x80A87D6u: goto L_80A87D6;
    case 0x80A87D8u: goto L_80A87D8;
    case 0x80A87DAu: goto L_80A87DA;
    case 0x80A87DCu: goto L_80A87DC;
    case 0x80A87DEu: goto L_80A87DE;
    case 0x80A87E0u: goto L_80A87E0;
    case 0x80A87E2u: goto L_80A87E2;
    case 0x80A87E4u: goto L_80A87E4;
    case 0x80A87E6u: goto L_80A87E6;
    case 0x80A87E8u: goto L_80A87E8;
    case 0x80A87EAu: goto L_80A87EA;
    case 0x80A87ECu: goto L_80A87EC;
    case 0x80A87EEu: goto L_80A87EE;
    case 0x80A87F0u: goto L_80A87F0;
    case 0x80A87F2u: goto L_80A87F2;
    case 0x80A87F4u: goto L_80A87F4;
    case 0x80A87F6u: goto L_80A87F6;
    case 0x80A87F8u: goto L_80A87F8;
    case 0x80A87FAu: goto L_80A87FA;
    case 0x80A87FCu: goto L_80A87FC;
    case 0x80A87FEu: goto L_80A87FE;
    case 0x80A8800u: goto L_80A8800;
    case 0x80A8802u: goto L_80A8802;
    case 0x80A8804u: goto L_80A8804;
    case 0x80A8806u: goto L_80A8806;
    case 0x80A8808u: goto L_80A8808;
    case 0x80A880Au: goto L_80A880A;
    case 0x80A880Cu: goto L_80A880C;
    case 0x80A880Eu: goto L_80A880E;
    case 0x80A8810u: goto L_80A8810;
    case 0x80A8812u: goto L_80A8812;
    case 0x80A8814u: goto L_80A8814;
    case 0x80A8816u: goto L_80A8816;
    case 0x80A8818u: goto L_80A8818;
    case 0x80A881Au: goto L_80A881A;
    case 0x80A881Cu: goto L_80A881C;
    case 0x80A881Eu: goto L_80A881E;
    case 0x80A8820u: goto L_80A8820;
    case 0x80A8822u: goto L_80A8822;
    case 0x80A8824u: goto L_80A8824;
    case 0x80A8826u: goto L_80A8826;
    case 0x80A8828u: goto L_80A8828;
    case 0x80A882Au: goto L_80A882A;
    case 0x80A882Cu: goto L_80A882C;
    case 0x80A882Eu: goto L_80A882E;
    case 0x80A8830u: goto L_80A8830;
    case 0x80A8832u: goto L_80A8832;
    case 0x80A8834u: goto L_80A8834;
    case 0x80A8836u: goto L_80A8836;
    case 0x80A8838u: goto L_80A8838;
    case 0x80A883Au: goto L_80A883A;
    case 0x80A883Cu: goto L_80A883C;
    default: goto bad;
    }
L_80A87B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A87B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A87B4: cyc -= 2; r0 = rd8(r4 + 10);
L_80A87B6: cyc -= 2; CMP(r0, 0x3u);
L_80A87B8: cyc -= 2; if (!fz) goto L_80A87E0;
L_80A87BA: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A87BC: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A87BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A87C0: cyc -= 2; r14 = 0x80037C4u;
L_80A87C2: cyc -= 2; { u32 t = r14 + 2200; r14 = 0x80A87C5u; pc = t & ~1u; goto out; }
L_80A87C4: cyc -= 2; CMP(r0, 0x0u);
L_80A87C6: cyc -= 2; if (!fz) { pc = 0x80A884Cu; goto out; }
L_80A87C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A87CA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A87CC: cyc -= 2; r14 = 0x80087D0u;
L_80A87CE: cyc -= 2; { u32 t = r14 + 88; r14 = 0x80A87D1u; pc = t & ~1u; goto out; }
L_80A87D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A87D2: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A87D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A87D6: cyc -= 2; r14 = 0x80A17DAu;
L_80A87D8: cyc -= 2; { u32 t = r14 + 2542; r14 = 0x80A87DBu; pc = t & ~1u; goto out; }
L_80A87DA: cyc -= 2; r14 = 0x805D7DEu;
L_80A87DC: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x80A87DFu; pc = t & ~1u; goto out; }
L_80A87DE: cyc -= 2; { pc = 0x80A884Cu; goto out; }
L_80A87E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A87E2: cyc -= 2; r14 = 0x80037E6u;
L_80A87E4: cyc -= 2; { u32 t = r14 + 2854; r14 = 0x80A87E7u; pc = t & ~1u; goto out; }
L_80A87E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A87E8: cyc -= 2; r14 = 0x806E7ECu;
L_80A87EA: cyc -= 2; { u32 t = r14 + 2288; r14 = 0x80A87EDu; pc = t & ~1u; goto out; }
L_80A87EC: cyc -= 2; r0 = rd8(r4 + 10);
L_80A87EE: cyc -= 2; CMP(r0, 0x2u);
L_80A87F0: cyc -= 2; if (fz) goto L_80A8814;
L_80A87F2: cyc -= 2; r0 = rd8(r4 + 15);
L_80A87F4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A87F6: cyc -= 2; w8(r4 + 15, r0);
L_80A87F8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A87FA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A87FC: cyc -= 2; CMP(r0, 0xFFu);
L_80A87FE: cyc -= 2; if (!fz) goto L_80A8814;
L_80A8800: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A8802: cyc -= 2; w8(r4 + 15, r0);
L_80A8804: cyc -= 2; r1 = 0x3001160u;
L_80A8806: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8808: cyc -= 2; r14 = 0x800380Cu;
L_80A880A: cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80A880Du; pc = t & ~1u; goto out; }
L_80A880C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A880E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8810: cyc -= 2; r14 = 0x8003814u;
L_80A8812: cyc -= 2; { u32 t = r14 + 3610; r14 = 0x80A8815u; pc = t & ~1u; goto out; }
L_80A8814: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8816: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A8818: cyc -= 2; r14 = 0x800381Cu;
L_80A881A: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x80A881Du; pc = t & ~1u; goto out; }
L_80A881C: cyc -= 2; CMP(r0, 0x0u);
L_80A881E: cyc -= 2; if (!fz) { pc = 0x80A884Cu; goto out; }
L_80A8820: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A8822: cyc -= 2; w8(r4 + 12, r0);
L_80A8824: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8826: cyc -= 2; r14 = 0x80A882Au;
L_80A8828: cyc -= 2; { u32 t = r14 + 166; r14 = 0x80A882Bu; pc = t & ~1u; goto out; }
L_80A882A: cyc -= 2; r0 = rd8(r4 + 10);
L_80A882C: cyc -= 2; CMP(r0, 0x2u);
L_80A882E: cyc -= 2; if (!fz) { pc = 0x80A8844u; goto out; }
L_80A8830: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80A8832: cyc -= 2; w8(r4 + 14, r0);
L_80A8834: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8836: cyc -= 2; r1 = 0x54u; NZ(r1);
L_80A8838: cyc -= 2; r14 = 0x800383Cu;
L_80A883A: cyc -= 2; { u32 t = r14 + 2748; r14 = 0x80A883Du; pc = t & ~1u; goto out; }
L_80A883C: cyc -= 2; { pc = 0x80A884Cu; goto out; }
    pc = 0x80A883Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9143(void)
{
    REGS();
    switch (pc) {
    case 0x80A8844u: goto L_80A8844;
    case 0x80A8846u: goto L_80A8846;
    case 0x80A8848u: goto L_80A8848;
    case 0x80A884Au: goto L_80A884A;
    case 0x80A884Cu: goto L_80A884C;
    default: goto bad;
    }
L_80A8844: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8846: cyc -= 2; r1 = 0x52u; NZ(r1);
L_80A8848: cyc -= 2; r14 = 0x800384Cu;
L_80A884A: cyc -= 2; { u32 t = r14 + 2732; r14 = 0x80A884Du; pc = t & ~1u; goto out; }
L_80A884C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A884Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9144(void)
{
    REGS();
    switch (pc) {
    case 0x80A8850u: goto L_80A8850;
    case 0x80A8852u: goto L_80A8852;
    case 0x80A8854u: goto L_80A8854;
    case 0x80A8856u: goto L_80A8856;
    case 0x80A8858u: goto L_80A8858;
    case 0x80A885Au: goto L_80A885A;
    case 0x80A885Cu: goto L_80A885C;
    case 0x80A885Eu: goto L_80A885E;
    case 0x80A8860u: goto L_80A8860;
    case 0x80A8862u: goto L_80A8862;
    case 0x80A8864u: goto L_80A8864;
    case 0x80A8866u: goto L_80A8866;
    case 0x80A8868u: goto L_80A8868;
    case 0x80A886Au: goto L_80A886A;
    case 0x80A886Cu: goto L_80A886C;
    case 0x80A886Eu: goto L_80A886E;
    case 0x80A8870u: goto L_80A8870;
    case 0x80A8872u: goto L_80A8872;
    case 0x80A8874u: goto L_80A8874;
    case 0x80A8876u: goto L_80A8876;
    case 0x80A8878u: goto L_80A8878;
    case 0x80A887Au: goto L_80A887A;
    case 0x80A887Cu: goto L_80A887C;
    case 0x80A887Eu: goto L_80A887E;
    case 0x80A8880u: goto L_80A8880;
    case 0x80A8882u: goto L_80A8882;
    case 0x80A8884u: goto L_80A8884;
    case 0x80A8886u: goto L_80A8886;
    case 0x80A8888u: goto L_80A8888;
    case 0x80A888Au: goto L_80A888A;
    case 0x80A888Cu: goto L_80A888C;
    case 0x80A888Eu: goto L_80A888E;
    case 0x80A8890u: goto L_80A8890;
    case 0x80A8892u: goto L_80A8892;
    case 0x80A8894u: goto L_80A8894;
    case 0x80A8896u: goto L_80A8896;
    case 0x80A8898u: goto L_80A8898;
    case 0x80A889Au: goto L_80A889A;
    case 0x80A889Cu: goto L_80A889C;
    case 0x80A889Eu: goto L_80A889E;
    case 0x80A88A0u: goto L_80A88A0;
    case 0x80A88A2u: goto L_80A88A2;
    case 0x80A88A4u: goto L_80A88A4;
    case 0x80A88A6u: goto L_80A88A6;
    case 0x80A88A8u: goto L_80A88A8;
    case 0x80A88AAu: goto L_80A88AA;
    case 0x80A88ACu: goto L_80A88AC;
    case 0x80A88AEu: goto L_80A88AE;
    case 0x80A88B0u: goto L_80A88B0;
    case 0x80A88B2u: goto L_80A88B2;
    default: goto bad;
    }
L_80A8850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8852: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8854: cyc -= 2; r14 = 0x8003858u;
L_80A8856: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x80A8859u; pc = t & ~1u; goto out; }
L_80A8858: cyc -= 2; r0 = rd8(r4 + 10);
L_80A885A: cyc -= 2; CMP(r0, 0x2u);
L_80A885C: cyc -= 2; if (!fz) goto L_80A8890;
L_80A885E: cyc -= 2; r0 = rd8(r4 + 14);
L_80A8860: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A8862: cyc -= 2; w8(r4 + 14, r0);
L_80A8864: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A8866: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A8868: cyc -= 2; CMP(r0, 0xFFu);
L_80A886A: cyc -= 2; if (!fz) goto L_80A8882;
L_80A886C: cyc -= 2; r0 = rd8(r4 + 16);
L_80A886E: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A8870: cyc -= 2; r1 &= r0; NZ(r1);
L_80A8872: cyc -= 2; w8(r4 + 16, r1);
L_80A8874: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A8876: cyc -= 2; w8(r4 + 12, r0);
L_80A8878: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A887A: cyc -= 2; r1 = 0x55u; NZ(r1);
L_80A887C: cyc -= 2; r14 = 0x8003880u;
L_80A887E: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A8881u; pc = t & ~1u; goto out; }
L_80A8880: cyc -= 2; goto L_80A88B2;
L_80A8882: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8884: cyc -= 2; r14 = 0x806E888u;
L_80A8886: cyc -= 2; { u32 t = r14 + 2132; r14 = 0x80A8889u; pc = t & ~1u; goto out; }
L_80A8888: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A888A: cyc -= 2; r14 = 0x80A888Eu;
L_80A888C: cyc -= 2; { u32 t = r14 + 66; r14 = 0x80A888Fu; pc = t & ~1u; goto out; }
L_80A888E: cyc -= 2; goto L_80A88B2;
L_80A8890: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8892: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A8894: cyc -= 2; r1 = rd8(r0 + 0);
L_80A8896: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8898: cyc -= 2; r0 &= r1; NZ(r0);
L_80A889A: cyc -= 2; CMP(r0, 0x0u);
L_80A889C: cyc -= 2; if (fz) goto L_80A88B2;
L_80A889E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A88A0: cyc -= 2; w8(r4 + 12, r0);
L_80A88A2: cyc -= 2; r1 = rd8(r4 + 16);
L_80A88A4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A88A6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A88A8: cyc -= 2; w8(r4 + 16, r0);
L_80A88AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A88AC: cyc -= 2; r1 = 0x53u; NZ(r1);
L_80A88AE: cyc -= 2; r14 = 0x80038B2u;
L_80A88B0: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x80A88B3u; pc = t & ~1u; goto out; }
L_80A88B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A88B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9145(void)
{
    REGS();
    switch (pc) {
    case 0x80A88B4u: goto L_80A88B4;
    case 0x80A88B6u: goto L_80A88B6;
    case 0x80A88B8u: goto L_80A88B8;
    case 0x80A88BAu: goto L_80A88BA;
    case 0x80A88BCu: goto L_80A88BC;
    case 0x80A88BEu: goto L_80A88BE;
    case 0x80A88C0u: goto L_80A88C0;
    case 0x80A88C2u: goto L_80A88C2;
    case 0x80A88C4u: goto L_80A88C4;
    case 0x80A88C6u: goto L_80A88C6;
    case 0x80A88C8u: goto L_80A88C8;
    case 0x80A88CAu: goto L_80A88CA;
    case 0x80A88CCu: goto L_80A88CC;
    default: goto bad;
    }
L_80A88B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A88B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A88B8: cyc -= 2; r14 = 0x80038BCu;
L_80A88BA: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80A88BDu; pc = t & ~1u; goto out; }
L_80A88BC: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_80A88BE: cyc -= 2; r1 = rd8(r4 + 0);
L_80A88C0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A88C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A88C4: cyc -= 2; CMP(r0, 0x0u);
L_80A88C6: cyc -= 2; if (fz) goto L_80A88CC;
L_80A88C8: cyc -= 2; r14 = 0x805D8CCu;
L_80A88CA: cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80A88CDu; pc = t & ~1u; goto out; }
L_80A88CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A88CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9146(void)
{
    REGS();
    switch (pc) {
    case 0x80A88D0u: goto L_80A88D0;
    case 0x80A88D2u: goto L_80A88D2;
    case 0x80A88D4u: goto L_80A88D4;
    case 0x80A88D6u: goto L_80A88D6;
    case 0x80A88D8u: goto L_80A88D8;
    case 0x80A88DAu: goto L_80A88DA;
    case 0x80A88DCu: goto L_80A88DC;
    case 0x80A88DEu: goto L_80A88DE;
    case 0x80A88E0u: goto L_80A88E0;
    case 0x80A88E2u: goto L_80A88E2;
    case 0x80A88E4u: goto L_80A88E4;
    case 0x80A88E6u: goto L_80A88E6;
    case 0x80A88E8u: goto L_80A88E8;
    case 0x80A88EAu: goto L_80A88EA;
    case 0x80A88ECu: goto L_80A88EC;
    case 0x80A88EEu: goto L_80A88EE;
    case 0x80A88F0u: goto L_80A88F0;
    case 0x80A88F2u: goto L_80A88F2;
    case 0x80A88F4u: goto L_80A88F4;
    case 0x80A88F6u: goto L_80A88F6;
    case 0x80A88F8u: goto L_80A88F8;
    case 0x80A88FAu: goto L_80A88FA;
    case 0x80A88FCu: goto L_80A88FC;
    case 0x80A88FEu: goto L_80A88FE;
    case 0x80A8900u: goto L_80A8900;
    case 0x80A8902u: goto L_80A8902;
    case 0x80A8904u: goto L_80A8904;
    case 0x80A8906u: goto L_80A8906;
    case 0x80A8908u: goto L_80A8908;
    case 0x80A890Au: goto L_80A890A;
    case 0x80A890Cu: goto L_80A890C;
    case 0x80A890Eu: goto L_80A890E;
    case 0x80A8910u: goto L_80A8910;
    case 0x80A8912u: goto L_80A8912;
    case 0x80A8914u: goto L_80A8914;
    case 0x80A8916u: goto L_80A8916;
    case 0x80A8918u: goto L_80A8918;
    case 0x80A891Au: goto L_80A891A;
    case 0x80A891Cu: goto L_80A891C;
    case 0x80A891Eu: goto L_80A891E;
    case 0x80A8920u: goto L_80A8920;
    case 0x80A8922u: goto L_80A8922;
    case 0x80A8924u: goto L_80A8924;
    case 0x80A8926u: goto L_80A8926;
    case 0x80A8928u: goto L_80A8928;
    case 0x80A892Au: goto L_80A892A;
    case 0x80A892Cu: goto L_80A892C;
    case 0x80A892Eu: goto L_80A892E;
    case 0x80A8930u: goto L_80A8930;
    case 0x80A8932u: goto L_80A8932;
    case 0x80A8934u: goto L_80A8934;
    case 0x80A8936u: goto L_80A8936;
    case 0x80A8938u: goto L_80A8938;
    case 0x80A893Au: goto L_80A893A;
    case 0x80A893Cu: goto L_80A893C;
    case 0x80A893Eu: goto L_80A893E;
    case 0x80A8940u: goto L_80A8940;
    case 0x80A8942u: goto L_80A8942;
    case 0x80A8944u: goto L_80A8944;
    case 0x80A8946u: goto L_80A8946;
    case 0x80A8948u: goto L_80A8948;
    case 0x80A894Au: goto L_80A894A;
    default: goto bad;
    }
L_80A88D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A88D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A88D4: cyc -= 2; r0 = 0x74u; NZ(r0);
L_80A88D6: cyc -= 2; ADDS(r0, r0, r5);
L_80A88D8: cyc -= 2; r12 = r0;
L_80A88DA: cyc -= 2; r3 = ldr16(r0 + 0);
L_80A88DC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A88DE: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80A88E0: cyc -= 2; r7 = 0x3000BF0u;
L_80A88E2: cyc -= 2; r1 = ldr16(r7 + 6);
L_80A88E4: cyc -= 2; SUBS(r0, r0, r1);
L_80A88E6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
L_80A88E8: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_80A88EA: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A88EC: cyc -= 2; r2 &= r6; NZ(r2);
L_80A88EE: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80A88F0: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80A88F2: cyc -= 2; r1 = ldr16(r7 + 8);
L_80A88F4: cyc -= 2; SUBS(r0, r0, r1);
L_80A88F6: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A88F8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A88FA: cyc -= 2; r0 &= r6; NZ(r0);
L_80A88FC: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80A88FE: cyc -= 2; r2 |= r0; NZ(r2);
L_80A8900: cyc -= 2; CMP(r3, r2);
L_80A8902: cyc -= 2; if (fz) goto L_80A894A;
L_80A8904: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80A8906: cyc -= 2; r4 &= r0; NZ(r4);
L_80A8908: cyc -= 2; r1 &= r0; NZ(r1);
L_80A890A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80A890C: cyc -= 2; r4 |= r0; NZ(r4);
L_80A890E: cyc -= 2; r2 = r12;
L_80A8910: cyc -= 2; w16(r2 + 0, r4);
L_80A8912: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8914: cyc -= 2; r14 = 0x7FFF918u;
L_80A8916: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x80A8919u; pc = t & ~1u; goto out; }
L_80A8918: cyc -= 2; CMP(r0, 0x13u);
L_80A891A: cyc -= 2; if (fz) goto L_80A8920;
L_80A891C: cyc -= 2; CMP(r0, 0x34u);
L_80A891E: cyc -= 2; if (!fz) goto L_80A894A;
L_80A8920: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_80A8922: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A8924: cyc -= 2; r3 = 0x2Eu; NZ(r3);
L_80A8926: cyc -= 2; r1 = ldrsh(r5 + r3);
L_80A8928: cyc -= 2; r2 = ldr16(r7 + 6);
L_80A892A: cyc -= 2; SUBS(r1, r1, r2);
L_80A892C: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A892E: cyc -= 2; r1 &= r6; NZ(r1);
L_80A8930: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80A8932: cyc -= 2; r2 = ldrsh(r5 + r3);
L_80A8934: cyc -= 2; r3 = ldr16(r7 + 8);
L_80A8936: cyc -= 2; SUBS(r2, r2, r3);
L_80A8938: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80A893A: cyc -= 2; r2 &= r6; NZ(r2);
L_80A893C: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80A893E: cyc -= 2; r1 |= r2; NZ(r1);
L_80A8940: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A8942: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80A8944: cyc -= 2; r2 = rd8(r2 + 0);
L_80A8946: cyc -= 2; r14 = 0x807A94Au;
L_80A8948: cyc -= 2; { u32 t = r14 + 2226; r14 = 0x80A894Bu; pc = t & ~1u; goto out; }
L_80A894A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A894Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9147(void)
{
    REGS();
    switch (pc) {
    case 0x80A8950u: goto L_80A8950;
    case 0x80A8952u: goto L_80A8952;
    case 0x80A8954u: goto L_80A8954;
    case 0x80A8956u: goto L_80A8956;
    case 0x80A8958u: goto L_80A8958;
    case 0x80A895Au: goto L_80A895A;
    case 0x80A895Cu: goto L_80A895C;
    case 0x80A895Eu: goto L_80A895E;
    case 0x80A8960u: goto L_80A8960;
    case 0x80A8962u: goto L_80A8962;
    case 0x80A8964u: goto L_80A8964;
    case 0x80A8966u: goto L_80A8966;
    case 0x80A8968u: goto L_80A8968;
    case 0x80A896Au: goto L_80A896A;
    case 0x80A896Cu: goto L_80A896C;
    case 0x80A896Eu: goto L_80A896E;
    case 0x80A8970u: goto L_80A8970;
    case 0x80A8972u: goto L_80A8972;
    case 0x80A8974u: goto L_80A8974;
    case 0x80A8976u: goto L_80A8976;
    case 0x80A8978u: goto L_80A8978;
    case 0x80A897Au: goto L_80A897A;
    case 0x80A897Cu: goto L_80A897C;
    case 0x80A897Eu: goto L_80A897E;
    case 0x80A8980u: goto L_80A8980;
    case 0x80A8982u: goto L_80A8982;
    case 0x80A8984u: goto L_80A8984;
    case 0x80A8986u: goto L_80A8986;
    case 0x80A8988u: goto L_80A8988;
    case 0x80A898Au: goto L_80A898A;
    case 0x80A898Cu: goto L_80A898C;
    case 0x80A898Eu: goto L_80A898E;
    case 0x80A8990u: goto L_80A8990;
    case 0x80A8992u: goto L_80A8992;
    case 0x80A8994u: goto L_80A8994;
    case 0x80A8996u: goto L_80A8996;
    default: goto bad;
    }
L_80A8950: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A8952: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A8954: cyc -= 2; r0 = rd8(r5 + 12);
L_80A8956: cyc -= 2; CMP(r0, 0x0u);
L_80A8958: cyc -= 2; if (!fz) goto L_80A895E;
L_80A895A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A895C: cyc -= 2; w8(r5 + 12, r0);
L_80A895E: cyc -= 2; r4 = ldr32(r5 + 80);
L_80A8960: cyc -= 2; CMP(r4, 0x0u);
L_80A8962: cyc -= 2; if (fz) goto L_80A8974;
L_80A8964: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8966: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A8968: cyc -= 2; r0 = rd8(r0 + 0);
L_80A896A: cyc -= 2; CMP(r0, 0x0u);
L_80A896C: cyc -= 2; if (fz) goto L_80A8974;
L_80A896E: cyc -= 2; r0 = ldr32(r4 + 4);
L_80A8970: cyc -= 2; CMP(r0, 0x0u);
L_80A8972: cyc -= 2; if (!fz) { pc = 0x80A899Cu; goto out; }
L_80A8974: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8976: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A8978: cyc -= 2; r1 = rd8(r0 + 0);
L_80A897A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A897C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A897E: cyc -= 2; CMP(r0, 0x0u);
L_80A8980: cyc -= 2; if (fz) goto L_80A8990;
L_80A8982: cyc -= 2; r1 = ldr32(r5 + 76);
L_80A8984: cyc -= 2; r0 = 0x3001160u;
L_80A8986: cyc -= 2; CMP(r1, r0);
L_80A8988: cyc -= 2; if (!fz) goto L_80A8990;
L_80A898A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A898C: cyc -= 2; r14 = 0x803B990u;
L_80A898E: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x80A8991u; pc = t & ~1u; goto out; }
L_80A8990: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8992: cyc -= 2; r14 = 0x805D996u;
L_80A8994: cyc -= 2; { u32 t = r14 + 2222; r14 = 0x80A8997u; pc = t & ~1u; goto out; }
L_80A8996: cyc -= 2; { pc = 0x80A89D0u; goto out; }
    pc = 0x80A8998u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9148(void)
{
    REGS();
    switch (pc) {
    case 0x80A899Cu: goto L_80A899C;
    case 0x80A899Eu: goto L_80A899E;
    case 0x80A89A0u: goto L_80A89A0;
    case 0x80A89A2u: goto L_80A89A2;
    case 0x80A89A4u: goto L_80A89A4;
    case 0x80A89A6u: goto L_80A89A6;
    case 0x80A89A8u: goto L_80A89A8;
    case 0x80A89AAu: goto L_80A89AA;
    case 0x80A89ACu: goto L_80A89AC;
    case 0x80A89AEu: goto L_80A89AE;
    case 0x80A89B0u: goto L_80A89B0;
    case 0x80A89B2u: goto L_80A89B2;
    case 0x80A89B4u: goto L_80A89B4;
    case 0x80A89B6u: goto L_80A89B6;
    case 0x80A89B8u: goto L_80A89B8;
    case 0x80A89BAu: goto L_80A89BA;
    case 0x80A89BCu: goto L_80A89BC;
    case 0x80A89BEu: goto L_80A89BE;
    case 0x80A89C0u: goto L_80A89C0;
    case 0x80A89C2u: goto L_80A89C2;
    case 0x80A89C4u: goto L_80A89C4;
    case 0x80A89C6u: goto L_80A89C6;
    case 0x80A89C8u: goto L_80A89C8;
    case 0x80A89CAu: goto L_80A89CA;
    case 0x80A89CCu: goto L_80A89CC;
    case 0x80A89CEu: goto L_80A89CE;
    case 0x80A89D0u: goto L_80A89D0;
    default: goto bad;
    }
L_80A899C: cyc -= 2; r1 = 0x81290D0u;
L_80A899E: cyc -= 2; r0 = rd8(r4 + 20);
L_80A89A0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A89A2: cyc -= 2; ADDS(r0, r0, r1);
L_80A89A4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A89A6: cyc -= 2; w32(r5 + 72, r0);
L_80A89A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A89AA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A89AC: cyc -= 2; r14 = 0x806E9B0u;
L_80A89AE: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x80A89B1u; pc = t & ~1u; goto out; }
L_80A89B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A89B2: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A89B4: cyc -= 2; r0 = rd8(r0 + 0);
L_80A89B6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A89B8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A89BA: cyc -= 2; CMP(r0, 0x0u);
L_80A89BC: cyc -= 2; if (fz) goto L_80A89D0;
L_80A89BE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A89C0: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80A89C2: cyc -= 2; r2 = rd8(r1 + 0);
L_80A89C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A89C6: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A89C8: cyc -= 2; CMP(r0, 0x0u);
L_80A89CA: cyc -= 2; if (!fz) goto L_80A89D0;
L_80A89CC: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A89CE: cyc -= 2; w8(r1 + 0, r0);
L_80A89D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A89D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9149(void)
{
    REGS();
    switch (pc) {
    case 0x80A89D8u: goto L_80A89D8;
    case 0x80A89DAu: goto L_80A89DA;
    case 0x80A89DCu: goto L_80A89DC;
    case 0x80A89DEu: goto L_80A89DE;
    case 0x80A89E0u: goto L_80A89E0;
    case 0x80A89E2u: goto L_80A89E2;
    case 0x80A89E4u: goto L_80A89E4;
    case 0x80A89E6u: goto L_80A89E6;
    case 0x80A89E8u: goto L_80A89E8;
    case 0x80A89EAu: goto L_80A89EA;
    case 0x80A89ECu: goto L_80A89EC;
    case 0x80A89EEu: goto L_80A89EE;
    case 0x80A89F0u: goto L_80A89F0;
    case 0x80A89F2u: goto L_80A89F2;
    case 0x80A89F4u: goto L_80A89F4;
    case 0x80A89F6u: goto L_80A89F6;
    case 0x80A89F8u: goto L_80A89F8;
    case 0x80A89FAu: goto L_80A89FA;
    case 0x80A89FCu: goto L_80A89FC;
    case 0x80A89FEu: goto L_80A89FE;
    case 0x80A8A00u: goto L_80A8A00;
    case 0x80A8A02u: goto L_80A8A02;
    case 0x80A8A04u: goto L_80A8A04;
    case 0x80A8A06u: goto L_80A8A06;
    case 0x80A8A08u: goto L_80A8A08;
    case 0x80A8A0Au: goto L_80A8A0A;
    case 0x80A8A0Cu: goto L_80A8A0C;
    case 0x80A8A0Eu: goto L_80A8A0E;
    case 0x80A8A10u: goto L_80A8A10;
    case 0x80A8A12u: goto L_80A8A12;
    case 0x80A8A14u: goto L_80A8A14;
    case 0x80A8A16u: goto L_80A8A16;
    case 0x80A8A18u: goto L_80A8A18;
    case 0x80A8A1Au: goto L_80A8A1A;
    case 0x80A8A1Cu: goto L_80A8A1C;
    case 0x80A8A1Eu: goto L_80A8A1E;
    case 0x80A8A20u: goto L_80A8A20;
    case 0x80A8A22u: goto L_80A8A22;
    case 0x80A8A24u: goto L_80A8A24;
    case 0x80A8A26u: goto L_80A8A26;
    case 0x80A8A28u: goto L_80A8A28;
    case 0x80A8A2Au: goto L_80A8A2A;
    case 0x80A8A2Cu: goto L_80A8A2C;
    case 0x80A8A2Eu: goto L_80A8A2E;
    case 0x80A8A30u: goto L_80A8A30;
    case 0x80A8A32u: goto L_80A8A32;
    case 0x80A8A34u: goto L_80A8A34;
    case 0x80A8A36u: goto L_80A8A36;
    case 0x80A8A38u: goto L_80A8A38;
    case 0x80A8A3Au: goto L_80A8A3A;
    case 0x80A8A3Cu: goto L_80A8A3C;
    case 0x80A8A3Eu: goto L_80A8A3E;
    case 0x80A8A40u: goto L_80A8A40;
    case 0x80A8A42u: goto L_80A8A42;
    case 0x80A8A44u: goto L_80A8A44;
    case 0x80A8A46u: goto L_80A8A46;
    case 0x80A8A48u: goto L_80A8A48;
    case 0x80A8A4Au: goto L_80A8A4A;
    case 0x80A8A4Cu: goto L_80A8A4C;
    case 0x80A8A4Eu: goto L_80A8A4E;
    case 0x80A8A50u: goto L_80A8A50;
    case 0x80A8A52u: goto L_80A8A52;
    case 0x80A8A54u: goto L_80A8A54;
    case 0x80A8A56u: goto L_80A8A56;
    case 0x80A8A58u: goto L_80A8A58;
    case 0x80A8A5Au: goto L_80A8A5A;
    case 0x80A8A5Cu: goto L_80A8A5C;
    case 0x80A8A5Eu: goto L_80A8A5E;
    case 0x80A8A60u: goto L_80A8A60;
    case 0x80A8A62u: goto L_80A8A62;
    case 0x80A8A64u: goto L_80A8A64;
    case 0x80A8A66u: goto L_80A8A66;
    case 0x80A8A68u: goto L_80A8A68;
    case 0x80A8A6Au: goto L_80A8A6A;
    case 0x80A8A6Cu: goto L_80A8A6C;
    case 0x80A8A6Eu: goto L_80A8A6E;
    case 0x80A8A70u: goto L_80A8A70;
    case 0x80A8A72u: goto L_80A8A72;
    case 0x80A8A74u: goto L_80A8A74;
    case 0x80A8A76u: goto L_80A8A76;
    case 0x80A8A78u: goto L_80A8A78;
    case 0x80A8A7Au: goto L_80A8A7A;
    default: goto bad;
    }
L_80A89D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A89DA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A89DC: cyc -= 2; r0 = rd8(r4 + 10);
L_80A89DE: cyc -= 2; CMP(r0, 0x0u);
L_80A89E0: cyc -= 2; if (!fz) { pc = 0x80A8A80u; goto out; }
L_80A89E2: cyc -= 2; r0 = rd8(r4 + 12);
L_80A89E4: cyc -= 2; CMP(r0, 0x0u);
L_80A89E6: cyc -= 2; if (!fz) goto L_80A89FC;
L_80A89E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A89EA: cyc -= 2; w8(r4 + 12, r0);
L_80A89EC: cyc -= 2; r14 = 0x80009F0u;
L_80A89EE: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80A89F1u; pc = t & ~1u; goto out; }
L_80A89F0: cyc -= 2; w8(r4 + 14, r0);
L_80A89F2: cyc -= 2; r1 = rd8(r4 + 24);
L_80A89F4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A89F6: cyc -= 2; SUBS(r0, 0u, r0);
L_80A89F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A89FA: cyc -= 2; w8(r4 + 24, r0);
L_80A89FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A89FE: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A8A00: cyc -= 2; r0 = rd8(r0 + 0);
L_80A8A02: cyc -= 2; CMP(r0, 0x80u);
L_80A8A04: cyc -= 2; if (!fz) goto L_80A8A14;
L_80A8A06: cyc -= 2; r1 = ldr32(r4 + 80);
L_80A8A08: cyc -= 2; CMP(r1, 0x0u);
L_80A8A0A: cyc -= 2; if (fz) goto L_80A8A10;
L_80A8A0C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A8A0E: cyc -= 2; w8(r1 + 10, r0);
L_80A8A10: cyc -= 2; r14 = 0x805DA14u;
L_80A8A12: cyc -= 2; { u32 t = r14 + 2036; r14 = 0x80A8A15u; pc = t & ~1u; goto out; }
L_80A8A14: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A8A16: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A8A18: cyc -= 2; r14 = 0x806EA1Cu;
L_80A8A1A: cyc -= 2; { u32 t = r14 + 2632; r14 = 0x80A8A1Du; pc = t & ~1u; goto out; }
L_80A8A1C: cyc -= 2; r0 = rd8(r4 + 15);
L_80A8A1E: cyc -= 2; CMP(r0, 0x0u);
L_80A8A20: cyc -= 2; if (fz) goto L_80A8A28;
L_80A8A22: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A8A24: cyc -= 2; w8(r4 + 15, r0);
L_80A8A26: cyc -= 2; { pc = 0x80A8AEEu; goto out; }
L_80A8A28: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8A2A: cyc -= 2; r14 = 0x8063A2Eu;
L_80A8A2C: cyc -= 2; { u32 t = r14 + 1314; r14 = 0x80A8A2Fu; pc = t & ~1u; goto out; }
L_80A8A2E: cyc -= 2; CMP(r0, 0x0u);
L_80A8A30: cyc -= 2; if (fz) { pc = 0x80A8AEEu; goto out; }
L_80A8A32: cyc -= 2; r1 = rd8(r4 + 14);
L_80A8A34: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80A8A36: cyc -= 2; w8(r4 + 14, r0);
L_80A8A38: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A8A3A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8A3C: cyc -= 2; CMP(r0, 0x0u);
L_80A8A3E: cyc -= 2; if (!fz) { pc = 0x80A8AEEu; goto out; }
L_80A8A40: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80A8A42: cyc -= 2; r14 = 0x80A6A46u;
L_80A8A44: cyc -= 2; { u32 t = r14 + 3218; r14 = 0x80A8A47u; pc = t & ~1u; goto out; }
L_80A8A46: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A8A48: cyc -= 2; CMP(r5, 0x0u);
L_80A8A4A: cyc -= 2; if (fz) { pc = 0x80A8AEEu; goto out; }
L_80A8A4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A8A4E: cyc -= 2; w8(r5 + 10, r0);
L_80A8A50: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A8A52: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A8A54: cyc -= 2; r1 = rd8(r0 + 0);
L_80A8A56: cyc -= 2; r3 = 0x8129100u;
L_80A8A58: cyc -= 2; r0 = rd8(r4 + 14);
L_80A8A5A: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80A8A5C: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80A8A5E: cyc -= 2; r0 &= r2; NZ(r0);
L_80A8A60: cyc -= 2; ADDS(r0, r0, r3);
L_80A8A62: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A8A64: cyc -= 2; r0 = rd8(r0 + 0);
L_80A8A66: cyc -= 2; ADDS(r1, r1, r0);
L_80A8A68: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80A8A6A: cyc -= 2; r1 &= r0; NZ(r1);
L_80A8A6C: cyc -= 2; w8(r5 + 21, r1);
L_80A8A6E: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A8A70: cyc -= 2; w32(r5 + 80, r0);
L_80A8A72: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8A74: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A8A76: cyc -= 2; r14 = 0x806EA7Au;
L_80A8A78: cyc -= 2; { u32 t = r14 + 2538; r14 = 0x80A8A7Bu; pc = t & ~1u; goto out; }
L_80A8A7A: cyc -= 2; { pc = 0x80A8AEEu; goto out; }
    pc = 0x80A8A7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9150(void)
{
    REGS();
    switch (pc) {
    case 0x80A8A80u: goto L_80A8A80;
    case 0x80A8A82u: goto L_80A8A82;
    case 0x80A8A84u: goto L_80A8A84;
    case 0x80A8A86u: goto L_80A8A86;
    case 0x80A8A88u: goto L_80A8A88;
    case 0x80A8A8Au: goto L_80A8A8A;
    case 0x80A8A8Cu: goto L_80A8A8C;
    case 0x80A8A8Eu: goto L_80A8A8E;
    case 0x80A8A90u: goto L_80A8A90;
    case 0x80A8A92u: goto L_80A8A92;
    case 0x80A8A94u: goto L_80A8A94;
    case 0x80A8A96u: goto L_80A8A96;
    case 0x80A8A98u: goto L_80A8A98;
    case 0x80A8A9Au: goto L_80A8A9A;
    case 0x80A8A9Cu: goto L_80A8A9C;
    case 0x80A8A9Eu: goto L_80A8A9E;
    case 0x80A8AA0u: goto L_80A8AA0;
    case 0x80A8AA2u: goto L_80A8AA2;
    case 0x80A8AA4u: goto L_80A8AA4;
    case 0x80A8AA6u: goto L_80A8AA6;
    case 0x80A8AA8u: goto L_80A8AA8;
    case 0x80A8AAAu: goto L_80A8AAA;
    case 0x80A8AACu: goto L_80A8AAC;
    case 0x80A8AAEu: goto L_80A8AAE;
    case 0x80A8AB0u: goto L_80A8AB0;
    case 0x80A8AB2u: goto L_80A8AB2;
    case 0x80A8AB4u: goto L_80A8AB4;
    case 0x80A8AB6u: goto L_80A8AB6;
    case 0x80A8AB8u: goto L_80A8AB8;
    case 0x80A8ABAu: goto L_80A8ABA;
    case 0x80A8ABCu: goto L_80A8ABC;
    case 0x80A8ABEu: goto L_80A8ABE;
    case 0x80A8AC0u: goto L_80A8AC0;
    case 0x80A8AC2u: goto L_80A8AC2;
    case 0x80A8AC4u: goto L_80A8AC4;
    case 0x80A8AC6u: goto L_80A8AC6;
    case 0x80A8AC8u: goto L_80A8AC8;
    case 0x80A8ACAu: goto L_80A8ACA;
    case 0x80A8ACCu: goto L_80A8ACC;
    case 0x80A8ACEu: goto L_80A8ACE;
    case 0x80A8AD0u: goto L_80A8AD0;
    case 0x80A8AD2u: goto L_80A8AD2;
    case 0x80A8AD4u: goto L_80A8AD4;
    case 0x80A8AD6u: goto L_80A8AD6;
    case 0x80A8AD8u: goto L_80A8AD8;
    case 0x80A8ADAu: goto L_80A8ADA;
    case 0x80A8ADCu: goto L_80A8ADC;
    case 0x80A8ADEu: goto L_80A8ADE;
    case 0x80A8AE0u: goto L_80A8AE0;
    case 0x80A8AE2u: goto L_80A8AE2;
    case 0x80A8AE4u: goto L_80A8AE4;
    case 0x80A8AE6u: goto L_80A8AE6;
    case 0x80A8AE8u: goto L_80A8AE8;
    case 0x80A8AEAu: goto L_80A8AEA;
    case 0x80A8AECu: goto L_80A8AEC;
    case 0x80A8AEEu: goto L_80A8AEE;
    default: goto bad;
    }
L_80A8A80: cyc -= 2; r0 = rd8(r4 + 12);
L_80A8A82: cyc -= 2; CMP(r0, 0x0u);
L_80A8A84: cyc -= 2; if (!fz) goto L_80A8AA8;
L_80A8A86: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A8A88: cyc -= 2; w8(r4 + 12, r0);
L_80A8A8A: cyc -= 2; r0 = 0x12u; NZ(r0);
L_80A8A8C: cyc -= 2; w8(r4 + 14, r0);
L_80A8A8E: cyc -= 2; r1 = rd8(r4 + 24);
L_80A8A90: cyc -= 2; SUBS(r0, r0, 0x16u);
L_80A8A92: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8A94: cyc -= 2; w8(r4 + 24, r0);
L_80A8A96: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8A98: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A8A9A: cyc -= 2; w16(r4 + 36, r0);
L_80A8A9C: cyc -= 2; r0 = 0x80FC728u;
L_80A8A9E: cyc -= 2; w32(r4 + 72, r0);
L_80A8AA0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8AA2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A8AA4: cyc -= 2; r14 = 0x8003AA8u;
L_80A8AA6: cyc -= 2; { u32 t = r14 + 2128; r14 = 0x80A8AA9u; pc = t & ~1u; goto out; }
L_80A8AA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8AAA: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A8AAC: cyc -= 2; r0 = rd8(r0 + 0);
L_80A8AAE: cyc -= 2; CMP(r0, 0x80u);
L_80A8AB0: cyc -= 2; if (!fz) goto L_80A8AC0;
L_80A8AB2: cyc -= 2; r1 = ldr32(r4 + 80);
L_80A8AB4: cyc -= 2; CMP(r1, 0x0u);
L_80A8AB6: cyc -= 2; if (fz) goto L_80A8ABC;
L_80A8AB8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A8ABA: cyc -= 2; w8(r1 + 10, r0);
L_80A8ABC: cyc -= 2; r14 = 0x805DAC0u;
L_80A8ABE: cyc -= 2; { u32 t = r14 + 1864; r14 = 0x80A8AC1u; pc = t & ~1u; goto out; }
L_80A8AC0: cyc -= 2; r0 = rd8(r4 + 14);
L_80A8AC2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A8AC4: cyc -= 2; w8(r4 + 14, r0);
L_80A8AC6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A8AC8: cyc -= 2; CMP(r0, 0x0u);
L_80A8ACA: cyc -= 2; if (!fz) goto L_80A8AD0;
L_80A8ACC: cyc -= 2; r14 = 0x805DAD0u;
L_80A8ACE: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x80A8AD1u; pc = t & ~1u; goto out; }
L_80A8AD0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8AD2: cyc -= 2; r14 = 0x806EAD6u;
L_80A8AD4: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x80A8AD7u; pc = t & ~1u; goto out; }
L_80A8AD6: cyc -= 2; r0 = 0x2027EB4u;
L_80A8AD8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80A8ADA: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80A8ADC: cyc -= 2; r3 = 0x32u; NZ(r3);
L_80A8ADE: cyc -= 2; r2 = ldrsh(r4 + r3);
L_80A8AE0: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80A8AE2: cyc -= 2; r14 = 0x80ACAE6u;
L_80A8AE4: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80A8AE7u; pc = t & ~1u; goto out; }
L_80A8AE6: cyc -= 2; CMP(r0, 0x0u);
L_80A8AE8: cyc -= 2; if (fz) goto L_80A8AEE;
L_80A8AEA: cyc -= 2; r14 = 0x805DAEEu;
L_80A8AEC: cyc -= 2; { u32 t = r14 + 1818; r14 = 0x80A8AEFu; pc = t & ~1u; goto out; }
L_80A8AEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8AF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9151(void)
{
    REGS();
    switch (pc) {
    case 0x80A8AF8u: goto L_80A8AF8;
    case 0x80A8AFAu: goto L_80A8AFA;
    case 0x80A8AFCu: goto L_80A8AFC;
    case 0x80A8AFEu: goto L_80A8AFE;
    case 0x80A8B00u: goto L_80A8B00;
    case 0x80A8B02u: goto L_80A8B02;
    case 0x80A8B04u: goto L_80A8B04;
    case 0x80A8B06u: goto L_80A8B06;
    case 0x80A8B08u: goto L_80A8B08;
    case 0x80A8B0Au: goto L_80A8B0A;
    case 0x80A8B0Cu: goto L_80A8B0C;
    case 0x80A8B0Eu: goto L_80A8B0E;
    default: goto bad;
    }
L_80A8AF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A8AFA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A8AFC: cyc -= 2; r4 = 0x8129108u;
L_80A8AFE: cyc -= 2; r14 = 0x8001B02u;
L_80A8B00: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x80A8B03u; pc = t & ~1u; goto out; }
L_80A8B02: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A8B04: cyc -= 2; ADDS(r0, r0, r4);
L_80A8B06: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A8B08: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8B0A: cyc -= 2; r14 = 0x8000B0Eu;
L_80A8B0C: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x80A8B0Fu; pc = t & ~1u; goto out; }
L_80A8B0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9152(void)
{
    REGS();
    switch (pc) {
    case 0x80A8B14u: goto L_80A8B14;
    case 0x80A8B16u: goto L_80A8B16;
    case 0x80A8B18u: goto L_80A8B18;
    case 0x80A8B1Au: goto L_80A8B1A;
    case 0x80A8B1Cu: goto L_80A8B1C;
    case 0x80A8B1Eu: goto L_80A8B1E;
    case 0x80A8B20u: goto L_80A8B20;
    case 0x80A8B22u: goto L_80A8B22;
    case 0x80A8B24u: goto L_80A8B24;
    default: goto bad;
    }
L_80A8B14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A8B16: cyc -= 2; r2 = 0x812911Cu;
L_80A8B18: cyc -= 2; r1 = rd8(r0 + 12);
L_80A8B1A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A8B1C: cyc -= 2; ADDS(r1, r1, r2);
L_80A8B1E: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A8B20: cyc -= 2; r14 = 0x8000B24u;
L_80A8B22: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x80A8B25u; pc = t & ~1u; goto out; }
L_80A8B24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9153(void)
{
    REGS();
    switch (pc) {
    case 0x80A8B2Cu: goto L_80A8B2C;
    case 0x80A8B2Eu: goto L_80A8B2E;
    case 0x80A8B30u: goto L_80A8B30;
    case 0x80A8B32u: goto L_80A8B32;
    case 0x80A8B34u: goto L_80A8B34;
    case 0x80A8B36u: goto L_80A8B36;
    case 0x80A8B38u: goto L_80A8B38;
    case 0x80A8B3Au: goto L_80A8B3A;
    case 0x80A8B3Cu: goto L_80A8B3C;
    case 0x80A8B3Eu: goto L_80A8B3E;
    case 0x80A8B40u: goto L_80A8B40;
    case 0x80A8B42u: goto L_80A8B42;
    case 0x80A8B44u: goto L_80A8B44;
    case 0x80A8B46u: goto L_80A8B46;
    case 0x80A8B48u: goto L_80A8B48;
    case 0x80A8B4Au: goto L_80A8B4A;
    case 0x80A8B4Cu: goto L_80A8B4C;
    case 0x80A8B4Eu: goto L_80A8B4E;
    case 0x80A8B50u: goto L_80A8B50;
    case 0x80A8B52u: goto L_80A8B52;
    case 0x80A8B54u: goto L_80A8B54;
    case 0x80A8B56u: goto L_80A8B56;
    case 0x80A8B58u: goto L_80A8B58;
    case 0x80A8B5Au: goto L_80A8B5A;
    case 0x80A8B5Cu: goto L_80A8B5C;
    case 0x80A8B5Eu: goto L_80A8B5E;
    case 0x80A8B60u: goto L_80A8B60;
    case 0x80A8B62u: goto L_80A8B62;
    case 0x80A8B64u: goto L_80A8B64;
    default: goto bad;
    }
L_80A8B2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8B2E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8B30: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A8B32: cyc -= 2; r1 = rd8(r0 + 0);
L_80A8B34: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8B36: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8B38: cyc -= 2; CMP(r0, 0x0u);
L_80A8B3A: cyc -= 2; if (fz) goto L_80A8B64;
L_80A8B3C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80A8B3E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8B40: cyc -= 2; CMP(r0, 0x0u);
L_80A8B42: cyc -= 2; if (fz) goto L_80A8B60;
L_80A8B44: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A8B46: cyc -= 2; SUBS(r0, 0u, r0);
L_80A8B48: cyc -= 2; r14 = 0x8051B4Cu;
L_80A8B4A: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x80A8B4Du; pc = t & ~1u; goto out; }
L_80A8B4C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8B4E: cyc -= 2; r14 = 0x80A8B52u;
L_80A8B50: cyc -= 2; { u32 t = r14 + 302; r14 = 0x80A8B53u; pc = t & ~1u; goto out; }
L_80A8B52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8B54: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80A8B56: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A8B58: cyc -= 2; w8(r0 + 0, r1);
L_80A8B5A: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A8B5C: cyc -= 2; w8(r0 + 0, r1);
L_80A8B5E: cyc -= 2; goto L_80A8B64;
L_80A8B60: cyc -= 2; r14 = 0x805DB64u;
L_80A8B62: cyc -= 2; { u32 t = r14 + 1700; r14 = 0x80A8B65u; pc = t & ~1u; goto out; }
L_80A8B64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8B66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9154(void)
{
    REGS();
    switch (pc) {
    case 0x80A8B68u: goto L_80A8B68;
    case 0x80A8B6Au: goto L_80A8B6A;
    case 0x80A8B6Cu: goto L_80A8B6C;
    case 0x80A8B6Eu: goto L_80A8B6E;
    case 0x80A8B70u: goto L_80A8B70;
    case 0x80A8B72u: goto L_80A8B72;
    case 0x80A8B74u: goto L_80A8B74;
    case 0x80A8B76u: goto L_80A8B76;
    case 0x80A8B78u: goto L_80A8B78;
    case 0x80A8B7Au: goto L_80A8B7A;
    case 0x80A8B7Cu: goto L_80A8B7C;
    case 0x80A8B7Eu: goto L_80A8B7E;
    case 0x80A8B80u: goto L_80A8B80;
    case 0x80A8B82u: goto L_80A8B82;
    case 0x80A8B84u: goto L_80A8B84;
    case 0x80A8B86u: goto L_80A8B86;
    case 0x80A8B88u: goto L_80A8B88;
    case 0x80A8B8Au: goto L_80A8B8A;
    case 0x80A8B8Cu: goto L_80A8B8C;
    case 0x80A8B8Eu: goto L_80A8B8E;
    case 0x80A8B90u: goto L_80A8B90;
    case 0x80A8B92u: goto L_80A8B92;
    case 0x80A8B94u: goto L_80A8B94;
    case 0x80A8B96u: goto L_80A8B96;
    default: goto bad;
    }
L_80A8B68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8B6A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A8B6C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A8B6E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A8B70: cyc -= 2; w8(r0 + 12, r1);
L_80A8B72: cyc -= 2; r2 = rd8(r0 + 24);
L_80A8B74: cyc -= 2; SUBS(r1, r1, 0x5u);
L_80A8B76: cyc -= 2; r1 &= r2; NZ(r1);
L_80A8B78: cyc -= 2; r1 |= r3; NZ(r1);
L_80A8B7A: cyc -= 2; w8(r0 + 24, r1);
L_80A8B7C: cyc -= 2; r2 = rd8(r0 + 16);
L_80A8B7E: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A8B80: cyc -= 2; r1 &= r2; NZ(r1);
L_80A8B82: cyc -= 2; w8(r0 + 16, r1);
L_80A8B84: cyc -= 2; r1 = 0x6Au; NZ(r1);
L_80A8B86: cyc -= 2; w8(r0 + 14, r1);
L_80A8B88: cyc -= 2; w8(r0 + 15, r4);
L_80A8B8A: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A8B8C: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A8B8E: cyc -= 2; w32(r0 + 32, r1);
L_80A8B90: cyc -= 2; r1 = rd8(r0 + 10);
L_80A8B92: cyc -= 2; r14 = 0x80A8B96u;
L_80A8B94: cyc -= 2; { u32 t = r14 + 290; r14 = 0x80A8B97u; pc = t & ~1u; goto out; }
L_80A8B96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9155(void)
{
    REGS();
    switch (pc) {
    case 0x80A8B98u: goto L_80A8B98;
    case 0x80A8B9Au: goto L_80A8B9A;
    case 0x80A8B9Cu: goto L_80A8B9C;
    case 0x80A8B9Eu: goto L_80A8B9E;
    case 0x80A8BA0u: goto L_80A8BA0;
    case 0x80A8BA2u: goto L_80A8BA2;
    case 0x80A8BA4u: goto L_80A8BA4;
    case 0x80A8BA6u: goto L_80A8BA6;
    case 0x80A8BA8u: goto L_80A8BA8;
    case 0x80A8BAAu: goto L_80A8BAA;
    case 0x80A8BACu: goto L_80A8BAC;
    case 0x80A8BAEu: goto L_80A8BAE;
    case 0x80A8BB0u: goto L_80A8BB0;
    case 0x80A8BB2u: goto L_80A8BB2;
    case 0x80A8BB4u: goto L_80A8BB4;
    case 0x80A8BB6u: goto L_80A8BB6;
    case 0x80A8BB8u: goto L_80A8BB8;
    case 0x80A8BBAu: goto L_80A8BBA;
    case 0x80A8BBCu: goto L_80A8BBC;
    case 0x80A8BBEu: goto L_80A8BBE;
    case 0x80A8BC0u: goto L_80A8BC0;
    case 0x80A8BC2u: goto L_80A8BC2;
    case 0x80A8BC4u: goto L_80A8BC4;
    case 0x80A8BC6u: goto L_80A8BC6;
    case 0x80A8BC8u: goto L_80A8BC8;
    case 0x80A8BCAu: goto L_80A8BCA;
    case 0x80A8BCCu: goto L_80A8BCC;
    case 0x80A8BCEu: goto L_80A8BCE;
    case 0x80A8BD0u: goto L_80A8BD0;
    case 0x80A8BD2u: goto L_80A8BD2;
    default: goto bad;
    }
L_80A8B98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A8B9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8B9C: cyc -= 2; r5 = ldr32(r4 + 80);
L_80A8B9E: cyc -= 2; CMP(r5, 0x0u);
L_80A8BA0: cyc -= 2; if (fz) goto L_80A8BA8;
L_80A8BA2: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A8BA4: cyc -= 2; CMP(r0, 0x0u);
L_80A8BA6: cyc -= 2; if (!fz) goto L_80A8BAC;
L_80A8BA8: cyc -= 2; r14 = 0x805DBACu;
L_80A8BAA: cyc -= 2; { u32 t = r14 + 1628; r14 = 0x80A8BADu; pc = t & ~1u; goto out; }
L_80A8BAC: cyc -= 2; r0 = rd8(r4 + 15);
L_80A8BAE: cyc -= 2; CMP(r0, 0x0u);
L_80A8BB0: cyc -= 2; if (fz) goto L_80A8BB6;
L_80A8BB2: cyc -= 2; r14 = 0x805DBB6u;
L_80A8BB4: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x80A8BB7u; pc = t & ~1u; goto out; }
L_80A8BB6: cyc -= 2; r0 = rd8(r5 + 15);
L_80A8BB8: cyc -= 2; CMP(r0, 0x0u);
L_80A8BBA: cyc -= 2; if (fz) goto L_80A8BD2;
L_80A8BBC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A8BBE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A8BC0: cyc -= 2; w8(r4 + 12, r0);
L_80A8BC2: cyc -= 2; r1 = rd8(r4 + 16);
L_80A8BC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8BC6: cyc -= 2; r0 |= r1; NZ(r0);
L_80A8BC8: cyc -= 2; w8(r4 + 16, r0);
L_80A8BCA: cyc -= 2; w32(r5 + 84, r2);
L_80A8BCC: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_80A8BCE: cyc -= 2; r14 = 0x80A1BD2u;
L_80A8BD0: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x80A8BD3u; pc = t & ~1u; goto out; }
L_80A8BD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8BD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9156(void)
{
    REGS();
    switch (pc) {
    case 0x80A8BD4u: goto L_80A8BD4;
    case 0x80A8BD6u: goto L_80A8BD6;
    case 0x80A8BD8u: goto L_80A8BD8;
    case 0x80A8BDAu: goto L_80A8BDA;
    case 0x80A8BDCu: goto L_80A8BDC;
    case 0x80A8BDEu: goto L_80A8BDE;
    case 0x80A8BE0u: goto L_80A8BE0;
    case 0x80A8BE2u: goto L_80A8BE2;
    case 0x80A8BE4u: goto L_80A8BE4;
    case 0x80A8BE6u: goto L_80A8BE6;
    case 0x80A8BE8u: goto L_80A8BE8;
    case 0x80A8BEAu: goto L_80A8BEA;
    case 0x80A8BECu: goto L_80A8BEC;
    case 0x80A8BEEu: goto L_80A8BEE;
    case 0x80A8BF0u: goto L_80A8BF0;
    case 0x80A8BF2u: goto L_80A8BF2;
    case 0x80A8BF4u: goto L_80A8BF4;
    case 0x80A8BF6u: goto L_80A8BF6;
    case 0x80A8BF8u: goto L_80A8BF8;
    case 0x80A8BFAu: goto L_80A8BFA;
    case 0x80A8BFCu: goto L_80A8BFC;
    case 0x80A8BFEu: goto L_80A8BFE;
    case 0x80A8C00u: goto L_80A8C00;
    case 0x80A8C02u: goto L_80A8C02;
    case 0x80A8C04u: goto L_80A8C04;
    case 0x80A8C06u: goto L_80A8C06;
    case 0x80A8C08u: goto L_80A8C08;
    case 0x80A8C0Au: goto L_80A8C0A;
    case 0x80A8C0Cu: goto L_80A8C0C;
    case 0x80A8C0Eu: goto L_80A8C0E;
    case 0x80A8C10u: goto L_80A8C10;
    case 0x80A8C12u: goto L_80A8C12;
    case 0x80A8C14u: goto L_80A8C14;
    case 0x80A8C16u: goto L_80A8C16;
    case 0x80A8C18u: goto L_80A8C18;
    case 0x80A8C1Au: goto L_80A8C1A;
    case 0x80A8C1Cu: goto L_80A8C1C;
    case 0x80A8C1Eu: goto L_80A8C1E;
    case 0x80A8C20u: goto L_80A8C20;
    case 0x80A8C22u: goto L_80A8C22;
    default: goto bad;
    }
L_80A8BD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8BD6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8BD8: cyc -= 2; r0 = ldr16(r4 + 42);
L_80A8BDA: cyc -= 2; CMP(r0, 0x0u);
L_80A8BDC: cyc -= 2; if (fz) goto L_80A8C0C;
L_80A8BDE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A8BE0: cyc -= 2; w8(r4 + 12, r0);
L_80A8BE2: cyc -= 2; r1 = rd8(r4 + 16);
L_80A8BE4: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A8BE6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8BE8: cyc -= 2; w8(r4 + 16, r0);
L_80A8BEA: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A8BEC: cyc -= 2; w8(r4 + 14, r0);
L_80A8BEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8BF0: cyc -= 2; ADDS(r0, r0, 0x58u);
L_80A8BF2: cyc -= 2; r1 = rd8(r0 + 0);
L_80A8BF4: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A8BF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8BF8: cyc -= 2; r14 = 0x8003BFCu;
L_80A8BFA: cyc -= 2; { u32 t = r14 + 1788; r14 = 0x80A8BFDu; pc = t & ~1u; goto out; }
L_80A8BFC: cyc -= 2; r0 = 0xC5u; NZ(r0);
L_80A8BFE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A8C00: cyc -= 2; r14 = 0x8003C04u;
L_80A8C02: cyc -= 2; { u32 t = r14 + 2332; r14 = 0x80A8C05u; pc = t & ~1u; goto out; }
L_80A8C04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8C06: cyc -= 2; r14 = 0x806EC0Au;
L_80A8C08: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80A8C0Bu; pc = t & ~1u; goto out; }
L_80A8C0A: cyc -= 2; goto L_80A8C1C;
L_80A8C0C: cyc -= 2; r0 = rd8(r4 + 14);
L_80A8C0E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A8C10: cyc -= 2; w8(r4 + 14, r0);
L_80A8C12: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A8C14: cyc -= 2; CMP(r0, 0x0u);
L_80A8C16: cyc -= 2; if (!fz) goto L_80A8C1C;
L_80A8C18: cyc -= 2; r14 = 0x805DC1Cu;
L_80A8C1A: cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80A8C1Du; pc = t & ~1u; goto out; }
L_80A8C1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8C1E: cyc -= 2; r14 = 0x80ADC22u;
L_80A8C20: cyc -= 2; { u32 t = r14 + 2510; r14 = 0x80A8C23u; pc = t & ~1u; goto out; }
L_80A8C22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8C24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9157(void)
{
    REGS();
    switch (pc) {
    case 0x80A8C24u: goto L_80A8C24;
    case 0x80A8C26u: goto L_80A8C26;
    case 0x80A8C28u: goto L_80A8C28;
    case 0x80A8C2Au: goto L_80A8C2A;
    case 0x80A8C2Cu: goto L_80A8C2C;
    case 0x80A8C2Eu: goto L_80A8C2E;
    case 0x80A8C30u: goto L_80A8C30;
    case 0x80A8C32u: goto L_80A8C32;
    case 0x80A8C34u: goto L_80A8C34;
    case 0x80A8C36u: goto L_80A8C36;
    case 0x80A8C38u: goto L_80A8C38;
    case 0x80A8C3Au: goto L_80A8C3A;
    case 0x80A8C3Cu: goto L_80A8C3C;
    case 0x80A8C3Eu: goto L_80A8C3E;
    case 0x80A8C40u: goto L_80A8C40;
    case 0x80A8C42u: goto L_80A8C42;
    case 0x80A8C44u: goto L_80A8C44;
    case 0x80A8C46u: goto L_80A8C46;
    case 0x80A8C48u: goto L_80A8C48;
    case 0x80A8C4Au: goto L_80A8C4A;
    case 0x80A8C4Cu: goto L_80A8C4C;
    case 0x80A8C4Eu: goto L_80A8C4E;
    case 0x80A8C50u: goto L_80A8C50;
    case 0x80A8C52u: goto L_80A8C52;
    case 0x80A8C54u: goto L_80A8C54;
    case 0x80A8C56u: goto L_80A8C56;
    case 0x80A8C58u: goto L_80A8C58;
    case 0x80A8C5Au: goto L_80A8C5A;
    case 0x80A8C5Cu: goto L_80A8C5C;
    case 0x80A8C5Eu: goto L_80A8C5E;
    case 0x80A8C60u: goto L_80A8C60;
    case 0x80A8C62u: goto L_80A8C62;
    case 0x80A8C64u: goto L_80A8C64;
    case 0x80A8C66u: goto L_80A8C66;
    case 0x80A8C68u: goto L_80A8C68;
    case 0x80A8C6Au: goto L_80A8C6A;
    case 0x80A8C6Cu: goto L_80A8C6C;
    case 0x80A8C6Eu: goto L_80A8C6E;
    case 0x80A8C70u: goto L_80A8C70;
    case 0x80A8C72u: goto L_80A8C72;
    case 0x80A8C74u: goto L_80A8C74;
    case 0x80A8C76u: goto L_80A8C76;
    case 0x80A8C78u: goto L_80A8C78;
    case 0x80A8C7Au: goto L_80A8C7A;
    case 0x80A8C7Cu: goto L_80A8C7C;
    case 0x80A8C7Eu: goto L_80A8C7E;
    default: goto bad;
    }
L_80A8C24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8C26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8C28: cyc -= 2; r0 = rd8(r4 + 14);
L_80A8C2A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A8C2C: cyc -= 2; w8(r4 + 14, r0);
L_80A8C2E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A8C30: cyc -= 2; CMP(r0, 0x0u);
L_80A8C32: cyc -= 2; if (!fz) goto L_80A8C38;
L_80A8C34: cyc -= 2; r14 = 0x805DC38u;
L_80A8C36: cyc -= 2; { u32 t = r14 + 1488; r14 = 0x80A8C39u; pc = t & ~1u; goto out; }
L_80A8C38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8C3A: cyc -= 2; r14 = 0x8003C3Eu;
L_80A8C3C: cyc -= 2; { u32 t = r14 + 1742; r14 = 0x80A8C3Fu; pc = t & ~1u; goto out; }
L_80A8C3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A8C40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8C42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8C44: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A8C46: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A8C48: cyc -= 2; r14 = 0x8003C4Cu;
L_80A8C4A: cyc -= 2; { u32 t = r14 + 1040; r14 = 0x80A8C4Du; pc = t & ~1u; goto out; }
L_80A8C4C: cyc -= 2; CMP(r0, 0x0u);
L_80A8C4E: cyc -= 2; if (!fz) goto L_80A8C5C;
L_80A8C50: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8C52: cyc -= 2; r14 = 0x80A1C56u;
L_80A8C54: cyc -= 2; { u32 t = r14 + 1410; r14 = 0x80A8C57u; pc = t & ~1u; goto out; }
L_80A8C56: cyc -= 2; r14 = 0x805DC5Au;
L_80A8C58: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80A8C5Bu; pc = t & ~1u; goto out; }
L_80A8C5A: cyc -= 2; goto L_80A8C7E;
L_80A8C5C: cyc -= 2; r0 = rd8(r4 + 14);
L_80A8C5E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A8C60: cyc -= 2; w8(r4 + 14, r0);
L_80A8C62: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A8C64: cyc -= 2; CMP(r0, 0x0u);
L_80A8C66: cyc -= 2; if (!fz) goto L_80A8C7E;
L_80A8C68: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A8C6A: cyc -= 2; w8(r4 + 14, r0);
L_80A8C6C: cyc -= 2; r0 = rd8(r4 + 20);
L_80A8C6E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A8C70: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A8C72: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8C74: cyc -= 2; w8(r4 + 20, r0);
L_80A8C76: cyc -= 2; r1 = rd8(r4 + 20);
L_80A8C78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8C7A: cyc -= 2; r14 = 0x80A8C7Eu;
L_80A8C7C: cyc -= 2; { u32 t = r14 + 58; r14 = 0x80A8C7Fu; pc = t & ~1u; goto out; }
L_80A8C7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8C80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9158(void)
{
    REGS();
    switch (pc) {
    case 0x80A8C80u: goto L_80A8C80;
    case 0x80A8C82u: goto L_80A8C82;
    case 0x80A8C84u: goto L_80A8C84;
    case 0x80A8C86u: goto L_80A8C86;
    case 0x80A8C88u: goto L_80A8C88;
    case 0x80A8C8Au: goto L_80A8C8A;
    case 0x80A8C8Cu: goto L_80A8C8C;
    case 0x80A8C8Eu: goto L_80A8C8E;
    case 0x80A8C90u: goto L_80A8C90;
    case 0x80A8C92u: goto L_80A8C92;
    case 0x80A8C94u: goto L_80A8C94;
    case 0x80A8C96u: goto L_80A8C96;
    case 0x80A8C98u: goto L_80A8C98;
    case 0x80A8C9Au: goto L_80A8C9A;
    case 0x80A8C9Cu: goto L_80A8C9C;
    case 0x80A8C9Eu: goto L_80A8C9E;
    case 0x80A8CA0u: goto L_80A8CA0;
    case 0x80A8CA2u: goto L_80A8CA2;
    case 0x80A8CA4u: goto L_80A8CA4;
    case 0x80A8CA6u: goto L_80A8CA6;
    case 0x80A8CA8u: goto L_80A8CA8;
    case 0x80A8CAAu: goto L_80A8CAA;
    case 0x80A8CACu: goto L_80A8CAC;
    case 0x80A8CAEu: goto L_80A8CAE;
    case 0x80A8CB0u: goto L_80A8CB0;
    case 0x80A8CB2u: goto L_80A8CB2;
    case 0x80A8CB4u: goto L_80A8CB4;
    case 0x80A8CB6u: goto L_80A8CB6;
    default: goto bad;
    }
L_80A8C80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8C82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8C84: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A8C86: cyc -= 2; w8(r4 + 12, r0);
L_80A8C88: cyc -= 2; r1 = rd8(r4 + 16);
L_80A8C8A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A8C8C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8C8E: cyc -= 2; w8(r4 + 16, r0);
L_80A8C90: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A8C92: cyc -= 2; w8(r4 + 14, r0);
L_80A8C94: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A8C96: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80A8C98: cyc -= 2; w32(r4 + 32, r0);
L_80A8C9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8C9C: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A8C9E: cyc -= 2; r1 = rd8(r0 + 0);
L_80A8CA0: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80A8CA2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8CA4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_80A8CA6: cyc -= 2; w8(r4 + 20, r0);
L_80A8CA8: cyc -= 2; r0 = 0x74u; NZ(r0);
L_80A8CAA: cyc -= 2; r14 = 0x8003CAEu;
L_80A8CAC: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x80A8CAFu; pc = t & ~1u; goto out; }
L_80A8CAE: cyc -= 2; r1 = rd8(r4 + 20);
L_80A8CB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8CB2: cyc -= 2; r14 = 0x80A8CB6u;
L_80A8CB4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A8CB7u; pc = t & ~1u; goto out; }
L_80A8CB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8CB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9159(void)
{
    REGS();
    switch (pc) {
    case 0x80A8CB8u: goto L_80A8CB8;
    case 0x80A8CBAu: goto L_80A8CBA;
    case 0x80A8CBCu: goto L_80A8CBC;
    case 0x80A8CBEu: goto L_80A8CBE;
    case 0x80A8CC0u: goto L_80A8CC0;
    case 0x80A8CC2u: goto L_80A8CC2;
    case 0x80A8CC4u: goto L_80A8CC4;
    case 0x80A8CC6u: goto L_80A8CC6;
    case 0x80A8CC8u: goto L_80A8CC8;
    case 0x80A8CCAu: goto L_80A8CCA;
    case 0x80A8CCCu: goto L_80A8CCC;
    case 0x80A8CCEu: goto L_80A8CCE;
    case 0x80A8CD0u: goto L_80A8CD0;
    case 0x80A8CD2u: goto L_80A8CD2;
    case 0x80A8CD4u: goto L_80A8CD4;
    case 0x80A8CD6u: goto L_80A8CD6;
    case 0x80A8CD8u: goto L_80A8CD8;
    case 0x80A8CDAu: goto L_80A8CDA;
    case 0x80A8CDCu: goto L_80A8CDC;
    case 0x80A8CDEu: goto L_80A8CDE;
    case 0x80A8CE0u: goto L_80A8CE0;
    case 0x80A8CE2u: goto L_80A8CE2;
    case 0x80A8CE4u: goto L_80A8CE4;
    case 0x80A8CE6u: goto L_80A8CE6;
    case 0x80A8CE8u: goto L_80A8CE8;
    case 0x80A8CEAu: goto L_80A8CEA;
    case 0x80A8CECu: goto L_80A8CEC;
    case 0x80A8CEEu: goto L_80A8CEE;
    case 0x80A8CF0u: goto L_80A8CF0;
    case 0x80A8CF2u: goto L_80A8CF2;
    default: goto bad;
    }
L_80A8CB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8CBA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A8CBC: cyc -= 2; r2 = 0x8129130u;
L_80A8CBE: cyc -= 2; ADDS(r1, r1, r2);
L_80A8CC0: cyc -= 2; r3 = rd8(r1 + 0);
L_80A8CC2: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A8CC4: cyc -= 2; r3 &= r2; NZ(r3);
L_80A8CC6: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_80A8CC8: cyc -= 2; r4 = rd8(r0 + 24);
L_80A8CCA: cyc -= 2; r2 = 0x41u; NZ(r2);
L_80A8CCC: cyc -= 2; SUBS(r2, 0u, r2);
L_80A8CCE: cyc -= 2; r2 &= r4; NZ(r2);
L_80A8CD0: cyc -= 2; r2 |= r3; NZ(r2);
L_80A8CD2: cyc -= 2; w8(r0 + 24, r2);
L_80A8CD4: cyc -= 2; r3 = rd8(r1 + 1);
L_80A8CD6: cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
L_80A8CD8: cyc -= 2; r4 = 0x7Fu; NZ(r4);
L_80A8CDA: cyc -= 2; r2 &= r4; NZ(r2);
L_80A8CDC: cyc -= 2; r2 |= r3; NZ(r2);
L_80A8CDE: cyc -= 2; w8(r0 + 24, r2);
L_80A8CE0: cyc -= 2; r2 = rd8(r1 + 2);
L_80A8CE2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A8CE4: cyc -= 2; ADDS(r3, r3, 0x58u);
L_80A8CE6: cyc -= 2; w8(r3 + 0, r2);
L_80A8CE8: cyc -= 2; r1 = ldr32(r1 + 4);
L_80A8CEA: cyc -= 2; w32(r0 + 72, r1);
L_80A8CEC: cyc -= 2; r1 = rd8(r3 + 0);
L_80A8CEE: cyc -= 2; r14 = 0x8003CF2u;
L_80A8CF0: cyc -= 2; { u32 t = r14 + 1542; r14 = 0x80A8CF3u; pc = t & ~1u; goto out; }
L_80A8CF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8CF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9160(void)
{
    REGS();
    switch (pc) {
    case 0x80A8CF8u: goto L_80A8CF8;
    case 0x80A8CFAu: goto L_80A8CFA;
    case 0x80A8CFCu: goto L_80A8CFC;
    case 0x80A8CFEu: goto L_80A8CFE;
    case 0x80A8D00u: goto L_80A8D00;
    case 0x80A8D02u: goto L_80A8D02;
    case 0x80A8D04u: goto L_80A8D04;
    case 0x80A8D06u: goto L_80A8D06;
    case 0x80A8D08u: goto L_80A8D08;
    default: goto bad;
    }
L_80A8CF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A8CFA: cyc -= 2; r2 = 0x812919Cu;
L_80A8CFC: cyc -= 2; r1 = rd8(r0 + 12);
L_80A8CFE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A8D00: cyc -= 2; ADDS(r1, r1, r2);
L_80A8D02: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A8D04: cyc -= 2; r14 = 0x8000D08u;
L_80A8D06: cyc -= 2; { u32 t = r14 + 564; r14 = 0x80A8D09u; pc = t & ~1u; goto out; }
L_80A8D08: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8D0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9161(void)
{
    REGS();
    switch (pc) {
    case 0x80A8D10u: goto L_80A8D10;
    case 0x80A8D12u: goto L_80A8D12;
    case 0x80A8D14u: goto L_80A8D14;
    case 0x80A8D16u: goto L_80A8D16;
    case 0x80A8D18u: goto L_80A8D18;
    case 0x80A8D1Au: goto L_80A8D1A;
    case 0x80A8D1Cu: goto L_80A8D1C;
    case 0x80A8D1Eu: goto L_80A8D1E;
    case 0x80A8D20u: goto L_80A8D20;
    case 0x80A8D22u: goto L_80A8D22;
    case 0x80A8D24u: goto L_80A8D24;
    case 0x80A8D26u: goto L_80A8D26;
    case 0x80A8D28u: goto L_80A8D28;
    case 0x80A8D2Au: goto L_80A8D2A;
    case 0x80A8D2Cu: goto L_80A8D2C;
    case 0x80A8D2Eu: goto L_80A8D2E;
    case 0x80A8D30u: goto L_80A8D30;
    case 0x80A8D32u: goto L_80A8D32;
    default: goto bad;
    }
L_80A8D10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A8D12: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A8D14: cyc -= 2; w8(r0 + 12, r1);
L_80A8D16: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A8D18: cyc -= 2; w8(r0 + 14, r1);
L_80A8D1A: cyc -= 2; r1 = ldr16(r0 + 54);
L_80A8D1C: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80A8D1E: cyc -= 2; w16(r0 + 54, r1);
L_80A8D20: cyc -= 2; r1 = ldr16(r0 + 50);
L_80A8D22: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A8D24: cyc -= 2; w16(r0 + 50, r1);
L_80A8D26: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A8D28: cyc -= 2; r14 = 0x8003D2Cu;
L_80A8D2A: cyc -= 2; { u32 t = r14 + 1484; r14 = 0x80A8D2Du; pc = t & ~1u; goto out; }
L_80A8D2C: cyc -= 2; r0 = 0x149u;
L_80A8D2E: cyc -= 2; r14 = 0x80A1D32u;
L_80A8D30: cyc -= 2; { u32 t = r14 + 3406; r14 = 0x80A8D33u; pc = t & ~1u; goto out; }
L_80A8D32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8D34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9162(void)
{
    REGS();
    switch (pc) {
    case 0x80A8D38u: goto L_80A8D38;
    case 0x80A8D3Au: goto L_80A8D3A;
    case 0x80A8D3Cu: goto L_80A8D3C;
    case 0x80A8D3Eu: goto L_80A8D3E;
    case 0x80A8D40u: goto L_80A8D40;
    case 0x80A8D42u: goto L_80A8D42;
    case 0x80A8D44u: goto L_80A8D44;
    case 0x80A8D46u: goto L_80A8D46;
    case 0x80A8D48u: goto L_80A8D48;
    case 0x80A8D4Au: goto L_80A8D4A;
    case 0x80A8D4Cu: goto L_80A8D4C;
    case 0x80A8D4Eu: goto L_80A8D4E;
    case 0x80A8D50u: goto L_80A8D50;
    case 0x80A8D52u: goto L_80A8D52;
    case 0x80A8D54u: goto L_80A8D54;
    case 0x80A8D56u: goto L_80A8D56;
    case 0x80A8D58u: goto L_80A8D58;
    case 0x80A8D5Au: goto L_80A8D5A;
    case 0x80A8D5Cu: goto L_80A8D5C;
    case 0x80A8D5Eu: goto L_80A8D5E;
    case 0x80A8D60u: goto L_80A8D60;
    case 0x80A8D62u: goto L_80A8D62;
    case 0x80A8D64u: goto L_80A8D64;
    case 0x80A8D66u: goto L_80A8D66;
    case 0x80A8D68u: goto L_80A8D68;
    case 0x80A8D6Au: goto L_80A8D6A;
    case 0x80A8D6Cu: goto L_80A8D6C;
    case 0x80A8D6Eu: goto L_80A8D6E;
    case 0x80A8D70u: goto L_80A8D70;
    case 0x80A8D72u: goto L_80A8D72;
    case 0x80A8D74u: goto L_80A8D74;
    case 0x80A8D76u: goto L_80A8D76;
    case 0x80A8D78u: goto L_80A8D78;
    case 0x80A8D7Au: goto L_80A8D7A;
    case 0x80A8D7Cu: goto L_80A8D7C;
    case 0x80A8D7Eu: goto L_80A8D7E;
    case 0x80A8D80u: goto L_80A8D80;
    case 0x80A8D82u: goto L_80A8D82;
    case 0x80A8D84u: goto L_80A8D84;
    case 0x80A8D86u: goto L_80A8D86;
    case 0x80A8D88u: goto L_80A8D88;
    case 0x80A8D8Au: goto L_80A8D8A;
    case 0x80A8D8Cu: goto L_80A8D8C;
    case 0x80A8D8Eu: goto L_80A8D8E;
    case 0x80A8D90u: goto L_80A8D90;
    case 0x80A8D92u: goto L_80A8D92;
    case 0x80A8D94u: goto L_80A8D94;
    case 0x80A8D96u: goto L_80A8D96;
    case 0x80A8D98u: goto L_80A8D98;
    case 0x80A8D9Au: goto L_80A8D9A;
    case 0x80A8D9Cu: goto L_80A8D9C;
    case 0x80A8D9Eu: goto L_80A8D9E;
    case 0x80A8DA0u: goto L_80A8DA0;
    case 0x80A8DA2u: goto L_80A8DA2;
    case 0x80A8DA4u: goto L_80A8DA4;
    case 0x80A8DA6u: goto L_80A8DA6;
    case 0x80A8DA8u: goto L_80A8DA8;
    case 0x80A8DAAu: goto L_80A8DAA;
    case 0x80A8DACu: goto L_80A8DAC;
    case 0x80A8DAEu: goto L_80A8DAE;
    default: goto bad;
    }
L_80A8D38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8D3A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A8D3C: cyc -= 2; r0 = rd8(r3 + 14);
L_80A8D3E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A8D40: cyc -= 2; w8(r3 + 14, r0);
L_80A8D42: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A8D44: cyc -= 2; CMP(r0, 0x0u);
L_80A8D46: cyc -= 2; if (!fz) goto L_80A8D70;
L_80A8D48: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A8D4A: cyc -= 2; w8(r3 + 12, r0);
L_80A8D4C: cyc -= 2; r1 = rd8(r3 + 16);
L_80A8D4E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A8D50: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8D52: cyc -= 2; w8(r3 + 16, r0);
L_80A8D54: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80A8D56: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A8D58: cyc -= 2; r0 = rd8(r2 + 0);
L_80A8D5A: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A8D5C: cyc -= 2; r0 |= r1; NZ(r0);
L_80A8D5E: cyc -= 2; w8(r2 + 0, r0);
L_80A8D60: cyc -= 2; r0 = ldr16(r3 + 50);
L_80A8D62: cyc -= 2; ADDS(r0, r0, 0x6u);
L_80A8D64: cyc -= 2; w16(r3 + 50, r0);
L_80A8D66: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A8D68: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A8D6A: cyc -= 2; r14 = 0x8003D6Eu;
L_80A8D6C: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x80A8D6Fu; pc = t & ~1u; goto out; }
L_80A8D6E: cyc -= 2; goto L_80A8DAE;
L_80A8D70: cyc -= 2; r1 = ldr16(r3 + 54);
L_80A8D72: cyc -= 2; r2 = 0x36u; NZ(r2);
L_80A8D74: cyc -= 2; r0 = ldrsh(r3 + r2);
L_80A8D76: cyc -= 2; CMP(r0, 0x0u);
L_80A8D78: cyc -= 2; if (fz) goto L_80A8D7E;
L_80A8D7A: cyc -= 2; ADDS(r0, r1, 0x1u);
L_80A8D7C: cyc -= 2; w16(r3 + 54, r0);
L_80A8D7E: cyc -= 2; r1 = rd8(r3 + 21);
L_80A8D80: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A8D82: cyc -= 2; r0 = 0x80C8888u;
L_80A8D84: cyc -= 2; ADDS(r1, r1, r0);
L_80A8D86: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A8D88: cyc -= 2; r2 = ldrsh(r1 + r4);
L_80A8D8A: cyc -= 2; r4 = 0x24u; NZ(r4);
L_80A8D8C: cyc -= 2; r0 = ldrsh(r3 + r4);
L_80A8D8E: cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
L_80A8D90: cyc -= 2; r0 = ldr32(r3 + 44);
L_80A8D92: cyc -= 2; ADDS(r0, r0, r2);
L_80A8D94: cyc -= 2; w32(r3 + 44, r0);
L_80A8D96: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80A8D98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A8D9A: cyc -= 2; r1 = ldrsh(r1 + r0);
L_80A8D9C: cyc -= 2; r2 = 0x24u; NZ(r2);
L_80A8D9E: cyc -= 2; r0 = ldrsh(r3 + r2);
L_80A8DA0: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_80A8DA2: cyc -= 2; r0 = ldr32(r3 + 48);
L_80A8DA4: cyc -= 2; SUBS(r0, r0, r1);
L_80A8DA6: cyc -= 2; w32(r3 + 48, r0);
L_80A8DA8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A8DAA: cyc -= 2; r14 = 0x8003DAEu;
L_80A8DAC: cyc -= 2; { u32 t = r14 + 1374; r14 = 0x80A8DAFu; pc = t & ~1u; goto out; }
L_80A8DAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8DB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9163(void)
{
    REGS();
    switch (pc) {
    case 0x80A8DB4u: goto L_80A8DB4;
    case 0x80A8DB6u: goto L_80A8DB6;
    case 0x80A8DB8u: goto L_80A8DB8;
    case 0x80A8DBAu: goto L_80A8DBA;
    case 0x80A8DBCu: goto L_80A8DBC;
    case 0x80A8DBEu: goto L_80A8DBE;
    case 0x80A8DC0u: goto L_80A8DC0;
    case 0x80A8DC2u: goto L_80A8DC2;
    case 0x80A8DC4u: goto L_80A8DC4;
    case 0x80A8DC6u: goto L_80A8DC6;
    case 0x80A8DC8u: goto L_80A8DC8;
    case 0x80A8DCAu: goto L_80A8DCA;
    case 0x80A8DCCu: goto L_80A8DCC;
    case 0x80A8DCEu: goto L_80A8DCE;
    case 0x80A8DD0u: goto L_80A8DD0;
    default: goto bad;
    }
L_80A8DB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8DB6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8DB8: cyc -= 2; r14 = 0x8003DBCu;
L_80A8DBA: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x80A8DBDu; pc = t & ~1u; goto out; }
L_80A8DBC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8DBE: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A8DC0: cyc -= 2; r1 = rd8(r0 + 0);
L_80A8DC2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8DC4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8DC6: cyc -= 2; CMP(r0, 0x0u);
L_80A8DC8: cyc -= 2; if (fz) goto L_80A8DD0;
L_80A8DCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8DCC: cyc -= 2; r14 = 0x805DDD0u;
L_80A8DCE: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x80A8DD1u; pc = t & ~1u; goto out; }
L_80A8DD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8DD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9164(void)
{
    REGS();
    switch (pc) {
    case 0x80A8DD4u: goto L_80A8DD4;
    case 0x80A8DD6u: goto L_80A8DD6;
    case 0x80A8DD8u: goto L_80A8DD8;
    case 0x80A8DDAu: goto L_80A8DDA;
    case 0x80A8DDCu: goto L_80A8DDC;
    case 0x80A8DDEu: goto L_80A8DDE;
    case 0x80A8DE0u: goto L_80A8DE0;
    case 0x80A8DE2u: goto L_80A8DE2;
    case 0x80A8DE4u: goto L_80A8DE4;
    case 0x80A8DE6u: goto L_80A8DE6;
    case 0x80A8DE8u: goto L_80A8DE8;
    case 0x80A8DEAu: goto L_80A8DEA;
    default: goto bad;
    }
L_80A8DD4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A8DD6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A8DD8: cyc -= 2; r4 = 0x81291F4u;
L_80A8DDA: cyc -= 2; r14 = 0x8001DDEu;
L_80A8DDC: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x80A8DDFu; pc = t & ~1u; goto out; }
L_80A8DDE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A8DE0: cyc -= 2; ADDS(r0, r0, r4);
L_80A8DE2: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A8DE4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8DE6: cyc -= 2; r14 = 0x8000DEAu;
L_80A8DE8: cyc -= 2; { u32 t = r14 + 338; r14 = 0x80A8DEBu; pc = t & ~1u; goto out; }
L_80A8DEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8DECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9165(void)
{
    REGS();
    switch (pc) {
    case 0x80A8DF0u: goto L_80A8DF0;
    case 0x80A8DF2u: goto L_80A8DF2;
    case 0x80A8DF4u: goto L_80A8DF4;
    case 0x80A8DF6u: goto L_80A8DF6;
    case 0x80A8DF8u: goto L_80A8DF8;
    case 0x80A8DFAu: goto L_80A8DFA;
    case 0x80A8DFCu: goto L_80A8DFC;
    case 0x80A8DFEu: goto L_80A8DFE;
    case 0x80A8E00u: goto L_80A8E00;
    default: goto bad;
    }
L_80A8DF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A8DF2: cyc -= 2; r2 = 0x8129208u;
L_80A8DF4: cyc -= 2; r1 = rd8(r0 + 12);
L_80A8DF6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A8DF8: cyc -= 2; ADDS(r1, r1, r2);
L_80A8DFA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A8DFC: cyc -= 2; r14 = 0x8000E00u;
L_80A8DFE: cyc -= 2; { u32 t = r14 + 316; r14 = 0x80A8E01u; pc = t & ~1u; goto out; }
L_80A8E00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9166(void)
{
    REGS();
    switch (pc) {
    case 0x80A8E08u: goto L_80A8E08;
    case 0x80A8E0Au: goto L_80A8E0A;
    case 0x80A8E0Cu: goto L_80A8E0C;
    case 0x80A8E0Eu: goto L_80A8E0E;
    case 0x80A8E10u: goto L_80A8E10;
    case 0x80A8E12u: goto L_80A8E12;
    case 0x80A8E14u: goto L_80A8E14;
    case 0x80A8E16u: goto L_80A8E16;
    case 0x80A8E18u: goto L_80A8E18;
    case 0x80A8E1Au: goto L_80A8E1A;
    case 0x80A8E1Cu: goto L_80A8E1C;
    case 0x80A8E1Eu: goto L_80A8E1E;
    case 0x80A8E20u: goto L_80A8E20;
    case 0x80A8E22u: goto L_80A8E22;
    case 0x80A8E24u: goto L_80A8E24;
    case 0x80A8E26u: goto L_80A8E26;
    case 0x80A8E28u: goto L_80A8E28;
    case 0x80A8E2Au: goto L_80A8E2A;
    case 0x80A8E2Cu: goto L_80A8E2C;
    case 0x80A8E2Eu: goto L_80A8E2E;
    case 0x80A8E30u: goto L_80A8E30;
    case 0x80A8E32u: goto L_80A8E32;
    case 0x80A8E34u: goto L_80A8E34;
    case 0x80A8E36u: goto L_80A8E36;
    case 0x80A8E38u: goto L_80A8E38;
    case 0x80A8E3Au: goto L_80A8E3A;
    case 0x80A8E3Cu: goto L_80A8E3C;
    case 0x80A8E3Eu: goto L_80A8E3E;
    case 0x80A8E40u: goto L_80A8E40;
    case 0x80A8E42u: goto L_80A8E42;
    case 0x80A8E44u: goto L_80A8E44;
    case 0x80A8E46u: goto L_80A8E46;
    case 0x80A8E48u: goto L_80A8E48;
    case 0x80A8E4Au: goto L_80A8E4A;
    case 0x80A8E4Cu: goto L_80A8E4C;
    case 0x80A8E4Eu: goto L_80A8E4E;
    case 0x80A8E50u: goto L_80A8E50;
    case 0x80A8E52u: goto L_80A8E52;
    case 0x80A8E54u: goto L_80A8E54;
    case 0x80A8E56u: goto L_80A8E56;
    case 0x80A8E58u: goto L_80A8E58;
    case 0x80A8E5Au: goto L_80A8E5A;
    case 0x80A8E5Cu: goto L_80A8E5C;
    case 0x80A8E5Eu: goto L_80A8E5E;
    case 0x80A8E60u: goto L_80A8E60;
    case 0x80A8E62u: goto L_80A8E62;
    case 0x80A8E64u: goto L_80A8E64;
    case 0x80A8E66u: goto L_80A8E66;
    case 0x80A8E68u: goto L_80A8E68;
    case 0x80A8E6Au: goto L_80A8E6A;
    case 0x80A8E6Cu: goto L_80A8E6C;
    case 0x80A8E6Eu: goto L_80A8E6E;
    case 0x80A8E70u: goto L_80A8E70;
    case 0x80A8E72u: goto L_80A8E72;
    case 0x80A8E74u: goto L_80A8E74;
    case 0x80A8E76u: goto L_80A8E76;
    case 0x80A8E78u: goto L_80A8E78;
    case 0x80A8E7Au: goto L_80A8E7A;
    case 0x80A8E7Cu: goto L_80A8E7C;
    case 0x80A8E7Eu: goto L_80A8E7E;
    case 0x80A8E80u: goto L_80A8E80;
    case 0x80A8E82u: goto L_80A8E82;
    case 0x80A8E84u: goto L_80A8E84;
    case 0x80A8E86u: goto L_80A8E86;
    case 0x80A8E88u: goto L_80A8E88;
    case 0x80A8E8Au: goto L_80A8E8A;
    case 0x80A8E8Cu: goto L_80A8E8C;
    case 0x80A8E8Eu: goto L_80A8E8E;
    case 0x80A8E90u: goto L_80A8E90;
    case 0x80A8E92u: goto L_80A8E92;
    case 0x80A8E94u: goto L_80A8E94;
    case 0x80A8E96u: goto L_80A8E96;
    case 0x80A8E98u: goto L_80A8E98;
    case 0x80A8E9Au: goto L_80A8E9A;
    case 0x80A8E9Cu: goto L_80A8E9C;
    case 0x80A8E9Eu: goto L_80A8E9E;
    case 0x80A8EA0u: goto L_80A8EA0;
    case 0x80A8EA2u: goto L_80A8EA2;
    case 0x80A8EA4u: goto L_80A8EA4;
    case 0x80A8EA6u: goto L_80A8EA6;
    case 0x80A8EA8u: goto L_80A8EA8;
    case 0x80A8EAAu: goto L_80A8EAA;
    case 0x80A8EACu: goto L_80A8EAC;
    case 0x80A8EAEu: goto L_80A8EAE;
    case 0x80A8EB0u: goto L_80A8EB0;
    case 0x80A8EB2u: goto L_80A8EB2;
    case 0x80A8EB4u: goto L_80A8EB4;
    case 0x80A8EB6u: goto L_80A8EB6;
    case 0x80A8EB8u: goto L_80A8EB8;
    case 0x80A8EBAu: goto L_80A8EBA;
    case 0x80A8EBCu: goto L_80A8EBC;
    case 0x80A8EBEu: goto L_80A8EBE;
    default: goto bad;
    }
L_80A8E08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A8E0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8E0C: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A8E0E: cyc -= 2; w8(r4 + 12, r5);
L_80A8E10: cyc -= 2; r0 = rd8(r4 + 10);
L_80A8E12: cyc -= 2; CMP(r0, 0x1u);
L_80A8E14: cyc -= 2; if (fz) goto L_80A8E58;
L_80A8E16: cyc -= 2; CMP(r0, 0x1u);
L_80A8E18: cyc -= 2; if (!fz && fn == fv) goto L_80A8E20;
L_80A8E1A: cyc -= 2; CMP(r0, 0x0u);
L_80A8E1C: cyc -= 2; if (fz) goto L_80A8E2A;
L_80A8E1E: cyc -= 2; { pc = 0x80A8F4Eu; goto out; }
L_80A8E20: cyc -= 2; CMP(r0, 0x2u);
L_80A8E22: cyc -= 2; if (fz) { pc = 0x80A8EC8u; goto out; }
L_80A8E24: cyc -= 2; CMP(r0, 0x3u);
L_80A8E26: cyc -= 2; if (fz) { pc = 0x80A8F10u; goto out; }
L_80A8E28: cyc -= 2; { pc = 0x80A8F4Eu; goto out; }
L_80A8E2A: cyc -= 2; r1 = 0x90u; NZ(r1);
L_80A8E2C: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80A8E2E: cyc -= 2; r2 = rd8(r4 + 21);
L_80A8E30: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8E32: cyc -= 2; r14 = 0x806EE36u;
L_80A8E34: cyc -= 2; { u32 t = r14 + 566; r14 = 0x80A8E37u; pc = t & ~1u; goto out; }
L_80A8E36: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A8E38: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8E3A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A8E3C: cyc -= 2; w16(r4 + 36, r0);
L_80A8E3E: cyc -= 2; w8(r4 + 14, r1);
L_80A8E40: cyc -= 2; r0 = rd8(r4 + 21);
L_80A8E42: cyc -= 2; w8(r4 + 15, r0);
L_80A8E44: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A8E46: cyc -= 2; ADDS(r1, r1, 0x78u);
L_80A8E48: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80A8E4A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A8E4C: cyc -= 2; w16(r1 + 0, r0);
L_80A8E4E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8E50: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A8E52: cyc -= 2; r14 = 0x8003E56u;
L_80A8E54: cyc -= 2; { u32 t = r14 + 1262; r14 = 0x80A8E57u; pc = t & ~1u; goto out; }
L_80A8E56: cyc -= 2; { pc = 0x80A8F4Eu; goto out; }
L_80A8E58: cyc -= 2; r0 = rd8(r4 + 25);
L_80A8E5A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A8E5C: cyc -= 2; r0 |= r1; NZ(r0);
L_80A8E5E: cyc -= 2; w8(r4 + 25, r0);
L_80A8E60: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A8E62: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A8E64: cyc -= 2; r1 = rd8(r2 + 0);
L_80A8E66: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A8E68: cyc -= 2; SUBS(r0, 0u, r0);
L_80A8E6A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8E6C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A8E6E: cyc -= 2; r0 |= r1; NZ(r0);
L_80A8E70: cyc -= 2; w8(r2 + 0, r0);
L_80A8E72: cyc -= 2; r14 = 0x8000E76u;
L_80A8E74: cyc -= 2; { u32 t = r14 + 34; r14 = 0x80A8E77u; pc = t & ~1u; goto out; }
L_80A8E76: cyc -= 2; r2 = 0x1FFu;
L_80A8E78: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A8E7A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8E7C: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A8E7E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A8E80: cyc -= 2; ADDS(r0, r0, r1);
L_80A8E82: cyc -= 2; w16(r4 + 36, r0);
L_80A8E84: cyc -= 2; r14 = 0x8000E88u;
L_80A8E86: cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A8E89u; pc = t & ~1u; goto out; }
L_80A8E88: cyc -= 2; r1 = 0x1FFFu;
L_80A8E8A: cyc -= 2; r1 &= r0; NZ(r1);
L_80A8E8C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A8E8E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80A8E90: cyc -= 2; ADDS(r1, r1, r0);
L_80A8E92: cyc -= 2; w32(r4 + 32, r1);
L_80A8E94: cyc -= 2; r14 = 0x8000E98u;
L_80A8E96: cyc -= 2; { u32 t = r14 + 0; r14 = 0x80A8E99u; pc = t & ~1u; goto out; }
L_80A8E98: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A8E9A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8E9C: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80A8E9E: cyc -= 2; r1 = rd8(r4 + 21);
L_80A8EA0: cyc -= 2; SUBS(r1, r1, r0);
L_80A8EA2: cyc -= 2; w8(r4 + 21, r1);
L_80A8EA4: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80A8EA6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A8EA8: cyc -= 2; w32(r4 + 120, r0);
L_80A8EAA: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80A8EAC: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80A8EAE: cyc -= 2; r2 = rd8(r4 + 21);
L_80A8EB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8EB2: cyc -= 2; r14 = 0x806EEB6u;
L_80A8EB4: cyc -= 2; { u32 t = r14 + 438; r14 = 0x80A8EB7u; pc = t & ~1u; goto out; }
L_80A8EB6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8EB8: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A8EBA: cyc -= 2; r14 = 0x8003EBEu;
L_80A8EBC: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x80A8EBFu; pc = t & ~1u; goto out; }
L_80A8EBE: cyc -= 2; { pc = 0x80A8F4Eu; goto out; }
    pc = 0x80A8EC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9167(void)
{
    REGS();
    switch (pc) {
    case 0x80A8EC8u: goto L_80A8EC8;
    case 0x80A8ECAu: goto L_80A8ECA;
    case 0x80A8ECCu: goto L_80A8ECC;
    case 0x80A8ECEu: goto L_80A8ECE;
    case 0x80A8ED0u: goto L_80A8ED0;
    case 0x80A8ED2u: goto L_80A8ED2;
    case 0x80A8ED4u: goto L_80A8ED4;
    case 0x80A8ED6u: goto L_80A8ED6;
    case 0x80A8ED8u: goto L_80A8ED8;
    case 0x80A8EDAu: goto L_80A8EDA;
    case 0x80A8EDCu: goto L_80A8EDC;
    case 0x80A8EDEu: goto L_80A8EDE;
    case 0x80A8EE0u: goto L_80A8EE0;
    case 0x80A8EE2u: goto L_80A8EE2;
    case 0x80A8EE4u: goto L_80A8EE4;
    case 0x80A8EE6u: goto L_80A8EE6;
    case 0x80A8EE8u: goto L_80A8EE8;
    case 0x80A8EEAu: goto L_80A8EEA;
    case 0x80A8EECu: goto L_80A8EEC;
    case 0x80A8EEEu: goto L_80A8EEE;
    case 0x80A8EF0u: goto L_80A8EF0;
    case 0x80A8EF2u: goto L_80A8EF2;
    case 0x80A8EF4u: goto L_80A8EF4;
    case 0x80A8EF6u: goto L_80A8EF6;
    case 0x80A8EF8u: goto L_80A8EF8;
    case 0x80A8EFAu: goto L_80A8EFA;
    case 0x80A8EFCu: goto L_80A8EFC;
    case 0x80A8EFEu: goto L_80A8EFE;
    case 0x80A8F00u: goto L_80A8F00;
    case 0x80A8F02u: goto L_80A8F02;
    case 0x80A8F04u: goto L_80A8F04;
    case 0x80A8F06u: goto L_80A8F06;
    case 0x80A8F08u: goto L_80A8F08;
    case 0x80A8F0Au: goto L_80A8F0A;
    case 0x80A8F0Cu: goto L_80A8F0C;
    case 0x80A8F0Eu: goto L_80A8F0E;
    case 0x80A8F10u: goto L_80A8F10;
    case 0x80A8F12u: goto L_80A8F12;
    case 0x80A8F14u: goto L_80A8F14;
    case 0x80A8F16u: goto L_80A8F16;
    case 0x80A8F18u: goto L_80A8F18;
    case 0x80A8F1Au: goto L_80A8F1A;
    case 0x80A8F1Cu: goto L_80A8F1C;
    case 0x80A8F1Eu: goto L_80A8F1E;
    case 0x80A8F20u: goto L_80A8F20;
    case 0x80A8F22u: goto L_80A8F22;
    case 0x80A8F24u: goto L_80A8F24;
    case 0x80A8F26u: goto L_80A8F26;
    case 0x80A8F28u: goto L_80A8F28;
    case 0x80A8F2Au: goto L_80A8F2A;
    case 0x80A8F2Cu: goto L_80A8F2C;
    case 0x80A8F2Eu: goto L_80A8F2E;
    case 0x80A8F30u: goto L_80A8F30;
    case 0x80A8F32u: goto L_80A8F32;
    case 0x80A8F34u: goto L_80A8F34;
    case 0x80A8F36u: goto L_80A8F36;
    case 0x80A8F38u: goto L_80A8F38;
    case 0x80A8F3Au: goto L_80A8F3A;
    case 0x80A8F3Cu: goto L_80A8F3C;
    case 0x80A8F3Eu: goto L_80A8F3E;
    case 0x80A8F40u: goto L_80A8F40;
    case 0x80A8F42u: goto L_80A8F42;
    case 0x80A8F44u: goto L_80A8F44;
    case 0x80A8F46u: goto L_80A8F46;
    case 0x80A8F48u: goto L_80A8F48;
    case 0x80A8F4Au: goto L_80A8F4A;
    case 0x80A8F4Cu: goto L_80A8F4C;
    case 0x80A8F4Eu: goto L_80A8F4E;
    case 0x80A8F50u: goto L_80A8F50;
    case 0x80A8F52u: goto L_80A8F52;
    case 0x80A8F54u: goto L_80A8F54;
    default: goto bad;
    }
L_80A8EC8: cyc -= 2; r14 = 0x7FFFECCu;
L_80A8ECA: cyc -= 2; { u32 t = r14 + 4044; r14 = 0x80A8ECDu; pc = t & ~1u; goto out; }
L_80A8ECC: cyc -= 2; r0 &= r5; NZ(r0);
L_80A8ECE: cyc -= 2; CMP(r0, 0x0u);
L_80A8ED0: cyc -= 2; if (fz) goto L_80A8EE2;
L_80A8ED2: cyc -= 2; r14 = 0x7FFFED6u;
L_80A8ED4: cyc -= 2; { u32 t = r14 + 4034; r14 = 0x80A8ED7u; pc = t & ~1u; goto out; }
L_80A8ED6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A8ED8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8EDA: cyc -= 2; r1 = rd8(r4 + 21);
L_80A8EDC: cyc -= 2; ADDS(r0, r0, r1);
L_80A8EDE: cyc -= 2; w8(r4 + 21, r0);
L_80A8EE0: cyc -= 2; goto L_80A8EF0;
L_80A8EE2: cyc -= 2; r14 = 0x7FFFEE6u;
L_80A8EE4: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80A8EE7u; pc = t & ~1u; goto out; }
L_80A8EE6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A8EE8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8EEA: cyc -= 2; r1 = rd8(r4 + 21);
L_80A8EEC: cyc -= 2; SUBS(r1, r1, r0);
L_80A8EEE: cyc -= 2; w8(r4 + 21, r1);
L_80A8EF0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8EF2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A8EF4: cyc -= 2; w16(r4 + 36, r0);
L_80A8EF6: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80A8EF8: cyc -= 2; w8(r4 + 14, r0);
L_80A8EFA: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A8EFC: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80A8EFE: cyc -= 2; r2 = rd8(r4 + 21);
L_80A8F00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8F02: cyc -= 2; r14 = 0x806EF06u;
L_80A8F04: cyc -= 2; { u32 t = r14 + 358; r14 = 0x80A8F07u; pc = t & ~1u; goto out; }
L_80A8F06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8F08: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A8F0A: cyc -= 2; r14 = 0x8003F0Eu;
L_80A8F0C: cyc -= 2; { u32 t = r14 + 1002; r14 = 0x80A8F0Fu; pc = t & ~1u; goto out; }
L_80A8F0E: cyc -= 2; goto L_80A8F4E;
L_80A8F10: cyc -= 2; r0 = 0x3001160u;
L_80A8F12: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A8F14: cyc -= 2; r14 = 0x806EF18u;
L_80A8F16: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80A8F19u; pc = t & ~1u; goto out; }
L_80A8F18: cyc -= 2; r0 = 0xFF600000u;
L_80A8F1A: cyc -= 2; w32(r4 + 52, r0);
L_80A8F1C: cyc -= 2; r0 = ldr16(r4 + 46);
L_80A8F1E: cyc -= 2; ADDS(r0, r0, 0x60u);
L_80A8F20: cyc -= 2; w16(r4 + 46, r0);
L_80A8F22: cyc -= 2; r0 = ldr16(r4 + 50);
L_80A8F24: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80A8F26: cyc -= 2; w16(r4 + 50, r0);
L_80A8F28: cyc -= 2; r14 = 0x7FFFF2Cu;
L_80A8F2A: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80A8F2Du; pc = t & ~1u; goto out; }
L_80A8F2C: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A8F2E: cyc -= 2; r14 = 0x7FFFF32u;
L_80A8F30: cyc -= 2; { u32 t = r14 + 4094; r14 = 0x80A8F33u; pc = t & ~1u; goto out; }
L_80A8F32: cyc -= 2; r1 = ldr16(r4 + 46);
L_80A8F34: cyc -= 2; SUBS(r1, r1, r0);
L_80A8F36: cyc -= 2; w16(r4 + 46, r1);
L_80A8F38: cyc -= 2; r14 = 0x7FFFF3Cu;
L_80A8F3A: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x80A8F3Du; pc = t & ~1u; goto out; }
L_80A8F3C: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A8F3E: cyc -= 2; r1 &= r0; NZ(r1);
L_80A8F40: cyc -= 2; r0 = ldr16(r4 + 50);
L_80A8F42: cyc -= 2; SUBS(r0, r0, r1);
L_80A8F44: cyc -= 2; w16(r4 + 50, r0);
L_80A8F46: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8F48: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A8F4A: cyc -= 2; r14 = 0x8003F4Eu;
L_80A8F4C: cyc -= 2; { u32 t = r14 + 938; r14 = 0x80A8F4Fu; pc = t & ~1u; goto out; }
L_80A8F4E: cyc -= 2; r0 = 0x1B5u;
L_80A8F50: cyc -= 2; r14 = 0x80A1F54u;
L_80A8F52: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x80A8F55u; pc = t & ~1u; goto out; }
L_80A8F54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8F56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9168(void)
{
    REGS();
    switch (pc) {
    case 0x80A8F64u: goto L_80A8F64;
    case 0x80A8F66u: goto L_80A8F66;
    case 0x80A8F68u: goto L_80A8F68;
    case 0x80A8F6Au: goto L_80A8F6A;
    case 0x80A8F6Cu: goto L_80A8F6C;
    case 0x80A8F6Eu: goto L_80A8F6E;
    case 0x80A8F70u: goto L_80A8F70;
    case 0x80A8F72u: goto L_80A8F72;
    case 0x80A8F74u: goto L_80A8F74;
    case 0x80A8F76u: goto L_80A8F76;
    case 0x80A8F78u: goto L_80A8F78;
    case 0x80A8F7Au: goto L_80A8F7A;
    case 0x80A8F7Cu: goto L_80A8F7C;
    case 0x80A8F7Eu: goto L_80A8F7E;
    case 0x80A8F80u: goto L_80A8F80;
    case 0x80A8F82u: goto L_80A8F82;
    case 0x80A8F84u: goto L_80A8F84;
    case 0x80A8F86u: goto L_80A8F86;
    case 0x80A8F88u: goto L_80A8F88;
    case 0x80A8F8Au: goto L_80A8F8A;
    case 0x80A8F8Cu: goto L_80A8F8C;
    case 0x80A8F8Eu: goto L_80A8F8E;
    case 0x80A8F90u: goto L_80A8F90;
    case 0x80A8F92u: goto L_80A8F92;
    case 0x80A8F94u: goto L_80A8F94;
    case 0x80A8F96u: goto L_80A8F96;
    case 0x80A8F98u: goto L_80A8F98;
    case 0x80A8F9Au: goto L_80A8F9A;
    case 0x80A8F9Cu: goto L_80A8F9C;
    case 0x80A8F9Eu: goto L_80A8F9E;
    case 0x80A8FA0u: goto L_80A8FA0;
    case 0x80A8FA2u: goto L_80A8FA2;
    case 0x80A8FA4u: goto L_80A8FA4;
    case 0x80A8FA6u: goto L_80A8FA6;
    case 0x80A8FA8u: goto L_80A8FA8;
    case 0x80A8FAAu: goto L_80A8FAA;
    case 0x80A8FACu: goto L_80A8FAC;
    case 0x80A8FAEu: goto L_80A8FAE;
    case 0x80A8FB0u: goto L_80A8FB0;
    case 0x80A8FB2u: goto L_80A8FB2;
    case 0x80A8FB4u: goto L_80A8FB4;
    case 0x80A8FB6u: goto L_80A8FB6;
    case 0x80A8FB8u: goto L_80A8FB8;
    case 0x80A8FBAu: goto L_80A8FBA;
    case 0x80A8FBCu: goto L_80A8FBC;
    case 0x80A8FBEu: goto L_80A8FBE;
    case 0x80A8FC0u: goto L_80A8FC0;
    case 0x80A8FC2u: goto L_80A8FC2;
    case 0x80A8FC4u: goto L_80A8FC4;
    case 0x80A8FC6u: goto L_80A8FC6;
    case 0x80A8FC8u: goto L_80A8FC8;
    case 0x80A8FCAu: goto L_80A8FCA;
    case 0x80A8FCCu: goto L_80A8FCC;
    case 0x80A8FCEu: goto L_80A8FCE;
    case 0x80A8FD0u: goto L_80A8FD0;
    case 0x80A8FD2u: goto L_80A8FD2;
    case 0x80A8FD4u: goto L_80A8FD4;
    case 0x80A8FD6u: goto L_80A8FD6;
    case 0x80A8FD8u: goto L_80A8FD8;
    case 0x80A8FDAu: goto L_80A8FDA;
    case 0x80A8FDCu: goto L_80A8FDC;
    case 0x80A8FDEu: goto L_80A8FDE;
    case 0x80A8FE0u: goto L_80A8FE0;
    case 0x80A8FE2u: goto L_80A8FE2;
    case 0x80A8FE4u: goto L_80A8FE4;
    case 0x80A8FE6u: goto L_80A8FE6;
    case 0x80A8FE8u: goto L_80A8FE8;
    case 0x80A8FEAu: goto L_80A8FEA;
    case 0x80A8FECu: goto L_80A8FEC;
    case 0x80A8FEEu: goto L_80A8FEE;
    case 0x80A8FF0u: goto L_80A8FF0;
    case 0x80A8FF2u: goto L_80A8FF2;
    case 0x80A8FF4u: goto L_80A8FF4;
    case 0x80A8FF6u: goto L_80A8FF6;
    case 0x80A8FF8u: goto L_80A8FF8;
    case 0x80A8FFAu: goto L_80A8FFA;
    case 0x80A8FFCu: goto L_80A8FFC;
    case 0x80A8FFEu: goto L_80A8FFE;
    case 0x80A9000u: goto L_80A9000;
    case 0x80A9002u: goto L_80A9002;
    case 0x80A9004u: goto L_80A9004;
    case 0x80A9006u: goto L_80A9006;
    case 0x80A9008u: goto L_80A9008;
    case 0x80A900Au: goto L_80A900A;
    case 0x80A900Cu: goto L_80A900C;
    case 0x80A900Eu: goto L_80A900E;
    case 0x80A9010u: goto L_80A9010;
    case 0x80A9012u: goto L_80A9012;
    case 0x80A9014u: goto L_80A9014;
    case 0x80A9016u: goto L_80A9016;
    case 0x80A9018u: goto L_80A9018;
    case 0x80A901Au: goto L_80A901A;
    case 0x80A901Cu: goto L_80A901C;
    case 0x80A901Eu: goto L_80A901E;
    case 0x80A9020u: goto L_80A9020;
    case 0x80A9022u: goto L_80A9022;
    case 0x80A9024u: goto L_80A9024;
    case 0x80A9026u: goto L_80A9026;
    case 0x80A9028u: goto L_80A9028;
    case 0x80A902Au: goto L_80A902A;
    case 0x80A902Cu: goto L_80A902C;
    case 0x80A902Eu: goto L_80A902E;
    case 0x80A9030u: goto L_80A9030;
    case 0x80A9032u: goto L_80A9032;
    case 0x80A9034u: goto L_80A9034;
    case 0x80A9036u: goto L_80A9036;
    case 0x80A9038u: goto L_80A9038;
    case 0x80A903Au: goto L_80A903A;
    case 0x80A903Cu: goto L_80A903C;
    case 0x80A903Eu: goto L_80A903E;
    case 0x80A9040u: goto L_80A9040;
    case 0x80A9042u: goto L_80A9042;
    case 0x80A9044u: goto L_80A9044;
    case 0x80A9046u: goto L_80A9046;
    case 0x80A9048u: goto L_80A9048;
    case 0x80A904Au: goto L_80A904A;
    case 0x80A904Cu: goto L_80A904C;
    case 0x80A904Eu: goto L_80A904E;
    case 0x80A9050u: goto L_80A9050;
    case 0x80A9052u: goto L_80A9052;
    case 0x80A9054u: goto L_80A9054;
    case 0x80A9056u: goto L_80A9056;
    case 0x80A9058u: goto L_80A9058;
    case 0x80A905Au: goto L_80A905A;
    case 0x80A905Cu: goto L_80A905C;
    case 0x80A905Eu: goto L_80A905E;
    case 0x80A9060u: goto L_80A9060;
    case 0x80A9062u: goto L_80A9062;
    case 0x80A9064u: goto L_80A9064;
    case 0x80A9066u: goto L_80A9066;
    case 0x80A9068u: goto L_80A9068;
    case 0x80A906Au: goto L_80A906A;
    case 0x80A906Cu: goto L_80A906C;
    case 0x80A906Eu: goto L_80A906E;
    case 0x80A9070u: goto L_80A9070;
    case 0x80A9072u: goto L_80A9072;
    case 0x80A9074u: goto L_80A9074;
    case 0x80A9076u: goto L_80A9076;
    case 0x80A9078u: goto L_80A9078;
    case 0x80A907Au: goto L_80A907A;
    case 0x80A907Cu: goto L_80A907C;
    case 0x80A907Eu: goto L_80A907E;
    case 0x80A9080u: goto L_80A9080;
    case 0x80A9082u: goto L_80A9082;
    case 0x80A9084u: goto L_80A9084;
    case 0x80A9086u: goto L_80A9086;
    case 0x80A9088u: goto L_80A9088;
    case 0x80A908Au: goto L_80A908A;
    case 0x80A908Cu: goto L_80A908C;
    case 0x80A908Eu: goto L_80A908E;
    case 0x80A9090u: goto L_80A9090;
    case 0x80A9092u: goto L_80A9092;
    case 0x80A9094u: goto L_80A9094;
    case 0x80A9096u: goto L_80A9096;
    case 0x80A9098u: goto L_80A9098;
    case 0x80A909Au: goto L_80A909A;
    case 0x80A909Cu: goto L_80A909C;
    case 0x80A909Eu: goto L_80A909E;
    case 0x80A90A0u: goto L_80A90A0;
    case 0x80A90A2u: goto L_80A90A2;
    case 0x80A90A4u: goto L_80A90A4;
    case 0x80A90A6u: goto L_80A90A6;
    case 0x80A90A8u: goto L_80A90A8;
    case 0x80A90AAu: goto L_80A90AA;
    case 0x80A90ACu: goto L_80A90AC;
    default: goto bad;
    }
L_80A8F64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A8F66: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8F68: cyc -= 2; r0 = rd8(r4 + 10);
L_80A8F6A: cyc -= 2; CMP(r0, 0x1u);
L_80A8F6C: cyc -= 2; if (!fz) goto L_80A8F70;
L_80A8F6E: cyc -= 2; { pc = 0x80A9100u; goto out; }
L_80A8F70: cyc -= 2; CMP(r0, 0x1u);
L_80A8F72: cyc -= 2; if (!fz && fn == fv) goto L_80A8F7A;
L_80A8F74: cyc -= 2; CMP(r0, 0x0u);
L_80A8F76: cyc -= 2; if (fz) goto L_80A8F88;
L_80A8F78: cyc -= 2; { pc = 0x80A91E6u; goto out; }
L_80A8F7A: cyc -= 2; CMP(r0, 0x2u);
L_80A8F7C: cyc -= 2; if (!fz) goto L_80A8F80;
L_80A8F7E: cyc -= 2; { pc = 0x80A9198u; goto out; }
L_80A8F80: cyc -= 2; CMP(r0, 0x3u);
L_80A8F82: cyc -= 2; if (!fz) goto L_80A8F86;
L_80A8F84: cyc -= 2; { pc = 0x80A91CAu; goto out; }
L_80A8F86: cyc -= 2; { pc = 0x80A91E6u; goto out; }
L_80A8F88: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A8F8A: cyc -= 2; r0 = rd8(r0 + 12);
L_80A8F8C: cyc -= 2; CMP(r0, 0x2u);
L_80A8F8E: cyc -= 2; if (!fz) goto L_80A8F94;
L_80A8F90: cyc -= 2; r14 = 0x805DF94u;
L_80A8F92: cyc -= 2; { u32 t = r14 + 628; r14 = 0x80A8F95u; pc = t & ~1u; goto out; }
L_80A8F94: cyc -= 2; r0 = rd8(r4 + 11);
L_80A8F96: cyc -= 2; CMP(r0, 0x0u);
L_80A8F98: cyc -= 2; if (!fz) goto L_80A8FD8;
L_80A8F9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8F9C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A8F9E: cyc -= 2; r1 = rd8(r0 + 0);
L_80A8FA0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8FA2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8FA4: cyc -= 2; CMP(r0, 0x0u);
L_80A8FA6: cyc -= 2; if (fz) goto L_80A8FD8;
L_80A8FA8: cyc -= 2; r5 = 0x7Fu; NZ(r5);
L_80A8FAA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8FAC: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8FAE: cyc -= 2; CMP(r0, 0x0u);
L_80A8FB0: cyc -= 2; if (!fz) goto L_80A8FB8;
L_80A8FB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8FB4: cyc -= 2; r14 = 0x80A8FB8u;
L_80A8FB6: cyc -= 2; { u32 t = r14 + 560; r14 = 0x80A8FB9u; pc = t & ~1u; goto out; }
L_80A8FB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8FBA: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A8FBC: cyc -= 2; r0 = rd8(r0 + 0);
L_80A8FBE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A8FC0: cyc -= 2; w8(r4 + 21, r0);
L_80A8FC2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A8FC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8FC6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A8FC8: cyc -= 2; w16(r4 + 36, r0);
L_80A8FCA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A8FCC: cyc -= 2; w8(r4 + 11, r0);
L_80A8FCE: cyc -= 2; w8(r4 + 14, r1);
L_80A8FD0: cyc -= 2; r1 = rd8(r4 + 16);
L_80A8FD2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8FD4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8FD6: cyc -= 2; w8(r4 + 16, r0);
L_80A8FD8: cyc -= 2; r1 = ldr32(r4 + 80);
L_80A8FDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8FDC: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80A8FDE: cyc -= 2; r14 = 0x806EFE2u;
L_80A8FE0: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80A8FE3u; pc = t & ~1u; goto out; }
L_80A8FE2: cyc -= 2; CMP(r0, 0x0u);
L_80A8FE4: cyc -= 2; if (fz) goto L_80A9040;
L_80A8FE6: cyc -= 2; r0 = rd8(r4 + 11);
L_80A8FE8: cyc -= 2; CMP(r0, 0x0u);
L_80A8FEA: cyc -= 2; if (!fz) goto L_80A8FFC;
L_80A8FEC: cyc -= 2; r0 = rd8(r4 + 21);
L_80A8FEE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A8FF0: cyc -= 2; r0 ^= r1; NZ(r0);
L_80A8FF2: cyc -= 2; w8(r4 + 21, r0);
L_80A8FF4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8FF6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A8FF8: cyc -= 2; w16(r4 + 36, r0);
L_80A8FFA: cyc -= 2; goto L_80A9040;
L_80A8FFC: cyc -= 2; r1 = ldr32(r4 + 80);
L_80A8FFE: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80A9000: cyc -= 2; r0 = rd8(r1 + 0);
L_80A9002: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A9004: cyc -= 2; w8(r1 + 0, r0);
L_80A9006: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A9008: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A900A: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80A900C: cyc -= 2; w8(r0 + 0, r1);
L_80A900E: cyc -= 2; r1 = ldr32(r4 + 80);
L_80A9010: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A9012: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80A9014: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9016: cyc -= 2; CMP(r0, 0x0u);
L_80A9018: cyc -= 2; if (fz) goto L_80A9034;
L_80A901A: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80A901C: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80A901E: cyc -= 2; w8(r1 + 0, r0);
L_80A9020: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A9022: cyc -= 2; ADDS(r0, r0, 0x46u);
L_80A9024: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A9026: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A9028: cyc -= 2; w16(r0 + 0, r1);
L_80A902A: cyc -= 2; r1 = ldr32(r4 + 80);
L_80A902C: cyc -= 2; r0 = rd8(r4 + 21);
L_80A902E: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_80A9030: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80A9032: cyc -= 2; w8(r1 + 0, r0);
L_80A9034: cyc -= 2; r0 = 0x127u;
L_80A9036: cyc -= 2; r14 = 0x80A203Au;
L_80A9038: cyc -= 2; { u32 t = r14 + 2630; r14 = 0x80A903Bu; pc = t & ~1u; goto out; }
L_80A903A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A903C: cyc -= 2; r14 = 0x80A9040u;
L_80A903E: cyc -= 2; { u32 t = r14 + 424; r14 = 0x80A9041u; pc = t & ~1u; goto out; }
L_80A9040: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9042: cyc -= 2; r14 = 0x8004046u;
L_80A9044: cyc -= 2; { u32 t = r14 + 778; r14 = 0x80A9047u; pc = t & ~1u; goto out; }
L_80A9046: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A9048: cyc -= 2; ADDS(r5, r5, 0x78u);
L_80A904A: cyc -= 2; r0 = ldr16(r5 + 0);
L_80A904C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A904E: cyc -= 2; w16(r5 + 0, r0);
L_80A9050: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80A9052: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80A9054: cyc -= 2; r2 = rd8(r4 + 21);
L_80A9056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9058: cyc -= 2; r14 = 0x806F05Cu;
L_80A905A: cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A905Du; pc = t & ~1u; goto out; }
L_80A905C: cyc -= 2; r1 = rd8(r4 + 21);
L_80A905E: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A9060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9062: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9064: cyc -= 2; r14 = 0x80AD068u;
L_80A9066: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80A9069u; pc = t & ~1u; goto out; }
L_80A9068: cyc -= 2; r1 = ldr16(r4 + 42);
L_80A906A: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_80A906C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80A906E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9070: cyc -= 2; CMP(r0, 0x0u);
L_80A9072: cyc -= 2; if (fz) goto L_80A907A;
L_80A9074: cyc -= 2; r0 = rd8(r4 + 21);
L_80A9076: cyc -= 2; SUBS(r0, 0u, r0);
L_80A9078: cyc -= 2; w8(r4 + 21, r0);
L_80A907A: cyc -= 2; r1 = ldr16(r4 + 42);
L_80A907C: cyc -= 2; r0 = 0xEEu; NZ(r0);
L_80A907E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9080: cyc -= 2; CMP(r0, 0x0u);
L_80A9082: cyc -= 2; if (fz) goto L_80A9092;
L_80A9084: cyc -= 2; r0 = rd8(r4 + 21);
L_80A9086: cyc -= 2; SUBS(r0, 0u, r0);
L_80A9088: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A908A: cyc -= 2; SUBS(r2, 0u, r2);
L_80A908C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A908E: cyc -= 2; r0 ^= r1; NZ(r0);
L_80A9090: cyc -= 2; w8(r4 + 21, r0);
L_80A9092: cyc -= 2; r0 = rd8(r4 + 21);
L_80A9094: cyc -= 2; r1 = rd8(r4 + 15);
L_80A9096: cyc -= 2; CMP(r0, r1);
L_80A9098: cyc -= 2; if (!fz) goto L_80A909C;
L_80A909A: cyc -= 2; { pc = 0x80A91E6u; goto out; }
L_80A909C: cyc -= 2; r0 = 0xB2u; NZ(r0);
L_80A909E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A90A0: cyc -= 2; r14 = 0x80A20A4u;
L_80A90A2: cyc -= 2; { u32 t = r14 + 2524; r14 = 0x80A90A5u; pc = t & ~1u; goto out; }
L_80A90A4: cyc -= 2; r0 = ldr16(r5 + 0);
L_80A90A6: cyc -= 2; CMP(r0, 0x0u);
L_80A90A8: cyc -= 2; if (!fz) { pc = 0x80A90B4u; goto out; }
L_80A90AA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A90AC: cyc -= 2; { pc = 0x80A90B8u; goto out; }
    pc = 0x80A90AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9169(void)
{
    REGS();
    switch (pc) {
    case 0x80A90B4u: goto L_80A90B4;
    case 0x80A90B6u: goto L_80A90B6;
    case 0x80A90B8u: goto L_80A90B8;
    case 0x80A90BAu: goto L_80A90BA;
    case 0x80A90BCu: goto L_80A90BC;
    case 0x80A90BEu: goto L_80A90BE;
    case 0x80A90C0u: goto L_80A90C0;
    case 0x80A90C2u: goto L_80A90C2;
    case 0x80A90C4u: goto L_80A90C4;
    case 0x80A90C6u: goto L_80A90C6;
    case 0x80A90C8u: goto L_80A90C8;
    case 0x80A90CAu: goto L_80A90CA;
    case 0x80A90CCu: goto L_80A90CC;
    case 0x80A90CEu: goto L_80A90CE;
    case 0x80A90D0u: goto L_80A90D0;
    case 0x80A90D2u: goto L_80A90D2;
    case 0x80A90D4u: goto L_80A90D4;
    case 0x80A90D6u: goto L_80A90D6;
    case 0x80A90D8u: goto L_80A90D8;
    case 0x80A90DAu: goto L_80A90DA;
    case 0x80A90DCu: goto L_80A90DC;
    case 0x80A90DEu: goto L_80A90DE;
    case 0x80A90E0u: goto L_80A90E0;
    case 0x80A90E2u: goto L_80A90E2;
    case 0x80A90E4u: goto L_80A90E4;
    case 0x80A90E6u: goto L_80A90E6;
    case 0x80A90E8u: goto L_80A90E8;
    case 0x80A90EAu: goto L_80A90EA;
    case 0x80A90ECu: goto L_80A90EC;
    case 0x80A90EEu: goto L_80A90EE;
    case 0x80A90F0u: goto L_80A90F0;
    case 0x80A90F2u: goto L_80A90F2;
    case 0x80A90F4u: goto L_80A90F4;
    case 0x80A90F6u: goto L_80A90F6;
    case 0x80A90F8u: goto L_80A90F8;
    case 0x80A90FAu: goto L_80A90FA;
    default: goto bad;
    }
L_80A90B4: cyc -= 2; r0 = rd8(r4 + 14);
L_80A90B6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A90B8: cyc -= 2; w8(r4 + 14, r0);
L_80A90BA: cyc -= 2; r0 = rd8(r4 + 21);
L_80A90BC: cyc -= 2; w8(r4 + 15, r0);
L_80A90BE: cyc -= 2; r0 = rd8(r4 + 14);
L_80A90C0: cyc -= 2; CMP(r0, 0x1u);
L_80A90C2: cyc -= 2; if (fc && !fz) goto L_80A90C6;
L_80A90C4: cyc -= 2; { pc = 0x80A91E6u; goto out; }
L_80A90C6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A90C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A90CA: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A90CC: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A90CE: cyc -= 2; r14 = 0x804A0D2u;
L_80A90D0: cyc -= 2; { u32 t = r14 + 1494; r14 = 0x80A90D3u; pc = t & ~1u; goto out; }
L_80A90D2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A90D4: cyc -= 2; w32(r4 + 84, r1);
L_80A90D6: cyc -= 2; CMP(r1, 0x0u);
L_80A90D8: cyc -= 2; if (fz) goto L_80A90F4;
L_80A90DA: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A90DC: cyc -= 2; w32(r1 + 80, r0);
L_80A90DE: cyc -= 2; r1 = ldr32(r4 + 84);
L_80A90E0: cyc -= 2; r0 = 0x8129214u;
L_80A90E2: cyc -= 2; ADDS(r0, r5, r0);
L_80A90E4: cyc -= 2; r0 = rd8(r0 + 0);
L_80A90E6: cyc -= 2; r2 = rd8(r4 + 21);
L_80A90E8: cyc -= 2; ADDS(r0, r0, r2);
L_80A90EA: cyc -= 2; w8(r1 + 21, r0);
L_80A90EC: cyc -= 2; r1 = ldr32(r4 + 84);
L_80A90EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A90F0: cyc -= 2; r14 = 0x806F0F4u;
L_80A90F2: cyc -= 2; { u32 t = r14 + 880; r14 = 0x80A90F5u; pc = t & ~1u; goto out; }
L_80A90F4: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A90F6: cyc -= 2; CMP(r5, 0x2u);
L_80A90F8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A90C8u; goto out; } goto L_80A90C8; }
L_80A90FA: cyc -= 2; { pc = 0x80A9190u; goto out; }
    pc = 0x80A90FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9170(void)
{
    REGS();
    switch (pc) {
    case 0x80A9100u: goto L_80A9100;
    case 0x80A9102u: goto L_80A9102;
    case 0x80A9104u: goto L_80A9104;
    case 0x80A9106u: goto L_80A9106;
    case 0x80A9108u: goto L_80A9108;
    case 0x80A910Au: goto L_80A910A;
    case 0x80A910Cu: goto L_80A910C;
    case 0x80A910Eu: goto L_80A910E;
    case 0x80A9110u: goto L_80A9110;
    case 0x80A9112u: goto L_80A9112;
    case 0x80A9114u: goto L_80A9114;
    case 0x80A9116u: goto L_80A9116;
    case 0x80A9118u: goto L_80A9118;
    case 0x80A911Au: goto L_80A911A;
    case 0x80A911Cu: goto L_80A911C;
    case 0x80A911Eu: goto L_80A911E;
    case 0x80A9120u: goto L_80A9120;
    case 0x80A9122u: goto L_80A9122;
    case 0x80A9124u: goto L_80A9124;
    case 0x80A9126u: goto L_80A9126;
    case 0x80A9128u: goto L_80A9128;
    case 0x80A912Au: goto L_80A912A;
    case 0x80A912Cu: goto L_80A912C;
    case 0x80A912Eu: goto L_80A912E;
    case 0x80A9130u: goto L_80A9130;
    case 0x80A9132u: goto L_80A9132;
    case 0x80A9134u: goto L_80A9134;
    case 0x80A9136u: goto L_80A9136;
    case 0x80A9138u: goto L_80A9138;
    case 0x80A913Au: goto L_80A913A;
    case 0x80A913Cu: goto L_80A913C;
    case 0x80A913Eu: goto L_80A913E;
    case 0x80A9140u: goto L_80A9140;
    case 0x80A9142u: goto L_80A9142;
    case 0x80A9144u: goto L_80A9144;
    case 0x80A9146u: goto L_80A9146;
    case 0x80A9148u: goto L_80A9148;
    case 0x80A914Au: goto L_80A914A;
    case 0x80A914Cu: goto L_80A914C;
    case 0x80A914Eu: goto L_80A914E;
    case 0x80A9150u: goto L_80A9150;
    case 0x80A9152u: goto L_80A9152;
    case 0x80A9154u: goto L_80A9154;
    case 0x80A9156u: goto L_80A9156;
    case 0x80A9158u: goto L_80A9158;
    case 0x80A915Au: goto L_80A915A;
    case 0x80A915Cu: goto L_80A915C;
    case 0x80A915Eu: goto L_80A915E;
    case 0x80A9160u: goto L_80A9160;
    case 0x80A9162u: goto L_80A9162;
    case 0x80A9164u: goto L_80A9164;
    case 0x80A9166u: goto L_80A9166;
    case 0x80A9168u: goto L_80A9168;
    case 0x80A916Au: goto L_80A916A;
    case 0x80A916Cu: goto L_80A916C;
    case 0x80A916Eu: goto L_80A916E;
    case 0x80A9170u: goto L_80A9170;
    case 0x80A9172u: goto L_80A9172;
    case 0x80A9174u: goto L_80A9174;
    case 0x80A9176u: goto L_80A9176;
    case 0x80A9178u: goto L_80A9178;
    case 0x80A917Au: goto L_80A917A;
    case 0x80A917Cu: goto L_80A917C;
    case 0x80A917Eu: goto L_80A917E;
    case 0x80A9180u: goto L_80A9180;
    case 0x80A9182u: goto L_80A9182;
    case 0x80A9184u: goto L_80A9184;
    case 0x80A9186u: goto L_80A9186;
    case 0x80A9188u: goto L_80A9188;
    case 0x80A918Au: goto L_80A918A;
    case 0x80A918Cu: goto L_80A918C;
    case 0x80A918Eu: goto L_80A918E;
    case 0x80A9190u: goto L_80A9190;
    case 0x80A9192u: goto L_80A9192;
    case 0x80A9194u: goto L_80A9194;
    case 0x80A9196u: goto L_80A9196;
    case 0x80A9198u: goto L_80A9198;
    case 0x80A919Au: goto L_80A919A;
    case 0x80A919Cu: goto L_80A919C;
    case 0x80A919Eu: goto L_80A919E;
    case 0x80A91A0u: goto L_80A91A0;
    case 0x80A91A2u: goto L_80A91A2;
    case 0x80A91A4u: goto L_80A91A4;
    case 0x80A91A6u: goto L_80A91A6;
    case 0x80A91A8u: goto L_80A91A8;
    case 0x80A91AAu: goto L_80A91AA;
    case 0x80A91ACu: goto L_80A91AC;
    case 0x80A91AEu: goto L_80A91AE;
    case 0x80A91B0u: goto L_80A91B0;
    case 0x80A91B2u: goto L_80A91B2;
    case 0x80A91B4u: goto L_80A91B4;
    case 0x80A91B6u: goto L_80A91B6;
    case 0x80A91B8u: goto L_80A91B8;
    case 0x80A91BAu: goto L_80A91BA;
    case 0x80A91BCu: goto L_80A91BC;
    case 0x80A91BEu: goto L_80A91BE;
    case 0x80A91C0u: goto L_80A91C0;
    case 0x80A91C2u: goto L_80A91C2;
    case 0x80A91C4u: goto L_80A91C4;
    case 0x80A91C6u: goto L_80A91C6;
    case 0x80A91C8u: goto L_80A91C8;
    case 0x80A91CAu: goto L_80A91CA;
    case 0x80A91CCu: goto L_80A91CC;
    case 0x80A91CEu: goto L_80A91CE;
    case 0x80A91D0u: goto L_80A91D0;
    case 0x80A91D2u: goto L_80A91D2;
    case 0x80A91D4u: goto L_80A91D4;
    case 0x80A91D6u: goto L_80A91D6;
    case 0x80A91D8u: goto L_80A91D8;
    case 0x80A91DAu: goto L_80A91DA;
    case 0x80A91DCu: goto L_80A91DC;
    case 0x80A91DEu: goto L_80A91DE;
    case 0x80A91E0u: goto L_80A91E0;
    case 0x80A91E2u: goto L_80A91E2;
    case 0x80A91E4u: goto L_80A91E4;
    case 0x80A91E6u: goto L_80A91E6;
    default: goto bad;
    }
L_80A9100: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A9102: cyc -= 2; r0 = rd8(r0 + 12);
L_80A9104: cyc -= 2; CMP(r0, 0x2u);
L_80A9106: cyc -= 2; if (!fz) goto L_80A910E;
L_80A9108: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A910A: cyc -= 2; r14 = 0x80A910Eu;
L_80A910C: cyc -= 2; { u32 t = r14 + 218; r14 = 0x80A910Fu; pc = t & ~1u; goto out; }
L_80A910E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9110: cyc -= 2; r14 = 0x8004114u;
L_80A9112: cyc -= 2; { u32 t = r14 + 504; r14 = 0x80A9115u; pc = t & ~1u; goto out; }
L_80A9114: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A9116: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A9118: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A911A: cyc -= 2; r14 = 0x800311Eu;
L_80A911C: cyc -= 2; { u32 t = r14 + 3902; r14 = 0x80A911Fu; pc = t & ~1u; goto out; }
L_80A911E: cyc -= 2; CMP(r0, 0x0u);
L_80A9120: cyc -= 2; if (fz) goto L_80A9148;
L_80A9122: cyc -= 2; r1 = rd8(r4 + 21);
L_80A9124: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A9126: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9128: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A912A: cyc -= 2; r14 = 0x80AD12Eu;
L_80A912C: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80A912Fu; pc = t & ~1u; goto out; }
L_80A912E: cyc -= 2; r0 = ldr16(r4 + 42);
L_80A9130: cyc -= 2; CMP(r0, 0x0u);
L_80A9132: cyc -= 2; if (!fz) goto L_80A9142;
L_80A9134: cyc -= 2; r0 = 0x24u; NZ(r0);
L_80A9136: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80A9138: cyc -= 2; r2 = rd8(r4 + 21);
L_80A913A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A913C: cyc -= 2; r14 = 0x806E140u;
L_80A913E: cyc -= 2; { u32 t = r14 + 3884; r14 = 0x80A9141u; pc = t & ~1u; goto out; }
L_80A9140: cyc -= 2; goto L_80A9148;
L_80A9142: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9144: cyc -= 2; r14 = 0x80A9148u;
L_80A9146: cyc -= 2; { u32 t = r14 + 160; r14 = 0x80A9149u; pc = t & ~1u; goto out; }
L_80A9148: cyc -= 2; r2 = ldr32(r4 + 120);
L_80A914A: cyc -= 2; CMP(r2, 0x1Du);
L_80A914C: cyc -= 2; if (fc && !fz) goto L_80A9170;
L_80A914E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A9150: cyc -= 2; r0 &= r2; NZ(r0);
L_80A9152: cyc -= 2; CMP(r0, 0x0u);
L_80A9154: cyc -= 2; if (fz) goto L_80A9166;
L_80A9156: cyc -= 2; r0 = rd8(r4 + 24);
L_80A9158: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A915A: cyc -= 2; SUBS(r1, 0u, r1);
L_80A915C: cyc -= 2; r1 &= r0; NZ(r1);
L_80A915E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9160: cyc -= 2; r1 |= r0; NZ(r1);
L_80A9162: cyc -= 2; w8(r4 + 24, r1);
L_80A9164: cyc -= 2; goto L_80A9170;
L_80A9166: cyc -= 2; r1 = rd8(r4 + 24);
L_80A9168: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A916A: cyc -= 2; SUBS(r0, 0u, r0);
L_80A916C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A916E: cyc -= 2; w8(r4 + 24, r0);
L_80A9170: cyc -= 2; SUBS(r1, r2, 0x1u);
L_80A9172: cyc -= 2; w32(r4 + 120, r1);
L_80A9174: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9176: cyc -= 2; SUBS(r0, 0u, r0);
L_80A9178: cyc -= 2; CMP(r1, r0);
L_80A917A: cyc -= 2; if (!fz) goto L_80A9182;
L_80A917C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A917E: cyc -= 2; r14 = 0x80A9182u;
L_80A9180: cyc -= 2; { u32 t = r14 + 102; r14 = 0x80A9183u; pc = t & ~1u; goto out; }
L_80A9182: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9184: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A9186: cyc -= 2; r1 = rd8(r0 + 0);
L_80A9188: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A918A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A918C: cyc -= 2; CMP(r0, 0x0u);
L_80A918E: cyc -= 2; if (fz) goto L_80A91E6;
L_80A9190: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9192: cyc -= 2; r14 = 0x80A9196u;
L_80A9194: cyc -= 2; { u32 t = r14 + 82; r14 = 0x80A9197u; pc = t & ~1u; goto out; }
L_80A9196: cyc -= 2; goto L_80A91E6;
L_80A9198: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A919A: cyc -= 2; r14 = 0x800419Eu;
L_80A919C: cyc -= 2; { u32 t = r14 + 366; r14 = 0x80A919Fu; pc = t & ~1u; goto out; }
L_80A919E: cyc -= 2; r0 = rd8(r4 + 14);
L_80A91A0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A91A2: cyc -= 2; w8(r4 + 14, r0);
L_80A91A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A91A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A91A8: cyc -= 2; CMP(r0, 0xFFu);
L_80A91AA: cyc -= 2; if (fz) goto L_80A91BA;
L_80A91AC: cyc -= 2; r2 = 0x24u; NZ(r2);
L_80A91AE: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80A91B0: cyc -= 2; r2 = rd8(r4 + 21);
L_80A91B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A91B4: cyc -= 2; r14 = 0x806E1B8u;
L_80A91B6: cyc -= 2; { u32 t = r14 + 3764; r14 = 0x80A91B9u; pc = t & ~1u; goto out; }
L_80A91B8: cyc -= 2; goto L_80A91E6;
L_80A91BA: cyc -= 2; r1 = ldr32(r4 + 84);
L_80A91BC: cyc -= 2; CMP(r1, 0x0u);
L_80A91BE: cyc -= 2; if (fz) goto L_80A91C4;
L_80A91C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A91C2: cyc -= 2; w8(r1 + 14, r0);
L_80A91C4: cyc -= 2; r14 = 0x805E1C8u;
L_80A91C6: cyc -= 2; { u32 t = r14 + 64; r14 = 0x80A91C9u; pc = t & ~1u; goto out; }
L_80A91C8: cyc -= 2; goto L_80A91E6;
L_80A91CA: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A91CC: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A91CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A91D0: cyc -= 2; r14 = 0x80031D4u;
L_80A91D2: cyc -= 2; { u32 t = r14 + 3720; r14 = 0x80A91D5u; pc = t & ~1u; goto out; }
L_80A91D4: cyc -= 2; CMP(r0, 0x0u);
L_80A91D6: cyc -= 2; if (!fz) goto L_80A91E6;
L_80A91D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A91DA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A91DC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A91DE: cyc -= 2; r14 = 0x80A11E2u;
L_80A91E0: cyc -= 2; { u32 t = r14 + 4070; r14 = 0x80A91E3u; pc = t & ~1u; goto out; }
L_80A91E2: cyc -= 2; r14 = 0x805E1E6u;
L_80A91E4: cyc -= 2; { u32 t = r14 + 34; r14 = 0x80A91E7u; pc = t & ~1u; goto out; }
L_80A91E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A91E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9171(void)
{
    REGS();
    switch (pc) {
    case 0x80A91E8u: goto L_80A91E8;
    case 0x80A91EAu: goto L_80A91EA;
    case 0x80A91ECu: goto L_80A91EC;
    case 0x80A91EEu: goto L_80A91EE;
    case 0x80A91F0u: goto L_80A91F0;
    case 0x80A91F2u: goto L_80A91F2;
    case 0x80A91F4u: goto L_80A91F4;
    case 0x80A91F6u: goto L_80A91F6;
    case 0x80A91F8u: goto L_80A91F8;
    case 0x80A91FAu: goto L_80A91FA;
    case 0x80A91FCu: goto L_80A91FC;
    case 0x80A91FEu: goto L_80A91FE;
    case 0x80A9200u: goto L_80A9200;
    case 0x80A9202u: goto L_80A9202;
    case 0x80A9204u: goto L_80A9204;
    case 0x80A9206u: goto L_80A9206;
    case 0x80A9208u: goto L_80A9208;
    case 0x80A920Au: goto L_80A920A;
    case 0x80A920Cu: goto L_80A920C;
    case 0x80A920Eu: goto L_80A920E;
    default: goto bad;
    }
L_80A91E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A91EA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A91EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A91EE: cyc -= 2; r14 = 0x80A11F2u;
L_80A91F0: cyc -= 2; { u32 t = r14 + 4054; r14 = 0x80A91F3u; pc = t & ~1u; goto out; }
L_80A91F2: cyc -= 2; r14 = 0x805E1F6u;
L_80A91F4: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A91F7u; pc = t & ~1u; goto out; }
L_80A91F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A91F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A91FA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A91FC: cyc -= 2; r4 = 0x8129218u;
L_80A91FE: cyc -= 2; r14 = 0x8002202u;
L_80A9200: cyc -= 2; { u32 t = r14 + 1602; r14 = 0x80A9203u; pc = t & ~1u; goto out; }
L_80A9202: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9204: cyc -= 2; ADDS(r0, r0, r4);
L_80A9206: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A9208: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A920A: cyc -= 2; r14 = 0x800020Eu;
L_80A920C: cyc -= 2; { u32 t = r14 + 3374; r14 = 0x80A920Fu; pc = t & ~1u; goto out; }
L_80A920E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9210u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9172(void)
{
    REGS();
    switch (pc) {
    case 0x80A9214u: goto L_80A9214;
    case 0x80A9216u: goto L_80A9216;
    case 0x80A9218u: goto L_80A9218;
    case 0x80A921Au: goto L_80A921A;
    case 0x80A921Cu: goto L_80A921C;
    case 0x80A921Eu: goto L_80A921E;
    case 0x80A9220u: goto L_80A9220;
    case 0x80A9222u: goto L_80A9222;
    case 0x80A9224u: goto L_80A9224;
    default: goto bad;
    }
L_80A9214: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A9216: cyc -= 2; r2 = 0x8129230u;
L_80A9218: cyc -= 2; r1 = rd8(r0 + 12);
L_80A921A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A921C: cyc -= 2; ADDS(r1, r1, r2);
L_80A921E: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A9220: cyc -= 2; r14 = 0x8000224u;
L_80A9222: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80A9225u; pc = t & ~1u; goto out; }
L_80A9224: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9173(void)
{
    REGS();
    switch (pc) {
    case 0x80A922Cu: goto L_80A922C;
    case 0x80A922Eu: goto L_80A922E;
    case 0x80A9230u: goto L_80A9230;
    case 0x80A9232u: goto L_80A9232;
    case 0x80A9234u: goto L_80A9234;
    case 0x80A9236u: goto L_80A9236;
    case 0x80A9238u: goto L_80A9238;
    case 0x80A923Au: goto L_80A923A;
    case 0x80A923Cu: goto L_80A923C;
    case 0x80A923Eu: goto L_80A923E;
    case 0x80A9240u: goto L_80A9240;
    case 0x80A9242u: goto L_80A9242;
    case 0x80A9244u: goto L_80A9244;
    case 0x80A9246u: goto L_80A9246;
    case 0x80A9248u: goto L_80A9248;
    case 0x80A924Au: goto L_80A924A;
    case 0x80A924Cu: goto L_80A924C;
    case 0x80A924Eu: goto L_80A924E;
    case 0x80A9250u: goto L_80A9250;
    case 0x80A9252u: goto L_80A9252;
    case 0x80A9254u: goto L_80A9254;
    case 0x80A9256u: goto L_80A9256;
    case 0x80A9258u: goto L_80A9258;
    case 0x80A925Au: goto L_80A925A;
    default: goto bad;
    }
L_80A922C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A922E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A9230: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A9232: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9234: cyc -= 2; CMP(r0, 0x9Du);
L_80A9236: cyc -= 2; if (!fz) goto L_80A925A;
L_80A9238: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A923A: cyc -= 2; w8(r2 + 12, r0);
L_80A923C: cyc -= 2; r1 = rd8(r2 + 16);
L_80A923E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A9240: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9242: cyc -= 2; w8(r2 + 16, r0);
L_80A9244: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_80A9246: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80A9248: cyc -= 2; w32(r2 + 32, r0);
L_80A924A: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A924C: cyc -= 2; r1 = rd8(r2 + 0);
L_80A924E: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80A9250: cyc -= 2; SUBS(r0, 0u, r0);
L_80A9252: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9254: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A9256: cyc -= 2; r0 |= r1; NZ(r0);
L_80A9258: cyc -= 2; w8(r2 + 0, r0);
L_80A925A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A925Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9174(void)
{
    REGS();
    switch (pc) {
    case 0x80A925Cu: goto L_80A925C;
    case 0x80A925Eu: goto L_80A925E;
    case 0x80A9260u: goto L_80A9260;
    case 0x80A9262u: goto L_80A9262;
    case 0x80A9264u: goto L_80A9264;
    case 0x80A9266u: goto L_80A9266;
    case 0x80A9268u: goto L_80A9268;
    case 0x80A926Au: goto L_80A926A;
    case 0x80A926Cu: goto L_80A926C;
    case 0x80A926Eu: goto L_80A926E;
    case 0x80A9270u: goto L_80A9270;
    case 0x80A9272u: goto L_80A9272;
    case 0x80A9274u: goto L_80A9274;
    case 0x80A9276u: goto L_80A9276;
    case 0x80A9278u: goto L_80A9278;
    case 0x80A927Au: goto L_80A927A;
    case 0x80A927Cu: goto L_80A927C;
    case 0x80A927Eu: goto L_80A927E;
    case 0x80A9280u: goto L_80A9280;
    case 0x80A9282u: goto L_80A9282;
    case 0x80A9284u: goto L_80A9284;
    case 0x80A9286u: goto L_80A9286;
    default: goto bad;
    }
L_80A925C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A925E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9260: cyc -= 2; r0 = rd8(r4 + 13);
L_80A9262: cyc -= 2; CMP(r0, 0x2u);
L_80A9264: cyc -= 2; if (fc && !fz) goto L_80A9276;
L_80A9266: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9268: cyc -= 2; r14 = 0x806E26Cu;
L_80A926A: cyc -= 2; { u32 t = r14 + 3316; r14 = 0x80A926Du; pc = t & ~1u; goto out; }
L_80A926C: cyc -= 2; CMP(r0, 0x0u);
L_80A926E: cyc -= 2; if (!fz) goto L_80A9276;
L_80A9270: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9272: cyc -= 2; r14 = 0x80A9276u;
L_80A9274: cyc -= 2; { u32 t = r14 + 298; r14 = 0x80A9277u; pc = t & ~1u; goto out; }
L_80A9276: cyc -= 2; r0 = 0x8129240u;
L_80A9278: cyc -= 2; r1 = rd8(r4 + 13);
L_80A927A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A927C: cyc -= 2; ADDS(r1, r1, r0);
L_80A927E: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A9280: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9282: cyc -= 2; r14 = 0x8000286u;
L_80A9284: cyc -= 2; { u32 t = r14 + 3254; r14 = 0x80A9287u; pc = t & ~1u; goto out; }
L_80A9286: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9175(void)
{
    REGS();
    switch (pc) {
    case 0x80A928Cu: goto L_80A928C;
    case 0x80A928Eu: goto L_80A928E;
    case 0x80A9290u: goto L_80A9290;
    case 0x80A9292u: goto L_80A9292;
    case 0x80A9294u: goto L_80A9294;
    default: goto bad;
    }
L_80A928C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A928E: cyc -= 2; w8(r0 + 13, r1);
L_80A9290: cyc -= 2; r1 = 0xFFFEu;
L_80A9292: cyc -= 2; w16(r0 + 54, r1);
L_80A9294: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A9296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9176(void)
{
    REGS();
    switch (pc) {
    case 0x80A929Cu: goto L_80A929C;
    case 0x80A929Eu: goto L_80A929E;
    case 0x80A92A0u: goto L_80A92A0;
    case 0x80A92A2u: goto L_80A92A2;
    case 0x80A92A4u: goto L_80A92A4;
    case 0x80A92A6u: goto L_80A92A6;
    case 0x80A92A8u: goto L_80A92A8;
    case 0x80A92AAu: goto L_80A92AA;
    case 0x80A92ACu: goto L_80A92AC;
    case 0x80A92AEu: goto L_80A92AE;
    case 0x80A92B0u: goto L_80A92B0;
    case 0x80A92B2u: goto L_80A92B2;
    case 0x80A92B4u: goto L_80A92B4;
    default: goto bad;
    }
L_80A929C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A929E: cyc -= 2; r14 = 0x806E2A2u;
L_80A92A0: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80A92A3u; pc = t & ~1u; goto out; }
L_80A92A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A92A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A92A6: cyc -= 2; r14 = 0x806E2AAu;
L_80A92A8: cyc -= 2; { u32 t = r14 + 2938; r14 = 0x80A92ABu; pc = t & ~1u; goto out; }
L_80A92AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A92AC: cyc -= 2; r2 = rd8(r0 + 16);
L_80A92AE: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A92B0: cyc -= 2; r1 &= r2; NZ(r1);
L_80A92B2: cyc -= 2; w8(r0 + 16, r1);
L_80A92B4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A92B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9177(void)
{
    REGS();
    switch (pc) {
    case 0x80A92B8u: goto L_80A92B8;
    default: goto bad;
    }
L_80A92B8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A92BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9178(void)
{
    REGS();
    switch (pc) {
    case 0x80A92BCu: goto L_80A92BC;
    case 0x80A92BEu: goto L_80A92BE;
    case 0x80A92C0u: goto L_80A92C0;
    case 0x80A92C2u: goto L_80A92C2;
    case 0x80A92C4u: goto L_80A92C4;
    case 0x80A92C6u: goto L_80A92C6;
    case 0x80A92C8u: goto L_80A92C8;
    case 0x80A92CAu: goto L_80A92CA;
    case 0x80A92CCu: goto L_80A92CC;
    case 0x80A92CEu: goto L_80A92CE;
    case 0x80A92D0u: goto L_80A92D0;
    case 0x80A92D2u: goto L_80A92D2;
    case 0x80A92D4u: goto L_80A92D4;
    case 0x80A92D6u: goto L_80A92D6;
    case 0x80A92D8u: goto L_80A92D8;
    case 0x80A92DAu: goto L_80A92DA;
    case 0x80A92DCu: goto L_80A92DC;
    case 0x80A92DEu: goto L_80A92DE;
    case 0x80A92E0u: goto L_80A92E0;
    case 0x80A92E2u: goto L_80A92E2;
    case 0x80A92E4u: goto L_80A92E4;
    case 0x80A92E6u: goto L_80A92E6;
    case 0x80A92E8u: goto L_80A92E8;
    case 0x80A92EAu: goto L_80A92EA;
    case 0x80A92ECu: goto L_80A92EC;
    case 0x80A92EEu: goto L_80A92EE;
    case 0x80A92F0u: goto L_80A92F0;
    case 0x80A92F2u: goto L_80A92F2;
    case 0x80A92F4u: goto L_80A92F4;
    case 0x80A92F6u: goto L_80A92F6;
    case 0x80A92F8u: goto L_80A92F8;
    case 0x80A92FAu: goto L_80A92FA;
    case 0x80A92FCu: goto L_80A92FC;
    case 0x80A92FEu: goto L_80A92FE;
    case 0x80A9300u: goto L_80A9300;
    case 0x80A9302u: goto L_80A9302;
    case 0x80A9304u: goto L_80A9304;
    case 0x80A9306u: goto L_80A9306;
    case 0x80A9308u: goto L_80A9308;
    case 0x80A930Au: goto L_80A930A;
    case 0x80A930Cu: goto L_80A930C;
    case 0x80A930Eu: goto L_80A930E;
    case 0x80A9310u: goto L_80A9310;
    case 0x80A9312u: goto L_80A9312;
    case 0x80A9314u: goto L_80A9314;
    case 0x80A9316u: goto L_80A9316;
    case 0x80A9318u: goto L_80A9318;
    case 0x80A931Au: goto L_80A931A;
    default: goto bad;
    }
L_80A92BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A92BE: cyc -= 2; r14 = 0x80A92C2u;
L_80A92C0: cyc -= 2; { u32 t = r14 + 222; r14 = 0x80A92C3u; pc = t & ~1u; goto out; }
L_80A92C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A92C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A92C6: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A92C8: cyc -= 2; r0 = rd8(r2 + 11);
L_80A92CA: cyc -= 2; CMP(r0, 0x1u);
L_80A92CC: cyc -= 2; if (fz) goto L_80A92D8;
L_80A92CE: cyc -= 2; CMP(r0, 0x2u);
L_80A92D0: cyc -= 2; if (fz) goto L_80A92E6;
L_80A92D2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A92D4: cyc -= 2; w8(r2 + 12, r0);
L_80A92D6: cyc -= 2; goto L_80A9302;
L_80A92D8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A92DA: cyc -= 2; w8(r2 + 12, r0);
L_80A92DC: cyc -= 2; r1 = rd8(r2 + 16);
L_80A92DE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A92E0: cyc -= 2; r0 |= r1; NZ(r0);
L_80A92E2: cyc -= 2; w8(r2 + 16, r0);
L_80A92E4: cyc -= 2; goto L_80A9302;
L_80A92E6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A92E8: cyc -= 2; w8(r2 + 12, r0);
L_80A92EA: cyc -= 2; r0 = 0xA8u; NZ(r0);
L_80A92EC: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
L_80A92EE: cyc -= 2; w32(r2 + 32, r0);
L_80A92F0: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A92F2: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A92F4: cyc -= 2; r1 = rd8(r3 + 0);
L_80A92F6: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80A92F8: cyc -= 2; SUBS(r0, 0u, r0);
L_80A92FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A92FC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A92FE: cyc -= 2; r0 |= r1; NZ(r0);
L_80A9300: cyc -= 2; w8(r3 + 0, r0);
L_80A9302: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A9304: cyc -= 2; w8(r2 + 28, r0);
L_80A9306: cyc -= 2; r0 = rd8(r2 + 10);
L_80A9308: cyc -= 2; CMP(r0, 0x0u);
L_80A930A: cyc -= 2; if (!fz) goto L_80A9316;
L_80A930C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A930E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A9310: cyc -= 2; r14 = 0x8003314u;
L_80A9312: cyc -= 2; { u32 t = r14 + 4068; r14 = 0x80A9315u; pc = t & ~1u; goto out; }
L_80A9314: cyc -= 2; goto L_80A931A;
L_80A9316: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A9318: cyc -= 2; w8(r2 + 30, r0);
L_80A931A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A931Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9179(void)
{
    REGS();
    switch (pc) {
    case 0x80A931Cu: goto L_80A931C;
    case 0x80A931Eu: goto L_80A931E;
    case 0x80A9320u: goto L_80A9320;
    case 0x80A9322u: goto L_80A9322;
    case 0x80A9324u: goto L_80A9324;
    case 0x80A9326u: goto L_80A9326;
    case 0x80A9328u: goto L_80A9328;
    case 0x80A932Au: goto L_80A932A;
    case 0x80A932Cu: goto L_80A932C;
    case 0x80A932Eu: goto L_80A932E;
    case 0x80A9330u: goto L_80A9330;
    case 0x80A9332u: goto L_80A9332;
    case 0x80A9334u: goto L_80A9334;
    case 0x80A9336u: goto L_80A9336;
    case 0x80A9338u: goto L_80A9338;
    case 0x80A933Au: goto L_80A933A;
    case 0x80A933Cu: goto L_80A933C;
    case 0x80A933Eu: goto L_80A933E;
    case 0x80A9340u: goto L_80A9340;
    case 0x80A9342u: goto L_80A9342;
    case 0x80A9344u: goto L_80A9344;
    case 0x80A9346u: goto L_80A9346;
    case 0x80A9348u: goto L_80A9348;
    default: goto bad;
    }
L_80A931C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A931E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9320: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A9322: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A9324: cyc -= 2; CMP(r0, 0x0u);
L_80A9326: cyc -= 2; if (!fz) goto L_80A932E;
L_80A9328: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A932A: cyc -= 2; r14 = 0x80A932Eu;
L_80A932C: cyc -= 2; { u32 t = r14 + 114; r14 = 0x80A932Fu; pc = t & ~1u; goto out; }
L_80A932E: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A9330: cyc -= 2; r0 = rd8(r0 + 12);
L_80A9332: cyc -= 2; CMP(r0, 0xBu);
L_80A9334: cyc -= 2; if (!fz) goto L_80A933E;
L_80A9336: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9338: cyc -= 2; r14 = 0x80A933Cu;
L_80A933A: cyc -= 2; { u32 t = r14 + 140; r14 = 0x80A933Du; pc = t & ~1u; goto out; }
L_80A933C: cyc -= 2; goto L_80A9348;
L_80A933E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A9340: cyc -= 2; w8(r4 + 12, r0);
L_80A9342: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9344: cyc -= 2; r14 = 0x80A9348u;
L_80A9346: cyc -= 2; { u32 t = r14 + 228; r14 = 0x80A9349u; pc = t & ~1u; goto out; }
L_80A9348: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A934Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9180(void)
{
    REGS();
    switch (pc) {
    case 0x80A934Cu: goto L_80A934C;
    case 0x80A934Eu: goto L_80A934E;
    case 0x80A9350u: goto L_80A9350;
    case 0x80A9352u: goto L_80A9352;
    case 0x80A9354u: goto L_80A9354;
    case 0x80A9356u: goto L_80A9356;
    case 0x80A9358u: goto L_80A9358;
    case 0x80A935Au: goto L_80A935A;
    case 0x80A935Cu: goto L_80A935C;
    case 0x80A935Eu: goto L_80A935E;
    case 0x80A9360u: goto L_80A9360;
    case 0x80A9362u: goto L_80A9362;
    case 0x80A9364u: goto L_80A9364;
    case 0x80A9366u: goto L_80A9366;
    case 0x80A9368u: goto L_80A9368;
    case 0x80A936Au: goto L_80A936A;
    case 0x80A936Cu: goto L_80A936C;
    case 0x80A936Eu: goto L_80A936E;
    case 0x80A9370u: goto L_80A9370;
    case 0x80A9372u: goto L_80A9372;
    case 0x80A9374u: goto L_80A9374;
    default: goto bad;
    }
L_80A934C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A934E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9350: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A9352: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A9354: cyc -= 2; CMP(r0, 0x0u);
L_80A9356: cyc -= 2; if (!fz) goto L_80A935E;
L_80A9358: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A935A: cyc -= 2; r14 = 0x80A935Eu;
L_80A935C: cyc -= 2; { u32 t = r14 + 66; r14 = 0x80A935Fu; pc = t & ~1u; goto out; }
L_80A935E: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A9360: cyc -= 2; r0 = rd8(r0 + 12);
L_80A9362: cyc -= 2; CMP(r0, 0x9u);
L_80A9364: cyc -= 2; if (!fz) goto L_80A936E;
L_80A9366: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9368: cyc -= 2; r14 = 0x80A936Cu;
L_80A936A: cyc -= 2; { u32 t = r14 + 192; r14 = 0x80A936Du; pc = t & ~1u; goto out; }
L_80A936C: cyc -= 2; goto L_80A9374;
L_80A936E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9370: cyc -= 2; r14 = 0x80A9374u;
L_80A9372: cyc -= 2; { u32 t = r14 + 212; r14 = 0x80A9375u; pc = t & ~1u; goto out; }
L_80A9374: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9181(void)
{
    REGS();
    switch (pc) {
    case 0x80A9378u: goto L_80A9378;
    case 0x80A937Au: goto L_80A937A;
    case 0x80A937Cu: goto L_80A937C;
    case 0x80A937Eu: goto L_80A937E;
    case 0x80A9380u: goto L_80A9380;
    case 0x80A9382u: goto L_80A9382;
    case 0x80A9384u: goto L_80A9384;
    case 0x80A9386u: goto L_80A9386;
    case 0x80A9388u: goto L_80A9388;
    case 0x80A938Au: goto L_80A938A;
    case 0x80A938Cu: goto L_80A938C;
    case 0x80A938Eu: goto L_80A938E;
    case 0x80A9390u: goto L_80A9390;
    case 0x80A9392u: goto L_80A9392;
    case 0x80A9394u: goto L_80A9394;
    case 0x80A9396u: goto L_80A9396;
    case 0x80A9398u: goto L_80A9398;
    case 0x80A939Au: goto L_80A939A;
    case 0x80A939Cu: goto L_80A939C;
    case 0x80A939Eu: goto L_80A939E;
    case 0x80A93A0u: goto L_80A93A0;
    case 0x80A93A2u: goto L_80A93A2;
    case 0x80A93A4u: goto L_80A93A4;
    case 0x80A93A6u: goto L_80A93A6;
    case 0x80A93A8u: goto L_80A93A8;
    case 0x80A93AAu: goto L_80A93AA;
    case 0x80A93ACu: goto L_80A93AC;
    case 0x80A93AEu: goto L_80A93AE;
    case 0x80A93B0u: goto L_80A93B0;
    case 0x80A93B2u: goto L_80A93B2;
    case 0x80A93B4u: goto L_80A93B4;
    case 0x80A93B6u: goto L_80A93B6;
    case 0x80A93B8u: goto L_80A93B8;
    case 0x80A93BAu: goto L_80A93BA;
    case 0x80A93BCu: goto L_80A93BC;
    case 0x80A93BEu: goto L_80A93BE;
    case 0x80A93C0u: goto L_80A93C0;
    case 0x80A93C2u: goto L_80A93C2;
    case 0x80A93C4u: goto L_80A93C4;
    default: goto bad;
    }
L_80A9378: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A937A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A937C: cyc -= 2; r0 = ldr32(r4 + 32);
L_80A937E: cyc -= 2; CMP(r0, 0x0u);
L_80A9380: cyc -= 2; if (fn == fv) goto L_80A938A;
L_80A9382: cyc -= 2; r0 = rd8(r4 + 24);
L_80A9384: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A9386: cyc -= 2; r0 |= r1; NZ(r0);
L_80A9388: cyc -= 2; w8(r4 + 24, r0);
L_80A938A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A938C: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A938E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9390: cyc -= 2; r14 = 0x8003394u;
L_80A9392: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80A9395u; pc = t & ~1u; goto out; }
L_80A9394: cyc -= 2; CMP(r0, 0x0u);
L_80A9396: cyc -= 2; if (!fz) goto L_80A939E;
L_80A9398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A939A: cyc -= 2; r14 = 0x80A939Eu;
L_80A939C: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A939Fu; pc = t & ~1u; goto out; }
L_80A939E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A93A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A93A2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A93A4: cyc -= 2; r0 = rd8(r1 + 10);
L_80A93A6: cyc -= 2; CMP(r0, 0x0u);
L_80A93A8: cyc -= 2; if (!fz) goto L_80A93B6;
L_80A93AA: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A93AC: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A93AE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A93B0: cyc -= 2; r14 = 0x80A13B4u;
L_80A93B2: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x80A93B5u; pc = t & ~1u; goto out; }
L_80A93B4: cyc -= 2; goto L_80A93C0;
L_80A93B6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A93B8: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_80A93BA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A93BC: cyc -= 2; r14 = 0x80A13C0u;
L_80A93BE: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x80A93C1u; pc = t & ~1u; goto out; }
L_80A93C0: cyc -= 2; r14 = 0x805D3C4u;
L_80A93C2: cyc -= 2; { u32 t = r14 + 3652; r14 = 0x80A93C5u; pc = t & ~1u; goto out; }
L_80A93C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A93C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9182(void)
{
    REGS();
    switch (pc) {
    case 0x80A93C8u: goto L_80A93C8;
    case 0x80A93CAu: goto L_80A93CA;
    case 0x80A93CCu: goto L_80A93CC;
    case 0x80A93CEu: goto L_80A93CE;
    case 0x80A93D0u: goto L_80A93D0;
    case 0x80A93D2u: goto L_80A93D2;
    case 0x80A93D4u: goto L_80A93D4;
    case 0x80A93D6u: goto L_80A93D6;
    case 0x80A93D8u: goto L_80A93D8;
    case 0x80A93DAu: goto L_80A93DA;
    case 0x80A93DCu: goto L_80A93DC;
    case 0x80A93DEu: goto L_80A93DE;
    case 0x80A93E0u: goto L_80A93E0;
    case 0x80A93E2u: goto L_80A93E2;
    case 0x80A93E4u: goto L_80A93E4;
    case 0x80A93E6u: goto L_80A93E6;
    case 0x80A93E8u: goto L_80A93E8;
    case 0x80A93EAu: goto L_80A93EA;
    case 0x80A93ECu: goto L_80A93EC;
    case 0x80A93EEu: goto L_80A93EE;
    case 0x80A93F0u: goto L_80A93F0;
    case 0x80A93F2u: goto L_80A93F2;
    case 0x80A93F4u: goto L_80A93F4;
    case 0x80A93F6u: goto L_80A93F6;
    case 0x80A93F8u: goto L_80A93F8;
    case 0x80A93FAu: goto L_80A93FA;
    case 0x80A93FCu: goto L_80A93FC;
    case 0x80A93FEu: goto L_80A93FE;
    case 0x80A9400u: goto L_80A9400;
    case 0x80A9402u: goto L_80A9402;
    case 0x80A9404u: goto L_80A9404;
    case 0x80A9406u: goto L_80A9406;
    case 0x80A9408u: goto L_80A9408;
    case 0x80A940Au: goto L_80A940A;
    case 0x80A940Cu: goto L_80A940C;
    case 0x80A940Eu: goto L_80A940E;
    case 0x80A9410u: goto L_80A9410;
    case 0x80A9412u: goto L_80A9412;
    case 0x80A9414u: goto L_80A9414;
    case 0x80A9416u: goto L_80A9416;
    case 0x80A9418u: goto L_80A9418;
    case 0x80A941Au: goto L_80A941A;
    case 0x80A941Cu: goto L_80A941C;
    case 0x80A941Eu: goto L_80A941E;
    case 0x80A9420u: goto L_80A9420;
    case 0x80A9422u: goto L_80A9422;
    case 0x80A9424u: goto L_80A9424;
    case 0x80A9426u: goto L_80A9426;
    default: goto bad;
    }
L_80A93C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A93CA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A93CC: cyc -= 2; r1 = ldr32(r5 + 80);
L_80A93CE: cyc -= 2; r0 = rd8(r1 + 20);
L_80A93D0: cyc -= 2; CMP(r0, 0x1u);
L_80A93D2: cyc -= 2; if (fz) goto L_80A93F0;
L_80A93D4: cyc -= 2; CMP(r0, 0x1u);
L_80A93D6: cyc -= 2; if (!fz && fn == fv) goto L_80A93DE;
L_80A93D8: cyc -= 2; CMP(r0, 0x0u);
L_80A93DA: cyc -= 2; if (fz) goto L_80A93E8;
L_80A93DC: cyc -= 2; goto L_80A93FE;
L_80A93DE: cyc -= 2; CMP(r0, 0x2u);
L_80A93E0: cyc -= 2; if (fz) goto L_80A93F8;
L_80A93E2: cyc -= 2; CMP(r0, 0x3u);
L_80A93E4: cyc -= 2; if (fz) goto L_80A93F0;
L_80A93E6: cyc -= 2; goto L_80A93FE;
L_80A93E8: cyc -= 2; r0 = rd8(r1 + 30);
L_80A93EA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A93EC: cyc -= 2; SUBS(r2, r2, 0x39u);
L_80A93EE: cyc -= 2; goto L_80A93FE;
L_80A93F0: cyc -= 2; r0 = rd8(r1 + 30);
L_80A93F2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A93F4: cyc -= 2; SUBS(r2, r2, 0x3Du);
L_80A93F6: cyc -= 2; goto L_80A93FE;
L_80A93F8: cyc -= 2; r0 = rd8(r1 + 30);
L_80A93FA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A93FC: cyc -= 2; SUBS(r2, r2, 0x41u);
L_80A93FE: cyc -= 2; r0 = rd8(r1 + 20);
L_80A9400: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9402: cyc -= 2; ADDS(r0, r2, r0);
L_80A9404: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80A9406: cyc -= 2; ADDS(r4, r4, r0);
L_80A9408: cyc -= 2; r0 = 0x8129258u;
L_80A940A: cyc -= 2; ADDS(r4, r4, r0);
L_80A940C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A940E: cyc -= 2; r2 = ldrsb(r4 + r2);
L_80A9410: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A9412: cyc -= 2; r3 = ldrsb(r4 + r3);
L_80A9414: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A9416: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A9418: cyc -= 2; r14 = 0x806F41Cu;
L_80A941A: cyc -= 2; { u32 t = r14 + 180; r14 = 0x80A941Du; pc = t & ~1u; goto out; }
L_80A941C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A941E: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A9420: cyc -= 2; r1 = ldr16(r5 + 54);
L_80A9422: cyc -= 2; ADDS(r0, r0, r1);
L_80A9424: cyc -= 2; w16(r5 + 54, r0);
L_80A9426: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9428u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9183(void)
{
    REGS();
    switch (pc) {
    case 0x80A942Cu: goto L_80A942C;
    case 0x80A942Eu: goto L_80A942E;
    case 0x80A9430u: goto L_80A9430;
    case 0x80A9432u: goto L_80A9432;
    case 0x80A9434u: goto L_80A9434;
    case 0x80A9436u: goto L_80A9436;
    case 0x80A9438u: goto L_80A9438;
    case 0x80A943Au: goto L_80A943A;
    case 0x80A943Cu: goto L_80A943C;
    case 0x80A943Eu: goto L_80A943E;
    case 0x80A9440u: goto L_80A9440;
    case 0x80A9442u: goto L_80A9442;
    case 0x80A9444u: goto L_80A9444;
    default: goto bad;
    }
L_80A942C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A942E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9430: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A9432: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A9434: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9436: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A9438: cyc -= 2; r14 = 0x806F43Cu;
L_80A943A: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80A943Du; pc = t & ~1u; goto out; }
L_80A943C: cyc -= 2; ADDS(r4, r4, 0x63u);
L_80A943E: cyc -= 2; r0 = rd8(r4 + 0);
L_80A9440: cyc -= 2; SUBS(r0, r0, 0xEu);
L_80A9442: cyc -= 2; w8(r4 + 0, r0);
L_80A9444: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9184(void)
{
    REGS();
    switch (pc) {
    case 0x80A9448u: goto L_80A9448;
    case 0x80A944Au: goto L_80A944A;
    case 0x80A944Cu: goto L_80A944C;
    case 0x80A944Eu: goto L_80A944E;
    case 0x80A9450u: goto L_80A9450;
    case 0x80A9452u: goto L_80A9452;
    case 0x80A9454u: goto L_80A9454;
    case 0x80A9456u: goto L_80A9456;
    case 0x80A9458u: goto L_80A9458;
    case 0x80A945Au: goto L_80A945A;
    case 0x80A945Cu: goto L_80A945C;
    case 0x80A945Eu: goto L_80A945E;
    case 0x80A9460u: goto L_80A9460;
    case 0x80A9462u: goto L_80A9462;
    case 0x80A9464u: goto L_80A9464;
    case 0x80A9466u: goto L_80A9466;
    case 0x80A9468u: goto L_80A9468;
    case 0x80A946Au: goto L_80A946A;
    case 0x80A946Cu: goto L_80A946C;
    case 0x80A946Eu: goto L_80A946E;
    case 0x80A9470u: goto L_80A9470;
    case 0x80A9472u: goto L_80A9472;
    case 0x80A9474u: goto L_80A9474;
    case 0x80A9476u: goto L_80A9476;
    case 0x80A9478u: goto L_80A9478;
    case 0x80A947Au: goto L_80A947A;
    case 0x80A947Cu: goto L_80A947C;
    case 0x80A947Eu: goto L_80A947E;
    case 0x80A9480u: goto L_80A9480;
    case 0x80A9482u: goto L_80A9482;
    case 0x80A9484u: goto L_80A9484;
    case 0x80A9486u: goto L_80A9486;
    case 0x80A9488u: goto L_80A9488;
    case 0x80A948Au: goto L_80A948A;
    case 0x80A948Cu: goto L_80A948C;
    case 0x80A948Eu: goto L_80A948E;
    case 0x80A9490u: goto L_80A9490;
    case 0x80A9492u: goto L_80A9492;
    case 0x80A9494u: goto L_80A9494;
    case 0x80A9496u: goto L_80A9496;
    case 0x80A9498u: goto L_80A9498;
    case 0x80A949Au: goto L_80A949A;
    default: goto bad;
    }
L_80A9448: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A944A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A944C: cyc -= 2; r1 = ldr32(r5 + 80);
L_80A944E: cyc -= 2; r0 = rd8(r1 + 20);
L_80A9450: cyc -= 2; CMP(r0, 0x1u);
L_80A9452: cyc -= 2; if (fz) goto L_80A9470;
L_80A9454: cyc -= 2; CMP(r0, 0x1u);
L_80A9456: cyc -= 2; if (!fz && fn == fv) goto L_80A945E;
L_80A9458: cyc -= 2; CMP(r0, 0x0u);
L_80A945A: cyc -= 2; if (fz) goto L_80A9468;
L_80A945C: cyc -= 2; goto L_80A947E;
L_80A945E: cyc -= 2; CMP(r0, 0x2u);
L_80A9460: cyc -= 2; if (fz) goto L_80A9478;
L_80A9462: cyc -= 2; CMP(r0, 0x3u);
L_80A9464: cyc -= 2; if (fz) goto L_80A9470;
L_80A9466: cyc -= 2; goto L_80A947E;
L_80A9468: cyc -= 2; r0 = rd8(r1 + 30);
L_80A946A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A946C: cyc -= 2; SUBS(r4, r4, 0x27u);
L_80A946E: cyc -= 2; goto L_80A947E;
L_80A9470: cyc -= 2; r0 = rd8(r1 + 30);
L_80A9472: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9474: cyc -= 2; SUBS(r4, r4, 0x2Du);
L_80A9476: cyc -= 2; goto L_80A947E;
L_80A9478: cyc -= 2; r0 = rd8(r1 + 30);
L_80A947A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A947C: cyc -= 2; SUBS(r4, r4, 0x33u);
L_80A947E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A9480: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A9482: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9484: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A9486: cyc -= 2; r14 = 0x806F48Au;
L_80A9488: cyc -= 2; { u32 t = r14 + 70; r14 = 0x80A948Bu; pc = t & ~1u; goto out; }
L_80A948A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A948C: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80A948E: cyc -= 2; r1 = 0x8129288u;
L_80A9490: cyc -= 2; ADDS(r1, r4, r1);
L_80A9492: cyc -= 2; r1 = rd8(r1 + 0);
L_80A9494: cyc -= 2; r2 = rd8(r0 + 0);
L_80A9496: cyc -= 2; ADDS(r1, r1, r2);
L_80A9498: cyc -= 2; w8(r0 + 0, r1);
L_80A949A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A949Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9185(void)
{
    REGS();
    switch (pc) {
    case 0x80A94A0u: goto L_80A94A0;
    case 0x80A94A2u: goto L_80A94A2;
    case 0x80A94A4u: goto L_80A94A4;
    case 0x80A94A6u: goto L_80A94A6;
    case 0x80A94A8u: goto L_80A94A8;
    case 0x80A94AAu: goto L_80A94AA;
    case 0x80A94ACu: goto L_80A94AC;
    case 0x80A94AEu: goto L_80A94AE;
    case 0x80A94B0u: goto L_80A94B0;
    case 0x80A94B2u: goto L_80A94B2;
    case 0x80A94B4u: goto L_80A94B4;
    case 0x80A94B6u: goto L_80A94B6;
    case 0x80A94B8u: goto L_80A94B8;
    case 0x80A94BAu: goto L_80A94BA;
    case 0x80A94BCu: goto L_80A94BC;
    case 0x80A94BEu: goto L_80A94BE;
    case 0x80A94C0u: goto L_80A94C0;
    case 0x80A94C2u: goto L_80A94C2;
    case 0x80A94C4u: goto L_80A94C4;
    default: goto bad;
    }
L_80A94A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A94A2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A94A4: cyc -= 2; r0 = ldr32(r5 + 80);
L_80A94A6: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A94A8: cyc -= 2; CMP(r0, 0x0u);
L_80A94AA: cyc -= 2; if (!fz) goto L_80A94B0;
L_80A94AC: cyc -= 2; r14 = 0x805D4B0u;
L_80A94AE: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x80A94B1u; pc = t & ~1u; goto out; }
L_80A94B0: cyc -= 2; r4 = 0x8129290u;
L_80A94B2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A94B4: cyc -= 2; r14 = 0x80024B8u;
L_80A94B6: cyc -= 2; { u32 t = r14 + 908; r14 = 0x80A94B9u; pc = t & ~1u; goto out; }
L_80A94B8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A94BA: cyc -= 2; ADDS(r0, r0, r4);
L_80A94BC: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A94BE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A94C0: cyc -= 2; r14 = 0x80004C4u;
L_80A94C2: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A94C5u; pc = t & ~1u; goto out; }
L_80A94C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A94C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9186(void)
{
    REGS();
    switch (pc) {
    case 0x80A94CCu: goto L_80A94CC;
    case 0x80A94CEu: goto L_80A94CE;
    case 0x80A94D0u: goto L_80A94D0;
    case 0x80A94D2u: goto L_80A94D2;
    case 0x80A94D4u: goto L_80A94D4;
    case 0x80A94D6u: goto L_80A94D6;
    case 0x80A94D8u: goto L_80A94D8;
    case 0x80A94DAu: goto L_80A94DA;
    case 0x80A94DCu: goto L_80A94DC;
    default: goto bad;
    }
L_80A94CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A94CE: cyc -= 2; r2 = 0x81292A8u;
L_80A94D0: cyc -= 2; r1 = rd8(r0 + 12);
L_80A94D2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A94D4: cyc -= 2; ADDS(r1, r1, r2);
L_80A94D6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A94D8: cyc -= 2; r14 = 0x80004DCu;
L_80A94DA: cyc -= 2; { u32 t = r14 + 2656; r14 = 0x80A94DDu; pc = t & ~1u; goto out; }
L_80A94DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A94DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9187(void)
{
    REGS();
    switch (pc) {
    case 0x80A94E4u: goto L_80A94E4;
    default: goto bad;
    }
L_80A94E4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A94E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9188(void)
{
    REGS();
    switch (pc) {
    case 0x80A94E8u: goto L_80A94E8;
    case 0x80A94EAu: goto L_80A94EA;
    case 0x80A94ECu: goto L_80A94EC;
    case 0x80A94EEu: goto L_80A94EE;
    case 0x80A94F0u: goto L_80A94F0;
    case 0x80A94F2u: goto L_80A94F2;
    case 0x80A94F4u: goto L_80A94F4;
    case 0x80A94F6u: goto L_80A94F6;
    case 0x80A94F8u: goto L_80A94F8;
    case 0x80A94FAu: goto L_80A94FA;
    case 0x80A94FCu: goto L_80A94FC;
    case 0x80A94FEu: goto L_80A94FE;
    case 0x80A9500u: goto L_80A9500;
    case 0x80A9502u: goto L_80A9502;
    case 0x80A9504u: goto L_80A9504;
    case 0x80A9506u: goto L_80A9506;
    case 0x80A9508u: goto L_80A9508;
    case 0x80A950Au: goto L_80A950A;
    case 0x80A950Cu: goto L_80A950C;
    case 0x80A950Eu: goto L_80A950E;
    case 0x80A9510u: goto L_80A9510;
    case 0x80A9512u: goto L_80A9512;
    default: goto bad;
    }
L_80A94E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A94EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A94EC: cyc -= 2; r14 = 0x806E4F0u;
L_80A94EE: cyc -= 2; { u32 t = r14 + 2672; r14 = 0x80A94F1u; pc = t & ~1u; goto out; }
L_80A94F0: cyc -= 2; CMP(r0, 0x0u);
L_80A94F2: cyc -= 2; if (!fz) goto L_80A9502;
L_80A94F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A94F6: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A94F8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A94FA: cyc -= 2; r14 = 0x80A14FEu;
L_80A94FC: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80A94FFu; pc = t & ~1u; goto out; }
L_80A94FE: cyc -= 2; r14 = 0x805D502u;
L_80A9500: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x80A9503u; pc = t & ~1u; goto out; }
L_80A9502: cyc -= 2; r0 = 0x81292B0u;
L_80A9504: cyc -= 2; r1 = rd8(r4 + 13);
L_80A9506: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A9508: cyc -= 2; ADDS(r1, r1, r0);
L_80A950A: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A950C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A950E: cyc -= 2; r14 = 0x8000512u;
L_80A9510: cyc -= 2; { u32 t = r14 + 2602; r14 = 0x80A9513u; pc = t & ~1u; goto out; }
L_80A9512: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9189(void)
{
    REGS();
    switch (pc) {
    case 0x80A9518u: goto L_80A9518;
    case 0x80A951Au: goto L_80A951A;
    case 0x80A951Cu: goto L_80A951C;
    default: goto bad;
    }
L_80A9518: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A951A: cyc -= 2; w8(r0 + 13, r1);
L_80A951C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A951Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9190(void)
{
    REGS();
    switch (pc) {
    case 0x80A9520u: goto L_80A9520;
    default: goto bad;
    }
L_80A9520: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A9522u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9191(void)
{
    REGS();
    switch (pc) {
    case 0x80A9524u: goto L_80A9524;
    case 0x80A9526u: goto L_80A9526;
    case 0x80A9528u: goto L_80A9528;
    case 0x80A952Au: goto L_80A952A;
    case 0x80A952Cu: goto L_80A952C;
    case 0x80A952Eu: goto L_80A952E;
    case 0x80A9530u: goto L_80A9530;
    case 0x80A9532u: goto L_80A9532;
    case 0x80A9534u: goto L_80A9534;
    case 0x80A9536u: goto L_80A9536;
    case 0x80A9538u: goto L_80A9538;
    case 0x80A953Au: goto L_80A953A;
    case 0x80A953Cu: goto L_80A953C;
    case 0x80A953Eu: goto L_80A953E;
    case 0x80A9540u: goto L_80A9540;
    case 0x80A9542u: goto L_80A9542;
    case 0x80A9544u: goto L_80A9544;
    case 0x80A9546u: goto L_80A9546;
    case 0x80A9548u: goto L_80A9548;
    case 0x80A954Au: goto L_80A954A;
    case 0x80A954Cu: goto L_80A954C;
    case 0x80A954Eu: goto L_80A954E;
    case 0x80A9550u: goto L_80A9550;
    case 0x80A9552u: goto L_80A9552;
    case 0x80A9554u: goto L_80A9554;
    case 0x80A9556u: goto L_80A9556;
    case 0x80A9558u: goto L_80A9558;
    case 0x80A955Au: goto L_80A955A;
    case 0x80A955Cu: goto L_80A955C;
    default: goto bad;
    }
L_80A9524: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A9526: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9528: cyc -= 2; r14 = 0x806E52Cu;
L_80A952A: cyc -= 2; { u32 t = r14 + 2296; r14 = 0x80A952Du; pc = t & ~1u; goto out; }
L_80A952C: cyc -= 2; CMP(r0, 0x0u);
L_80A952E: cyc -= 2; if (fz) goto L_80A955C;
L_80A9530: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9532: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80A9534: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9536: cyc -= 2; CMP(r0, 0xA6u);
L_80A9538: cyc -= 2; if (!fz) goto L_80A954E;
L_80A953A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A953C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A953E: cyc -= 2; r14 = 0x8051542u;
L_80A9540: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x80A9543u; pc = t & ~1u; goto out; }
L_80A9542: cyc -= 2; r0 = 0x3001160u;
L_80A9544: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80A9546: cyc -= 2; r14 = 0x800354Au;
L_80A9548: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x80A954Bu; pc = t & ~1u; goto out; }
L_80A954A: cyc -= 2; r14 = 0x807954Eu;
L_80A954C: cyc -= 2; { u32 t = r14 + 610; r14 = 0x80A954Fu; pc = t & ~1u; goto out; }
L_80A954E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9550: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A9552: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9554: cyc -= 2; r14 = 0x80A1558u;
L_80A9556: cyc -= 2; { u32 t = r14 + 3184; r14 = 0x80A9559u; pc = t & ~1u; goto out; }
L_80A9558: cyc -= 2; r14 = 0x805D55Cu;
L_80A955A: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80A955Du; pc = t & ~1u; goto out; }
L_80A955C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A955Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9192(void)
{
    REGS();
    switch (pc) {
    case 0x80A9564u: goto L_80A9564;
    case 0x80A9566u: goto L_80A9566;
    case 0x80A9568u: goto L_80A9568;
    case 0x80A956Au: goto L_80A956A;
    case 0x80A956Cu: goto L_80A956C;
    case 0x80A956Eu: goto L_80A956E;
    case 0x80A9570u: goto L_80A9570;
    case 0x80A9572u: goto L_80A9572;
    case 0x80A9574u: goto L_80A9574;
    case 0x80A9576u: goto L_80A9576;
    case 0x80A9578u: goto L_80A9578;
    case 0x80A957Au: goto L_80A957A;
    case 0x80A957Cu: goto L_80A957C;
    case 0x80A957Eu: goto L_80A957E;
    case 0x80A9580u: goto L_80A9580;
    case 0x80A9582u: goto L_80A9582;
    case 0x80A9584u: goto L_80A9584;
    case 0x80A9586u: goto L_80A9586;
    case 0x80A9588u: goto L_80A9588;
    case 0x80A958Au: goto L_80A958A;
    case 0x80A958Cu: goto L_80A958C;
    case 0x80A958Eu: goto L_80A958E;
    case 0x80A9590u: goto L_80A9590;
    case 0x80A9592u: goto L_80A9592;
    default: goto bad;
    }
L_80A9564: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A9566: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A9568: cyc -= 2; w8(r0 + 12, r1);
L_80A956A: cyc -= 2; r1 = ldr32(r0 + 80);
L_80A956C: cyc -= 2; r1 = rd8(r1 + 20);
L_80A956E: cyc -= 2; w8(r0 + 20, r1);
L_80A9570: cyc -= 2; r1 = rd8(r0 + 20);
L_80A9572: cyc -= 2; r14 = 0x8003576u;
L_80A9574: cyc -= 2; { u32 t = r14 + 3534; r14 = 0x80A9577u; pc = t & ~1u; goto out; }
L_80A9576: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A9578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A957A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A957C: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A957E: cyc -= 2; r3 = 0xFFFF0000u;
L_80A9580: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A9582: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9584: cyc -= 2; r14 = 0x806E588u;
L_80A9586: cyc -= 2; { u32 t = r14 + 3840; r14 = 0x80A9589u; pc = t & ~1u; goto out; }
L_80A9588: cyc -= 2; r0 = 0xFFFEu;
L_80A958A: cyc -= 2; w16(r4 + 54, r0);
L_80A958C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A958E: cyc -= 2; r14 = 0x8003592u;
L_80A9590: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x80A9593u; pc = t & ~1u; goto out; }
L_80A9592: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9594u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9193(void)
{
    REGS();
    switch (pc) {
    case 0x80A959Cu: goto L_80A959C;
    case 0x80A959Eu: goto L_80A959E;
    case 0x80A95A0u: goto L_80A95A0;
    case 0x80A95A2u: goto L_80A95A2;
    case 0x80A95A4u: goto L_80A95A4;
    case 0x80A95A6u: goto L_80A95A6;
    case 0x80A95A8u: goto L_80A95A8;
    case 0x80A95AAu: goto L_80A95AA;
    case 0x80A95ACu: goto L_80A95AC;
    case 0x80A95AEu: goto L_80A95AE;
    case 0x80A95B0u: goto L_80A95B0;
    case 0x80A95B2u: goto L_80A95B2;
    default: goto bad;
    }
L_80A959C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A959E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A95A0: cyc -= 2; r4 = 0x8129324u;
L_80A95A2: cyc -= 2; r14 = 0x80025A6u;
L_80A95A4: cyc -= 2; { u32 t = r14 + 670; r14 = 0x80A95A7u; pc = t & ~1u; goto out; }
L_80A95A6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A95A8: cyc -= 2; ADDS(r0, r0, r4);
L_80A95AA: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A95AC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A95AE: cyc -= 2; r14 = 0x80005B2u;
L_80A95B0: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80A95B3u; pc = t & ~1u; goto out; }
L_80A95B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A95B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9194(void)
{
    REGS();
    switch (pc) {
    case 0x80A95B8u: goto L_80A95B8;
    case 0x80A95BAu: goto L_80A95BA;
    case 0x80A95BCu: goto L_80A95BC;
    case 0x80A95BEu: goto L_80A95BE;
    case 0x80A95C0u: goto L_80A95C0;
    case 0x80A95C2u: goto L_80A95C2;
    case 0x80A95C4u: goto L_80A95C4;
    case 0x80A95C6u: goto L_80A95C6;
    case 0x80A95C8u: goto L_80A95C8;
    default: goto bad;
    }
L_80A95B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A95BA: cyc -= 2; r2 = 0x8129338u;
L_80A95BC: cyc -= 2; r1 = rd8(r0 + 12);
L_80A95BE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A95C0: cyc -= 2; ADDS(r1, r1, r2);
L_80A95C2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A95C4: cyc -= 2; r14 = 0x80005C8u;
L_80A95C6: cyc -= 2; { u32 t = r14 + 2420; r14 = 0x80A95C9u; pc = t & ~1u; goto out; }
L_80A95C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A95CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9195(void)
{
    REGS();
    switch (pc) {
    case 0x80A95D0u: goto L_80A95D0;
    case 0x80A95D2u: goto L_80A95D2;
    case 0x80A95D4u: goto L_80A95D4;
    case 0x80A95D6u: goto L_80A95D6;
    case 0x80A95D8u: goto L_80A95D8;
    case 0x80A95DAu: goto L_80A95DA;
    case 0x80A95DCu: goto L_80A95DC;
    case 0x80A95DEu: goto L_80A95DE;
    case 0x80A95E0u: goto L_80A95E0;
    case 0x80A95E2u: goto L_80A95E2;
    case 0x80A95E4u: goto L_80A95E4;
    case 0x80A95E6u: goto L_80A95E6;
    case 0x80A95E8u: goto L_80A95E8;
    case 0x80A95EAu: goto L_80A95EA;
    case 0x80A95ECu: goto L_80A95EC;
    case 0x80A95EEu: goto L_80A95EE;
    case 0x80A95F0u: goto L_80A95F0;
    default: goto bad;
    }
L_80A95D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A95D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A95D4: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A95D6: cyc -= 2; r0 = rd8(r0 + 0);
L_80A95D8: cyc -= 2; CMP(r0, 0x0u);
L_80A95DA: cyc -= 2; if (fz) goto L_80A95E6;
L_80A95DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A95DE: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A95E0: cyc -= 2; r0 = rd8(r0 + 0);
L_80A95E2: cyc -= 2; CMP(r0, 0x80u);
L_80A95E4: cyc -= 2; if (!fz) goto L_80A95EA;
L_80A95E6: cyc -= 2; r14 = 0x805D5EAu;
L_80A95E8: cyc -= 2; { u32 t = r14 + 3102; r14 = 0x80A95EBu; pc = t & ~1u; goto out; }
L_80A95EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A95EC: cyc -= 2; r14 = 0x80A85F0u;
L_80A95EE: cyc -= 2; { u32 t = r14 + 4040; r14 = 0x80A95F1u; pc = t & ~1u; goto out; }
L_80A95F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A95F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9196(void)
{
    REGS();
    switch (pc) {
    case 0x80A95F4u: goto L_80A95F4;
    case 0x80A95F6u: goto L_80A95F6;
    case 0x80A95F8u: goto L_80A95F8;
    case 0x80A95FAu: goto L_80A95FA;
    case 0x80A95FCu: goto L_80A95FC;
    case 0x80A95FEu: goto L_80A95FE;
    case 0x80A9600u: goto L_80A9600;
    case 0x80A9602u: goto L_80A9602;
    case 0x80A9604u: goto L_80A9604;
    case 0x80A9606u: goto L_80A9606;
    case 0x80A9608u: goto L_80A9608;
    case 0x80A960Au: goto L_80A960A;
    case 0x80A960Cu: goto L_80A960C;
    case 0x80A960Eu: goto L_80A960E;
    case 0x80A9610u: goto L_80A9610;
    case 0x80A9612u: goto L_80A9612;
    case 0x80A9614u: goto L_80A9614;
    case 0x80A9616u: goto L_80A9616;
    case 0x80A9618u: goto L_80A9618;
    case 0x80A961Au: goto L_80A961A;
    case 0x80A961Cu: goto L_80A961C;
    case 0x80A961Eu: goto L_80A961E;
    case 0x80A9620u: goto L_80A9620;
    case 0x80A9622u: goto L_80A9622;
    case 0x80A9624u: goto L_80A9624;
    case 0x80A9626u: goto L_80A9626;
    case 0x80A9628u: goto L_80A9628;
    case 0x80A962Au: goto L_80A962A;
    case 0x80A962Cu: goto L_80A962C;
    case 0x80A962Eu: goto L_80A962E;
    case 0x80A9630u: goto L_80A9630;
    case 0x80A9632u: goto L_80A9632;
    case 0x80A9634u: goto L_80A9634;
    case 0x80A9636u: goto L_80A9636;
    case 0x80A9638u: goto L_80A9638;
    case 0x80A963Au: goto L_80A963A;
    case 0x80A963Cu: goto L_80A963C;
    case 0x80A963Eu: goto L_80A963E;
    case 0x80A9640u: goto L_80A9640;
    case 0x80A9642u: goto L_80A9642;
    case 0x80A9644u: goto L_80A9644;
    case 0x80A9646u: goto L_80A9646;
    case 0x80A9648u: goto L_80A9648;
    default: goto bad;
    }
L_80A95F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A95F6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A95F8: cyc -= 2; w8(r0 + 12, r2);
L_80A95FA: cyc -= 2; r1 = 0xB4u; NZ(r1);
L_80A95FC: cyc -= 2; w8(r0 + 14, r1);
L_80A95FE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A9600: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80A9602: cyc -= 2; w8(r1 + 0, r2);
L_80A9604: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A9606: cyc -= 2; r14 = 0x800360Au;
L_80A9608: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x80A960Bu; pc = t & ~1u; goto out; }
L_80A960A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A960C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A960E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9610: cyc -= 2; r14 = 0x8003614u;
L_80A9612: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x80A9615u; pc = t & ~1u; goto out; }
L_80A9614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9616: cyc -= 2; r14 = 0x80AD61Au;
L_80A9618: cyc -= 2; { u32 t = r14 + 4054; r14 = 0x80A961Bu; pc = t & ~1u; goto out; }
L_80A961A: cyc -= 2; r0 = ldr16(r4 + 42);
L_80A961C: cyc -= 2; CMP(r0, 0x0u);
L_80A961E: cyc -= 2; if (!fz) goto L_80A962C;
L_80A9620: cyc -= 2; r0 = rd8(r4 + 14);
L_80A9622: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A9624: cyc -= 2; w8(r4 + 14, r0);
L_80A9626: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A9628: cyc -= 2; CMP(r0, 0x0u);
L_80A962A: cyc -= 2; if (!fz) goto L_80A963A;
L_80A962C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A962E: cyc -= 2; r1 = 0x4Fu; NZ(r1);
L_80A9630: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9632: cyc -= 2; r14 = 0x80A1636u;
L_80A9634: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x80A9637u; pc = t & ~1u; goto out; }
L_80A9636: cyc -= 2; r14 = 0x805D63Au;
L_80A9638: cyc -= 2; { u32 t = r14 + 3022; r14 = 0x80A963Bu; pc = t & ~1u; goto out; }
L_80A963A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A963C: cyc -= 2; r14 = 0x80A7640u;
L_80A963E: cyc -= 2; { u32 t = r14 + 104; r14 = 0x80A9641u; pc = t & ~1u; goto out; }
L_80A9640: cyc -= 2; CMP(r0, 0x0u);
L_80A9642: cyc -= 2; if (fz) goto L_80A9648;
L_80A9644: cyc -= 2; r14 = 0x805D648u;
L_80A9646: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x80A9649u; pc = t & ~1u; goto out; }
L_80A9648: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A964Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9197(void)
{
    REGS();
    switch (pc) {
    case 0x80A964Cu: goto L_80A964C;
    case 0x80A964Eu: goto L_80A964E;
    case 0x80A9650u: goto L_80A9650;
    case 0x80A9652u: goto L_80A9652;
    case 0x80A9654u: goto L_80A9654;
    case 0x80A9656u: goto L_80A9656;
    case 0x80A9658u: goto L_80A9658;
    case 0x80A965Au: goto L_80A965A;
    case 0x80A965Cu: goto L_80A965C;
    case 0x80A965Eu: goto L_80A965E;
    case 0x80A9660u: goto L_80A9660;
    case 0x80A9662u: goto L_80A9662;
    case 0x80A9664u: goto L_80A9664;
    case 0x80A9666u: goto L_80A9666;
    case 0x80A9668u: goto L_80A9668;
    case 0x80A966Au: goto L_80A966A;
    case 0x80A966Cu: goto L_80A966C;
    case 0x80A966Eu: goto L_80A966E;
    case 0x80A9670u: goto L_80A9670;
    case 0x80A9672u: goto L_80A9672;
    case 0x80A9674u: goto L_80A9674;
    case 0x80A9676u: goto L_80A9676;
    case 0x80A9678u: goto L_80A9678;
    case 0x80A967Au: goto L_80A967A;
    case 0x80A967Cu: goto L_80A967C;
    case 0x80A967Eu: goto L_80A967E;
    case 0x80A9680u: goto L_80A9680;
    case 0x80A9682u: goto L_80A9682;
    case 0x80A9684u: goto L_80A9684;
    default: goto bad;
    }
L_80A964C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A964E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A9650: cyc -= 2; r0 = ldr32(r5 + 84);
L_80A9652: cyc -= 2; CMP(r0, 0x0u);
L_80A9654: cyc -= 2; if (!fz) goto L_80A9658;
L_80A9656: cyc -= 2; r0 = ldr32(r5 + 80);
L_80A9658: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80A965A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A965C: cyc -= 2; CMP(r0, 0x0u);
L_80A965E: cyc -= 2; if (!fz) goto L_80A9670;
L_80A9660: cyc -= 2; r1 = rd8(r5 + 16);
L_80A9662: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A9664: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9666: cyc -= 2; CMP(r0, 0x0u);
L_80A9668: cyc -= 2; if (!fz) goto L_80A9670;
L_80A966A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A966C: cyc -= 2; r0 |= r1; NZ(r0);
L_80A966E: cyc -= 2; w8(r5 + 16, r0);
L_80A9670: cyc -= 2; r4 = 0x81293B4u;
L_80A9672: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9674: cyc -= 2; r14 = 0x8002678u;
L_80A9676: cyc -= 2; { u32 t = r14 + 460; r14 = 0x80A9679u; pc = t & ~1u; goto out; }
L_80A9678: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A967A: cyc -= 2; ADDS(r0, r0, r4);
L_80A967C: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A967E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9680: cyc -= 2; r14 = 0x8000684u;
L_80A9682: cyc -= 2; { u32 t = r14 + 2232; r14 = 0x80A9685u; pc = t & ~1u; goto out; }
L_80A9684: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9198(void)
{
    REGS();
    switch (pc) {
    case 0x80A968Cu: goto L_80A968C;
    case 0x80A968Eu: goto L_80A968E;
    case 0x80A9690u: goto L_80A9690;
    case 0x80A9692u: goto L_80A9692;
    case 0x80A9694u: goto L_80A9694;
    case 0x80A9696u: goto L_80A9696;
    case 0x80A9698u: goto L_80A9698;
    case 0x80A969Au: goto L_80A969A;
    case 0x80A969Cu: goto L_80A969C;
    case 0x80A969Eu: goto L_80A969E;
    case 0x80A96A0u: goto L_80A96A0;
    case 0x80A96A2u: goto L_80A96A2;
    case 0x80A96A4u: goto L_80A96A4;
    case 0x80A96A6u: goto L_80A96A6;
    case 0x80A96A8u: goto L_80A96A8;
    case 0x80A96AAu: goto L_80A96AA;
    case 0x80A96ACu: goto L_80A96AC;
    default: goto bad;
    }
L_80A968C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A968E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9690: cyc -= 2; r0 = rd8(r4 + 12);
L_80A9692: cyc -= 2; CMP(r0, 0x2u);
L_80A9694: cyc -= 2; if (fc && !fz) goto L_80A969C;
L_80A9696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9698: cyc -= 2; r14 = 0x80A969Cu;
L_80A969A: cyc -= 2; { u32 t = r14 + 812; r14 = 0x80A969Du; pc = t & ~1u; goto out; }
L_80A969C: cyc -= 2; r0 = 0x81293C8u;
L_80A969E: cyc -= 2; r1 = rd8(r4 + 12);
L_80A96A0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A96A2: cyc -= 2; ADDS(r1, r1, r0);
L_80A96A4: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A96A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A96A8: cyc -= 2; r14 = 0x80006ACu;
L_80A96AA: cyc -= 2; { u32 t = r14 + 2192; r14 = 0x80A96ADu; pc = t & ~1u; goto out; }
L_80A96AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A96AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9199(void)
{
    REGS();
    switch (pc) {
    case 0x80A96B4u: goto L_80A96B4;
    case 0x80A96B6u: goto L_80A96B6;
    case 0x80A96B8u: goto L_80A96B8;
    case 0x80A96BAu: goto L_80A96BA;
    case 0x80A96BCu: goto L_80A96BC;
    case 0x80A96BEu: goto L_80A96BE;
    case 0x80A96C0u: goto L_80A96C0;
    case 0x80A96C2u: goto L_80A96C2;
    case 0x80A96C4u: goto L_80A96C4;
    case 0x80A96C6u: goto L_80A96C6;
    case 0x80A96C8u: goto L_80A96C8;
    case 0x80A96CAu: goto L_80A96CA;
    case 0x80A96CCu: goto L_80A96CC;
    case 0x80A96CEu: goto L_80A96CE;
    case 0x80A96D0u: goto L_80A96D0;
    case 0x80A96D2u: goto L_80A96D2;
    case 0x80A96D4u: goto L_80A96D4;
    case 0x80A96D6u: goto L_80A96D6;
    case 0x80A96D8u: goto L_80A96D8;
    case 0x80A96DAu: goto L_80A96DA;
    case 0x80A96DCu: goto L_80A96DC;
    case 0x80A96DEu: goto L_80A96DE;
    case 0x80A96E0u: goto L_80A96E0;
    case 0x80A96E2u: goto L_80A96E2;
    case 0x80A96E4u: goto L_80A96E4;
    case 0x80A96E6u: goto L_80A96E6;
    case 0x80A96E8u: goto L_80A96E8;
    case 0x80A96EAu: goto L_80A96EA;
    case 0x80A96ECu: goto L_80A96EC;
    case 0x80A96EEu: goto L_80A96EE;
    case 0x80A96F0u: goto L_80A96F0;
    case 0x80A96F2u: goto L_80A96F2;
    case 0x80A96F4u: goto L_80A96F4;
    case 0x80A96F6u: goto L_80A96F6;
    case 0x80A96F8u: goto L_80A96F8;
    case 0x80A96FAu: goto L_80A96FA;
    case 0x80A96FCu: goto L_80A96FC;
    case 0x80A96FEu: goto L_80A96FE;
    case 0x80A9700u: goto L_80A9700;
    case 0x80A9702u: goto L_80A9702;
    case 0x80A9704u: goto L_80A9704;
    case 0x80A9706u: goto L_80A9706;
    case 0x80A9708u: goto L_80A9708;
    case 0x80A970Au: goto L_80A970A;
    case 0x80A970Cu: goto L_80A970C;
    case 0x80A970Eu: goto L_80A970E;
    case 0x80A9710u: goto L_80A9710;
    case 0x80A9712u: goto L_80A9712;
    case 0x80A9714u: goto L_80A9714;
    case 0x80A9716u: goto L_80A9716;
    case 0x80A9718u: goto L_80A9718;
    case 0x80A971Au: goto L_80A971A;
    case 0x80A971Cu: goto L_80A971C;
    case 0x80A971Eu: goto L_80A971E;
    case 0x80A9720u: goto L_80A9720;
    case 0x80A9722u: goto L_80A9722;
    case 0x80A9724u: goto L_80A9724;
    case 0x80A9726u: goto L_80A9726;
    case 0x80A9728u: goto L_80A9728;
    case 0x80A972Au: goto L_80A972A;
    case 0x80A972Cu: goto L_80A972C;
    case 0x80A972Eu: goto L_80A972E;
    case 0x80A9730u: goto L_80A9730;
    case 0x80A9732u: goto L_80A9732;
    case 0x80A9734u: goto L_80A9734;
    case 0x80A9736u: goto L_80A9736;
    case 0x80A9738u: goto L_80A9738;
    case 0x80A973Au: goto L_80A973A;
    case 0x80A973Cu: goto L_80A973C;
    case 0x80A973Eu: goto L_80A973E;
    case 0x80A9740u: goto L_80A9740;
    case 0x80A9742u: goto L_80A9742;
    case 0x80A9744u: goto L_80A9744;
    case 0x80A9746u: goto L_80A9746;
    default: goto bad;
    }
L_80A96B4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A96B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A96B8: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A96BA: cyc -= 2; r1 = rd8(r0 + 0);
L_80A96BC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A96BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A96C0: cyc -= 2; CMP(r0, 0x0u);
L_80A96C2: cyc -= 2; if (fz) goto L_80A9746;
L_80A96C4: cyc -= 2; r0 = rd8(r4 + 12);
L_80A96C6: cyc -= 2; CMP(r0, 0x3u);
L_80A96C8: cyc -= 2; if (fz) goto L_80A96EA;
L_80A96CA: cyc -= 2; CMP(r0, 0x4u);
L_80A96CC: cyc -= 2; if (!fz) goto L_80A9710;
L_80A96CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A96D0: cyc -= 2; w8(r4 + 15, r0);
L_80A96D2: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80A96D4: cyc -= 2; r14 = 0x80516D8u;
L_80A96D6: cyc -= 2; { u32 t = r14 + 3044; r14 = 0x80A96D9u; pc = t & ~1u; goto out; }
L_80A96D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A96DA: cyc -= 2; r14 = 0x80AD6DEu;
L_80A96DC: cyc -= 2; { u32 t = r14 + 3858; r14 = 0x80A96DFu; pc = t & ~1u; goto out; }
L_80A96DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A96E0: cyc -= 2; r14 = 0x80036E4u;
L_80A96E2: cyc -= 2; { u32 t = r14 + 3180; r14 = 0x80A96E5u; pc = t & ~1u; goto out; }
L_80A96E4: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A96E6: cyc -= 2; ADDS(r5, r5, 0x42u);
L_80A96E8: cyc -= 2; goto L_80A9742;
L_80A96EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A96EC: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80A96EE: cyc -= 2; r0 = rd8(r0 + 0);
L_80A96F0: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A96F2: cyc -= 2; ADDS(r5, r5, 0x42u);
L_80A96F4: cyc -= 2; CMP(r0, 0x0u);
L_80A96F6: cyc -= 2; if (fz) goto L_80A9742;
L_80A96F8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A96FA: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80A96FC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A96FE: cyc -= 2; w8(r1 + 0, r0);
L_80A9700: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A9702: cyc -= 2; w8(r4 + 20, r0);
L_80A9704: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9706: cyc -= 2; r14 = 0x80A970Au;
L_80A9708: cyc -= 2; { u32 t = r14 + 854; r14 = 0x80A970Bu; pc = t & ~1u; goto out; }
L_80A970A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A970C: cyc -= 2; w8(r4 + 15, r0);
L_80A970E: cyc -= 2; goto L_80A9742;
L_80A9710: cyc -= 2; r3 = ldr32(r4 + 80);
L_80A9712: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9714: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A9716: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9718: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A971A: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80A971C: cyc -= 2; w8(r1 + 0, r0);
L_80A971E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9720: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A9722: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9724: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A9726: cyc -= 2; w8(r1 + 0, r0);
L_80A9728: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A972A: cyc -= 2; ADDS(r2, r2, 0x42u);
L_80A972C: cyc -= 2; r1 = rd8(r2 + 0);
L_80A972E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A9730: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80A9732: cyc -= 2; w8(r0 + 0, r1);
L_80A9734: cyc -= 2; r0 = rd8(r4 + 12);
L_80A9736: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80A9738: cyc -= 2; CMP(r0, 0x1u);
L_80A973A: cyc -= 2; if (!fz) goto L_80A9742;
L_80A973C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A973E: cyc -= 2; r14 = 0x80A9742u;
L_80A9740: cyc -= 2; { u32 t = r14 + 974; r14 = 0x80A9743u; pc = t & ~1u; goto out; }
L_80A9742: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A9744: cyc -= 2; w8(r5 + 0, r0);
L_80A9746: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9748u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9200(void)
{
    REGS();
    switch (pc) {
    case 0x80A9748u: goto L_80A9748;
    case 0x80A974Au: goto L_80A974A;
    case 0x80A974Cu: goto L_80A974C;
    case 0x80A974Eu: goto L_80A974E;
    case 0x80A9750u: goto L_80A9750;
    case 0x80A9752u: goto L_80A9752;
    case 0x80A9754u: goto L_80A9754;
    case 0x80A9756u: goto L_80A9756;
    case 0x80A9758u: goto L_80A9758;
    case 0x80A975Au: goto L_80A975A;
    case 0x80A975Cu: goto L_80A975C;
    case 0x80A975Eu: goto L_80A975E;
    case 0x80A9760u: goto L_80A9760;
    case 0x80A9762u: goto L_80A9762;
    case 0x80A9764u: goto L_80A9764;
    case 0x80A9766u: goto L_80A9766;
    case 0x80A9768u: goto L_80A9768;
    case 0x80A976Au: goto L_80A976A;
    case 0x80A976Cu: goto L_80A976C;
    case 0x80A976Eu: goto L_80A976E;
    case 0x80A9770u: goto L_80A9770;
    case 0x80A9772u: goto L_80A9772;
    case 0x80A9774u: goto L_80A9774;
    case 0x80A9776u: goto L_80A9776;
    case 0x80A9778u: goto L_80A9778;
    case 0x80A977Au: goto L_80A977A;
    case 0x80A977Cu: goto L_80A977C;
    case 0x80A977Eu: goto L_80A977E;
    case 0x80A9780u: goto L_80A9780;
    case 0x80A9782u: goto L_80A9782;
    case 0x80A9784u: goto L_80A9784;
    default: goto bad;
    }
L_80A9748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A974A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A974C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A974E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9750: cyc -= 2; w8(r4 + 12, r0);
L_80A9752: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9754: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80A9756: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9758: cyc -= 2; w16(r0 + 0, r1);
L_80A975A: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A975C: cyc -= 2; w8(r4 + 20, r0);
L_80A975E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9760: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80A9762: cyc -= 2; w8(r0 + 0, r2);
L_80A9764: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A9766: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A9768: cyc -= 2; r1 = rd8(r2 + 0);
L_80A976A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A976C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A976E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9770: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A9772: cyc -= 2; r0 |= r1; NZ(r0);
L_80A9774: cyc -= 2; w8(r2 + 0, r0);
L_80A9776: cyc -= 2; r1 = ldr32(r4 + 80);
L_80A9778: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A977A: cyc -= 2; r14 = 0x806E77Eu;
L_80A977C: cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80A977Fu; pc = t & ~1u; goto out; }
L_80A977E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9780: cyc -= 2; r14 = 0x80A9784u;
L_80A9782: cyc -= 2; { u32 t = r14 + 732; r14 = 0x80A9785u; pc = t & ~1u; goto out; }
L_80A9784: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9201(void)
{
    REGS();
    switch (pc) {
    case 0x80A9788u: goto L_80A9788;
    case 0x80A978Au: goto L_80A978A;
    case 0x80A978Cu: goto L_80A978C;
    case 0x80A978Eu: goto L_80A978E;
    case 0x80A9790u: goto L_80A9790;
    case 0x80A9792u: goto L_80A9792;
    case 0x80A9794u: goto L_80A9794;
    case 0x80A9796u: goto L_80A9796;
    case 0x80A9798u: goto L_80A9798;
    case 0x80A979Au: goto L_80A979A;
    case 0x80A979Cu: goto L_80A979C;
    case 0x80A979Eu: goto L_80A979E;
    case 0x80A97A0u: goto L_80A97A0;
    case 0x80A97A2u: goto L_80A97A2;
    case 0x80A97A4u: goto L_80A97A4;
    case 0x80A97A6u: goto L_80A97A6;
    case 0x80A97A8u: goto L_80A97A8;
    case 0x80A97AAu: goto L_80A97AA;
    case 0x80A97ACu: goto L_80A97AC;
    case 0x80A97AEu: goto L_80A97AE;
    case 0x80A97B0u: goto L_80A97B0;
    case 0x80A97B2u: goto L_80A97B2;
    case 0x80A97B4u: goto L_80A97B4;
    case 0x80A97B6u: goto L_80A97B6;
    case 0x80A97B8u: goto L_80A97B8;
    case 0x80A97BAu: goto L_80A97BA;
    case 0x80A97BCu: goto L_80A97BC;
    case 0x80A97BEu: goto L_80A97BE;
    case 0x80A97C0u: goto L_80A97C0;
    case 0x80A97C2u: goto L_80A97C2;
    case 0x80A97C4u: goto L_80A97C4;
    case 0x80A97C6u: goto L_80A97C6;
    default: goto bad;
    }
L_80A9788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A978A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A978C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A978E: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80A9790: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A9792: cyc -= 2; CMP(r0, 0x0u);
L_80A9794: cyc -= 2; if (fz) goto L_80A979C;
L_80A9796: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A9798: cyc -= 2; w16(r1 + 0, r0);
L_80A979A: cyc -= 2; goto L_80A97C0;
L_80A979C: cyc -= 2; r0 = rd8(r4 + 15);
L_80A979E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A97A0: cyc -= 2; w8(r4 + 15, r0);
L_80A97A2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A97A4: cyc -= 2; CMP(r0, 0x0u);
L_80A97A6: cyc -= 2; if (!fz) goto L_80A97B0;
L_80A97A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A97AA: cyc -= 2; r14 = 0x80A97AEu;
L_80A97AC: cyc -= 2; { u32 t = r14 + 690; r14 = 0x80A97AFu; pc = t & ~1u; goto out; }
L_80A97AE: cyc -= 2; goto L_80A97C0;
L_80A97B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A97B2: cyc -= 2; r14 = 0x80A97B6u;
L_80A97B4: cyc -= 2; { u32 t = r14 + 794; r14 = 0x80A97B7u; pc = t & ~1u; goto out; }
L_80A97B6: cyc -= 2; CMP(r0, 0x0u);
L_80A97B8: cyc -= 2; if (fz) goto L_80A97C0;
L_80A97BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A97BC: cyc -= 2; r14 = 0x80A97C0u;
L_80A97BE: cyc -= 2; { u32 t = r14 + 848; r14 = 0x80A97C1u; pc = t & ~1u; goto out; }
L_80A97C0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A97C2: cyc -= 2; r14 = 0x80037C6u;
L_80A97C4: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x80A97C7u; pc = t & ~1u; goto out; }
L_80A97C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A97C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9202(void)
{
    REGS();
    switch (pc) {
    case 0x80A97C8u: goto L_80A97C8;
    case 0x80A97CAu: goto L_80A97CA;
    case 0x80A97CCu: goto L_80A97CC;
    case 0x80A97CEu: goto L_80A97CE;
    case 0x80A97D0u: goto L_80A97D0;
    case 0x80A97D2u: goto L_80A97D2;
    case 0x80A97D4u: goto L_80A97D4;
    case 0x80A97D6u: goto L_80A97D6;
    case 0x80A97D8u: goto L_80A97D8;
    case 0x80A97DAu: goto L_80A97DA;
    case 0x80A97DCu: goto L_80A97DC;
    case 0x80A97DEu: goto L_80A97DE;
    case 0x80A97E0u: goto L_80A97E0;
    case 0x80A97E2u: goto L_80A97E2;
    case 0x80A97E4u: goto L_80A97E4;
    case 0x80A97E6u: goto L_80A97E6;
    case 0x80A97E8u: goto L_80A97E8;
    case 0x80A97EAu: goto L_80A97EA;
    case 0x80A97ECu: goto L_80A97EC;
    case 0x80A97EEu: goto L_80A97EE;
    case 0x80A97F0u: goto L_80A97F0;
    case 0x80A97F2u: goto L_80A97F2;
    case 0x80A97F4u: goto L_80A97F4;
    case 0x80A97F6u: goto L_80A97F6;
    case 0x80A97F8u: goto L_80A97F8;
    case 0x80A97FAu: goto L_80A97FA;
    case 0x80A97FCu: goto L_80A97FC;
    case 0x80A97FEu: goto L_80A97FE;
    case 0x80A9800u: goto L_80A9800;
    case 0x80A9802u: goto L_80A9802;
    case 0x80A9804u: goto L_80A9804;
    case 0x80A9806u: goto L_80A9806;
    case 0x80A9808u: goto L_80A9808;
    case 0x80A980Au: goto L_80A980A;
    case 0x80A980Cu: goto L_80A980C;
    case 0x80A980Eu: goto L_80A980E;
    case 0x80A9810u: goto L_80A9810;
    case 0x80A9812u: goto L_80A9812;
    case 0x80A9814u: goto L_80A9814;
    case 0x80A9816u: goto L_80A9816;
    case 0x80A9818u: goto L_80A9818;
    case 0x80A981Au: goto L_80A981A;
    case 0x80A981Cu: goto L_80A981C;
    case 0x80A981Eu: goto L_80A981E;
    case 0x80A9820u: goto L_80A9820;
    case 0x80A9822u: goto L_80A9822;
    case 0x80A9824u: goto L_80A9824;
    case 0x80A9826u: goto L_80A9826;
    case 0x80A9828u: goto L_80A9828;
    case 0x80A982Au: goto L_80A982A;
    case 0x80A982Cu: goto L_80A982C;
    default: goto bad;
    }
L_80A97C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A97CA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A97CC: cyc -= 2; r14 = 0x80037D0u;
L_80A97CE: cyc -= 2; { u32 t = r14 + 2944; r14 = 0x80A97D1u; pc = t & ~1u; goto out; }
L_80A97D0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A97D2: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80A97D4: cyc -= 2; r1 = rd8(r2 + 0);
L_80A97D6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A97D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A97DA: cyc -= 2; CMP(r0, 0x0u);
L_80A97DC: cyc -= 2; if (fz) goto L_80A97EA;
L_80A97DE: cyc -= 2; r0 = 0xBFu; NZ(r0);
L_80A97E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A97E2: cyc -= 2; w8(r2 + 0, r0);
L_80A97E4: cyc -= 2; r0 = 0x15Du;
L_80A97E6: cyc -= 2; r14 = 0x80037EAu;
L_80A97E8: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80A97EBu; pc = t & ~1u; goto out; }
L_80A97EA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A97EC: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80A97EE: cyc -= 2; r2 = 0x3000BF0u;
L_80A97F0: cyc -= 2; r0 = ldr16(r2 + 6);
L_80A97F2: cyc -= 2; SUBS(r1, r1, r0);
L_80A97F4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A97F6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80A97F8: cyc -= 2; r1 &= r3; NZ(r1);
L_80A97FA: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80A97FC: cyc -= 2; r0 = ldrsh(r5 + r4);
L_80A97FE: cyc -= 2; r2 = ldr16(r2 + 8);
L_80A9800: cyc -= 2; SUBS(r0, r0, r2);
L_80A9802: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80A9804: cyc -= 2; r0 &= r3; NZ(r0);
L_80A9806: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80A9808: cyc -= 2; r1 |= r0; NZ(r1);
L_80A980A: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80A980C: cyc -= 2; ADDS(r4, r4, 0x78u);
L_80A980E: cyc -= 2; w16(r4 + 0, r1);
L_80A9810: cyc -= 2; r0 = ldr16(r4 + 0);
L_80A9812: cyc -= 2; ADDS(r5, r5, 0x38u);
L_80A9814: cyc -= 2; r1 = rd8(r5 + 0);
L_80A9816: cyc -= 2; r14 = 0x7FFF81Au;
L_80A9818: cyc -= 2; { u32 t = r14 + 2782; r14 = 0x80A981Bu; pc = t & ~1u; goto out; }
L_80A981A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A981C: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80A981E: cyc -= 2; CMP(r0, r1);
L_80A9820: cyc -= 2; if (!fz) goto L_80A982C;
L_80A9822: cyc -= 2; r0 = 0x4005u;
L_80A9824: cyc -= 2; r1 = ldr16(r4 + 0);
L_80A9826: cyc -= 2; r2 = rd8(r5 + 0);
L_80A9828: cyc -= 2; r14 = 0x7FFF82Cu;
L_80A982A: cyc -= 2; { u32 t = r14 + 2426; r14 = 0x80A982Du; pc = t & ~1u; goto out; }
L_80A982C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A982Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9203(void)
{
    REGS();
    switch (pc) {
    case 0x80A983Cu: goto L_80A983C;
    case 0x80A983Eu: goto L_80A983E;
    case 0x80A9840u: goto L_80A9840;
    case 0x80A9842u: goto L_80A9842;
    case 0x80A9844u: goto L_80A9844;
    case 0x80A9846u: goto L_80A9846;
    case 0x80A9848u: goto L_80A9848;
    case 0x80A984Au: goto L_80A984A;
    case 0x80A984Cu: goto L_80A984C;
    case 0x80A984Eu: goto L_80A984E;
    case 0x80A9850u: goto L_80A9850;
    case 0x80A9852u: goto L_80A9852;
    case 0x80A9854u: goto L_80A9854;
    case 0x80A9856u: goto L_80A9856;
    case 0x80A9858u: goto L_80A9858;
    case 0x80A985Au: goto L_80A985A;
    case 0x80A985Cu: goto L_80A985C;
    case 0x80A985Eu: goto L_80A985E;
    case 0x80A9860u: goto L_80A9860;
    case 0x80A9862u: goto L_80A9862;
    case 0x80A9864u: goto L_80A9864;
    case 0x80A9866u: goto L_80A9866;
    case 0x80A9868u: goto L_80A9868;
    case 0x80A986Au: goto L_80A986A;
    case 0x80A986Cu: goto L_80A986C;
    case 0x80A986Eu: goto L_80A986E;
    case 0x80A9870u: goto L_80A9870;
    case 0x80A9872u: goto L_80A9872;
    case 0x80A9874u: goto L_80A9874;
    case 0x80A9876u: goto L_80A9876;
    case 0x80A9878u: goto L_80A9878;
    case 0x80A987Au: goto L_80A987A;
    case 0x80A987Cu: goto L_80A987C;
    case 0x80A987Eu: goto L_80A987E;
    case 0x80A9880u: goto L_80A9880;
    case 0x80A9882u: goto L_80A9882;
    case 0x80A9884u: goto L_80A9884;
    case 0x80A9886u: goto L_80A9886;
    case 0x80A9888u: goto L_80A9888;
    case 0x80A988Au: goto L_80A988A;
    case 0x80A988Cu: goto L_80A988C;
    case 0x80A988Eu: goto L_80A988E;
    case 0x80A9890u: goto L_80A9890;
    case 0x80A9892u: goto L_80A9892;
    case 0x80A9894u: goto L_80A9894;
    case 0x80A9896u: goto L_80A9896;
    case 0x80A9898u: goto L_80A9898;
    case 0x80A989Au: goto L_80A989A;
    case 0x80A989Cu: goto L_80A989C;
    case 0x80A989Eu: goto L_80A989E;
    case 0x80A98A0u: goto L_80A98A0;
    case 0x80A98A2u: goto L_80A98A2;
    case 0x80A98A4u: goto L_80A98A4;
    case 0x80A98A6u: goto L_80A98A6;
    case 0x80A98A8u: goto L_80A98A8;
    case 0x80A98AAu: goto L_80A98AA;
    case 0x80A98ACu: goto L_80A98AC;
    case 0x80A98AEu: goto L_80A98AE;
    case 0x80A98B0u: goto L_80A98B0;
    case 0x80A98B2u: goto L_80A98B2;
    case 0x80A98B4u: goto L_80A98B4;
    case 0x80A98B6u: goto L_80A98B6;
    case 0x80A98B8u: goto L_80A98B8;
    case 0x80A98BAu: goto L_80A98BA;
    case 0x80A98BCu: goto L_80A98BC;
    case 0x80A98BEu: goto L_80A98BE;
    case 0x80A98C0u: goto L_80A98C0;
    case 0x80A98C2u: goto L_80A98C2;
    case 0x80A98C4u: goto L_80A98C4;
    case 0x80A98C6u: goto L_80A98C6;
    case 0x80A98C8u: goto L_80A98C8;
    case 0x80A98CAu: goto L_80A98CA;
    case 0x80A98CCu: goto L_80A98CC;
    case 0x80A98CEu: goto L_80A98CE;
    case 0x80A98D0u: goto L_80A98D0;
    case 0x80A98D2u: goto L_80A98D2;
    case 0x80A98D4u: goto L_80A98D4;
    case 0x80A98D6u: goto L_80A98D6;
    case 0x80A98D8u: goto L_80A98D8;
    case 0x80A98DAu: goto L_80A98DA;
    case 0x80A98DCu: goto L_80A98DC;
    case 0x80A98DEu: goto L_80A98DE;
    case 0x80A98E0u: goto L_80A98E0;
    case 0x80A98E2u: goto L_80A98E2;
    case 0x80A98E4u: goto L_80A98E4;
    case 0x80A98E6u: goto L_80A98E6;
    case 0x80A98E8u: goto L_80A98E8;
    case 0x80A98EAu: goto L_80A98EA;
    case 0x80A98ECu: goto L_80A98EC;
    case 0x80A98EEu: goto L_80A98EE;
    case 0x80A98F0u: goto L_80A98F0;
    case 0x80A98F2u: goto L_80A98F2;
    case 0x80A98F4u: goto L_80A98F4;
    case 0x80A98F6u: goto L_80A98F6;
    case 0x80A98F8u: goto L_80A98F8;
    default: goto bad;
    }
L_80A983C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A983E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9840: cyc -= 2; r5 = ldr32(r4 + 84);
L_80A9842: cyc -= 2; CMP(r5, 0x0u);
L_80A9844: cyc -= 2; if (!fz) goto L_80A984A;
L_80A9846: cyc -= 2; r14 = 0x805D84Au;
L_80A9848: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80A984Bu; pc = t & ~1u; goto out; }
L_80A984A: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A984C: cyc -= 2; CMP(r0, 0x0u);
L_80A984E: cyc -= 2; if (!fz) goto L_80A9856;
L_80A9850: cyc -= 2; r14 = 0x805D854u;
L_80A9852: cyc -= 2; { u32 t = r14 + 2484; r14 = 0x80A9855u; pc = t & ~1u; goto out; }
L_80A9854: cyc -= 2; goto L_80A989A;
L_80A9856: cyc -= 2; r0 = ldr16(r5 + 18);
L_80A9858: cyc -= 2; r1 = rd8(r5 + 30);
L_80A985A: cyc -= 2; r14 = 0x806F85Eu;
L_80A985C: cyc -= 2; { u32 t = r14 + 682; r14 = 0x80A985Fu; pc = t & ~1u; goto out; }
L_80A985E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A9860: cyc -= 2; r1 = rd8(r5 + 20);
L_80A9862: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A9864: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9866: cyc -= 2; CMP(r0, 0x0u);
L_80A9868: cyc -= 2; if (fz) goto L_80A9884;
L_80A986A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A986C: cyc -= 2; r2 = ldrsb(r3 + r2);
L_80A986E: cyc -= 2; SUBS(r2, 0u, r2);
L_80A9870: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80A9872: cyc -= 2; r3 = rd8(r3 + 1);
L_80A9874: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_80A9876: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_80A9878: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80A987A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A987C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A987E: cyc -= 2; r14 = 0x806E882u;
L_80A9880: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x80A9883u; pc = t & ~1u; goto out; }
L_80A9882: cyc -= 2; goto L_80A989A;
L_80A9884: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9886: cyc -= 2; r2 = ldrsb(r3 + r2);
L_80A9888: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80A988A: cyc -= 2; r3 = rd8(r3 + 1);
L_80A988C: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_80A988E: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_80A9890: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80A9892: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9894: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A9896: cyc -= 2; r14 = 0x806E89Au;
L_80A9898: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x80A989Bu; pc = t & ~1u; goto out; }
L_80A989A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A989C: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80A989E: cyc -= 2; r0 = rd8(r0 + 0);
L_80A98A0: cyc -= 2; CMP(r0, 0x0u);
L_80A98A2: cyc -= 2; if (!fz) goto L_80A98F8;
L_80A98A4: cyc -= 2; r0 = rd8(r4 + 15);
L_80A98A6: cyc -= 2; CMP(r0, 0x0u);
L_80A98A8: cyc -= 2; if (fz) goto L_80A98B0;
L_80A98AA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A98AC: cyc -= 2; w8(r4 + 15, r0);
L_80A98AE: cyc -= 2; goto L_80A98F8;
L_80A98B0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A98B2: cyc -= 2; r14 = 0x80038B6u;
L_80A98B4: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80A98B7u; pc = t & ~1u; goto out; }
L_80A98B6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A98B8: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A98BA: cyc -= 2; r1 = rd8(r0 + 0);
L_80A98BC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A98BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A98C0: cyc -= 2; CMP(r0, 0x0u);
L_80A98C2: cyc -= 2; if (fz) goto L_80A98F8;
L_80A98C4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A98C6: cyc -= 2; w8(r4 + 12, r0);
L_80A98C8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A98CA: cyc -= 2; ADDS(r1, r1, 0x82u);
L_80A98CC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A98CE: cyc -= 2; w8(r1 + 0, r0);
L_80A98D0: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80A98D2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A98D4: cyc -= 2; w8(r4 + 15, r0);
L_80A98D6: cyc -= 2; r0 = rd8(r5 + 20);
L_80A98D8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A98DA: cyc -= 2; w8(r4 + 21, r1);
L_80A98DC: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_80A98DE: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
L_80A98E0: cyc -= 2; w8(r4 + 20, r0);
L_80A98E2: cyc -= 2; r1 = rd8(r4 + 27);
L_80A98E4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80A98E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A98E8: cyc -= 2; r0 |= r2; NZ(r0);
L_80A98EA: cyc -= 2; w8(r4 + 27, r0);
L_80A98EC: cyc -= 2; r0 = 0x80FC694u;
L_80A98EE: cyc -= 2; w32(r4 + 72, r0);
L_80A98F0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A98F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A98F4: cyc -= 2; r14 = 0x80A98F8u;
L_80A98F6: cyc -= 2; { u32 t = r14 + 728; r14 = 0x80A98F9u; pc = t & ~1u; goto out; }
L_80A98F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A98FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9204(void)
{
    REGS();
    switch (pc) {
    case 0x80A9900u: goto L_80A9900;
    case 0x80A9902u: goto L_80A9902;
    case 0x80A9904u: goto L_80A9904;
    case 0x80A9906u: goto L_80A9906;
    case 0x80A9908u: goto L_80A9908;
    case 0x80A990Au: goto L_80A990A;
    case 0x80A990Cu: goto L_80A990C;
    case 0x80A990Eu: goto L_80A990E;
    case 0x80A9910u: goto L_80A9910;
    case 0x80A9912u: goto L_80A9912;
    case 0x80A9914u: goto L_80A9914;
    case 0x80A9916u: goto L_80A9916;
    case 0x80A9918u: goto L_80A9918;
    case 0x80A991Au: goto L_80A991A;
    case 0x80A991Cu: goto L_80A991C;
    case 0x80A991Eu: goto L_80A991E;
    case 0x80A9920u: goto L_80A9920;
    case 0x80A9922u: goto L_80A9922;
    case 0x80A9924u: goto L_80A9924;
    case 0x80A9926u: goto L_80A9926;
    case 0x80A9928u: goto L_80A9928;
    case 0x80A992Au: goto L_80A992A;
    case 0x80A992Cu: goto L_80A992C;
    case 0x80A992Eu: goto L_80A992E;
    case 0x80A9930u: goto L_80A9930;
    case 0x80A9932u: goto L_80A9932;
    case 0x80A9934u: goto L_80A9934;
    case 0x80A9936u: goto L_80A9936;
    case 0x80A9938u: goto L_80A9938;
    case 0x80A993Au: goto L_80A993A;
    case 0x80A993Cu: goto L_80A993C;
    case 0x80A993Eu: goto L_80A993E;
    case 0x80A9940u: goto L_80A9940;
    case 0x80A9942u: goto L_80A9942;
    case 0x80A9944u: goto L_80A9944;
    case 0x80A9946u: goto L_80A9946;
    case 0x80A9948u: goto L_80A9948;
    case 0x80A994Au: goto L_80A994A;
    case 0x80A994Cu: goto L_80A994C;
    case 0x80A994Eu: goto L_80A994E;
    case 0x80A9950u: goto L_80A9950;
    case 0x80A9952u: goto L_80A9952;
    case 0x80A9954u: goto L_80A9954;
    case 0x80A9956u: goto L_80A9956;
    case 0x80A9958u: goto L_80A9958;
    case 0x80A995Au: goto L_80A995A;
    case 0x80A995Cu: goto L_80A995C;
    case 0x80A995Eu: goto L_80A995E;
    case 0x80A9960u: goto L_80A9960;
    case 0x80A9962u: goto L_80A9962;
    case 0x80A9964u: goto L_80A9964;
    case 0x80A9966u: goto L_80A9966;
    case 0x80A9968u: goto L_80A9968;
    case 0x80A996Au: goto L_80A996A;
    case 0x80A996Cu: goto L_80A996C;
    case 0x80A996Eu: goto L_80A996E;
    case 0x80A9970u: goto L_80A9970;
    case 0x80A9972u: goto L_80A9972;
    case 0x80A9974u: goto L_80A9974;
    case 0x80A9976u: goto L_80A9976;
    case 0x80A9978u: goto L_80A9978;
    case 0x80A997Au: goto L_80A997A;
    case 0x80A997Cu: goto L_80A997C;
    case 0x80A997Eu: goto L_80A997E;
    case 0x80A9980u: goto L_80A9980;
    case 0x80A9982u: goto L_80A9982;
    case 0x80A9984u: goto L_80A9984;
    case 0x80A9986u: goto L_80A9986;
    case 0x80A9988u: goto L_80A9988;
    case 0x80A998Au: goto L_80A998A;
    case 0x80A998Cu: goto L_80A998C;
    case 0x80A998Eu: goto L_80A998E;
    case 0x80A9990u: goto L_80A9990;
    case 0x80A9992u: goto L_80A9992;
    case 0x80A9994u: goto L_80A9994;
    case 0x80A9996u: goto L_80A9996;
    case 0x80A9998u: goto L_80A9998;
    case 0x80A999Au: goto L_80A999A;
    case 0x80A999Cu: goto L_80A999C;
    case 0x80A999Eu: goto L_80A999E;
    case 0x80A99A0u: goto L_80A99A0;
    case 0x80A99A2u: goto L_80A99A2;
    case 0x80A99A4u: goto L_80A99A4;
    case 0x80A99A6u: goto L_80A99A6;
    case 0x80A99A8u: goto L_80A99A8;
    case 0x80A99AAu: goto L_80A99AA;
    case 0x80A99ACu: goto L_80A99AC;
    case 0x80A99AEu: goto L_80A99AE;
    case 0x80A99B0u: goto L_80A99B0;
    case 0x80A99B2u: goto L_80A99B2;
    case 0x80A99B4u: goto L_80A99B4;
    case 0x80A99B6u: goto L_80A99B6;
    case 0x80A99B8u: goto L_80A99B8;
    case 0x80A99BAu: goto L_80A99BA;
    case 0x80A99BCu: goto L_80A99BC;
    case 0x80A99BEu: goto L_80A99BE;
    case 0x80A99C0u: goto L_80A99C0;
    case 0x80A99C2u: goto L_80A99C2;
    case 0x80A99C4u: goto L_80A99C4;
    case 0x80A99C6u: goto L_80A99C6;
    default: goto bad;
    }
L_80A9900: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A9902: cyc -= 2; r7 = r9;
L_80A9904: cyc -= 2; r6 = r8_;
L_80A9906: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A9908: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A990A: cyc -= 2; r7 = ldr32(r6 + 84);
L_80A990C: cyc -= 2; CMP(r7, 0x0u);
L_80A990E: cyc -= 2; if (fz) goto L_80A99A6;
L_80A9910: cyc -= 2; r0 = ldr32(r7 + 4);
L_80A9912: cyc -= 2; CMP(r0, 0x0u);
L_80A9914: cyc -= 2; if (!fz) goto L_80A9918;
L_80A9916: cyc -= 2; w32(r6 + 84, r0);
L_80A9918: cyc -= 2; r0 = rd8(r6 + 15);
L_80A991A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A991C: cyc -= 2; CMP(r5, 0x0u);
L_80A991E: cyc -= 2; if (fz) goto L_80A9926;
L_80A9920: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A9922: cyc -= 2; w8(r6 + 15, r0);
L_80A9924: cyc -= 2; goto L_80A99B4;
L_80A9926: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A9928: cyc -= 2; r14 = 0x80A992Cu;
L_80A992A: cyc -= 2; { u32 t = r14 + 568; r14 = 0x80A992Du; pc = t & ~1u; goto out; }
L_80A992C: cyc -= 2; CMP(r0, 0x0u);
L_80A992E: cyc -= 2; if (fz) goto L_80A99B4;
L_80A9930: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A9932: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A9934: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9936: cyc -= 2; CMP(r0, 0x0u);
L_80A9938: cyc -= 2; if (!fz) goto L_80A993E;
L_80A993A: cyc -= 2; r14 = 0x805D93Eu;
L_80A993C: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80A993Fu; pc = t & ~1u; goto out; }
L_80A993E: cyc -= 2; r0 = 0xF2u; NZ(r0);
L_80A9940: cyc -= 2; r14 = 0x8003944u;
L_80A9942: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x80A9945u; pc = t & ~1u; goto out; }
L_80A9944: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A9946: cyc -= 2; w8(r6 + 12, r4);
L_80A9948: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A994A: cyc -= 2; w8(r6 + 20, r0);
L_80A994C: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A994E: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80A9950: cyc -= 2; w8(r0 + 0, r5);
L_80A9952: cyc -= 2; w8(r6 + 14, r5);
L_80A9954: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80A9956: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A9958: cyc -= 2; r9 = r1;
L_80A995A: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80A995C: cyc -= 2; r8_ = r1;
L_80A995E: cyc -= 2; r1 = r8_;
L_80A9960: cyc -= 2; w16(r0 + 0, r1);
L_80A9962: cyc -= 2; r1 = rd8(r6 + 27);
L_80A9964: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80A9966: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9968: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A996A: cyc -= 2; r0 |= r1; NZ(r0);
L_80A996C: cyc -= 2; w8(r6 + 27, r0);
L_80A996E: cyc -= 2; r0 = ldr32(r6 + 84);
L_80A9970: cyc -= 2; w32(r6 + 80, r0);
L_80A9972: cyc -= 2; w32(r6 + 84, r5);
L_80A9974: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A9976: cyc -= 2; r14 = 0x80A997Au;
L_80A9978: cyc -= 2; { u32 t = r14 + 230; r14 = 0x80A997Bu; pc = t & ~1u; goto out; }
L_80A997A: cyc -= 2; r7 = ldr32(r6 + 80);
L_80A997C: cyc -= 2; w8(r7 + 12, r4);
L_80A997E: cyc -= 2; r0 = rd8(r7 + 20);
L_80A9980: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9982: cyc -= 2; w8(r7 + 21, r0);
L_80A9984: cyc -= 2; w16(r7 + 36, r5);
L_80A9986: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A9988: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80A998A: cyc -= 2; w8(r0 + 0, r4);
L_80A998C: cyc -= 2; r0 = r9;
L_80A998E: cyc -= 2; w8(r7 + 14, r0);
L_80A9990: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80A9992: cyc -= 2; w8(r7 + 15, r0);
L_80A9994: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A9996: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80A9998: cyc -= 2; r1 = r8_;
L_80A999A: cyc -= 2; w16(r0 + 0, r1);
L_80A999C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A999E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A99A0: cyc -= 2; r14 = 0x80A99A4u;
L_80A99A2: cyc -= 2; { u32 t = r14 + 556; r14 = 0x80A99A5u; pc = t & ~1u; goto out; }
L_80A99A4: cyc -= 2; goto L_80A99B4;
L_80A99A6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A99A8: cyc -= 2; r14 = 0x80039ACu;
L_80A99AA: cyc -= 2; { u32 t = r14 + 1940; r14 = 0x80A99ADu; pc = t & ~1u; goto out; }
L_80A99AC: cyc -= 2; CMP(r0, 0x0u);
L_80A99AE: cyc -= 2; if (!fz) goto L_80A99B4;
L_80A99B0: cyc -= 2; r14 = 0x805D9B4u;
L_80A99B2: cyc -= 2; { u32 t = r14 + 2132; r14 = 0x80A99B5u; pc = t & ~1u; goto out; }
L_80A99B4: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A99B6: cyc -= 2; r14 = 0x806E9BAu;
L_80A99B8: cyc -= 2; { u32 t = r14 + 1826; r14 = 0x80A99BBu; pc = t & ~1u; goto out; }
L_80A99BA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A99BC: cyc -= 2; r14 = 0x80039C0u;
L_80A99BE: cyc -= 2; { u32 t = r14 + 2448; r14 = 0x80A99C1u; pc = t & ~1u; goto out; }
L_80A99C0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80A99C2: cyc -= 2; r8_ = r3;
L_80A99C4: cyc -= 2; r9 = r4;
L_80A99C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A99C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9205(void)
{
    REGS();
    switch (pc) {
    case 0x80A99C8u: goto L_80A99C8;
    case 0x80A99CAu: goto L_80A99CA;
    case 0x80A99CCu: goto L_80A99CC;
    case 0x80A99CEu: goto L_80A99CE;
    case 0x80A99D0u: goto L_80A99D0;
    case 0x80A99D2u: goto L_80A99D2;
    case 0x80A99D4u: goto L_80A99D4;
    case 0x80A99D6u: goto L_80A99D6;
    case 0x80A99D8u: goto L_80A99D8;
    case 0x80A99DAu: goto L_80A99DA;
    case 0x80A99DCu: goto L_80A99DC;
    case 0x80A99DEu: goto L_80A99DE;
    case 0x80A99E0u: goto L_80A99E0;
    case 0x80A99E2u: goto L_80A99E2;
    case 0x80A99E4u: goto L_80A99E4;
    case 0x80A99E6u: goto L_80A99E6;
    case 0x80A99E8u: goto L_80A99E8;
    case 0x80A99EAu: goto L_80A99EA;
    case 0x80A99ECu: goto L_80A99EC;
    case 0x80A99EEu: goto L_80A99EE;
    case 0x80A99F0u: goto L_80A99F0;
    case 0x80A99F2u: goto L_80A99F2;
    case 0x80A99F4u: goto L_80A99F4;
    case 0x80A99F6u: goto L_80A99F6;
    case 0x80A99F8u: goto L_80A99F8;
    case 0x80A99FAu: goto L_80A99FA;
    case 0x80A99FCu: goto L_80A99FC;
    case 0x80A99FEu: goto L_80A99FE;
    case 0x80A9A00u: goto L_80A9A00;
    case 0x80A9A02u: goto L_80A9A02;
    case 0x80A9A04u: goto L_80A9A04;
    case 0x80A9A06u: goto L_80A9A06;
    case 0x80A9A08u: goto L_80A9A08;
    case 0x80A9A0Au: goto L_80A9A0A;
    case 0x80A9A0Cu: goto L_80A9A0C;
    case 0x80A9A0Eu: goto L_80A9A0E;
    case 0x80A9A10u: goto L_80A9A10;
    case 0x80A9A12u: goto L_80A9A12;
    case 0x80A9A14u: goto L_80A9A14;
    case 0x80A9A16u: goto L_80A9A16;
    case 0x80A9A18u: goto L_80A9A18;
    case 0x80A9A1Au: goto L_80A9A1A;
    case 0x80A9A1Cu: goto L_80A9A1C;
    case 0x80A9A1Eu: goto L_80A9A1E;
    case 0x80A9A20u: goto L_80A9A20;
    case 0x80A9A22u: goto L_80A9A22;
    case 0x80A9A24u: goto L_80A9A24;
    case 0x80A9A26u: goto L_80A9A26;
    case 0x80A9A28u: goto L_80A9A28;
    case 0x80A9A2Au: goto L_80A9A2A;
    case 0x80A9A2Cu: goto L_80A9A2C;
    case 0x80A9A2Eu: goto L_80A9A2E;
    case 0x80A9A30u: goto L_80A9A30;
    case 0x80A9A32u: goto L_80A9A32;
    case 0x80A9A34u: goto L_80A9A34;
    case 0x80A9A36u: goto L_80A9A36;
    case 0x80A9A38u: goto L_80A9A38;
    case 0x80A9A3Au: goto L_80A9A3A;
    case 0x80A9A3Cu: goto L_80A9A3C;
    case 0x80A9A3Eu: goto L_80A9A3E;
    case 0x80A9A40u: goto L_80A9A40;
    case 0x80A9A42u: goto L_80A9A42;
    case 0x80A9A44u: goto L_80A9A44;
    case 0x80A9A46u: goto L_80A9A46;
    case 0x80A9A48u: goto L_80A9A48;
    case 0x80A9A4Au: goto L_80A9A4A;
    case 0x80A9A4Cu: goto L_80A9A4C;
    case 0x80A9A4Eu: goto L_80A9A4E;
    case 0x80A9A50u: goto L_80A9A50;
    case 0x80A9A52u: goto L_80A9A52;
    case 0x80A9A54u: goto L_80A9A54;
    case 0x80A9A56u: goto L_80A9A56;
    case 0x80A9A58u: goto L_80A9A58;
    case 0x80A9A5Au: goto L_80A9A5A;
    case 0x80A9A5Cu: goto L_80A9A5C;
    default: goto bad;
    }
L_80A99C8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A99CA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A99CC: cyc -= 2; r4 = ldr32(r5 + 80);
L_80A99CE: cyc -= 2; CMP(r4, 0x0u);
L_80A99D0: cyc -= 2; if (fz) goto L_80A9A58;
L_80A99D2: cyc -= 2; r0 = ldr32(r4 + 4);
L_80A99D4: cyc -= 2; CMP(r0, 0x0u);
L_80A99D6: cyc -= 2; if (!fz) goto L_80A99DC;
L_80A99D8: cyc -= 2; r14 = 0x805D9DCu;
L_80A99DA: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x80A99DDu; pc = t & ~1u; goto out; }
L_80A99DC: cyc -= 2; r1 = rd8(r4 + 30);
L_80A99DE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A99E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A99E2: cyc -= 2; CMP(r0, 0x0u);
L_80A99E4: cyc -= 2; if (!fz) goto L_80A9A5C;
L_80A99E6: cyc -= 2; r0 = ldr16(r4 + 18);
L_80A99E8: cyc -= 2; r1 = rd8(r4 + 30);
L_80A99EA: cyc -= 2; r14 = 0x806F9EEu;
L_80A99EC: cyc -= 2; { u32 t = r14 + 282; r14 = 0x80A99EFu; pc = t & ~1u; goto out; }
L_80A99EE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A99F0: cyc -= 2; r1 = rd8(r4 + 20);
L_80A99F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A99F4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A99F6: cyc -= 2; CMP(r0, 0x0u);
L_80A99F8: cyc -= 2; if (fz) goto L_80A9A14;
L_80A99FA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A99FC: cyc -= 2; r2 = ldrsb(r3 + r2);
L_80A99FE: cyc -= 2; SUBS(r2, 0u, r2);
L_80A9A00: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80A9A02: cyc -= 2; r3 = rd8(r3 + 1);
L_80A9A04: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_80A9A06: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_80A9A08: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80A9A0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9A0C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A9A0E: cyc -= 2; r14 = 0x806EA12u;
L_80A9A10: cyc -= 2; { u32 t = r14 + 2678; r14 = 0x80A9A13u; pc = t & ~1u; goto out; }
L_80A9A12: cyc -= 2; goto L_80A9A2A;
L_80A9A14: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9A16: cyc -= 2; r2 = ldrsb(r3 + r2);
L_80A9A18: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
L_80A9A1A: cyc -= 2; r3 = rd8(r3 + 1);
L_80A9A1C: cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
L_80A9A1E: cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
L_80A9A20: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80A9A22: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9A24: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A9A26: cyc -= 2; r14 = 0x806EA2Au;
L_80A9A28: cyc -= 2; { u32 t = r14 + 2654; r14 = 0x80A9A2Bu; pc = t & ~1u; goto out; }
L_80A9A2A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9A2C: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80A9A2E: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9A30: cyc -= 2; CMP(r0, 0x0u);
L_80A9A32: cyc -= 2; if (fz) goto L_80A9A46;
L_80A9A34: cyc -= 2; r1 = rd8(r5 + 16);
L_80A9A36: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A9A38: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9A3A: cyc -= 2; CMP(r0, 0x0u);
L_80A9A3C: cyc -= 2; if (fz) goto L_80A9A5C;
L_80A9A3E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A9A40: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9A42: cyc -= 2; w8(r5 + 16, r0);
L_80A9A44: cyc -= 2; goto L_80A9A5C;
L_80A9A46: cyc -= 2; r1 = rd8(r5 + 16);
L_80A9A48: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A9A4A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9A4C: cyc -= 2; CMP(r0, 0x0u);
L_80A9A4E: cyc -= 2; if (!fz) goto L_80A9A5C;
L_80A9A50: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A9A52: cyc -= 2; r0 |= r1; NZ(r0);
L_80A9A54: cyc -= 2; w8(r5 + 16, r0);
L_80A9A56: cyc -= 2; goto L_80A9A5C;
L_80A9A58: cyc -= 2; r14 = 0x805DA5Cu;
L_80A9A5A: cyc -= 2; { u32 t = r14 + 1964; r14 = 0x80A9A5Du; pc = t & ~1u; goto out; }
L_80A9A5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9A5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9206(void)
{
    REGS();
    switch (pc) {
    case 0x80A9A60u: goto L_80A9A60;
    case 0x80A9A62u: goto L_80A9A62;
    case 0x80A9A64u: goto L_80A9A64;
    case 0x80A9A66u: goto L_80A9A66;
    case 0x80A9A68u: goto L_80A9A68;
    case 0x80A9A6Au: goto L_80A9A6A;
    case 0x80A9A6Cu: goto L_80A9A6C;
    case 0x80A9A6Eu: goto L_80A9A6E;
    case 0x80A9A70u: goto L_80A9A70;
    case 0x80A9A72u: goto L_80A9A72;
    case 0x80A9A74u: goto L_80A9A74;
    case 0x80A9A76u: goto L_80A9A76;
    case 0x80A9A78u: goto L_80A9A78;
    case 0x80A9A7Au: goto L_80A9A7A;
    case 0x80A9A7Cu: goto L_80A9A7C;
    case 0x80A9A7Eu: goto L_80A9A7E;
    case 0x80A9A80u: goto L_80A9A80;
    case 0x80A9A82u: goto L_80A9A82;
    case 0x80A9A84u: goto L_80A9A84;
    case 0x80A9A86u: goto L_80A9A86;
    case 0x80A9A88u: goto L_80A9A88;
    case 0x80A9A8Au: goto L_80A9A8A;
    case 0x80A9A8Cu: goto L_80A9A8C;
    case 0x80A9A8Eu: goto L_80A9A8E;
    case 0x80A9A90u: goto L_80A9A90;
    case 0x80A9A92u: goto L_80A9A92;
    default: goto bad;
    }
L_80A9A60: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A9A62: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A9A64: cyc -= 2; r4 = ldr32(r5 + 80);
L_80A9A66: cyc -= 2; r14 = 0x8000A6Au;
L_80A9A68: cyc -= 2; { u32 t = r14 + 1070; r14 = 0x80A9A6Bu; pc = t & ~1u; goto out; }
L_80A9A6A: cyc -= 2; r1 = 0x81293DCu;
L_80A9A6C: cyc -= 2; r6 = 0x7u; NZ(r6);
L_80A9A6E: cyc -= 2; r0 &= r6; NZ(r0);
L_80A9A70: cyc -= 2; ADDS(r0, r0, r1);
L_80A9A72: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9A74: cyc -= 2; w8(r5 + 15, r0);
L_80A9A76: cyc -= 2; r4 = rd8(r4 + 20);
L_80A9A78: cyc -= 2; r0 = rd8(r5 + 20);
L_80A9A7A: cyc -= 2; CMP(r0, 0xFFu);
L_80A9A7C: cyc -= 2; if (!fz) { pc = 0x80A9A9Cu; goto out; }
L_80A9A7E: cyc -= 2; w8(r5 + 20, r4);
L_80A9A80: cyc -= 2; r0 = 0x812942Cu;
L_80A9A82: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A9A84: cyc -= 2; ADDS(r1, r1, r0);
L_80A9A86: cyc -= 2; r0 = ldr32(r1 + 0);
L_80A9A88: cyc -= 2; w32(r5 + 72, r0);
L_80A9A8A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9A8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A9A8E: cyc -= 2; r14 = 0x80A9A92u;
L_80A9A90: cyc -= 2; { u32 t = r14 + 318; r14 = 0x80A9A93u; pc = t & ~1u; goto out; }
L_80A9A92: cyc -= 2; { pc = 0x80A9AC6u; goto out; }
    pc = 0x80A9A94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9207(void)
{
    REGS();
    switch (pc) {
    case 0x80A9A9Cu: goto L_80A9A9C;
    case 0x80A9A9Eu: goto L_80A9A9E;
    case 0x80A9AA0u: goto L_80A9AA0;
    case 0x80A9AA2u: goto L_80A9AA2;
    case 0x80A9AA4u: goto L_80A9AA4;
    case 0x80A9AA6u: goto L_80A9AA6;
    case 0x80A9AA8u: goto L_80A9AA8;
    case 0x80A9AAAu: goto L_80A9AAA;
    case 0x80A9AACu: goto L_80A9AAC;
    case 0x80A9AAEu: goto L_80A9AAE;
    case 0x80A9AB0u: goto L_80A9AB0;
    case 0x80A9AB2u: goto L_80A9AB2;
    case 0x80A9AB4u: goto L_80A9AB4;
    case 0x80A9AB6u: goto L_80A9AB6;
    case 0x80A9AB8u: goto L_80A9AB8;
    case 0x80A9ABAu: goto L_80A9ABA;
    case 0x80A9ABCu: goto L_80A9ABC;
    case 0x80A9ABEu: goto L_80A9ABE;
    case 0x80A9AC0u: goto L_80A9AC0;
    case 0x80A9AC2u: goto L_80A9AC2;
    case 0x80A9AC4u: goto L_80A9AC4;
    case 0x80A9AC6u: goto L_80A9AC6;
    default: goto bad;
    }
L_80A9A9C: cyc -= 2; r14 = 0x8000AA0u;
L_80A9A9E: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x80A9AA1u; pc = t & ~1u; goto out; }
L_80A9AA0: cyc -= 2; r1 = 0x81293E4u;
L_80A9AA2: cyc -= 2; r0 &= r6; NZ(r0);
L_80A9AA4: cyc -= 2; ADDS(r0, r0, r1);
L_80A9AA6: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9AA8: cyc -= 2; ADDS(r4, r0, r4);
L_80A9AAA: cyc -= 2; r4 &= r6; NZ(r4);
L_80A9AAC: cyc -= 2; r0 = rd8(r5 + 20);
L_80A9AAE: cyc -= 2; CMP(r4, r0);
L_80A9AB0: cyc -= 2; if (fz) goto L_80A9AC6;
L_80A9AB2: cyc -= 2; w8(r5 + 20, r4);
L_80A9AB4: cyc -= 2; r0 = 0x812942Cu;
L_80A9AB6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A9AB8: cyc -= 2; ADDS(r1, r1, r0);
L_80A9ABA: cyc -= 2; r0 = ldr32(r1 + 0);
L_80A9ABC: cyc -= 2; w32(r5 + 72, r0);
L_80A9ABE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9AC0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A9AC2: cyc -= 2; r14 = 0x80A9AC6u;
L_80A9AC4: cyc -= 2; { u32 t = r14 + 266; r14 = 0x80A9AC7u; pc = t & ~1u; goto out; }
L_80A9AC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9AC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9208(void)
{
    REGS();
    switch (pc) {
    case 0x80A9AD0u: goto L_80A9AD0;
    case 0x80A9AD2u: goto L_80A9AD2;
    case 0x80A9AD4u: goto L_80A9AD4;
    case 0x80A9AD6u: goto L_80A9AD6;
    case 0x80A9AD8u: goto L_80A9AD8;
    case 0x80A9ADAu: goto L_80A9ADA;
    case 0x80A9ADCu: goto L_80A9ADC;
    case 0x80A9ADEu: goto L_80A9ADE;
    case 0x80A9AE0u: goto L_80A9AE0;
    case 0x80A9AE2u: goto L_80A9AE2;
    case 0x80A9AE4u: goto L_80A9AE4;
    case 0x80A9AE6u: goto L_80A9AE6;
    case 0x80A9AE8u: goto L_80A9AE8;
    case 0x80A9AEAu: goto L_80A9AEA;
    case 0x80A9AECu: goto L_80A9AEC;
    case 0x80A9AEEu: goto L_80A9AEE;
    case 0x80A9AF0u: goto L_80A9AF0;
    case 0x80A9AF2u: goto L_80A9AF2;
    case 0x80A9AF4u: goto L_80A9AF4;
    case 0x80A9AF6u: goto L_80A9AF6;
    case 0x80A9AF8u: goto L_80A9AF8;
    case 0x80A9AFAu: goto L_80A9AFA;
    case 0x80A9AFCu: goto L_80A9AFC;
    case 0x80A9AFEu: goto L_80A9AFE;
    case 0x80A9B00u: goto L_80A9B00;
    case 0x80A9B02u: goto L_80A9B02;
    case 0x80A9B04u: goto L_80A9B04;
    case 0x80A9B06u: goto L_80A9B06;
    case 0x80A9B08u: goto L_80A9B08;
    case 0x80A9B0Au: goto L_80A9B0A;
    case 0x80A9B0Cu: goto L_80A9B0C;
    case 0x80A9B0Eu: goto L_80A9B0E;
    default: goto bad;
    }
L_80A9AD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A9AD2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A9AD4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A9AD6: cyc -= 2; r14 = 0x8049ADAu;
L_80A9AD8: cyc -= 2; { u32 t = r14 + 54; r14 = 0x80A9ADBu; pc = t & ~1u; goto out; }
L_80A9ADA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9ADC: cyc -= 2; CMP(r4, 0x0u);
L_80A9ADE: cyc -= 2; if (fz) goto L_80A9B0C;
L_80A9AE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9AE2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A9AE4: cyc -= 2; r14 = 0x8003AE8u;
L_80A9AE6: cyc -= 2; { u32 t = r14 + 2932; r14 = 0x80A9AE9u; pc = t & ~1u; goto out; }
L_80A9AE8: cyc -= 2; r1 = rd8(r5 + 20);
L_80A9AEA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A9AEC: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A9AEE: cyc -= 2; r2 = 0x1Cu; NZ(r2);
L_80A9AF0: cyc -= 2; r0 &= r2; NZ(r0);
L_80A9AF2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A9AF4: cyc -= 2; r1 &= r2; NZ(r1);
L_80A9AF6: cyc -= 2; CMP(r0, r1);
L_80A9AF8: cyc -= 2; if (!fz) goto L_80A9B0C;
L_80A9AFA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9AFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A9AFE: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80A9B00: cyc -= 2; r14 = 0x8049B04u;
L_80A9B02: cyc -= 2; { u32 t = r14 + 308; r14 = 0x80A9B05u; pc = t & ~1u; goto out; }
L_80A9B04: cyc -= 2; CMP(r0, 0x0u);
L_80A9B06: cyc -= 2; if (fz) goto L_80A9B0C;
L_80A9B08: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9B0A: cyc -= 2; goto L_80A9B0E;
L_80A9B0C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A9B0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9209(void)
{
    REGS();
    switch (pc) {
    case 0x80A9B10u: goto L_80A9B10;
    case 0x80A9B12u: goto L_80A9B12;
    case 0x80A9B14u: goto L_80A9B14;
    case 0x80A9B16u: goto L_80A9B16;
    case 0x80A9B18u: goto L_80A9B18;
    case 0x80A9B1Au: goto L_80A9B1A;
    case 0x80A9B1Cu: goto L_80A9B1C;
    case 0x80A9B1Eu: goto L_80A9B1E;
    case 0x80A9B20u: goto L_80A9B20;
    case 0x80A9B22u: goto L_80A9B22;
    case 0x80A9B24u: goto L_80A9B24;
    case 0x80A9B26u: goto L_80A9B26;
    case 0x80A9B28u: goto L_80A9B28;
    case 0x80A9B2Au: goto L_80A9B2A;
    case 0x80A9B2Cu: goto L_80A9B2C;
    case 0x80A9B2Eu: goto L_80A9B2E;
    case 0x80A9B30u: goto L_80A9B30;
    case 0x80A9B32u: goto L_80A9B32;
    case 0x80A9B34u: goto L_80A9B34;
    case 0x80A9B36u: goto L_80A9B36;
    case 0x80A9B38u: goto L_80A9B38;
    case 0x80A9B3Au: goto L_80A9B3A;
    case 0x80A9B3Cu: goto L_80A9B3C;
    case 0x80A9B3Eu: goto L_80A9B3E;
    case 0x80A9B40u: goto L_80A9B40;
    case 0x80A9B42u: goto L_80A9B42;
    case 0x80A9B44u: goto L_80A9B44;
    case 0x80A9B46u: goto L_80A9B46;
    case 0x80A9B48u: goto L_80A9B48;
    case 0x80A9B4Au: goto L_80A9B4A;
    case 0x80A9B4Cu: goto L_80A9B4C;
    case 0x80A9B4Eu: goto L_80A9B4E;
    case 0x80A9B50u: goto L_80A9B50;
    case 0x80A9B52u: goto L_80A9B52;
    case 0x80A9B54u: goto L_80A9B54;
    case 0x80A9B56u: goto L_80A9B56;
    case 0x80A9B58u: goto L_80A9B58;
    case 0x80A9B5Au: goto L_80A9B5A;
    case 0x80A9B5Cu: goto L_80A9B5C;
    case 0x80A9B5Eu: goto L_80A9B5E;
    case 0x80A9B60u: goto L_80A9B60;
    case 0x80A9B62u: goto L_80A9B62;
    default: goto bad;
    }
L_80A9B10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A9B12: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A9B14: cyc -= 2; r4 = ldr32(r5 + 80);
L_80A9B16: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9B18: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A9B1A: cyc -= 2; w8(r5 + 12, r1);
L_80A9B1C: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80A9B1E: cyc -= 2; ADDS(r3, r3, 0x82u);
L_80A9B20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9B22: cyc -= 2; w8(r3 + 0, r0);
L_80A9B24: cyc -= 2; w8(r5 + 15, r2);
L_80A9B26: cyc -= 2; w8(r4 + 12, r1);
L_80A9B28: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80A9B2A: cyc -= 2; w8(r4 + 15, r0);
L_80A9B2C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A9B2E: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80A9B30: cyc -= 2; r0 = 0x50u; NZ(r0);
L_80A9B32: cyc -= 2; w16(r1 + 0, r0);
L_80A9B34: cyc -= 2; w16(r4 + 36, r2);
L_80A9B36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9B38: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A9B3A: cyc -= 2; r14 = 0x8049B3Eu;
L_80A9B3C: cyc -= 2; { u32 t = r14 + 354; r14 = 0x80A9B3Fu; pc = t & ~1u; goto out; }
L_80A9B3E: cyc -= 2; w8(r4 + 21, r0);
L_80A9B40: cyc -= 2; r0 = rd8(r4 + 21);
L_80A9B42: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A9B44: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80A9B46: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9B48: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_80A9B4A: cyc -= 2; w8(r5 + 20, r1);
L_80A9B4C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A9B4E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9B50: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80A9B52: cyc -= 2; w8(r4 + 20, r0);
L_80A9B54: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9B56: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A9B58: cyc -= 2; r14 = 0x80A9B5Cu;
L_80A9B5A: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80A9B5Du; pc = t & ~1u; goto out; }
L_80A9B5C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9B5E: cyc -= 2; r14 = 0x80A8B62u;
L_80A9B60: cyc -= 2; { u32 t = r14 + 3686; r14 = 0x80A9B63u; pc = t & ~1u; goto out; }
L_80A9B62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9B64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9210(void)
{
    REGS();
    switch (pc) {
    case 0x80A9B64u: goto L_80A9B64;
    case 0x80A9B66u: goto L_80A9B66;
    case 0x80A9B68u: goto L_80A9B68;
    case 0x80A9B6Au: goto L_80A9B6A;
    case 0x80A9B6Cu: goto L_80A9B6C;
    case 0x80A9B6Eu: goto L_80A9B6E;
    case 0x80A9B70u: goto L_80A9B70;
    case 0x80A9B72u: goto L_80A9B72;
    case 0x80A9B74u: goto L_80A9B74;
    case 0x80A9B76u: goto L_80A9B76;
    case 0x80A9B78u: goto L_80A9B78;
    case 0x80A9B7Au: goto L_80A9B7A;
    case 0x80A9B7Cu: goto L_80A9B7C;
    case 0x80A9B7Eu: goto L_80A9B7E;
    case 0x80A9B80u: goto L_80A9B80;
    case 0x80A9B82u: goto L_80A9B82;
    case 0x80A9B84u: goto L_80A9B84;
    case 0x80A9B86u: goto L_80A9B86;
    case 0x80A9B88u: goto L_80A9B88;
    case 0x80A9B8Au: goto L_80A9B8A;
    case 0x80A9B8Cu: goto L_80A9B8C;
    case 0x80A9B8Eu: goto L_80A9B8E;
    case 0x80A9B90u: goto L_80A9B90;
    case 0x80A9B92u: goto L_80A9B92;
    case 0x80A9B94u: goto L_80A9B94;
    case 0x80A9B96u: goto L_80A9B96;
    case 0x80A9B98u: goto L_80A9B98;
    case 0x80A9B9Au: goto L_80A9B9A;
    case 0x80A9B9Cu: goto L_80A9B9C;
    case 0x80A9B9Eu: goto L_80A9B9E;
    case 0x80A9BA0u: goto L_80A9BA0;
    case 0x80A9BA2u: goto L_80A9BA2;
    case 0x80A9BA4u: goto L_80A9BA4;
    case 0x80A9BA6u: goto L_80A9BA6;
    case 0x80A9BA8u: goto L_80A9BA8;
    case 0x80A9BAAu: goto L_80A9BAA;
    case 0x80A9BACu: goto L_80A9BAC;
    case 0x80A9BAEu: goto L_80A9BAE;
    case 0x80A9BB0u: goto L_80A9BB0;
    case 0x80A9BB2u: goto L_80A9BB2;
    case 0x80A9BB4u: goto L_80A9BB4;
    case 0x80A9BB6u: goto L_80A9BB6;
    case 0x80A9BB8u: goto L_80A9BB8;
    default: goto bad;
    }
L_80A9B64: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A9B66: cyc -= 2; r7 = r8_;
L_80A9B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80A9B6A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A9B6C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A9B6E: cyc -= 2; r8_ = r0;
L_80A9B70: cyc -= 2; r5 = ldr32(r6 + 84);
L_80A9B72: cyc -= 2; CMP(r5, 0x0u);
L_80A9B74: cyc -= 2; if (fz) { pc = 0x80A9BC8u; goto out; }
L_80A9B76: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A9B78: cyc -= 2; CMP(r0, 0x0u);
L_80A9B7A: cyc -= 2; if (fz) { pc = 0x80A9BC8u; goto out; }
L_80A9B7C: cyc -= 2; r4 = rd8(r5 + 20);
L_80A9B7E: cyc -= 2; r0 = 0x812944Cu;
L_80A9B80: cyc -= 2; ADDS(r4, r4, r0);
L_80A9B82: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9B84: cyc -= 2; r2 = ldrsb(r4 + r2);
L_80A9B86: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A9B88: cyc -= 2; r3 = ldrsb(r4 + r3);
L_80A9B8A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A9B8C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A9B8E: cyc -= 2; r14 = 0x806EB92u;
L_80A9B90: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x80A9B93u; pc = t & ~1u; goto out; }
L_80A9B92: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80A9B94: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A9B96: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80A9B98: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A9B9A: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A9B9C: cyc -= 2; ADDS(r1, r1, r0);
L_80A9B9E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80A9BA0: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80A9BA2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9BA4: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A9BA6: cyc -= 2; ADDS(r2, r2, r0);
L_80A9BA8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A9BAA: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80A9BAC: cyc -= 2; r14 = 0x806EBB0u;
L_80A9BAE: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80A9BB1u; pc = t & ~1u; goto out; }
L_80A9BB0: cyc -= 2; CMP(r0, 0x0u);
L_80A9BB2: cyc -= 2; if (fz) { pc = 0x80A9BC0u; goto out; }
L_80A9BB4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9BB6: cyc -= 2; r8_ = r0;
L_80A9BB8: cyc -= 2; { pc = 0x80A9BC8u; goto out; }
    pc = 0x80A9BBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9211(void)
{
    REGS();
    switch (pc) {
    case 0x80A9BC0u: goto L_80A9BC0;
    case 0x80A9BC2u: goto L_80A9BC2;
    case 0x80A9BC4u: goto L_80A9BC4;
    case 0x80A9BC6u: goto L_80A9BC6;
    case 0x80A9BC8u: goto L_80A9BC8;
    case 0x80A9BCAu: goto L_80A9BCA;
    case 0x80A9BCCu: goto L_80A9BCC;
    case 0x80A9BCEu: goto L_80A9BCE;
    case 0x80A9BD0u: goto L_80A9BD0;
    case 0x80A9BD2u: goto L_80A9BD2;
    case 0x80A9BD4u: goto L_80A9BD4;
    case 0x80A9BD6u: goto L_80A9BD6;
    case 0x80A9BD8u: goto L_80A9BD8;
    case 0x80A9BDAu: goto L_80A9BDA;
    case 0x80A9BDCu: goto L_80A9BDC;
    case 0x80A9BDEu: goto L_80A9BDE;
    case 0x80A9BE0u: goto L_80A9BE0;
    case 0x80A9BE2u: goto L_80A9BE2;
    case 0x80A9BE4u: goto L_80A9BE4;
    case 0x80A9BE6u: goto L_80A9BE6;
    case 0x80A9BE8u: goto L_80A9BE8;
    case 0x80A9BEAu: goto L_80A9BEA;
    case 0x80A9BECu: goto L_80A9BEC;
    default: goto bad;
    }
L_80A9BC0: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A9BC2: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80A9BC4: cyc -= 2; r14 = 0x8003BC8u;
L_80A9BC6: cyc -= 2; { u32 t = r14 + 2662; r14 = 0x80A9BC9u; pc = t & ~1u; goto out; }
L_80A9BC8: cyc -= 2; r0 = r8_;
L_80A9BCA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A9BCC: cyc -= 2; r8_ = r3;
L_80A9BCE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A9BD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A9BD2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A9BD4: cyc -= 2; r2 = rd8(r3 + 20);
L_80A9BD6: cyc -= 2; ADDS(r0, r0, 0x82u);
L_80A9BD8: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9BDA: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A9BDC: cyc -= 2; r2 |= r0; NZ(r2);
L_80A9BDE: cyc -= 2; CMP(r1, 0x0u);
L_80A9BE0: cyc -= 2; if (fz) goto L_80A9BE4;
L_80A9BE2: cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80A9BE4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A9BE6: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A9BE8: cyc -= 2; r14 = 0x8003BECu;
L_80A9BEA: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x80A9BEDu; pc = t & ~1u; goto out; }
L_80A9BEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9212(void)
{
    REGS();
    switch (pc) {
    case 0x80A9BF0u: goto L_80A9BF0;
    case 0x80A9BF2u: goto L_80A9BF2;
    case 0x80A9BF4u: goto L_80A9BF4;
    case 0x80A9BF6u: goto L_80A9BF6;
    case 0x80A9BF8u: goto L_80A9BF8;
    case 0x80A9BFAu: goto L_80A9BFA;
    case 0x80A9BFCu: goto L_80A9BFC;
    case 0x80A9BFEu: goto L_80A9BFE;
    case 0x80A9C00u: goto L_80A9C00;
    case 0x80A9C02u: goto L_80A9C02;
    case 0x80A9C04u: goto L_80A9C04;
    case 0x80A9C06u: goto L_80A9C06;
    default: goto bad;
    }
L_80A9BF0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A9BF2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A9BF4: cyc -= 2; r4 = 0x81296F0u;
L_80A9BF6: cyc -= 2; r14 = 0x8001BFAu;
L_80A9BF8: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80A9BFBu; pc = t & ~1u; goto out; }
L_80A9BFA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9BFC: cyc -= 2; ADDS(r0, r0, r4);
L_80A9BFE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A9C00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9C02: cyc -= 2; r14 = 0x8000C06u;
L_80A9C04: cyc -= 2; { u32 t = r14 + 822; r14 = 0x80A9C07u; pc = t & ~1u; goto out; }
L_80A9C06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9C08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9213(void)
{
    REGS();
    switch (pc) {
    case 0x80A9C0Cu: goto L_80A9C0C;
    case 0x80A9C0Eu: goto L_80A9C0E;
    case 0x80A9C10u: goto L_80A9C10;
    case 0x80A9C12u: goto L_80A9C12;
    case 0x80A9C14u: goto L_80A9C14;
    case 0x80A9C16u: goto L_80A9C16;
    case 0x80A9C18u: goto L_80A9C18;
    case 0x80A9C1Au: goto L_80A9C1A;
    case 0x80A9C1Cu: goto L_80A9C1C;
    case 0x80A9C1Eu: goto L_80A9C1E;
    case 0x80A9C20u: goto L_80A9C20;
    case 0x80A9C22u: goto L_80A9C22;
    case 0x80A9C24u: goto L_80A9C24;
    case 0x80A9C26u: goto L_80A9C26;
    case 0x80A9C28u: goto L_80A9C28;
    case 0x80A9C2Au: goto L_80A9C2A;
    case 0x80A9C2Cu: goto L_80A9C2C;
    case 0x80A9C2Eu: goto L_80A9C2E;
    case 0x80A9C30u: goto L_80A9C30;
    case 0x80A9C32u: goto L_80A9C32;
    case 0x80A9C34u: goto L_80A9C34;
    case 0x80A9C36u: goto L_80A9C36;
    case 0x80A9C38u: goto L_80A9C38;
    case 0x80A9C3Au: goto L_80A9C3A;
    case 0x80A9C3Cu: goto L_80A9C3C;
    default: goto bad;
    }
L_80A9C0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A9C0E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A9C10: cyc -= 2; r0 = rd8(r2 + 12);
L_80A9C12: cyc -= 2; CMP(r0, 0x0u);
L_80A9C14: cyc -= 2; if (!fz) goto L_80A9C3C;
L_80A9C16: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9C18: cyc -= 2; w8(r2 + 12, r0);
L_80A9C1A: cyc -= 2; r1 = rd8(r2 + 10);
L_80A9C1C: cyc -= 2; w8(r2 + 30, r1);
L_80A9C1E: cyc -= 2; w8(r2 + 28, r0);
L_80A9C20: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A9C22: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80A9C24: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A9C26: cyc -= 2; w16(r2 + 36, r0);
L_80A9C28: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A9C2A: cyc -= 2; CMP(r1, 0x0u);
L_80A9C2C: cyc -= 2; if (!fz) goto L_80A9C36;
L_80A9C2E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A9C30: cyc -= 2; r14 = 0x80A9C34u;
L_80A9C32: cyc -= 2; { u32 t = r14 + 80; r14 = 0x80A9C35u; pc = t & ~1u; goto out; }
L_80A9C34: cyc -= 2; goto L_80A9C3C;
L_80A9C36: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A9C38: cyc -= 2; r14 = 0x80A9C3Cu;
L_80A9C3A: cyc -= 2; { u32 t = r14 + 232; r14 = 0x80A9C3Du; pc = t & ~1u; goto out; }
L_80A9C3C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9C3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9214(void)
{
    REGS();
    switch (pc) {
    case 0x80A9C40u: goto L_80A9C40;
    case 0x80A9C42u: goto L_80A9C42;
    case 0x80A9C44u: goto L_80A9C44;
    case 0x80A9C46u: goto L_80A9C46;
    case 0x80A9C48u: goto L_80A9C48;
    case 0x80A9C4Au: goto L_80A9C4A;
    case 0x80A9C4Cu: goto L_80A9C4C;
    case 0x80A9C4Eu: goto L_80A9C4E;
    case 0x80A9C50u: goto L_80A9C50;
    case 0x80A9C52u: goto L_80A9C52;
    case 0x80A9C54u: goto L_80A9C54;
    case 0x80A9C56u: goto L_80A9C56;
    case 0x80A9C58u: goto L_80A9C58;
    case 0x80A9C5Au: goto L_80A9C5A;
    case 0x80A9C5Cu: goto L_80A9C5C;
    case 0x80A9C5Eu: goto L_80A9C5E;
    case 0x80A9C60u: goto L_80A9C60;
    case 0x80A9C62u: goto L_80A9C62;
    case 0x80A9C64u: goto L_80A9C64;
    case 0x80A9C66u: goto L_80A9C66;
    case 0x80A9C68u: goto L_80A9C68;
    case 0x80A9C6Au: goto L_80A9C6A;
    case 0x80A9C6Cu: goto L_80A9C6C;
    case 0x80A9C6Eu: goto L_80A9C6E;
    case 0x80A9C70u: goto L_80A9C70;
    case 0x80A9C72u: goto L_80A9C72;
    case 0x80A9C74u: goto L_80A9C74;
    case 0x80A9C76u: goto L_80A9C76;
    case 0x80A9C78u: goto L_80A9C78;
    case 0x80A9C7Au: goto L_80A9C7A;
    case 0x80A9C7Cu: goto L_80A9C7C;
    case 0x80A9C7Eu: goto L_80A9C7E;
    case 0x80A9C80u: goto L_80A9C80;
    default: goto bad;
    }
L_80A9C40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A9C42: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A9C44: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A9C46: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9C48: cyc -= 2; CMP(r0, 0x96u);
L_80A9C4A: cyc -= 2; if (!fz) goto L_80A9C52;
L_80A9C4C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A9C4E: cyc -= 2; r14 = 0x80A9C52u;
L_80A9C50: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A9C53u; pc = t & ~1u; goto out; }
L_80A9C52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A9C54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A9C56: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9C58: cyc -= 2; r0 = rd8(r4 + 10);
L_80A9C5A: cyc -= 2; CMP(r0, 0x0u);
L_80A9C5C: cyc -= 2; if (!fz) goto L_80A9C64;
L_80A9C5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9C60: cyc -= 2; r14 = 0x80A9C64u;
L_80A9C62: cyc -= 2; { u32 t = r14 + 208; r14 = 0x80A9C65u; pc = t & ~1u; goto out; }
L_80A9C64: cyc -= 2; r0 = 0x21u; NZ(r0);
L_80A9C66: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A9C68: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9C6A: cyc -= 2; r14 = 0x80A1C6Eu;
L_80A9C6C: cyc -= 2; { u32 t = r14 + 1294; r14 = 0x80A9C6Fu; pc = t & ~1u; goto out; }
L_80A9C6E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A9C70: cyc -= 2; CMP(r1, 0x0u);
L_80A9C72: cyc -= 2; if (fz) goto L_80A9C7A;
L_80A9C74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9C76: cyc -= 2; r14 = 0x806EC7Au;
L_80A9C78: cyc -= 2; { u32 t = r14 + 2026; r14 = 0x80A9C7Bu; pc = t & ~1u; goto out; }
L_80A9C7A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9C7C: cyc -= 2; r14 = 0x805DC80u;
L_80A9C7E: cyc -= 2; { u32 t = r14 + 1476; r14 = 0x80A9C81u; pc = t & ~1u; goto out; }
L_80A9C80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9C82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9215(void)
{
    REGS();
    switch (pc) {
    case 0x80A9C84u: goto L_80A9C84;
    case 0x80A9C86u: goto L_80A9C86;
    case 0x80A9C88u: goto L_80A9C88;
    case 0x80A9C8Au: goto L_80A9C8A;
    case 0x80A9C8Cu: goto L_80A9C8C;
    case 0x80A9C8Eu: goto L_80A9C8E;
    case 0x80A9C90u: goto L_80A9C90;
    case 0x80A9C92u: goto L_80A9C92;
    default: goto bad;
    }
L_80A9C84: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A9C86: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A9C88: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A9C8A: cyc -= 2; r14 = 0x7FFFC8Eu;
L_80A9C8C: cyc -= 2; { u32 t = r14 + 1626; r14 = 0x80A9C8Fu; pc = t & ~1u; goto out; }
L_80A9C8E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A9C90: cyc -= 2; r1 = 0x8129708u;
L_80A9C92: cyc -= 2; { pc = 0x80A9C9Au; goto out; }
    pc = 0x80A9C94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9216(void)
{
    REGS();
    switch (pc) {
    case 0x80A9C98u: goto L_80A9C98;
    case 0x80A9C9Au: goto L_80A9C9A;
    case 0x80A9C9Cu: goto L_80A9C9C;
    case 0x80A9C9Eu: goto L_80A9C9E;
    case 0x80A9CA0u: goto L_80A9CA0;
    case 0x80A9CA2u: goto L_80A9CA2;
    case 0x80A9CA4u: goto L_80A9CA4;
    case 0x80A9CA6u: goto L_80A9CA6;
    case 0x80A9CA8u: goto L_80A9CA8;
    case 0x80A9CAAu: goto L_80A9CAA;
    case 0x80A9CACu: goto L_80A9CAC;
    case 0x80A9CAEu: goto L_80A9CAE;
    case 0x80A9CB0u: goto L_80A9CB0;
    case 0x80A9CB2u: goto L_80A9CB2;
    case 0x80A9CB4u: goto L_80A9CB4;
    case 0x80A9CB6u: goto L_80A9CB6;
    case 0x80A9CB8u: goto L_80A9CB8;
    case 0x80A9CBAu: goto L_80A9CBA;
    case 0x80A9CBCu: goto L_80A9CBC;
    case 0x80A9CBEu: goto L_80A9CBE;
    case 0x80A9CC0u: goto L_80A9CC0;
    case 0x80A9CC2u: goto L_80A9CC2;
    case 0x80A9CC4u: goto L_80A9CC4;
    case 0x80A9CC6u: goto L_80A9CC6;
    case 0x80A9CC8u: goto L_80A9CC8;
    case 0x80A9CCAu: goto L_80A9CCA;
    case 0x80A9CCCu: goto L_80A9CCC;
    case 0x80A9CCEu: goto L_80A9CCE;
    case 0x80A9CD0u: goto L_80A9CD0;
    case 0x80A9CD2u: goto L_80A9CD2;
    case 0x80A9CD4u: goto L_80A9CD4;
    case 0x80A9CD6u: goto L_80A9CD6;
    case 0x80A9CD8u: goto L_80A9CD8;
    case 0x80A9CDAu: goto L_80A9CDA;
    case 0x80A9CDCu: goto L_80A9CDC;
    case 0x80A9CDEu: goto L_80A9CDE;
    case 0x80A9CE0u: goto L_80A9CE0;
    case 0x80A9CE2u: goto L_80A9CE2;
    case 0x80A9CE4u: goto L_80A9CE4;
    case 0x80A9CE6u: goto L_80A9CE6;
    case 0x80A9CE8u: goto L_80A9CE8;
    case 0x80A9CEAu: goto L_80A9CEA;
    case 0x80A9CECu: goto L_80A9CEC;
    case 0x80A9CEEu: goto L_80A9CEE;
    case 0x80A9CF0u: goto L_80A9CF0;
    case 0x80A9CF2u: goto L_80A9CF2;
    case 0x80A9CF4u: goto L_80A9CF4;
    case 0x80A9CF6u: goto L_80A9CF6;
    case 0x80A9CF8u: goto L_80A9CF8;
    case 0x80A9CFAu: goto L_80A9CFA;
    case 0x80A9CFCu: goto L_80A9CFC;
    case 0x80A9CFEu: goto L_80A9CFE;
    case 0x80A9D00u: goto L_80A9D00;
    case 0x80A9D02u: goto L_80A9D02;
    case 0x80A9D04u: goto L_80A9D04;
    case 0x80A9D06u: goto L_80A9D06;
    case 0x80A9D08u: goto L_80A9D08;
    case 0x80A9D0Au: goto L_80A9D0A;
    case 0x80A9D0Cu: goto L_80A9D0C;
    case 0x80A9D0Eu: goto L_80A9D0E;
    case 0x80A9D10u: goto L_80A9D10;
    case 0x80A9D12u: goto L_80A9D12;
    case 0x80A9D14u: goto L_80A9D14;
    case 0x80A9D16u: goto L_80A9D16;
    case 0x80A9D18u: goto L_80A9D18;
    default: goto bad;
    }
L_80A9C98: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A9C9A: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A9C9C: cyc -= 2; CMP(r0, 0x0u);
L_80A9C9E: cyc -= 2; if (fz) goto L_80A9CA6;
L_80A9CA0: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A9CA2: cyc -= 2; CMP(r0, r2);
L_80A9CA4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A9C98u; goto out; } goto L_80A9C98; }
L_80A9CA6: cyc -= 2; r0 = ldr16(r5 + 36);
L_80A9CA8: cyc -= 2; r14 = 0x807BCACu;
L_80A9CAA: cyc -= 2; { u32 t = r14 + 2396; r14 = 0x80A9CADu; pc = t & ~1u; goto out; }
L_80A9CAC: cyc -= 2; CMP(r0, 0x0u);
L_80A9CAE: cyc -= 2; if (fz) goto L_80A9CDE;
L_80A9CB0: cyc -= 2; CMP(r4, 0x4u);
L_80A9CB2: cyc -= 2; if (!fz) goto L_80A9CDA;
L_80A9CB4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A9CB6: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80A9CB8: cyc -= 2; r2 = 0x3000BF0u;
L_80A9CBA: cyc -= 2; r0 = ldr16(r2 + 6);
L_80A9CBC: cyc -= 2; SUBS(r1, r1, r0);
L_80A9CBE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A9CC0: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80A9CC2: cyc -= 2; r1 &= r3; NZ(r1);
L_80A9CC4: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80A9CC6: cyc -= 2; r0 = ldrsh(r5 + r6);
L_80A9CC8: cyc -= 2; r2 = ldr16(r2 + 8);
L_80A9CCA: cyc -= 2; SUBS(r0, r0, r2);
L_80A9CCC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80A9CCE: cyc -= 2; r0 &= r3; NZ(r0);
L_80A9CD0: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80A9CD2: cyc -= 2; r1 |= r0; NZ(r1);
L_80A9CD4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9CD6: cyc -= 2; r14 = 0x80A9CDAu;
L_80A9CD8: cyc -= 2; { u32 t = r14 + 362; r14 = 0x80A9CDBu; pc = t & ~1u; goto out; }
L_80A9CDA: cyc -= 2; r14 = 0x805DCDEu;
L_80A9CDC: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x80A9CDFu; pc = t & ~1u; goto out; }
L_80A9CDE: cyc -= 2; w8(r5 + 11, r4);
L_80A9CE0: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A9CE2: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A9CE4: cyc -= 2; r0 = rd8(r2 + 0);
L_80A9CE6: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A9CE8: cyc -= 2; r0 |= r1; NZ(r0);
L_80A9CEA: cyc -= 2; w8(r2 + 0, r0);
L_80A9CEC: cyc -= 2; r0 = 0x4068u;
L_80A9CEE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80A9CF0: cyc -= 2; r1 = ldrsh(r5 + r2);
L_80A9CF2: cyc -= 2; r3 = 0x3000BF0u;
L_80A9CF4: cyc -= 2; r2 = ldr16(r3 + 6);
L_80A9CF6: cyc -= 2; SUBS(r1, r1, r2);
L_80A9CF8: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A9CFA: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80A9CFC: cyc -= 2; r1 &= r4; NZ(r1);
L_80A9CFE: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80A9D00: cyc -= 2; r2 = ldrsh(r5 + r6);
L_80A9D02: cyc -= 2; r3 = ldr16(r3 + 8);
L_80A9D04: cyc -= 2; SUBS(r2, r2, r3);
L_80A9D06: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80A9D08: cyc -= 2; r2 &= r4; NZ(r2);
L_80A9D0A: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80A9D0C: cyc -= 2; r1 |= r2; NZ(r1);
L_80A9D0E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A9D10: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80A9D12: cyc -= 2; r2 = rd8(r2 + 0);
L_80A9D14: cyc -= 2; r14 = 0x7FFFD18u;
L_80A9D16: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x80A9D19u; pc = t & ~1u; goto out; }
L_80A9D18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9217(void)
{
    REGS();
    switch (pc) {
    case 0x80A9D24u: goto L_80A9D24;
    case 0x80A9D26u: goto L_80A9D26;
    case 0x80A9D28u: goto L_80A9D28;
    case 0x80A9D2Au: goto L_80A9D2A;
    case 0x80A9D2Cu: goto L_80A9D2C;
    case 0x80A9D2Eu: goto L_80A9D2E;
    case 0x80A9D30u: goto L_80A9D30;
    case 0x80A9D32u: goto L_80A9D32;
    case 0x80A9D34u: goto L_80A9D34;
    case 0x80A9D36u: goto L_80A9D36;
    case 0x80A9D38u: goto L_80A9D38;
    case 0x80A9D3Au: goto L_80A9D3A;
    case 0x80A9D3Cu: goto L_80A9D3C;
    case 0x80A9D3Eu: goto L_80A9D3E;
    case 0x80A9D40u: goto L_80A9D40;
    case 0x80A9D42u: goto L_80A9D42;
    case 0x80A9D44u: goto L_80A9D44;
    case 0x80A9D46u: goto L_80A9D46;
    case 0x80A9D48u: goto L_80A9D48;
    case 0x80A9D4Au: goto L_80A9D4A;
    case 0x80A9D4Cu: goto L_80A9D4C;
    case 0x80A9D4Eu: goto L_80A9D4E;
    case 0x80A9D50u: goto L_80A9D50;
    case 0x80A9D52u: goto L_80A9D52;
    case 0x80A9D54u: goto L_80A9D54;
    case 0x80A9D56u: goto L_80A9D56;
    case 0x80A9D58u: goto L_80A9D58;
    case 0x80A9D5Au: goto L_80A9D5A;
    case 0x80A9D5Cu: goto L_80A9D5C;
    case 0x80A9D5Eu: goto L_80A9D5E;
    case 0x80A9D60u: goto L_80A9D60;
    case 0x80A9D62u: goto L_80A9D62;
    case 0x80A9D64u: goto L_80A9D64;
    case 0x80A9D66u: goto L_80A9D66;
    case 0x80A9D68u: goto L_80A9D68;
    case 0x80A9D6Au: goto L_80A9D6A;
    case 0x80A9D6Cu: goto L_80A9D6C;
    case 0x80A9D6Eu: goto L_80A9D6E;
    case 0x80A9D70u: goto L_80A9D70;
    case 0x80A9D72u: goto L_80A9D72;
    case 0x80A9D74u: goto L_80A9D74;
    case 0x80A9D76u: goto L_80A9D76;
    case 0x80A9D78u: goto L_80A9D78;
    case 0x80A9D7Au: goto L_80A9D7A;
    case 0x80A9D7Cu: goto L_80A9D7C;
    case 0x80A9D7Eu: goto L_80A9D7E;
    case 0x80A9D80u: goto L_80A9D80;
    case 0x80A9D82u: goto L_80A9D82;
    case 0x80A9D84u: goto L_80A9D84;
    case 0x80A9D86u: goto L_80A9D86;
    case 0x80A9D88u: goto L_80A9D88;
    case 0x80A9D8Au: goto L_80A9D8A;
    case 0x80A9D8Cu: goto L_80A9D8C;
    case 0x80A9D8Eu: goto L_80A9D8E;
    case 0x80A9D90u: goto L_80A9D90;
    case 0x80A9D92u: goto L_80A9D92;
    case 0x80A9D94u: goto L_80A9D94;
    case 0x80A9D96u: goto L_80A9D96;
    case 0x80A9D98u: goto L_80A9D98;
    case 0x80A9D9Au: goto L_80A9D9A;
    case 0x80A9D9Cu: goto L_80A9D9C;
    case 0x80A9D9Eu: goto L_80A9D9E;
    case 0x80A9DA0u: goto L_80A9DA0;
    case 0x80A9DA2u: goto L_80A9DA2;
    case 0x80A9DA4u: goto L_80A9DA4;
    case 0x80A9DA6u: goto L_80A9DA6;
    case 0x80A9DA8u: goto L_80A9DA8;
    case 0x80A9DAAu: goto L_80A9DAA;
    case 0x80A9DACu: goto L_80A9DAC;
    case 0x80A9DAEu: goto L_80A9DAE;
    case 0x80A9DB0u: goto L_80A9DB0;
    case 0x80A9DB2u: goto L_80A9DB2;
    case 0x80A9DB4u: goto L_80A9DB4;
    case 0x80A9DB6u: goto L_80A9DB6;
    case 0x80A9DB8u: goto L_80A9DB8;
    case 0x80A9DBAu: goto L_80A9DBA;
    case 0x80A9DBCu: goto L_80A9DBC;
    case 0x80A9DBEu: goto L_80A9DBE;
    case 0x80A9DC0u: goto L_80A9DC0;
    case 0x80A9DC2u: goto L_80A9DC2;
    case 0x80A9DC4u: goto L_80A9DC4;
    case 0x80A9DC6u: goto L_80A9DC6;
    case 0x80A9DC8u: goto L_80A9DC8;
    case 0x80A9DCAu: goto L_80A9DCA;
    case 0x80A9DCCu: goto L_80A9DCC;
    case 0x80A9DCEu: goto L_80A9DCE;
    case 0x80A9DD0u: goto L_80A9DD0;
    case 0x80A9DD2u: goto L_80A9DD2;
    case 0x80A9DD4u: goto L_80A9DD4;
    case 0x80A9DD6u: goto L_80A9DD6;
    default: goto bad;
    }
L_80A9D24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A9D26: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A9D28: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80A9D2A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A9D2C: cyc -= 2; w8(r2 + 0, r1);
L_80A9D2E: cyc -= 2; r14 = 0x8015D32u;
L_80A9D30: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80A9D33u; pc = t & ~1u; goto out; }
L_80A9D32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A9D34: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A9D36: cyc -= 2; r7 = r9;
L_80A9D38: cyc -= 2; r6 = r8_;
L_80A9D3A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A9D3C: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A9D3E: cyc -= 2; r0 = rd8(r6 + 11);
L_80A9D40: cyc -= 2; CMP(r0, 0x8u);
L_80A9D42: cyc -= 2; if (fc && !fz) { pc = 0x80A9E08u; goto out; }
L_80A9D44: cyc -= 2; r0 = 0x8129730u;
L_80A9D46: cyc -= 2; r9 = r0;
L_80A9D48: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A9D4A: cyc -= 2; r2 = ldrsh(r6 + r1);
L_80A9D4C: cyc -= 2; r1 = 0x3000BF0u;
L_80A9D4E: cyc -= 2; r0 = ldr16(r1 + 6);
L_80A9D50: cyc -= 2; SUBS(r2, r2, r0);
L_80A9D52: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80A9D54: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80A9D56: cyc -= 2; r2 &= r3; NZ(r2);
L_80A9D58: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80A9D5A: cyc -= 2; r0 = ldrsh(r6 + r4);
L_80A9D5C: cyc -= 2; r1 = ldr16(r1 + 8);
L_80A9D5E: cyc -= 2; SUBS(r0, r0, r1);
L_80A9D60: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80A9D62: cyc -= 2; r0 &= r3; NZ(r0);
L_80A9D64: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80A9D66: cyc -= 2; r2 |= r0; NZ(r2);
L_80A9D68: cyc -= 2; r0 = rd8(r6 + 11);
L_80A9D6A: cyc -= 2; r0 = r0 + r9;
L_80A9D6C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9D6E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A9D70: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A9D72: cyc -= 2; ADDS(r7, r2, r0);
L_80A9D74: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A9D76: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A9D78: cyc -= 2; r0 = 0x38u; NZ(r0);
L_80A9D7A: cyc -= 2; ADDS(r0, r0, r6);
L_80A9D7C: cyc -= 2; r8_ = r0;
L_80A9D7E: cyc -= 2; r1 = r9;
L_80A9D80: cyc -= 2; ADDS(r0, r1, r4);
L_80A9D82: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9D84: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A9D86: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A9D88: cyc -= 2; SUBS(r0, r7, r0);
L_80A9D8A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A9D8C: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A9D8E: cyc -= 2; r2 = r8_;
L_80A9D90: cyc -= 2; r1 = rd8(r2 + 0);
L_80A9D92: cyc -= 2; r14 = 0x7FFFD96u;
L_80A9D94: cyc -= 2; { u32 t = r14 + 1402; r14 = 0x80A9D97u; pc = t & ~1u; goto out; }
L_80A9D96: cyc -= 2; CMP(r0, 0x3Eu);
L_80A9D98: cyc -= 2; if (!fz) goto L_80A9D9C;
L_80A9D9A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A9D9C: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A9D9E: cyc -= 2; CMP(r4, 0x8u);
L_80A9DA0: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A9D7Eu; goto out; } goto L_80A9D7E; }
L_80A9DA2: cyc -= 2; CMP(r5, 0x8u);
L_80A9DA4: cyc -= 2; if (!fz) { pc = 0x80A9DE4u; goto out; }
L_80A9DA6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A9DA8: cyc -= 2; r5 = 0x8129708u;
L_80A9DAA: cyc -= 2; r0 = ldr16(r5 + 0);
L_80A9DAC: cyc -= 2; r3 = r9;
L_80A9DAE: cyc -= 2; ADDS(r1, r3, r4);
L_80A9DB0: cyc -= 2; r1 = rd8(r1 + 0);
L_80A9DB2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A9DB4: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80A9DB6: cyc -= 2; SUBS(r1, r7, r1);
L_80A9DB8: cyc -= 2; r3 = r8_;
L_80A9DBA: cyc -= 2; r2 = rd8(r3 + 0);
L_80A9DBC: cyc -= 2; r14 = 0x807ADC0u;
L_80A9DBE: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x80A9DC1u; pc = t & ~1u; goto out; }
L_80A9DC0: cyc -= 2; ADDS(r5, r5, 0x2u);
L_80A9DC2: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A9DC4: cyc -= 2; CMP(r4, 0x8u);
L_80A9DC6: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A9DAAu; goto out; } goto L_80A9DAA; }
L_80A9DC8: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A9DCA: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80A9DCC: cyc -= 2; r14 = 0x80A9DD0u;
L_80A9DCE: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80A9DD1u; pc = t & ~1u; goto out; }
L_80A9DD0: cyc -= 2; r0 = ldr16(r6 + 36);
L_80A9DD2: cyc -= 2; r14 = 0x807BDD6u;
L_80A9DD4: cyc -= 2; { u32 t = r14 + 2326; r14 = 0x80A9DD7u; pc = t & ~1u; goto out; }
L_80A9DD6: cyc -= 2; { pc = 0x80A9E38u; goto out; }
    pc = 0x80A9DD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9218(void)
{
    REGS();
    switch (pc) {
    case 0x80A9DE4u: goto L_80A9DE4;
    case 0x80A9DE6u: goto L_80A9DE6;
    case 0x80A9DE8u: goto L_80A9DE8;
    case 0x80A9DEAu: goto L_80A9DEA;
    case 0x80A9DECu: goto L_80A9DEC;
    case 0x80A9DEEu: goto L_80A9DEE;
    case 0x80A9DF0u: goto L_80A9DF0;
    case 0x80A9DF2u: goto L_80A9DF2;
    case 0x80A9DF4u: goto L_80A9DF4;
    case 0x80A9DF6u: goto L_80A9DF6;
    case 0x80A9DF8u: goto L_80A9DF8;
    case 0x80A9DFAu: goto L_80A9DFA;
    case 0x80A9DFCu: goto L_80A9DFC;
    case 0x80A9DFEu: goto L_80A9DFE;
    case 0x80A9E00u: goto L_80A9E00;
    default: goto bad;
    }
L_80A9DE4: cyc -= 2; r2 = 0x812971Cu;
L_80A9DE6: cyc -= 2; r1 = rd8(r6 + 11);
L_80A9DE8: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A9DEA: cyc -= 2; ADDS(r0, r0, r2);
L_80A9DEC: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A9DEE: cyc -= 2; r1 = r1 + r9;
L_80A9DF0: cyc -= 2; r1 = rd8(r1 + 0);
L_80A9DF2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A9DF4: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80A9DF6: cyc -= 2; SUBS(r1, r7, r1);
L_80A9DF8: cyc -= 2; r4 = r8_;
L_80A9DFA: cyc -= 2; r2 = rd8(r4 + 0);
L_80A9DFC: cyc -= 2; r14 = 0x807AE00u;
L_80A9DFE: cyc -= 2; { u32 t = r14 + 1020; r14 = 0x80A9E01u; pc = t & ~1u; goto out; }
L_80A9E00: cyc -= 2; { pc = 0x80A9E38u; goto out; }
    pc = 0x80A9E02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9219(void)
{
    REGS();
    switch (pc) {
    case 0x80A9E08u: goto L_80A9E08;
    case 0x80A9E0Au: goto L_80A9E0A;
    case 0x80A9E0Cu: goto L_80A9E0C;
    case 0x80A9E0Eu: goto L_80A9E0E;
    case 0x80A9E10u: goto L_80A9E10;
    case 0x80A9E12u: goto L_80A9E12;
    case 0x80A9E14u: goto L_80A9E14;
    case 0x80A9E16u: goto L_80A9E16;
    case 0x80A9E18u: goto L_80A9E18;
    case 0x80A9E1Au: goto L_80A9E1A;
    case 0x80A9E1Cu: goto L_80A9E1C;
    case 0x80A9E1Eu: goto L_80A9E1E;
    case 0x80A9E20u: goto L_80A9E20;
    case 0x80A9E22u: goto L_80A9E22;
    case 0x80A9E24u: goto L_80A9E24;
    case 0x80A9E26u: goto L_80A9E26;
    case 0x80A9E28u: goto L_80A9E28;
    case 0x80A9E2Au: goto L_80A9E2A;
    case 0x80A9E2Cu: goto L_80A9E2C;
    case 0x80A9E2Eu: goto L_80A9E2E;
    case 0x80A9E30u: goto L_80A9E30;
    case 0x80A9E32u: goto L_80A9E32;
    case 0x80A9E34u: goto L_80A9E34;
    case 0x80A9E36u: goto L_80A9E36;
    case 0x80A9E38u: goto L_80A9E38;
    case 0x80A9E3Au: goto L_80A9E3A;
    case 0x80A9E3Cu: goto L_80A9E3C;
    case 0x80A9E3Eu: goto L_80A9E3E;
    default: goto bad;
    }
L_80A9E08: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A9E0A: cyc -= 2; r0 = ldrsh(r6 + r1);
L_80A9E0C: cyc -= 2; r2 = 0x3000BF0u;
L_80A9E0E: cyc -= 2; r1 = ldr16(r2 + 6);
L_80A9E10: cyc -= 2; SUBS(r0, r0, r1);
L_80A9E12: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80A9E14: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80A9E16: cyc -= 2; r0 &= r3; NZ(r0);
L_80A9E18: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80A9E1A: cyc -= 2; r1 = ldrsh(r6 + r4);
L_80A9E1C: cyc -= 2; r2 = ldr16(r2 + 8);
L_80A9E1E: cyc -= 2; SUBS(r1, r1, r2);
L_80A9E20: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A9E22: cyc -= 2; r1 &= r3; NZ(r1);
L_80A9E24: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A9E26: cyc -= 2; r0 |= r1; NZ(r0);
L_80A9E28: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A9E2A: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80A9E2C: cyc -= 2; r1 = rd8(r1 + 0);
L_80A9E2E: cyc -= 2; r14 = 0x807AE32u;
L_80A9E30: cyc -= 2; { u32 t = r14 + 1662; r14 = 0x80A9E33u; pc = t & ~1u; goto out; }
L_80A9E32: cyc -= 2; r0 = ldr16(r6 + 36);
L_80A9E34: cyc -= 2; r14 = 0x807BE38u;
L_80A9E36: cyc -= 2; { u32 t = r14 + 2228; r14 = 0x80A9E39u; pc = t & ~1u; goto out; }
L_80A9E38: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80A9E3A: cyc -= 2; r8_ = r3;
L_80A9E3C: cyc -= 2; r9 = r4;
L_80A9E3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9E40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9220(void)
{
    REGS();
    switch (pc) {
    case 0x80A9E44u: goto L_80A9E44;
    case 0x80A9E46u: goto L_80A9E46;
    case 0x80A9E48u: goto L_80A9E48;
    case 0x80A9E4Au: goto L_80A9E4A;
    case 0x80A9E4Cu: goto L_80A9E4C;
    case 0x80A9E4Eu: goto L_80A9E4E;
    case 0x80A9E50u: goto L_80A9E50;
    case 0x80A9E52u: goto L_80A9E52;
    case 0x80A9E54u: goto L_80A9E54;
    case 0x80A9E56u: goto L_80A9E56;
    case 0x80A9E58u: goto L_80A9E58;
    case 0x80A9E5Au: goto L_80A9E5A;
    case 0x80A9E5Cu: goto L_80A9E5C;
    case 0x80A9E5Eu: goto L_80A9E5E;
    case 0x80A9E60u: goto L_80A9E60;
    case 0x80A9E62u: goto L_80A9E62;
    case 0x80A9E64u: goto L_80A9E64;
    case 0x80A9E66u: goto L_80A9E66;
    case 0x80A9E68u: goto L_80A9E68;
    case 0x80A9E6Au: goto L_80A9E6A;
    case 0x80A9E6Cu: goto L_80A9E6C;
    case 0x80A9E6Eu: goto L_80A9E6E;
    case 0x80A9E70u: goto L_80A9E70;
    case 0x80A9E72u: goto L_80A9E72;
    case 0x80A9E74u: goto L_80A9E74;
    default: goto bad;
    }
L_80A9E44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A9E46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9E48: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A9E4A: cyc -= 2; ADDS(r4, r4, 0x68u);
L_80A9E4C: cyc -= 2; r0 = 0x812973Cu;
L_80A9E4E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A9E50: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80A9E52: cyc -= 2; r14 = 0x801CE56u;
L_80A9E54: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x80A9E57u; pc = t & ~1u; goto out; }
L_80A9E56: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80A9E58: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9E5A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9E5C: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A9E5E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80A9E60: cyc -= 2; w16(r4 + 8, r0);
L_80A9E62: cyc -= 2; r0 = 0xFCu; NZ(r0);
L_80A9E64: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A9E66: cyc -= 2; r0 &= r5; NZ(r0);
L_80A9E68: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80A9E6A: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80A9E6C: cyc -= 2; w16(r4 + 10, r0);
L_80A9E6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9E70: cyc -= 2; r14 = 0x8049E74u;
L_80A9E72: cyc -= 2; { u32 t = r14 + 3232; r14 = 0x80A9E75u; pc = t & ~1u; goto out; }
L_80A9E74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9E76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9221(void)
{
    REGS();
    switch (pc) {
    case 0x80A9E7Cu: goto L_80A9E7C;
    case 0x80A9E7Eu: goto L_80A9E7E;
    case 0x80A9E80u: goto L_80A9E80;
    case 0x80A9E82u: goto L_80A9E82;
    case 0x80A9E84u: goto L_80A9E84;
    case 0x80A9E86u: goto L_80A9E86;
    case 0x80A9E88u: goto L_80A9E88;
    case 0x80A9E8Au: goto L_80A9E8A;
    case 0x80A9E8Cu: goto L_80A9E8C;
    case 0x80A9E8Eu: goto L_80A9E8E;
    case 0x80A9E90u: goto L_80A9E90;
    case 0x80A9E92u: goto L_80A9E92;
    default: goto bad;
    }
L_80A9E7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A9E7E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A9E80: cyc -= 2; r4 = 0x812974Cu;
L_80A9E82: cyc -= 2; r14 = 0x8001E86u;
L_80A9E84: cyc -= 2; { u32 t = r14 + 2494; r14 = 0x80A9E87u; pc = t & ~1u; goto out; }
L_80A9E86: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9E88: cyc -= 2; ADDS(r0, r0, r4);
L_80A9E8A: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A9E8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A9E8E: cyc -= 2; r14 = 0x8000E92u;
L_80A9E90: cyc -= 2; { u32 t = r14 + 170; r14 = 0x80A9E93u; pc = t & ~1u; goto out; }
L_80A9E92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9E94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9222(void)
{
    REGS();
    switch (pc) {
    case 0x80A9E98u: goto L_80A9E98;
    case 0x80A9E9Au: goto L_80A9E9A;
    case 0x80A9E9Cu: goto L_80A9E9C;
    case 0x80A9E9Eu: goto L_80A9E9E;
    case 0x80A9EA0u: goto L_80A9EA0;
    case 0x80A9EA2u: goto L_80A9EA2;
    case 0x80A9EA4u: goto L_80A9EA4;
    case 0x80A9EA6u: goto L_80A9EA6;
    case 0x80A9EA8u: goto L_80A9EA8;
    default: goto bad;
    }
L_80A9E98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A9E9A: cyc -= 2; r2 = 0x8129764u;
L_80A9E9C: cyc -= 2; r1 = rd8(r0 + 12);
L_80A9E9E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A9EA0: cyc -= 2; ADDS(r1, r1, r2);
L_80A9EA2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A9EA4: cyc -= 2; r14 = 0x8000EA8u;
L_80A9EA6: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80A9EA9u; pc = t & ~1u; goto out; }
L_80A9EA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9223(void)
{
    REGS();
    switch (pc) {
    case 0x80A9EB0u: goto L_80A9EB0;
    case 0x80A9EB2u: goto L_80A9EB2;
    case 0x80A9EB4u: goto L_80A9EB4;
    case 0x80A9EB6u: goto L_80A9EB6;
    case 0x80A9EB8u: goto L_80A9EB8;
    case 0x80A9EBAu: goto L_80A9EBA;
    case 0x80A9EBCu: goto L_80A9EBC;
    case 0x80A9EBEu: goto L_80A9EBE;
    case 0x80A9EC0u: goto L_80A9EC0;
    case 0x80A9EC2u: goto L_80A9EC2;
    case 0x80A9EC4u: goto L_80A9EC4;
    case 0x80A9EC6u: goto L_80A9EC6;
    case 0x80A9EC8u: goto L_80A9EC8;
    case 0x80A9ECAu: goto L_80A9ECA;
    case 0x80A9ECCu: goto L_80A9ECC;
    case 0x80A9ECEu: goto L_80A9ECE;
    case 0x80A9ED0u: goto L_80A9ED0;
    case 0x80A9ED2u: goto L_80A9ED2;
    case 0x80A9ED4u: goto L_80A9ED4;
    case 0x80A9ED6u: goto L_80A9ED6;
    case 0x80A9ED8u: goto L_80A9ED8;
    case 0x80A9EDAu: goto L_80A9EDA;
    case 0x80A9EDCu: goto L_80A9EDC;
    case 0x80A9EDEu: goto L_80A9EDE;
    case 0x80A9EE0u: goto L_80A9EE0;
    case 0x80A9EE2u: goto L_80A9EE2;
    case 0x80A9EE4u: goto L_80A9EE4;
    case 0x80A9EE6u: goto L_80A9EE6;
    case 0x80A9EE8u: goto L_80A9EE8;
    case 0x80A9EEAu: goto L_80A9EEA;
    case 0x80A9EECu: goto L_80A9EEC;
    case 0x80A9EEEu: goto L_80A9EEE;
    case 0x80A9EF0u: goto L_80A9EF0;
    case 0x80A9EF2u: goto L_80A9EF2;
    case 0x80A9EF4u: goto L_80A9EF4;
    case 0x80A9EF6u: goto L_80A9EF6;
    case 0x80A9EF8u: goto L_80A9EF8;
    case 0x80A9EFAu: goto L_80A9EFA;
    case 0x80A9EFCu: goto L_80A9EFC;
    case 0x80A9EFEu: goto L_80A9EFE;
    case 0x80A9F00u: goto L_80A9F00;
    case 0x80A9F02u: goto L_80A9F02;
    case 0x80A9F04u: goto L_80A9F04;
    case 0x80A9F06u: goto L_80A9F06;
    case 0x80A9F08u: goto L_80A9F08;
    case 0x80A9F0Au: goto L_80A9F0A;
    case 0x80A9F0Cu: goto L_80A9F0C;
    case 0x80A9F0Eu: goto L_80A9F0E;
    case 0x80A9F10u: goto L_80A9F10;
    case 0x80A9F12u: goto L_80A9F12;
    case 0x80A9F14u: goto L_80A9F14;
    case 0x80A9F16u: goto L_80A9F16;
    case 0x80A9F18u: goto L_80A9F18;
    case 0x80A9F1Au: goto L_80A9F1A;
    case 0x80A9F1Cu: goto L_80A9F1C;
    case 0x80A9F1Eu: goto L_80A9F1E;
    case 0x80A9F20u: goto L_80A9F20;
    case 0x80A9F22u: goto L_80A9F22;
    case 0x80A9F24u: goto L_80A9F24;
    case 0x80A9F26u: goto L_80A9F26;
    case 0x80A9F28u: goto L_80A9F28;
    case 0x80A9F2Au: goto L_80A9F2A;
    case 0x80A9F2Cu: goto L_80A9F2C;
    case 0x80A9F2Eu: goto L_80A9F2E;
    case 0x80A9F30u: goto L_80A9F30;
    case 0x80A9F32u: goto L_80A9F32;
    case 0x80A9F34u: goto L_80A9F34;
    case 0x80A9F36u: goto L_80A9F36;
    case 0x80A9F38u: goto L_80A9F38;
    case 0x80A9F3Au: goto L_80A9F3A;
    case 0x80A9F3Cu: goto L_80A9F3C;
    case 0x80A9F3Eu: goto L_80A9F3E;
    case 0x80A9F40u: goto L_80A9F40;
    case 0x80A9F42u: goto L_80A9F42;
    case 0x80A9F44u: goto L_80A9F44;
    case 0x80A9F46u: goto L_80A9F46;
    case 0x80A9F48u: goto L_80A9F48;
    case 0x80A9F4Au: goto L_80A9F4A;
    case 0x80A9F4Cu: goto L_80A9F4C;
    case 0x80A9F4Eu: goto L_80A9F4E;
    case 0x80A9F50u: goto L_80A9F50;
    case 0x80A9F52u: goto L_80A9F52;
    case 0x80A9F54u: goto L_80A9F54;
    case 0x80A9F56u: goto L_80A9F56;
    case 0x80A9F58u: goto L_80A9F58;
    case 0x80A9F5Au: goto L_80A9F5A;
    case 0x80A9F5Cu: goto L_80A9F5C;
    case 0x80A9F5Eu: goto L_80A9F5E;
    default: goto bad;
    }
L_80A9EB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A9EB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9EB4: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A9EB6: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9EB8: cyc -= 2; CMP(r0, 0x87u);
L_80A9EBA: cyc -= 2; if (!fz) { pc = 0x80A9F64u; goto out; }
L_80A9EBC: cyc -= 2; r6 = 0x3u; NZ(r6);
L_80A9EBE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A9EC0: cyc -= 2; w8(r4 + 12, r0);
L_80A9EC2: cyc -= 2; r5 = 0x5Au; NZ(r5);
L_80A9EC4: cyc -= 2; w8(r4 + 14, r5);
L_80A9EC6: cyc -= 2; r1 = rd8(r4 + 16);
L_80A9EC8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A9ECA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9ECC: cyc -= 2; w8(r4 + 16, r0);
L_80A9ECE: cyc -= 2; r1 = rd8(r4 + 10);
L_80A9ED0: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80A9ED2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9ED4: cyc -= 2; r14 = 0x8003ED8u;
L_80A9ED6: cyc -= 2; { u32 t = r14 + 1132; r14 = 0x80A9ED9u; pc = t & ~1u; goto out; }
L_80A9ED8: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_80A9EDA: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A9EDC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9EDE: cyc -= 2; r14 = 0x80A1EE2u;
L_80A9EE0: cyc -= 2; { u32 t = r14 + 666; r14 = 0x80A9EE3u; pc = t & ~1u; goto out; }
L_80A9EE2: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A9EE4: cyc -= 2; CMP(r3, 0x0u);
L_80A9EE6: cyc -= 2; if (fz) goto L_80A9F1A;
L_80A9EE8: cyc -= 2; w8(r3 + 11, r5);
L_80A9EEA: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80A9EEC: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A9EEE: cyc -= 2; r1 = rd8(r2 + 0);
L_80A9EF0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A9EF2: cyc -= 2; SUBS(r0, 0u, r0);
L_80A9EF4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9EF6: cyc -= 2; r0 |= r6; NZ(r0);
L_80A9EF8: cyc -= 2; w8(r2 + 0, r0);
L_80A9EFA: cyc -= 2; r1 = 0x8129774u;
L_80A9EFC: cyc -= 2; r0 = rd8(r4 + 10);
L_80A9EFE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9F00: cyc -= 2; ADDS(r0, r0, r1);
L_80A9F02: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9F04: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80A9F06: cyc -= 2; w8(r2 + 0, r0);
L_80A9F08: cyc -= 2; r0 = rd8(r4 + 10);
L_80A9F0A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9F0C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A9F0E: cyc -= 2; ADDS(r0, r0, r1);
L_80A9F10: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9F12: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A9F14: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80A9F16: cyc -= 2; w8(r1 + 0, r0);
L_80A9F18: cyc -= 2; w32(r3 + 80, r4);
L_80A9F1A: cyc -= 2; r0 = 0x2Au; NZ(r0);
L_80A9F1C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A9F1E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A9F20: cyc -= 2; r14 = 0x80A1F24u;
L_80A9F22: cyc -= 2; { u32 t = r14 + 600; r14 = 0x80A9F25u; pc = t & ~1u; goto out; }
L_80A9F24: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A9F26: cyc -= 2; CMP(r3, 0x0u);
L_80A9F28: cyc -= 2; if (fz) { pc = 0x80A9F74u; goto out; }
L_80A9F2A: cyc -= 2; w8(r3 + 11, r5);
L_80A9F2C: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80A9F2E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80A9F30: cyc -= 2; r1 = rd8(r2 + 0);
L_80A9F32: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A9F34: cyc -= 2; SUBS(r0, 0u, r0);
L_80A9F36: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9F38: cyc -= 2; r0 |= r6; NZ(r0);
L_80A9F3A: cyc -= 2; w8(r2 + 0, r0);
L_80A9F3C: cyc -= 2; r1 = 0x8129774u;
L_80A9F3E: cyc -= 2; r0 = rd8(r4 + 10);
L_80A9F40: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9F42: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A9F44: cyc -= 2; ADDS(r0, r0, r1);
L_80A9F46: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9F48: cyc -= 2; ADDS(r2, r2, 0x39u);
L_80A9F4A: cyc -= 2; w8(r2 + 0, r0);
L_80A9F4C: cyc -= 2; r0 = rd8(r4 + 10);
L_80A9F4E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A9F50: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80A9F52: cyc -= 2; ADDS(r0, r0, r1);
L_80A9F54: cyc -= 2; r0 = rd8(r0 + 0);
L_80A9F56: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A9F58: cyc -= 2; ADDS(r1, r1, 0x63u);
L_80A9F5A: cyc -= 2; w8(r1 + 0, r0);
L_80A9F5C: cyc -= 2; w32(r3 + 80, r4);
L_80A9F5E: cyc -= 2; { pc = 0x80A9F74u; goto out; }
    pc = 0x80A9F60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9224(void)
{
    REGS();
    switch (pc) {
    case 0x80A9F64u: goto L_80A9F64;
    case 0x80A9F66u: goto L_80A9F66;
    case 0x80A9F68u: goto L_80A9F68;
    case 0x80A9F6Au: goto L_80A9F6A;
    case 0x80A9F6Cu: goto L_80A9F6C;
    case 0x80A9F6Eu: goto L_80A9F6E;
    case 0x80A9F70u: goto L_80A9F70;
    case 0x80A9F72u: goto L_80A9F72;
    case 0x80A9F74u: goto L_80A9F74;
    default: goto bad;
    }
L_80A9F64: cyc -= 2; r1 = rd8(r4 + 10);
L_80A9F66: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80A9F68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9F6A: cyc -= 2; r14 = 0x8003F6Eu;
L_80A9F6C: cyc -= 2; { u32 t = r14 + 982; r14 = 0x80A9F6Fu; pc = t & ~1u; goto out; }
L_80A9F6E: cyc -= 2; r0 = 0x101u;
L_80A9F70: cyc -= 2; r14 = 0x8003F74u;
L_80A9F72: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80A9F75u; pc = t & ~1u; goto out; }
L_80A9F74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A9F76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9225(void)
{
    REGS();
    switch (pc) {
    case 0x80A9F7Cu: goto L_80A9F7C;
    case 0x80A9F7Eu: goto L_80A9F7E;
    case 0x80A9F80u: goto L_80A9F80;
    case 0x80A9F82u: goto L_80A9F82;
    case 0x80A9F84u: goto L_80A9F84;
    case 0x80A9F86u: goto L_80A9F86;
    case 0x80A9F88u: goto L_80A9F88;
    case 0x80A9F8Au: goto L_80A9F8A;
    case 0x80A9F8Cu: goto L_80A9F8C;
    case 0x80A9F8Eu: goto L_80A9F8E;
    case 0x80A9F90u: goto L_80A9F90;
    case 0x80A9F92u: goto L_80A9F92;
    case 0x80A9F94u: goto L_80A9F94;
    case 0x80A9F96u: goto L_80A9F96;
    case 0x80A9F98u: goto L_80A9F98;
    case 0x80A9F9Au: goto L_80A9F9A;
    case 0x80A9F9Cu: goto L_80A9F9C;
    case 0x80A9F9Eu: goto L_80A9F9E;
    case 0x80A9FA0u: goto L_80A9FA0;
    case 0x80A9FA2u: goto L_80A9FA2;
    case 0x80A9FA4u: goto L_80A9FA4;
    case 0x80A9FA6u: goto L_80A9FA6;
    case 0x80A9FA8u: goto L_80A9FA8;
    case 0x80A9FAAu: goto L_80A9FAA;
    case 0x80A9FACu: goto L_80A9FAC;
    case 0x80A9FAEu: goto L_80A9FAE;
    case 0x80A9FB0u: goto L_80A9FB0;
    case 0x80A9FB2u: goto L_80A9FB2;
    case 0x80A9FB4u: goto L_80A9FB4;
    case 0x80A9FB6u: goto L_80A9FB6;
    default: goto bad;
    }
L_80A9F7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A9F7E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A9F80: cyc -= 2; r0 = rd8(r4 + 13);
L_80A9F82: cyc -= 2; CMP(r0, 0x0u);
L_80A9F84: cyc -= 2; if (!fz) { pc = 0x80A9FCAu; goto out; }
L_80A9F86: cyc -= 2; r0 = 0x3001160u;
L_80A9F88: cyc -= 2; r0 = rd8(r0 + 20);
L_80A9F8A: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
L_80A9F8C: cyc -= 2; r0 = rd8(r4 + 10);
L_80A9F8E: cyc -= 2; CMP(r2, r0);
L_80A9F90: cyc -= 2; if (fz) { pc = 0x80A9FBCu; goto out; }
L_80A9F92: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80A9F94: cyc -= 2; ADDS(r3, r3, 0x3Au);
L_80A9F96: cyc -= 2; r0 = rd8(r3 + 0);
L_80A9F98: cyc -= 2; r1 = 0xFBu; NZ(r1);
L_80A9F9A: cyc -= 2; r1 &= r0; NZ(r1);
L_80A9F9C: cyc -= 2; w8(r3 + 0, r1);
L_80A9F9E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A9FA0: cyc -= 2; r2 ^= r0; NZ(r2);
L_80A9FA2: cyc -= 2; r0 = rd8(r4 + 10);
L_80A9FA4: cyc -= 2; CMP(r2, r0);
L_80A9FA6: cyc -= 2; if (!fz) { pc = 0x80AA022u; goto out; }
L_80A9FA8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A9FAA: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80A9FAC: cyc -= 2; r0 = 0xE2u; NZ(r0);
L_80A9FAE: cyc -= 2; w8(r1 + 0, r0);
L_80A9FB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9FB2: cyc -= 2; r14 = 0x80A8FB6u;
L_80A9FB4: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x80A9FB7u; pc = t & ~1u; goto out; }
L_80A9FB6: cyc -= 2; { pc = 0x80AA022u; goto out; }
    pc = 0x80A9FB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9226(void)
{
    REGS();
    switch (pc) {
    case 0x80A9FBCu: goto L_80A9FBC;
    case 0x80A9FBEu: goto L_80A9FBE;
    case 0x80A9FC0u: goto L_80A9FC0;
    case 0x80A9FC2u: goto L_80A9FC2;
    case 0x80A9FC4u: goto L_80A9FC4;
    case 0x80A9FC6u: goto L_80A9FC6;
    case 0x80A9FC8u: goto L_80A9FC8;
    case 0x80A9FCAu: goto L_80A9FCA;
    case 0x80A9FCCu: goto L_80A9FCC;
    case 0x80A9FCEu: goto L_80A9FCE;
    case 0x80A9FD0u: goto L_80A9FD0;
    case 0x80A9FD2u: goto L_80A9FD2;
    case 0x80A9FD4u: goto L_80A9FD4;
    case 0x80A9FD6u: goto L_80A9FD6;
    case 0x80A9FD8u: goto L_80A9FD8;
    case 0x80A9FDAu: goto L_80A9FDA;
    case 0x80A9FDCu: goto L_80A9FDC;
    case 0x80A9FDEu: goto L_80A9FDE;
    case 0x80A9FE0u: goto L_80A9FE0;
    case 0x80A9FE2u: goto L_80A9FE2;
    case 0x80A9FE4u: goto L_80A9FE4;
    case 0x80A9FE6u: goto L_80A9FE6;
    case 0x80A9FE8u: goto L_80A9FE8;
    case 0x80A9FEAu: goto L_80A9FEA;
    case 0x80A9FECu: goto L_80A9FEC;
    case 0x80A9FEEu: goto L_80A9FEE;
    case 0x80A9FF0u: goto L_80A9FF0;
    case 0x80A9FF2u: goto L_80A9FF2;
    case 0x80A9FF4u: goto L_80A9FF4;
    case 0x80A9FF6u: goto L_80A9FF6;
    case 0x80A9FF8u: goto L_80A9FF8;
    case 0x80A9FFAu: goto L_80A9FFA;
    case 0x80A9FFCu: goto L_80A9FFC;
    case 0x80A9FFEu: goto L_80A9FFE;
    case 0x80AA000u: goto L_80AA000;
    case 0x80AA002u: goto L_80AA002;
    case 0x80AA004u: goto L_80AA004;
    case 0x80AA006u: goto L_80AA006;
    case 0x80AA008u: goto L_80AA008;
    case 0x80AA00Au: goto L_80AA00A;
    case 0x80AA00Cu: goto L_80AA00C;
    case 0x80AA00Eu: goto L_80AA00E;
    case 0x80AA010u: goto L_80AA010;
    case 0x80AA012u: goto L_80AA012;
    case 0x80AA014u: goto L_80AA014;
    case 0x80AA016u: goto L_80AA016;
    case 0x80AA018u: goto L_80AA018;
    case 0x80AA01Au: goto L_80AA01A;
    case 0x80AA01Cu: goto L_80AA01C;
    case 0x80AA01Eu: goto L_80AA01E;
    case 0x80AA020u: goto L_80AA020;
    case 0x80AA022u: goto L_80AA022;
    default: goto bad;
    }
L_80A9FBC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A9FBE: cyc -= 2; w8(r4 + 13, r0);
L_80A9FC0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A9FC2: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80A9FC4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9FC6: cyc -= 2; r14 = 0x8003FCAu;
L_80A9FC8: cyc -= 2; { u32 t = r14 + 890; r14 = 0x80A9FCBu; pc = t & ~1u; goto out; }
L_80A9FCA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9FCC: cyc -= 2; r14 = 0x806DFD0u;
L_80A9FCE: cyc -= 2; { u32 t = r14 + 3984; r14 = 0x80A9FD1u; pc = t & ~1u; goto out; }
L_80A9FD0: cyc -= 2; CMP(r0, 0x0u);
L_80A9FD2: cyc -= 2; if (fz) goto L_80AA002;
L_80A9FD4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A9FD6: cyc -= 2; r14 = 0x8003FDAu;
L_80A9FD8: cyc -= 2; { u32 t = r14 + 886; r14 = 0x80A9FDBu; pc = t & ~1u; goto out; }
L_80A9FDA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A9FDC: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_80A9FDE: cyc -= 2; r1 = rd8(r5 + 0);
L_80A9FE0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A9FE2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9FE4: cyc -= 2; CMP(r0, 0x0u);
L_80A9FE6: cyc -= 2; if (fz) goto L_80A9FF6;
L_80A9FE8: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_80A9FEA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9FEC: cyc -= 2; w8(r5 + 0, r0);
L_80A9FEE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A9FF0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A9FF2: cyc -= 2; r14 = 0x8003FF6u;
L_80A9FF4: cyc -= 2; { u32 t = r14 + 1322; r14 = 0x80A9FF7u; pc = t & ~1u; goto out; }
L_80A9FF6: cyc -= 2; r1 = rd8(r5 + 0);
L_80A9FF8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A9FFA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A9FFC: cyc -= 2; CMP(r0, 0x0u);
L_80A9FFE: cyc -= 2; if (fz) goto L_80AA022;
L_80AA000: cyc -= 2; goto L_80AA010;
L_80AA002: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA004: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AA006: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA008: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA00A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA00C: cyc -= 2; CMP(r0, 0x0u);
L_80AA00E: cyc -= 2; if (fz) goto L_80AA018;
L_80AA010: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA012: cyc -= 2; r14 = 0x80AA016u;
L_80AA014: cyc -= 2; { u32 t = r14 + 642; r14 = 0x80AA017u; pc = t & ~1u; goto out; }
L_80AA016: cyc -= 2; goto L_80AA022;
L_80AA018: cyc -= 2; r1 = rd8(r4 + 10);
L_80AA01A: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80AA01C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA01E: cyc -= 2; r14 = 0x8004022u;
L_80AA020: cyc -= 2; { u32 t = r14 + 802; r14 = 0x80AA023u; pc = t & ~1u; goto out; }
L_80AA022: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA024u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9227(void)
{
    REGS();
    switch (pc) {
    case 0x80AA024u: goto L_80AA024;
    case 0x80AA026u: goto L_80AA026;
    case 0x80AA028u: goto L_80AA028;
    case 0x80AA02Au: goto L_80AA02A;
    case 0x80AA02Cu: goto L_80AA02C;
    case 0x80AA02Eu: goto L_80AA02E;
    case 0x80AA030u: goto L_80AA030;
    case 0x80AA032u: goto L_80AA032;
    case 0x80AA034u: goto L_80AA034;
    case 0x80AA036u: goto L_80AA036;
    case 0x80AA038u: goto L_80AA038;
    case 0x80AA03Au: goto L_80AA03A;
    case 0x80AA03Cu: goto L_80AA03C;
    case 0x80AA03Eu: goto L_80AA03E;
    case 0x80AA040u: goto L_80AA040;
    case 0x80AA042u: goto L_80AA042;
    case 0x80AA044u: goto L_80AA044;
    case 0x80AA046u: goto L_80AA046;
    case 0x80AA048u: goto L_80AA048;
    case 0x80AA04Au: goto L_80AA04A;
    case 0x80AA04Cu: goto L_80AA04C;
    case 0x80AA04Eu: goto L_80AA04E;
    case 0x80AA050u: goto L_80AA050;
    case 0x80AA052u: goto L_80AA052;
    case 0x80AA054u: goto L_80AA054;
    case 0x80AA056u: goto L_80AA056;
    case 0x80AA058u: goto L_80AA058;
    case 0x80AA05Au: goto L_80AA05A;
    case 0x80AA05Cu: goto L_80AA05C;
    case 0x80AA05Eu: goto L_80AA05E;
    case 0x80AA060u: goto L_80AA060;
    case 0x80AA062u: goto L_80AA062;
    default: goto bad;
    }
L_80AA024: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA026: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA028: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80AA02A: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AA02C: cyc -= 2; r14 = 0x807C030u;
L_80AA02E: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x80AA031u; pc = t & ~1u; goto out; }
L_80AA030: cyc -= 2; CMP(r0, 0x0u);
L_80AA032: cyc -= 2; if (fz) goto L_80AA038;
L_80AA034: cyc -= 2; r14 = 0x805E038u;
L_80AA036: cyc -= 2; { u32 t = r14 + 464; r14 = 0x80AA039u; pc = t & ~1u; goto out; }
L_80AA038: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA03A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA03C: cyc -= 2; w8(r4 + 12, r0);
L_80AA03E: cyc -= 2; w8(r4 + 28, r0);
L_80AA040: cyc -= 2; w8(r4 + 22, r0);
L_80AA042: cyc -= 2; r1 = 0x8129784u;
L_80AA044: cyc -= 2; r0 = rd8(r4 + 10);
L_80AA046: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AA048: cyc -= 2; ADDS(r0, r0, r1);
L_80AA04A: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AA04C: cyc -= 2; w32(r4 + 72, r0);
L_80AA04E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA050: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80AA052: cyc -= 2; w8(r0 + 0, r2);
L_80AA054: cyc -= 2; r1 = rd8(r4 + 10);
L_80AA056: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA058: cyc -= 2; r14 = 0x800405Cu;
L_80AA05A: cyc -= 2; { u32 t = r14 + 744; r14 = 0x80AA05Du; pc = t & ~1u; goto out; }
L_80AA05C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA05E: cyc -= 2; r14 = 0x80AA062u;
L_80AA060: cyc -= 2; { u32 t = r14 + 502; r14 = 0x80AA063u; pc = t & ~1u; goto out; }
L_80AA062: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA064u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9228(void)
{
    REGS();
    switch (pc) {
    case 0x80AA068u: goto L_80AA068;
    case 0x80AA06Au: goto L_80AA06A;
    case 0x80AA06Cu: goto L_80AA06C;
    case 0x80AA06Eu: goto L_80AA06E;
    case 0x80AA070u: goto L_80AA070;
    case 0x80AA072u: goto L_80AA072;
    case 0x80AA074u: goto L_80AA074;
    case 0x80AA076u: goto L_80AA076;
    case 0x80AA078u: goto L_80AA078;
    case 0x80AA07Au: goto L_80AA07A;
    case 0x80AA07Cu: goto L_80AA07C;
    case 0x80AA07Eu: goto L_80AA07E;
    case 0x80AA080u: goto L_80AA080;
    case 0x80AA082u: goto L_80AA082;
    case 0x80AA084u: goto L_80AA084;
    default: goto bad;
    }
L_80AA068: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA06A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA06C: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AA06E: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA070: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AA072: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA074: cyc -= 2; CMP(r0, 0x0u);
L_80AA076: cyc -= 2; if (!fz) goto L_80AA07E;
L_80AA078: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA07A: cyc -= 2; r14 = 0x800407Eu;
L_80AA07C: cyc -= 2; { u32 t = r14 + 722; r14 = 0x80AA07Fu; pc = t & ~1u; goto out; }
L_80AA07E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA080: cyc -= 2; r14 = 0x80AA084u;
L_80AA082: cyc -= 2; { u32 t = r14 + 332; r14 = 0x80AA085u; pc = t & ~1u; goto out; }
L_80AA084: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9229(void)
{
    REGS();
    switch (pc) {
    case 0x80AA088u: goto L_80AA088;
    case 0x80AA08Au: goto L_80AA08A;
    case 0x80AA08Cu: goto L_80AA08C;
    case 0x80AA08Eu: goto L_80AA08E;
    case 0x80AA090u: goto L_80AA090;
    case 0x80AA092u: goto L_80AA092;
    case 0x80AA094u: goto L_80AA094;
    case 0x80AA096u: goto L_80AA096;
    case 0x80AA098u: goto L_80AA098;
    case 0x80AA09Au: goto L_80AA09A;
    case 0x80AA09Cu: goto L_80AA09C;
    case 0x80AA09Eu: goto L_80AA09E;
    case 0x80AA0A0u: goto L_80AA0A0;
    case 0x80AA0A2u: goto L_80AA0A2;
    default: goto bad;
    }
L_80AA088: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA08A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA08C: cyc -= 2; r14 = 0x806F090u;
L_80AA08E: cyc -= 2; { u32 t = r14 + 1380; r14 = 0x80AA091u; pc = t & ~1u; goto out; }
L_80AA090: cyc -= 2; r1 = 0x8129794u;
L_80AA092: cyc -= 2; r0 = rd8(r4 + 13);
L_80AA094: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80AA096: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AA098: cyc -= 2; ADDS(r0, r0, r1);
L_80AA09A: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AA09C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA09E: cyc -= 2; r14 = 0x80000A2u;
L_80AA0A0: cyc -= 2; { u32 t = r14 + 3738; r14 = 0x80AA0A3u; pc = t & ~1u; goto out; }
L_80AA0A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA0A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9230(void)
{
    REGS();
    switch (pc) {
    case 0x80AA0A8u: goto L_80AA0A8;
    case 0x80AA0AAu: goto L_80AA0AA;
    case 0x80AA0ACu: goto L_80AA0AC;
    case 0x80AA0AEu: goto L_80AA0AE;
    case 0x80AA0B0u: goto L_80AA0B0;
    case 0x80AA0B2u: goto L_80AA0B2;
    case 0x80AA0B4u: goto L_80AA0B4;
    case 0x80AA0B6u: goto L_80AA0B6;
    case 0x80AA0B8u: goto L_80AA0B8;
    case 0x80AA0BAu: goto L_80AA0BA;
    case 0x80AA0BCu: goto L_80AA0BC;
    case 0x80AA0BEu: goto L_80AA0BE;
    case 0x80AA0C0u: goto L_80AA0C0;
    case 0x80AA0C2u: goto L_80AA0C2;
    case 0x80AA0C4u: goto L_80AA0C4;
    case 0x80AA0C6u: goto L_80AA0C6;
    case 0x80AA0C8u: goto L_80AA0C8;
    case 0x80AA0CAu: goto L_80AA0CA;
    case 0x80AA0CCu: goto L_80AA0CC;
    case 0x80AA0CEu: goto L_80AA0CE;
    case 0x80AA0D0u: goto L_80AA0D0;
    case 0x80AA0D2u: goto L_80AA0D2;
    case 0x80AA0D4u: goto L_80AA0D4;
    case 0x80AA0D6u: goto L_80AA0D6;
    case 0x80AA0D8u: goto L_80AA0D8;
    case 0x80AA0DAu: goto L_80AA0DA;
    case 0x80AA0DCu: goto L_80AA0DC;
    case 0x80AA0DEu: goto L_80AA0DE;
    case 0x80AA0E0u: goto L_80AA0E0;
    case 0x80AA0E2u: goto L_80AA0E2;
    case 0x80AA0E4u: goto L_80AA0E4;
    case 0x80AA0E6u: goto L_80AA0E6;
    case 0x80AA0E8u: goto L_80AA0E8;
    case 0x80AA0EAu: goto L_80AA0EA;
    case 0x80AA0ECu: goto L_80AA0EC;
    case 0x80AA0EEu: goto L_80AA0EE;
    case 0x80AA0F0u: goto L_80AA0F0;
    case 0x80AA0F2u: goto L_80AA0F2;
    case 0x80AA0F4u: goto L_80AA0F4;
    case 0x80AA0F6u: goto L_80AA0F6;
    case 0x80AA0F8u: goto L_80AA0F8;
    case 0x80AA0FAu: goto L_80AA0FA;
    case 0x80AA0FCu: goto L_80AA0FC;
    case 0x80AA0FEu: goto L_80AA0FE;
    case 0x80AA100u: goto L_80AA100;
    case 0x80AA102u: goto L_80AA102;
    case 0x80AA104u: goto L_80AA104;
    case 0x80AA106u: goto L_80AA106;
    case 0x80AA108u: goto L_80AA108;
    case 0x80AA10Au: goto L_80AA10A;
    case 0x80AA10Cu: goto L_80AA10C;
    case 0x80AA10Eu: goto L_80AA10E;
    case 0x80AA110u: goto L_80AA110;
    case 0x80AA112u: goto L_80AA112;
    case 0x80AA114u: goto L_80AA114;
    case 0x80AA116u: goto L_80AA116;
    case 0x80AA118u: goto L_80AA118;
    case 0x80AA11Au: goto L_80AA11A;
    case 0x80AA11Cu: goto L_80AA11C;
    case 0x80AA11Eu: goto L_80AA11E;
    case 0x80AA120u: goto L_80AA120;
    case 0x80AA122u: goto L_80AA122;
    case 0x80AA124u: goto L_80AA124;
    case 0x80AA126u: goto L_80AA126;
    case 0x80AA128u: goto L_80AA128;
    case 0x80AA12Au: goto L_80AA12A;
    case 0x80AA12Cu: goto L_80AA12C;
    case 0x80AA12Eu: goto L_80AA12E;
    case 0x80AA130u: goto L_80AA130;
    case 0x80AA132u: goto L_80AA132;
    case 0x80AA134u: goto L_80AA134;
    case 0x80AA136u: goto L_80AA136;
    case 0x80AA138u: goto L_80AA138;
    case 0x80AA13Au: goto L_80AA13A;
    case 0x80AA13Cu: goto L_80AA13C;
    case 0x80AA13Eu: goto L_80AA13E;
    case 0x80AA140u: goto L_80AA140;
    case 0x80AA142u: goto L_80AA142;
    case 0x80AA144u: goto L_80AA144;
    case 0x80AA146u: goto L_80AA146;
    case 0x80AA148u: goto L_80AA148;
    case 0x80AA14Au: goto L_80AA14A;
    case 0x80AA14Cu: goto L_80AA14C;
    case 0x80AA14Eu: goto L_80AA14E;
    case 0x80AA150u: goto L_80AA150;
    case 0x80AA152u: goto L_80AA152;
    case 0x80AA154u: goto L_80AA154;
    case 0x80AA156u: goto L_80AA156;
    case 0x80AA158u: goto L_80AA158;
    case 0x80AA15Au: goto L_80AA15A;
    case 0x80AA15Cu: goto L_80AA15C;
    case 0x80AA15Eu: goto L_80AA15E;
    case 0x80AA160u: goto L_80AA160;
    case 0x80AA162u: goto L_80AA162;
    case 0x80AA164u: goto L_80AA164;
    case 0x80AA166u: goto L_80AA166;
    case 0x80AA168u: goto L_80AA168;
    case 0x80AA16Au: goto L_80AA16A;
    case 0x80AA16Cu: goto L_80AA16C;
    case 0x80AA16Eu: goto L_80AA16E;
    case 0x80AA170u: goto L_80AA170;
    case 0x80AA172u: goto L_80AA172;
    case 0x80AA174u: goto L_80AA174;
    case 0x80AA176u: goto L_80AA176;
    case 0x80AA178u: goto L_80AA178;
    case 0x80AA17Au: goto L_80AA17A;
    case 0x80AA17Cu: goto L_80AA17C;
    case 0x80AA17Eu: goto L_80AA17E;
    case 0x80AA180u: goto L_80AA180;
    case 0x80AA182u: goto L_80AA182;
    case 0x80AA184u: goto L_80AA184;
    case 0x80AA186u: goto L_80AA186;
    case 0x80AA188u: goto L_80AA188;
    case 0x80AA18Au: goto L_80AA18A;
    default: goto bad;
    }
L_80AA0A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AA0AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA0AC: cyc -= 2; r7 = 0x3001160u;
L_80AA0AE: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80AA0B0: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA0B2: cyc -= 2; CMP(r0, 0x0u);
L_80AA0B4: cyc -= 2; if (!fz) goto L_80AA110;
L_80AA0B6: cyc -= 2; r0 = rd8(r4 + 10);
L_80AA0B8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80AA0BA: cyc -= 2; r0 = rd8(r7 + 20);
L_80AA0BC: cyc -= 2; CMP(r2, r0);
L_80AA0BE: cyc -= 2; if (!fz) goto L_80AA0FA;
L_80AA0C0: cyc -= 2; r1 = 0x812979Cu;
L_80AA0C2: cyc -= 2; ADDS(r0, r2, r1);
L_80AA0C4: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA0C6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AA0C8: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AA0CA: cyc -= 2; r3 = ldr16(r4 + 46);
L_80AA0CC: cyc -= 2; ADDS(r0, r0, r3);
L_80AA0CE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AA0D0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r6 = v >> 16; NZ(r6); }
L_80AA0D2: cyc -= 2; ADDS(r0, r2, 0x1u);
L_80AA0D4: cyc -= 2; ADDS(r0, r0, r1);
L_80AA0D6: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA0D8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AA0DA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AA0DC: cyc -= 2; r1 = ldr16(r4 + 50);
L_80AA0DE: cyc -= 2; ADDS(r0, r0, r1);
L_80AA0E0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AA0E2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
L_80AA0E4: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80AA0E6: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80AA0E8: cyc -= 2; r2 = rd8(r0 + 0);
L_80AA0EA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AA0EC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA0EE: cyc -= 2; r14 = 0x80000F2u;
L_80AA0F0: cyc -= 2; { u32 t = r14 + 554; r14 = 0x80AA0F3u; pc = t & ~1u; goto out; }
L_80AA0F2: cyc -= 2; CMP(r0, 0x0u);
L_80AA0F4: cyc -= 2; if (!fz) goto L_80AA0FA;
L_80AA0F6: cyc -= 2; w16(r7 + 46, r6);
L_80AA0F8: cyc -= 2; w16(r7 + 50, r5);
L_80AA0FA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA0FC: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80AA0FE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA100: cyc -= 2; w8(r1 + 0, r0);
L_80AA102: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AA104: cyc -= 2; w8(r4 + 15, r0);
L_80AA106: cyc -= 2; r1 = rd8(r4 + 10);
L_80AA108: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80AA10A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA10C: cyc -= 2; r14 = 0x8004110u;
L_80AA10E: cyc -= 2; { u32 t = r14 + 564; r14 = 0x80AA111u; pc = t & ~1u; goto out; }
L_80AA110: cyc -= 2; r0 = rd8(r7 + 20);
L_80AA112: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80AA114: cyc -= 2; r2 = rd8(r4 + 10);
L_80AA116: cyc -= 2; CMP(r0, r2);
L_80AA118: cyc -= 2; if (!fz) goto L_80AA18A;
L_80AA11A: cyc -= 2; r1 = 0x3003F80u;
L_80AA11C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AA11E: cyc -= 2; ADDS(r0, r0, 0xA8u);
L_80AA120: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA122: cyc -= 2; CMP(r0, 0x1Au);
L_80AA124: cyc -= 2; if (!fz) goto L_80AA18A;
L_80AA126: cyc -= 2; r1 = rd8(r1 + 5);
L_80AA128: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80AA12A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AA12C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA12E: cyc -= 2; CMP(r0, 0x0u);
L_80AA130: cyc -= 2; if (fz) goto L_80AA18A;
L_80AA132: cyc -= 2; r0 = 0x3001160u;
L_80AA134: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AA136: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA138: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AA13A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA13C: cyc -= 2; CMP(r0, 0x0u);
L_80AA13E: cyc -= 2; if (fz) goto L_80AA18A;
L_80AA140: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80AA142: cyc -= 2; ADDS(r5, r5, 0x5Au);
L_80AA144: cyc -= 2; r1 = rd8(r5 + 0);
L_80AA146: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AA148: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA14A: cyc -= 2; CMP(r0, 0x0u);
L_80AA14C: cyc -= 2; if (!fz) goto L_80AA18A;
L_80AA14E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA150: cyc -= 2; r14 = 0x8004154u;
L_80AA152: cyc -= 2; { u32 t = r14 + 508; r14 = 0x80AA155u; pc = t & ~1u; goto out; }
L_80AA154: cyc -= 2; r1 = rd8(r5 + 0);
L_80AA156: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA158: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA15A: cyc -= 2; CMP(r0, 0x0u);
L_80AA15C: cyc -= 2; if (fz) goto L_80AA18A;
L_80AA15E: cyc -= 2; r1 = 0x81297A4u;
L_80AA160: cyc -= 2; r0 = rd8(r7 + 20);
L_80AA162: cyc -= 2; ADDS(r0, r0, r1);
L_80AA164: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA166: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AA168: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AA16A: cyc -= 2; r3 = ldr16(r7 + 46);
L_80AA16C: cyc -= 2; ADDS(r0, r0, r3);
L_80AA16E: cyc -= 2; w16(r7 + 46, r0);
L_80AA170: cyc -= 2; r0 = rd8(r7 + 20);
L_80AA172: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AA174: cyc -= 2; ADDS(r0, r0, r1);
L_80AA176: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA178: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AA17A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AA17C: cyc -= 2; r1 = ldr16(r7 + 50);
L_80AA17E: cyc -= 2; ADDS(r0, r0, r1);
L_80AA180: cyc -= 2; w16(r7 + 50, r0);
L_80AA182: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AA184: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AA186: cyc -= 2; r14 = 0x800418Au;
L_80AA188: cyc -= 2; { u32 t = r14 + 918; r14 = 0x80AA18Bu; pc = t & ~1u; goto out; }
L_80AA18A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA18Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9231(void)
{
    REGS();
    switch (pc) {
    case 0x80AA19Cu: goto L_80AA19C;
    case 0x80AA19Eu: goto L_80AA19E;
    case 0x80AA1A0u: goto L_80AA1A0;
    case 0x80AA1A2u: goto L_80AA1A2;
    case 0x80AA1A4u: goto L_80AA1A4;
    case 0x80AA1A6u: goto L_80AA1A6;
    case 0x80AA1A8u: goto L_80AA1A8;
    case 0x80AA1AAu: goto L_80AA1AA;
    case 0x80AA1ACu: goto L_80AA1AC;
    case 0x80AA1AEu: goto L_80AA1AE;
    case 0x80AA1B0u: goto L_80AA1B0;
    case 0x80AA1B2u: goto L_80AA1B2;
    case 0x80AA1B4u: goto L_80AA1B4;
    case 0x80AA1B6u: goto L_80AA1B6;
    case 0x80AA1B8u: goto L_80AA1B8;
    case 0x80AA1BAu: goto L_80AA1BA;
    case 0x80AA1BCu: goto L_80AA1BC;
    case 0x80AA1BEu: goto L_80AA1BE;
    case 0x80AA1C0u: goto L_80AA1C0;
    case 0x80AA1C2u: goto L_80AA1C2;
    case 0x80AA1C4u: goto L_80AA1C4;
    case 0x80AA1C6u: goto L_80AA1C6;
    case 0x80AA1C8u: goto L_80AA1C8;
    case 0x80AA1CAu: goto L_80AA1CA;
    case 0x80AA1CCu: goto L_80AA1CC;
    case 0x80AA1CEu: goto L_80AA1CE;
    default: goto bad;
    }
L_80AA19C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AA19E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA1A0: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AA1A2: cyc -= 2; w8(r0 + 12, r1);
L_80AA1A4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AA1A6: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80AA1A8: cyc -= 2; w8(r1 + 0, r2);
L_80AA1AA: cyc -= 2; r1 = rd8(r0 + 10);
L_80AA1AC: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80AA1AE: cyc -= 2; r14 = 0x80041B2u;
L_80AA1B0: cyc -= 2; { u32 t = r14 + 402; r14 = 0x80AA1B3u; pc = t & ~1u; goto out; }
L_80AA1B2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA1B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA1B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA1B8: cyc -= 2; r14 = 0x80041BCu;
L_80AA1BA: cyc -= 2; { u32 t = r14 + 336; r14 = 0x80AA1BDu; pc = t & ~1u; goto out; }
L_80AA1BC: cyc -= 2; r0 = rd8(r4 + 14);
L_80AA1BE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AA1C0: cyc -= 2; w8(r4 + 14, r0);
L_80AA1C2: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AA1C4: cyc -= 2; CMP(r0, 0x0u);
L_80AA1C6: cyc -= 2; if (!fz) goto L_80AA1CE;
L_80AA1C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA1CA: cyc -= 2; r14 = 0x80AA1CEu;
L_80AA1CC: cyc -= 2; { u32 t = r14 + 202; r14 = 0x80AA1CFu; pc = t & ~1u; goto out; }
L_80AA1CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA1D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9232(void)
{
    REGS();
    switch (pc) {
    case 0x80AA1D0u: goto L_80AA1D0;
    case 0x80AA1D2u: goto L_80AA1D2;
    case 0x80AA1D4u: goto L_80AA1D4;
    case 0x80AA1D6u: goto L_80AA1D6;
    case 0x80AA1D8u: goto L_80AA1D8;
    case 0x80AA1DAu: goto L_80AA1DA;
    case 0x80AA1DCu: goto L_80AA1DC;
    case 0x80AA1DEu: goto L_80AA1DE;
    case 0x80AA1E0u: goto L_80AA1E0;
    case 0x80AA1E2u: goto L_80AA1E2;
    case 0x80AA1E4u: goto L_80AA1E4;
    case 0x80AA1E6u: goto L_80AA1E6;
    case 0x80AA1E8u: goto L_80AA1E8;
    default: goto bad;
    }
L_80AA1D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AA1D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AA1D4: cyc -= 2; r1 = rd8(r5 + 10);
L_80AA1D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA1D8: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA1DA: cyc -= 2; CMP(r0, 0x0u);
L_80AA1DC: cyc -= 2; if (fz) { pc = 0x80AA1F0u; goto out; }
L_80AA1DE: cyc -= 2; r0 = 0x3001160u;
L_80AA1E0: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80AA1E2: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80AA1E4: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80AA1E6: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80AA1E8: cyc -= 2; { pc = 0x80AA1FAu; goto out; }
    pc = 0x80AA1EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9233(void)
{
    REGS();
    switch (pc) {
    case 0x80AA1F0u: goto L_80AA1F0;
    case 0x80AA1F2u: goto L_80AA1F2;
    case 0x80AA1F4u: goto L_80AA1F4;
    case 0x80AA1F6u: goto L_80AA1F6;
    case 0x80AA1F8u: goto L_80AA1F8;
    case 0x80AA1FAu: goto L_80AA1FA;
    case 0x80AA1FCu: goto L_80AA1FC;
    case 0x80AA1FEu: goto L_80AA1FE;
    case 0x80AA200u: goto L_80AA200;
    case 0x80AA202u: goto L_80AA202;
    case 0x80AA204u: goto L_80AA204;
    case 0x80AA206u: goto L_80AA206;
    case 0x80AA208u: goto L_80AA208;
    case 0x80AA20Au: goto L_80AA20A;
    case 0x80AA20Cu: goto L_80AA20C;
    case 0x80AA20Eu: goto L_80AA20E;
    case 0x80AA210u: goto L_80AA210;
    default: goto bad;
    }
L_80AA1F0: cyc -= 2; r0 = 0x3001160u;
L_80AA1F2: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80AA1F4: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80AA1F6: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80AA1F8: cyc -= 2; r0 = ldrsh(r5 + r2);
L_80AA1FA: cyc -= 2; SUBS(r4, r1, r0);
L_80AA1FC: cyc -= 2; r2 = rd8(r5 + 10);
L_80AA1FE: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AA200: cyc -= 2; r0 = 0x81297ACu;
L_80AA202: cyc -= 2; ADDS(r3, r1, r0);
L_80AA204: cyc -= 2; CMP(r2, 0x2u);
L_80AA206: cyc -= 2; if (!fz && fn == fv) { pc = 0x80AA21Cu; goto out; }
L_80AA208: cyc -= 2; CMP(r2, 0x1u);
L_80AA20A: cyc -= 2; if (fn == fv) { pc = 0x80AA226u; goto out; }
L_80AA20C: cyc -= 2; CMP(r2, 0x0u);
L_80AA20E: cyc -= 2; if (fz) { pc = 0x80AA220u; goto out; }
L_80AA210: cyc -= 2; { pc = 0x80AA230u; goto out; }
    pc = 0x80AA212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9234(void)
{
    REGS();
    switch (pc) {
    case 0x80AA21Cu: goto L_80AA21C;
    case 0x80AA21Eu: goto L_80AA21E;
    case 0x80AA220u: goto L_80AA220;
    case 0x80AA222u: goto L_80AA222;
    case 0x80AA224u: goto L_80AA224;
    case 0x80AA226u: goto L_80AA226;
    case 0x80AA228u: goto L_80AA228;
    case 0x80AA22Au: goto L_80AA22A;
    case 0x80AA22Cu: goto L_80AA22C;
    case 0x80AA22Eu: goto L_80AA22E;
    case 0x80AA230u: goto L_80AA230;
    case 0x80AA232u: goto L_80AA232;
    case 0x80AA234u: goto L_80AA234;
    case 0x80AA236u: goto L_80AA236;
    case 0x80AA238u: goto L_80AA238;
    case 0x80AA23Au: goto L_80AA23A;
    case 0x80AA23Cu: goto L_80AA23C;
    case 0x80AA23Eu: goto L_80AA23E;
    case 0x80AA240u: goto L_80AA240;
    case 0x80AA242u: goto L_80AA242;
    case 0x80AA244u: goto L_80AA244;
    case 0x80AA246u: goto L_80AA246;
    case 0x80AA248u: goto L_80AA248;
    case 0x80AA24Au: goto L_80AA24A;
    case 0x80AA24Cu: goto L_80AA24C;
    case 0x80AA24Eu: goto L_80AA24E;
    case 0x80AA250u: goto L_80AA250;
    case 0x80AA252u: goto L_80AA252;
    case 0x80AA254u: goto L_80AA254;
    case 0x80AA256u: goto L_80AA256;
    default: goto bad;
    }
L_80AA21C: cyc -= 2; CMP(r2, 0x3u);
L_80AA21E: cyc -= 2; if (!fz) goto L_80AA230;
L_80AA220: cyc -= 2; CMP(r4, 0x4u);
L_80AA222: cyc -= 2; if (fz || fn != fv) goto L_80AA230;
L_80AA224: cyc -= 2; goto L_80AA22E;
L_80AA226: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AA228: cyc -= 2; SUBS(r0, 0u, r0);
L_80AA22A: cyc -= 2; CMP(r4, r0);
L_80AA22C: cyc -= 2; if (fn == fv) goto L_80AA230;
L_80AA22E: cyc -= 2; ADDS(r3, r3, 0x2u);
L_80AA230: cyc -= 2; r0 = rd8(r3 + 0);
L_80AA232: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80AA234: cyc -= 2; ADDS(r4, r4, 0x29u);
L_80AA236: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80AA238: cyc -= 2; r1 &= r0; NZ(r1);
L_80AA23A: cyc -= 2; r2 = rd8(r4 + 0);
L_80AA23C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AA23E: cyc -= 2; SUBS(r0, 0u, r0);
L_80AA240: cyc -= 2; r0 &= r2; NZ(r0);
L_80AA242: cyc -= 2; r0 |= r1; NZ(r0);
L_80AA244: cyc -= 2; w8(r4 + 0, r0);
L_80AA246: cyc -= 2; r0 = rd8(r3 + 1);
L_80AA248: cyc -= 2; w8(r5 + 21, r0);
L_80AA24A: cyc -= 2; r0 = rd8(r3 + 0);
L_80AA24C: cyc -= 2; CMP(r0, 0x5u);
L_80AA24E: cyc -= 2; if (!fz) goto L_80AA256;
L_80AA250: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA252: cyc -= 2; r14 = 0x8078256u;
L_80AA254: cyc -= 2; { u32 t = r14 + 262; r14 = 0x80AA257u; pc = t & ~1u; goto out; }
L_80AA256: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9235(void)
{
    REGS();
    switch (pc) {
    case 0x80AA258u: goto L_80AA258;
    case 0x80AA25Au: goto L_80AA25A;
    case 0x80AA25Cu: goto L_80AA25C;
    case 0x80AA25Eu: goto L_80AA25E;
    case 0x80AA260u: goto L_80AA260;
    case 0x80AA262u: goto L_80AA262;
    case 0x80AA264u: goto L_80AA264;
    case 0x80AA266u: goto L_80AA266;
    case 0x80AA268u: goto L_80AA268;
    case 0x80AA26Au: goto L_80AA26A;
    case 0x80AA26Cu: goto L_80AA26C;
    case 0x80AA26Eu: goto L_80AA26E;
    case 0x80AA270u: goto L_80AA270;
    case 0x80AA272u: goto L_80AA272;
    case 0x80AA274u: goto L_80AA274;
    case 0x80AA276u: goto L_80AA276;
    case 0x80AA278u: goto L_80AA278;
    case 0x80AA27Au: goto L_80AA27A;
    case 0x80AA27Cu: goto L_80AA27C;
    case 0x80AA27Eu: goto L_80AA27E;
    case 0x80AA280u: goto L_80AA280;
    case 0x80AA282u: goto L_80AA282;
    case 0x80AA284u: goto L_80AA284;
    case 0x80AA286u: goto L_80AA286;
    case 0x80AA288u: goto L_80AA288;
    case 0x80AA28Au: goto L_80AA28A;
    case 0x80AA28Cu: goto L_80AA28C;
    case 0x80AA28Eu: goto L_80AA28E;
    default: goto bad;
    }
L_80AA258: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AA25A: cyc -= 2; r2 = 0x81297BCu;
L_80AA25C: cyc -= 2; r1 = rd8(r0 + 10);
L_80AA25E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AA260: cyc -= 2; ADDS(r1, r1, r2);
L_80AA262: cyc -= 2; r5 = ldr16(r1 + 0);
L_80AA264: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80AA266: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80AA268: cyc -= 2; r3 = 0x3000BF0u;
L_80AA26A: cyc -= 2; r2 = ldr16(r3 + 6);
L_80AA26C: cyc -= 2; SUBS(r1, r1, r2);
L_80AA26E: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80AA270: cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_80AA272: cyc -= 2; r1 &= r4; NZ(r1);
L_80AA274: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80AA276: cyc -= 2; r2 = ldrsh(r0 + r6);
L_80AA278: cyc -= 2; r3 = ldr16(r3 + 8);
L_80AA27A: cyc -= 2; SUBS(r2, r2, r3);
L_80AA27C: cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
L_80AA27E: cyc -= 2; r2 &= r4; NZ(r2);
L_80AA280: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80AA282: cyc -= 2; r1 |= r2; NZ(r1);
L_80AA284: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80AA286: cyc -= 2; r2 = rd8(r0 + 0);
L_80AA288: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA28A: cyc -= 2; r14 = 0x7FFF28Eu;
L_80AA28C: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x80AA28Fu; pc = t & ~1u; goto out; }
L_80AA28E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA290u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9236(void)
{
    REGS();
    switch (pc) {
    case 0x80AA298u: goto L_80AA298;
    case 0x80AA29Au: goto L_80AA29A;
    case 0x80AA29Cu: goto L_80AA29C;
    case 0x80AA29Eu: goto L_80AA29E;
    case 0x80AA2A0u: goto L_80AA2A0;
    case 0x80AA2A2u: goto L_80AA2A2;
    case 0x80AA2A4u: goto L_80AA2A4;
    case 0x80AA2A6u: goto L_80AA2A6;
    case 0x80AA2A8u: goto L_80AA2A8;
    case 0x80AA2AAu: goto L_80AA2AA;
    case 0x80AA2ACu: goto L_80AA2AC;
    case 0x80AA2AEu: goto L_80AA2AE;
    case 0x80AA2B0u: goto L_80AA2B0;
    case 0x80AA2B2u: goto L_80AA2B2;
    case 0x80AA2B4u: goto L_80AA2B4;
    case 0x80AA2B6u: goto L_80AA2B6;
    case 0x80AA2B8u: goto L_80AA2B8;
    case 0x80AA2BAu: goto L_80AA2BA;
    case 0x80AA2BCu: goto L_80AA2BC;
    case 0x80AA2BEu: goto L_80AA2BE;
    case 0x80AA2C0u: goto L_80AA2C0;
    case 0x80AA2C2u: goto L_80AA2C2;
    case 0x80AA2C4u: goto L_80AA2C4;
    case 0x80AA2C6u: goto L_80AA2C6;
    case 0x80AA2C8u: goto L_80AA2C8;
    case 0x80AA2CAu: goto L_80AA2CA;
    case 0x80AA2CCu: goto L_80AA2CC;
    case 0x80AA2CEu: goto L_80AA2CE;
    case 0x80AA2D0u: goto L_80AA2D0;
    default: goto bad;
    }
L_80AA298: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AA29A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA29C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80AA29E: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AA2A0: cyc -= 2; r14 = 0x807C2A4u;
L_80AA2A2: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x80AA2A5u; pc = t & ~1u; goto out; }
L_80AA2A4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80AA2A6: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80AA2A8: cyc -= 2; r2 = 0x3000BF0u;
L_80AA2AA: cyc -= 2; r1 = ldr16(r2 + 6);
L_80AA2AC: cyc -= 2; SUBS(r0, r0, r1);
L_80AA2AE: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80AA2B0: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80AA2B2: cyc -= 2; r0 &= r3; NZ(r0);
L_80AA2B4: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80AA2B6: cyc -= 2; r1 = ldrsh(r4 + r5);
L_80AA2B8: cyc -= 2; r2 = ldr16(r2 + 8);
L_80AA2BA: cyc -= 2; SUBS(r1, r1, r2);
L_80AA2BC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80AA2BE: cyc -= 2; r1 &= r3; NZ(r1);
L_80AA2C0: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80AA2C2: cyc -= 2; r0 |= r1; NZ(r0);
L_80AA2C4: cyc -= 2; ADDS(r4, r4, 0x38u);
L_80AA2C6: cyc -= 2; r1 = rd8(r4 + 0);
L_80AA2C8: cyc -= 2; r14 = 0x807B2CCu;
L_80AA2CA: cyc -= 2; { u32 t = r14 + 484; r14 = 0x80AA2CDu; pc = t & ~1u; goto out; }
L_80AA2CC: cyc -= 2; r14 = 0x805D2D0u;
L_80AA2CE: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x80AA2D1u; pc = t & ~1u; goto out; }
L_80AA2D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA2D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9237(void)
{
    REGS();
    switch (pc) {
    case 0x80AA2D8u: goto L_80AA2D8;
    case 0x80AA2DAu: goto L_80AA2DA;
    case 0x80AA2DCu: goto L_80AA2DC;
    case 0x80AA2DEu: goto L_80AA2DE;
    case 0x80AA2E0u: goto L_80AA2E0;
    case 0x80AA2E2u: goto L_80AA2E2;
    case 0x80AA2E4u: goto L_80AA2E4;
    case 0x80AA2E6u: goto L_80AA2E6;
    case 0x80AA2E8u: goto L_80AA2E8;
    case 0x80AA2EAu: goto L_80AA2EA;
    case 0x80AA2ECu: goto L_80AA2EC;
    case 0x80AA2EEu: goto L_80AA2EE;
    default: goto bad;
    }
L_80AA2D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AA2DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AA2DC: cyc -= 2; r4 = 0x8129AF8u;
L_80AA2DE: cyc -= 2; r14 = 0x80022E2u;
L_80AA2E0: cyc -= 2; { u32 t = r14 + 1378; r14 = 0x80AA2E3u; pc = t & ~1u; goto out; }
L_80AA2E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AA2E4: cyc -= 2; ADDS(r0, r0, r4);
L_80AA2E6: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AA2E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA2EA: cyc -= 2; r14 = 0x80002EEu;
L_80AA2EC: cyc -= 2; { u32 t = r14 + 3150; r14 = 0x80AA2EFu; pc = t & ~1u; goto out; }
L_80AA2EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA2F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9238(void)
{
    REGS();
    switch (pc) {
    case 0x80AA2F4u: goto L_80AA2F4;
    case 0x80AA2F6u: goto L_80AA2F6;
    case 0x80AA2F8u: goto L_80AA2F8;
    case 0x80AA2FAu: goto L_80AA2FA;
    case 0x80AA2FCu: goto L_80AA2FC;
    case 0x80AA2FEu: goto L_80AA2FE;
    case 0x80AA300u: goto L_80AA300;
    case 0x80AA302u: goto L_80AA302;
    case 0x80AA304u: goto L_80AA304;
    default: goto bad;
    }
L_80AA2F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AA2F6: cyc -= 2; r2 = 0x8129B0Cu;
L_80AA2F8: cyc -= 2; r1 = rd8(r0 + 12);
L_80AA2FA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AA2FC: cyc -= 2; ADDS(r1, r1, r2);
L_80AA2FE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AA300: cyc -= 2; r14 = 0x8000304u;
L_80AA302: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80AA305u; pc = t & ~1u; goto out; }
L_80AA304: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA306u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9239(void)
{
    REGS();
    switch (pc) {
    case 0x80AA30Cu: goto L_80AA30C;
    case 0x80AA30Eu: goto L_80AA30E;
    case 0x80AA310u: goto L_80AA310;
    case 0x80AA312u: goto L_80AA312;
    case 0x80AA314u: goto L_80AA314;
    case 0x80AA316u: goto L_80AA316;
    case 0x80AA318u: goto L_80AA318;
    case 0x80AA31Au: goto L_80AA31A;
    case 0x80AA31Cu: goto L_80AA31C;
    case 0x80AA31Eu: goto L_80AA31E;
    case 0x80AA320u: goto L_80AA320;
    case 0x80AA322u: goto L_80AA322;
    case 0x80AA324u: goto L_80AA324;
    default: goto bad;
    }
L_80AA30C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AA30E: cyc -= 2; r14 = 0x805D312u;
L_80AA310: cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80AA313u; pc = t & ~1u; goto out; }
L_80AA312: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA314: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AA316: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AA318: cyc -= 2; w8(r0 + 12, r1);
L_80AA31A: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80AA31C: cyc -= 2; w8(r0 + 14, r1);
L_80AA31E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AA320: cyc -= 2; r14 = 0x8003324u;
L_80AA322: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x80AA325u; pc = t & ~1u; goto out; }
L_80AA324: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9240(void)
{
    REGS();
    switch (pc) {
    case 0x80AA328u: goto L_80AA328;
    case 0x80AA32Au: goto L_80AA32A;
    case 0x80AA32Cu: goto L_80AA32C;
    case 0x80AA32Eu: goto L_80AA32E;
    case 0x80AA330u: goto L_80AA330;
    case 0x80AA332u: goto L_80AA332;
    case 0x80AA334u: goto L_80AA334;
    case 0x80AA336u: goto L_80AA336;
    case 0x80AA338u: goto L_80AA338;
    case 0x80AA33Au: goto L_80AA33A;
    case 0x80AA33Cu: goto L_80AA33C;
    case 0x80AA33Eu: goto L_80AA33E;
    case 0x80AA340u: goto L_80AA340;
    case 0x80AA342u: goto L_80AA342;
    case 0x80AA344u: goto L_80AA344;
    case 0x80AA346u: goto L_80AA346;
    case 0x80AA348u: goto L_80AA348;
    case 0x80AA34Au: goto L_80AA34A;
    case 0x80AA34Cu: goto L_80AA34C;
    case 0x80AA34Eu: goto L_80AA34E;
    case 0x80AA350u: goto L_80AA350;
    case 0x80AA352u: goto L_80AA352;
    case 0x80AA354u: goto L_80AA354;
    case 0x80AA356u: goto L_80AA356;
    case 0x80AA358u: goto L_80AA358;
    case 0x80AA35Au: goto L_80AA35A;
    case 0x80AA35Cu: goto L_80AA35C;
    case 0x80AA35Eu: goto L_80AA35E;
    case 0x80AA360u: goto L_80AA360;
    case 0x80AA362u: goto L_80AA362;
    case 0x80AA364u: goto L_80AA364;
    case 0x80AA366u: goto L_80AA366;
    case 0x80AA368u: goto L_80AA368;
    case 0x80AA36Au: goto L_80AA36A;
    case 0x80AA36Cu: goto L_80AA36C;
    case 0x80AA36Eu: goto L_80AA36E;
    case 0x80AA370u: goto L_80AA370;
    case 0x80AA372u: goto L_80AA372;
    case 0x80AA374u: goto L_80AA374;
    case 0x80AA376u: goto L_80AA376;
    case 0x80AA378u: goto L_80AA378;
    case 0x80AA37Au: goto L_80AA37A;
    default: goto bad;
    }
L_80AA328: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA32A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA32C: cyc -= 2; r14 = 0x8003330u;
L_80AA32E: cyc -= 2; { u32 t = r14 + 4060; r14 = 0x80AA331u; pc = t & ~1u; goto out; }
L_80AA330: cyc -= 2; r0 = rd8(r4 + 14);
L_80AA332: cyc -= 2; CMP(r0, 0x0u);
L_80AA334: cyc -= 2; if (fz) goto L_80AA33C;
L_80AA336: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AA338: cyc -= 2; w8(r4 + 14, r0);
L_80AA33A: cyc -= 2; goto L_80AA352;
L_80AA33C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA33E: cyc -= 2; r14 = 0x80AE342u;
L_80AA340: cyc -= 2; { u32 t = r14 + 686; r14 = 0x80AA343u; pc = t & ~1u; goto out; }
L_80AA342: cyc -= 2; CMP(r0, 0x0u);
L_80AA344: cyc -= 2; if (!fz) goto L_80AA34E;
L_80AA346: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA348: cyc -= 2; r14 = 0x806E34Cu;
L_80AA34A: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x80AA34Du; pc = t & ~1u; goto out; }
L_80AA34C: cyc -= 2; goto L_80AA352;
L_80AA34E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AA350: cyc -= 2; w8(r4 + 12, r0);
L_80AA352: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA356: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA358: cyc -= 2; r14 = 0x800335Cu;
L_80AA35A: cyc -= 2; { u32 t = r14 + 4016; r14 = 0x80AA35Du; pc = t & ~1u; goto out; }
L_80AA35C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA35E: cyc -= 2; r14 = 0x80AE362u;
L_80AA360: cyc -= 2; { u32 t = r14 + 654; r14 = 0x80AA363u; pc = t & ~1u; goto out; }
L_80AA362: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AA364: cyc -= 2; CMP(r0, 0x0u);
L_80AA366: cyc -= 2; if (fz) goto L_80AA36C;
L_80AA368: cyc -= 2; r14 = 0x805D36Cu;
L_80AA36A: cyc -= 2; { u32 t = r14 + 3740; r14 = 0x80AA36Du; pc = t & ~1u; goto out; }
L_80AA36C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA36E: cyc -= 2; r14 = 0x80A7372u;
L_80AA370: cyc -= 2; { u32 t = r14 + 822; r14 = 0x80AA373u; pc = t & ~1u; goto out; }
L_80AA372: cyc -= 2; CMP(r0, 0x0u);
L_80AA374: cyc -= 2; if (fz) goto L_80AA37A;
L_80AA376: cyc -= 2; r14 = 0x805D37Au;
L_80AA378: cyc -= 2; { u32 t = r14 + 3726; r14 = 0x80AA37Bu; pc = t & ~1u; goto out; }
L_80AA37A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA37Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9241(void)
{
    REGS();
    switch (pc) {
    case 0x80AA37Cu: goto L_80AA37C;
    case 0x80AA37Eu: goto L_80AA37E;
    case 0x80AA380u: goto L_80AA380;
    case 0x80AA382u: goto L_80AA382;
    case 0x80AA384u: goto L_80AA384;
    case 0x80AA386u: goto L_80AA386;
    case 0x80AA388u: goto L_80AA388;
    case 0x80AA38Au: goto L_80AA38A;
    case 0x80AA38Cu: goto L_80AA38C;
    case 0x80AA38Eu: goto L_80AA38E;
    case 0x80AA390u: goto L_80AA390;
    case 0x80AA392u: goto L_80AA392;
    case 0x80AA394u: goto L_80AA394;
    case 0x80AA396u: goto L_80AA396;
    case 0x80AA398u: goto L_80AA398;
    case 0x80AA39Au: goto L_80AA39A;
    case 0x80AA39Cu: goto L_80AA39C;
    case 0x80AA39Eu: goto L_80AA39E;
    case 0x80AA3A0u: goto L_80AA3A0;
    case 0x80AA3A2u: goto L_80AA3A2;
    case 0x80AA3A4u: goto L_80AA3A4;
    case 0x80AA3A6u: goto L_80AA3A6;
    case 0x80AA3A8u: goto L_80AA3A8;
    case 0x80AA3AAu: goto L_80AA3AA;
    case 0x80AA3ACu: goto L_80AA3AC;
    case 0x80AA3AEu: goto L_80AA3AE;
    case 0x80AA3B0u: goto L_80AA3B0;
    case 0x80AA3B2u: goto L_80AA3B2;
    case 0x80AA3B4u: goto L_80AA3B4;
    case 0x80AA3B6u: goto L_80AA3B6;
    case 0x80AA3B8u: goto L_80AA3B8;
    case 0x80AA3BAu: goto L_80AA3BA;
    case 0x80AA3BCu: goto L_80AA3BC;
    case 0x80AA3BEu: goto L_80AA3BE;
    case 0x80AA3C0u: goto L_80AA3C0;
    case 0x80AA3C2u: goto L_80AA3C2;
    case 0x80AA3C4u: goto L_80AA3C4;
    case 0x80AA3C6u: goto L_80AA3C6;
    case 0x80AA3C8u: goto L_80AA3C8;
    case 0x80AA3CAu: goto L_80AA3CA;
    case 0x80AA3CCu: goto L_80AA3CC;
    case 0x80AA3CEu: goto L_80AA3CE;
    case 0x80AA3D0u: goto L_80AA3D0;
    case 0x80AA3D2u: goto L_80AA3D2;
    case 0x80AA3D4u: goto L_80AA3D4;
    case 0x80AA3D6u: goto L_80AA3D6;
    case 0x80AA3D8u: goto L_80AA3D8;
    default: goto bad;
    }
L_80AA37C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA37E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA380: cyc -= 2; r0 = rd8(r4 + 12);
L_80AA382: cyc -= 2; CMP(r0, 0x0u);
L_80AA384: cyc -= 2; if (!fz) goto L_80AA392;
L_80AA386: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA388: cyc -= 2; w8(r4 + 12, r0);
L_80AA38A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA38C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AA38E: cyc -= 2; r14 = 0x8003392u;
L_80AA390: cyc -= 2; { u32 t = r14 + 3942; r14 = 0x80AA393u; pc = t & ~1u; goto out; }
L_80AA392: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA394: cyc -= 2; r14 = 0x80AA398u;
L_80AA396: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80AA399u; pc = t & ~1u; goto out; }
L_80AA398: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA39A: cyc -= 2; r14 = 0x800339Eu;
L_80AA39C: cyc -= 2; { u32 t = r14 + 3950; r14 = 0x80AA39Fu; pc = t & ~1u; goto out; }
L_80AA39E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA3A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AA3A2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA3A4: cyc -= 2; r5 = ldr32(r4 + 80);
L_80AA3A6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA3A8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA3AA: cyc -= 2; r14 = 0x806F3AEu;
L_80AA3AC: cyc -= 2; { u32 t = r14 + 182; r14 = 0x80AA3AFu; pc = t & ~1u; goto out; }
L_80AA3AE: cyc -= 2; r1 = rd8(r5 + 20);
L_80AA3B0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AA3B2: cyc -= 2; r0 = 0x80C8888u;
L_80AA3B4: cyc -= 2; ADDS(r1, r1, r0);
L_80AA3B6: cyc -= 2; r2 = rd8(r4 + 14);
L_80AA3B8: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80AA3BA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AA3BC: cyc -= 2; r0 = ldrsh(r1 + r3);
L_80AA3BE: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AA3C0: cyc -= 2; r3 *= r2; NZ(r3); cyc -= 3;
L_80AA3C2: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AA3C4: cyc -= 2; ADDS(r0, r0, r3);
L_80AA3C6: cyc -= 2; w32(r4 + 44, r0);
L_80AA3C8: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80AA3CA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AA3CC: cyc -= 2; r0 = ldrsh(r1 + r3);
L_80AA3CE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AA3D0: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_80AA3D2: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AA3D4: cyc -= 2; SUBS(r0, r0, r1);
L_80AA3D6: cyc -= 2; w32(r4 + 48, r0);
L_80AA3D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA3DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9242(void)
{
    REGS();
    switch (pc) {
    case 0x80AA3E0u: goto L_80AA3E0;
    case 0x80AA3E2u: goto L_80AA3E2;
    case 0x80AA3E4u: goto L_80AA3E4;
    case 0x80AA3E6u: goto L_80AA3E6;
    case 0x80AA3E8u: goto L_80AA3E8;
    case 0x80AA3EAu: goto L_80AA3EA;
    case 0x80AA3ECu: goto L_80AA3EC;
    case 0x80AA3EEu: goto L_80AA3EE;
    case 0x80AA3F0u: goto L_80AA3F0;
    case 0x80AA3F2u: goto L_80AA3F2;
    case 0x80AA3F4u: goto L_80AA3F4;
    case 0x80AA3F6u: goto L_80AA3F6;
    default: goto bad;
    }
L_80AA3E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AA3E2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AA3E4: cyc -= 2; r4 = 0x8129B50u;
L_80AA3E6: cyc -= 2; r14 = 0x80023EAu;
L_80AA3E8: cyc -= 2; { u32 t = r14 + 1114; r14 = 0x80AA3EBu; pc = t & ~1u; goto out; }
L_80AA3EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AA3EC: cyc -= 2; ADDS(r0, r0, r4);
L_80AA3EE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AA3F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA3F2: cyc -= 2; r14 = 0x80003F6u;
L_80AA3F4: cyc -= 2; { u32 t = r14 + 2886; r14 = 0x80AA3F7u; pc = t & ~1u; goto out; }
L_80AA3F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA3F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9243(void)
{
    REGS();
    switch (pc) {
    case 0x80AA3FCu: goto L_80AA3FC;
    case 0x80AA3FEu: goto L_80AA3FE;
    case 0x80AA400u: goto L_80AA400;
    case 0x80AA402u: goto L_80AA402;
    case 0x80AA404u: goto L_80AA404;
    case 0x80AA406u: goto L_80AA406;
    case 0x80AA408u: goto L_80AA408;
    case 0x80AA40Au: goto L_80AA40A;
    case 0x80AA40Cu: goto L_80AA40C;
    case 0x80AA40Eu: goto L_80AA40E;
    case 0x80AA410u: goto L_80AA410;
    case 0x80AA412u: goto L_80AA412;
    case 0x80AA414u: goto L_80AA414;
    case 0x80AA416u: goto L_80AA416;
    case 0x80AA418u: goto L_80AA418;
    case 0x80AA41Au: goto L_80AA41A;
    case 0x80AA41Cu: goto L_80AA41C;
    case 0x80AA41Eu: goto L_80AA41E;
    case 0x80AA420u: goto L_80AA420;
    case 0x80AA422u: goto L_80AA422;
    case 0x80AA424u: goto L_80AA424;
    case 0x80AA426u: goto L_80AA426;
    case 0x80AA428u: goto L_80AA428;
    case 0x80AA42Au: goto L_80AA42A;
    case 0x80AA42Cu: goto L_80AA42C;
    default: goto bad;
    }
L_80AA3FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA3FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA400: cyc -= 2; r1 = 0x8129B68u;
L_80AA402: cyc -= 2; r0 = rd8(r4 + 12);
L_80AA404: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AA406: cyc -= 2; ADDS(r0, r0, r1);
L_80AA408: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AA40A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA40C: cyc -= 2; r14 = 0x8000410u;
L_80AA40E: cyc -= 2; { u32 t = r14 + 2860; r14 = 0x80AA411u; pc = t & ~1u; goto out; }
L_80AA410: cyc -= 2; r0 = rd8(r4 + 11);
L_80AA412: cyc -= 2; CMP(r0, 0x0u);
L_80AA414: cyc -= 2; if (!fz) goto L_80AA42C;
L_80AA416: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA418: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80AA41A: cyc -= 2; r0 = ldr16(r1 + 0);
L_80AA41C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AA41E: cyc -= 2; w16(r1 + 0, r0);
L_80AA420: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AA422: cyc -= 2; CMP(r0, 0x0u);
L_80AA424: cyc -= 2; if (!fz) goto L_80AA42C;
L_80AA426: cyc -= 2; SUBS(r1, r1, 0x3Fu);
L_80AA428: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AA42A: cyc -= 2; w8(r1 + 0, r0);
L_80AA42C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA42Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9244(void)
{
    REGS();
    switch (pc) {
    case 0x80AA434u: goto L_80AA434;
    case 0x80AA436u: goto L_80AA436;
    case 0x80AA438u: goto L_80AA438;
    case 0x80AA43Au: goto L_80AA43A;
    case 0x80AA43Cu: goto L_80AA43C;
    case 0x80AA43Eu: goto L_80AA43E;
    case 0x80AA440u: goto L_80AA440;
    case 0x80AA442u: goto L_80AA442;
    case 0x80AA444u: goto L_80AA444;
    case 0x80AA446u: goto L_80AA446;
    case 0x80AA448u: goto L_80AA448;
    case 0x80AA44Au: goto L_80AA44A;
    case 0x80AA44Cu: goto L_80AA44C;
    case 0x80AA44Eu: goto L_80AA44E;
    case 0x80AA450u: goto L_80AA450;
    case 0x80AA452u: goto L_80AA452;
    case 0x80AA454u: goto L_80AA454;
    case 0x80AA456u: goto L_80AA456;
    case 0x80AA458u: goto L_80AA458;
    case 0x80AA45Au: goto L_80AA45A;
    case 0x80AA45Cu: goto L_80AA45C;
    case 0x80AA45Eu: goto L_80AA45E;
    case 0x80AA460u: goto L_80AA460;
    case 0x80AA462u: goto L_80AA462;
    case 0x80AA464u: goto L_80AA464;
    case 0x80AA466u: goto L_80AA466;
    case 0x80AA468u: goto L_80AA468;
    case 0x80AA46Au: goto L_80AA46A;
    case 0x80AA46Cu: goto L_80AA46C;
    default: goto bad;
    }
L_80AA434: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA436: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA438: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80AA43A: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA43C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AA43E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA440: cyc -= 2; CMP(r0, 0x0u);
L_80AA442: cyc -= 2; if (fz) { pc = 0x80AA4BAu; goto out; }
L_80AA444: cyc -= 2; r0 = rd8(r4 + 11);
L_80AA446: cyc -= 2; CMP(r0, 0x0u);
L_80AA448: cyc -= 2; if (!fz) { pc = 0x80AA4ACu; goto out; }
L_80AA44A: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80AA44C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA44E: cyc -= 2; CMP(r0, 0x0u);
L_80AA450: cyc -= 2; if (!fz) { pc = 0x80AA490u; goto out; }
L_80AA452: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AA454: cyc -= 2; w8(r4 + 12, r0);
L_80AA456: cyc -= 2; r1 = rd8(r4 + 16);
L_80AA458: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AA45A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA45C: cyc -= 2; w8(r4 + 16, r0);
L_80AA45E: cyc -= 2; r0 = rd8(r4 + 10);
L_80AA460: cyc -= 2; CMP(r0, 0x0u);
L_80AA462: cyc -= 2; if (!fz) { pc = 0x80AA474u; goto out; }
L_80AA464: cyc -= 2; r0 = 0x3001160u;
L_80AA466: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA468: cyc -= 2; r14 = 0x806F46Cu;
L_80AA46A: cyc -= 2; { u32 t = r14 + 132; r14 = 0x80AA46Du; pc = t & ~1u; goto out; }
L_80AA46C: cyc -= 2; { pc = 0x80AA47Cu; goto out; }
    pc = 0x80AA46Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9245(void)
{
    REGS();
    switch (pc) {
    case 0x80AA474u: goto L_80AA474;
    case 0x80AA476u: goto L_80AA476;
    case 0x80AA478u: goto L_80AA478;
    case 0x80AA47Au: goto L_80AA47A;
    case 0x80AA47Cu: goto L_80AA47C;
    case 0x80AA47Eu: goto L_80AA47E;
    case 0x80AA480u: goto L_80AA480;
    case 0x80AA482u: goto L_80AA482;
    case 0x80AA484u: goto L_80AA484;
    case 0x80AA486u: goto L_80AA486;
    case 0x80AA488u: goto L_80AA488;
    case 0x80AA48Au: goto L_80AA48A;
    case 0x80AA48Cu: goto L_80AA48C;
    case 0x80AA48Eu: goto L_80AA48E;
    case 0x80AA490u: goto L_80AA490;
    case 0x80AA492u: goto L_80AA492;
    case 0x80AA494u: goto L_80AA494;
    case 0x80AA496u: goto L_80AA496;
    case 0x80AA498u: goto L_80AA498;
    case 0x80AA49Au: goto L_80AA49A;
    case 0x80AA49Cu: goto L_80AA49C;
    case 0x80AA49Eu: goto L_80AA49E;
    case 0x80AA4A0u: goto L_80AA4A0;
    default: goto bad;
    }
L_80AA474: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AA476: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA478: cyc -= 2; r14 = 0x806F47Cu;
L_80AA47A: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80AA47Du; pc = t & ~1u; goto out; }
L_80AA47C: cyc -= 2; r14 = 0x8077480u;
L_80AA47E: cyc -= 2; { u32 t = r14 + 216; r14 = 0x80AA481u; pc = t & ~1u; goto out; }
L_80AA480: cyc -= 2; r2 = 0x3003F80u;
L_80AA482: cyc -= 2; r1 = rd8(r2 + 26);
L_80AA484: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AA486: cyc -= 2; r1 |= r0; NZ(r1);
L_80AA488: cyc -= 2; w8(r2 + 26, r1);
L_80AA48A: cyc -= 2; r1 = rd8(r2 + 10);
L_80AA48C: cyc -= 2; r0 |= r1; NZ(r0);
L_80AA48E: cyc -= 2; w8(r2 + 10, r0);
L_80AA490: cyc -= 2; r0 = 0x3001160u;
L_80AA492: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80AA494: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA496: cyc -= 2; CMP(r1, 0x0u);
L_80AA498: cyc -= 2; if (!fz) { pc = 0x80AA4BAu; goto out; }
L_80AA49A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA49C: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80AA49E: cyc -= 2; w8(r0 + 0, r1);
L_80AA4A0: cyc -= 2; { pc = 0x80AA4BAu; goto out; }
    pc = 0x80AA4A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9246(void)
{
    REGS();
    switch (pc) {
    case 0x80AA4ACu: goto L_80AA4AC;
    case 0x80AA4AEu: goto L_80AA4AE;
    case 0x80AA4B0u: goto L_80AA4B0;
    case 0x80AA4B2u: goto L_80AA4B2;
    case 0x80AA4B4u: goto L_80AA4B4;
    case 0x80AA4B6u: goto L_80AA4B6;
    case 0x80AA4B8u: goto L_80AA4B8;
    case 0x80AA4BAu: goto L_80AA4BA;
    case 0x80AA4BCu: goto L_80AA4BC;
    case 0x80AA4BEu: goto L_80AA4BE;
    case 0x80AA4C0u: goto L_80AA4C0;
    case 0x80AA4C2u: goto L_80AA4C2;
    case 0x80AA4C4u: goto L_80AA4C4;
    case 0x80AA4C6u: goto L_80AA4C6;
    case 0x80AA4C8u: goto L_80AA4C8;
    default: goto bad;
    }
L_80AA4AC: cyc -= 2; r0 = 0x119u;
L_80AA4AE: cyc -= 2; r14 = 0x80A24B2u;
L_80AA4B0: cyc -= 2; { u32 t = r14 + 1486; r14 = 0x80AA4B3u; pc = t & ~1u; goto out; }
L_80AA4B2: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AA4B4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA4B6: cyc -= 2; r14 = 0x806E4BAu;
L_80AA4B8: cyc -= 2; { u32 t = r14 + 4010; r14 = 0x80AA4BBu; pc = t & ~1u; goto out; }
L_80AA4BA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA4BC: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80AA4BE: cyc -= 2; r0 = rd8(r1 + 0);
L_80AA4C0: cyc -= 2; CMP(r0, 0x0u);
L_80AA4C2: cyc -= 2; if (fz) goto L_80AA4C8;
L_80AA4C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AA4C6: cyc -= 2; w8(r1 + 0, r0);
L_80AA4C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA4CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9247(void)
{
    REGS();
    switch (pc) {
    case 0x80AA4D0u: goto L_80AA4D0;
    case 0x80AA4D2u: goto L_80AA4D2;
    case 0x80AA4D4u: goto L_80AA4D4;
    case 0x80AA4D6u: goto L_80AA4D6;
    case 0x80AA4D8u: goto L_80AA4D8;
    case 0x80AA4DAu: goto L_80AA4DA;
    case 0x80AA4DCu: goto L_80AA4DC;
    case 0x80AA4DEu: goto L_80AA4DE;
    case 0x80AA4E0u: goto L_80AA4E0;
    case 0x80AA4E2u: goto L_80AA4E2;
    case 0x80AA4E4u: goto L_80AA4E4;
    case 0x80AA4E6u: goto L_80AA4E6;
    case 0x80AA4E8u: goto L_80AA4E8;
    case 0x80AA4EAu: goto L_80AA4EA;
    case 0x80AA4ECu: goto L_80AA4EC;
    case 0x80AA4EEu: goto L_80AA4EE;
    case 0x80AA4F0u: goto L_80AA4F0;
    case 0x80AA4F2u: goto L_80AA4F2;
    case 0x80AA4F4u: goto L_80AA4F4;
    case 0x80AA4F6u: goto L_80AA4F6;
    case 0x80AA4F8u: goto L_80AA4F8;
    case 0x80AA4FAu: goto L_80AA4FA;
    case 0x80AA4FCu: goto L_80AA4FC;
    case 0x80AA4FEu: goto L_80AA4FE;
    case 0x80AA500u: goto L_80AA500;
    case 0x80AA502u: goto L_80AA502;
    case 0x80AA504u: goto L_80AA504;
    case 0x80AA506u: goto L_80AA506;
    case 0x80AA508u: goto L_80AA508;
    case 0x80AA50Au: goto L_80AA50A;
    case 0x80AA50Cu: goto L_80AA50C;
    case 0x80AA50Eu: goto L_80AA50E;
    case 0x80AA510u: goto L_80AA510;
    case 0x80AA512u: goto L_80AA512;
    case 0x80AA514u: goto L_80AA514;
    case 0x80AA516u: goto L_80AA516;
    case 0x80AA518u: goto L_80AA518;
    case 0x80AA51Au: goto L_80AA51A;
    case 0x80AA51Cu: goto L_80AA51C;
    case 0x80AA51Eu: goto L_80AA51E;
    case 0x80AA520u: goto L_80AA520;
    case 0x80AA522u: goto L_80AA522;
    case 0x80AA524u: goto L_80AA524;
    case 0x80AA526u: goto L_80AA526;
    case 0x80AA528u: goto L_80AA528;
    case 0x80AA52Au: goto L_80AA52A;
    case 0x80AA52Cu: goto L_80AA52C;
    case 0x80AA52Eu: goto L_80AA52E;
    case 0x80AA530u: goto L_80AA530;
    case 0x80AA532u: goto L_80AA532;
    case 0x80AA534u: goto L_80AA534;
    case 0x80AA536u: goto L_80AA536;
    case 0x80AA538u: goto L_80AA538;
    case 0x80AA53Au: goto L_80AA53A;
    case 0x80AA53Cu: goto L_80AA53C;
    case 0x80AA53Eu: goto L_80AA53E;
    case 0x80AA540u: goto L_80AA540;
    case 0x80AA542u: goto L_80AA542;
    case 0x80AA544u: goto L_80AA544;
    case 0x80AA546u: goto L_80AA546;
    case 0x80AA548u: goto L_80AA548;
    case 0x80AA54Au: goto L_80AA54A;
    case 0x80AA54Cu: goto L_80AA54C;
    case 0x80AA54Eu: goto L_80AA54E;
    case 0x80AA550u: goto L_80AA550;
    case 0x80AA552u: goto L_80AA552;
    case 0x80AA554u: goto L_80AA554;
    case 0x80AA556u: goto L_80AA556;
    case 0x80AA558u: goto L_80AA558;
    case 0x80AA55Au: goto L_80AA55A;
    case 0x80AA55Cu: goto L_80AA55C;
    default: goto bad;
    }
L_80AA4D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AA4D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA4D4: cyc -= 2; r0 = rd8(r4 + 10);
L_80AA4D6: cyc -= 2; CMP(r0, 0x0u);
L_80AA4D8: cyc -= 2; if (fz) goto L_80AA4E4;
L_80AA4DA: cyc -= 2; r0 = rd8(r4 + 11);
L_80AA4DC: cyc -= 2; CMP(r0, 0x0u);
L_80AA4DE: cyc -= 2; if (fz) goto L_80AA4E4;
L_80AA4E0: cyc -= 2; r14 = 0x805D4E4u;
L_80AA4E2: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x80AA4E5u; pc = t & ~1u; goto out; }
L_80AA4E4: cyc -= 2; r1 = rd8(r4 + 24);
L_80AA4E6: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80AA4E8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r2 = v >> 30; NZ(r2); }
L_80AA4EA: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80AA4EC: cyc -= 2; ADDS(r5, r5, 0x86u);
L_80AA4EE: cyc -= 2; CMP(r2, 0x1u);
L_80AA4F0: cyc -= 2; if (!fz) goto L_80AA506;
L_80AA4F2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AA4F4: cyc -= 2; SUBS(r0, 0u, r0);
L_80AA4F6: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA4F8: cyc -= 2; w8(r4 + 24, r0);
L_80AA4FA: cyc -= 2; w8(r5 + 0, r2);
L_80AA4FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA4FE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AA500: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA502: cyc -= 2; r14 = 0x80A1506u;
L_80AA504: cyc -= 2; { u32 t = r14 + 3266; r14 = 0x80AA507u; pc = t & ~1u; goto out; }
L_80AA506: cyc -= 2; r2 = ldr32(r4 + 80);
L_80AA508: cyc -= 2; r0 = rd8(r4 + 11);
L_80AA50A: cyc -= 2; CMP(r0, 0x0u);
L_80AA50C: cyc -= 2; if (!fz) goto L_80AA53A;
L_80AA50E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AA510: cyc -= 2; ADDS(r1, r1, 0x74u);
L_80AA512: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AA514: cyc -= 2; w8(r1 + 0, r0);
L_80AA516: cyc -= 2; ADDS(r1, r1, 0xCu);
L_80AA518: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA51A: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80AA51C: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA51E: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80AA520: cyc -= 2; r2 = rd8(r1 + 0);
L_80AA522: cyc -= 2; ADDS(r0, r0, r2);
L_80AA524: cyc -= 2; w8(r1 + 0, r0);
L_80AA526: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AA528: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80AA52A: cyc -= 2; CMP(r0, 0x8u);
L_80AA52C: cyc -= 2; if (!fc || fz) goto L_80AA532;
L_80AA52E: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AA530: cyc -= 2; goto L_80AA546;
L_80AA532: cyc -= 2; CMP(r0, 0x0u);
L_80AA534: cyc -= 2; if (!fz) goto L_80AA548;
L_80AA536: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA538: cyc -= 2; goto L_80AA546;
L_80AA53A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AA53C: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80AA53E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AA540: cyc -= 2; w8(r1 + 0, r0);
L_80AA542: cyc -= 2; SUBS(r1, r1, 0x45u);
L_80AA544: cyc -= 2; r0 = 0x2Bu; NZ(r0);
L_80AA546: cyc -= 2; w8(r1 + 0, r0);
L_80AA548: cyc -= 2; r0 = rd8(r5 + 0);
L_80AA54A: cyc -= 2; CMP(r0, 0x0u);
L_80AA54C: cyc -= 2; if (!fz) goto L_80AA558;
L_80AA54E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA550: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AA552: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA554: cyc -= 2; r14 = 0x80A1558u;
L_80AA556: cyc -= 2; { u32 t = r14 + 3184; r14 = 0x80AA559u; pc = t & ~1u; goto out; }
L_80AA558: cyc -= 2; r14 = 0x805D55Cu;
L_80AA55A: cyc -= 2; { u32 t = r14 + 3244; r14 = 0x80AA55Du; pc = t & ~1u; goto out; }
L_80AA55C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA55Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9248(void)
{
    REGS();
    switch (pc) {
    case 0x80AA560u: goto L_80AA560;
    case 0x80AA562u: goto L_80AA562;
    case 0x80AA564u: goto L_80AA564;
    case 0x80AA566u: goto L_80AA566;
    case 0x80AA568u: goto L_80AA568;
    case 0x80AA56Au: goto L_80AA56A;
    case 0x80AA56Cu: goto L_80AA56C;
    case 0x80AA56Eu: goto L_80AA56E;
    case 0x80AA570u: goto L_80AA570;
    case 0x80AA572u: goto L_80AA572;
    case 0x80AA574u: goto L_80AA574;
    case 0x80AA576u: goto L_80AA576;
    case 0x80AA578u: goto L_80AA578;
    case 0x80AA57Au: goto L_80AA57A;
    case 0x80AA57Cu: goto L_80AA57C;
    case 0x80AA57Eu: goto L_80AA57E;
    case 0x80AA580u: goto L_80AA580;
    case 0x80AA582u: goto L_80AA582;
    default: goto bad;
    }
L_80AA560: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA562: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA564: cyc -= 2; r14 = 0x806E568u;
L_80AA566: cyc -= 2; { u32 t = r14 + 2552; r14 = 0x80AA569u; pc = t & ~1u; goto out; }
L_80AA568: cyc -= 2; CMP(r0, 0x0u);
L_80AA56A: cyc -= 2; if (!fz) goto L_80AA572;
L_80AA56C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA56E: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80AA570: cyc -= 2; w8(r1 + 0, r0);
L_80AA572: cyc -= 2; r0 = 0x8129B78u;
L_80AA574: cyc -= 2; r1 = rd8(r4 + 13);
L_80AA576: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AA578: cyc -= 2; ADDS(r1, r1, r0);
L_80AA57A: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AA57C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA57E: cyc -= 2; r14 = 0x8000582u;
L_80AA580: cyc -= 2; { u32 t = r14 + 2490; r14 = 0x80AA583u; pc = t & ~1u; goto out; }
L_80AA582: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9249(void)
{
    REGS();
    switch (pc) {
    case 0x80AA588u: goto L_80AA588;
    case 0x80AA58Au: goto L_80AA58A;
    case 0x80AA58Cu: goto L_80AA58C;
    default: goto bad;
    }
L_80AA588: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AA58A: cyc -= 2; w8(r0 + 13, r1);
L_80AA58C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AA58Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9250(void)
{
    REGS();
    switch (pc) {
    case 0x80AA590u: goto L_80AA590;
    default: goto bad;
    }
L_80AA590: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AA592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9251(void)
{
    REGS();
    switch (pc) {
    case 0x80AA594u: goto L_80AA594;
    case 0x80AA596u: goto L_80AA596;
    case 0x80AA598u: goto L_80AA598;
    case 0x80AA59Au: goto L_80AA59A;
    case 0x80AA59Cu: goto L_80AA59C;
    case 0x80AA59Eu: goto L_80AA59E;
    case 0x80AA5A0u: goto L_80AA5A0;
    case 0x80AA5A2u: goto L_80AA5A2;
    case 0x80AA5A4u: goto L_80AA5A4;
    case 0x80AA5A6u: goto L_80AA5A6;
    case 0x80AA5A8u: goto L_80AA5A8;
    default: goto bad;
    }
L_80AA594: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA596: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA598: cyc -= 2; r14 = 0x806E59Cu;
L_80AA59A: cyc -= 2; { u32 t = r14 + 2184; r14 = 0x80AA59Du; pc = t & ~1u; goto out; }
L_80AA59C: cyc -= 2; CMP(r0, 0x0u);
L_80AA59E: cyc -= 2; if (fz) goto L_80AA5A8;
L_80AA5A0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA5A2: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80AA5A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AA5A6: cyc -= 2; w8(r1 + 0, r0);
L_80AA5A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA5AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9252(void)
{
    REGS();
    switch (pc) {
    case 0x80AA5ACu: goto L_80AA5AC;
    case 0x80AA5AEu: goto L_80AA5AE;
    case 0x80AA5B0u: goto L_80AA5B0;
    case 0x80AA5B2u: goto L_80AA5B2;
    case 0x80AA5B4u: goto L_80AA5B4;
    case 0x80AA5B6u: goto L_80AA5B6;
    case 0x80AA5B8u: goto L_80AA5B8;
    case 0x80AA5BAu: goto L_80AA5BA;
    case 0x80AA5BCu: goto L_80AA5BC;
    case 0x80AA5BEu: goto L_80AA5BE;
    case 0x80AA5C0u: goto L_80AA5C0;
    case 0x80AA5C2u: goto L_80AA5C2;
    case 0x80AA5C4u: goto L_80AA5C4;
    case 0x80AA5C6u: goto L_80AA5C6;
    case 0x80AA5C8u: goto L_80AA5C8;
    case 0x80AA5CAu: goto L_80AA5CA;
    case 0x80AA5CCu: goto L_80AA5CC;
    case 0x80AA5CEu: goto L_80AA5CE;
    case 0x80AA5D0u: goto L_80AA5D0;
    case 0x80AA5D2u: goto L_80AA5D2;
    case 0x80AA5D4u: goto L_80AA5D4;
    case 0x80AA5D6u: goto L_80AA5D6;
    case 0x80AA5D8u: goto L_80AA5D8;
    case 0x80AA5DAu: goto L_80AA5DA;
    case 0x80AA5DCu: goto L_80AA5DC;
    case 0x80AA5DEu: goto L_80AA5DE;
    case 0x80AA5E0u: goto L_80AA5E0;
    case 0x80AA5E2u: goto L_80AA5E2;
    case 0x80AA5E4u: goto L_80AA5E4;
    case 0x80AA5E6u: goto L_80AA5E6;
    case 0x80AA5E8u: goto L_80AA5E8;
    case 0x80AA5EAu: goto L_80AA5EA;
    case 0x80AA5ECu: goto L_80AA5EC;
    case 0x80AA5EEu: goto L_80AA5EE;
    case 0x80AA5F0u: goto L_80AA5F0;
    case 0x80AA5F2u: goto L_80AA5F2;
    case 0x80AA5F4u: goto L_80AA5F4;
    case 0x80AA5F6u: goto L_80AA5F6;
    case 0x80AA5F8u: goto L_80AA5F8;
    case 0x80AA5FAu: goto L_80AA5FA;
    case 0x80AA5FCu: goto L_80AA5FC;
    case 0x80AA5FEu: goto L_80AA5FE;
    case 0x80AA600u: goto L_80AA600;
    case 0x80AA602u: goto L_80AA602;
    case 0x80AA604u: goto L_80AA604;
    case 0x80AA606u: goto L_80AA606;
    case 0x80AA608u: goto L_80AA608;
    case 0x80AA60Au: goto L_80AA60A;
    case 0x80AA60Cu: goto L_80AA60C;
    case 0x80AA60Eu: goto L_80AA60E;
    case 0x80AA610u: goto L_80AA610;
    case 0x80AA612u: goto L_80AA612;
    case 0x80AA614u: goto L_80AA614;
    case 0x80AA616u: goto L_80AA616;
    case 0x80AA618u: goto L_80AA618;
    case 0x80AA61Au: goto L_80AA61A;
    case 0x80AA61Cu: goto L_80AA61C;
    case 0x80AA61Eu: goto L_80AA61E;
    case 0x80AA620u: goto L_80AA620;
    case 0x80AA622u: goto L_80AA622;
    case 0x80AA624u: goto L_80AA624;
    case 0x80AA626u: goto L_80AA626;
    case 0x80AA628u: goto L_80AA628;
    case 0x80AA62Au: goto L_80AA62A;
    case 0x80AA62Cu: goto L_80AA62C;
    case 0x80AA62Eu: goto L_80AA62E;
    case 0x80AA630u: goto L_80AA630;
    case 0x80AA632u: goto L_80AA632;
    case 0x80AA634u: goto L_80AA634;
    case 0x80AA636u: goto L_80AA636;
    case 0x80AA638u: goto L_80AA638;
    case 0x80AA63Au: goto L_80AA63A;
    case 0x80AA63Cu: goto L_80AA63C;
    case 0x80AA63Eu: goto L_80AA63E;
    case 0x80AA640u: goto L_80AA640;
    case 0x80AA642u: goto L_80AA642;
    case 0x80AA644u: goto L_80AA644;
    case 0x80AA646u: goto L_80AA646;
    case 0x80AA648u: goto L_80AA648;
    case 0x80AA64Au: goto L_80AA64A;
    case 0x80AA64Cu: goto L_80AA64C;
    case 0x80AA64Eu: goto L_80AA64E;
    default: goto bad;
    }
L_80AA5AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AA5AE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AA5B0: cyc -= 2; r0 = rd8(r5 + 11);
L_80AA5B2: cyc -= 2; CMP(r0, 0x0u);
L_80AA5B4: cyc -= 2; if (!fz) goto L_80AA5BC;
L_80AA5B6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA5B8: cyc -= 2; w8(r5 + 12, r0);
L_80AA5BA: cyc -= 2; goto L_80AA5D0;
L_80AA5BC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AA5BE: cyc -= 2; w8(r5 + 12, r0);
L_80AA5C0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA5C2: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80AA5C4: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_80AA5C6: cyc -= 2; w8(r1 + 0, r0);
L_80AA5C8: cyc -= 2; r0 = ldr32(r5 + 80);
L_80AA5CA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA5CC: cyc -= 2; r14 = 0x806E5D0u;
L_80AA5CE: cyc -= 2; { u32 t = r14 + 3872; r14 = 0x80AA5D1u; pc = t & ~1u; goto out; }
L_80AA5D0: cyc -= 2; r1 = rd8(r5 + 10);
L_80AA5D2: cyc -= 2; CMP(r1, 0x0u);
L_80AA5D4: cyc -= 2; if (!fz) { pc = 0x80AA654u; goto out; }
L_80AA5D6: cyc -= 2; w8(r5 + 14, r1);
L_80AA5D8: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80AA5DA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AA5DC: cyc -= 2; w8(r5 + 15, r0);
L_80AA5DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA5E0: cyc -= 2; ADDS(r0, r0, 0x80u);
L_80AA5E2: cyc -= 2; w8(r0 + 0, r1);
L_80AA5E4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AA5E6: cyc -= 2; w8(r0 + 0, r1);
L_80AA5E8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA5EA: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80AA5EC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AA5EE: cyc -= 2; w8(r1 + 0, r0);
L_80AA5F0: cyc -= 2; r0 = ldr16(r5 + 54);
L_80AA5F2: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80AA5F4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AA5F6: cyc -= 2; w16(r5 + 54, r0);
L_80AA5F8: cyc -= 2; r2 = rd8(r5 + 27);
L_80AA5FA: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80AA5FC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AA5FE: cyc -= 2; r0 &= r2; NZ(r0);
L_80AA600: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80AA602: cyc -= 2; r0 |= r2; NZ(r0);
L_80AA604: cyc -= 2; w8(r5 + 27, r0);
L_80AA606: cyc -= 2; r0 = rd8(r5 + 25);
L_80AA608: cyc -= 2; r1 &= r0; NZ(r1);
L_80AA60A: cyc -= 2; r1 |= r2; NZ(r1);
L_80AA60C: cyc -= 2; w8(r5 + 25, r1);
L_80AA60E: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80AA610: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80AA612: cyc -= 2; r1 = rd8(r2 + 0);
L_80AA614: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AA616: cyc -= 2; SUBS(r0, 0u, r0);
L_80AA618: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA61A: cyc -= 2; r0 |= r3; NZ(r0);
L_80AA61C: cyc -= 2; w8(r2 + 0, r0);
L_80AA61E: cyc -= 2; r1 = 0x3001160u;
L_80AA620: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA622: cyc -= 2; r14 = 0x8004626u;
L_80AA624: cyc -= 2; { u32 t = r14 + 54; r14 = 0x80AA627u; pc = t & ~1u; goto out; }
L_80AA626: cyc -= 2; w8(r5 + 21, r0);
L_80AA628: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA62A: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80AA62C: cyc -= 2; w8(r0 + 0, r4);
L_80AA62E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA630: cyc -= 2; ADDS(r1, r1, 0x84u);
L_80AA632: cyc -= 2; r0 = 0x96u; NZ(r0);
L_80AA634: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AA636: cyc -= 2; w16(r1 + 0, r0);
L_80AA638: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80AA63A: cyc -= 2; r14 = 0x80A763Eu;
L_80AA63C: cyc -= 2; { u32 t = r14 + 154; r14 = 0x80AA63Fu; pc = t & ~1u; goto out; }
L_80AA63E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AA640: cyc -= 2; CMP(r1, 0x0u);
L_80AA642: cyc -= 2; if (fz) { pc = 0x80AA66Cu; goto out; }
L_80AA644: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA646: cyc -= 2; w8(r1 + 10, r0);
L_80AA648: cyc -= 2; r0 = rd8(r5 + 11);
L_80AA64A: cyc -= 2; w8(r1 + 11, r0);
L_80AA64C: cyc -= 2; w32(r1 + 80, r5);
L_80AA64E: cyc -= 2; { pc = 0x80AA66Cu; goto out; }
    pc = 0x80AA650u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9253(void)
{
    REGS();
    switch (pc) {
    case 0x80AA654u: goto L_80AA654;
    case 0x80AA656u: goto L_80AA656;
    case 0x80AA658u: goto L_80AA658;
    case 0x80AA65Au: goto L_80AA65A;
    case 0x80AA65Cu: goto L_80AA65C;
    case 0x80AA65Eu: goto L_80AA65E;
    case 0x80AA660u: goto L_80AA660;
    case 0x80AA662u: goto L_80AA662;
    case 0x80AA664u: goto L_80AA664;
    case 0x80AA666u: goto L_80AA666;
    case 0x80AA668u: goto L_80AA668;
    case 0x80AA66Au: goto L_80AA66A;
    case 0x80AA66Cu: goto L_80AA66C;
    case 0x80AA66Eu: goto L_80AA66E;
    case 0x80AA670u: goto L_80AA670;
    case 0x80AA672u: goto L_80AA672;
    case 0x80AA674u: goto L_80AA674;
    default: goto bad;
    }
L_80AA654: cyc -= 2; r0 = ldr32(r5 + 80);
L_80AA656: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA658: cyc -= 2; r14 = 0x806E65Cu;
L_80AA65A: cyc -= 2; { u32 t = r14 + 3732; r14 = 0x80AA65Du; pc = t & ~1u; goto out; }
L_80AA65C: cyc -= 2; r1 = rd8(r5 + 16);
L_80AA65E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AA660: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA662: cyc -= 2; w8(r5 + 16, r0);
L_80AA664: cyc -= 2; r0 = ldr32(r5 + 80);
L_80AA666: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA668: cyc -= 2; r14 = 0x806E66Cu;
L_80AA66A: cyc -= 2; { u32 t = r14 + 3576; r14 = 0x80AA66Du; pc = t & ~1u; goto out; }
L_80AA66C: cyc -= 2; r1 = rd8(r5 + 10);
L_80AA66E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA670: cyc -= 2; r14 = 0x8003674u;
L_80AA672: cyc -= 2; { u32 t = r14 + 3204; r14 = 0x80AA675u; pc = t & ~1u; goto out; }
L_80AA674: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA676u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9254(void)
{
    REGS();
    switch (pc) {
    case 0x80AA678u: goto L_80AA678;
    case 0x80AA67Au: goto L_80AA67A;
    case 0x80AA67Cu: goto L_80AA67C;
    case 0x80AA67Eu: goto L_80AA67E;
    case 0x80AA680u: goto L_80AA680;
    case 0x80AA682u: goto L_80AA682;
    case 0x80AA684u: goto L_80AA684;
    case 0x80AA686u: goto L_80AA686;
    case 0x80AA688u: goto L_80AA688;
    case 0x80AA68Au: goto L_80AA68A;
    case 0x80AA68Cu: goto L_80AA68C;
    case 0x80AA68Eu: goto L_80AA68E;
    case 0x80AA690u: goto L_80AA690;
    case 0x80AA692u: goto L_80AA692;
    case 0x80AA694u: goto L_80AA694;
    case 0x80AA696u: goto L_80AA696;
    case 0x80AA698u: goto L_80AA698;
    case 0x80AA69Au: goto L_80AA69A;
    case 0x80AA69Cu: goto L_80AA69C;
    case 0x80AA69Eu: goto L_80AA69E;
    case 0x80AA6A0u: goto L_80AA6A0;
    case 0x80AA6A2u: goto L_80AA6A2;
    case 0x80AA6A4u: goto L_80AA6A4;
    case 0x80AA6A6u: goto L_80AA6A6;
    case 0x80AA6A8u: goto L_80AA6A8;
    case 0x80AA6AAu: goto L_80AA6AA;
    case 0x80AA6ACu: goto L_80AA6AC;
    case 0x80AA6AEu: goto L_80AA6AE;
    case 0x80AA6B0u: goto L_80AA6B0;
    case 0x80AA6B2u: goto L_80AA6B2;
    case 0x80AA6B4u: goto L_80AA6B4;
    case 0x80AA6B6u: goto L_80AA6B6;
    case 0x80AA6B8u: goto L_80AA6B8;
    default: goto bad;
    }
L_80AA678: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA67A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA67C: cyc -= 2; r0 = rd8(r4 + 10);
L_80AA67E: cyc -= 2; CMP(r0, 0x1u);
L_80AA680: cyc -= 2; if (fz) { pc = 0x80AA6C0u; goto out; }
L_80AA682: cyc -= 2; CMP(r0, 0x1u);
L_80AA684: cyc -= 2; if (!fz && fn == fv) goto L_80AA68C;
L_80AA686: cyc -= 2; CMP(r0, 0x0u);
L_80AA688: cyc -= 2; if (fz) goto L_80AA692;
L_80AA68A: cyc -= 2; { pc = 0x80AA6E6u; goto out; }
L_80AA68C: cyc -= 2; CMP(r0, 0x2u);
L_80AA68E: cyc -= 2; if (fz) { pc = 0x80AA6D0u; goto out; }
L_80AA690: cyc -= 2; { pc = 0x80AA6E6u; goto out; }
L_80AA692: cyc -= 2; r0 = rd8(r4 + 15);
L_80AA694: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AA696: cyc -= 2; w8(r4 + 15, r0);
L_80AA698: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AA69A: cyc -= 2; CMP(r0, 0x0u);
L_80AA69C: cyc -= 2; if (!fz) goto L_80AA6B2;
L_80AA69E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AA6A0: cyc -= 2; w8(r4 + 15, r0);
L_80AA6A2: cyc -= 2; r1 = 0x3001160u;
L_80AA6A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA6A6: cyc -= 2; r14 = 0x80036AAu;
L_80AA6A8: cyc -= 2; { u32 t = r14 + 4018; r14 = 0x80AA6ABu; pc = t & ~1u; goto out; }
L_80AA6AA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AA6AC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA6AE: cyc -= 2; r14 = 0x80036B2u;
L_80AA6B0: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x80AA6B3u; pc = t & ~1u; goto out; }
L_80AA6B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA6B4: cyc -= 2; r14 = 0x806E6B8u;
L_80AA6B6: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x80AA6B9u; pc = t & ~1u; goto out; }
L_80AA6B8: cyc -= 2; { pc = 0x80AA6E6u; goto out; }
    pc = 0x80AA6BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9255(void)
{
    REGS();
    switch (pc) {
    case 0x80AA6C0u: goto L_80AA6C0;
    case 0x80AA6C2u: goto L_80AA6C2;
    case 0x80AA6C4u: goto L_80AA6C4;
    case 0x80AA6C6u: goto L_80AA6C6;
    case 0x80AA6C8u: goto L_80AA6C8;
    case 0x80AA6CAu: goto L_80AA6CA;
    case 0x80AA6CCu: goto L_80AA6CC;
    case 0x80AA6CEu: goto L_80AA6CE;
    case 0x80AA6D0u: goto L_80AA6D0;
    case 0x80AA6D2u: goto L_80AA6D2;
    case 0x80AA6D4u: goto L_80AA6D4;
    case 0x80AA6D6u: goto L_80AA6D6;
    case 0x80AA6D8u: goto L_80AA6D8;
    case 0x80AA6DAu: goto L_80AA6DA;
    case 0x80AA6DCu: goto L_80AA6DC;
    case 0x80AA6DEu: goto L_80AA6DE;
    case 0x80AA6E0u: goto L_80AA6E0;
    case 0x80AA6E2u: goto L_80AA6E2;
    case 0x80AA6E4u: goto L_80AA6E4;
    case 0x80AA6E6u: goto L_80AA6E6;
    case 0x80AA6E8u: goto L_80AA6E8;
    case 0x80AA6EAu: goto L_80AA6EA;
    case 0x80AA6ECu: goto L_80AA6EC;
    default: goto bad;
    }
L_80AA6C0: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AA6C2: cyc -= 2; CMP(r0, 0x0u);
L_80AA6C4: cyc -= 2; if (fz) goto L_80AA6CC;
L_80AA6C6: cyc -= 2; r0 = ldr32(r0 + 4);
L_80AA6C8: cyc -= 2; CMP(r0, 0x0u);
L_80AA6CA: cyc -= 2; if (!fz) goto L_80AA6D0;
L_80AA6CC: cyc -= 2; r14 = 0x805D6D0u;
L_80AA6CE: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80AA6D1u; pc = t & ~1u; goto out; }
L_80AA6D0: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AA6D2: cyc -= 2; r0 = rd8(r0 + 24);
L_80AA6D4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80AA6D6: cyc -= 2; CMP(r0, 0x0u);
L_80AA6D8: cyc -= 2; if (!fz) goto L_80AA6DE;
L_80AA6DA: cyc -= 2; r14 = 0x805D6DEu;
L_80AA6DC: cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80AA6DFu; pc = t & ~1u; goto out; }
L_80AA6DE: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AA6E0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA6E2: cyc -= 2; r14 = 0x806E6E6u;
L_80AA6E4: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80AA6E7u; pc = t & ~1u; goto out; }
L_80AA6E6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA6E8: cyc -= 2; r14 = 0x80AA6ECu;
L_80AA6EA: cyc -= 2; { u32 t = r14 + 272; r14 = 0x80AA6EDu; pc = t & ~1u; goto out; }
L_80AA6EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA6EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9256(void)
{
    REGS();
    switch (pc) {
    case 0x80AA6F0u: goto L_80AA6F0;
    case 0x80AA6F2u: goto L_80AA6F2;
    case 0x80AA6F4u: goto L_80AA6F4;
    case 0x80AA6F6u: goto L_80AA6F6;
    case 0x80AA6F8u: goto L_80AA6F8;
    case 0x80AA6FAu: goto L_80AA6FA;
    case 0x80AA6FCu: goto L_80AA6FC;
    case 0x80AA6FEu: goto L_80AA6FE;
    case 0x80AA700u: goto L_80AA700;
    case 0x80AA702u: goto L_80AA702;
    case 0x80AA704u: goto L_80AA704;
    case 0x80AA706u: goto L_80AA706;
    case 0x80AA708u: goto L_80AA708;
    case 0x80AA70Au: goto L_80AA70A;
    case 0x80AA70Cu: goto L_80AA70C;
    case 0x80AA70Eu: goto L_80AA70E;
    case 0x80AA710u: goto L_80AA710;
    case 0x80AA712u: goto L_80AA712;
    case 0x80AA714u: goto L_80AA714;
    case 0x80AA716u: goto L_80AA716;
    case 0x80AA718u: goto L_80AA718;
    case 0x80AA71Au: goto L_80AA71A;
    case 0x80AA71Cu: goto L_80AA71C;
    case 0x80AA71Eu: goto L_80AA71E;
    case 0x80AA720u: goto L_80AA720;
    case 0x80AA722u: goto L_80AA722;
    case 0x80AA724u: goto L_80AA724;
    case 0x80AA726u: goto L_80AA726;
    case 0x80AA728u: goto L_80AA728;
    case 0x80AA72Au: goto L_80AA72A;
    case 0x80AA72Cu: goto L_80AA72C;
    case 0x80AA72Eu: goto L_80AA72E;
    case 0x80AA730u: goto L_80AA730;
    case 0x80AA732u: goto L_80AA732;
    case 0x80AA734u: goto L_80AA734;
    case 0x80AA736u: goto L_80AA736;
    case 0x80AA738u: goto L_80AA738;
    default: goto bad;
    }
L_80AA6F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA6F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA6F4: cyc -= 2; r14 = 0x80AA6F8u;
L_80AA6F6: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80AA6F9u; pc = t & ~1u; goto out; }
L_80AA6F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA6FA: cyc -= 2; r14 = 0x80AA6FEu;
L_80AA6FC: cyc -= 2; { u32 t = r14 + 254; r14 = 0x80AA6FFu; pc = t & ~1u; goto out; }
L_80AA6FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA700: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA702: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA704: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AA706: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA708: cyc -= 2; r14 = 0x806E70Cu;
L_80AA70A: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x80AA70Du; pc = t & ~1u; goto out; }
L_80AA70C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA70E: cyc -= 2; r14 = 0x80AA712u;
L_80AA710: cyc -= 2; { u32 t = r14 + 234; r14 = 0x80AA713u; pc = t & ~1u; goto out; }
L_80AA712: cyc -= 2; r3 = ldr32(r4 + 80);
L_80AA714: cyc -= 2; r1 = rd8(r3 + 24);
L_80AA716: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80AA718: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80AA71A: cyc -= 2; r2 = rd8(r4 + 24);
L_80AA71C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AA71E: cyc -= 2; SUBS(r0, 0u, r0);
L_80AA720: cyc -= 2; r0 &= r2; NZ(r0);
L_80AA722: cyc -= 2; r0 |= r1; NZ(r0);
L_80AA724: cyc -= 2; w8(r4 + 24, r0);
L_80AA726: cyc -= 2; r0 = rd8(r4 + 10);
L_80AA728: cyc -= 2; CMP(r0, 0x0u);
L_80AA72A: cyc -= 2; if (fz) goto L_80AA738;
L_80AA72C: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AA72E: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80AA730: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA732: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA734: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80AA736: cyc -= 2; w8(r0 + 0, r1);
L_80AA738: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA73Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9257(void)
{
    REGS();
    switch (pc) {
    case 0x80AA73Cu: goto L_80AA73C;
    case 0x80AA73Eu: goto L_80AA73E;
    case 0x80AA740u: goto L_80AA740;
    case 0x80AA742u: goto L_80AA742;
    case 0x80AA744u: goto L_80AA744;
    case 0x80AA746u: goto L_80AA746;
    case 0x80AA748u: goto L_80AA748;
    case 0x80AA74Au: goto L_80AA74A;
    case 0x80AA74Cu: goto L_80AA74C;
    case 0x80AA74Eu: goto L_80AA74E;
    case 0x80AA750u: goto L_80AA750;
    case 0x80AA752u: goto L_80AA752;
    case 0x80AA754u: goto L_80AA754;
    case 0x80AA756u: goto L_80AA756;
    case 0x80AA758u: goto L_80AA758;
    case 0x80AA75Au: goto L_80AA75A;
    case 0x80AA75Cu: goto L_80AA75C;
    case 0x80AA75Eu: goto L_80AA75E;
    case 0x80AA760u: goto L_80AA760;
    case 0x80AA762u: goto L_80AA762;
    case 0x80AA764u: goto L_80AA764;
    case 0x80AA766u: goto L_80AA766;
    case 0x80AA768u: goto L_80AA768;
    case 0x80AA76Au: goto L_80AA76A;
    case 0x80AA76Cu: goto L_80AA76C;
    case 0x80AA76Eu: goto L_80AA76E;
    case 0x80AA770u: goto L_80AA770;
    case 0x80AA772u: goto L_80AA772;
    case 0x80AA774u: goto L_80AA774;
    case 0x80AA776u: goto L_80AA776;
    case 0x80AA778u: goto L_80AA778;
    case 0x80AA77Au: goto L_80AA77A;
    case 0x80AA77Cu: goto L_80AA77C;
    case 0x80AA77Eu: goto L_80AA77E;
    case 0x80AA780u: goto L_80AA780;
    case 0x80AA782u: goto L_80AA782;
    case 0x80AA784u: goto L_80AA784;
    case 0x80AA786u: goto L_80AA786;
    case 0x80AA788u: goto L_80AA788;
    case 0x80AA78Au: goto L_80AA78A;
    case 0x80AA78Cu: goto L_80AA78C;
    case 0x80AA78Eu: goto L_80AA78E;
    case 0x80AA790u: goto L_80AA790;
    case 0x80AA792u: goto L_80AA792;
    case 0x80AA794u: goto L_80AA794;
    case 0x80AA796u: goto L_80AA796;
    case 0x80AA798u: goto L_80AA798;
    case 0x80AA79Au: goto L_80AA79A;
    case 0x80AA79Cu: goto L_80AA79C;
    case 0x80AA79Eu: goto L_80AA79E;
    case 0x80AA7A0u: goto L_80AA7A0;
    case 0x80AA7A2u: goto L_80AA7A2;
    case 0x80AA7A4u: goto L_80AA7A4;
    case 0x80AA7A6u: goto L_80AA7A6;
    case 0x80AA7A8u: goto L_80AA7A8;
    case 0x80AA7AAu: goto L_80AA7AA;
    case 0x80AA7ACu: goto L_80AA7AC;
    case 0x80AA7AEu: goto L_80AA7AE;
    case 0x80AA7B0u: goto L_80AA7B0;
    case 0x80AA7B2u: goto L_80AA7B2;
    case 0x80AA7B4u: goto L_80AA7B4;
    case 0x80AA7B6u: goto L_80AA7B6;
    case 0x80AA7B8u: goto L_80AA7B8;
    case 0x80AA7BAu: goto L_80AA7BA;
    case 0x80AA7BCu: goto L_80AA7BC;
    case 0x80AA7BEu: goto L_80AA7BE;
    case 0x80AA7C0u: goto L_80AA7C0;
    case 0x80AA7C2u: goto L_80AA7C2;
    default: goto bad;
    }
L_80AA73C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AA73E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AA740: cyc -= 2; r14 = 0x8078744u;
L_80AA742: cyc -= 2; { u32 t = r14 + 2084; r14 = 0x80AA745u; pc = t & ~1u; goto out; }
L_80AA744: cyc -= 2; CMP(r0, 0x0u);
L_80AA746: cyc -= 2; if (fz) goto L_80AA75C;
L_80AA748: cyc -= 2; r14 = 0x800074Cu;
L_80AA74A: cyc -= 2; { u32 t = r14 + 1868; r14 = 0x80AA74Du; pc = t & ~1u; goto out; }
L_80AA74C: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80AA74E: cyc -= 2; ADDS(r3, r3, 0x80u);
L_80AA750: cyc -= 2; r1 = rd8(r3 + 0);
L_80AA752: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80AA754: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80AA756: cyc -= 2; r0 &= r2; NZ(r0);
L_80AA758: cyc -= 2; ADDS(r1, r1, r0);
L_80AA75A: cyc -= 2; w8(r3 + 0, r1);
L_80AA75C: cyc -= 2; r0 = rd8(r5 + 14);
L_80AA75E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AA760: cyc -= 2; w8(r5 + 14, r0);
L_80AA762: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AA764: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80AA766: cyc -= 2; CMP(r0, 0x3Cu);
L_80AA768: cyc -= 2; if (!fz) goto L_80AA794;
L_80AA76A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80AA76C: cyc -= 2; w8(r5 + 14, r0);
L_80AA76E: cyc -= 2; r4 = 0x3001160u;
L_80AA770: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA772: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80AA774: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AA776: cyc -= 2; w8(r1 + 0, r0);
L_80AA778: cyc -= 2; SUBS(r0, r0, 0xCu);
L_80AA77A: cyc -= 2; r14 = 0x805177Eu;
L_80AA77C: cyc -= 2; { u32 t = r14 + 2878; r14 = 0x80AA77Fu; pc = t & ~1u; goto out; }
L_80AA77E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA780: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80AA782: cyc -= 2; r14 = 0x8003786u;
L_80AA784: cyc -= 2; { u32 t = r14 + 3502; r14 = 0x80AA787u; pc = t & ~1u; goto out; }
L_80AA786: cyc -= 2; ADDS(r4, r4, 0x45u);
L_80AA788: cyc -= 2; r1 = rd8(r4 + 0);
L_80AA78A: cyc -= 2; CMP(r1, 0x0u);
L_80AA78C: cyc -= 2; if (!fz) goto L_80AA794;
L_80AA78E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA790: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80AA792: cyc -= 2; w8(r0 + 0, r1);
L_80AA794: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA796: cyc -= 2; ADDS(r1, r1, 0x80u);
L_80AA798: cyc -= 2; r0 = rd8(r1 + 0);
L_80AA79A: cyc -= 2; CMP(r0, 0x30u);
L_80AA79C: cyc -= 2; if (fc && !fz) goto L_80AA7A8;
L_80AA79E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA7A0: cyc -= 2; ADDS(r0, r0, 0x81u);
L_80AA7A2: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA7A4: cyc -= 2; CMP(r0, 0x10u);
L_80AA7A6: cyc -= 2; if (!fz) { pc = 0x80AA7CCu; goto out; }
L_80AA7A8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA7AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA7AC: cyc -= 2; w8(r5 + 12, r0);
L_80AA7AE: cyc -= 2; w8(r1 + 0, r2);
L_80AA7B0: cyc -= 2; r0 = 0x3001160u;
L_80AA7B2: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80AA7B4: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_80AA7B6: cyc -= 2; w8(r0 + 0, r1);
L_80AA7B8: cyc -= 2; r0 = 0x3003F80u;
L_80AA7BA: cyc -= 2; w8(r0 + 26, r2);
L_80AA7BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA7BE: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80AA7C0: cyc -= 2; w8(r0 + 0, r2);
L_80AA7C2: cyc -= 2; { pc = 0x80AA7F0u; goto out; }
    pc = 0x80AA7C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9258(void)
{
    REGS();
    switch (pc) {
    case 0x80AA7CCu: goto L_80AA7CC;
    case 0x80AA7CEu: goto L_80AA7CE;
    case 0x80AA7D0u: goto L_80AA7D0;
    case 0x80AA7D2u: goto L_80AA7D2;
    case 0x80AA7D4u: goto L_80AA7D4;
    case 0x80AA7D6u: goto L_80AA7D6;
    case 0x80AA7D8u: goto L_80AA7D8;
    case 0x80AA7DAu: goto L_80AA7DA;
    case 0x80AA7DCu: goto L_80AA7DC;
    case 0x80AA7DEu: goto L_80AA7DE;
    case 0x80AA7E0u: goto L_80AA7E0;
    case 0x80AA7E2u: goto L_80AA7E2;
    case 0x80AA7E4u: goto L_80AA7E4;
    case 0x80AA7E6u: goto L_80AA7E6;
    case 0x80AA7E8u: goto L_80AA7E8;
    case 0x80AA7EAu: goto L_80AA7EA;
    case 0x80AA7ECu: goto L_80AA7EC;
    case 0x80AA7EEu: goto L_80AA7EE;
    case 0x80AA7F0u: goto L_80AA7F0;
    default: goto bad;
    }
L_80AA7CC: cyc -= 2; r14 = 0x80767D0u;
L_80AA7CE: cyc -= 2; { u32 t = r14 + 3464; r14 = 0x80AA7D1u; pc = t & ~1u; goto out; }
L_80AA7D0: cyc -= 2; r2 = 0x3003F80u;
L_80AA7D2: cyc -= 2; r1 = rd8(r2 + 26);
L_80AA7D4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AA7D6: cyc -= 2; r1 |= r0; NZ(r1);
L_80AA7D8: cyc -= 2; w8(r2 + 26, r1);
L_80AA7DA: cyc -= 2; r1 = rd8(r2 + 10);
L_80AA7DC: cyc -= 2; r0 |= r1; NZ(r0);
L_80AA7DE: cyc -= 2; w8(r2 + 10, r0);
L_80AA7E0: cyc -= 2; r4 = 0x3001160u;
L_80AA7E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA7E4: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA7E6: cyc -= 2; r14 = 0x806E7EAu;
L_80AA7E8: cyc -= 2; { u32 t = r14 + 3194; r14 = 0x80AA7EBu; pc = t & ~1u; goto out; }
L_80AA7EA: cyc -= 2; r0 = ldr16(r4 + 54);
L_80AA7EC: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80AA7EE: cyc -= 2; w16(r5 + 54, r0);
L_80AA7F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA7F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9259(void)
{
    REGS();
    switch (pc) {
    case 0x80AA7FCu: goto L_80AA7FC;
    case 0x80AA7FEu: goto L_80AA7FE;
    case 0x80AA800u: goto L_80AA800;
    case 0x80AA802u: goto L_80AA802;
    case 0x80AA804u: goto L_80AA804;
    case 0x80AA806u: goto L_80AA806;
    case 0x80AA808u: goto L_80AA808;
    case 0x80AA80Au: goto L_80AA80A;
    case 0x80AA80Cu: goto L_80AA80C;
    case 0x80AA80Eu: goto L_80AA80E;
    case 0x80AA810u: goto L_80AA810;
    case 0x80AA812u: goto L_80AA812;
    case 0x80AA814u: goto L_80AA814;
    case 0x80AA816u: goto L_80AA816;
    case 0x80AA818u: goto L_80AA818;
    case 0x80AA81Au: goto L_80AA81A;
    case 0x80AA81Cu: goto L_80AA81C;
    default: goto bad;
    }
L_80AA7FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA7FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA800: cyc -= 2; r14 = 0x8003804u;
L_80AA802: cyc -= 2; { u32 t = r14 + 2824; r14 = 0x80AA805u; pc = t & ~1u; goto out; }
L_80AA804: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA806: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_80AA808: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA80A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA80C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA80E: cyc -= 2; r1 = 0x139u;
L_80AA810: cyc -= 2; CMP(r0, 0x0u);
L_80AA812: cyc -= 2; if (fz) goto L_80AA816;
L_80AA814: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AA816: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA818: cyc -= 2; r14 = 0x801C81Cu;
L_80AA81A: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x80AA81Du; pc = t & ~1u; goto out; }
L_80AA81C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA81Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9260(void)
{
    REGS();
    switch (pc) {
    case 0x80AA824u: goto L_80AA824;
    case 0x80AA826u: goto L_80AA826;
    case 0x80AA828u: goto L_80AA828;
    case 0x80AA82Au: goto L_80AA82A;
    case 0x80AA82Cu: goto L_80AA82C;
    case 0x80AA82Eu: goto L_80AA82E;
    case 0x80AA830u: goto L_80AA830;
    case 0x80AA832u: goto L_80AA832;
    case 0x80AA834u: goto L_80AA834;
    default: goto bad;
    }
L_80AA824: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AA826: cyc -= 2; r2 = 0x8129BCCu;
L_80AA828: cyc -= 2; r1 = rd8(r0 + 10);
L_80AA82A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AA82C: cyc -= 2; ADDS(r1, r1, r2);
L_80AA82E: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AA830: cyc -= 2; r14 = 0x8000834u;
L_80AA832: cyc -= 2; { u32 t = r14 + 1800; r14 = 0x80AA835u; pc = t & ~1u; goto out; }
L_80AA834: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA836u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9261(void)
{
    REGS();
    switch (pc) {
    case 0x80AA83Cu: goto L_80AA83C;
    case 0x80AA83Eu: goto L_80AA83E;
    case 0x80AA840u: goto L_80AA840;
    case 0x80AA842u: goto L_80AA842;
    case 0x80AA844u: goto L_80AA844;
    case 0x80AA846u: goto L_80AA846;
    case 0x80AA848u: goto L_80AA848;
    case 0x80AA84Au: goto L_80AA84A;
    case 0x80AA84Cu: goto L_80AA84C;
    case 0x80AA84Eu: goto L_80AA84E;
    case 0x80AA850u: goto L_80AA850;
    case 0x80AA852u: goto L_80AA852;
    case 0x80AA854u: goto L_80AA854;
    case 0x80AA856u: goto L_80AA856;
    case 0x80AA858u: goto L_80AA858;
    case 0x80AA85Au: goto L_80AA85A;
    case 0x80AA85Cu: goto L_80AA85C;
    case 0x80AA85Eu: goto L_80AA85E;
    case 0x80AA860u: goto L_80AA860;
    case 0x80AA862u: goto L_80AA862;
    case 0x80AA864u: goto L_80AA864;
    case 0x80AA866u: goto L_80AA866;
    case 0x80AA868u: goto L_80AA868;
    case 0x80AA86Au: goto L_80AA86A;
    case 0x80AA86Cu: goto L_80AA86C;
    case 0x80AA86Eu: goto L_80AA86E;
    case 0x80AA870u: goto L_80AA870;
    case 0x80AA872u: goto L_80AA872;
    case 0x80AA874u: goto L_80AA874;
    case 0x80AA876u: goto L_80AA876;
    case 0x80AA878u: goto L_80AA878;
    case 0x80AA87Au: goto L_80AA87A;
    case 0x80AA87Cu: goto L_80AA87C;
    case 0x80AA87Eu: goto L_80AA87E;
    case 0x80AA880u: goto L_80AA880;
    case 0x80AA882u: goto L_80AA882;
    case 0x80AA884u: goto L_80AA884;
    case 0x80AA886u: goto L_80AA886;
    case 0x80AA888u: goto L_80AA888;
    case 0x80AA88Au: goto L_80AA88A;
    case 0x80AA88Cu: goto L_80AA88C;
    case 0x80AA88Eu: goto L_80AA88E;
    case 0x80AA890u: goto L_80AA890;
    case 0x80AA892u: goto L_80AA892;
    case 0x80AA894u: goto L_80AA894;
    case 0x80AA896u: goto L_80AA896;
    case 0x80AA898u: goto L_80AA898;
    case 0x80AA89Au: goto L_80AA89A;
    case 0x80AA89Cu: goto L_80AA89C;
    case 0x80AA89Eu: goto L_80AA89E;
    case 0x80AA8A0u: goto L_80AA8A0;
    case 0x80AA8A2u: goto L_80AA8A2;
    case 0x80AA8A4u: goto L_80AA8A4;
    case 0x80AA8A6u: goto L_80AA8A6;
    case 0x80AA8A8u: goto L_80AA8A8;
    case 0x80AA8AAu: goto L_80AA8AA;
    case 0x80AA8ACu: goto L_80AA8AC;
    case 0x80AA8AEu: goto L_80AA8AE;
    case 0x80AA8B0u: goto L_80AA8B0;
    case 0x80AA8B2u: goto L_80AA8B2;
    case 0x80AA8B4u: goto L_80AA8B4;
    case 0x80AA8B6u: goto L_80AA8B6;
    case 0x80AA8B8u: goto L_80AA8B8;
    case 0x80AA8BAu: goto L_80AA8BA;
    case 0x80AA8BCu: goto L_80AA8BC;
    case 0x80AA8BEu: goto L_80AA8BE;
    case 0x80AA8C0u: goto L_80AA8C0;
    case 0x80AA8C2u: goto L_80AA8C2;
    case 0x80AA8C4u: goto L_80AA8C4;
    case 0x80AA8C6u: goto L_80AA8C6;
    case 0x80AA8C8u: goto L_80AA8C8;
    case 0x80AA8CAu: goto L_80AA8CA;
    case 0x80AA8CCu: goto L_80AA8CC;
    case 0x80AA8CEu: goto L_80AA8CE;
    case 0x80AA8D0u: goto L_80AA8D0;
    case 0x80AA8D2u: goto L_80AA8D2;
    case 0x80AA8D4u: goto L_80AA8D4;
    case 0x80AA8D6u: goto L_80AA8D6;
    case 0x80AA8D8u: goto L_80AA8D8;
    case 0x80AA8DAu: goto L_80AA8DA;
    case 0x80AA8DCu: goto L_80AA8DC;
    case 0x80AA8DEu: goto L_80AA8DE;
    case 0x80AA8E0u: goto L_80AA8E0;
    case 0x80AA8E2u: goto L_80AA8E2;
    case 0x80AA8E4u: goto L_80AA8E4;
    case 0x80AA8E6u: goto L_80AA8E6;
    case 0x80AA8E8u: goto L_80AA8E8;
    case 0x80AA8EAu: goto L_80AA8EA;
    case 0x80AA8ECu: goto L_80AA8EC;
    default: goto bad;
    }
L_80AA83C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AA83E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA840: cyc -= 2; r5 = ldr32(r4 + 80);
L_80AA842: cyc -= 2; r0 = ldr32(r5 + 4);
L_80AA844: cyc -= 2; CMP(r0, 0x0u);
L_80AA846: cyc -= 2; if (!fz) goto L_80AA84C;
L_80AA848: cyc -= 2; r14 = 0x805D84Cu;
L_80AA84A: cyc -= 2; { u32 t = r14 + 2492; r14 = 0x80AA84Du; pc = t & ~1u; goto out; }
L_80AA84C: cyc -= 2; r6 = rd8(r4 + 12);
L_80AA84E: cyc -= 2; CMP(r6, 0x0u);
L_80AA850: cyc -= 2; if (!fz) goto L_80AA872;
L_80AA852: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA854: cyc -= 2; r14 = 0x80AA858u;
L_80AA856: cyc -= 2; { u32 t = r14 + 156; r14 = 0x80AA859u; pc = t & ~1u; goto out; }
L_80AA858: cyc -= 2; CMP(r0, 0x0u);
L_80AA85A: cyc -= 2; if (fz) goto L_80AA8EC;
L_80AA85C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA85E: cyc -= 2; w8(r4 + 12, r0);
L_80AA860: cyc -= 2; w8(r4 + 30, r6);
L_80AA862: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80AA864: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80AA866: cyc -= 2; r1 = rd8(r2 + 0);
L_80AA868: cyc -= 2; SUBS(r0, r0, 0x9u);
L_80AA86A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA86C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80AA86E: cyc -= 2; r0 |= r1; NZ(r0);
L_80AA870: cyc -= 2; w8(r2 + 0, r0);
L_80AA872: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AA874: cyc -= 2; ADDS(r7, r5, 0x0u);
L_80AA876: cyc -= 2; ADDS(r7, r7, 0x7Fu);
L_80AA878: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AA87A: cyc -= 2; r3 = ldrsb(r7 + r3);
L_80AA87C: cyc -= 2; SUBS(r3, 0u, r3);
L_80AA87E: cyc -= 2; SUBS(r3, r3, 0xAu);
L_80AA880: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA882: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA884: cyc -= 2; r14 = 0x806E888u;
L_80AA886: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x80AA889u; pc = t & ~1u; goto out; }
L_80AA888: cyc -= 2; r3 = 0x80C8888u;
L_80AA88A: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80AA88C: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_80AA88E: cyc -= 2; r0 = rd8(r2 + 0);
L_80AA890: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AA892: cyc -= 2; ADDS(r0, r0, r3);
L_80AA894: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80AA896: cyc -= 2; r1 = ldrsh(r0 + r6);
L_80AA898: cyc -= 2; ADDS(r6, r5, 0x0u);
L_80AA89A: cyc -= 2; ADDS(r6, r6, 0x7Eu);
L_80AA89C: cyc -= 2; r0 = rd8(r6 + 0);
L_80AA89E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AA8A0: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_80AA8A2: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AA8A4: cyc -= 2; ADDS(r0, r0, r1);
L_80AA8A6: cyc -= 2; w32(r4 + 44, r0);
L_80AA8A8: cyc -= 2; r0 = rd8(r2 + 0);
L_80AA8AA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80AA8AC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AA8AE: cyc -= 2; ADDS(r0, r0, r3);
L_80AA8B0: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA8B2: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80AA8B4: cyc -= 2; r0 = rd8(r6 + 0);
L_80AA8B6: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80AA8B8: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
L_80AA8BA: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AA8BC: cyc -= 2; SUBS(r0, r0, r1);
L_80AA8BE: cyc -= 2; w32(r4 + 48, r0);
L_80AA8C0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AA8C2: cyc -= 2; r0 = ldrsb(r7 + r0);
L_80AA8C4: cyc -= 2; r6 = ldr16(r4 + 54);
L_80AA8C6: cyc -= 2; ADDS(r0, r0, r6);
L_80AA8C8: cyc -= 2; w16(r4 + 54, r0);
L_80AA8CA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA8CC: cyc -= 2; ADDS(r0, r0, 0x7Bu);
L_80AA8CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA8D0: cyc -= 2; CMP(r0, 0x0u);
L_80AA8D2: cyc -= 2; if (fz) goto L_80AA8EC;
L_80AA8D4: cyc -= 2; r0 = 0x19u; NZ(r0);
L_80AA8D6: cyc -= 2; r14 = 0x80A68DAu;
L_80AA8D8: cyc -= 2; { u32 t = r14 + 3582; r14 = 0x80AA8DBu; pc = t & ~1u; goto out; }
L_80AA8DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AA8DC: cyc -= 2; CMP(r5, 0x0u);
L_80AA8DE: cyc -= 2; if (fz) goto L_80AA8EC;
L_80AA8E0: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AA8E2: cyc -= 2; w8(r5 + 10, r0);
L_80AA8E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA8E6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AA8E8: cyc -= 2; r14 = 0x806E8ECu;
L_80AA8EA: cyc -= 2; { u32 t = r14 + 3008; r14 = 0x80AA8EDu; pc = t & ~1u; goto out; }
L_80AA8EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AA8EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9262(void)
{
    REGS();
    switch (pc) {
    case 0x80AA8F4u: goto L_80AA8F4;
    case 0x80AA8F6u: goto L_80AA8F6;
    case 0x80AA8F8u: goto L_80AA8F8;
    case 0x80AA8FAu: goto L_80AA8FA;
    case 0x80AA8FCu: goto L_80AA8FC;
    case 0x80AA8FEu: goto L_80AA8FE;
    case 0x80AA900u: goto L_80AA900;
    case 0x80AA902u: goto L_80AA902;
    case 0x80AA904u: goto L_80AA904;
    case 0x80AA906u: goto L_80AA906;
    case 0x80AA908u: goto L_80AA908;
    case 0x80AA90Au: goto L_80AA90A;
    case 0x80AA90Cu: goto L_80AA90C;
    case 0x80AA90Eu: goto L_80AA90E;
    case 0x80AA910u: goto L_80AA910;
    case 0x80AA912u: goto L_80AA912;
    case 0x80AA914u: goto L_80AA914;
    case 0x80AA916u: goto L_80AA916;
    case 0x80AA918u: goto L_80AA918;
    case 0x80AA91Au: goto L_80AA91A;
    case 0x80AA91Cu: goto L_80AA91C;
    case 0x80AA91Eu: goto L_80AA91E;
    case 0x80AA920u: goto L_80AA920;
    case 0x80AA922u: goto L_80AA922;
    case 0x80AA924u: goto L_80AA924;
    case 0x80AA926u: goto L_80AA926;
    case 0x80AA928u: goto L_80AA928;
    case 0x80AA92Au: goto L_80AA92A;
    case 0x80AA92Cu: goto L_80AA92C;
    default: goto bad;
    }
L_80AA8F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AA8F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA8F8: cyc -= 2; r0 = 0x3003DBCu;
L_80AA8FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA8FC: cyc -= 2; CMP(r0, 0x44u);
L_80AA8FE: cyc -= 2; if (fc && !fz) { pc = 0x80AA934u; goto out; }
L_80AA900: cyc -= 2; r0 = 0x19u; NZ(r0);
L_80AA902: cyc -= 2; r14 = 0x80A6906u;
L_80AA904: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80AA907u; pc = t & ~1u; goto out; }
L_80AA906: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AA908: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA90A: cyc -= 2; w8(r1 + 10, r0);
L_80AA90C: cyc -= 2; w32(r1 + 80, r4);
L_80AA90E: cyc -= 2; r0 = 0x19u; NZ(r0);
L_80AA910: cyc -= 2; r14 = 0x80A6914u;
L_80AA912: cyc -= 2; { u32 t = r14 + 3524; r14 = 0x80AA915u; pc = t & ~1u; goto out; }
L_80AA914: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AA916: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AA918: cyc -= 2; w8(r1 + 10, r0);
L_80AA91A: cyc -= 2; w32(r1 + 80, r4);
L_80AA91C: cyc -= 2; r0 = 0x19u; NZ(r0);
L_80AA91E: cyc -= 2; r14 = 0x80A6922u;
L_80AA920: cyc -= 2; { u32 t = r14 + 3510; r14 = 0x80AA923u; pc = t & ~1u; goto out; }
L_80AA922: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AA924: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AA926: cyc -= 2; w8(r1 + 10, r0);
L_80AA928: cyc -= 2; w32(r1 + 80, r4);
L_80AA92A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA92C: cyc -= 2; { pc = 0x80AA936u; goto out; }
    pc = 0x80AA92Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9263(void)
{
    REGS();
    switch (pc) {
    case 0x80AA934u: goto L_80AA934;
    case 0x80AA936u: goto L_80AA936;
    case 0x80AA938u: goto L_80AA938;
    case 0x80AA93Au: goto L_80AA93A;
    case 0x80AA93Cu: goto L_80AA93C;
    case 0x80AA93Eu: goto L_80AA93E;
    case 0x80AA940u: goto L_80AA940;
    case 0x80AA942u: goto L_80AA942;
    case 0x80AA944u: goto L_80AA944;
    case 0x80AA946u: goto L_80AA946;
    case 0x80AA948u: goto L_80AA948;
    case 0x80AA94Au: goto L_80AA94A;
    case 0x80AA94Cu: goto L_80AA94C;
    case 0x80AA94Eu: goto L_80AA94E;
    case 0x80AA950u: goto L_80AA950;
    case 0x80AA952u: goto L_80AA952;
    case 0x80AA954u: goto L_80AA954;
    case 0x80AA956u: goto L_80AA956;
    case 0x80AA958u: goto L_80AA958;
    case 0x80AA95Au: goto L_80AA95A;
    case 0x80AA95Cu: goto L_80AA95C;
    case 0x80AA95Eu: goto L_80AA95E;
    case 0x80AA960u: goto L_80AA960;
    case 0x80AA962u: goto L_80AA962;
    case 0x80AA964u: goto L_80AA964;
    case 0x80AA966u: goto L_80AA966;
    case 0x80AA968u: goto L_80AA968;
    case 0x80AA96Au: goto L_80AA96A;
    case 0x80AA96Cu: goto L_80AA96C;
    case 0x80AA96Eu: goto L_80AA96E;
    case 0x80AA970u: goto L_80AA970;
    case 0x80AA972u: goto L_80AA972;
    case 0x80AA974u: goto L_80AA974;
    case 0x80AA976u: goto L_80AA976;
    case 0x80AA978u: goto L_80AA978;
    case 0x80AA97Au: goto L_80AA97A;
    case 0x80AA97Cu: goto L_80AA97C;
    case 0x80AA97Eu: goto L_80AA97E;
    case 0x80AA980u: goto L_80AA980;
    case 0x80AA982u: goto L_80AA982;
    case 0x80AA984u: goto L_80AA984;
    case 0x80AA986u: goto L_80AA986;
    case 0x80AA988u: goto L_80AA988;
    case 0x80AA98Au: goto L_80AA98A;
    case 0x80AA98Cu: goto L_80AA98C;
    default: goto bad;
    }
L_80AA934: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AA936: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AA938: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AA93A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AA93C: cyc -= 2; r6 = ldr32(r4 + 80);
L_80AA93E: cyc -= 2; r0 = ldr32(r6 + 4);
L_80AA940: cyc -= 2; CMP(r0, 0x0u);
L_80AA942: cyc -= 2; if (!fz) goto L_80AA948;
L_80AA944: cyc -= 2; r14 = 0x805D948u;
L_80AA946: cyc -= 2; { u32 t = r14 + 2240; r14 = 0x80AA949u; pc = t & ~1u; goto out; }
L_80AA948: cyc -= 2; r0 = rd8(r4 + 12);
L_80AA94A: cyc -= 2; CMP(r0, 0x0u);
L_80AA94C: cyc -= 2; if (!fz) goto L_80AA972;
L_80AA94E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AA950: cyc -= 2; w8(r4 + 12, r0);
L_80AA952: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80AA954: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80AA956: cyc -= 2; r1 = rd8(r2 + 0);
L_80AA958: cyc -= 2; SUBS(r0, r0, 0x3Au);
L_80AA95A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA95C: cyc -= 2; w8(r2 + 0, r0);
L_80AA95E: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80AA960: cyc -= 2; w8(r4 + 30, r0);
L_80AA962: cyc -= 2; r1 = rd8(r2 + 0);
L_80AA964: cyc -= 2; SUBS(r0, r0, 0xDu);
L_80AA966: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA968: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80AA96A: cyc -= 2; r0 |= r1; NZ(r0);
L_80AA96C: cyc -= 2; w8(r2 + 0, r0);
L_80AA96E: cyc -= 2; r0 = 0x80FC9A4u;
L_80AA970: cyc -= 2; w32(r4 + 72, r0);
L_80AA972: cyc -= 2; r5 = ldr32(r6 + 80);
L_80AA974: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AA976: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80AA978: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80AA97A: cyc -= 2; ADDS(r2, r2, 0x7Cu);
L_80AA97C: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA97E: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AA980: cyc -= 2; r2 = rd8(r2 + 0);
L_80AA982: cyc -= 2; CMP(r1, r2);
L_80AA984: cyc -= 2; if (fz) { pc = 0x80AA994u; goto out; }
L_80AA986: cyc -= 2; r1 = rd8(r4 + 16);
L_80AA988: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AA98A: cyc -= 2; r0 |= r1; NZ(r0);
L_80AA98C: cyc -= 2; { pc = 0x80AA99Au; goto out; }
    pc = 0x80AA98Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9264(void)
{
    REGS();
    switch (pc) {
    case 0x80AA994u: goto L_80AA994;
    case 0x80AA996u: goto L_80AA996;
    case 0x80AA998u: goto L_80AA998;
    case 0x80AA99Au: goto L_80AA99A;
    case 0x80AA99Cu: goto L_80AA99C;
    case 0x80AA99Eu: goto L_80AA99E;
    case 0x80AA9A0u: goto L_80AA9A0;
    case 0x80AA9A2u: goto L_80AA9A2;
    case 0x80AA9A4u: goto L_80AA9A4;
    case 0x80AA9A6u: goto L_80AA9A6;
    case 0x80AA9A8u: goto L_80AA9A8;
    case 0x80AA9AAu: goto L_80AA9AA;
    case 0x80AA9ACu: goto L_80AA9AC;
    case 0x80AA9AEu: goto L_80AA9AE;
    case 0x80AA9B0u: goto L_80AA9B0;
    case 0x80AA9B2u: goto L_80AA9B2;
    case 0x80AA9B4u: goto L_80AA9B4;
    case 0x80AA9B6u: goto L_80AA9B6;
    case 0x80AA9B8u: goto L_80AA9B8;
    case 0x80AA9BAu: goto L_80AA9BA;
    case 0x80AA9BCu: goto L_80AA9BC;
    case 0x80AA9BEu: goto L_80AA9BE;
    case 0x80AA9C0u: goto L_80AA9C0;
    case 0x80AA9C2u: goto L_80AA9C2;
    case 0x80AA9C4u: goto L_80AA9C4;
    case 0x80AA9C6u: goto L_80AA9C6;
    case 0x80AA9C8u: goto L_80AA9C8;
    case 0x80AA9CAu: goto L_80AA9CA;
    default: goto bad;
    }
L_80AA994: cyc -= 2; r1 = rd8(r4 + 16);
L_80AA996: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AA998: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA99A: cyc -= 2; w8(r4 + 16, r0);
L_80AA99C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA99E: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80AA9A0: cyc -= 2; r0 = rd8(r0 + 0);
L_80AA9A2: cyc -= 2; w8(r3 + 0, r0);
L_80AA9A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA9A6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AA9A8: cyc -= 2; r1 = rd8(r0 + 0);
L_80AA9AA: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80AA9AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA9AE: cyc -= 2; CMP(r0, 0x0u);
L_80AA9B0: cyc -= 2; if (!fz) { pc = 0x80AA9D0u; goto out; }
L_80AA9B2: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80AA9B4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AA9B6: cyc -= 2; r1 = 0x8129BE0u;
L_80AA9B8: cyc -= 2; ADDS(r0, r0, r1);
L_80AA9BA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA9BC: cyc -= 2; r2 = ldrsb(r0 + r2);
L_80AA9BE: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80AA9C0: cyc -= 2; r3 = ldrsb(r0 + r3);
L_80AA9C2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA9C4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA9C6: cyc -= 2; r14 = 0x806E9CAu;
L_80AA9C8: cyc -= 2; { u32 t = r14 + 2822; r14 = 0x80AA9CBu; pc = t & ~1u; goto out; }
L_80AA9CA: cyc -= 2; { pc = 0x80AA9DEu; goto out; }
    pc = 0x80AA9CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9265(void)
{
    REGS();
    switch (pc) {
    case 0x80AA9D0u: goto L_80AA9D0;
    case 0x80AA9D2u: goto L_80AA9D2;
    case 0x80AA9D4u: goto L_80AA9D4;
    case 0x80AA9D6u: goto L_80AA9D6;
    case 0x80AA9D8u: goto L_80AA9D8;
    case 0x80AA9DAu: goto L_80AA9DA;
    case 0x80AA9DCu: goto L_80AA9DC;
    case 0x80AA9DEu: goto L_80AA9DE;
    case 0x80AA9E0u: goto L_80AA9E0;
    case 0x80AA9E2u: goto L_80AA9E2;
    case 0x80AA9E4u: goto L_80AA9E4;
    case 0x80AA9E6u: goto L_80AA9E6;
    case 0x80AA9E8u: goto L_80AA9E8;
    case 0x80AA9EAu: goto L_80AA9EA;
    case 0x80AA9ECu: goto L_80AA9EC;
    case 0x80AA9EEu: goto L_80AA9EE;
    case 0x80AA9F0u: goto L_80AA9F0;
    case 0x80AA9F2u: goto L_80AA9F2;
    case 0x80AA9F4u: goto L_80AA9F4;
    case 0x80AA9F6u: goto L_80AA9F6;
    case 0x80AA9F8u: goto L_80AA9F8;
    case 0x80AA9FAu: goto L_80AA9FA;
    case 0x80AA9FCu: goto L_80AA9FC;
    case 0x80AA9FEu: goto L_80AA9FE;
    case 0x80AAA00u: goto L_80AAA00;
    case 0x80AAA02u: goto L_80AAA02;
    case 0x80AAA04u: goto L_80AAA04;
    case 0x80AAA06u: goto L_80AAA06;
    case 0x80AAA08u: goto L_80AAA08;
    case 0x80AAA0Au: goto L_80AAA0A;
    case 0x80AAA0Cu: goto L_80AAA0C;
    case 0x80AAA0Eu: goto L_80AAA0E;
    case 0x80AAA10u: goto L_80AAA10;
    case 0x80AAA12u: goto L_80AAA12;
    case 0x80AAA14u: goto L_80AAA14;
    case 0x80AAA16u: goto L_80AAA16;
    case 0x80AAA18u: goto L_80AAA18;
    case 0x80AAA1Au: goto L_80AAA1A;
    case 0x80AAA1Cu: goto L_80AAA1C;
    case 0x80AAA1Eu: goto L_80AAA1E;
    case 0x80AAA20u: goto L_80AAA20;
    case 0x80AAA22u: goto L_80AAA22;
    case 0x80AAA24u: goto L_80AAA24;
    case 0x80AAA26u: goto L_80AAA26;
    case 0x80AAA28u: goto L_80AAA28;
    case 0x80AAA2Au: goto L_80AAA2A;
    case 0x80AAA2Cu: goto L_80AAA2C;
    case 0x80AAA2Eu: goto L_80AAA2E;
    case 0x80AAA30u: goto L_80AAA30;
    default: goto bad;
    }
L_80AA9D0: cyc -= 2; r3 = 0xAu; NZ(r3);
L_80AA9D2: cyc -= 2; SUBS(r3, 0u, r3);
L_80AA9D4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AA9D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AA9D8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AA9DA: cyc -= 2; r14 = 0x806E9DEu;
L_80AA9DC: cyc -= 2; { u32 t = r14 + 2802; r14 = 0x80AA9DFu; pc = t & ~1u; goto out; }
L_80AA9DE: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80AA9E0: cyc -= 2; r0 = ldrsh(r6 + r1);
L_80AA9E2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80AA9E4: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80AA9E6: cyc -= 2; SUBS(r0, r0, r1);
L_80AA9E8: cyc -= 2; r2 = rd8(r4 + 10);
L_80AA9EA: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_80AA9EC: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80AA9EE: cyc -= 2; CMP(r0, 0x0u);
L_80AA9F0: cyc -= 2; if (fn == fv) goto L_80AA9F4;
L_80AA9F2: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80AA9F4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80AA9F6: cyc -= 2; r5 = ldr16(r4 + 46);
L_80AA9F8: cyc -= 2; ADDS(r0, r0, r5);
L_80AA9FA: cyc -= 2; w16(r4 + 46, r0);
L_80AA9FC: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80AA9FE: cyc -= 2; r0 = ldrsh(r6 + r1);
L_80AAA00: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80AAA02: cyc -= 2; r1 = ldrsh(r4 + r5);
L_80AAA04: cyc -= 2; SUBS(r0, r0, r1);
L_80AAA06: cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
L_80AAA08: cyc -= 2; CMP(r0, 0x0u);
L_80AAA0A: cyc -= 2; if (fn == fv) goto L_80AAA0E;
L_80AAA0C: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80AAA0E: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80AAA10: cyc -= 2; r1 = ldr16(r4 + 50);
L_80AAA12: cyc -= 2; ADDS(r0, r0, r1);
L_80AAA14: cyc -= 2; w16(r4 + 50, r0);
L_80AAA16: cyc -= 2; r3 = 0x36u; NZ(r3);
L_80AAA18: cyc -= 2; r0 = ldrsh(r6 + r3);
L_80AAA1A: cyc -= 2; r5 = 0x36u; NZ(r5);
L_80AAA1C: cyc -= 2; r1 = ldrsh(r4 + r5);
L_80AAA1E: cyc -= 2; SUBS(r0, r0, r1);
L_80AAA20: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_80AAA22: cyc -= 2; CMP(r0, 0x0u);
L_80AAA24: cyc -= 2; if (fn == fv) goto L_80AAA28;
L_80AAA26: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80AAA28: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
L_80AAA2A: cyc -= 2; r1 = ldr16(r4 + 54);
L_80AAA2C: cyc -= 2; ADDS(r0, r0, r1);
L_80AAA2E: cyc -= 2; w16(r4 + 54, r0);
L_80AAA30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAA32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9266(void)
{
    REGS();
    switch (pc) {
    case 0x80AAA34u: goto L_80AAA34;
    case 0x80AAA36u: goto L_80AAA36;
    case 0x80AAA38u: goto L_80AAA38;
    case 0x80AAA3Au: goto L_80AAA3A;
    case 0x80AAA3Cu: goto L_80AAA3C;
    case 0x80AAA3Eu: goto L_80AAA3E;
    case 0x80AAA40u: goto L_80AAA40;
    case 0x80AAA42u: goto L_80AAA42;
    case 0x80AAA44u: goto L_80AAA44;
    case 0x80AAA46u: goto L_80AAA46;
    case 0x80AAA48u: goto L_80AAA48;
    case 0x80AAA4Au: goto L_80AAA4A;
    case 0x80AAA4Cu: goto L_80AAA4C;
    case 0x80AAA4Eu: goto L_80AAA4E;
    case 0x80AAA50u: goto L_80AAA50;
    case 0x80AAA52u: goto L_80AAA52;
    case 0x80AAA54u: goto L_80AAA54;
    case 0x80AAA56u: goto L_80AAA56;
    case 0x80AAA58u: goto L_80AAA58;
    case 0x80AAA5Au: goto L_80AAA5A;
    case 0x80AAA5Cu: goto L_80AAA5C;
    case 0x80AAA5Eu: goto L_80AAA5E;
    case 0x80AAA60u: goto L_80AAA60;
    default: goto bad;
    }
L_80AAA34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AAA36: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AAA38: cyc -= 2; r2 = rd8(r1 + 12);
L_80AAA3A: cyc -= 2; CMP(r2, 0x0u);
L_80AAA3C: cyc -= 2; if (!fz) goto L_80AAA48;
L_80AAA3E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AAA40: cyc -= 2; w8(r1 + 12, r0);
L_80AAA42: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80AAA44: cyc -= 2; w8(r1 + 14, r0);
L_80AAA46: cyc -= 2; w8(r1 + 30, r2);
L_80AAA48: cyc -= 2; r0 = rd8(r1 + 14);
L_80AAA4A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AAA4C: cyc -= 2; w8(r1 + 14, r0);
L_80AAA4E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AAA50: cyc -= 2; CMP(r0, 0x0u);
L_80AAA52: cyc -= 2; if (!fz) goto L_80AAA5A;
L_80AAA54: cyc -= 2; r14 = 0x805DA58u;
L_80AAA56: cyc -= 2; { u32 t = r14 + 1968; r14 = 0x80AAA59u; pc = t & ~1u; goto out; }
L_80AAA58: cyc -= 2; goto L_80AAA60;
L_80AAA5A: cyc -= 2; r0 = rd8(r1 + 30);
L_80AAA5C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AAA5E: cyc -= 2; w8(r1 + 30, r0);
L_80AAA60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAA62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9267(void)
{
    REGS();
    switch (pc) {
    case 0x80AAA64u: goto L_80AAA64;
    case 0x80AAA66u: goto L_80AAA66;
    case 0x80AAA68u: goto L_80AAA68;
    case 0x80AAA6Au: goto L_80AAA6A;
    case 0x80AAA6Cu: goto L_80AAA6C;
    case 0x80AAA6Eu: goto L_80AAA6E;
    case 0x80AAA70u: goto L_80AAA70;
    case 0x80AAA72u: goto L_80AAA72;
    case 0x80AAA74u: goto L_80AAA74;
    case 0x80AAA76u: goto L_80AAA76;
    case 0x80AAA78u: goto L_80AAA78;
    case 0x80AAA7Au: goto L_80AAA7A;
    default: goto bad;
    }
L_80AAA64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AAA66: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AAA68: cyc -= 2; r4 = 0x8129C00u;
L_80AAA6A: cyc -= 2; r14 = 0x8001A6Eu;
L_80AAA6C: cyc -= 2; { u32 t = r14 + 3542; r14 = 0x80AAA6Fu; pc = t & ~1u; goto out; }
L_80AAA6E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AAA70: cyc -= 2; ADDS(r0, r0, r4);
L_80AAA72: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AAA74: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AAA76: cyc -= 2; r14 = 0x8000A7Au;
L_80AAA78: cyc -= 2; { u32 t = r14 + 1218; r14 = 0x80AAA7Bu; pc = t & ~1u; goto out; }
L_80AAA7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9268(void)
{
    REGS();
    switch (pc) {
    case 0x80AAA80u: goto L_80AAA80;
    case 0x80AAA82u: goto L_80AAA82;
    case 0x80AAA84u: goto L_80AAA84;
    case 0x80AAA86u: goto L_80AAA86;
    case 0x80AAA88u: goto L_80AAA88;
    case 0x80AAA8Au: goto L_80AAA8A;
    case 0x80AAA8Cu: goto L_80AAA8C;
    case 0x80AAA8Eu: goto L_80AAA8E;
    case 0x80AAA90u: goto L_80AAA90;
    default: goto bad;
    }
L_80AAA80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AAA82: cyc -= 2; r2 = 0x8129C14u;
L_80AAA84: cyc -= 2; r1 = rd8(r0 + 12);
L_80AAA86: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AAA88: cyc -= 2; ADDS(r1, r1, r2);
L_80AAA8A: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AAA8C: cyc -= 2; r14 = 0x8000A90u;
L_80AAA8E: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x80AAA91u; pc = t & ~1u; goto out; }
L_80AAA90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAA92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9269(void)
{
    REGS();
    switch (pc) {
    case 0x80AAA98u: goto L_80AAA98;
    case 0x80AAA9Au: goto L_80AAA9A;
    case 0x80AAA9Cu: goto L_80AAA9C;
    case 0x80AAA9Eu: goto L_80AAA9E;
    case 0x80AAAA0u: goto L_80AAAA0;
    case 0x80AAAA2u: goto L_80AAAA2;
    case 0x80AAAA4u: goto L_80AAAA4;
    case 0x80AAAA6u: goto L_80AAAA6;
    case 0x80AAAA8u: goto L_80AAAA8;
    case 0x80AAAAAu: goto L_80AAAAA;
    case 0x80AAAACu: goto L_80AAAAC;
    case 0x80AAAAEu: goto L_80AAAAE;
    case 0x80AAAB0u: goto L_80AAAB0;
    case 0x80AAAB2u: goto L_80AAAB2;
    case 0x80AAAB4u: goto L_80AAAB4;
    case 0x80AAAB6u: goto L_80AAAB6;
    case 0x80AAAB8u: goto L_80AAAB8;
    case 0x80AAABAu: goto L_80AAABA;
    case 0x80AAABCu: goto L_80AAABC;
    case 0x80AAABEu: goto L_80AAABE;
    case 0x80AAAC0u: goto L_80AAAC0;
    case 0x80AAAC2u: goto L_80AAAC2;
    case 0x80AAAC4u: goto L_80AAAC4;
    case 0x80AAAC6u: goto L_80AAAC6;
    case 0x80AAAC8u: goto L_80AAAC8;
    case 0x80AAACAu: goto L_80AAACA;
    case 0x80AAACCu: goto L_80AAACC;
    case 0x80AAACEu: goto L_80AAACE;
    case 0x80AAAD0u: goto L_80AAAD0;
    default: goto bad;
    }
L_80AAA98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AAA9A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AAA9C: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80AAA9E: cyc -= 2; ADDS(r5, r5, 0x41u);
L_80AAAA0: cyc -= 2; r1 = rd8(r5 + 0);
L_80AAAA2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AAAA4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAAA6: cyc -= 2; CMP(r0, 0x0u);
L_80AAAA8: cyc -= 2; if (fz) goto L_80AAAD0;
L_80AAAAA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AAAAC: cyc -= 2; w8(r2 + 12, r0);
L_80AAAAE: cyc -= 2; r1 = rd8(r2 + 16);
L_80AAAB0: cyc -= 2; r4 = 0x7Fu; NZ(r4);
L_80AAAB2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAAB4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAAB6: cyc -= 2; w8(r2 + 16, r0);
L_80AAAB8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AAABA: cyc -= 2; r1 = 0x53u; NZ(r1);
L_80AAABC: cyc -= 2; r14 = 0x8003AC0u;
L_80AAABE: cyc -= 2; { u32 t = r14 + 2104; r14 = 0x80AAAC1u; pc = t & ~1u; goto out; }
L_80AAAC0: cyc -= 2; r0 = rd8(r5 + 0);
L_80AAAC2: cyc -= 2; r4 &= r0; NZ(r4);
L_80AAAC4: cyc -= 2; CMP(r4, 0x0u);
L_80AAAC6: cyc -= 2; if (!fz) goto L_80AAAD0;
L_80AAAC8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AAACA: cyc -= 2; SUBS(r0, 0u, r0);
L_80AAACC: cyc -= 2; r14 = 0x8051AD0u;
L_80AAACE: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80AAAD1u; pc = t & ~1u; goto out; }
L_80AAAD0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAAD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9270(void)
{
    REGS();
    switch (pc) {
    case 0x80AAAD4u: goto L_80AAAD4;
    case 0x80AAAD6u: goto L_80AAAD6;
    case 0x80AAAD8u: goto L_80AAAD8;
    case 0x80AAADAu: goto L_80AAADA;
    case 0x80AAADCu: goto L_80AAADC;
    case 0x80AAADEu: goto L_80AAADE;
    case 0x80AAAE0u: goto L_80AAAE0;
    case 0x80AAAE2u: goto L_80AAAE2;
    case 0x80AAAE4u: goto L_80AAAE4;
    case 0x80AAAE6u: goto L_80AAAE6;
    case 0x80AAAE8u: goto L_80AAAE8;
    case 0x80AAAEAu: goto L_80AAAEA;
    case 0x80AAAECu: goto L_80AAAEC;
    case 0x80AAAEEu: goto L_80AAAEE;
    case 0x80AAAF0u: goto L_80AAAF0;
    case 0x80AAAF2u: goto L_80AAAF2;
    case 0x80AAAF4u: goto L_80AAAF4;
    case 0x80AAAF6u: goto L_80AAAF6;
    case 0x80AAAF8u: goto L_80AAAF8;
    case 0x80AAAFAu: goto L_80AAAFA;
    case 0x80AAAFCu: goto L_80AAAFC;
    case 0x80AAAFEu: goto L_80AAAFE;
    case 0x80AAB00u: goto L_80AAB00;
    case 0x80AAB02u: goto L_80AAB02;
    case 0x80AAB04u: goto L_80AAB04;
    case 0x80AAB06u: goto L_80AAB06;
    case 0x80AAB08u: goto L_80AAB08;
    case 0x80AAB0Au: goto L_80AAB0A;
    case 0x80AAB0Cu: goto L_80AAB0C;
    case 0x80AAB0Eu: goto L_80AAB0E;
    case 0x80AAB10u: goto L_80AAB10;
    case 0x80AAB12u: goto L_80AAB12;
    case 0x80AAB14u: goto L_80AAB14;
    case 0x80AAB16u: goto L_80AAB16;
    case 0x80AAB18u: goto L_80AAB18;
    case 0x80AAB1Au: goto L_80AAB1A;
    case 0x80AAB1Cu: goto L_80AAB1C;
    case 0x80AAB1Eu: goto L_80AAB1E;
    case 0x80AAB20u: goto L_80AAB20;
    case 0x80AAB22u: goto L_80AAB22;
    case 0x80AAB24u: goto L_80AAB24;
    case 0x80AAB26u: goto L_80AAB26;
    case 0x80AAB28u: goto L_80AAB28;
    case 0x80AAB2Au: goto L_80AAB2A;
    case 0x80AAB2Cu: goto L_80AAB2C;
    case 0x80AAB2Eu: goto L_80AAB2E;
    case 0x80AAB30u: goto L_80AAB30;
    case 0x80AAB32u: goto L_80AAB32;
    case 0x80AAB34u: goto L_80AAB34;
    case 0x80AAB36u: goto L_80AAB36;
    case 0x80AAB38u: goto L_80AAB38;
    case 0x80AAB3Au: goto L_80AAB3A;
    case 0x80AAB3Cu: goto L_80AAB3C;
    case 0x80AAB3Eu: goto L_80AAB3E;
    case 0x80AAB40u: goto L_80AAB40;
    case 0x80AAB42u: goto L_80AAB42;
    case 0x80AAB44u: goto L_80AAB44;
    case 0x80AAB46u: goto L_80AAB46;
    case 0x80AAB48u: goto L_80AAB48;
    case 0x80AAB4Au: goto L_80AAB4A;
    case 0x80AAB4Cu: goto L_80AAB4C;
    case 0x80AAB4Eu: goto L_80AAB4E;
    case 0x80AAB50u: goto L_80AAB50;
    case 0x80AAB52u: goto L_80AAB52;
    case 0x80AAB54u: goto L_80AAB54;
    case 0x80AAB56u: goto L_80AAB56;
    case 0x80AAB58u: goto L_80AAB58;
    case 0x80AAB5Au: goto L_80AAB5A;
    case 0x80AAB5Cu: goto L_80AAB5C;
    case 0x80AAB5Eu: goto L_80AAB5E;
    case 0x80AAB60u: goto L_80AAB60;
    case 0x80AAB62u: goto L_80AAB62;
    case 0x80AAB64u: goto L_80AAB64;
    case 0x80AAB66u: goto L_80AAB66;
    case 0x80AAB68u: goto L_80AAB68;
    case 0x80AAB6Au: goto L_80AAB6A;
    case 0x80AAB6Cu: goto L_80AAB6C;
    case 0x80AAB6Eu: goto L_80AAB6E;
    case 0x80AAB70u: goto L_80AAB70;
    case 0x80AAB72u: goto L_80AAB72;
    case 0x80AAB74u: goto L_80AAB74;
    case 0x80AAB76u: goto L_80AAB76;
    case 0x80AAB78u: goto L_80AAB78;
    case 0x80AAB7Au: goto L_80AAB7A;
    case 0x80AAB7Cu: goto L_80AAB7C;
    case 0x80AAB7Eu: goto L_80AAB7E;
    case 0x80AAB80u: goto L_80AAB80;
    case 0x80AAB82u: goto L_80AAB82;
    case 0x80AAB84u: goto L_80AAB84;
    case 0x80AAB86u: goto L_80AAB86;
    case 0x80AAB88u: goto L_80AAB88;
    case 0x80AAB8Au: goto L_80AAB8A;
    case 0x80AAB8Cu: goto L_80AAB8C;
    case 0x80AAB8Eu: goto L_80AAB8E;
    case 0x80AAB90u: goto L_80AAB90;
    case 0x80AAB92u: goto L_80AAB92;
    default: goto bad;
    }
L_80AAAD4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AAAD6: cyc -= 2; r7 = r8_;
L_80AAAD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80AAADA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AAADC: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80AAADE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AAAE0: cyc -= 2; r8_ = r0;
L_80AAAE2: cyc -= 2; r1 = r8_;
L_80AAAE4: cyc -= 2; w8(r6 + 12, r1);
L_80AAAE6: cyc -= 2; r0 = 0xFFFF0000u;
L_80AAAE8: cyc -= 2; w32(r6 + 32, r0);
L_80AAAEA: cyc -= 2; r2 = 0x2Eu; NZ(r2);
L_80AAAEC: cyc -= 2; r1 = ldrsh(r6 + r2);
L_80AAAEE: cyc -= 2; r2 = 0x3000BF0u;
L_80AAAF0: cyc -= 2; r0 = ldr16(r2 + 6);
L_80AAAF2: cyc -= 2; SUBS(r1, r1, r0);
L_80AAAF4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80AAAF6: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80AAAF8: cyc -= 2; r1 &= r3; NZ(r1);
L_80AAAFA: cyc -= 2; r5 = 0x32u; NZ(r5);
L_80AAAFC: cyc -= 2; r0 = ldrsh(r6 + r5);
L_80AAAFE: cyc -= 2; r2 = ldr16(r2 + 8);
L_80AAB00: cyc -= 2; SUBS(r0, r0, r2);
L_80AAB02: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80AAB04: cyc -= 2; r0 &= r3; NZ(r0);
L_80AAB06: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80AAB08: cyc -= 2; r1 |= r0; NZ(r1);
L_80AAB0A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AAB0C: cyc -= 2; ADDS(r0, r0, 0x76u);
L_80AAB0E: cyc -= 2; w16(r0 + 0, r1);
L_80AAB10: cyc -= 2; r0 = ldr32(r6 + 80);
L_80AAB12: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80AAB14: cyc -= 2; r14 = 0x806EB18u;
L_80AAB16: cyc -= 2; { u32 t = r14 + 2380; r14 = 0x80AAB19u; pc = t & ~1u; goto out; }
L_80AAB18: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AAB1A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80AAB1C: cyc -= 2; r2 = rd8(r6 + 21);
L_80AAB1E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AAB20: cyc -= 2; r14 = 0x806EB24u;
L_80AAB22: cyc -= 2; { u32 t = r14 + 1240; r14 = 0x80AAB25u; pc = t & ~1u; goto out; }
L_80AAB24: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AAB26: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80AAB28: cyc -= 2; r1 = rd8(r2 + 0);
L_80AAB2A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AAB2C: cyc -= 2; SUBS(r0, 0u, r0);
L_80AAB2E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAB30: cyc -= 2; r0 |= r4; NZ(r0);
L_80AAB32: cyc -= 2; w8(r2 + 0, r0);
L_80AAB34: cyc -= 2; r0 = ldr32(r6 + 80);
L_80AAB36: cyc -= 2; r0 = ldr32(r0 + 52);
L_80AAB38: cyc -= 2; w32(r6 + 52, r0);
L_80AAB3A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AAB3C: cyc -= 2; r1 = 0x51u; NZ(r1);
L_80AAB3E: cyc -= 2; r14 = 0x8003B42u;
L_80AAB40: cyc -= 2; { u32 t = r14 + 1974; r14 = 0x80AAB43u; pc = t & ~1u; goto out; }
L_80AAB42: cyc -= 2; r0 = 0x1B5u;
L_80AAB44: cyc -= 2; r14 = 0x80A1B48u;
L_80AAB46: cyc -= 2; { u32 t = r14 + 3896; r14 = 0x80AAB49u; pc = t & ~1u; goto out; }
L_80AAB48: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AAB4A: cyc -= 2; r14 = 0x80AAB4Eu;
L_80AAB4C: cyc -= 2; { u32 t = r14 + 358; r14 = 0x80AAB4Fu; pc = t & ~1u; goto out; }
L_80AAB4E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80AAB50: cyc -= 2; r2 = ldrsh(r6 + r1);
L_80AAB52: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AAB54: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80AAB56: cyc -= 2; ADDS(r5, r2, r1);
L_80AAB58: cyc -= 2; r2 = 0x32u; NZ(r2);
L_80AAB5A: cyc -= 2; r1 = ldrsh(r6 + r2);
L_80AAB5C: cyc -= 2; r0 = rd8(r0 + 1);
L_80AAB5E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AAB60: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AAB62: cyc -= 2; ADDS(r7, r1, r0);
L_80AAB64: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AAB66: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AAB68: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80AAB6A: cyc -= 2; r14 = 0x8003B6Eu;
L_80AAB6C: cyc -= 2; { u32 t = r14 + 1798; r14 = 0x80AAB6Fu; pc = t & ~1u; goto out; }
L_80AAB6E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAB70: cyc -= 2; r14 = 0x8000B74u;
L_80AAB72: cyc -= 2; { u32 t = r14 + 804; r14 = 0x80AAB75u; pc = t & ~1u; goto out; }
L_80AAB74: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AAB76: cyc -= 2; r0 = 0x1FFu;
L_80AAB78: cyc -= 2; r1 &= r0; NZ(r1);
L_80AAB7A: cyc -= 2; r0 = 0x30010A0u;
L_80AAB7C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AAB7E: cyc -= 2; r2 = r8_;
L_80AAB80: cyc -= 2; r0 &= r2; NZ(r0);
L_80AAB82: cyc -= 2; CMP(r0, 0x0u);
L_80AAB84: cyc -= 2; if (fz) { pc = 0x80AABA8u; goto out; }
L_80AAB86: cyc -= 2; ADDS(r4, r4, r1);
L_80AAB88: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AAB8A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80AAB8C: cyc -= 2; CMP(r4, r0);
L_80AAB8E: cyc -= 2; if (fz || fn != fv) { pc = 0x80AABB0u; goto out; }
L_80AAB90: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAB92: cyc -= 2; { pc = 0x80AABB0u; goto out; }
    pc = 0x80AAB94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9271(void)
{
    REGS();
    switch (pc) {
    case 0x80AABA8u: goto L_80AABA8;
    case 0x80AABAAu: goto L_80AABAA;
    case 0x80AABACu: goto L_80AABAC;
    case 0x80AABAEu: goto L_80AABAE;
    case 0x80AABB0u: goto L_80AABB0;
    case 0x80AABB2u: goto L_80AABB2;
    case 0x80AABB4u: goto L_80AABB4;
    case 0x80AABB6u: goto L_80AABB6;
    case 0x80AABB8u: goto L_80AABB8;
    case 0x80AABBAu: goto L_80AABBA;
    case 0x80AABBCu: goto L_80AABBC;
    case 0x80AABBEu: goto L_80AABBE;
    case 0x80AABC0u: goto L_80AABC0;
    case 0x80AABC2u: goto L_80AABC2;
    case 0x80AABC4u: goto L_80AABC4;
    case 0x80AABC6u: goto L_80AABC6;
    case 0x80AABC8u: goto L_80AABC8;
    case 0x80AABCAu: goto L_80AABCA;
    case 0x80AABCCu: goto L_80AABCC;
    default: goto bad;
    }
L_80AABA8: cyc -= 2; SUBS(r4, r4, r1);
L_80AABAA: cyc -= 2; CMP(r4, 0x1Fu);
L_80AABAC: cyc -= 2; if (!fz && fn == fv) goto L_80AABB0;
L_80AABAE: cyc -= 2; r4 = 0x20u; NZ(r4);
L_80AABB0: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80AABB2: cyc -= 2; r0 = ldr32(r6 + 52);
L_80AABB4: cyc -= 2; r14 = 0x8000BB8u;
L_80AABB6: cyc -= 2; { u32 t = r14 + 880; r14 = 0x80AABB9u; pc = t & ~1u; goto out; }
L_80AABB8: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
L_80AABBA: cyc -= 2; w32(r6 + 32, r0);
L_80AABBC: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AABBE: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AABC0: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80AABC2: cyc -= 2; r14 = 0x8003BC6u;
L_80AABC4: cyc -= 2; { u32 t = r14 + 2694; r14 = 0x80AABC7u; pc = t & ~1u; goto out; }
L_80AABC6: cyc -= 2; w8(r6 + 21, r0);
L_80AABC8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80AABCA: cyc -= 2; r8_ = r3;
L_80AABCC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AABCEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9272(void)
{
    REGS();
    switch (pc) {
    case 0x80AABD0u: goto L_80AABD0;
    case 0x80AABD2u: goto L_80AABD2;
    case 0x80AABD4u: goto L_80AABD4;
    case 0x80AABD6u: goto L_80AABD6;
    case 0x80AABD8u: goto L_80AABD8;
    case 0x80AABDAu: goto L_80AABDA;
    case 0x80AABDCu: goto L_80AABDC;
    case 0x80AABDEu: goto L_80AABDE;
    case 0x80AABE0u: goto L_80AABE0;
    case 0x80AABE2u: goto L_80AABE2;
    case 0x80AABE4u: goto L_80AABE4;
    case 0x80AABE6u: goto L_80AABE6;
    case 0x80AABE8u: goto L_80AABE8;
    case 0x80AABEAu: goto L_80AABEA;
    case 0x80AABECu: goto L_80AABEC;
    case 0x80AABEEu: goto L_80AABEE;
    case 0x80AABF0u: goto L_80AABF0;
    case 0x80AABF2u: goto L_80AABF2;
    case 0x80AABF4u: goto L_80AABF4;
    case 0x80AABF6u: goto L_80AABF6;
    case 0x80AABF8u: goto L_80AABF8;
    case 0x80AABFAu: goto L_80AABFA;
    case 0x80AABFCu: goto L_80AABFC;
    case 0x80AABFEu: goto L_80AABFE;
    case 0x80AAC00u: goto L_80AAC00;
    case 0x80AAC02u: goto L_80AAC02;
    case 0x80AAC04u: goto L_80AAC04;
    case 0x80AAC06u: goto L_80AAC06;
    case 0x80AAC08u: goto L_80AAC08;
    case 0x80AAC0Au: goto L_80AAC0A;
    case 0x80AAC0Cu: goto L_80AAC0C;
    case 0x80AAC0Eu: goto L_80AAC0E;
    case 0x80AAC10u: goto L_80AAC10;
    case 0x80AAC12u: goto L_80AAC12;
    case 0x80AAC14u: goto L_80AAC14;
    default: goto bad;
    }
L_80AABD0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AABD2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AABD4: cyc -= 2; r14 = 0x8003BD8u;
L_80AABD6: cyc -= 2; { u32 t = r14 + 1844; r14 = 0x80AABD9u; pc = t & ~1u; goto out; }
L_80AABD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AABDA: cyc -= 2; r14 = 0x806EBDEu;
L_80AABDC: cyc -= 2; { u32 t = r14 + 1278; r14 = 0x80AABDFu; pc = t & ~1u; goto out; }
L_80AABDE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AABE0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AABE2: cyc -= 2; r14 = 0x8003BE6u;
L_80AABE4: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x80AABE7u; pc = t & ~1u; goto out; }
L_80AABE6: cyc -= 2; CMP(r0, 0x0u);
L_80AABE8: cyc -= 2; if (!fz) goto L_80AAC02;
L_80AABEA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AABEC: cyc -= 2; w8(r4 + 12, r0);
L_80AABEE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AABF0: cyc -= 2; w8(r4 + 14, r0);
L_80AABF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AABF4: cyc -= 2; r1 = 0x54u; NZ(r1);
L_80AABF6: cyc -= 2; r14 = 0x8003BFAu;
L_80AABF8: cyc -= 2; { u32 t = r14 + 1790; r14 = 0x80AABFBu; pc = t & ~1u; goto out; }
L_80AABFA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AABFC: cyc -= 2; r14 = 0x80AAC00u;
L_80AABFE: cyc -= 2; { u32 t = r14 + 96; r14 = 0x80AAC01u; pc = t & ~1u; goto out; }
L_80AAC00: cyc -= 2; goto L_80AAC14;
L_80AAC02: cyc -= 2; r0 = rd8(r4 + 14);
L_80AAC04: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AAC06: cyc -= 2; w8(r4 + 14, r0);
L_80AAC08: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AAC0A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80AAC0C: cyc -= 2; CMP(r0, 0xE0u);
L_80AAC0E: cyc -= 2; if (!fc || fz) goto L_80AAC14;
L_80AAC10: cyc -= 2; r14 = 0x805DC14u;
L_80AAC12: cyc -= 2; { u32 t = r14 + 1524; r14 = 0x80AAC15u; pc = t & ~1u; goto out; }
L_80AAC14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9273(void)
{
    REGS();
    switch (pc) {
    case 0x80AAC18u: goto L_80AAC18;
    case 0x80AAC1Au: goto L_80AAC1A;
    case 0x80AAC1Cu: goto L_80AAC1C;
    case 0x80AAC1Eu: goto L_80AAC1E;
    case 0x80AAC20u: goto L_80AAC20;
    case 0x80AAC22u: goto L_80AAC22;
    case 0x80AAC24u: goto L_80AAC24;
    case 0x80AAC26u: goto L_80AAC26;
    case 0x80AAC28u: goto L_80AAC28;
    case 0x80AAC2Au: goto L_80AAC2A;
    case 0x80AAC2Cu: goto L_80AAC2C;
    case 0x80AAC2Eu: goto L_80AAC2E;
    case 0x80AAC30u: goto L_80AAC30;
    case 0x80AAC32u: goto L_80AAC32;
    case 0x80AAC34u: goto L_80AAC34;
    case 0x80AAC36u: goto L_80AAC36;
    case 0x80AAC38u: goto L_80AAC38;
    case 0x80AAC3Au: goto L_80AAC3A;
    case 0x80AAC3Cu: goto L_80AAC3C;
    case 0x80AAC3Eu: goto L_80AAC3E;
    case 0x80AAC40u: goto L_80AAC40;
    case 0x80AAC42u: goto L_80AAC42;
    case 0x80AAC44u: goto L_80AAC44;
    case 0x80AAC46u: goto L_80AAC46;
    case 0x80AAC48u: goto L_80AAC48;
    case 0x80AAC4Au: goto L_80AAC4A;
    case 0x80AAC4Cu: goto L_80AAC4C;
    case 0x80AAC4Eu: goto L_80AAC4E;
    case 0x80AAC50u: goto L_80AAC50;
    case 0x80AAC52u: goto L_80AAC52;
    case 0x80AAC54u: goto L_80AAC54;
    case 0x80AAC56u: goto L_80AAC56;
    case 0x80AAC58u: goto L_80AAC58;
    case 0x80AAC5Au: goto L_80AAC5A;
    case 0x80AAC5Cu: goto L_80AAC5C;
    default: goto bad;
    }
L_80AAC18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AAC1A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAC1C: cyc -= 2; r14 = 0x8003C20u;
L_80AAC1E: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x80AAC21u; pc = t & ~1u; goto out; }
L_80AAC20: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAC22: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AAC24: cyc -= 2; r1 = rd8(r0 + 0);
L_80AAC26: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AAC28: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAC2A: cyc -= 2; CMP(r0, 0x0u);
L_80AAC2C: cyc -= 2; if (fz) goto L_80AAC42;
L_80AAC2E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AAC30: cyc -= 2; w8(r4 + 12, r0);
L_80AAC32: cyc -= 2; r1 = rd8(r4 + 16);
L_80AAC34: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AAC36: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAC38: cyc -= 2; w8(r4 + 16, r0);
L_80AAC3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAC3C: cyc -= 2; r1 = 0x53u; NZ(r1);
L_80AAC3E: cyc -= 2; r14 = 0x8003C42u;
L_80AAC40: cyc -= 2; { u32 t = r14 + 1718; r14 = 0x80AAC43u; pc = t & ~1u; goto out; }
L_80AAC42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AAC44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AAC46: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAC48: cyc -= 2; r14 = 0x8003C4Cu;
L_80AAC4A: cyc -= 2; { u32 t = r14 + 1728; r14 = 0x80AAC4Du; pc = t & ~1u; goto out; }
L_80AAC4C: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_80AAC4E: cyc -= 2; r1 = rd8(r4 + 0);
L_80AAC50: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AAC52: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAC54: cyc -= 2; CMP(r0, 0x0u);
L_80AAC56: cyc -= 2; if (fz) goto L_80AAC5C;
L_80AAC58: cyc -= 2; r14 = 0x805DC5Cu;
L_80AAC5A: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80AAC5Du; pc = t & ~1u; goto out; }
L_80AAC5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAC5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9274(void)
{
    REGS();
    switch (pc) {
    case 0x80AAC60u: goto L_80AAC60;
    case 0x80AAC62u: goto L_80AAC62;
    case 0x80AAC64u: goto L_80AAC64;
    case 0x80AAC66u: goto L_80AAC66;
    case 0x80AAC68u: goto L_80AAC68;
    case 0x80AAC6Au: goto L_80AAC6A;
    case 0x80AAC6Cu: goto L_80AAC6C;
    case 0x80AAC6Eu: goto L_80AAC6E;
    case 0x80AAC70u: goto L_80AAC70;
    case 0x80AAC72u: goto L_80AAC72;
    case 0x80AAC74u: goto L_80AAC74;
    case 0x80AAC76u: goto L_80AAC76;
    case 0x80AAC78u: goto L_80AAC78;
    case 0x80AAC7Au: goto L_80AAC7A;
    case 0x80AAC7Cu: goto L_80AAC7C;
    case 0x80AAC7Eu: goto L_80AAC7E;
    case 0x80AAC80u: goto L_80AAC80;
    case 0x80AAC82u: goto L_80AAC82;
    case 0x80AAC84u: goto L_80AAC84;
    case 0x80AAC86u: goto L_80AAC86;
    case 0x80AAC88u: goto L_80AAC88;
    case 0x80AAC8Au: goto L_80AAC8A;
    case 0x80AAC8Cu: goto L_80AAC8C;
    case 0x80AAC8Eu: goto L_80AAC8E;
    case 0x80AAC90u: goto L_80AAC90;
    case 0x80AAC92u: goto L_80AAC92;
    case 0x80AAC94u: goto L_80AAC94;
    case 0x80AAC96u: goto L_80AAC96;
    case 0x80AAC98u: goto L_80AAC98;
    case 0x80AAC9Au: goto L_80AAC9A;
    case 0x80AAC9Cu: goto L_80AAC9C;
    case 0x80AAC9Eu: goto L_80AAC9E;
    case 0x80AACA0u: goto L_80AACA0;
    case 0x80AACA2u: goto L_80AACA2;
    case 0x80AACA4u: goto L_80AACA4;
    case 0x80AACA6u: goto L_80AACA6;
    case 0x80AACA8u: goto L_80AACA8;
    case 0x80AACAAu: goto L_80AACAA;
    case 0x80AACACu: goto L_80AACAC;
    case 0x80AACAEu: goto L_80AACAE;
    default: goto bad;
    }
L_80AAC60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AAC62: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AAC64: cyc -= 2; ADDS(r7, r6, 0x0u);
L_80AAC66: cyc -= 2; ADDS(r7, r7, 0x76u);
L_80AAC68: cyc -= 2; r4 = ldr16(r7 + 0);
L_80AAC6A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80AAC6C: cyc -= 2; r0 = ldrsh(r6 + r1);
L_80AAC6E: cyc -= 2; r3 = 0x3000BF0u;
L_80AAC70: cyc -= 2; r1 = ldr16(r3 + 6);
L_80AAC72: cyc -= 2; SUBS(r0, r0, r1);
L_80AAC74: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
L_80AAC76: cyc -= 2; r2 = 0x3Fu; NZ(r2);
L_80AAC78: cyc -= 2; r5 &= r2; NZ(r5);
L_80AAC7A: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80AAC7C: cyc -= 2; r0 = ldrsh(r6 + r1);
L_80AAC7E: cyc -= 2; r1 = ldr16(r3 + 8);
L_80AAC80: cyc -= 2; SUBS(r0, r0, r1);
L_80AAC82: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80AAC84: cyc -= 2; r0 &= r2; NZ(r0);
L_80AAC86: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80AAC88: cyc -= 2; r5 |= r0; NZ(r5);
L_80AAC8A: cyc -= 2; CMP(r4, r5);
L_80AAC8C: cyc -= 2; if (fz) goto L_80AACAE;
L_80AAC8E: cyc -= 2; w16(r7 + 0, r5);
L_80AAC90: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AAC92: cyc -= 2; r14 = 0x7FFFC96u;
L_80AAC94: cyc -= 2; { u32 t = r14 + 1618; r14 = 0x80AAC97u; pc = t & ~1u; goto out; }
L_80AAC96: cyc -= 2; CMP(r0, 0x13u);
L_80AAC98: cyc -= 2; if (fz) goto L_80AAC9E;
L_80AAC9A: cyc -= 2; CMP(r0, 0x34u);
L_80AAC9C: cyc -= 2; if (!fz) goto L_80AACAE;
L_80AAC9E: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_80AACA0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AACA2: cyc -= 2; r1 = ldr16(r7 + 0);
L_80AACA4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AACA6: cyc -= 2; ADDS(r2, r2, 0x38u);
L_80AACA8: cyc -= 2; r2 = rd8(r2 + 0);
L_80AACAA: cyc -= 2; r14 = 0x807ACAEu;
L_80AACAC: cyc -= 2; { u32 t = r14 + 1358; r14 = 0x80AACAFu; pc = t & ~1u; goto out; }
L_80AACAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AACB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9275(void)
{
    REGS();
    switch (pc) {
    case 0x80AACB4u: goto L_80AACB4;
    case 0x80AACB6u: goto L_80AACB6;
    case 0x80AACB8u: goto L_80AACB8;
    case 0x80AACBAu: goto L_80AACBA;
    case 0x80AACBCu: goto L_80AACBC;
    case 0x80AACBEu: goto L_80AACBE;
    case 0x80AACC0u: goto L_80AACC0;
    case 0x80AACC2u: goto L_80AACC2;
    case 0x80AACC4u: goto L_80AACC4;
    default: goto bad;
    }
L_80AACB4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AACB6: cyc -= 2; r0 = rd8(r1 + 10);
L_80AACB8: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80AACBA: cyc -= 2; r1 = rd8(r1 + 15);
L_80AACBC: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AACBE: cyc -= 2; r0 |= r1; NZ(r0);
L_80AACC0: cyc -= 2; r1 = 0x8129C24u;
L_80AACC2: cyc -= 2; ADDS(r0, r0, r1);
L_80AACC4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AACC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9276(void)
{
    REGS();
    switch (pc) {
    case 0x80AACCCu: goto L_80AACCC;
    case 0x80AACCEu: goto L_80AACCE;
    case 0x80AACD0u: goto L_80AACD0;
    case 0x80AACD2u: goto L_80AACD2;
    case 0x80AACD4u: goto L_80AACD4;
    case 0x80AACD6u: goto L_80AACD6;
    case 0x80AACD8u: goto L_80AACD8;
    case 0x80AACDAu: goto L_80AACDA;
    case 0x80AACDCu: goto L_80AACDC;
    case 0x80AACDEu: goto L_80AACDE;
    case 0x80AACE0u: goto L_80AACE0;
    case 0x80AACE2u: goto L_80AACE2;
    default: goto bad;
    }
L_80AACCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AACCE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AACD0: cyc -= 2; r4 = 0x8129CC4u;
L_80AACD2: cyc -= 2; r14 = 0x8001CD6u;
L_80AACD4: cyc -= 2; { u32 t = r14 + 2926; r14 = 0x80AACD7u; pc = t & ~1u; goto out; }
L_80AACD6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AACD8: cyc -= 2; ADDS(r0, r0, r4);
L_80AACDA: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AACDC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AACDE: cyc -= 2; r14 = 0x8000CE2u;
L_80AACE0: cyc -= 2; { u32 t = r14 + 602; r14 = 0x80AACE3u; pc = t & ~1u; goto out; }
L_80AACE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AACE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9277(void)
{
    REGS();
    switch (pc) {
    case 0x80AACE8u: goto L_80AACE8;
    case 0x80AACEAu: goto L_80AACEA;
    case 0x80AACECu: goto L_80AACEC;
    case 0x80AACEEu: goto L_80AACEE;
    case 0x80AACF0u: goto L_80AACF0;
    case 0x80AACF2u: goto L_80AACF2;
    case 0x80AACF4u: goto L_80AACF4;
    case 0x80AACF6u: goto L_80AACF6;
    case 0x80AACF8u: goto L_80AACF8;
    default: goto bad;
    }
L_80AACE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AACEA: cyc -= 2; r2 = 0x8129CD8u;
L_80AACEC: cyc -= 2; r1 = rd8(r0 + 12);
L_80AACEE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AACF0: cyc -= 2; ADDS(r1, r1, r2);
L_80AACF2: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AACF4: cyc -= 2; r14 = 0x8000CF8u;
L_80AACF6: cyc -= 2; { u32 t = r14 + 580; r14 = 0x80AACF9u; pc = t & ~1u; goto out; }
L_80AACF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AACFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9278(void)
{
    REGS();
    switch (pc) {
    case 0x80AAD00u: goto L_80AAD00;
    case 0x80AAD02u: goto L_80AAD02;
    case 0x80AAD04u: goto L_80AAD04;
    case 0x80AAD06u: goto L_80AAD06;
    case 0x80AAD08u: goto L_80AAD08;
    case 0x80AAD0Au: goto L_80AAD0A;
    case 0x80AAD0Cu: goto L_80AAD0C;
    case 0x80AAD0Eu: goto L_80AAD0E;
    case 0x80AAD10u: goto L_80AAD10;
    case 0x80AAD12u: goto L_80AAD12;
    case 0x80AAD14u: goto L_80AAD14;
    case 0x80AAD16u: goto L_80AAD16;
    case 0x80AAD18u: goto L_80AAD18;
    case 0x80AAD1Au: goto L_80AAD1A;
    case 0x80AAD1Cu: goto L_80AAD1C;
    case 0x80AAD1Eu: goto L_80AAD1E;
    case 0x80AAD20u: goto L_80AAD20;
    case 0x80AAD22u: goto L_80AAD22;
    case 0x80AAD24u: goto L_80AAD24;
    case 0x80AAD26u: goto L_80AAD26;
    case 0x80AAD28u: goto L_80AAD28;
    case 0x80AAD2Au: goto L_80AAD2A;
    case 0x80AAD2Cu: goto L_80AAD2C;
    case 0x80AAD2Eu: goto L_80AAD2E;
    case 0x80AAD30u: goto L_80AAD30;
    case 0x80AAD32u: goto L_80AAD32;
    case 0x80AAD34u: goto L_80AAD34;
    case 0x80AAD36u: goto L_80AAD36;
    case 0x80AAD38u: goto L_80AAD38;
    default: goto bad;
    }
L_80AAD00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AAD02: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AAD04: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80AAD06: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AAD08: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80AAD0A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AAD0C: cyc -= 2; SUBS(r0, 0u, r0);
L_80AAD0E: cyc -= 2; CMP(r1, r0);
L_80AAD10: cyc -= 2; if (fn == fv) goto L_80AAD38;
L_80AAD12: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AAD14: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AAD16: cyc -= 2; w8(r2 + 12, r0);
L_80AAD18: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AAD1A: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80AAD1C: cyc -= 2; r0 = rd8(r0 + 0);
L_80AAD1E: cyc -= 2; w8(r2 + 21, r0);
L_80AAD20: cyc -= 2; r0 = rd8(r2 + 10);
L_80AAD22: cyc -= 2; r1 ^= r0; NZ(r1);
L_80AAD24: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80AAD26: cyc -= 2; r0 = rd8(r2 + 21);
L_80AAD28: cyc -= 2; SUBS(r0, r0, r1);
L_80AAD2A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AAD2C: cyc -= 2; CMP(r0, 0x2u);
L_80AAD2E: cyc -= 2; if (fc && !fz) goto L_80AAD32;
L_80AAD30: cyc -= 2; w8(r2 + 21, r1);
L_80AAD32: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80AAD34: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AAD36: cyc -= 2; w16(r2 + 36, r0);
L_80AAD38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAD3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9279(void)
{
    REGS();
    switch (pc) {
    case 0x80AAD3Cu: goto L_80AAD3C;
    case 0x80AAD3Eu: goto L_80AAD3E;
    case 0x80AAD40u: goto L_80AAD40;
    case 0x80AAD42u: goto L_80AAD42;
    case 0x80AAD44u: goto L_80AAD44;
    case 0x80AAD46u: goto L_80AAD46;
    case 0x80AAD48u: goto L_80AAD48;
    case 0x80AAD4Au: goto L_80AAD4A;
    case 0x80AAD4Cu: goto L_80AAD4C;
    case 0x80AAD4Eu: goto L_80AAD4E;
    case 0x80AAD50u: goto L_80AAD50;
    case 0x80AAD52u: goto L_80AAD52;
    default: goto bad;
    }
L_80AAD3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AAD3E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AAD40: cyc -= 2; w8(r0 + 12, r1);
L_80AAD42: cyc -= 2; r1 = rd8(r0 + 10);
L_80AAD44: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80AAD46: cyc -= 2; w8(r0 + 21, r1);
L_80AAD48: cyc -= 2; r1 = 0xFFFCu;
L_80AAD4A: cyc -= 2; w16(r0 + 54, r1);
L_80AAD4C: cyc -= 2; r1 = rd8(r0 + 10);
L_80AAD4E: cyc -= 2; r14 = 0x8003D52u;
L_80AAD50: cyc -= 2; { u32 t = r14 + 1446; r14 = 0x80AAD53u; pc = t & ~1u; goto out; }
L_80AAD52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAD54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9280(void)
{
    REGS();
    switch (pc) {
    case 0x80AAD58u: goto L_80AAD58;
    case 0x80AAD5Au: goto L_80AAD5A;
    case 0x80AAD5Cu: goto L_80AAD5C;
    case 0x80AAD5Eu: goto L_80AAD5E;
    case 0x80AAD60u: goto L_80AAD60;
    case 0x80AAD62u: goto L_80AAD62;
    case 0x80AAD64u: goto L_80AAD64;
    case 0x80AAD66u: goto L_80AAD66;
    case 0x80AAD68u: goto L_80AAD68;
    case 0x80AAD6Au: goto L_80AAD6A;
    case 0x80AAD6Cu: goto L_80AAD6C;
    case 0x80AAD6Eu: goto L_80AAD6E;
    case 0x80AAD70u: goto L_80AAD70;
    case 0x80AAD72u: goto L_80AAD72;
    case 0x80AAD74u: goto L_80AAD74;
    case 0x80AAD76u: goto L_80AAD76;
    case 0x80AAD78u: goto L_80AAD78;
    case 0x80AAD7Au: goto L_80AAD7A;
    case 0x80AAD7Cu: goto L_80AAD7C;
    case 0x80AAD7Eu: goto L_80AAD7E;
    case 0x80AAD80u: goto L_80AAD80;
    case 0x80AAD82u: goto L_80AAD82;
    case 0x80AAD84u: goto L_80AAD84;
    case 0x80AAD86u: goto L_80AAD86;
    case 0x80AAD88u: goto L_80AAD88;
    case 0x80AAD8Au: goto L_80AAD8A;
    case 0x80AAD8Cu: goto L_80AAD8C;
    case 0x80AAD8Eu: goto L_80AAD8E;
    case 0x80AAD90u: goto L_80AAD90;
    case 0x80AAD92u: goto L_80AAD92;
    case 0x80AAD94u: goto L_80AAD94;
    case 0x80AAD96u: goto L_80AAD96;
    case 0x80AAD98u: goto L_80AAD98;
    case 0x80AAD9Au: goto L_80AAD9A;
    case 0x80AAD9Cu: goto L_80AAD9C;
    case 0x80AAD9Eu: goto L_80AAD9E;
    case 0x80AADA0u: goto L_80AADA0;
    case 0x80AADA2u: goto L_80AADA2;
    case 0x80AADA4u: goto L_80AADA4;
    case 0x80AADA6u: goto L_80AADA6;
    case 0x80AADA8u: goto L_80AADA8;
    case 0x80AADAAu: goto L_80AADAA;
    case 0x80AADACu: goto L_80AADAC;
    default: goto bad;
    }
L_80AAD58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AAD5A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAD5C: cyc -= 2; r14 = 0x8003D60u;
L_80AAD5E: cyc -= 2; { u32 t = r14 + 1452; r14 = 0x80AAD61u; pc = t & ~1u; goto out; }
L_80AAD60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAD62: cyc -= 2; r14 = 0x80ADD66u;
L_80AAD64: cyc -= 2; { u32 t = r14 + 2186; r14 = 0x80AAD67u; pc = t & ~1u; goto out; }
L_80AAD66: cyc -= 2; CMP(r0, 0x0u);
L_80AAD68: cyc -= 2; if (!fz) goto L_80AAD78;
L_80AAD6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAD6C: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AAD6E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AAD70: cyc -= 2; r14 = 0x80A1D74u;
L_80AAD72: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x80AAD75u; pc = t & ~1u; goto out; }
L_80AAD74: cyc -= 2; r14 = 0x805DD78u;
L_80AAD76: cyc -= 2; { u32 t = r14 + 1168; r14 = 0x80AAD79u; pc = t & ~1u; goto out; }
L_80AAD78: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAD7A: cyc -= 2; r14 = 0x80AAD7Eu;
L_80AAD7C: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80AAD7Fu; pc = t & ~1u; goto out; }
L_80AAD7E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AAD80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AAD82: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAD84: cyc -= 2; r14 = 0x8003D88u;
L_80AAD86: cyc -= 2; { u32 t = r14 + 1412; r14 = 0x80AAD89u; pc = t & ~1u; goto out; }
L_80AAD88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAD8A: cyc -= 2; r14 = 0x80ADD8Eu;
L_80AAD8C: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x80AAD8Fu; pc = t & ~1u; goto out; }
L_80AAD8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAD90: cyc -= 2; r14 = 0x80AAD94u;
L_80AAD92: cyc -= 2; { u32 t = r14 + 92; r14 = 0x80AAD95u; pc = t & ~1u; goto out; }
L_80AAD94: cyc -= 2; CMP(r0, 0x0u);
L_80AAD96: cyc -= 2; if (!fz) goto L_80AADAC;
L_80AAD98: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AAD9A: cyc -= 2; CMP(r0, 0x0u);
L_80AAD9C: cyc -= 2; if (fz) goto L_80AADAC;
L_80AAD9E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AADA0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AADA2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AADA4: cyc -= 2; r14 = 0x80A1DA8u;
L_80AADA6: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x80AADA9u; pc = t & ~1u; goto out; }
L_80AADA8: cyc -= 2; r14 = 0x805DDACu;
L_80AADAA: cyc -= 2; { u32 t = r14 + 1116; r14 = 0x80AADADu; pc = t & ~1u; goto out; }
L_80AADAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AADAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9281(void)
{
    REGS();
    switch (pc) {
    case 0x80AADB0u: goto L_80AADB0;
    case 0x80AADB2u: goto L_80AADB2;
    case 0x80AADB4u: goto L_80AADB4;
    case 0x80AADB6u: goto L_80AADB6;
    case 0x80AADB8u: goto L_80AADB8;
    case 0x80AADBAu: goto L_80AADBA;
    case 0x80AADBCu: goto L_80AADBC;
    case 0x80AADBEu: goto L_80AADBE;
    case 0x80AADC0u: goto L_80AADC0;
    case 0x80AADC2u: goto L_80AADC2;
    case 0x80AADC4u: goto L_80AADC4;
    case 0x80AADC6u: goto L_80AADC6;
    case 0x80AADC8u: goto L_80AADC8;
    case 0x80AADCAu: goto L_80AADCA;
    case 0x80AADCCu: goto L_80AADCC;
    case 0x80AADCEu: goto L_80AADCE;
    case 0x80AADD0u: goto L_80AADD0;
    case 0x80AADD2u: goto L_80AADD2;
    case 0x80AADD4u: goto L_80AADD4;
    case 0x80AADD6u: goto L_80AADD6;
    case 0x80AADD8u: goto L_80AADD8;
    case 0x80AADDAu: goto L_80AADDA;
    case 0x80AADDCu: goto L_80AADDC;
    case 0x80AADDEu: goto L_80AADDE;
    case 0x80AADE0u: goto L_80AADE0;
    case 0x80AADE2u: goto L_80AADE2;
    case 0x80AADE4u: goto L_80AADE4;
    case 0x80AADE6u: goto L_80AADE6;
    case 0x80AADE8u: goto L_80AADE8;
    case 0x80AADEAu: goto L_80AADEA;
    case 0x80AADECu: goto L_80AADEC;
    default: goto bad;
    }
L_80AADB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AADB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AADB4: cyc -= 2; r14 = 0x8003DB8u;
L_80AADB6: cyc -= 2; { u32 t = r14 + 1736; r14 = 0x80AADB9u; pc = t & ~1u; goto out; }
L_80AADB8: cyc -= 2; CMP(r0, 0x2u);
L_80AADBA: cyc -= 2; if (fz) goto L_80AADD6;
L_80AADBC: cyc -= 2; CMP(r0, 0x2u);
L_80AADBE: cyc -= 2; if (fc && !fz) goto L_80AADC6;
L_80AADC0: cyc -= 2; CMP(r0, 0x1u);
L_80AADC2: cyc -= 2; if (fz) goto L_80AADCC;
L_80AADC4: cyc -= 2; goto L_80AADEA;
L_80AADC6: cyc -= 2; CMP(r0, 0x3u);
L_80AADC8: cyc -= 2; if (fz) goto L_80AADE0;
L_80AADCA: cyc -= 2; goto L_80AADEA;
L_80AADCC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AADCE: cyc -= 2; r14 = 0x8003DD2u;
L_80AADD0: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x80AADD3u; pc = t & ~1u; goto out; }
L_80AADD2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AADD4: cyc -= 2; goto L_80AADEC;
L_80AADD6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AADD8: cyc -= 2; r14 = 0x8003DDCu;
L_80AADDA: cyc -= 2; { u32 t = r14 + 1636; r14 = 0x80AADDDu; pc = t & ~1u; goto out; }
L_80AADDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AADDE: cyc -= 2; goto L_80AADEC;
L_80AADE0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AADE2: cyc -= 2; r14 = 0x8003DE6u;
L_80AADE4: cyc -= 2; { u32 t = r14 + 1630; r14 = 0x80AADE7u; pc = t & ~1u; goto out; }
L_80AADE6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AADE8: cyc -= 2; goto L_80AADEC;
L_80AADEA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AADEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AADEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9282(void)
{
    REGS();
    switch (pc) {
    case 0x80AADF0u: goto L_80AADF0;
    case 0x80AADF2u: goto L_80AADF2;
    case 0x80AADF4u: goto L_80AADF4;
    case 0x80AADF6u: goto L_80AADF6;
    case 0x80AADF8u: goto L_80AADF8;
    case 0x80AADFAu: goto L_80AADFA;
    case 0x80AADFCu: goto L_80AADFC;
    case 0x80AADFEu: goto L_80AADFE;
    case 0x80AAE00u: goto L_80AAE00;
    case 0x80AAE02u: goto L_80AAE02;
    case 0x80AAE04u: goto L_80AAE04;
    case 0x80AAE06u: goto L_80AAE06;
    case 0x80AAE08u: goto L_80AAE08;
    case 0x80AAE0Au: goto L_80AAE0A;
    case 0x80AAE0Cu: goto L_80AAE0C;
    case 0x80AAE0Eu: goto L_80AAE0E;
    case 0x80AAE10u: goto L_80AAE10;
    case 0x80AAE12u: goto L_80AAE12;
    case 0x80AAE14u: goto L_80AAE14;
    case 0x80AAE16u: goto L_80AAE16;
    case 0x80AAE18u: goto L_80AAE18;
    case 0x80AAE1Au: goto L_80AAE1A;
    case 0x80AAE1Cu: goto L_80AAE1C;
    case 0x80AAE1Eu: goto L_80AAE1E;
    case 0x80AAE20u: goto L_80AAE20;
    case 0x80AAE22u: goto L_80AAE22;
    case 0x80AAE24u: goto L_80AAE24;
    case 0x80AAE26u: goto L_80AAE26;
    case 0x80AAE28u: goto L_80AAE28;
    case 0x80AAE2Au: goto L_80AAE2A;
    case 0x80AAE2Cu: goto L_80AAE2C;
    case 0x80AAE2Eu: goto L_80AAE2E;
    case 0x80AAE30u: goto L_80AAE30;
    case 0x80AAE32u: goto L_80AAE32;
    case 0x80AAE34u: goto L_80AAE34;
    case 0x80AAE36u: goto L_80AAE36;
    case 0x80AAE38u: goto L_80AAE38;
    case 0x80AAE3Au: goto L_80AAE3A;
    case 0x80AAE3Cu: goto L_80AAE3C;
    case 0x80AAE3Eu: goto L_80AAE3E;
    case 0x80AAE40u: goto L_80AAE40;
    case 0x80AAE42u: goto L_80AAE42;
    case 0x80AAE44u: goto L_80AAE44;
    case 0x80AAE46u: goto L_80AAE46;
    case 0x80AAE48u: goto L_80AAE48;
    case 0x80AAE4Au: goto L_80AAE4A;
    default: goto bad;
    }
L_80AADF0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AADF2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AADF4: cyc -= 2; r0 = ldr32(r6 + 80);
L_80AADF6: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80AADF8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AADFA: cyc -= 2; ADDS(r4, r4, 0x20u);
L_80AADFC: cyc -= 2; r1 = ldr32(r4 + 0);
L_80AADFE: cyc -= 2; CMP(r1, 0x0u);
L_80AAE00: cyc -= 2; if (fz) goto L_80AAE40;
L_80AAE02: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AAE04: cyc -= 2; r14 = 0x8016E08u;
L_80AAE06: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x80AAE09u; pc = t & ~1u; goto out; }
L_80AAE08: cyc -= 2; CMP(r0, 0x0u);
L_80AAE0A: cyc -= 2; if (fz) goto L_80AAE40;
L_80AAE0C: cyc -= 2; r1 = ldr32(r4 + 0);
L_80AAE0E: cyc -= 2; r0 = rd8(r1 + 12);
L_80AAE10: cyc -= 2; CMP(r0, 0x2u);
L_80AAE12: cyc -= 2; if (fc && !fz) goto L_80AAE36;
L_80AAE14: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AAE16: cyc -= 2; w8(r1 + 12, r0);
L_80AAE18: cyc -= 2; r1 = ldr32(r4 + 0);
L_80AAE1A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80AAE1C: cyc -= 2; w8(r1 + 14, r0);
L_80AAE1E: cyc -= 2; r2 = ldr32(r4 + 0);
L_80AAE20: cyc -= 2; r0 = rd8(r2 + 24);
L_80AAE22: cyc -= 2; r3 = 0x4u; NZ(r3);
L_80AAE24: cyc -= 2; SUBS(r3, 0u, r3);
L_80AAE26: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80AAE28: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAE2A: cyc -= 2; w8(r2 + 24, r0);
L_80AAE2C: cyc -= 2; r0 = ldr32(r4 + 0);
L_80AAE2E: cyc -= 2; r1 = 0x45u; NZ(r1);
L_80AAE30: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AAE32: cyc -= 2; r14 = 0x80A1E36u;
L_80AAE34: cyc -= 2; { u32 t = r14 + 914; r14 = 0x80AAE37u; pc = t & ~1u; goto out; }
L_80AAE36: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80AAE38: cyc -= 2; r14 = 0x805DE3Cu;
L_80AAE3A: cyc -= 2; { u32 t = r14 + 1032; r14 = 0x80AAE3Du; pc = t & ~1u; goto out; }
L_80AAE3C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AAE3E: cyc -= 2; goto L_80AAE4A;
L_80AAE40: cyc -= 2; ADDS(r4, r4, 0x4u);
L_80AAE42: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80AAE44: cyc -= 2; CMP(r5, 0x3u);
L_80AAE46: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AADFCu; goto out; } goto L_80AADFC; }
L_80AAE48: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AAE4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAE4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9283(void)
{
    REGS();
    switch (pc) {
    case 0x80AAE4Cu: goto L_80AAE4C;
    case 0x80AAE4Eu: goto L_80AAE4E;
    case 0x80AAE50u: goto L_80AAE50;
    case 0x80AAE52u: goto L_80AAE52;
    case 0x80AAE54u: goto L_80AAE54;
    case 0x80AAE56u: goto L_80AAE56;
    case 0x80AAE58u: goto L_80AAE58;
    case 0x80AAE5Au: goto L_80AAE5A;
    case 0x80AAE5Cu: goto L_80AAE5C;
    case 0x80AAE5Eu: goto L_80AAE5E;
    case 0x80AAE60u: goto L_80AAE60;
    case 0x80AAE62u: goto L_80AAE62;
    case 0x80AAE64u: goto L_80AAE64;
    case 0x80AAE66u: goto L_80AAE66;
    case 0x80AAE68u: goto L_80AAE68;
    case 0x80AAE6Au: goto L_80AAE6A;
    case 0x80AAE6Cu: goto L_80AAE6C;
    case 0x80AAE6Eu: goto L_80AAE6E;
    default: goto bad;
    }
L_80AAE4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AAE4E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAE50: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AAE52: cyc -= 2; r0 = rd8(r0 + 24);
L_80AAE54: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80AAE56: cyc -= 2; CMP(r0, 0x0u);
L_80AAE58: cyc -= 2; if (!fz) goto L_80AAE5E;
L_80AAE5A: cyc -= 2; r14 = 0x805DE5Eu;
L_80AAE5C: cyc -= 2; { u32 t = r14 + 938; r14 = 0x80AAE5Fu; pc = t & ~1u; goto out; }
L_80AAE5E: cyc -= 2; r0 = 0x8129D20u;
L_80AAE60: cyc -= 2; r1 = rd8(r4 + 12);
L_80AAE62: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AAE64: cyc -= 2; ADDS(r1, r1, r0);
L_80AAE66: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AAE68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAE6A: cyc -= 2; r14 = 0x8000E6Eu;
L_80AAE6C: cyc -= 2; { u32 t = r14 + 206; r14 = 0x80AAE6Fu; pc = t & ~1u; goto out; }
L_80AAE6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAE70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9284(void)
{
    REGS();
    switch (pc) {
    case 0x80AAE74u: goto L_80AAE74;
    case 0x80AAE76u: goto L_80AAE76;
    case 0x80AAE78u: goto L_80AAE78;
    case 0x80AAE7Au: goto L_80AAE7A;
    case 0x80AAE7Cu: goto L_80AAE7C;
    case 0x80AAE7Eu: goto L_80AAE7E;
    case 0x80AAE80u: goto L_80AAE80;
    case 0x80AAE82u: goto L_80AAE82;
    case 0x80AAE84u: goto L_80AAE84;
    case 0x80AAE86u: goto L_80AAE86;
    case 0x80AAE88u: goto L_80AAE88;
    case 0x80AAE8Au: goto L_80AAE8A;
    case 0x80AAE8Cu: goto L_80AAE8C;
    case 0x80AAE8Eu: goto L_80AAE8E;
    case 0x80AAE90u: goto L_80AAE90;
    case 0x80AAE92u: goto L_80AAE92;
    case 0x80AAE94u: goto L_80AAE94;
    case 0x80AAE96u: goto L_80AAE96;
    case 0x80AAE98u: goto L_80AAE98;
    case 0x80AAE9Au: goto L_80AAE9A;
    case 0x80AAE9Cu: goto L_80AAE9C;
    default: goto bad;
    }
L_80AAE74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AAE76: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AAE78: cyc -= 2; r0 = ldr32(r2 + 80);
L_80AAE7A: cyc -= 2; r0 = ldr32(r0 + 44);
L_80AAE7C: cyc -= 2; w32(r2 + 116, r0);
L_80AAE7E: cyc -= 2; r0 = rd8(r2 + 10);
L_80AAE80: cyc -= 2; CMP(r0, 0x0u);
L_80AAE82: cyc -= 2; if (!fz) { pc = 0x80AAEA4u; goto out; }
L_80AAE84: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AAE86: cyc -= 2; w8(r2 + 12, r0);
L_80AAE88: cyc -= 2; r1 = rd8(r2 + 16);
L_80AAE8A: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AAE8C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAE8E: cyc -= 2; w8(r2 + 16, r0);
L_80AAE90: cyc -= 2; r0 = 0x8129D4Cu;
L_80AAE92: cyc -= 2; w32(r2 + 72, r0);
L_80AAE94: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AAE96: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AAE98: cyc -= 2; r14 = 0x8003E9Cu;
L_80AAE9A: cyc -= 2; { u32 t = r14 + 1116; r14 = 0x80AAE9Du; pc = t & ~1u; goto out; }
L_80AAE9C: cyc -= 2; { pc = 0x80AAEB4u; goto out; }
    pc = 0x80AAE9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9285(void)
{
    REGS();
    switch (pc) {
    case 0x80AAEA4u: goto L_80AAEA4;
    case 0x80AAEA6u: goto L_80AAEA6;
    case 0x80AAEA8u: goto L_80AAEA8;
    case 0x80AAEAAu: goto L_80AAEAA;
    case 0x80AAEACu: goto L_80AAEAC;
    case 0x80AAEAEu: goto L_80AAEAE;
    case 0x80AAEB0u: goto L_80AAEB0;
    case 0x80AAEB2u: goto L_80AAEB2;
    case 0x80AAEB4u: goto L_80AAEB4;
    default: goto bad;
    }
L_80AAEA4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AAEA6: cyc -= 2; w8(r2 + 12, r0);
L_80AAEA8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AAEAA: cyc -= 2; w8(r2 + 15, r0);
L_80AAEAC: cyc -= 2; r1 = rd8(r2 + 14);
L_80AAEAE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AAEB0: cyc -= 2; r14 = 0x8003EB4u;
L_80AAEB2: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x80AAEB5u; pc = t & ~1u; goto out; }
L_80AAEB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAEB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9286(void)
{
    REGS();
    switch (pc) {
    case 0x80AAEB8u: goto L_80AAEB8;
    case 0x80AAEBAu: goto L_80AAEBA;
    case 0x80AAEBCu: goto L_80AAEBC;
    case 0x80AAEBEu: goto L_80AAEBE;
    case 0x80AAEC0u: goto L_80AAEC0;
    case 0x80AAEC2u: goto L_80AAEC2;
    case 0x80AAEC4u: goto L_80AAEC4;
    case 0x80AAEC6u: goto L_80AAEC6;
    case 0x80AAEC8u: goto L_80AAEC8;
    case 0x80AAECAu: goto L_80AAECA;
    case 0x80AAECCu: goto L_80AAECC;
    case 0x80AAECEu: goto L_80AAECE;
    case 0x80AAED0u: goto L_80AAED0;
    case 0x80AAED2u: goto L_80AAED2;
    case 0x80AAED4u: goto L_80AAED4;
    case 0x80AAED6u: goto L_80AAED6;
    case 0x80AAED8u: goto L_80AAED8;
    case 0x80AAEDAu: goto L_80AAEDA;
    case 0x80AAEDCu: goto L_80AAEDC;
    case 0x80AAEDEu: goto L_80AAEDE;
    case 0x80AAEE0u: goto L_80AAEE0;
    default: goto bad;
    }
L_80AAEB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AAEBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAEBC: cyc -= 2; r14 = 0x8003EC0u;
L_80AAEBE: cyc -= 2; { u32 t = r14 + 1100; r14 = 0x80AAEC1u; pc = t & ~1u; goto out; }
L_80AAEC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAEC2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AAEC4: cyc -= 2; r1 = rd8(r0 + 0);
L_80AAEC6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AAEC8: cyc -= 2; r0 &= r1; NZ(r0);
L_80AAECA: cyc -= 2; CMP(r0, 0x0u);
L_80AAECC: cyc -= 2; if (fz) goto L_80AAEE0;
L_80AAECE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AAED0: cyc -= 2; w8(r4 + 12, r0);
L_80AAED2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAED4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AAED6: cyc -= 2; r14 = 0x8003EDAu;
L_80AAED8: cyc -= 2; { u32 t = r14 + 1054; r14 = 0x80AAEDBu; pc = t & ~1u; goto out; }
L_80AAEDA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAEDC: cyc -= 2; r14 = 0x80AAEE0u;
L_80AAEDE: cyc -= 2; { u32 t = r14 + 52; r14 = 0x80AAEE1u; pc = t & ~1u; goto out; }
L_80AAEE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAEE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9287(void)
{
    REGS();
    switch (pc) {
    case 0x80AAEE4u: goto L_80AAEE4;
    case 0x80AAEE6u: goto L_80AAEE6;
    case 0x80AAEE8u: goto L_80AAEE8;
    case 0x80AAEEAu: goto L_80AAEEA;
    case 0x80AAEECu: goto L_80AAEEC;
    case 0x80AAEEEu: goto L_80AAEEE;
    case 0x80AAEF0u: goto L_80AAEF0;
    case 0x80AAEF2u: goto L_80AAEF2;
    case 0x80AAEF4u: goto L_80AAEF4;
    case 0x80AAEF6u: goto L_80AAEF6;
    case 0x80AAEF8u: goto L_80AAEF8;
    case 0x80AAEFAu: goto L_80AAEFA;
    case 0x80AAEFCu: goto L_80AAEFC;
    case 0x80AAEFEu: goto L_80AAEFE;
    case 0x80AAF00u: goto L_80AAF00;
    case 0x80AAF02u: goto L_80AAF02;
    case 0x80AAF04u: goto L_80AAF04;
    case 0x80AAF06u: goto L_80AAF06;
    case 0x80AAF08u: goto L_80AAF08;
    case 0x80AAF0Au: goto L_80AAF0A;
    case 0x80AAF0Cu: goto L_80AAF0C;
    case 0x80AAF0Eu: goto L_80AAF0E;
    case 0x80AAF10u: goto L_80AAF10;
    default: goto bad;
    }
L_80AAEE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AAEE6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AAEE8: cyc -= 2; r14 = 0x8003EECu;
L_80AAEEA: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x80AAEEDu; pc = t & ~1u; goto out; }
L_80AAEEC: cyc -= 2; r2 = ldr32(r4 + 80);
L_80AAEEE: cyc -= 2; r1 = ldr32(r2 + 44);
L_80AAEF0: cyc -= 2; r0 = ldr32(r4 + 116);
L_80AAEF2: cyc -= 2; SUBS(r1, r1, r0);
L_80AAEF4: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AAEF6: cyc -= 2; ADDS(r0, r0, r1);
L_80AAEF8: cyc -= 2; w32(r4 + 44, r0);
L_80AAEFA: cyc -= 2; r0 = ldr32(r2 + 44);
L_80AAEFC: cyc -= 2; w32(r4 + 116, r0);
L_80AAEFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAF00: cyc -= 2; r14 = 0x80AAF04u;
L_80AAF02: cyc -= 2; { u32 t = r14 + 320; r14 = 0x80AAF05u; pc = t & ~1u; goto out; }
L_80AAF04: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AAF06: cyc -= 2; r0 = rd8(r0 + 15);
L_80AAF08: cyc -= 2; CMP(r0, 0x0u);
L_80AAF0A: cyc -= 2; if (!fz) goto L_80AAF10;
L_80AAF0C: cyc -= 2; r14 = 0x805DF10u;
L_80AAF0E: cyc -= 2; { u32 t = r14 + 760; r14 = 0x80AAF11u; pc = t & ~1u; goto out; }
L_80AAF10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAF12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9288(void)
{
    REGS();
    switch (pc) {
    case 0x80AAF14u: goto L_80AAF14;
    case 0x80AAF16u: goto L_80AAF16;
    case 0x80AAF18u: goto L_80AAF18;
    case 0x80AAF1Au: goto L_80AAF1A;
    case 0x80AAF1Cu: goto L_80AAF1C;
    case 0x80AAF1Eu: goto L_80AAF1E;
    case 0x80AAF20u: goto L_80AAF20;
    case 0x80AAF22u: goto L_80AAF22;
    case 0x80AAF24u: goto L_80AAF24;
    case 0x80AAF26u: goto L_80AAF26;
    case 0x80AAF28u: goto L_80AAF28;
    case 0x80AAF2Au: goto L_80AAF2A;
    case 0x80AAF2Cu: goto L_80AAF2C;
    case 0x80AAF2Eu: goto L_80AAF2E;
    case 0x80AAF30u: goto L_80AAF30;
    case 0x80AAF32u: goto L_80AAF32;
    case 0x80AAF34u: goto L_80AAF34;
    case 0x80AAF36u: goto L_80AAF36;
    case 0x80AAF38u: goto L_80AAF38;
    case 0x80AAF3Au: goto L_80AAF3A;
    case 0x80AAF3Cu: goto L_80AAF3C;
    case 0x80AAF3Eu: goto L_80AAF3E;
    case 0x80AAF40u: goto L_80AAF40;
    case 0x80AAF42u: goto L_80AAF42;
    case 0x80AAF44u: goto L_80AAF44;
    case 0x80AAF46u: goto L_80AAF46;
    case 0x80AAF48u: goto L_80AAF48;
    case 0x80AAF4Au: goto L_80AAF4A;
    case 0x80AAF4Cu: goto L_80AAF4C;
    case 0x80AAF4Eu: goto L_80AAF4E;
    case 0x80AAF50u: goto L_80AAF50;
    case 0x80AAF52u: goto L_80AAF52;
    case 0x80AAF54u: goto L_80AAF54;
    case 0x80AAF56u: goto L_80AAF56;
    case 0x80AAF58u: goto L_80AAF58;
    case 0x80AAF5Au: goto L_80AAF5A;
    case 0x80AAF5Cu: goto L_80AAF5C;
    case 0x80AAF5Eu: goto L_80AAF5E;
    case 0x80AAF60u: goto L_80AAF60;
    case 0x80AAF62u: goto L_80AAF62;
    case 0x80AAF64u: goto L_80AAF64;
    case 0x80AAF66u: goto L_80AAF66;
    case 0x80AAF68u: goto L_80AAF68;
    case 0x80AAF6Au: goto L_80AAF6A;
    case 0x80AAF6Cu: goto L_80AAF6C;
    case 0x80AAF6Eu: goto L_80AAF6E;
    case 0x80AAF70u: goto L_80AAF70;
    case 0x80AAF72u: goto L_80AAF72;
    case 0x80AAF74u: goto L_80AAF74;
    case 0x80AAF76u: goto L_80AAF76;
    case 0x80AAF78u: goto L_80AAF78;
    case 0x80AAF7Au: goto L_80AAF7A;
    case 0x80AAF7Cu: goto L_80AAF7C;
    case 0x80AAF7Eu: goto L_80AAF7E;
    case 0x80AAF80u: goto L_80AAF80;
    case 0x80AAF82u: goto L_80AAF82;
    case 0x80AAF84u: goto L_80AAF84;
    case 0x80AAF86u: goto L_80AAF86;
    case 0x80AAF88u: goto L_80AAF88;
    case 0x80AAF8Au: goto L_80AAF8A;
    case 0x80AAF8Cu: goto L_80AAF8C;
    case 0x80AAF8Eu: goto L_80AAF8E;
    case 0x80AAF90u: goto L_80AAF90;
    case 0x80AAF92u: goto L_80AAF92;
    case 0x80AAF94u: goto L_80AAF94;
    case 0x80AAF96u: goto L_80AAF96;
    case 0x80AAF98u: goto L_80AAF98;
    case 0x80AAF9Au: goto L_80AAF9A;
    case 0x80AAF9Cu: goto L_80AAF9C;
    case 0x80AAF9Eu: goto L_80AAF9E;
    case 0x80AAFA0u: goto L_80AAFA0;
    case 0x80AAFA2u: goto L_80AAFA2;
    case 0x80AAFA4u: goto L_80AAFA4;
    case 0x80AAFA6u: goto L_80AAFA6;
    case 0x80AAFA8u: goto L_80AAFA8;
    case 0x80AAFAAu: goto L_80AAFAA;
    case 0x80AAFACu: goto L_80AAFAC;
    case 0x80AAFAEu: goto L_80AAFAE;
    case 0x80AAFB0u: goto L_80AAFB0;
    case 0x80AAFB2u: goto L_80AAFB2;
    case 0x80AAFB4u: goto L_80AAFB4;
    case 0x80AAFB6u: goto L_80AAFB6;
    case 0x80AAFB8u: goto L_80AAFB8;
    case 0x80AAFBAu: goto L_80AAFBA;
    case 0x80AAFBCu: goto L_80AAFBC;
    case 0x80AAFBEu: goto L_80AAFBE;
    case 0x80AAFC0u: goto L_80AAFC0;
    case 0x80AAFC2u: goto L_80AAFC2;
    case 0x80AAFC4u: goto L_80AAFC4;
    case 0x80AAFC6u: goto L_80AAFC6;
    case 0x80AAFC8u: goto L_80AAFC8;
    case 0x80AAFCAu: goto L_80AAFCA;
    case 0x80AAFCCu: goto L_80AAFCC;
    case 0x80AAFCEu: goto L_80AAFCE;
    case 0x80AAFD0u: goto L_80AAFD0;
    case 0x80AAFD2u: goto L_80AAFD2;
    default: goto bad;
    }
L_80AAF14: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AAF16: cyc -= 2; r7 = r8_;
L_80AAF18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80AAF1A: cyc -= 2; r13 -= 4;
L_80AAF1C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AAF1E: cyc -= 2; r6 = 0x6u; NZ(r6);
L_80AAF20: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80AAF22: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AAF24: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80AAF26: cyc -= 2; r2 = ldrsh(r5 + r0);
L_80AAF28: cyc -= 2; r1 = 0x3000BF0u;
L_80AAF2A: cyc -= 2; r0 = ldr16(r1 + 8);
L_80AAF2C: cyc -= 2; ADDS(r0, r0, 0xD4u);
L_80AAF2E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AAF30: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80AAF32: cyc -= 2; r8_ = r1;
L_80AAF34: cyc -= 2; CMP(r2, r0);
L_80AAF36: cyc -= 2; if (fc && !fz) goto L_80AAF70;
L_80AAF38: cyc -= 2; r3 = 0x7u; NZ(r3);
L_80AAF3A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAF3C: cyc -= 2; r0 &= r3; NZ(r0);
L_80AAF3E: cyc -= 2; CMP(r0, 0x7u);
L_80AAF40: cyc -= 2; if (!fz) goto L_80AAF54;
L_80AAF42: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AAF44: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80AAF46: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AAF48: cyc -= 2; w32(r13 + 0, r3);
L_80AAF4A: cyc -= 2; r14 = 0x80AAF4Eu;
L_80AAF4C: cyc -= 2; { u32 t = r14 + 178; r14 = 0x80AAF4Fu; pc = t & ~1u; goto out; }
L_80AAF4E: cyc -= 2; ADDS(r6, r6, 0x3Eu);
L_80AAF50: cyc -= 2; ADDS(r7, r7, 0x3Eu);
L_80AAF52: cyc -= 2; r3 = ldr32(r13 + 0);
L_80AAF54: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80AAF56: cyc -= 2; r4 &= r3; NZ(r4);
L_80AAF58: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80AAF5A: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80AAF5C: cyc -= 2; ADDS(r0, r0, r7);
L_80AAF5E: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80AAF60: cyc -= 2; ADDS(r2, r0, r1);
L_80AAF62: cyc -= 2; r0 = 0x3000BF0u;
L_80AAF64: cyc -= 2; r0 = ldr16(r0 + 8);
L_80AAF66: cyc -= 2; ADDS(r0, r0, 0xD4u);
L_80AAF68: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AAF6A: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80AAF6C: cyc -= 2; CMP(r2, r0);
L_80AAF6E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AAF3Au; goto out; } goto L_80AAF3A; }
L_80AAF70: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AAF72: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80AAF74: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80AAF76: cyc -= 2; ADDS(r2, r0, r7);
L_80AAF78: cyc -= 2; r1 = r8_;
L_80AAF7A: cyc -= 2; r0 = ldr16(r1 + 8);
L_80AAF7C: cyc -= 2; ADDS(r0, r0, 0xD4u);
L_80AAF7E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AAF80: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80AAF82: cyc -= 2; CMP(r2, r0);
L_80AAF84: cyc -= 2; if (fc && !fz) goto L_80AAFBE;
L_80AAF86: cyc -= 2; r3 = 0x3u; NZ(r3);
L_80AAF88: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AAF8A: cyc -= 2; r0 &= r3; NZ(r0);
L_80AAF8C: cyc -= 2; CMP(r0, 0x3u);
L_80AAF8E: cyc -= 2; if (!fz) goto L_80AAFA2;
L_80AAF90: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AAF92: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80AAF94: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AAF96: cyc -= 2; w32(r13 + 0, r3);
L_80AAF98: cyc -= 2; r14 = 0x80AAF9Cu;
L_80AAF9A: cyc -= 2; { u32 t = r14 + 100; r14 = 0x80AAF9Du; pc = t & ~1u; goto out; }
L_80AAF9C: cyc -= 2; ADDS(r6, r6, 0x1Eu);
L_80AAF9E: cyc -= 2; ADDS(r7, r7, 0x1Eu);
L_80AAFA0: cyc -= 2; r3 = ldr32(r13 + 0);
L_80AAFA2: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80AAFA4: cyc -= 2; r4 &= r3; NZ(r4);
L_80AAFA6: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80AAFA8: cyc -= 2; r0 = ldrsh(r5 + r1);
L_80AAFAA: cyc -= 2; ADDS(r0, r0, r7);
L_80AAFAC: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80AAFAE: cyc -= 2; ADDS(r2, r0, r1);
L_80AAFB0: cyc -= 2; r0 = 0x3000BF0u;
L_80AAFB2: cyc -= 2; r0 = ldr16(r0 + 8);
L_80AAFB4: cyc -= 2; ADDS(r0, r0, 0xD4u);
L_80AAFB6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AAFB8: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80AAFBA: cyc -= 2; CMP(r2, r0);
L_80AAFBC: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80AAF88u; goto out; } goto L_80AAF88; }
L_80AAFBE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AAFC0: cyc -= 2; r0 &= r4; NZ(r0);
L_80AAFC2: cyc -= 2; CMP(r0, 0x0u);
L_80AAFC4: cyc -= 2; if (fz) { pc = 0x80AAFD8u; goto out; }
L_80AAFC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AAFC8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AAFCA: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AAFCC: cyc -= 2; r14 = 0x80AAFD0u;
L_80AAFCE: cyc -= 2; { u32 t = r14 + 48; r14 = 0x80AAFD1u; pc = t & ~1u; goto out; }
L_80AAFD0: cyc -= 2; ADDS(r6, r6, 0xEu);
L_80AAFD2: cyc -= 2; { pc = 0x80AAFECu; goto out; }
    pc = 0x80AAFD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9289(void)
{
    REGS();
    switch (pc) {
    case 0x80AAFD8u: goto L_80AAFD8;
    case 0x80AAFDAu: goto L_80AAFDA;
    case 0x80AAFDCu: goto L_80AAFDC;
    case 0x80AAFDEu: goto L_80AAFDE;
    case 0x80AAFE0u: goto L_80AAFE0;
    case 0x80AAFE2u: goto L_80AAFE2;
    case 0x80AAFE4u: goto L_80AAFE4;
    case 0x80AAFE6u: goto L_80AAFE6;
    case 0x80AAFE8u: goto L_80AAFE8;
    case 0x80AAFEAu: goto L_80AAFEA;
    case 0x80AAFECu: goto L_80AAFEC;
    case 0x80AAFEEu: goto L_80AAFEE;
    case 0x80AAFF0u: goto L_80AAFF0;
    case 0x80AAFF2u: goto L_80AAFF2;
    case 0x80AAFF4u: goto L_80AAFF4;
    case 0x80AAFF6u: goto L_80AAFF6;
    case 0x80AAFF8u: goto L_80AAFF8;
    case 0x80AAFFAu: goto L_80AAFFA;
    case 0x80AAFFCu: goto L_80AAFFC;
    default: goto bad;
    }
L_80AAFD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AAFDA: cyc -= 2; r4 &= r0; NZ(r4);
L_80AAFDC: cyc -= 2; CMP(r4, 0x0u);
L_80AAFDE: cyc -= 2; if (fz) goto L_80AAFEC;
L_80AAFE0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AAFE2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AAFE4: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AAFE6: cyc -= 2; r14 = 0x80AAFEAu;
L_80AAFE8: cyc -= 2; { u32 t = r14 + 22; r14 = 0x80AAFEBu; pc = t & ~1u; goto out; }
L_80AAFEA: cyc -= 2; ADDS(r6, r6, 0x6u);
L_80AAFEC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AAFEE: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80AAFF0: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AAFF2: cyc -= 2; r14 = 0x80AAFF6u;
L_80AAFF4: cyc -= 2; { u32 t = r14 + 10; r14 = 0x80AAFF7u; pc = t & ~1u; goto out; }
L_80AAFF6: cyc -= 2; r13 += 4;
L_80AAFF8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80AAFFA: cyc -= 2; r8_ = r3;
L_80AAFFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AAFFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9290(void)
{
    REGS();
    switch (pc) {
    case 0x80AB000u: goto L_80AB000;
    case 0x80AB002u: goto L_80AB002;
    case 0x80AB004u: goto L_80AB004;
    case 0x80AB006u: goto L_80AB006;
    case 0x80AB008u: goto L_80AB008;
    case 0x80AB00Au: goto L_80AB00A;
    case 0x80AB00Cu: goto L_80AB00C;
    case 0x80AB00Eu: goto L_80AB00E;
    case 0x80AB010u: goto L_80AB010;
    case 0x80AB012u: goto L_80AB012;
    case 0x80AB014u: goto L_80AB014;
    case 0x80AB016u: goto L_80AB016;
    case 0x80AB018u: goto L_80AB018;
    case 0x80AB01Au: goto L_80AB01A;
    case 0x80AB01Cu: goto L_80AB01C;
    case 0x80AB01Eu: goto L_80AB01E;
    case 0x80AB020u: goto L_80AB020;
    case 0x80AB022u: goto L_80AB022;
    case 0x80AB024u: goto L_80AB024;
    case 0x80AB026u: goto L_80AB026;
    case 0x80AB028u: goto L_80AB028;
    case 0x80AB02Au: goto L_80AB02A;
    case 0x80AB02Cu: goto L_80AB02C;
    case 0x80AB02Eu: goto L_80AB02E;
    case 0x80AB030u: goto L_80AB030;
    default: goto bad;
    }
L_80AB000: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AB002: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB004: cyc -= 2; ADDS(r7, r1, 0x0u);
L_80AB006: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80AB008: cyc -= 2; r0 = 0x1Cu; NZ(r0);
L_80AB00A: cyc -= 2; r14 = 0x80A700Eu;
L_80AB00C: cyc -= 2; { u32 t = r14 + 1738; r14 = 0x80AB00Fu; pc = t & ~1u; goto out; }
L_80AB00E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB010: cyc -= 2; CMP(r4, 0x0u);
L_80AB012: cyc -= 2; if (fz) { pc = 0x80AB03Cu; goto out; }
L_80AB014: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB016: cyc -= 2; w8(r4 + 10, r0);
L_80AB018: cyc -= 2; w8(r4 + 14, r7);
L_80AB01A: cyc -= 2; r0 = ldr32(r5 + 80);
L_80AB01C: cyc -= 2; w32(r4 + 80, r0);
L_80AB01E: cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r3 = v << 16; NZ(r3); }
L_80AB020: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AB022: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB024: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AB026: cyc -= 2; r14 = 0x806F02Au;
L_80AB028: cyc -= 2; { u32 t = r14 + 1118; r14 = 0x80AB02Bu; pc = t & ~1u; goto out; }
L_80AB02A: cyc -= 2; CMP(r7, 0x1u);
L_80AB02C: cyc -= 2; if (fz) { pc = 0x80AB038u; goto out; }
L_80AB02E: cyc -= 2; r0 = 0x8129D54u;
L_80AB030: cyc -= 2; { pc = 0x80AB03Au; goto out; }
    pc = 0x80AB032u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9291(void)
{
    REGS();
    switch (pc) {
    case 0x80AB038u: goto L_80AB038;
    case 0x80AB03Au: goto L_80AB03A;
    case 0x80AB03Cu: goto L_80AB03C;
    default: goto bad;
    }
L_80AB038: cyc -= 2; r0 = 0x8129D4Cu;
L_80AB03A: cyc -= 2; w32(r4 + 72, r0);
L_80AB03C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB03Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9292(void)
{
    REGS();
    switch (pc) {
    case 0x80AB044u: goto L_80AB044;
    case 0x80AB046u: goto L_80AB046;
    case 0x80AB048u: goto L_80AB048;
    case 0x80AB04Au: goto L_80AB04A;
    case 0x80AB04Cu: goto L_80AB04C;
    case 0x80AB04Eu: goto L_80AB04E;
    case 0x80AB050u: goto L_80AB050;
    case 0x80AB052u: goto L_80AB052;
    case 0x80AB054u: goto L_80AB054;
    case 0x80AB056u: goto L_80AB056;
    case 0x80AB058u: goto L_80AB058;
    case 0x80AB05Au: goto L_80AB05A;
    case 0x80AB05Cu: goto L_80AB05C;
    case 0x80AB05Eu: goto L_80AB05E;
    case 0x80AB060u: goto L_80AB060;
    case 0x80AB062u: goto L_80AB062;
    case 0x80AB064u: goto L_80AB064;
    case 0x80AB066u: goto L_80AB066;
    case 0x80AB068u: goto L_80AB068;
    case 0x80AB06Au: goto L_80AB06A;
    case 0x80AB06Cu: goto L_80AB06C;
    case 0x80AB06Eu: goto L_80AB06E;
    case 0x80AB070u: goto L_80AB070;
    case 0x80AB072u: goto L_80AB072;
    case 0x80AB074u: goto L_80AB074;
    case 0x80AB076u: goto L_80AB076;
    case 0x80AB078u: goto L_80AB078;
    case 0x80AB07Au: goto L_80AB07A;
    case 0x80AB07Cu: goto L_80AB07C;
    default: goto bad;
    }
L_80AB044: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AB046: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AB048: cyc -= 2; r0 = rd8(r2 + 15);
L_80AB04A: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AB04C: cyc -= 2; w8(r2 + 15, r0);
L_80AB04E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AB050: cyc -= 2; r0 = rd8(r2 + 14);
L_80AB052: cyc -= 2; CMP(r0, 0x3u);
L_80AB054: cyc -= 2; if (fz) goto L_80AB060;
L_80AB056: cyc -= 2; CMP(r0, 0x3u);
L_80AB058: cyc -= 2; if (fz || fn != fv) goto L_80AB072;
L_80AB05A: cyc -= 2; CMP(r0, 0x4u);
L_80AB05C: cyc -= 2; if (fz) goto L_80AB062;
L_80AB05E: cyc -= 2; goto L_80AB072;
L_80AB060: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80AB062: cyc -= 2; r0 = 0x8129D2Cu;
L_80AB064: cyc -= 2; r1 = rd8(r2 + 15);
L_80AB066: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AB068: cyc -= 2; ADDS(r1, r1, r3);
L_80AB06A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AB06C: cyc -= 2; ADDS(r1, r1, r0);
L_80AB06E: cyc -= 2; r0 = ldr32(r1 + 0);
L_80AB070: cyc -= 2; w32(r2 + 72, r0);
L_80AB072: cyc -= 2; r0 = rd8(r2 + 15);
L_80AB074: cyc -= 2; CMP(r0, 0x0u);
L_80AB076: cyc -= 2; if (!fz) goto L_80AB07C;
L_80AB078: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AB07A: cyc -= 2; w8(r2 + 15, r0);
L_80AB07C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB07Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9293(void)
{
    REGS();
    switch (pc) {
    case 0x80AB084u: goto L_80AB084;
    case 0x80AB086u: goto L_80AB086;
    case 0x80AB088u: goto L_80AB088;
    case 0x80AB08Au: goto L_80AB08A;
    case 0x80AB08Cu: goto L_80AB08C;
    case 0x80AB08Eu: goto L_80AB08E;
    case 0x80AB090u: goto L_80AB090;
    case 0x80AB092u: goto L_80AB092;
    case 0x80AB094u: goto L_80AB094;
    case 0x80AB096u: goto L_80AB096;
    case 0x80AB098u: goto L_80AB098;
    case 0x80AB09Au: goto L_80AB09A;
    case 0x80AB09Cu: goto L_80AB09C;
    case 0x80AB09Eu: goto L_80AB09E;
    default: goto bad;
    }
L_80AB084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB086: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB088: cyc -= 2; r1 = 0x8129DECu;
L_80AB08A: cyc -= 2; r0 = rd8(r4 + 12);
L_80AB08C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AB08E: cyc -= 2; ADDS(r0, r0, r1);
L_80AB090: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AB092: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB094: cyc -= 2; r14 = 0x8000098u;
L_80AB096: cyc -= 2; { u32 t = r14 + 3748; r14 = 0x80AB099u; pc = t & ~1u; goto out; }
L_80AB098: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB09A: cyc -= 2; r14 = 0x80AB09Eu;
L_80AB09C: cyc -= 2; { u32 t = r14 + 250; r14 = 0x80AB09Fu; pc = t & ~1u; goto out; }
L_80AB09E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB0A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9294(void)
{
    REGS();
    switch (pc) {
    case 0x80AB0A4u: goto L_80AB0A4;
    case 0x80AB0A6u: goto L_80AB0A6;
    case 0x80AB0A8u: goto L_80AB0A8;
    case 0x80AB0AAu: goto L_80AB0AA;
    case 0x80AB0ACu: goto L_80AB0AC;
    case 0x80AB0AEu: goto L_80AB0AE;
    case 0x80AB0B0u: goto L_80AB0B0;
    case 0x80AB0B2u: goto L_80AB0B2;
    case 0x80AB0B4u: goto L_80AB0B4;
    case 0x80AB0B6u: goto L_80AB0B6;
    case 0x80AB0B8u: goto L_80AB0B8;
    case 0x80AB0BAu: goto L_80AB0BA;
    case 0x80AB0BCu: goto L_80AB0BC;
    case 0x80AB0BEu: goto L_80AB0BE;
    case 0x80AB0C0u: goto L_80AB0C0;
    case 0x80AB0C2u: goto L_80AB0C2;
    case 0x80AB0C4u: goto L_80AB0C4;
    case 0x80AB0C6u: goto L_80AB0C6;
    case 0x80AB0C8u: goto L_80AB0C8;
    case 0x80AB0CAu: goto L_80AB0CA;
    case 0x80AB0CCu: goto L_80AB0CC;
    case 0x80AB0CEu: goto L_80AB0CE;
    case 0x80AB0D0u: goto L_80AB0D0;
    case 0x80AB0D2u: goto L_80AB0D2;
    case 0x80AB0D4u: goto L_80AB0D4;
    case 0x80AB0D6u: goto L_80AB0D6;
    case 0x80AB0D8u: goto L_80AB0D8;
    case 0x80AB0DAu: goto L_80AB0DA;
    case 0x80AB0DCu: goto L_80AB0DC;
    case 0x80AB0DEu: goto L_80AB0DE;
    case 0x80AB0E0u: goto L_80AB0E0;
    case 0x80AB0E2u: goto L_80AB0E2;
    case 0x80AB0E4u: goto L_80AB0E4;
    case 0x80AB0E6u: goto L_80AB0E6;
    case 0x80AB0E8u: goto L_80AB0E8;
    case 0x80AB0EAu: goto L_80AB0EA;
    case 0x80AB0ECu: goto L_80AB0EC;
    case 0x80AB0EEu: goto L_80AB0EE;
    case 0x80AB0F0u: goto L_80AB0F0;
    case 0x80AB0F2u: goto L_80AB0F2;
    case 0x80AB0F4u: goto L_80AB0F4;
    case 0x80AB0F6u: goto L_80AB0F6;
    case 0x80AB0F8u: goto L_80AB0F8;
    case 0x80AB0FAu: goto L_80AB0FA;
    case 0x80AB0FCu: goto L_80AB0FC;
    case 0x80AB0FEu: goto L_80AB0FE;
    case 0x80AB100u: goto L_80AB100;
    case 0x80AB102u: goto L_80AB102;
    case 0x80AB104u: goto L_80AB104;
    case 0x80AB106u: goto L_80AB106;
    case 0x80AB108u: goto L_80AB108;
    case 0x80AB10Au: goto L_80AB10A;
    default: goto bad;
    }
L_80AB0A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB0A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB0A8: cyc -= 2; r0 = rd8(r4 + 12);
L_80AB0AA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AB0AC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB0AE: cyc -= 2; w8(r4 + 12, r0);
L_80AB0B0: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80AB0B2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AB0B4: cyc -= 2; w16(r4 + 36, r0);
L_80AB0B6: cyc -= 2; w32(r4 + 52, r1);
L_80AB0B8: cyc -= 2; r0 = rd8(r4 + 10);
L_80AB0BA: cyc -= 2; CMP(r0, 0x0u);
L_80AB0BC: cyc -= 2; if (!fz) goto L_80AB0CA;
L_80AB0BE: cyc -= 2; r14 = 0x80000C2u;
L_80AB0C0: cyc -= 2; { u32 t = r14 + 3542; r14 = 0x80AB0C3u; pc = t & ~1u; goto out; }
L_80AB0C2: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80AB0C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB0C6: cyc -= 2; w8(r4 + 21, r0);
L_80AB0C8: cyc -= 2; w32(r4 + 80, r4);
L_80AB0CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB0CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB0CE: cyc -= 2; r14 = 0x80040D2u;
L_80AB0D0: cyc -= 2; { u32 t = r14 + 550; r14 = 0x80AB0D3u; pc = t & ~1u; goto out; }
L_80AB0D2: cyc -= 2; r0 = rd8(r4 + 10);
L_80AB0D4: cyc -= 2; CMP(r0, 0x3u);
L_80AB0D6: cyc -= 2; if (fc && !fz) goto L_80AB0F2;
L_80AB0D8: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_80AB0DA: cyc -= 2; r14 = 0x80A70DEu;
L_80AB0DC: cyc -= 2; { u32 t = r14 + 1530; r14 = 0x80AB0DFu; pc = t & ~1u; goto out; }
L_80AB0DE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AB0E0: cyc -= 2; r0 = rd8(r4 + 10);
L_80AB0E2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AB0E4: cyc -= 2; w8(r1 + 10, r0);
L_80AB0E6: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AB0E8: cyc -= 2; w32(r1 + 80, r0);
L_80AB0EA: cyc -= 2; w32(r1 + 84, r4);
L_80AB0EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB0EE: cyc -= 2; r14 = 0x806F0F2u;
L_80AB0F0: cyc -= 2; { u32 t = r14 + 882; r14 = 0x80AB0F3u; pc = t & ~1u; goto out; }
L_80AB0F2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB0F4: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80AB0F6: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80AB0F8: cyc -= 2; r0 = ldr16(r4 + 46);
L_80AB0FA: cyc -= 2; w16(r1 + 0, r0);
L_80AB0FC: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80AB0FE: cyc -= 2; r0 = ldr16(r4 + 50);
L_80AB100: cyc -= 2; w16(r1 + 0, r0);
L_80AB102: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80AB104: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80AB106: cyc -= 2; CMP(r2, 0x0u);
L_80AB108: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80AB0F8u; goto out; } goto L_80AB0F8; }
L_80AB10A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB10Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9295(void)
{
    REGS();
    switch (pc) {
    case 0x80AB10Cu: goto L_80AB10C;
    case 0x80AB10Eu: goto L_80AB10E;
    case 0x80AB110u: goto L_80AB110;
    case 0x80AB112u: goto L_80AB112;
    case 0x80AB114u: goto L_80AB114;
    case 0x80AB116u: goto L_80AB116;
    case 0x80AB118u: goto L_80AB118;
    case 0x80AB11Au: goto L_80AB11A;
    case 0x80AB11Cu: goto L_80AB11C;
    case 0x80AB11Eu: goto L_80AB11E;
    case 0x80AB120u: goto L_80AB120;
    case 0x80AB122u: goto L_80AB122;
    case 0x80AB124u: goto L_80AB124;
    case 0x80AB126u: goto L_80AB126;
    case 0x80AB128u: goto L_80AB128;
    case 0x80AB12Au: goto L_80AB12A;
    case 0x80AB12Cu: goto L_80AB12C;
    case 0x80AB12Eu: goto L_80AB12E;
    case 0x80AB130u: goto L_80AB130;
    case 0x80AB132u: goto L_80AB132;
    case 0x80AB134u: goto L_80AB134;
    case 0x80AB136u: goto L_80AB136;
    case 0x80AB138u: goto L_80AB138;
    case 0x80AB13Au: goto L_80AB13A;
    case 0x80AB13Cu: goto L_80AB13C;
    case 0x80AB13Eu: goto L_80AB13E;
    case 0x80AB140u: goto L_80AB140;
    case 0x80AB142u: goto L_80AB142;
    case 0x80AB144u: goto L_80AB144;
    case 0x80AB146u: goto L_80AB146;
    case 0x80AB148u: goto L_80AB148;
    case 0x80AB14Au: goto L_80AB14A;
    case 0x80AB14Cu: goto L_80AB14C;
    case 0x80AB14Eu: goto L_80AB14E;
    default: goto bad;
    }
L_80AB10C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AB10E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB110: cyc -= 2; r0 = rd8(r4 + 10);
L_80AB112: cyc -= 2; CMP(r0, 0x0u);
L_80AB114: cyc -= 2; if (!fz) { pc = 0x80AB158u; goto out; }
L_80AB116: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB118: cyc -= 2; r14 = 0x80AE11Cu;
L_80AB11A: cyc -= 2; { u32 t = r14 + 972; r14 = 0x80AB11Du; pc = t & ~1u; goto out; }
L_80AB11C: cyc -= 2; r0 = rd8(r4 + 21);
L_80AB11E: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
L_80AB120: cyc -= 2; r1 = 0x8129DFCu;
L_80AB122: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80AB124: cyc -= 2; ADDS(r1, r5, r1);
L_80AB126: cyc -= 2; r1 = ldr16(r1 + 0);
L_80AB128: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AB12A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB12C: cyc -= 2; CMP(r0, 0x0u);
L_80AB12E: cyc -= 2; if (!fz) goto L_80AB13C;
L_80AB130: cyc -= 2; r1 = rd8(r4 + 21);
L_80AB132: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB134: cyc -= 2; r14 = 0x80AB138u;
L_80AB136: cyc -= 2; { u32 t = r14 + 128; r14 = 0x80AB139u; pc = t & ~1u; goto out; }
L_80AB138: cyc -= 2; CMP(r0, 0x0u);
L_80AB13A: cyc -= 2; if (fz) { pc = 0x80AB190u; goto out; }
L_80AB13C: cyc -= 2; r14 = 0x8000140u;
L_80AB13E: cyc -= 2; { u32 t = r14 + 3416; r14 = 0x80AB141u; pc = t & ~1u; goto out; }
L_80AB140: cyc -= 2; r2 = 0x8129DF4u;
L_80AB142: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AB144: cyc -= 2; r1 &= r0; NZ(r1);
L_80AB146: cyc -= 2; ADDS(r1, r1, r5);
L_80AB148: cyc -= 2; ADDS(r1, r1, r2);
L_80AB14A: cyc -= 2; r0 = rd8(r1 + 0);
L_80AB14C: cyc -= 2; w8(r4 + 21, r0);
L_80AB14E: cyc -= 2; { pc = 0x80AB190u; goto out; }
    pc = 0x80AB150u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9296(void)
{
    REGS();
    switch (pc) {
    case 0x80AB158u: goto L_80AB158;
    case 0x80AB15Au: goto L_80AB15A;
    case 0x80AB15Cu: goto L_80AB15C;
    case 0x80AB15Eu: goto L_80AB15E;
    case 0x80AB160u: goto L_80AB160;
    case 0x80AB162u: goto L_80AB162;
    case 0x80AB164u: goto L_80AB164;
    case 0x80AB166u: goto L_80AB166;
    case 0x80AB168u: goto L_80AB168;
    case 0x80AB16Au: goto L_80AB16A;
    case 0x80AB16Cu: goto L_80AB16C;
    case 0x80AB16Eu: goto L_80AB16E;
    case 0x80AB170u: goto L_80AB170;
    case 0x80AB172u: goto L_80AB172;
    case 0x80AB174u: goto L_80AB174;
    case 0x80AB176u: goto L_80AB176;
    case 0x80AB178u: goto L_80AB178;
    case 0x80AB17Au: goto L_80AB17A;
    case 0x80AB17Cu: goto L_80AB17C;
    case 0x80AB17Eu: goto L_80AB17E;
    case 0x80AB180u: goto L_80AB180;
    case 0x80AB182u: goto L_80AB182;
    case 0x80AB184u: goto L_80AB184;
    case 0x80AB186u: goto L_80AB186;
    case 0x80AB188u: goto L_80AB188;
    case 0x80AB18Au: goto L_80AB18A;
    case 0x80AB18Cu: goto L_80AB18C;
    case 0x80AB18Eu: goto L_80AB18E;
    case 0x80AB190u: goto L_80AB190;
    case 0x80AB192u: goto L_80AB192;
    case 0x80AB194u: goto L_80AB194;
    case 0x80AB196u: goto L_80AB196;
    default: goto bad;
    }
L_80AB158: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AB15A: cyc -= 2; CMP(r0, 0x0u);
L_80AB15C: cyc -= 2; if (!fz) goto L_80AB162;
L_80AB15E: cyc -= 2; r14 = 0x805E162u;
L_80AB160: cyc -= 2; { u32 t = r14 + 166; r14 = 0x80AB163u; pc = t & ~1u; goto out; }
L_80AB162: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AB164: cyc -= 2; r0 = ldr32(r0 + 4);
L_80AB166: cyc -= 2; CMP(r0, 0x0u);
L_80AB168: cyc -= 2; if (!fz) goto L_80AB16E;
L_80AB16A: cyc -= 2; r14 = 0x805E16Eu;
L_80AB16C: cyc -= 2; { u32 t = r14 + 154; r14 = 0x80AB16Fu; pc = t & ~1u; goto out; }
L_80AB16E: cyc -= 2; r1 = ldr32(r4 + 84);
L_80AB170: cyc -= 2; CMP(r1, 0x0u);
L_80AB172: cyc -= 2; if (fz) goto L_80AB18C;
L_80AB174: cyc -= 2; r0 = ldr32(r1 + 4);
L_80AB176: cyc -= 2; CMP(r0, 0x0u);
L_80AB178: cyc -= 2; if (fz) goto L_80AB18C;
L_80AB17A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AB17C: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80AB17E: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AB180: cyc -= 2; w16(r4 + 46, r0);
L_80AB182: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AB184: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80AB186: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AB188: cyc -= 2; w16(r4 + 50, r0);
L_80AB18A: cyc -= 2; goto L_80AB190;
L_80AB18C: cyc -= 2; r14 = 0x805E190u;
L_80AB18E: cyc -= 2; { u32 t = r14 + 120; r14 = 0x80AB191u; pc = t & ~1u; goto out; }
L_80AB190: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB192: cyc -= 2; r14 = 0x8004196u;
L_80AB194: cyc -= 2; { u32 t = r14 + 374; r14 = 0x80AB197u; pc = t & ~1u; goto out; }
L_80AB196: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB198u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9297(void)
{
    REGS();
    switch (pc) {
    case 0x80AB198u: goto L_80AB198;
    case 0x80AB19Au: goto L_80AB19A;
    case 0x80AB19Cu: goto L_80AB19C;
    case 0x80AB19Eu: goto L_80AB19E;
    case 0x80AB1A0u: goto L_80AB1A0;
    case 0x80AB1A2u: goto L_80AB1A2;
    case 0x80AB1A4u: goto L_80AB1A4;
    case 0x80AB1A6u: goto L_80AB1A6;
    case 0x80AB1A8u: goto L_80AB1A8;
    case 0x80AB1AAu: goto L_80AB1AA;
    case 0x80AB1ACu: goto L_80AB1AC;
    case 0x80AB1AEu: goto L_80AB1AE;
    case 0x80AB1B0u: goto L_80AB1B0;
    case 0x80AB1B2u: goto L_80AB1B2;
    case 0x80AB1B4u: goto L_80AB1B4;
    case 0x80AB1B6u: goto L_80AB1B6;
    case 0x80AB1B8u: goto L_80AB1B8;
    case 0x80AB1BAu: goto L_80AB1BA;
    case 0x80AB1BCu: goto L_80AB1BC;
    case 0x80AB1BEu: goto L_80AB1BE;
    case 0x80AB1C0u: goto L_80AB1C0;
    case 0x80AB1C2u: goto L_80AB1C2;
    case 0x80AB1C4u: goto L_80AB1C4;
    case 0x80AB1C6u: goto L_80AB1C6;
    case 0x80AB1C8u: goto L_80AB1C8;
    case 0x80AB1CAu: goto L_80AB1CA;
    case 0x80AB1CCu: goto L_80AB1CC;
    case 0x80AB1CEu: goto L_80AB1CE;
    case 0x80AB1D0u: goto L_80AB1D0;
    case 0x80AB1D2u: goto L_80AB1D2;
    case 0x80AB1D4u: goto L_80AB1D4;
    case 0x80AB1D6u: goto L_80AB1D6;
    case 0x80AB1D8u: goto L_80AB1D8;
    case 0x80AB1DAu: goto L_80AB1DA;
    case 0x80AB1DCu: goto L_80AB1DC;
    case 0x80AB1DEu: goto L_80AB1DE;
    case 0x80AB1E0u: goto L_80AB1E0;
    case 0x80AB1E2u: goto L_80AB1E2;
    case 0x80AB1E4u: goto L_80AB1E4;
    case 0x80AB1E6u: goto L_80AB1E6;
    case 0x80AB1E8u: goto L_80AB1E8;
    case 0x80AB1EAu: goto L_80AB1EA;
    case 0x80AB1ECu: goto L_80AB1EC;
    case 0x80AB1EEu: goto L_80AB1EE;
    case 0x80AB1F0u: goto L_80AB1F0;
    case 0x80AB1F2u: goto L_80AB1F2;
    case 0x80AB1F4u: goto L_80AB1F4;
    case 0x80AB1F6u: goto L_80AB1F6;
    case 0x80AB1F8u: goto L_80AB1F8;
    case 0x80AB1FAu: goto L_80AB1FA;
    case 0x80AB1FCu: goto L_80AB1FC;
    case 0x80AB1FEu: goto L_80AB1FE;
    case 0x80AB200u: goto L_80AB200;
    case 0x80AB202u: goto L_80AB202;
    case 0x80AB204u: goto L_80AB204;
    case 0x80AB206u: goto L_80AB206;
    default: goto bad;
    }
L_80AB198: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB19A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB19C: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80AB19E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB1A0: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80AB1A2: cyc -= 2; r2 = 0x1Cu; NZ(r2);
L_80AB1A4: cyc -= 2; r14 = 0x801D1A8u;
L_80AB1A6: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80AB1A9u; pc = t & ~1u; goto out; }
L_80AB1A8: cyc -= 2; r1 = ldr16(r4 + 46);
L_80AB1AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB1AC: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80AB1AE: cyc -= 2; w16(r0 + 0, r1);
L_80AB1B0: cyc -= 2; r1 = ldr16(r4 + 50);
L_80AB1B2: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80AB1B4: cyc -= 2; w16(r0 + 0, r1);
L_80AB1B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB1B8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AB1BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB1BC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80AB1BE: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80AB1C0: cyc -= 2; r0 = rd8(r0 + 0);
L_80AB1C2: cyc -= 2; r14 = 0x80801C6u;
L_80AB1C4: cyc -= 2; { u32 t = r14 + 358; r14 = 0x80AB1C7u; pc = t & ~1u; goto out; }
L_80AB1C6: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80AB1C8: cyc -= 2; r3 = ldrsh(r5 + r1);
L_80AB1CA: cyc -= 2; r2 = 0x3000BF0u;
L_80AB1CC: cyc -= 2; r1 = ldr16(r2 + 6);
L_80AB1CE: cyc -= 2; SUBS(r3, r3, r1);
L_80AB1D0: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
L_80AB1D2: cyc -= 2; r6 = 0x3Fu; NZ(r6);
L_80AB1D4: cyc -= 2; r3 &= r6; NZ(r3);
L_80AB1D6: cyc -= 2; r7 = 0x32u; NZ(r7);
L_80AB1D8: cyc -= 2; r1 = ldrsh(r5 + r7);
L_80AB1DA: cyc -= 2; r2 = ldr16(r2 + 8);
L_80AB1DC: cyc -= 2; SUBS(r1, r1, r2);
L_80AB1DE: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80AB1E0: cyc -= 2; r1 &= r6; NZ(r1);
L_80AB1E2: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80AB1E4: cyc -= 2; r3 |= r1; NZ(r3);
L_80AB1E6: cyc -= 2; r1 = 0x80B3BB0u;
L_80AB1E8: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
L_80AB1EA: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80AB1EC: cyc -= 2; ADDS(r4, r4, r1);
L_80AB1EE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AB1F0: cyc -= 2; r1 = ldrsh(r4 + r2);
L_80AB1F2: cyc -= 2; ADDS(r3, r3, r1);
L_80AB1F4: cyc -= 2; r7 = 0x2004u;
L_80AB1F6: cyc -= 2; ADDS(r0, r0, r7);
L_80AB1F8: cyc -= 2; ADDS(r0, r0, r3);
L_80AB1FA: cyc -= 2; r0 = rd8(r0 + 0);
L_80AB1FC: cyc -= 2; CMP(r0, 0x1Fu);
L_80AB1FE: cyc -= 2; if (!fc || fz) { pc = 0x80AB214u; goto out; }
L_80AB200: cyc -= 2; CMP(r0, 0x3Fu);
L_80AB202: cyc -= 2; if (fc && !fz) { pc = 0x80AB214u; goto out; }
L_80AB204: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB206: cyc -= 2; { pc = 0x80AB216u; goto out; }
    pc = 0x80AB208u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9298(void)
{
    REGS();
    switch (pc) {
    case 0x80AB214u: goto L_80AB214;
    case 0x80AB216u: goto L_80AB216;
    case 0x80AB218u: goto L_80AB218;
    case 0x80AB21Au: goto L_80AB21A;
    case 0x80AB21Cu: goto L_80AB21C;
    case 0x80AB21Eu: goto L_80AB21E;
    case 0x80AB220u: goto L_80AB220;
    case 0x80AB222u: goto L_80AB222;
    case 0x80AB224u: goto L_80AB224;
    case 0x80AB226u: goto L_80AB226;
    case 0x80AB228u: goto L_80AB228;
    default: goto bad;
    }
L_80AB214: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AB216: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB218: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AB21A: cyc -= 2; r2 = 0x8129E04u;
L_80AB21C: cyc -= 2; r1 = rd8(r0 + 12);
L_80AB21E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AB220: cyc -= 2; ADDS(r1, r1, r2);
L_80AB222: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AB224: cyc -= 2; r14 = 0x8000228u;
L_80AB226: cyc -= 2; { u32 t = r14 + 3348; r14 = 0x80AB229u; pc = t & ~1u; goto out; }
L_80AB228: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB22Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9299(void)
{
    REGS();
    switch (pc) {
    case 0x80AB230u: goto L_80AB230;
    case 0x80AB232u: goto L_80AB232;
    case 0x80AB234u: goto L_80AB234;
    case 0x80AB236u: goto L_80AB236;
    case 0x80AB238u: goto L_80AB238;
    case 0x80AB23Au: goto L_80AB23A;
    case 0x80AB23Cu: goto L_80AB23C;
    case 0x80AB23Eu: goto L_80AB23E;
    case 0x80AB240u: goto L_80AB240;
    case 0x80AB242u: goto L_80AB242;
    case 0x80AB244u: goto L_80AB244;
    case 0x80AB246u: goto L_80AB246;
    case 0x80AB248u: goto L_80AB248;
    case 0x80AB24Au: goto L_80AB24A;
    case 0x80AB24Cu: goto L_80AB24C;
    case 0x80AB24Eu: goto L_80AB24E;
    case 0x80AB250u: goto L_80AB250;
    case 0x80AB252u: goto L_80AB252;
    case 0x80AB254u: goto L_80AB254;
    case 0x80AB256u: goto L_80AB256;
    case 0x80AB258u: goto L_80AB258;
    case 0x80AB25Au: goto L_80AB25A;
    case 0x80AB25Cu: goto L_80AB25C;
    case 0x80AB25Eu: goto L_80AB25E;
    case 0x80AB260u: goto L_80AB260;
    case 0x80AB262u: goto L_80AB262;
    case 0x80AB264u: goto L_80AB264;
    case 0x80AB266u: goto L_80AB266;
    case 0x80AB268u: goto L_80AB268;
    case 0x80AB26Au: goto L_80AB26A;
    case 0x80AB26Cu: goto L_80AB26C;
    case 0x80AB26Eu: goto L_80AB26E;
    case 0x80AB270u: goto L_80AB270;
    case 0x80AB272u: goto L_80AB272;
    case 0x80AB274u: goto L_80AB274;
    case 0x80AB276u: goto L_80AB276;
    case 0x80AB278u: goto L_80AB278;
    case 0x80AB27Au: goto L_80AB27A;
    case 0x80AB27Cu: goto L_80AB27C;
    case 0x80AB27Eu: goto L_80AB27E;
    case 0x80AB280u: goto L_80AB280;
    case 0x80AB282u: goto L_80AB282;
    default: goto bad;
    }
L_80AB230: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AB232: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AB234: cyc -= 2; r0 = rd8(r2 + 12);
L_80AB236: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AB238: cyc -= 2; w8(r2 + 12, r0);
L_80AB23A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AB23C: cyc -= 2; ADDS(r0, r0, 0x86u);
L_80AB23E: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AB240: cyc -= 2; w16(r2 + 36, r0);
L_80AB242: cyc -= 2; r1 = ldr16(r2 + 46);
L_80AB244: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AB246: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80AB248: cyc -= 2; w16(r0 + 0, r1);
L_80AB24A: cyc -= 2; r0 = ldr16(r2 + 50);
L_80AB24C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80AB24E: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80AB250: cyc -= 2; w16(r1 + 0, r0);
L_80AB252: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AB254: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80AB256: cyc -= 2; r1 = ldr16(r0 + 0);
L_80AB258: cyc -= 2; SUBS(r0, r0, 0x18u);
L_80AB25A: cyc -= 2; w16(r0 + 0, r1);
L_80AB25C: cyc -= 2; r0 = rd8(r2 + 10);
L_80AB25E: cyc -= 2; CMP(r0, 0x6u);
L_80AB260: cyc -= 2; if (fc && !fz) goto L_80AB266;
L_80AB262: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AB264: cyc -= 2; goto L_80AB268;
L_80AB266: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB268: cyc -= 2; w8(r2 + 11, r0);
L_80AB26A: cyc -= 2; r0 = 0x8129E0Cu;
L_80AB26C: cyc -= 2; r1 = rd8(r2 + 10);
L_80AB26E: cyc -= 2; ADDS(r0, r1, r0);
L_80AB270: cyc -= 2; r3 = rd8(r0 + 0);
L_80AB272: cyc -= 2; r0 = rd8(r2 + 11);
L_80AB274: cyc -= 2; CMP(r0, 0x0u);
L_80AB276: cyc -= 2; if (!fz) { pc = 0x80AB288u; goto out; }
L_80AB278: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AB27A: cyc -= 2; w8(r2 + 21, r0);
L_80AB27C: cyc -= 2; r0 = ldr16(r2 + 50);
L_80AB27E: cyc -= 2; ADDS(r0, r0, r3);
L_80AB280: cyc -= 2; w16(r2 + 50, r0);
L_80AB282: cyc -= 2; { pc = 0x80AB292u; goto out; }
    pc = 0x80AB284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9300(void)
{
    REGS();
    switch (pc) {
    case 0x80AB288u: goto L_80AB288;
    case 0x80AB28Au: goto L_80AB28A;
    case 0x80AB28Cu: goto L_80AB28C;
    case 0x80AB28Eu: goto L_80AB28E;
    case 0x80AB290u: goto L_80AB290;
    case 0x80AB292u: goto L_80AB292;
    case 0x80AB294u: goto L_80AB294;
    case 0x80AB296u: goto L_80AB296;
    case 0x80AB298u: goto L_80AB298;
    default: goto bad;
    }
L_80AB288: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AB28A: cyc -= 2; w8(r2 + 21, r0);
L_80AB28C: cyc -= 2; r0 = ldr16(r2 + 46);
L_80AB28E: cyc -= 2; ADDS(r0, r0, r3);
L_80AB290: cyc -= 2; w16(r2 + 46, r0);
L_80AB292: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AB294: cyc -= 2; r14 = 0x8004298u;
L_80AB296: cyc -= 2; { u32 t = r14 + 96; r14 = 0x80AB299u; pc = t & ~1u; goto out; }
L_80AB298: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB29Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9301(void)
{
    REGS();
    switch (pc) {
    case 0x80AB29Cu: goto L_80AB29C;
    case 0x80AB29Eu: goto L_80AB29E;
    case 0x80AB2A0u: goto L_80AB2A0;
    case 0x80AB2A2u: goto L_80AB2A2;
    case 0x80AB2A4u: goto L_80AB2A4;
    case 0x80AB2A6u: goto L_80AB2A6;
    case 0x80AB2A8u: goto L_80AB2A8;
    case 0x80AB2AAu: goto L_80AB2AA;
    case 0x80AB2ACu: goto L_80AB2AC;
    case 0x80AB2AEu: goto L_80AB2AE;
    case 0x80AB2B0u: goto L_80AB2B0;
    case 0x80AB2B2u: goto L_80AB2B2;
    case 0x80AB2B4u: goto L_80AB2B4;
    case 0x80AB2B6u: goto L_80AB2B6;
    case 0x80AB2B8u: goto L_80AB2B8;
    case 0x80AB2BAu: goto L_80AB2BA;
    case 0x80AB2BCu: goto L_80AB2BC;
    case 0x80AB2BEu: goto L_80AB2BE;
    case 0x80AB2C0u: goto L_80AB2C0;
    case 0x80AB2C2u: goto L_80AB2C2;
    case 0x80AB2C4u: goto L_80AB2C4;
    case 0x80AB2C6u: goto L_80AB2C6;
    case 0x80AB2C8u: goto L_80AB2C8;
    case 0x80AB2CAu: goto L_80AB2CA;
    case 0x80AB2CCu: goto L_80AB2CC;
    case 0x80AB2CEu: goto L_80AB2CE;
    case 0x80AB2D0u: goto L_80AB2D0;
    case 0x80AB2D2u: goto L_80AB2D2;
    case 0x80AB2D4u: goto L_80AB2D4;
    case 0x80AB2D6u: goto L_80AB2D6;
    case 0x80AB2D8u: goto L_80AB2D8;
    case 0x80AB2DAu: goto L_80AB2DA;
    case 0x80AB2DCu: goto L_80AB2DC;
    case 0x80AB2DEu: goto L_80AB2DE;
    case 0x80AB2E0u: goto L_80AB2E0;
    case 0x80AB2E2u: goto L_80AB2E2;
    case 0x80AB2E4u: goto L_80AB2E4;
    case 0x80AB2E6u: goto L_80AB2E6;
    case 0x80AB2E8u: goto L_80AB2E8;
    case 0x80AB2EAu: goto L_80AB2EA;
    case 0x80AB2ECu: goto L_80AB2EC;
    case 0x80AB2EEu: goto L_80AB2EE;
    case 0x80AB2F0u: goto L_80AB2F0;
    case 0x80AB2F2u: goto L_80AB2F2;
    case 0x80AB2F4u: goto L_80AB2F4;
    case 0x80AB2F6u: goto L_80AB2F6;
    case 0x80AB2F8u: goto L_80AB2F8;
    case 0x80AB2FAu: goto L_80AB2FA;
    case 0x80AB2FCu: goto L_80AB2FC;
    case 0x80AB2FEu: goto L_80AB2FE;
    case 0x80AB300u: goto L_80AB300;
    case 0x80AB302u: goto L_80AB302;
    case 0x80AB304u: goto L_80AB304;
    case 0x80AB306u: goto L_80AB306;
    case 0x80AB308u: goto L_80AB308;
    case 0x80AB30Au: goto L_80AB30A;
    case 0x80AB30Cu: goto L_80AB30C;
    case 0x80AB30Eu: goto L_80AB30E;
    case 0x80AB310u: goto L_80AB310;
    case 0x80AB312u: goto L_80AB312;
    case 0x80AB314u: goto L_80AB314;
    case 0x80AB316u: goto L_80AB316;
    case 0x80AB318u: goto L_80AB318;
    case 0x80AB31Au: goto L_80AB31A;
    case 0x80AB31Cu: goto L_80AB31C;
    case 0x80AB31Eu: goto L_80AB31E;
    case 0x80AB320u: goto L_80AB320;
    case 0x80AB322u: goto L_80AB322;
    case 0x80AB324u: goto L_80AB324;
    case 0x80AB326u: goto L_80AB326;
    case 0x80AB328u: goto L_80AB328;
    case 0x80AB32Au: goto L_80AB32A;
    case 0x80AB32Cu: goto L_80AB32C;
    case 0x80AB32Eu: goto L_80AB32E;
    case 0x80AB330u: goto L_80AB330;
    case 0x80AB332u: goto L_80AB332;
    case 0x80AB334u: goto L_80AB334;
    case 0x80AB336u: goto L_80AB336;
    case 0x80AB338u: goto L_80AB338;
    case 0x80AB33Au: goto L_80AB33A;
    case 0x80AB33Cu: goto L_80AB33C;
    case 0x80AB33Eu: goto L_80AB33E;
    case 0x80AB340u: goto L_80AB340;
    case 0x80AB342u: goto L_80AB342;
    case 0x80AB344u: goto L_80AB344;
    case 0x80AB346u: goto L_80AB346;
    default: goto bad;
    }
L_80AB29C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AB29E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB2A0: cyc -= 2; r14 = 0x80AE2A4u;
L_80AB2A2: cyc -= 2; { u32 t = r14 + 844; r14 = 0x80AB2A5u; pc = t & ~1u; goto out; }
L_80AB2A4: cyc -= 2; r0 = rd8(r4 + 11);
L_80AB2A6: cyc -= 2; CMP(r0, 0x0u);
L_80AB2A8: cyc -= 2; if (!fz) goto L_80AB2BA;
L_80AB2AA: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80AB2AC: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80AB2AE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB2B0: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80AB2B2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AB2B4: cyc -= 2; r1 = ldrsh(r1 + r2);
L_80AB2B6: cyc -= 2; SUBS(r3, r0, r1);
L_80AB2B8: cyc -= 2; goto L_80AB2C8;
L_80AB2BA: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80AB2BC: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AB2BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB2C0: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80AB2C2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AB2C4: cyc -= 2; r0 = ldrsh(r0 + r2);
L_80AB2C6: cyc -= 2; SUBS(r3, r1, r0);
L_80AB2C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB2CA: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80AB2CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB2CE: cyc -= 2; r2 = ldrsh(r0 + r1);
L_80AB2D0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AB2D2: cyc -= 2; CMP(r2, 0x0u);
L_80AB2D4: cyc -= 2; if (fn == fv) goto L_80AB2DA;
L_80AB2D6: cyc -= 2; SUBS(r3, 0u, r3);
L_80AB2D8: cyc -= 2; SUBS(r2, 0u, r2);
L_80AB2DA: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80AB2DC: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AB2DE: cyc -= 2; CMP(r1, r0);
L_80AB2E0: cyc -= 2; if (!fc || fz) goto L_80AB340;
L_80AB2E2: cyc -= 2; r0 = rd8(r4 + 21);
L_80AB2E4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80AB2E6: cyc -= 2; r0 ^= r1; NZ(r0);
L_80AB2E8: cyc -= 2; w8(r4 + 21, r0);
L_80AB2EA: cyc -= 2; r0 = rd8(r4 + 11);
L_80AB2EC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB2EE: cyc -= 2; CMP(r5, 0x0u);
L_80AB2F0: cyc -= 2; if (!fz) goto L_80AB30A;
L_80AB2F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB2F4: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80AB2F6: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AB2F8: cyc -= 2; w16(r4 + 46, r0);
L_80AB2FA: cyc -= 2; r2 = rd8(r4 + 24);
L_80AB2FC: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
L_80AB2FE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80AB300: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB302: cyc -= 2; r1 ^= r0; NZ(r1);
L_80AB304: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80AB306: cyc -= 2; SUBS(r0, r0, 0x42u);
L_80AB308: cyc -= 2; goto L_80AB31E;
L_80AB30A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB30C: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80AB30E: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AB310: cyc -= 2; w16(r4 + 50, r0);
L_80AB312: cyc -= 2; r2 = rd8(r4 + 24);
L_80AB314: cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r1 = v >> 7; NZ(r1); }
L_80AB316: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB318: cyc -= 2; r1 ^= r0; NZ(r1);
L_80AB31A: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80AB31C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AB31E: cyc -= 2; r0 &= r2; NZ(r0);
L_80AB320: cyc -= 2; r0 |= r1; NZ(r0);
L_80AB322: cyc -= 2; w8(r4 + 24, r0);
L_80AB324: cyc -= 2; CMP(r3, 0x0u);
L_80AB326: cyc -= 2; if (fz || fn != fv) goto L_80AB340;
L_80AB328: cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AB32A: cyc -= 2; CMP(r0, 0x0u);
L_80AB32C: cyc -= 2; if (!fz) goto L_80AB338;
L_80AB32E: cyc -= 2; r0 = ldr16(r6 + 0);
L_80AB330: cyc -= 2; r2 = ldr16(r4 + 46);
L_80AB332: cyc -= 2; ADDS(r0, r0, r2);
L_80AB334: cyc -= 2; w16(r4 + 46, r0);
L_80AB336: cyc -= 2; goto L_80AB340;
L_80AB338: cyc -= 2; r0 = ldr16(r6 + 0);
L_80AB33A: cyc -= 2; r1 = ldr16(r4 + 50);
L_80AB33C: cyc -= 2; ADDS(r0, r0, r1);
L_80AB33E: cyc -= 2; w16(r4 + 50, r0);
L_80AB340: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB342: cyc -= 2; r14 = 0x8003346u;
L_80AB344: cyc -= 2; { u32 t = r14 + 4038; r14 = 0x80AB347u; pc = t & ~1u; goto out; }
L_80AB346: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9302(void)
{
    REGS();
    switch (pc) {
    case 0x80AB348u: goto L_80AB348;
    case 0x80AB34Au: goto L_80AB34A;
    case 0x80AB34Cu: goto L_80AB34C;
    case 0x80AB34Eu: goto L_80AB34E;
    case 0x80AB350u: goto L_80AB350;
    case 0x80AB352u: goto L_80AB352;
    case 0x80AB354u: goto L_80AB354;
    case 0x80AB356u: goto L_80AB356;
    case 0x80AB358u: goto L_80AB358;
    case 0x80AB35Au: goto L_80AB35A;
    case 0x80AB35Cu: goto L_80AB35C;
    case 0x80AB35Eu: goto L_80AB35E;
    default: goto bad;
    }
L_80AB348: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AB34A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB34C: cyc -= 2; r4 = 0x8129F0Cu;
L_80AB34E: cyc -= 2; r14 = 0x8002352u;
L_80AB350: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x80AB353u; pc = t & ~1u; goto out; }
L_80AB352: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AB354: cyc -= 2; ADDS(r0, r0, r4);
L_80AB356: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AB358: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AB35A: cyc -= 2; r14 = 0x800035Eu;
L_80AB35C: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x80AB35Fu; pc = t & ~1u; goto out; }
L_80AB35E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB360u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9303(void)
{
    REGS();
    switch (pc) {
    case 0x80AB364u: goto L_80AB364;
    case 0x80AB366u: goto L_80AB366;
    case 0x80AB368u: goto L_80AB368;
    case 0x80AB36Au: goto L_80AB36A;
    case 0x80AB36Cu: goto L_80AB36C;
    case 0x80AB36Eu: goto L_80AB36E;
    case 0x80AB370u: goto L_80AB370;
    case 0x80AB372u: goto L_80AB372;
    case 0x80AB374u: goto L_80AB374;
    case 0x80AB376u: goto L_80AB376;
    case 0x80AB378u: goto L_80AB378;
    default: goto bad;
    }
L_80AB364: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AB366: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AB368: cyc -= 2; r0 = rd8(r2 + 10);
L_80AB36A: cyc -= 2; CMP(r0, 0x1u);
L_80AB36C: cyc -= 2; if (fz) { pc = 0x80AB380u; goto out; }
L_80AB36E: cyc -= 2; CMP(r0, 0x1u);
L_80AB370: cyc -= 2; if (!fz && fn == fv) { pc = 0x80AB398u; goto out; }
L_80AB372: cyc -= 2; CMP(r0, 0x0u);
L_80AB374: cyc -= 2; if (!fz) { pc = 0x80AB398u; goto out; }
L_80AB376: cyc -= 2; r0 = 0x8129F24u;
L_80AB378: cyc -= 2; { pc = 0x80AB382u; goto out; }
    pc = 0x80AB37Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9304(void)
{
    REGS();
    switch (pc) {
    case 0x80AB380u: goto L_80AB380;
    case 0x80AB382u: goto L_80AB382;
    case 0x80AB384u: goto L_80AB384;
    case 0x80AB386u: goto L_80AB386;
    case 0x80AB388u: goto L_80AB388;
    case 0x80AB38Au: goto L_80AB38A;
    case 0x80AB38Cu: goto L_80AB38C;
    case 0x80AB38Eu: goto L_80AB38E;
    case 0x80AB390u: goto L_80AB390;
    default: goto bad;
    }
L_80AB380: cyc -= 2; r0 = 0x8129F30u;
L_80AB382: cyc -= 2; r1 = rd8(r2 + 12);
L_80AB384: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AB386: cyc -= 2; ADDS(r1, r1, r0);
L_80AB388: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AB38A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AB38C: cyc -= 2; r14 = 0x8000390u;
L_80AB38E: cyc -= 2; { u32 t = r14 + 2988; r14 = 0x80AB391u; pc = t & ~1u; goto out; }
L_80AB390: cyc -= 2; { pc = 0x80AB3A8u; goto out; }
    pc = 0x80AB392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9305(void)
{
    REGS();
    switch (pc) {
    case 0x80AB398u: goto L_80AB398;
    case 0x80AB39Au: goto L_80AB39A;
    case 0x80AB39Cu: goto L_80AB39C;
    case 0x80AB39Eu: goto L_80AB39E;
    case 0x80AB3A0u: goto L_80AB3A0;
    case 0x80AB3A2u: goto L_80AB3A2;
    case 0x80AB3A4u: goto L_80AB3A4;
    case 0x80AB3A6u: goto L_80AB3A6;
    case 0x80AB3A8u: goto L_80AB3A8;
    default: goto bad;
    }
L_80AB398: cyc -= 2; r0 = 0x8129F38u;
L_80AB39A: cyc -= 2; r1 = rd8(r2 + 12);
L_80AB39C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AB39E: cyc -= 2; ADDS(r1, r1, r0);
L_80AB3A0: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AB3A2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AB3A4: cyc -= 2; r14 = 0x80003A8u;
L_80AB3A6: cyc -= 2; { u32 t = r14 + 2964; r14 = 0x80AB3A9u; pc = t & ~1u; goto out; }
L_80AB3A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9306(void)
{
    REGS();
    switch (pc) {
    case 0x80AB3B0u: goto L_80AB3B0;
    case 0x80AB3B2u: goto L_80AB3B2;
    case 0x80AB3B4u: goto L_80AB3B4;
    case 0x80AB3B6u: goto L_80AB3B6;
    case 0x80AB3B8u: goto L_80AB3B8;
    case 0x80AB3BAu: goto L_80AB3BA;
    case 0x80AB3BCu: goto L_80AB3BC;
    case 0x80AB3BEu: goto L_80AB3BE;
    case 0x80AB3C0u: goto L_80AB3C0;
    case 0x80AB3C2u: goto L_80AB3C2;
    case 0x80AB3C4u: goto L_80AB3C4;
    case 0x80AB3C6u: goto L_80AB3C6;
    case 0x80AB3C8u: goto L_80AB3C8;
    case 0x80AB3CAu: goto L_80AB3CA;
    case 0x80AB3CCu: goto L_80AB3CC;
    case 0x80AB3CEu: goto L_80AB3CE;
    case 0x80AB3D0u: goto L_80AB3D0;
    case 0x80AB3D2u: goto L_80AB3D2;
    case 0x80AB3D4u: goto L_80AB3D4;
    case 0x80AB3D6u: goto L_80AB3D6;
    case 0x80AB3D8u: goto L_80AB3D8;
    case 0x80AB3DAu: goto L_80AB3DA;
    case 0x80AB3DCu: goto L_80AB3DC;
    case 0x80AB3DEu: goto L_80AB3DE;
    case 0x80AB3E0u: goto L_80AB3E0;
    case 0x80AB3E2u: goto L_80AB3E2;
    case 0x80AB3E4u: goto L_80AB3E4;
    case 0x80AB3E6u: goto L_80AB3E6;
    case 0x80AB3E8u: goto L_80AB3E8;
    case 0x80AB3EAu: goto L_80AB3EA;
    case 0x80AB3ECu: goto L_80AB3EC;
    case 0x80AB3EEu: goto L_80AB3EE;
    case 0x80AB3F0u: goto L_80AB3F0;
    case 0x80AB3F2u: goto L_80AB3F2;
    case 0x80AB3F4u: goto L_80AB3F4;
    case 0x80AB3F6u: goto L_80AB3F6;
    case 0x80AB3F8u: goto L_80AB3F8;
    case 0x80AB3FAu: goto L_80AB3FA;
    case 0x80AB3FCu: goto L_80AB3FC;
    case 0x80AB3FEu: goto L_80AB3FE;
    case 0x80AB400u: goto L_80AB400;
    case 0x80AB402u: goto L_80AB402;
    case 0x80AB404u: goto L_80AB404;
    case 0x80AB406u: goto L_80AB406;
    case 0x80AB408u: goto L_80AB408;
    case 0x80AB40Au: goto L_80AB40A;
    case 0x80AB40Cu: goto L_80AB40C;
    case 0x80AB40Eu: goto L_80AB40E;
    default: goto bad;
    }
L_80AB3B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB3B2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB3B4: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80AB3B6: cyc -= 2; r1 = rd8(r0 + 0);
L_80AB3B8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AB3BA: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB3BC: cyc -= 2; CMP(r0, 0x0u);
L_80AB3BE: cyc -= 2; if (fz) goto L_80AB40E;
L_80AB3C0: cyc -= 2; r0 = rd8(r4 + 10);
L_80AB3C2: cyc -= 2; CMP(r0, 0x0u);
L_80AB3C4: cyc -= 2; if (fn != fv) goto L_80AB40E;
L_80AB3C6: cyc -= 2; CMP(r0, 0x1u);
L_80AB3C8: cyc -= 2; if (fz || fn != fv) goto L_80AB3FA;
L_80AB3CA: cyc -= 2; CMP(r0, 0x2u);
L_80AB3CC: cyc -= 2; if (!fz) goto L_80AB40E;
L_80AB3CE: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80AB3D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB3D2: cyc -= 2; CMP(r0, 0x3u);
L_80AB3D4: cyc -= 2; if (fz) goto L_80AB3EE;
L_80AB3D6: cyc -= 2; CMP(r0, 0x3u);
L_80AB3D8: cyc -= 2; if (!fz && fn == fv) goto L_80AB3E0;
L_80AB3DA: cyc -= 2; CMP(r0, 0x0u);
L_80AB3DC: cyc -= 2; if (fz) goto L_80AB3E6;
L_80AB3DE: cyc -= 2; goto L_80AB40E;
L_80AB3E0: cyc -= 2; CMP(r0, 0x14u);
L_80AB3E2: cyc -= 2; if (fz) goto L_80AB3EE;
L_80AB3E4: cyc -= 2; goto L_80AB40E;
L_80AB3E6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AB3E8: cyc -= 2; SUBS(r0, 0u, r0);
L_80AB3EA: cyc -= 2; r14 = 0x80513EEu;
L_80AB3EC: cyc -= 2; { u32 t = r14 + 3790; r14 = 0x80AB3EFu; pc = t & ~1u; goto out; }
L_80AB3EE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB3F0: cyc -= 2; r14 = 0x80A13F4u;
L_80AB3F2: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x80AB3F5u; pc = t & ~1u; goto out; }
L_80AB3F4: cyc -= 2; r14 = 0x805D3F8u;
L_80AB3F6: cyc -= 2; { u32 t = r14 + 3600; r14 = 0x80AB3F9u; pc = t & ~1u; goto out; }
L_80AB3F8: cyc -= 2; goto L_80AB40E;
L_80AB3FA: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80AB3FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB3FE: cyc -= 2; CMP(r0, 0x0u);
L_80AB400: cyc -= 2; if (!fz) goto L_80AB40E;
L_80AB402: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AB404: cyc -= 2; SUBS(r0, 0u, r0);
L_80AB406: cyc -= 2; r14 = 0x805140Au;
L_80AB408: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x80AB40Bu; pc = t & ~1u; goto out; }
L_80AB40A: cyc -= 2; r14 = 0x805D40Eu;
L_80AB40C: cyc -= 2; { u32 t = r14 + 3578; r14 = 0x80AB40Fu; pc = t & ~1u; goto out; }
L_80AB40E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9307(void)
{
    REGS();
    switch (pc) {
    case 0x80AB410u: goto L_80AB410;
    case 0x80AB412u: goto L_80AB412;
    case 0x80AB414u: goto L_80AB414;
    case 0x80AB416u: goto L_80AB416;
    case 0x80AB418u: goto L_80AB418;
    case 0x80AB41Au: goto L_80AB41A;
    case 0x80AB41Cu: goto L_80AB41C;
    case 0x80AB41Eu: goto L_80AB41E;
    case 0x80AB420u: goto L_80AB420;
    case 0x80AB422u: goto L_80AB422;
    case 0x80AB424u: goto L_80AB424;
    case 0x80AB426u: goto L_80AB426;
    case 0x80AB428u: goto L_80AB428;
    case 0x80AB42Au: goto L_80AB42A;
    case 0x80AB42Cu: goto L_80AB42C;
    case 0x80AB42Eu: goto L_80AB42E;
    case 0x80AB430u: goto L_80AB430;
    case 0x80AB432u: goto L_80AB432;
    case 0x80AB434u: goto L_80AB434;
    case 0x80AB436u: goto L_80AB436;
    case 0x80AB438u: goto L_80AB438;
    case 0x80AB43Au: goto L_80AB43A;
    default: goto bad;
    }
L_80AB410: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB412: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB414: cyc -= 2; r14 = 0x806E418u;
L_80AB416: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80AB419u; pc = t & ~1u; goto out; }
L_80AB418: cyc -= 2; CMP(r0, 0x0u);
L_80AB41A: cyc -= 2; if (!fz) goto L_80AB42A;
L_80AB41C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB41E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AB420: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AB422: cyc -= 2; r14 = 0x80A1426u;
L_80AB424: cyc -= 2; { u32 t = r14 + 3490; r14 = 0x80AB427u; pc = t & ~1u; goto out; }
L_80AB426: cyc -= 2; r14 = 0x805D42Au;
L_80AB428: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x80AB42Bu; pc = t & ~1u; goto out; }
L_80AB42A: cyc -= 2; r0 = 0x8129F40u;
L_80AB42C: cyc -= 2; r1 = rd8(r4 + 13);
L_80AB42E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AB430: cyc -= 2; ADDS(r1, r1, r0);
L_80AB432: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AB434: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB436: cyc -= 2; r14 = 0x800043Au;
L_80AB438: cyc -= 2; { u32 t = r14 + 2818; r14 = 0x80AB43Bu; pc = t & ~1u; goto out; }
L_80AB43A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB43Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9308(void)
{
    REGS();
    switch (pc) {
    case 0x80AB440u: goto L_80AB440;
    case 0x80AB442u: goto L_80AB442;
    case 0x80AB444u: goto L_80AB444;
    default: goto bad;
    }
L_80AB440: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AB442: cyc -= 2; w8(r0 + 13, r1);
L_80AB444: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AB446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9309(void)
{
    REGS();
    switch (pc) {
    case 0x80AB448u: goto L_80AB448;
    default: goto bad;
    }
L_80AB448: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AB44Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9310(void)
{
    REGS();
    switch (pc) {
    case 0x80AB44Cu: goto L_80AB44C;
    case 0x80AB44Eu: goto L_80AB44E;
    case 0x80AB450u: goto L_80AB450;
    case 0x80AB452u: goto L_80AB452;
    case 0x80AB454u: goto L_80AB454;
    case 0x80AB456u: goto L_80AB456;
    case 0x80AB458u: goto L_80AB458;
    case 0x80AB45Au: goto L_80AB45A;
    case 0x80AB45Cu: goto L_80AB45C;
    case 0x80AB45Eu: goto L_80AB45E;
    case 0x80AB460u: goto L_80AB460;
    case 0x80AB462u: goto L_80AB462;
    case 0x80AB464u: goto L_80AB464;
    case 0x80AB466u: goto L_80AB466;
    case 0x80AB468u: goto L_80AB468;
    case 0x80AB46Au: goto L_80AB46A;
    case 0x80AB46Cu: goto L_80AB46C;
    case 0x80AB46Eu: goto L_80AB46E;
    case 0x80AB470u: goto L_80AB470;
    case 0x80AB472u: goto L_80AB472;
    case 0x80AB474u: goto L_80AB474;
    case 0x80AB476u: goto L_80AB476;
    case 0x80AB478u: goto L_80AB478;
    case 0x80AB47Au: goto L_80AB47A;
    default: goto bad;
    }
L_80AB44C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB44E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB450: cyc -= 2; r14 = 0x806E454u;
L_80AB452: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x80AB455u; pc = t & ~1u; goto out; }
L_80AB454: cyc -= 2; CMP(r0, 0x0u);
L_80AB456: cyc -= 2; if (fz) goto L_80AB47A;
L_80AB458: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AB45A: cyc -= 2; SUBS(r0, 0u, r0);
L_80AB45C: cyc -= 2; r14 = 0x8051460u;
L_80AB45E: cyc -= 2; { u32 t = r14 + 3676; r14 = 0x80AB461u; pc = t & ~1u; goto out; }
L_80AB460: cyc -= 2; r0 = 0x3001160u;
L_80AB462: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80AB464: cyc -= 2; r14 = 0x8004468u;
L_80AB466: cyc -= 2; { u32 t = r14 + 204; r14 = 0x80AB469u; pc = t & ~1u; goto out; }
L_80AB468: cyc -= 2; r14 = 0x807946Cu;
L_80AB46A: cyc -= 2; { u32 t = r14 + 836; r14 = 0x80AB46Du; pc = t & ~1u; goto out; }
L_80AB46C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB46E: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AB470: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AB472: cyc -= 2; r14 = 0x80A1476u;
L_80AB474: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x80AB477u; pc = t & ~1u; goto out; }
L_80AB476: cyc -= 2; r14 = 0x805D47Au;
L_80AB478: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x80AB47Bu; pc = t & ~1u; goto out; }
L_80AB47A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB47Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9311(void)
{
    REGS();
    switch (pc) {
    case 0x80AB480u: goto L_80AB480;
    case 0x80AB482u: goto L_80AB482;
    case 0x80AB484u: goto L_80AB484;
    case 0x80AB486u: goto L_80AB486;
    case 0x80AB488u: goto L_80AB488;
    case 0x80AB48Au: goto L_80AB48A;
    case 0x80AB48Cu: goto L_80AB48C;
    case 0x80AB48Eu: goto L_80AB48E;
    case 0x80AB490u: goto L_80AB490;
    case 0x80AB492u: goto L_80AB492;
    case 0x80AB494u: goto L_80AB494;
    case 0x80AB496u: goto L_80AB496;
    case 0x80AB498u: goto L_80AB498;
    case 0x80AB49Au: goto L_80AB49A;
    case 0x80AB49Cu: goto L_80AB49C;
    case 0x80AB49Eu: goto L_80AB49E;
    case 0x80AB4A0u: goto L_80AB4A0;
    case 0x80AB4A2u: goto L_80AB4A2;
    case 0x80AB4A4u: goto L_80AB4A4;
    case 0x80AB4A6u: goto L_80AB4A6;
    case 0x80AB4A8u: goto L_80AB4A8;
    case 0x80AB4AAu: goto L_80AB4AA;
    case 0x80AB4ACu: goto L_80AB4AC;
    case 0x80AB4AEu: goto L_80AB4AE;
    case 0x80AB4B0u: goto L_80AB4B0;
    case 0x80AB4B2u: goto L_80AB4B2;
    case 0x80AB4B4u: goto L_80AB4B4;
    case 0x80AB4B6u: goto L_80AB4B6;
    case 0x80AB4B8u: goto L_80AB4B8;
    case 0x80AB4BAu: goto L_80AB4BA;
    case 0x80AB4BCu: goto L_80AB4BC;
    case 0x80AB4BEu: goto L_80AB4BE;
    case 0x80AB4C0u: goto L_80AB4C0;
    case 0x80AB4C2u: goto L_80AB4C2;
    case 0x80AB4C4u: goto L_80AB4C4;
    case 0x80AB4C6u: goto L_80AB4C6;
    case 0x80AB4C8u: goto L_80AB4C8;
    case 0x80AB4CAu: goto L_80AB4CA;
    case 0x80AB4CCu: goto L_80AB4CC;
    case 0x80AB4CEu: goto L_80AB4CE;
    case 0x80AB4D0u: goto L_80AB4D0;
    case 0x80AB4D2u: goto L_80AB4D2;
    case 0x80AB4D4u: goto L_80AB4D4;
    case 0x80AB4D6u: goto L_80AB4D6;
    case 0x80AB4D8u: goto L_80AB4D8;
    case 0x80AB4DAu: goto L_80AB4DA;
    case 0x80AB4DCu: goto L_80AB4DC;
    case 0x80AB4DEu: goto L_80AB4DE;
    case 0x80AB4E0u: goto L_80AB4E0;
    case 0x80AB4E2u: goto L_80AB4E2;
    case 0x80AB4E4u: goto L_80AB4E4;
    case 0x80AB4E6u: goto L_80AB4E6;
    case 0x80AB4E8u: goto L_80AB4E8;
    case 0x80AB4EAu: goto L_80AB4EA;
    case 0x80AB4ECu: goto L_80AB4EC;
    case 0x80AB4EEu: goto L_80AB4EE;
    case 0x80AB4F0u: goto L_80AB4F0;
    case 0x80AB4F2u: goto L_80AB4F2;
    case 0x80AB4F4u: goto L_80AB4F4;
    case 0x80AB4F6u: goto L_80AB4F6;
    default: goto bad;
    }
L_80AB480: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AB482: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB484: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AB486: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB488: cyc -= 2; w8(r5 + 12, r0);
L_80AB48A: cyc -= 2; r14 = 0x800048Eu;
L_80AB48C: cyc -= 2; { u32 t = r14 + 2570; r14 = 0x80AB48Fu; pc = t & ~1u; goto out; }
L_80AB48E: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80AB490: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB492: cyc -= 2; ADDS(r0, r0, 0x30u);
L_80AB494: cyc -= 2; w8(r5 + 14, r0);
L_80AB496: cyc -= 2; w8(r5 + 15, r4);
L_80AB498: cyc -= 2; r14 = 0x800049Cu;
L_80AB49A: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x80AB49Du; pc = t & ~1u; goto out; }
L_80AB49C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80AB49E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB4A0: cyc -= 2; w8(r5 + 21, r0);
L_80AB4A2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80AB4A4: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80AB4A6: cyc -= 2; r2 = 0x3000BF0u;
L_80AB4A8: cyc -= 2; r0 = ldr16(r2 + 6);
L_80AB4AA: cyc -= 2; SUBS(r1, r1, r0);
L_80AB4AC: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80AB4AE: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80AB4B0: cyc -= 2; r1 &= r3; NZ(r1);
L_80AB4B2: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80AB4B4: cyc -= 2; r0 = ldrsh(r5 + r4);
L_80AB4B6: cyc -= 2; r2 = ldr16(r2 + 8);
L_80AB4B8: cyc -= 2; SUBS(r0, r0, r2);
L_80AB4BA: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80AB4BC: cyc -= 2; r0 &= r3; NZ(r0);
L_80AB4BE: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80AB4C0: cyc -= 2; r1 |= r0; NZ(r1);
L_80AB4C2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AB4C4: cyc -= 2; ADDS(r0, r0, 0x74u);
L_80AB4C6: cyc -= 2; w16(r0 + 0, r1);
L_80AB4C8: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AB4CA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AB4CC: cyc -= 2; r14 = 0x7FFF4D0u;
L_80AB4CE: cyc -= 2; { u32 t = r14 + 3624; r14 = 0x80AB4D1u; pc = t & ~1u; goto out; }
L_80AB4D0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AB4D2: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80AB4D4: cyc -= 2; w16(r1 + 0, r0);
L_80AB4D6: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80AB4D8: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80AB4DA: cyc -= 2; r1 = rd8(r2 + 0);
L_80AB4DC: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AB4DE: cyc -= 2; SUBS(r0, 0u, r0);
L_80AB4E0: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB4E2: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AB4E4: cyc -= 2; r0 |= r1; NZ(r0);
L_80AB4E6: cyc -= 2; w8(r2 + 0, r0);
L_80AB4E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AB4EA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB4EC: cyc -= 2; r14 = 0x80034F0u;
L_80AB4EE: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x80AB4F1u; pc = t & ~1u; goto out; }
L_80AB4F0: cyc -= 2; r0 = 0x14Bu;
L_80AB4F2: cyc -= 2; r14 = 0x80A24F6u;
L_80AB4F4: cyc -= 2; { u32 t = r14 + 1418; r14 = 0x80AB4F7u; pc = t & ~1u; goto out; }
L_80AB4F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB4F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9312(void)
{
    REGS();
    switch (pc) {
    case 0x80AB500u: goto L_80AB500;
    case 0x80AB502u: goto L_80AB502;
    case 0x80AB504u: goto L_80AB504;
    case 0x80AB506u: goto L_80AB506;
    case 0x80AB508u: goto L_80AB508;
    case 0x80AB50Au: goto L_80AB50A;
    case 0x80AB50Cu: goto L_80AB50C;
    case 0x80AB50Eu: goto L_80AB50E;
    case 0x80AB510u: goto L_80AB510;
    case 0x80AB512u: goto L_80AB512;
    case 0x80AB514u: goto L_80AB514;
    case 0x80AB516u: goto L_80AB516;
    case 0x80AB518u: goto L_80AB518;
    case 0x80AB51Au: goto L_80AB51A;
    case 0x80AB51Cu: goto L_80AB51C;
    case 0x80AB51Eu: goto L_80AB51E;
    case 0x80AB520u: goto L_80AB520;
    case 0x80AB522u: goto L_80AB522;
    case 0x80AB524u: goto L_80AB524;
    case 0x80AB526u: goto L_80AB526;
    case 0x80AB528u: goto L_80AB528;
    default: goto bad;
    }
L_80AB500: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB502: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB504: cyc -= 2; r0 = rd8(r4 + 14);
L_80AB506: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AB508: cyc -= 2; w8(r4 + 14, r0);
L_80AB50A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AB50C: cyc -= 2; CMP(r0, 0x0u);
L_80AB50E: cyc -= 2; if (!fz) goto L_80AB51C;
L_80AB510: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AB512: cyc -= 2; w8(r4 + 12, r0);
L_80AB514: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB516: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AB518: cyc -= 2; r14 = 0x800351Cu;
L_80AB51A: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80AB51Du; pc = t & ~1u; goto out; }
L_80AB51C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB51E: cyc -= 2; r14 = 0x80AE522u;
L_80AB520: cyc -= 2; { u32 t = r14 + 206; r14 = 0x80AB523u; pc = t & ~1u; goto out; }
L_80AB522: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB524: cyc -= 2; r14 = 0x8003528u;
L_80AB526: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x80AB529u; pc = t & ~1u; goto out; }
L_80AB528: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB52Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9313(void)
{
    REGS();
    switch (pc) {
    case 0x80AB52Cu: goto L_80AB52C;
    case 0x80AB52Eu: goto L_80AB52E;
    case 0x80AB530u: goto L_80AB530;
    case 0x80AB532u: goto L_80AB532;
    case 0x80AB534u: goto L_80AB534;
    case 0x80AB536u: goto L_80AB536;
    case 0x80AB538u: goto L_80AB538;
    case 0x80AB53Au: goto L_80AB53A;
    case 0x80AB53Cu: goto L_80AB53C;
    case 0x80AB53Eu: goto L_80AB53E;
    case 0x80AB540u: goto L_80AB540;
    case 0x80AB542u: goto L_80AB542;
    case 0x80AB544u: goto L_80AB544;
    case 0x80AB546u: goto L_80AB546;
    case 0x80AB548u: goto L_80AB548;
    case 0x80AB54Au: goto L_80AB54A;
    case 0x80AB54Cu: goto L_80AB54C;
    case 0x80AB54Eu: goto L_80AB54E;
    case 0x80AB550u: goto L_80AB550;
    case 0x80AB552u: goto L_80AB552;
    case 0x80AB554u: goto L_80AB554;
    case 0x80AB556u: goto L_80AB556;
    case 0x80AB558u: goto L_80AB558;
    case 0x80AB55Au: goto L_80AB55A;
    case 0x80AB55Cu: goto L_80AB55C;
    case 0x80AB55Eu: goto L_80AB55E;
    case 0x80AB560u: goto L_80AB560;
    case 0x80AB562u: goto L_80AB562;
    case 0x80AB564u: goto L_80AB564;
    case 0x80AB566u: goto L_80AB566;
    case 0x80AB568u: goto L_80AB568;
    case 0x80AB56Au: goto L_80AB56A;
    case 0x80AB56Cu: goto L_80AB56C;
    case 0x80AB56Eu: goto L_80AB56E;
    case 0x80AB570u: goto L_80AB570;
    case 0x80AB572u: goto L_80AB572;
    case 0x80AB574u: goto L_80AB574;
    case 0x80AB576u: goto L_80AB576;
    case 0x80AB578u: goto L_80AB578;
    case 0x80AB57Au: goto L_80AB57A;
    case 0x80AB57Cu: goto L_80AB57C;
    case 0x80AB57Eu: goto L_80AB57E;
    case 0x80AB580u: goto L_80AB580;
    case 0x80AB582u: goto L_80AB582;
    case 0x80AB584u: goto L_80AB584;
    case 0x80AB586u: goto L_80AB586;
    case 0x80AB588u: goto L_80AB588;
    case 0x80AB58Au: goto L_80AB58A;
    case 0x80AB58Cu: goto L_80AB58C;
    case 0x80AB58Eu: goto L_80AB58E;
    case 0x80AB590u: goto L_80AB590;
    case 0x80AB592u: goto L_80AB592;
    case 0x80AB594u: goto L_80AB594;
    case 0x80AB596u: goto L_80AB596;
    default: goto bad;
    }
L_80AB52C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AB52E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB530: cyc -= 2; r14 = 0x8003534u;
L_80AB532: cyc -= 2; { u32 t = r14 + 3544; r14 = 0x80AB535u; pc = t & ~1u; goto out; }
L_80AB534: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80AB536: cyc -= 2; ADDS(r2, r2, 0x5Au);
L_80AB538: cyc -= 2; r1 = rd8(r2 + 0);
L_80AB53A: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AB53C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB53E: cyc -= 2; CMP(r0, 0x0u);
L_80AB540: cyc -= 2; if (fz) { pc = 0x80AB5AAu; goto out; }
L_80AB542: cyc -= 2; r0 = 0xEFu; NZ(r0);
L_80AB544: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB546: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB548: cyc -= 2; w8(r2 + 0, r0);
L_80AB54A: cyc -= 2; w16(r5 + 36, r1);
L_80AB54C: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80AB54E: cyc -= 2; r1 = ldrsh(r5 + r0);
L_80AB550: cyc -= 2; r2 = 0x3000BF0u;
L_80AB552: cyc -= 2; r0 = ldr16(r2 + 6);
L_80AB554: cyc -= 2; SUBS(r1, r1, r0);
L_80AB556: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80AB558: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80AB55A: cyc -= 2; r1 &= r3; NZ(r1);
L_80AB55C: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80AB55E: cyc -= 2; r0 = ldrsh(r5 + r4);
L_80AB560: cyc -= 2; r2 = ldr16(r2 + 8);
L_80AB562: cyc -= 2; SUBS(r0, r0, r2);
L_80AB564: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80AB566: cyc -= 2; r0 &= r3; NZ(r0);
L_80AB568: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80AB56A: cyc -= 2; r1 |= r0; NZ(r1);
L_80AB56C: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80AB56E: cyc -= 2; ADDS(r4, r4, 0x74u);
L_80AB570: cyc -= 2; w16(r4 + 0, r1);
L_80AB572: cyc -= 2; r0 = ldr16(r4 + 0);
L_80AB574: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AB576: cyc -= 2; r14 = 0x7FFF57Au;
L_80AB578: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80AB57Bu; pc = t & ~1u; goto out; }
L_80AB57A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AB57C: cyc -= 2; ADDS(r1, r1, 0x76u);
L_80AB57E: cyc -= 2; w16(r1 + 0, r0);
L_80AB580: cyc -= 2; r1 = ldr16(r1 + 0);
L_80AB582: cyc -= 2; CMP(r1, 0x13u);
L_80AB584: cyc -= 2; if (fz) { pc = 0x80AB5A0u; goto out; }
L_80AB586: cyc -= 2; r0 = 0x315u;
L_80AB588: cyc -= 2; CMP(r1, r0);
L_80AB58A: cyc -= 2; if (!fz) { pc = 0x80AB5AAu; goto out; }
L_80AB58C: cyc -= 2; r1 = ldr16(r4 + 0);
L_80AB58E: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_80AB590: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80AB592: cyc -= 2; r14 = 0x807A596u;
L_80AB594: cyc -= 2; { u32 t = r14 + 1954; r14 = 0x80AB597u; pc = t & ~1u; goto out; }
L_80AB596: cyc -= 2; { pc = 0x80AB5AAu; goto out; }
    pc = 0x80AB598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9314(void)
{
    REGS();
    switch (pc) {
    case 0x80AB5A0u: goto L_80AB5A0;
    case 0x80AB5A2u: goto L_80AB5A2;
    case 0x80AB5A4u: goto L_80AB5A4;
    case 0x80AB5A6u: goto L_80AB5A6;
    case 0x80AB5A8u: goto L_80AB5A8;
    case 0x80AB5AAu: goto L_80AB5AA;
    case 0x80AB5ACu: goto L_80AB5AC;
    case 0x80AB5AEu: goto L_80AB5AE;
    case 0x80AB5B0u: goto L_80AB5B0;
    case 0x80AB5B2u: goto L_80AB5B2;
    case 0x80AB5B4u: goto L_80AB5B4;
    case 0x80AB5B6u: goto L_80AB5B6;
    case 0x80AB5B8u: goto L_80AB5B8;
    case 0x80AB5BAu: goto L_80AB5BA;
    case 0x80AB5BCu: goto L_80AB5BC;
    default: goto bad;
    }
L_80AB5A0: cyc -= 2; r1 = ldr16(r4 + 0);
L_80AB5A2: cyc -= 2; r0 = 0x6Du; NZ(r0);
L_80AB5A4: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80AB5A6: cyc -= 2; r14 = 0x807A5AAu;
L_80AB5A8: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x80AB5ABu; pc = t & ~1u; goto out; }
L_80AB5AA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AB5AC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AB5AE: cyc -= 2; r1 = rd8(r0 + 0);
L_80AB5B0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AB5B2: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB5B4: cyc -= 2; CMP(r0, 0x0u);
L_80AB5B6: cyc -= 2; if (fz) goto L_80AB5BC;
L_80AB5B8: cyc -= 2; r14 = 0x805D5BCu;
L_80AB5BA: cyc -= 2; { u32 t = r14 + 3148; r14 = 0x80AB5BDu; pc = t & ~1u; goto out; }
L_80AB5BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB5BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9315(void)
{
    REGS();
    switch (pc) {
    case 0x80AB5C0u: goto L_80AB5C0;
    case 0x80AB5C2u: goto L_80AB5C2;
    case 0x80AB5C4u: goto L_80AB5C4;
    case 0x80AB5C6u: goto L_80AB5C6;
    case 0x80AB5C8u: goto L_80AB5C8;
    case 0x80AB5CAu: goto L_80AB5CA;
    case 0x80AB5CCu: goto L_80AB5CC;
    case 0x80AB5CEu: goto L_80AB5CE;
    case 0x80AB5D0u: goto L_80AB5D0;
    case 0x80AB5D2u: goto L_80AB5D2;
    case 0x80AB5D4u: goto L_80AB5D4;
    case 0x80AB5D6u: goto L_80AB5D6;
    case 0x80AB5D8u: goto L_80AB5D8;
    case 0x80AB5DAu: goto L_80AB5DA;
    case 0x80AB5DCu: goto L_80AB5DC;
    case 0x80AB5DEu: goto L_80AB5DE;
    case 0x80AB5E0u: goto L_80AB5E0;
    case 0x80AB5E2u: goto L_80AB5E2;
    case 0x80AB5E4u: goto L_80AB5E4;
    case 0x80AB5E6u: goto L_80AB5E6;
    case 0x80AB5E8u: goto L_80AB5E8;
    case 0x80AB5EAu: goto L_80AB5EA;
    case 0x80AB5ECu: goto L_80AB5EC;
    case 0x80AB5EEu: goto L_80AB5EE;
    case 0x80AB5F0u: goto L_80AB5F0;
    case 0x80AB5F2u: goto L_80AB5F2;
    case 0x80AB5F4u: goto L_80AB5F4;
    case 0x80AB5F6u: goto L_80AB5F6;
    case 0x80AB5F8u: goto L_80AB5F8;
    case 0x80AB5FAu: goto L_80AB5FA;
    case 0x80AB5FCu: goto L_80AB5FC;
    case 0x80AB5FEu: goto L_80AB5FE;
    case 0x80AB600u: goto L_80AB600;
    case 0x80AB602u: goto L_80AB602;
    default: goto bad;
    }
L_80AB5C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AB5C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB5C4: cyc -= 2; r14 = 0x80005C8u;
L_80AB5C6: cyc -= 2; { u32 t = r14 + 2256; r14 = 0x80AB5C9u; pc = t & ~1u; goto out; }
L_80AB5C8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB5CA: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AB5CC: cyc -= 2; r5 &= r0; NZ(r5);
L_80AB5CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB5D0: cyc -= 2; w8(r4 + 12, r0);
L_80AB5D2: cyc -= 2; r0 = 0xFFFF0000u;
L_80AB5D4: cyc -= 2; w32(r4 + 32, r0);
L_80AB5D6: cyc -= 2; r0 = ldr16(r4 + 54);
L_80AB5D8: cyc -= 2; SUBS(r0, r0, 0xA0u);
L_80AB5DA: cyc -= 2; w16(r4 + 54, r0);
L_80AB5DC: cyc -= 2; r3 = 0x3000BF0u;
L_80AB5DE: cyc -= 2; r2 = ldr16(r3 + 6);
L_80AB5E0: cyc -= 2; r1 = 0x7FF0u;
L_80AB5E2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AB5E4: cyc -= 2; r0 &= r2; NZ(r0);
L_80AB5E6: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80AB5E8: cyc -= 2; r0 |= r2; NZ(r0);
L_80AB5EA: cyc -= 2; w16(r4 + 46, r0);
L_80AB5EC: cyc -= 2; r0 = ldr16(r3 + 8);
L_80AB5EE: cyc -= 2; r1 &= r0; NZ(r1);
L_80AB5F0: cyc -= 2; r1 |= r2; NZ(r1);
L_80AB5F2: cyc -= 2; w16(r4 + 50, r1);
L_80AB5F4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80AB5F6: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AB5F8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AB5FA: cyc -= 2; r0 &= r5; NZ(r0);
L_80AB5FC: cyc -= 2; CMP(r0, 0x0u);
L_80AB5FE: cyc -= 2; if (fz) { pc = 0x80AB610u; goto out; }
L_80AB600: cyc -= 2; ADDS(r1, r1, 0x10u);
L_80AB602: cyc -= 2; { pc = 0x80AB612u; goto out; }
    pc = 0x80AB604u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9316(void)
{
    REGS();
    switch (pc) {
    case 0x80AB610u: goto L_80AB610;
    case 0x80AB612u: goto L_80AB612;
    case 0x80AB614u: goto L_80AB614;
    case 0x80AB616u: goto L_80AB616;
    case 0x80AB618u: goto L_80AB618;
    case 0x80AB61Au: goto L_80AB61A;
    case 0x80AB61Cu: goto L_80AB61C;
    case 0x80AB61Eu: goto L_80AB61E;
    case 0x80AB620u: goto L_80AB620;
    case 0x80AB622u: goto L_80AB622;
    case 0x80AB624u: goto L_80AB624;
    case 0x80AB626u: goto L_80AB626;
    case 0x80AB628u: goto L_80AB628;
    case 0x80AB62Au: goto L_80AB62A;
    case 0x80AB62Cu: goto L_80AB62C;
    case 0x80AB62Eu: goto L_80AB62E;
    case 0x80AB630u: goto L_80AB630;
    case 0x80AB632u: goto L_80AB632;
    case 0x80AB634u: goto L_80AB634;
    case 0x80AB636u: goto L_80AB636;
    case 0x80AB638u: goto L_80AB638;
    case 0x80AB63Au: goto L_80AB63A;
    case 0x80AB63Cu: goto L_80AB63C;
    default: goto bad;
    }
L_80AB610: cyc -= 2; ADDS(r1, r1, 0xC0u);
L_80AB612: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80AB614: cyc -= 2; r0 &= r5; NZ(r0);
L_80AB616: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80AB618: cyc -= 2; ADDS(r0, r1, r0);
L_80AB61A: cyc -= 2; w16(r4 + 46, r0);
L_80AB61C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AB61E: cyc -= 2; r5 &= r0; NZ(r5);
L_80AB620: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80AB622: cyc -= 2; r1 = ldr16(r4 + 50);
L_80AB624: cyc -= 2; ADDS(r0, r0, r1);
L_80AB626: cyc -= 2; w16(r4 + 50, r0);
L_80AB628: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB62A: cyc -= 2; r14 = 0x800362Eu;
L_80AB62C: cyc -= 2; { u32 t = r14 + 3026; r14 = 0x80AB62Fu; pc = t & ~1u; goto out; }
L_80AB62E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB630: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB632: cyc -= 2; r14 = 0x8003636u;
L_80AB634: cyc -= 2; { u32 t = r14 + 3266; r14 = 0x80AB637u; pc = t & ~1u; goto out; }
L_80AB636: cyc -= 2; r0 = 0x12Du;
L_80AB638: cyc -= 2; r14 = 0x80A263Cu;
L_80AB63A: cyc -= 2; { u32 t = r14 + 1092; r14 = 0x80AB63Du; pc = t & ~1u; goto out; }
L_80AB63C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB63Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9317(void)
{
    REGS();
    switch (pc) {
    case 0x80AB644u: goto L_80AB644;
    case 0x80AB646u: goto L_80AB646;
    case 0x80AB648u: goto L_80AB648;
    case 0x80AB64Au: goto L_80AB64A;
    case 0x80AB64Cu: goto L_80AB64C;
    case 0x80AB64Eu: goto L_80AB64E;
    case 0x80AB650u: goto L_80AB650;
    case 0x80AB652u: goto L_80AB652;
    case 0x80AB654u: goto L_80AB654;
    case 0x80AB656u: goto L_80AB656;
    case 0x80AB658u: goto L_80AB658;
    case 0x80AB65Au: goto L_80AB65A;
    case 0x80AB65Cu: goto L_80AB65C;
    case 0x80AB65Eu: goto L_80AB65E;
    case 0x80AB660u: goto L_80AB660;
    case 0x80AB662u: goto L_80AB662;
    case 0x80AB664u: goto L_80AB664;
    case 0x80AB666u: goto L_80AB666;
    case 0x80AB668u: goto L_80AB668;
    case 0x80AB66Au: goto L_80AB66A;
    case 0x80AB66Cu: goto L_80AB66C;
    case 0x80AB66Eu: goto L_80AB66E;
    case 0x80AB670u: goto L_80AB670;
    case 0x80AB672u: goto L_80AB672;
    case 0x80AB674u: goto L_80AB674;
    case 0x80AB676u: goto L_80AB676;
    case 0x80AB678u: goto L_80AB678;
    case 0x80AB67Au: goto L_80AB67A;
    case 0x80AB67Cu: goto L_80AB67C;
    case 0x80AB67Eu: goto L_80AB67E;
    case 0x80AB680u: goto L_80AB680;
    case 0x80AB682u: goto L_80AB682;
    case 0x80AB684u: goto L_80AB684;
    case 0x80AB686u: goto L_80AB686;
    case 0x80AB688u: goto L_80AB688;
    case 0x80AB68Au: goto L_80AB68A;
    case 0x80AB68Cu: goto L_80AB68C;
    case 0x80AB68Eu: goto L_80AB68E;
    case 0x80AB690u: goto L_80AB690;
    case 0x80AB692u: goto L_80AB692;
    case 0x80AB694u: goto L_80AB694;
    case 0x80AB696u: goto L_80AB696;
    case 0x80AB698u: goto L_80AB698;
    case 0x80AB69Au: goto L_80AB69A;
    case 0x80AB69Cu: goto L_80AB69C;
    case 0x80AB69Eu: goto L_80AB69E;
    case 0x80AB6A0u: goto L_80AB6A0;
    case 0x80AB6A2u: goto L_80AB6A2;
    case 0x80AB6A4u: goto L_80AB6A4;
    case 0x80AB6A6u: goto L_80AB6A6;
    case 0x80AB6A8u: goto L_80AB6A8;
    case 0x80AB6AAu: goto L_80AB6AA;
    case 0x80AB6ACu: goto L_80AB6AC;
    case 0x80AB6AEu: goto L_80AB6AE;
    case 0x80AB6B0u: goto L_80AB6B0;
    case 0x80AB6B2u: goto L_80AB6B2;
    case 0x80AB6B4u: goto L_80AB6B4;
    case 0x80AB6B6u: goto L_80AB6B6;
    default: goto bad;
    }
L_80AB644: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB646: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB648: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80AB64A: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80AB64C: cyc -= 2; r14 = 0x8003650u;
L_80AB64E: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x80AB651u; pc = t & ~1u; goto out; }
L_80AB650: cyc -= 2; CMP(r0, 0x0u);
L_80AB652: cyc -= 2; if (!fz) goto L_80AB662;
L_80AB654: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB656: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80AB658: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AB65A: cyc -= 2; r14 = 0x80A165Eu;
L_80AB65C: cyc -= 2; { u32 t = r14 + 2922; r14 = 0x80AB65Fu; pc = t & ~1u; goto out; }
L_80AB65E: cyc -= 2; r14 = 0x805D662u;
L_80AB660: cyc -= 2; { u32 t = r14 + 2982; r14 = 0x80AB663u; pc = t & ~1u; goto out; }
L_80AB662: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB664: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB666: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB668: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80AB66A: cyc -= 2; w8(r4 + 12, r2);
L_80AB66C: cyc -= 2; r0 = 0x60u; NZ(r0);
L_80AB66E: cyc -= 2; w8(r4 + 14, r0);
L_80AB670: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80AB672: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80AB674: cyc -= 2; r1 = rd8(r3 + 0);
L_80AB676: cyc -= 2; SUBS(r0, r0, 0x68u);
L_80AB678: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB67A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80AB67C: cyc -= 2; r0 |= r1; NZ(r0);
L_80AB67E: cyc -= 2; w8(r3 + 0, r0);
L_80AB680: cyc -= 2; w8(r4 + 28, r2);
L_80AB682: cyc -= 2; r0 = rd8(r4 + 11);
L_80AB684: cyc -= 2; CMP(r0, 0x0u);
L_80AB686: cyc -= 2; if (!fz) goto L_80AB696;
L_80AB688: cyc -= 2; r14 = 0x800068Cu;
L_80AB68A: cyc -= 2; { u32 t = r14 + 2060; r14 = 0x80AB68Du; pc = t & ~1u; goto out; }
L_80AB68C: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80AB68E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB690: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AB692: cyc -= 2; w8(r4 + 21, r0);
L_80AB694: cyc -= 2; goto L_80AB6A8;
L_80AB696: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB698: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB69A: cyc -= 2; r14 = 0x804969Eu;
L_80AB69C: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x80AB69Fu; pc = t & ~1u; goto out; }
L_80AB69E: cyc -= 2; w8(r4 + 21, r0);
L_80AB6A0: cyc -= 2; r1 = 0x13Fu;
L_80AB6A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB6A4: cyc -= 2; r14 = 0x801C6A8u;
L_80AB6A6: cyc -= 2; { u32 t = r14 + 3140; r14 = 0x80AB6A9u; pc = t & ~1u; goto out; }
L_80AB6A8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB6AA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB6AC: cyc -= 2; r14 = 0x80036B0u;
L_80AB6AE: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x80AB6B1u; pc = t & ~1u; goto out; }
L_80AB6B0: cyc -= 2; r0 = 0x193u;
L_80AB6B2: cyc -= 2; r14 = 0x80A26B6u;
L_80AB6B4: cyc -= 2; { u32 t = r14 + 970; r14 = 0x80AB6B7u; pc = t & ~1u; goto out; }
L_80AB6B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB6B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9318(void)
{
    REGS();
    switch (pc) {
    case 0x80AB6C0u: goto L_80AB6C0;
    case 0x80AB6C2u: goto L_80AB6C2;
    case 0x80AB6C4u: goto L_80AB6C4;
    case 0x80AB6C6u: goto L_80AB6C6;
    case 0x80AB6C8u: goto L_80AB6C8;
    case 0x80AB6CAu: goto L_80AB6CA;
    case 0x80AB6CCu: goto L_80AB6CC;
    case 0x80AB6CEu: goto L_80AB6CE;
    case 0x80AB6D0u: goto L_80AB6D0;
    case 0x80AB6D2u: goto L_80AB6D2;
    case 0x80AB6D4u: goto L_80AB6D4;
    case 0x80AB6D6u: goto L_80AB6D6;
    case 0x80AB6D8u: goto L_80AB6D8;
    case 0x80AB6DAu: goto L_80AB6DA;
    case 0x80AB6DCu: goto L_80AB6DC;
    default: goto bad;
    }
L_80AB6C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB6C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB6C4: cyc -= 2; r14 = 0x80036C8u;
L_80AB6C6: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80AB6C9u; pc = t & ~1u; goto out; }
L_80AB6C8: cyc -= 2; CMP(r0, 0x0u);
L_80AB6CA: cyc -= 2; if (!fz) goto L_80AB6D0;
L_80AB6CC: cyc -= 2; r14 = 0x805D6D0u;
L_80AB6CE: cyc -= 2; { u32 t = r14 + 2872; r14 = 0x80AB6D1u; pc = t & ~1u; goto out; }
L_80AB6D0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB6D2: cyc -= 2; r14 = 0x806E6D6u;
L_80AB6D4: cyc -= 2; { u32 t = r14 + 2566; r14 = 0x80AB6D7u; pc = t & ~1u; goto out; }
L_80AB6D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB6D8: cyc -= 2; r14 = 0x80036DCu;
L_80AB6DA: cyc -= 2; { u32 t = r14 + 3120; r14 = 0x80AB6DDu; pc = t & ~1u; goto out; }
L_80AB6DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB6DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9319(void)
{
    REGS();
    switch (pc) {
    case 0x80AB6E0u: goto L_80AB6E0;
    case 0x80AB6E2u: goto L_80AB6E2;
    case 0x80AB6E4u: goto L_80AB6E4;
    case 0x80AB6E6u: goto L_80AB6E6;
    case 0x80AB6E8u: goto L_80AB6E8;
    case 0x80AB6EAu: goto L_80AB6EA;
    case 0x80AB6ECu: goto L_80AB6EC;
    case 0x80AB6EEu: goto L_80AB6EE;
    case 0x80AB6F0u: goto L_80AB6F0;
    case 0x80AB6F2u: goto L_80AB6F2;
    case 0x80AB6F4u: goto L_80AB6F4;
    case 0x80AB6F6u: goto L_80AB6F6;
    default: goto bad;
    }
L_80AB6E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AB6E2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB6E4: cyc -= 2; r4 = 0x8129F84u;
L_80AB6E6: cyc -= 2; r14 = 0x80026EAu;
L_80AB6E8: cyc -= 2; { u32 t = r14 + 346; r14 = 0x80AB6EBu; pc = t & ~1u; goto out; }
L_80AB6EA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AB6EC: cyc -= 2; ADDS(r0, r0, r4);
L_80AB6EE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AB6F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AB6F2: cyc -= 2; r14 = 0x80006F6u;
L_80AB6F4: cyc -= 2; { u32 t = r14 + 2118; r14 = 0x80AB6F7u; pc = t & ~1u; goto out; }
L_80AB6F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB6F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9320(void)
{
    REGS();
    switch (pc) {
    case 0x80AB6FCu: goto L_80AB6FC;
    case 0x80AB6FEu: goto L_80AB6FE;
    case 0x80AB700u: goto L_80AB700;
    case 0x80AB702u: goto L_80AB702;
    case 0x80AB704u: goto L_80AB704;
    case 0x80AB706u: goto L_80AB706;
    case 0x80AB708u: goto L_80AB708;
    case 0x80AB70Au: goto L_80AB70A;
    case 0x80AB70Cu: goto L_80AB70C;
    case 0x80AB70Eu: goto L_80AB70E;
    case 0x80AB710u: goto L_80AB710;
    case 0x80AB712u: goto L_80AB712;
    case 0x80AB714u: goto L_80AB714;
    case 0x80AB716u: goto L_80AB716;
    case 0x80AB718u: goto L_80AB718;
    case 0x80AB71Au: goto L_80AB71A;
    case 0x80AB71Cu: goto L_80AB71C;
    case 0x80AB71Eu: goto L_80AB71E;
    case 0x80AB720u: goto L_80AB720;
    case 0x80AB722u: goto L_80AB722;
    case 0x80AB724u: goto L_80AB724;
    case 0x80AB726u: goto L_80AB726;
    case 0x80AB728u: goto L_80AB728;
    case 0x80AB72Au: goto L_80AB72A;
    case 0x80AB72Cu: goto L_80AB72C;
    case 0x80AB72Eu: goto L_80AB72E;
    case 0x80AB730u: goto L_80AB730;
    case 0x80AB732u: goto L_80AB732;
    case 0x80AB734u: goto L_80AB734;
    case 0x80AB736u: goto L_80AB736;
    case 0x80AB738u: goto L_80AB738;
    case 0x80AB73Au: goto L_80AB73A;
    case 0x80AB73Cu: goto L_80AB73C;
    case 0x80AB73Eu: goto L_80AB73E;
    case 0x80AB740u: goto L_80AB740;
    case 0x80AB742u: goto L_80AB742;
    case 0x80AB744u: goto L_80AB744;
    case 0x80AB746u: goto L_80AB746;
    case 0x80AB748u: goto L_80AB748;
    case 0x80AB74Au: goto L_80AB74A;
    case 0x80AB74Cu: goto L_80AB74C;
    case 0x80AB74Eu: goto L_80AB74E;
    case 0x80AB750u: goto L_80AB750;
    case 0x80AB752u: goto L_80AB752;
    case 0x80AB754u: goto L_80AB754;
    case 0x80AB756u: goto L_80AB756;
    case 0x80AB758u: goto L_80AB758;
    default: goto bad;
    }
L_80AB6FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB6FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB700: cyc -= 2; r0 = rd8(r4 + 12);
L_80AB702: cyc -= 2; CMP(r0, 0x0u);
L_80AB704: cyc -= 2; if (!fz) goto L_80AB722;
L_80AB706: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB708: cyc -= 2; w8(r4 + 12, r0);
L_80AB70A: cyc -= 2; r1 = 0x3001160u;
L_80AB70C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB70E: cyc -= 2; r14 = 0x8003712u;
L_80AB710: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x80AB713u; pc = t & ~1u; goto out; }
L_80AB712: cyc -= 2; w8(r4 + 21, r0);
L_80AB714: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB716: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB718: cyc -= 2; r14 = 0x800371Cu;
L_80AB71A: cyc -= 2; { u32 t = r14 + 3036; r14 = 0x80AB71Du; pc = t & ~1u; goto out; }
L_80AB71C: cyc -= 2; r0 = 0x199u;
L_80AB71E: cyc -= 2; r14 = 0x80A2722u;
L_80AB720: cyc -= 2; { u32 t = r14 + 862; r14 = 0x80AB723u; pc = t & ~1u; goto out; }
L_80AB722: cyc -= 2; r2 = ldr16(r4 + 54);
L_80AB724: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80AB726: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AB728: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80AB72A: cyc -= 2; SUBS(r0, 0u, r0);
L_80AB72C: cyc -= 2; CMP(r1, r0);
L_80AB72E: cyc -= 2; if (fn == fv) goto L_80AB734;
L_80AB730: cyc -= 2; ADDS(r0, r2, 0x2u);
L_80AB732: cyc -= 2; w16(r4 + 54, r0);
L_80AB734: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB736: cyc -= 2; r14 = 0x80AD73Au;
L_80AB738: cyc -= 2; { u32 t = r14 + 3766; r14 = 0x80AB73Bu; pc = t & ~1u; goto out; }
L_80AB73A: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AB73C: cyc -= 2; CMP(r0, 0x0u);
L_80AB73E: cyc -= 2; if (fz) goto L_80AB744;
L_80AB740: cyc -= 2; r14 = 0x805D744u;
L_80AB742: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80AB745u; pc = t & ~1u; goto out; }
L_80AB744: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB746: cyc -= 2; r14 = 0x800374Au;
L_80AB748: cyc -= 2; { u32 t = r14 + 3010; r14 = 0x80AB74Bu; pc = t & ~1u; goto out; }
L_80AB74A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB74C: cyc -= 2; r14 = 0x80A6750u;
L_80AB74E: cyc -= 2; { u32 t = r14 + 3928; r14 = 0x80AB751u; pc = t & ~1u; goto out; }
L_80AB750: cyc -= 2; CMP(r0, 0x0u);
L_80AB752: cyc -= 2; if (fz) goto L_80AB758;
L_80AB754: cyc -= 2; r14 = 0x805D758u;
L_80AB756: cyc -= 2; { u32 t = r14 + 2736; r14 = 0x80AB759u; pc = t & ~1u; goto out; }
L_80AB758: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9321(void)
{
    REGS();
    switch (pc) {
    case 0x80AB764u: goto L_80AB764;
    case 0x80AB766u: goto L_80AB766;
    case 0x80AB768u: goto L_80AB768;
    case 0x80AB76Au: goto L_80AB76A;
    case 0x80AB76Cu: goto L_80AB76C;
    case 0x80AB76Eu: goto L_80AB76E;
    case 0x80AB770u: goto L_80AB770;
    case 0x80AB772u: goto L_80AB772;
    case 0x80AB774u: goto L_80AB774;
    case 0x80AB776u: goto L_80AB776;
    case 0x80AB778u: goto L_80AB778;
    case 0x80AB77Au: goto L_80AB77A;
    case 0x80AB77Cu: goto L_80AB77C;
    case 0x80AB77Eu: goto L_80AB77E;
    case 0x80AB780u: goto L_80AB780;
    case 0x80AB782u: goto L_80AB782;
    default: goto bad;
    }
L_80AB764: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AB766: cyc -= 2; r14 = 0x805D76Au;
L_80AB768: cyc -= 2; { u32 t = r14 + 2718; r14 = 0x80AB76Bu; pc = t & ~1u; goto out; }
L_80AB76A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB76C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AB76E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB770: cyc -= 2; r4 = 0x812A08Cu;
L_80AB772: cyc -= 2; r14 = 0x8002776u;
L_80AB774: cyc -= 2; { u32 t = r14 + 206; r14 = 0x80AB777u; pc = t & ~1u; goto out; }
L_80AB776: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AB778: cyc -= 2; ADDS(r0, r0, r4);
L_80AB77A: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AB77C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AB77E: cyc -= 2; r14 = 0x8000782u;
L_80AB780: cyc -= 2; { u32 t = r14 + 1978; r14 = 0x80AB783u; pc = t & ~1u; goto out; }
L_80AB782: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB784u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9322(void)
{
    REGS();
    switch (pc) {
    case 0x80AB788u: goto L_80AB788;
    case 0x80AB78Au: goto L_80AB78A;
    case 0x80AB78Cu: goto L_80AB78C;
    case 0x80AB78Eu: goto L_80AB78E;
    case 0x80AB790u: goto L_80AB790;
    case 0x80AB792u: goto L_80AB792;
    case 0x80AB794u: goto L_80AB794;
    case 0x80AB796u: goto L_80AB796;
    case 0x80AB798u: goto L_80AB798;
    default: goto bad;
    }
L_80AB788: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AB78A: cyc -= 2; r2 = 0x812A0A0u;
L_80AB78C: cyc -= 2; r1 = rd8(r0 + 12);
L_80AB78E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AB790: cyc -= 2; ADDS(r1, r1, r2);
L_80AB792: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AB794: cyc -= 2; r14 = 0x8000798u;
L_80AB796: cyc -= 2; { u32 t = r14 + 1956; r14 = 0x80AB799u; pc = t & ~1u; goto out; }
L_80AB798: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB79Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9323(void)
{
    REGS();
    switch (pc) {
    case 0x80AB7A0u: goto L_80AB7A0;
    case 0x80AB7A2u: goto L_80AB7A2;
    case 0x80AB7A4u: goto L_80AB7A4;
    case 0x80AB7A6u: goto L_80AB7A6;
    case 0x80AB7A8u: goto L_80AB7A8;
    case 0x80AB7AAu: goto L_80AB7AA;
    case 0x80AB7ACu: goto L_80AB7AC;
    case 0x80AB7AEu: goto L_80AB7AE;
    case 0x80AB7B0u: goto L_80AB7B0;
    case 0x80AB7B2u: goto L_80AB7B2;
    case 0x80AB7B4u: goto L_80AB7B4;
    case 0x80AB7B6u: goto L_80AB7B6;
    case 0x80AB7B8u: goto L_80AB7B8;
    case 0x80AB7BAu: goto L_80AB7BA;
    case 0x80AB7BCu: goto L_80AB7BC;
    case 0x80AB7BEu: goto L_80AB7BE;
    case 0x80AB7C0u: goto L_80AB7C0;
    case 0x80AB7C2u: goto L_80AB7C2;
    case 0x80AB7C4u: goto L_80AB7C4;
    case 0x80AB7C6u: goto L_80AB7C6;
    case 0x80AB7C8u: goto L_80AB7C8;
    case 0x80AB7CAu: goto L_80AB7CA;
    case 0x80AB7CCu: goto L_80AB7CC;
    case 0x80AB7CEu: goto L_80AB7CE;
    case 0x80AB7D0u: goto L_80AB7D0;
    case 0x80AB7D2u: goto L_80AB7D2;
    case 0x80AB7D4u: goto L_80AB7D4;
    case 0x80AB7D6u: goto L_80AB7D6;
    case 0x80AB7D8u: goto L_80AB7D8;
    case 0x80AB7DAu: goto L_80AB7DA;
    case 0x80AB7DCu: goto L_80AB7DC;
    case 0x80AB7DEu: goto L_80AB7DE;
    case 0x80AB7E0u: goto L_80AB7E0;
    default: goto bad;
    }
L_80AB7A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AB7A2: cyc -= 2; r14 = 0x805D7A6u;
L_80AB7A4: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x80AB7A7u; pc = t & ~1u; goto out; }
L_80AB7A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB7A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB7AA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB7AC: cyc -= 2; r1 = rd8(r4 + 10);
L_80AB7AE: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80AB7B0: cyc -= 2; r14 = 0x80037B4u;
L_80AB7B2: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x80AB7B5u; pc = t & ~1u; goto out; }
L_80AB7B4: cyc -= 2; r1 = rd8(r4 + 10);
L_80AB7B6: cyc -= 2; CMP(r1, 0x0u);
L_80AB7B8: cyc -= 2; if (fz) { pc = 0x80AB7ECu; goto out; }
L_80AB7BA: cyc -= 2; CMP(r1, 0x1u);
L_80AB7BC: cyc -= 2; if (fz) { pc = 0x80AB804u; goto out; }
L_80AB7BE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AB7C0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AB7C2: cyc -= 2; w8(r4 + 12, r0);
L_80AB7C4: cyc -= 2; w8(r4 + 14, r1);
L_80AB7C6: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AB7C8: cyc -= 2; w8(r4 + 15, r0);
L_80AB7CA: cyc -= 2; r1 = 0x812A0B4u;
L_80AB7CC: cyc -= 2; r0 = rd8(r4 + 11);
L_80AB7CE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AB7D0: cyc -= 2; ADDS(r0, r0, r1);
L_80AB7D2: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AB7D4: cyc -= 2; w16(r4 + 36, r0);
L_80AB7D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB7D8: cyc -= 2; ADDS(r1, r1, 0x44u);
L_80AB7DA: cyc -= 2; r0 = 0x88u; NZ(r0);
L_80AB7DC: cyc -= 2; w8(r1 + 0, r0);
L_80AB7DE: cyc -= 2; r0 = 0x193u;
L_80AB7E0: cyc -= 2; { pc = 0x80AB826u; goto out; }
    pc = 0x80AB7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9324(void)
{
    REGS();
    switch (pc) {
    case 0x80AB7ECu: goto L_80AB7EC;
    case 0x80AB7EEu: goto L_80AB7EE;
    case 0x80AB7F0u: goto L_80AB7F0;
    case 0x80AB7F2u: goto L_80AB7F2;
    case 0x80AB7F4u: goto L_80AB7F4;
    case 0x80AB7F6u: goto L_80AB7F6;
    case 0x80AB7F8u: goto L_80AB7F8;
    case 0x80AB7FAu: goto L_80AB7FA;
    case 0x80AB7FCu: goto L_80AB7FC;
    case 0x80AB7FEu: goto L_80AB7FE;
    case 0x80AB800u: goto L_80AB800;
    case 0x80AB802u: goto L_80AB802;
    case 0x80AB804u: goto L_80AB804;
    case 0x80AB806u: goto L_80AB806;
    case 0x80AB808u: goto L_80AB808;
    case 0x80AB80Au: goto L_80AB80A;
    case 0x80AB80Cu: goto L_80AB80C;
    case 0x80AB80Eu: goto L_80AB80E;
    case 0x80AB810u: goto L_80AB810;
    case 0x80AB812u: goto L_80AB812;
    case 0x80AB814u: goto L_80AB814;
    case 0x80AB816u: goto L_80AB816;
    case 0x80AB818u: goto L_80AB818;
    case 0x80AB81Au: goto L_80AB81A;
    case 0x80AB81Cu: goto L_80AB81C;
    case 0x80AB81Eu: goto L_80AB81E;
    case 0x80AB820u: goto L_80AB820;
    case 0x80AB822u: goto L_80AB822;
    case 0x80AB824u: goto L_80AB824;
    case 0x80AB826u: goto L_80AB826;
    case 0x80AB828u: goto L_80AB828;
    case 0x80AB82Au: goto L_80AB82A;
    default: goto bad;
    }
L_80AB7EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB7EE: cyc -= 2; w8(r4 + 12, r0);
L_80AB7F0: cyc -= 2; w8(r4 + 14, r1);
L_80AB7F2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80AB7F4: cyc -= 2; w8(r4 + 15, r0);
L_80AB7F6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB7F8: cyc -= 2; ADDS(r1, r1, 0x85u);
L_80AB7FA: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80AB7FC: cyc -= 2; w8(r1 + 0, r0);
L_80AB7FE: cyc -= 2; SUBS(r1, r1, 0x41u);
L_80AB800: cyc -= 2; r0 = 0x88u; NZ(r0);
L_80AB802: cyc -= 2; goto L_80AB814;
L_80AB804: cyc -= 2; w8(r4 + 12, r1);
L_80AB806: cyc -= 2; r1 = rd8(r4 + 16);
L_80AB808: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AB80A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB80C: cyc -= 2; w8(r4 + 16, r0);
L_80AB80E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB810: cyc -= 2; ADDS(r1, r1, 0x85u);
L_80AB812: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80AB814: cyc -= 2; w8(r1 + 0, r0);
L_80AB816: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AB818: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB81A: cyc -= 2; r14 = 0x806E81Eu;
L_80AB81C: cyc -= 2; { u32 t = r14 + 3214; r14 = 0x80AB81Fu; pc = t & ~1u; goto out; }
L_80AB81E: cyc -= 2; r0 = ldr16(r4 + 54);
L_80AB820: cyc -= 2; SUBS(r0, r0, 0x14u);
L_80AB822: cyc -= 2; w16(r4 + 54, r0);
L_80AB824: cyc -= 2; r0 = 0x149u;
L_80AB826: cyc -= 2; r14 = 0x80A282Au;
L_80AB828: cyc -= 2; { u32 t = r14 + 598; r14 = 0x80AB82Bu; pc = t & ~1u; goto out; }
L_80AB82A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB82Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9325(void)
{
    REGS();
    switch (pc) {
    case 0x80AB830u: goto L_80AB830;
    case 0x80AB832u: goto L_80AB832;
    case 0x80AB834u: goto L_80AB834;
    case 0x80AB836u: goto L_80AB836;
    case 0x80AB838u: goto L_80AB838;
    case 0x80AB83Au: goto L_80AB83A;
    case 0x80AB83Cu: goto L_80AB83C;
    case 0x80AB83Eu: goto L_80AB83E;
    case 0x80AB840u: goto L_80AB840;
    case 0x80AB842u: goto L_80AB842;
    case 0x80AB844u: goto L_80AB844;
    case 0x80AB846u: goto L_80AB846;
    case 0x80AB848u: goto L_80AB848;
    case 0x80AB84Au: goto L_80AB84A;
    case 0x80AB84Cu: goto L_80AB84C;
    case 0x80AB84Eu: goto L_80AB84E;
    case 0x80AB850u: goto L_80AB850;
    case 0x80AB852u: goto L_80AB852;
    case 0x80AB854u: goto L_80AB854;
    case 0x80AB856u: goto L_80AB856;
    case 0x80AB858u: goto L_80AB858;
    case 0x80AB85Au: goto L_80AB85A;
    case 0x80AB85Cu: goto L_80AB85C;
    case 0x80AB85Eu: goto L_80AB85E;
    case 0x80AB860u: goto L_80AB860;
    case 0x80AB862u: goto L_80AB862;
    case 0x80AB864u: goto L_80AB864;
    case 0x80AB866u: goto L_80AB866;
    case 0x80AB868u: goto L_80AB868;
    case 0x80AB86Au: goto L_80AB86A;
    case 0x80AB86Cu: goto L_80AB86C;
    case 0x80AB86Eu: goto L_80AB86E;
    case 0x80AB870u: goto L_80AB870;
    case 0x80AB872u: goto L_80AB872;
    case 0x80AB874u: goto L_80AB874;
    case 0x80AB876u: goto L_80AB876;
    case 0x80AB878u: goto L_80AB878;
    case 0x80AB87Au: goto L_80AB87A;
    case 0x80AB87Cu: goto L_80AB87C;
    case 0x80AB87Eu: goto L_80AB87E;
    case 0x80AB880u: goto L_80AB880;
    case 0x80AB882u: goto L_80AB882;
    case 0x80AB884u: goto L_80AB884;
    case 0x80AB886u: goto L_80AB886;
    case 0x80AB888u: goto L_80AB888;
    case 0x80AB88Au: goto L_80AB88A;
    case 0x80AB88Cu: goto L_80AB88C;
    case 0x80AB88Eu: goto L_80AB88E;
    case 0x80AB890u: goto L_80AB890;
    case 0x80AB892u: goto L_80AB892;
    case 0x80AB894u: goto L_80AB894;
    case 0x80AB896u: goto L_80AB896;
    case 0x80AB898u: goto L_80AB898;
    case 0x80AB89Au: goto L_80AB89A;
    case 0x80AB89Cu: goto L_80AB89C;
    case 0x80AB89Eu: goto L_80AB89E;
    case 0x80AB8A0u: goto L_80AB8A0;
    case 0x80AB8A2u: goto L_80AB8A2;
    default: goto bad;
    }
L_80AB830: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB832: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB834: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AB836: cyc -= 2; r0 = ldr32(r0 + 4);
L_80AB838: cyc -= 2; CMP(r0, 0x0u);
L_80AB83A: cyc -= 2; if (!fz) goto L_80AB840;
L_80AB83C: cyc -= 2; r14 = 0x805D840u;
L_80AB83E: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80AB841u; pc = t & ~1u; goto out; }
L_80AB840: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AB842: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB844: cyc -= 2; r14 = 0x806E848u;
L_80AB846: cyc -= 2; { u32 t = r14 + 3172; r14 = 0x80AB849u; pc = t & ~1u; goto out; }
L_80AB848: cyc -= 2; r0 = ldr16(r4 + 54);
L_80AB84A: cyc -= 2; SUBS(r0, r0, 0x14u);
L_80AB84C: cyc -= 2; w16(r4 + 54, r0);
L_80AB84E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AB850: cyc -= 2; ADDS(r1, r1, 0x85u);
L_80AB852: cyc -= 2; r0 = rd8(r1 + 0);
L_80AB854: cyc -= 2; CMP(r0, 0x0u);
L_80AB856: cyc -= 2; if (fz) goto L_80AB86E;
L_80AB858: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AB85A: cyc -= 2; w8(r1 + 0, r0);
L_80AB85C: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80AB85E: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB860: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80AB862: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB864: cyc -= 2; CMP(r0, 0x0u);
L_80AB866: cyc -= 2; if (!fz) goto L_80AB86E;
L_80AB868: cyc -= 2; r0 = 0x149u;
L_80AB86A: cyc -= 2; r14 = 0x80A286Eu;
L_80AB86C: cyc -= 2; { u32 t = r14 + 530; r14 = 0x80AB86Fu; pc = t & ~1u; goto out; }
L_80AB86E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB870: cyc -= 2; r14 = 0x8003874u;
L_80AB872: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x80AB875u; pc = t & ~1u; goto out; }
L_80AB874: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB876: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AB878: cyc -= 2; r1 = rd8(r0 + 0);
L_80AB87A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB87C: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB87E: cyc -= 2; CMP(r0, 0x0u);
L_80AB880: cyc -= 2; if (fz) { pc = 0x80AB8BAu; goto out; }
L_80AB882: cyc -= 2; r0 = rd8(r4 + 10);
L_80AB884: cyc -= 2; CMP(r0, 0x0u);
L_80AB886: cyc -= 2; if (!fz) { pc = 0x80AB8ACu; goto out; }
L_80AB888: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AB88A: cyc -= 2; w8(r4 + 12, r0);
L_80AB88C: cyc -= 2; r1 = 0x3001160u;
L_80AB88E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB890: cyc -= 2; r14 = 0x8003894u;
L_80AB892: cyc -= 2; { u32 t = r14 + 3528; r14 = 0x80AB895u; pc = t & ~1u; goto out; }
L_80AB894: cyc -= 2; w8(r4 + 21, r0);
L_80AB896: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80AB898: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AB89A: cyc -= 2; w16(r4 + 36, r0);
L_80AB89C: cyc -= 2; ADDS(r0, r0, 0x13u);
L_80AB89E: cyc -= 2; r14 = 0x80A28A2u;
L_80AB8A0: cyc -= 2; { u32 t = r14 + 478; r14 = 0x80AB8A3u; pc = t & ~1u; goto out; }
L_80AB8A2: cyc -= 2; { pc = 0x80AB8B4u; goto out; }
    pc = 0x80AB8A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9326(void)
{
    REGS();
    switch (pc) {
    case 0x80AB8ACu: goto L_80AB8AC;
    case 0x80AB8AEu: goto L_80AB8AE;
    case 0x80AB8B0u: goto L_80AB8B0;
    case 0x80AB8B2u: goto L_80AB8B2;
    case 0x80AB8B4u: goto L_80AB8B4;
    case 0x80AB8B6u: goto L_80AB8B6;
    case 0x80AB8B8u: goto L_80AB8B8;
    case 0x80AB8BAu: goto L_80AB8BA;
    case 0x80AB8BCu: goto L_80AB8BC;
    case 0x80AB8BEu: goto L_80AB8BE;
    case 0x80AB8C0u: goto L_80AB8C0;
    case 0x80AB8C2u: goto L_80AB8C2;
    case 0x80AB8C4u: goto L_80AB8C4;
    case 0x80AB8C6u: goto L_80AB8C6;
    case 0x80AB8C8u: goto L_80AB8C8;
    case 0x80AB8CAu: goto L_80AB8CA;
    case 0x80AB8CCu: goto L_80AB8CC;
    case 0x80AB8CEu: goto L_80AB8CE;
    case 0x80AB8D0u: goto L_80AB8D0;
    case 0x80AB8D2u: goto L_80AB8D2;
    case 0x80AB8D4u: goto L_80AB8D4;
    case 0x80AB8D6u: goto L_80AB8D6;
    case 0x80AB8D8u: goto L_80AB8D8;
    case 0x80AB8DAu: goto L_80AB8DA;
    case 0x80AB8DCu: goto L_80AB8DC;
    case 0x80AB8DEu: goto L_80AB8DE;
    case 0x80AB8E0u: goto L_80AB8E0;
    case 0x80AB8E2u: goto L_80AB8E2;
    case 0x80AB8E4u: goto L_80AB8E4;
    case 0x80AB8E6u: goto L_80AB8E6;
    case 0x80AB8E8u: goto L_80AB8E8;
    case 0x80AB8EAu: goto L_80AB8EA;
    case 0x80AB8ECu: goto L_80AB8EC;
    case 0x80AB8EEu: goto L_80AB8EE;
    case 0x80AB8F0u: goto L_80AB8F0;
    case 0x80AB8F2u: goto L_80AB8F2;
    case 0x80AB8F4u: goto L_80AB8F4;
    case 0x80AB8F6u: goto L_80AB8F6;
    case 0x80AB8F8u: goto L_80AB8F8;
    case 0x80AB8FAu: goto L_80AB8FA;
    case 0x80AB8FCu: goto L_80AB8FC;
    case 0x80AB8FEu: goto L_80AB8FE;
    case 0x80AB900u: goto L_80AB900;
    case 0x80AB902u: goto L_80AB902;
    case 0x80AB904u: goto L_80AB904;
    case 0x80AB906u: goto L_80AB906;
    case 0x80AB908u: goto L_80AB908;
    case 0x80AB90Au: goto L_80AB90A;
    case 0x80AB90Cu: goto L_80AB90C;
    case 0x80AB90Eu: goto L_80AB90E;
    case 0x80AB910u: goto L_80AB910;
    case 0x80AB912u: goto L_80AB912;
    case 0x80AB914u: goto L_80AB914;
    case 0x80AB916u: goto L_80AB916;
    case 0x80AB918u: goto L_80AB918;
    case 0x80AB91Au: goto L_80AB91A;
    case 0x80AB91Cu: goto L_80AB91C;
    default: goto bad;
    }
L_80AB8AC: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AB8AE: cyc -= 2; w8(r4 + 12, r0);
L_80AB8B0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AB8B2: cyc -= 2; w8(r4 + 14, r0);
L_80AB8B4: cyc -= 2; r0 = ldr16(r4 + 54);
L_80AB8B6: cyc -= 2; SUBS(r0, r0, 0x28u);
L_80AB8B8: cyc -= 2; w16(r4 + 54, r0);
L_80AB8BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AB8BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AB8BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB8C0: cyc -= 2; r2 = ldr16(r4 + 54);
L_80AB8C2: cyc -= 2; r0 = 0x36u; NZ(r0);
L_80AB8C4: cyc -= 2; r1 = ldrsh(r4 + r0);
L_80AB8C6: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80AB8C8: cyc -= 2; SUBS(r0, 0u, r0);
L_80AB8CA: cyc -= 2; CMP(r1, r0);
L_80AB8CC: cyc -= 2; if (fn == fv) goto L_80AB8D2;
L_80AB8CE: cyc -= 2; ADDS(r0, r2, 0x3u);
L_80AB8D0: cyc -= 2; w16(r4 + 54, r0);
L_80AB8D2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB8D4: cyc -= 2; r14 = 0x80AD8D8u;
L_80AB8D6: cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80AB8D9u; pc = t & ~1u; goto out; }
L_80AB8D8: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AB8DA: cyc -= 2; CMP(r0, 0x0u);
L_80AB8DC: cyc -= 2; if (fz) goto L_80AB8E2;
L_80AB8DE: cyc -= 2; r14 = 0x805D8E2u;
L_80AB8E0: cyc -= 2; { u32 t = r14 + 2342; r14 = 0x80AB8E3u; pc = t & ~1u; goto out; }
L_80AB8E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB8E4: cyc -= 2; r14 = 0x80038E8u;
L_80AB8E6: cyc -= 2; { u32 t = r14 + 2596; r14 = 0x80AB8E9u; pc = t & ~1u; goto out; }
L_80AB8E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB8EA: cyc -= 2; r14 = 0x80A68EEu;
L_80AB8EC: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x80AB8EFu; pc = t & ~1u; goto out; }
L_80AB8EE: cyc -= 2; CMP(r0, 0x0u);
L_80AB8F0: cyc -= 2; if (fz) goto L_80AB8F6;
L_80AB8F2: cyc -= 2; r14 = 0x805D8F6u;
L_80AB8F4: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x80AB8F7u; pc = t & ~1u; goto out; }
L_80AB8F6: cyc -= 2; r0 = rd8(r4 + 14);
L_80AB8F8: cyc -= 2; CMP(r0, 0x1Du);
L_80AB8FA: cyc -= 2; if (fc && !fz) goto L_80AB91C;
L_80AB8FC: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AB8FE: cyc -= 2; w8(r4 + 14, r0);
L_80AB900: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80AB902: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB904: cyc -= 2; r1 = rd8(r4 + 15);
L_80AB906: cyc -= 2; r0 &= r1; NZ(r0);
L_80AB908: cyc -= 2; CMP(r0, 0x0u);
L_80AB90A: cyc -= 2; if (!fz) goto L_80AB91C;
L_80AB90C: cyc -= 2; r1 = 0x3001160u;
L_80AB90E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB910: cyc -= 2; r14 = 0x8003914u;
L_80AB912: cyc -= 2; { u32 t = r14 + 3400; r14 = 0x80AB915u; pc = t & ~1u; goto out; }
L_80AB914: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AB916: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB918: cyc -= 2; r14 = 0x800391Cu;
L_80AB91A: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80AB91Du; pc = t & ~1u; goto out; }
L_80AB91C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB91Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9327(void)
{
    REGS();
    switch (pc) {
    case 0x80AB924u: goto L_80AB924;
    case 0x80AB926u: goto L_80AB926;
    case 0x80AB928u: goto L_80AB928;
    case 0x80AB92Au: goto L_80AB92A;
    case 0x80AB92Cu: goto L_80AB92C;
    case 0x80AB92Eu: goto L_80AB92E;
    case 0x80AB930u: goto L_80AB930;
    case 0x80AB932u: goto L_80AB932;
    case 0x80AB934u: goto L_80AB934;
    case 0x80AB936u: goto L_80AB936;
    case 0x80AB938u: goto L_80AB938;
    case 0x80AB93Au: goto L_80AB93A;
    case 0x80AB93Cu: goto L_80AB93C;
    case 0x80AB93Eu: goto L_80AB93E;
    case 0x80AB940u: goto L_80AB940;
    case 0x80AB942u: goto L_80AB942;
    case 0x80AB944u: goto L_80AB944;
    case 0x80AB946u: goto L_80AB946;
    case 0x80AB948u: goto L_80AB948;
    case 0x80AB94Au: goto L_80AB94A;
    case 0x80AB94Cu: goto L_80AB94C;
    case 0x80AB94Eu: goto L_80AB94E;
    case 0x80AB950u: goto L_80AB950;
    case 0x80AB952u: goto L_80AB952;
    case 0x80AB954u: goto L_80AB954;
    case 0x80AB956u: goto L_80AB956;
    case 0x80AB958u: goto L_80AB958;
    case 0x80AB95Au: goto L_80AB95A;
    case 0x80AB95Cu: goto L_80AB95C;
    case 0x80AB95Eu: goto L_80AB95E;
    case 0x80AB960u: goto L_80AB960;
    case 0x80AB962u: goto L_80AB962;
    case 0x80AB964u: goto L_80AB964;
    case 0x80AB966u: goto L_80AB966;
    case 0x80AB968u: goto L_80AB968;
    case 0x80AB96Au: goto L_80AB96A;
    case 0x80AB96Cu: goto L_80AB96C;
    case 0x80AB96Eu: goto L_80AB96E;
    case 0x80AB970u: goto L_80AB970;
    case 0x80AB972u: goto L_80AB972;
    case 0x80AB974u: goto L_80AB974;
    case 0x80AB976u: goto L_80AB976;
    case 0x80AB978u: goto L_80AB978;
    default: goto bad;
    }
L_80AB924: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AB926: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB928: cyc -= 2; r14 = 0x800392Cu;
L_80AB92A: cyc -= 2; { u32 t = r14 + 2528; r14 = 0x80AB92Du; pc = t & ~1u; goto out; }
L_80AB92C: cyc -= 2; r0 = ldr32(r4 + 52);
L_80AB92E: cyc -= 2; r1 = 0xFFFF8000u;
L_80AB930: cyc -= 2; ADDS(r0, r0, r1);
L_80AB932: cyc -= 2; w32(r4 + 52, r0);
L_80AB934: cyc -= 2; r0 = rd8(r4 + 14);
L_80AB936: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AB938: cyc -= 2; w8(r4 + 14, r0);
L_80AB93A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AB93C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80AB93E: cyc -= 2; CMP(r6, 0x0u);
L_80AB940: cyc -= 2; if (!fz) { pc = 0x80AB9B4u; goto out; }
L_80AB942: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AB944: cyc -= 2; w8(r4 + 12, r0);
L_80AB946: cyc -= 2; w8(r4 + 14, r0);
L_80AB948: cyc -= 2; r14 = 0x800094Cu;
L_80AB94A: cyc -= 2; { u32 t = r14 + 1356; r14 = 0x80AB94Du; pc = t & ~1u; goto out; }
L_80AB94C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AB94E: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80AB950: cyc -= 2; r5 &= r0; NZ(r5);
L_80AB952: cyc -= 2; r0 = 0x812A0BAu;
L_80AB954: cyc -= 2; ADDS(r0, r5, r0);
L_80AB956: cyc -= 2; r0 = rd8(r0 + 0);
L_80AB958: cyc -= 2; w8(r4 + 15, r0);
L_80AB95A: cyc -= 2; r1 = 0x3001160u;
L_80AB95C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB95E: cyc -= 2; r14 = 0x8003962u;
L_80AB960: cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80AB963u; pc = t & ~1u; goto out; }
L_80AB962: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AB964: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AB966: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80AB968: cyc -= 2; r0 = rd8(r0 + 0);
L_80AB96A: cyc -= 2; CMP(r0, 0x3u);
L_80AB96C: cyc -= 2; if (!fz) { pc = 0x80AB98Cu; goto out; }
L_80AB96E: cyc -= 2; r0 = 0x812A0C2u;
L_80AB970: cyc -= 2; ADDS(r0, r5, r0);
L_80AB972: cyc -= 2; r0 = rd8(r0 + 0);
L_80AB974: cyc -= 2; SUBS(r1, r1, r0);
L_80AB976: cyc -= 2; w8(r4 + 11, r6);
L_80AB978: cyc -= 2; { pc = 0x80AB9AEu; goto out; }
    pc = 0x80AB97Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9328(void)
{
    REGS();
    switch (pc) {
    case 0x80AB98Cu: goto L_80AB98C;
    case 0x80AB98Eu: goto L_80AB98E;
    case 0x80AB990u: goto L_80AB990;
    case 0x80AB992u: goto L_80AB992;
    case 0x80AB994u: goto L_80AB994;
    case 0x80AB996u: goto L_80AB996;
    case 0x80AB998u: goto L_80AB998;
    case 0x80AB99Au: goto L_80AB99A;
    default: goto bad;
    }
L_80AB98C: cyc -= 2; CMP(r0, 0x2u);
L_80AB98E: cyc -= 2; if (!fz) { pc = 0x80AB9A0u; goto out; }
L_80AB990: cyc -= 2; r0 = 0x812A0C2u;
L_80AB992: cyc -= 2; ADDS(r0, r5, r0);
L_80AB994: cyc -= 2; r0 = rd8(r0 + 0);
L_80AB996: cyc -= 2; SUBS(r1, r1, r0);
L_80AB998: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AB99A: cyc -= 2; { pc = 0x80AB9ACu; goto out; }
    pc = 0x80AB99Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9329(void)
{
    REGS();
    switch (pc) {
    case 0x80AB9A0u: goto L_80AB9A0;
    case 0x80AB9A2u: goto L_80AB9A2;
    case 0x80AB9A4u: goto L_80AB9A4;
    case 0x80AB9A6u: goto L_80AB9A6;
    case 0x80AB9A8u: goto L_80AB9A8;
    case 0x80AB9AAu: goto L_80AB9AA;
    case 0x80AB9ACu: goto L_80AB9AC;
    case 0x80AB9AEu: goto L_80AB9AE;
    case 0x80AB9B0u: goto L_80AB9B0;
    case 0x80AB9B2u: goto L_80AB9B2;
    case 0x80AB9B4u: goto L_80AB9B4;
    default: goto bad;
    }
L_80AB9A0: cyc -= 2; r0 = 0x812A0C2u;
L_80AB9A2: cyc -= 2; ADDS(r0, r5, r0);
L_80AB9A4: cyc -= 2; r0 = rd8(r0 + 0);
L_80AB9A6: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80AB9A8: cyc -= 2; SUBS(r1, r1, r0);
L_80AB9AA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AB9AC: cyc -= 2; w8(r4 + 11, r0);
L_80AB9AE: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80AB9B0: cyc -= 2; r1 &= r0; NZ(r1);
L_80AB9B2: cyc -= 2; w8(r4 + 21, r1);
L_80AB9B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AB9B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9330(void)
{
    REGS();
    switch (pc) {
    case 0x80AB9BCu: goto L_80AB9BC;
    case 0x80AB9BEu: goto L_80AB9BE;
    case 0x80AB9C0u: goto L_80AB9C0;
    case 0x80AB9C2u: goto L_80AB9C2;
    case 0x80AB9C4u: goto L_80AB9C4;
    case 0x80AB9C6u: goto L_80AB9C6;
    case 0x80AB9C8u: goto L_80AB9C8;
    case 0x80AB9CAu: goto L_80AB9CA;
    case 0x80AB9CCu: goto L_80AB9CC;
    case 0x80AB9CEu: goto L_80AB9CE;
    case 0x80AB9D0u: goto L_80AB9D0;
    case 0x80AB9D2u: goto L_80AB9D2;
    case 0x80AB9D4u: goto L_80AB9D4;
    case 0x80AB9D6u: goto L_80AB9D6;
    case 0x80AB9D8u: goto L_80AB9D8;
    case 0x80AB9DAu: goto L_80AB9DA;
    case 0x80AB9DCu: goto L_80AB9DC;
    case 0x80AB9DEu: goto L_80AB9DE;
    case 0x80AB9E0u: goto L_80AB9E0;
    case 0x80AB9E2u: goto L_80AB9E2;
    case 0x80AB9E4u: goto L_80AB9E4;
    case 0x80AB9E6u: goto L_80AB9E6;
    case 0x80AB9E8u: goto L_80AB9E8;
    case 0x80AB9EAu: goto L_80AB9EA;
    case 0x80AB9ECu: goto L_80AB9EC;
    case 0x80AB9EEu: goto L_80AB9EE;
    case 0x80AB9F0u: goto L_80AB9F0;
    case 0x80AB9F2u: goto L_80AB9F2;
    case 0x80AB9F4u: goto L_80AB9F4;
    case 0x80AB9F6u: goto L_80AB9F6;
    case 0x80AB9F8u: goto L_80AB9F8;
    case 0x80AB9FAu: goto L_80AB9FA;
    case 0x80AB9FCu: goto L_80AB9FC;
    case 0x80AB9FEu: goto L_80AB9FE;
    case 0x80ABA00u: goto L_80ABA00;
    case 0x80ABA02u: goto L_80ABA02;
    case 0x80ABA04u: goto L_80ABA04;
    case 0x80ABA06u: goto L_80ABA06;
    case 0x80ABA08u: goto L_80ABA08;
    case 0x80ABA0Au: goto L_80ABA0A;
    case 0x80ABA0Cu: goto L_80ABA0C;
    case 0x80ABA0Eu: goto L_80ABA0E;
    case 0x80ABA10u: goto L_80ABA10;
    case 0x80ABA12u: goto L_80ABA12;
    case 0x80ABA14u: goto L_80ABA14;
    case 0x80ABA16u: goto L_80ABA16;
    case 0x80ABA18u: goto L_80ABA18;
    case 0x80ABA1Au: goto L_80ABA1A;
    case 0x80ABA1Cu: goto L_80ABA1C;
    case 0x80ABA1Eu: goto L_80ABA1E;
    case 0x80ABA20u: goto L_80ABA20;
    case 0x80ABA22u: goto L_80ABA22;
    case 0x80ABA24u: goto L_80ABA24;
    case 0x80ABA26u: goto L_80ABA26;
    case 0x80ABA28u: goto L_80ABA28;
    case 0x80ABA2Au: goto L_80ABA2A;
    case 0x80ABA2Cu: goto L_80ABA2C;
    default: goto bad;
    }
L_80AB9BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AB9BE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AB9C0: cyc -= 2; r14 = 0x80039C4u;
L_80AB9C2: cyc -= 2; { u32 t = r14 + 2376; r14 = 0x80AB9C5u; pc = t & ~1u; goto out; }
L_80AB9C4: cyc -= 2; r0 = rd8(r4 + 14);
L_80AB9C6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AB9C8: cyc -= 2; w8(r4 + 14, r0);
L_80AB9CA: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_80AB9CC: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AB9CE: cyc -= 2; CMP(r0, 0x0u);
L_80AB9D0: cyc -= 2; if (!fz) goto L_80ABA2C;
L_80AB9D2: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AB9D4: cyc -= 2; w8(r4 + 14, r0);
L_80AB9D6: cyc -= 2; r0 = 0x21u; NZ(r0);
L_80AB9D8: cyc -= 2; r14 = 0x80A69DCu;
L_80AB9DA: cyc -= 2; { u32 t = r14 + 3324; r14 = 0x80AB9DDu; pc = t & ~1u; goto out; }
L_80AB9DC: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AB9DE: cyc -= 2; CMP(r1, 0x0u);
L_80AB9E0: cyc -= 2; if (fz) goto L_80AB9F8;
L_80AB9E2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AB9E4: cyc -= 2; w8(r1 + 10, r0);
L_80AB9E6: cyc -= 2; r0 = rd8(r4 + 11);
L_80AB9E8: cyc -= 2; w8(r1 + 11, r0);
L_80AB9EA: cyc -= 2; r0 = rd8(r4 + 21);
L_80AB9EC: cyc -= 2; w8(r1 + 21, r0);
L_80AB9EE: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AB9F0: cyc -= 2; w32(r1 + 80, r0);
L_80AB9F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AB9F4: cyc -= 2; r14 = 0x806E9F8u;
L_80AB9F6: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x80AB9F9u; pc = t & ~1u; goto out; }
L_80AB9F8: cyc -= 2; r0 = rd8(r4 + 15);
L_80AB9FA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AB9FC: cyc -= 2; w8(r4 + 15, r0);
L_80AB9FE: cyc -= 2; r0 &= r5; NZ(r0);
L_80ABA00: cyc -= 2; CMP(r0, 0x0u);
L_80ABA02: cyc -= 2; if (!fz) goto L_80ABA08;
L_80ABA04: cyc -= 2; r14 = 0x805DA08u;
L_80ABA06: cyc -= 2; { u32 t = r14 + 2048; r14 = 0x80ABA09u; pc = t & ~1u; goto out; }
L_80ABA08: cyc -= 2; r0 = ldr32(r4 + 80);
L_80ABA0A: cyc -= 2; ADDS(r0, r0, 0x84u);
L_80ABA0C: cyc -= 2; r0 = rd8(r0 + 0);
L_80ABA0E: cyc -= 2; CMP(r0, 0x3u);
L_80ABA10: cyc -= 2; if (!fz) goto L_80ABA18;
L_80ABA12: cyc -= 2; r0 = rd8(r4 + 21);
L_80ABA14: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80ABA16: cyc -= 2; goto L_80ABA26;
L_80ABA18: cyc -= 2; CMP(r0, 0x2u);
L_80ABA1A: cyc -= 2; if (!fz) goto L_80ABA22;
L_80ABA1C: cyc -= 2; r0 = rd8(r4 + 21);
L_80ABA1E: cyc -= 2; ADDS(r0, r0, 0x3u);
L_80ABA20: cyc -= 2; goto L_80ABA26;
L_80ABA22: cyc -= 2; r0 = rd8(r4 + 21);
L_80ABA24: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80ABA26: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80ABA28: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABA2A: cyc -= 2; w8(r4 + 21, r0);
L_80ABA2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABA2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9331(void)
{
    REGS();
    switch (pc) {
    case 0x80ABA30u: goto L_80ABA30;
    case 0x80ABA32u: goto L_80ABA32;
    case 0x80ABA34u: goto L_80ABA34;
    case 0x80ABA36u: goto L_80ABA36;
    case 0x80ABA38u: goto L_80ABA38;
    case 0x80ABA3Au: goto L_80ABA3A;
    case 0x80ABA3Cu: goto L_80ABA3C;
    case 0x80ABA3Eu: goto L_80ABA3E;
    case 0x80ABA40u: goto L_80ABA40;
    case 0x80ABA42u: goto L_80ABA42;
    case 0x80ABA44u: goto L_80ABA44;
    case 0x80ABA46u: goto L_80ABA46;
    case 0x80ABA48u: goto L_80ABA48;
    case 0x80ABA4Au: goto L_80ABA4A;
    case 0x80ABA4Cu: goto L_80ABA4C;
    case 0x80ABA4Eu: goto L_80ABA4E;
    case 0x80ABA50u: goto L_80ABA50;
    case 0x80ABA52u: goto L_80ABA52;
    case 0x80ABA54u: goto L_80ABA54;
    case 0x80ABA56u: goto L_80ABA56;
    case 0x80ABA58u: goto L_80ABA58;
    case 0x80ABA5Au: goto L_80ABA5A;
    case 0x80ABA5Cu: goto L_80ABA5C;
    case 0x80ABA5Eu: goto L_80ABA5E;
    case 0x80ABA60u: goto L_80ABA60;
    case 0x80ABA62u: goto L_80ABA62;
    case 0x80ABA64u: goto L_80ABA64;
    case 0x80ABA66u: goto L_80ABA66;
    case 0x80ABA68u: goto L_80ABA68;
    case 0x80ABA6Au: goto L_80ABA6A;
    case 0x80ABA6Cu: goto L_80ABA6C;
    case 0x80ABA6Eu: goto L_80ABA6E;
    case 0x80ABA70u: goto L_80ABA70;
    case 0x80ABA72u: goto L_80ABA72;
    case 0x80ABA74u: goto L_80ABA74;
    case 0x80ABA76u: goto L_80ABA76;
    default: goto bad;
    }
L_80ABA30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80ABA32: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ABA34: cyc -= 2; r0 = ldr32(r4 + 80);
L_80ABA36: cyc -= 2; r0 = ldr32(r0 + 4);
L_80ABA38: cyc -= 2; CMP(r0, 0x0u);
L_80ABA3A: cyc -= 2; if (!fz) goto L_80ABA40;
L_80ABA3C: cyc -= 2; r14 = 0x805DA40u;
L_80ABA3E: cyc -= 2; { u32 t = r14 + 1992; r14 = 0x80ABA41u; pc = t & ~1u; goto out; }
L_80ABA40: cyc -= 2; r1 = 0x812A0CCu;
L_80ABA42: cyc -= 2; r0 = rd8(r4 + 11);
L_80ABA44: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80ABA46: cyc -= 2; ADDS(r0, r0, r1);
L_80ABA48: cyc -= 2; r1 = ldr32(r0 + 0);
L_80ABA4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ABA4C: cyc -= 2; r14 = 0x8000A50u;
L_80ABA4E: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x80ABA51u; pc = t & ~1u; goto out; }
L_80ABA50: cyc -= 2; r0 = rd8(r4 + 10);
L_80ABA52: cyc -= 2; CMP(r0, 0x0u);
L_80ABA54: cyc -= 2; if (!fz) { pc = 0x80ABA7Cu; goto out; }
L_80ABA56: cyc -= 2; r0 = rd8(r4 + 27);
L_80ABA58: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80ABA5A: cyc -= 2; r0 |= r1; NZ(r0);
L_80ABA5C: cyc -= 2; w8(r4 + 27, r0);
L_80ABA5E: cyc -= 2; r0 = rd8(r4 + 25);
L_80ABA60: cyc -= 2; r0 |= r1; NZ(r0);
L_80ABA62: cyc -= 2; w8(r4 + 25, r0);
L_80ABA64: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80ABA66: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80ABA68: cyc -= 2; r1 = rd8(r2 + 0);
L_80ABA6A: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80ABA6C: cyc -= 2; SUBS(r0, 0u, r0);
L_80ABA6E: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABA70: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ABA72: cyc -= 2; r0 |= r1; NZ(r0);
L_80ABA74: cyc -= 2; w8(r2 + 0, r0);
L_80ABA76: cyc -= 2; { pc = 0x80ABAE0u; goto out; }
    pc = 0x80ABA78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9332(void)
{
    REGS();
    switch (pc) {
    case 0x80ABA7Cu: goto L_80ABA7C;
    case 0x80ABA7Eu: goto L_80ABA7E;
    case 0x80ABA80u: goto L_80ABA80;
    case 0x80ABA82u: goto L_80ABA82;
    case 0x80ABA84u: goto L_80ABA84;
    case 0x80ABA86u: goto L_80ABA86;
    case 0x80ABA88u: goto L_80ABA88;
    case 0x80ABA8Au: goto L_80ABA8A;
    case 0x80ABA8Cu: goto L_80ABA8C;
    case 0x80ABA8Eu: goto L_80ABA8E;
    case 0x80ABA90u: goto L_80ABA90;
    case 0x80ABA92u: goto L_80ABA92;
    case 0x80ABA94u: goto L_80ABA94;
    case 0x80ABA96u: goto L_80ABA96;
    case 0x80ABA98u: goto L_80ABA98;
    case 0x80ABA9Au: goto L_80ABA9A;
    case 0x80ABA9Cu: goto L_80ABA9C;
    case 0x80ABA9Eu: goto L_80ABA9E;
    case 0x80ABAA0u: goto L_80ABAA0;
    case 0x80ABAA2u: goto L_80ABAA2;
    case 0x80ABAA4u: goto L_80ABAA4;
    case 0x80ABAA6u: goto L_80ABAA6;
    case 0x80ABAA8u: goto L_80ABAA8;
    case 0x80ABAAAu: goto L_80ABAAA;
    case 0x80ABAACu: goto L_80ABAAC;
    case 0x80ABAAEu: goto L_80ABAAE;
    case 0x80ABAB0u: goto L_80ABAB0;
    case 0x80ABAB2u: goto L_80ABAB2;
    case 0x80ABAB4u: goto L_80ABAB4;
    case 0x80ABAB6u: goto L_80ABAB6;
    case 0x80ABAB8u: goto L_80ABAB8;
    case 0x80ABABAu: goto L_80ABABA;
    case 0x80ABABCu: goto L_80ABABC;
    case 0x80ABABEu: goto L_80ABABE;
    case 0x80ABAC0u: goto L_80ABAC0;
    case 0x80ABAC2u: goto L_80ABAC2;
    case 0x80ABAC4u: goto L_80ABAC4;
    case 0x80ABAC6u: goto L_80ABAC6;
    case 0x80ABAC8u: goto L_80ABAC8;
    case 0x80ABACAu: goto L_80ABACA;
    case 0x80ABACCu: goto L_80ABACC;
    case 0x80ABACEu: goto L_80ABACE;
    case 0x80ABAD0u: goto L_80ABAD0;
    case 0x80ABAD2u: goto L_80ABAD2;
    case 0x80ABAD4u: goto L_80ABAD4;
    case 0x80ABAD6u: goto L_80ABAD6;
    case 0x80ABAD8u: goto L_80ABAD8;
    case 0x80ABADAu: goto L_80ABADA;
    case 0x80ABADCu: goto L_80ABADC;
    case 0x80ABADEu: goto L_80ABADE;
    case 0x80ABAE0u: goto L_80ABAE0;
    default: goto bad;
    }
L_80ABA7C: cyc -= 2; r5 = ldr32(r4 + 80);
L_80ABA7E: cyc -= 2; r2 = rd8(r5 + 27);
L_80ABA80: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_80ABA82: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80ABA84: cyc -= 2; r3 = rd8(r4 + 27);
L_80ABA86: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80ABA88: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80ABA8A: cyc -= 2; r0 &= r3; NZ(r0);
L_80ABA8C: cyc -= 2; r0 |= r2; NZ(r0);
L_80ABA8E: cyc -= 2; w8(r4 + 27, r0);
L_80ABA90: cyc -= 2; r0 = rd8(r5 + 25);
L_80ABA92: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80ABA94: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80ABA96: cyc -= 2; r2 = rd8(r4 + 25);
L_80ABA98: cyc -= 2; r1 &= r2; NZ(r1);
L_80ABA9A: cyc -= 2; r1 |= r0; NZ(r1);
L_80ABA9C: cyc -= 2; w8(r4 + 25, r1);
L_80ABA9E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABAA0: cyc -= 2; ADDS(r0, r0, 0x29u);
L_80ABAA2: cyc -= 2; r1 = rd8(r0 + 0);
L_80ABAA4: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_80ABAA6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_80ABAA8: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80ABAAA: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80ABAAC: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80ABAAE: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80ABAB0: cyc -= 2; r1 &= r0; NZ(r1);
L_80ABAB2: cyc -= 2; r2 = rd8(r3 + 0);
L_80ABAB4: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80ABAB6: cyc -= 2; SUBS(r0, 0u, r0);
L_80ABAB8: cyc -= 2; r0 &= r2; NZ(r0);
L_80ABABA: cyc -= 2; r0 |= r1; NZ(r0);
L_80ABABC: cyc -= 2; w8(r3 + 0, r0);
L_80ABABE: cyc -= 2; r0 = rd8(r5 + 25);
L_80ABAC0: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80ABAC2: cyc -= 2; CMP(r0, 0x3u);
L_80ABAC4: cyc -= 2; if (!fz) goto L_80ABAD8;
L_80ABAC6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABAC8: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80ABACA: cyc -= 2; r0 = rd8(r0 + 0);
L_80ABACC: cyc -= 2; CMP(r0, 0x0u);
L_80ABACE: cyc -= 2; if (!fz) goto L_80ABAD8;
L_80ABAD0: cyc -= 2; r1 = rd8(r4 + 16);
L_80ABAD2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80ABAD4: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABAD6: cyc -= 2; goto L_80ABADE;
L_80ABAD8: cyc -= 2; r1 = rd8(r4 + 16);
L_80ABADA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ABADC: cyc -= 2; r0 |= r1; NZ(r0);
L_80ABADE: cyc -= 2; w8(r4 + 16, r0);
L_80ABAE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABAE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9333(void)
{
    REGS();
    switch (pc) {
    case 0x80ABAE4u: goto L_80ABAE4;
    case 0x80ABAE6u: goto L_80ABAE6;
    case 0x80ABAE8u: goto L_80ABAE8;
    case 0x80ABAEAu: goto L_80ABAEA;
    case 0x80ABAECu: goto L_80ABAEC;
    case 0x80ABAEEu: goto L_80ABAEE;
    case 0x80ABAF0u: goto L_80ABAF0;
    case 0x80ABAF2u: goto L_80ABAF2;
    case 0x80ABAF4u: goto L_80ABAF4;
    default: goto bad;
    }
L_80ABAE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80ABAE6: cyc -= 2; r2 = 0x812A0E0u;
L_80ABAE8: cyc -= 2; r1 = rd8(r0 + 12);
L_80ABAEA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80ABAEC: cyc -= 2; ADDS(r1, r1, r2);
L_80ABAEE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80ABAF0: cyc -= 2; r14 = 0x8000AF4u;
L_80ABAF2: cyc -= 2; { u32 t = r14 + 1096; r14 = 0x80ABAF5u; pc = t & ~1u; goto out; }
L_80ABAF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABAF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9334(void)
{
    REGS();
    switch (pc) {
    case 0x80ABAFCu: goto L_80ABAFC;
    case 0x80ABAFEu: goto L_80ABAFE;
    case 0x80ABB00u: goto L_80ABB00;
    case 0x80ABB02u: goto L_80ABB02;
    case 0x80ABB04u: goto L_80ABB04;
    case 0x80ABB06u: goto L_80ABB06;
    case 0x80ABB08u: goto L_80ABB08;
    case 0x80ABB0Au: goto L_80ABB0A;
    case 0x80ABB0Cu: goto L_80ABB0C;
    case 0x80ABB0Eu: goto L_80ABB0E;
    case 0x80ABB10u: goto L_80ABB10;
    case 0x80ABB12u: goto L_80ABB12;
    case 0x80ABB14u: goto L_80ABB14;
    case 0x80ABB16u: goto L_80ABB16;
    case 0x80ABB18u: goto L_80ABB18;
    case 0x80ABB1Au: goto L_80ABB1A;
    case 0x80ABB1Cu: goto L_80ABB1C;
    case 0x80ABB1Eu: goto L_80ABB1E;
    case 0x80ABB20u: goto L_80ABB20;
    case 0x80ABB22u: goto L_80ABB22;
    case 0x80ABB24u: goto L_80ABB24;
    case 0x80ABB26u: goto L_80ABB26;
    case 0x80ABB28u: goto L_80ABB28;
    case 0x80ABB2Au: goto L_80ABB2A;
    case 0x80ABB2Cu: goto L_80ABB2C;
    case 0x80ABB2Eu: goto L_80ABB2E;
    case 0x80ABB30u: goto L_80ABB30;
    case 0x80ABB32u: goto L_80ABB32;
    case 0x80ABB34u: goto L_80ABB34;
    case 0x80ABB36u: goto L_80ABB36;
    case 0x80ABB38u: goto L_80ABB38;
    case 0x80ABB3Au: goto L_80ABB3A;
    case 0x80ABB3Cu: goto L_80ABB3C;
    default: goto bad;
    }
L_80ABAFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80ABAFE: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80ABB00: cyc -= 2; r14 = 0x80ABB04u;
L_80ABB02: cyc -= 2; { u32 t = r14 + 668; r14 = 0x80ABB05u; pc = t & ~1u; goto out; }
L_80ABB04: cyc -= 2; CMP(r0, 0x0u);
L_80ABB06: cyc -= 2; if (fz) goto L_80ABB3C;
L_80ABB08: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80ABB0A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80ABB0C: cyc -= 2; w8(r5 + 12, r4);
L_80ABB0E: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80ABB10: cyc -= 2; w8(r5 + 30, r0);
L_80ABB12: cyc -= 2; r1 = rd8(r5 + 24);
L_80ABB14: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80ABB16: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABB18: cyc -= 2; r0 |= r2; NZ(r0);
L_80ABB1A: cyc -= 2; w8(r5 + 24, r0);
L_80ABB1C: cyc -= 2; r14 = 0x8000B20u;
L_80ABB1E: cyc -= 2; { u32 t = r14 + 888; r14 = 0x80ABB21u; pc = t & ~1u; goto out; }
L_80ABB20: cyc -= 2; r1 = 0x812A0ECu;
L_80ABB22: cyc -= 2; r0 &= r4; NZ(r0);
L_80ABB24: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ABB26: cyc -= 2; ADDS(r0, r0, r1);
L_80ABB28: cyc -= 2; r0 = ldr16(r0 + 0);
L_80ABB2A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80ABB2C: cyc -= 2; ADDS(r1, r1, 0x7Au);
L_80ABB2E: cyc -= 2; w16(r1 + 0, r0);
L_80ABB30: cyc -= 2; SUBS(r1, r1, 0x42u);
L_80ABB32: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80ABB34: cyc -= 2; w8(r1 + 0, r0);
L_80ABB36: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABB38: cyc -= 2; r14 = 0x80ABB3Cu;
L_80ABB3A: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80ABB3Du; pc = t & ~1u; goto out; }
L_80ABB3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABB3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9335(void)
{
    REGS();
    switch (pc) {
    case 0x80ABB44u: goto L_80ABB44;
    case 0x80ABB46u: goto L_80ABB46;
    case 0x80ABB48u: goto L_80ABB48;
    case 0x80ABB4Au: goto L_80ABB4A;
    case 0x80ABB4Cu: goto L_80ABB4C;
    case 0x80ABB4Eu: goto L_80ABB4E;
    case 0x80ABB50u: goto L_80ABB50;
    case 0x80ABB52u: goto L_80ABB52;
    case 0x80ABB54u: goto L_80ABB54;
    case 0x80ABB56u: goto L_80ABB56;
    case 0x80ABB58u: goto L_80ABB58;
    case 0x80ABB5Au: goto L_80ABB5A;
    case 0x80ABB5Cu: goto L_80ABB5C;
    case 0x80ABB5Eu: goto L_80ABB5E;
    case 0x80ABB60u: goto L_80ABB60;
    case 0x80ABB62u: goto L_80ABB62;
    case 0x80ABB64u: goto L_80ABB64;
    case 0x80ABB66u: goto L_80ABB66;
    case 0x80ABB68u: goto L_80ABB68;
    case 0x80ABB6Au: goto L_80ABB6A;
    case 0x80ABB6Cu: goto L_80ABB6C;
    case 0x80ABB6Eu: goto L_80ABB6E;
    case 0x80ABB70u: goto L_80ABB70;
    case 0x80ABB72u: goto L_80ABB72;
    case 0x80ABB74u: goto L_80ABB74;
    case 0x80ABB76u: goto L_80ABB76;
    case 0x80ABB78u: goto L_80ABB78;
    case 0x80ABB7Au: goto L_80ABB7A;
    case 0x80ABB7Cu: goto L_80ABB7C;
    case 0x80ABB7Eu: goto L_80ABB7E;
    case 0x80ABB80u: goto L_80ABB80;
    case 0x80ABB82u: goto L_80ABB82;
    case 0x80ABB84u: goto L_80ABB84;
    case 0x80ABB86u: goto L_80ABB86;
    case 0x80ABB88u: goto L_80ABB88;
    case 0x80ABB8Au: goto L_80ABB8A;
    case 0x80ABB8Cu: goto L_80ABB8C;
    case 0x80ABB8Eu: goto L_80ABB8E;
    case 0x80ABB90u: goto L_80ABB90;
    case 0x80ABB92u: goto L_80ABB92;
    case 0x80ABB94u: goto L_80ABB94;
    case 0x80ABB96u: goto L_80ABB96;
    case 0x80ABB98u: goto L_80ABB98;
    case 0x80ABB9Au: goto L_80ABB9A;
    case 0x80ABB9Cu: goto L_80ABB9C;
    case 0x80ABB9Eu: goto L_80ABB9E;
    default: goto bad;
    }
L_80ABB44: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80ABB46: cyc -= 2; r7 = r10;
L_80ABB48: cyc -= 2; r6 = r9;
L_80ABB4A: cyc -= 2; r5 = r8_;
L_80ABB4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80ABB4E: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80ABB50: cyc -= 2; r1 = 0x812A0F0u;
L_80ABB52: cyc -= 2; r0 = rd8(r5 + 10);
L_80ABB54: cyc -= 2; ADDS(r0, r0, r1);
L_80ABB56: cyc -= 2; r3 = rd8(r0 + 0);
L_80ABB58: cyc -= 2; r0 = ldr32(r5 + 80);
L_80ABB5A: cyc -= 2; r10 = r0;
L_80ABB5C: cyc -= 2; r0 = rd8(r0 + 20);
L_80ABB5E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80ABB60: cyc -= 2; r9 = r1;
L_80ABB62: cyc -= 2; r1 = r9;
L_80ABB64: cyc -= 2; r1 ^= r0; NZ(r1);
L_80ABB66: cyc -= 2; ADDS(r6, r5, 0x0u);
L_80ABB68: cyc -= 2; ADDS(r6, r6, 0x7Cu);
L_80ABB6A: cyc -= 2; r4 = ldr16(r6 + 0);
L_80ABB6C: cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80ABB6E: cyc -= 2; SUBS(r1, r1, r0);
L_80ABB70: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80ABB72: cyc -= 2; ADDS(r2, r2, 0x7Au);
L_80ABB74: cyc -= 2; r7 = ldr16(r2 + 0);
L_80ABB76: cyc -= 2; r12 = r7;
L_80ABB78: cyc -= 2; r7 = 0x0u; NZ(r7);
L_80ABB7A: cyc -= 2; r0 = ldrsh(r2 + r7);
L_80ABB7C: cyc -= 2; CMP(r0, 0x0u);
L_80ABB7E: cyc -= 2; if (fn == fv) { pc = 0x80ABBC0u; goto out; }
L_80ABB80: cyc -= 2; SUBS(r0, r1, r3);
L_80ABB82: cyc -= 2; r7 = 0xFFu; NZ(r7);
L_80ABB84: cyc -= 2; r8_ = r7;
L_80ABB86: cyc -= 2; r0 &= r7; NZ(r0);
L_80ABB88: cyc -= 2; CMP(r0, 0x7Fu);
L_80ABB8A: cyc -= 2; if (fc && !fz) { pc = 0x80ABBA4u; goto out; }
L_80ABB8C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ABB8E: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80ABB90: cyc -= 2; SUBS(r0, 0u, r0);
L_80ABB92: cyc -= 2; w16(r2 + 0, r0);
L_80ABB94: cyc -= 2; r2 = r10;
L_80ABB96: cyc -= 2; r0 = rd8(r2 + 20);
L_80ABB98: cyc -= 2; r7 = r9;
L_80ABB9A: cyc -= 2; r0 ^= r7; NZ(r0);
L_80ABB9C: cyc -= 2; SUBS(r0, r0, r3);
L_80ABB9E: cyc -= 2; { pc = 0x80ABBDEu; goto out; }
    pc = 0x80ABBA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9336(void)
{
    REGS();
    switch (pc) {
    case 0x80ABBA4u: goto L_80ABBA4;
    case 0x80ABBA6u: goto L_80ABBA6;
    case 0x80ABBA8u: goto L_80ABBA8;
    case 0x80ABBAAu: goto L_80ABBAA;
    case 0x80ABBACu: goto L_80ABBAC;
    case 0x80ABBAEu: goto L_80ABBAE;
    case 0x80ABBB0u: goto L_80ABBB0;
    case 0x80ABBB2u: goto L_80ABBB2;
    case 0x80ABBB4u: goto L_80ABBB4;
    case 0x80ABBB6u: goto L_80ABBB6;
    case 0x80ABBB8u: goto L_80ABBB8;
    case 0x80ABBBAu: goto L_80ABBBA;
    case 0x80ABBBCu: goto L_80ABBBC;
    case 0x80ABBBEu: goto L_80ABBBE;
    case 0x80ABBC0u: goto L_80ABBC0;
    case 0x80ABBC2u: goto L_80ABBC2;
    case 0x80ABBC4u: goto L_80ABBC4;
    case 0x80ABBC6u: goto L_80ABBC6;
    case 0x80ABBC8u: goto L_80ABBC8;
    case 0x80ABBCAu: goto L_80ABBCA;
    case 0x80ABBCCu: goto L_80ABBCC;
    case 0x80ABBCEu: goto L_80ABBCE;
    case 0x80ABBD0u: goto L_80ABBD0;
    case 0x80ABBD2u: goto L_80ABBD2;
    case 0x80ABBD4u: goto L_80ABBD4;
    case 0x80ABBD6u: goto L_80ABBD6;
    case 0x80ABBD8u: goto L_80ABBD8;
    case 0x80ABBDAu: goto L_80ABBDA;
    case 0x80ABBDCu: goto L_80ABBDC;
    case 0x80ABBDEu: goto L_80ABBDE;
    case 0x80ABBE0u: goto L_80ABBE0;
    case 0x80ABBE2u: goto L_80ABBE2;
    case 0x80ABBE4u: goto L_80ABBE4;
    case 0x80ABBE6u: goto L_80ABBE6;
    case 0x80ABBE8u: goto L_80ABBE8;
    case 0x80ABBEAu: goto L_80ABBEA;
    case 0x80ABBECu: goto L_80ABBEC;
    case 0x80ABBEEu: goto L_80ABBEE;
    case 0x80ABBF0u: goto L_80ABBF0;
    case 0x80ABBF2u: goto L_80ABBF2;
    case 0x80ABBF4u: goto L_80ABBF4;
    case 0x80ABBF6u: goto L_80ABBF6;
    case 0x80ABBF8u: goto L_80ABBF8;
    case 0x80ABBFAu: goto L_80ABBFA;
    case 0x80ABBFCu: goto L_80ABBFC;
    case 0x80ABBFEu: goto L_80ABBFE;
    case 0x80ABC00u: goto L_80ABC00;
    case 0x80ABC02u: goto L_80ABC02;
    case 0x80ABC04u: goto L_80ABC04;
    case 0x80ABC06u: goto L_80ABC06;
    case 0x80ABC08u: goto L_80ABC08;
    case 0x80ABC0Au: goto L_80ABC0A;
    case 0x80ABC0Cu: goto L_80ABC0C;
    case 0x80ABC0Eu: goto L_80ABC0E;
    case 0x80ABC10u: goto L_80ABC10;
    case 0x80ABC12u: goto L_80ABC12;
    case 0x80ABC14u: goto L_80ABC14;
    case 0x80ABC16u: goto L_80ABC16;
    case 0x80ABC18u: goto L_80ABC18;
    case 0x80ABC1Au: goto L_80ABC1A;
    case 0x80ABC1Cu: goto L_80ABC1C;
    case 0x80ABC1Eu: goto L_80ABC1E;
    case 0x80ABC20u: goto L_80ABC20;
    case 0x80ABC22u: goto L_80ABC22;
    case 0x80ABC24u: goto L_80ABC24;
    case 0x80ABC26u: goto L_80ABC26;
    case 0x80ABC28u: goto L_80ABC28;
    case 0x80ABC2Au: goto L_80ABC2A;
    case 0x80ABC2Cu: goto L_80ABC2C;
    case 0x80ABC2Eu: goto L_80ABC2E;
    case 0x80ABC30u: goto L_80ABC30;
    case 0x80ABC32u: goto L_80ABC32;
    case 0x80ABC34u: goto L_80ABC34;
    case 0x80ABC36u: goto L_80ABC36;
    case 0x80ABC38u: goto L_80ABC38;
    case 0x80ABC3Au: goto L_80ABC3A;
    default: goto bad;
    }
L_80ABBA4: cyc -= 2; r2 = r12;
L_80ABBA6: cyc -= 2; ADDS(r0, r4, r2);
L_80ABBA8: cyc -= 2; w16(r6 + 0, r0);
L_80ABBAA: cyc -= 2; ADDS(r0, r1, r3);
L_80ABBAC: cyc -= 2; r7 = r8_;
L_80ABBAE: cyc -= 2; r0 &= r7; NZ(r0);
L_80ABBB0: cyc -= 2; CMP(r0, 0x80u);
L_80ABBB2: cyc -= 2; if (!fc || fz) goto L_80ABC16;
L_80ABBB4: cyc -= 2; r1 = r10;
L_80ABBB6: cyc -= 2; r0 = rd8(r1 + 20);
L_80ABBB8: cyc -= 2; r2 = r9;
L_80ABBBA: cyc -= 2; r0 ^= r2; NZ(r0);
L_80ABBBC: cyc -= 2; ADDS(r0, r0, r3);
L_80ABBBE: cyc -= 2; goto L_80ABC0A;
L_80ABBC0: cyc -= 2; ADDS(r0, r1, r3);
L_80ABBC2: cyc -= 2; r7 = 0xFFu; NZ(r7);
L_80ABBC4: cyc -= 2; r8_ = r7;
L_80ABBC6: cyc -= 2; r0 &= r7; NZ(r0);
L_80ABBC8: cyc -= 2; CMP(r0, 0x80u);
L_80ABBCA: cyc -= 2; if (!fc || fz) goto L_80ABBEE;
L_80ABBCC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ABBCE: cyc -= 2; r0 = ldrsh(r2 + r1);
L_80ABBD0: cyc -= 2; SUBS(r0, 0u, r0);
L_80ABBD2: cyc -= 2; w16(r2 + 0, r0);
L_80ABBD4: cyc -= 2; r2 = r10;
L_80ABBD6: cyc -= 2; r0 = rd8(r2 + 20);
L_80ABBD8: cyc -= 2; r7 = r9;
L_80ABBDA: cyc -= 2; r0 ^= r7; NZ(r0);
L_80ABBDC: cyc -= 2; ADDS(r0, r0, r3);
L_80ABBDE: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80ABBE0: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABBE2: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80ABBE4: cyc -= 2; w16(r6 + 0, r0);
L_80ABBE6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABBE8: cyc -= 2; r14 = 0x80ABBECu;
L_80ABBEA: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x80ABBEDu; pc = t & ~1u; goto out; }
L_80ABBEC: cyc -= 2; goto L_80ABC16;
L_80ABBEE: cyc -= 2; r2 = r12;
L_80ABBF0: cyc -= 2; ADDS(r0, r4, r2);
L_80ABBF2: cyc -= 2; w16(r6 + 0, r0);
L_80ABBF4: cyc -= 2; SUBS(r0, r1, r3);
L_80ABBF6: cyc -= 2; r7 = r8_;
L_80ABBF8: cyc -= 2; r0 &= r7; NZ(r0);
L_80ABBFA: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80ABBFC: cyc -= 2; CMP(r0, 0x7Eu);
L_80ABBFE: cyc -= 2; if (fc && !fz) goto L_80ABC16;
L_80ABC00: cyc -= 2; r1 = r10;
L_80ABC02: cyc -= 2; r0 = rd8(r1 + 20);
L_80ABC04: cyc -= 2; r2 = r9;
L_80ABC06: cyc -= 2; r0 ^= r2; NZ(r0);
L_80ABC08: cyc -= 2; SUBS(r0, r0, r3);
L_80ABC0A: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80ABC0C: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABC0E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80ABC10: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80ABC12: cyc -= 2; r0 |= r1; NZ(r0);
L_80ABC14: cyc -= 2; w16(r6 + 0, r0);
L_80ABC16: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABC18: cyc -= 2; ADDS(r0, r0, 0x7Cu);
L_80ABC1A: cyc -= 2; r0 = ldr16(r0 + 0);
L_80ABC1C: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80ABC1E: cyc -= 2; w8(r5 + 21, r0);
L_80ABC20: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABC22: cyc -= 2; r14 = 0x80ABC26u;
L_80ABC24: cyc -= 2; { u32 t = r14 + 646; r14 = 0x80ABC27u; pc = t & ~1u; goto out; }
L_80ABC26: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABC28: cyc -= 2; r14 = 0x80ABC2Cu;
L_80ABC2A: cyc -= 2; { u32 t = r14 + 752; r14 = 0x80ABC2Du; pc = t & ~1u; goto out; }
L_80ABC2C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABC2E: cyc -= 2; r14 = 0x80ABC32u;
L_80ABC30: cyc -= 2; { u32 t = r14 + 846; r14 = 0x80ABC33u; pc = t & ~1u; goto out; }
L_80ABC32: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80ABC34: cyc -= 2; r8_ = r3;
L_80ABC36: cyc -= 2; r9 = r4;
L_80ABC38: cyc -= 2; r10 = r5;
L_80ABC3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABC3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9337(void)
{
    REGS();
    switch (pc) {
    case 0x80ABC3Cu: goto L_80ABC3C;
    case 0x80ABC3Eu: goto L_80ABC3E;
    case 0x80ABC40u: goto L_80ABC40;
    case 0x80ABC42u: goto L_80ABC42;
    case 0x80ABC44u: goto L_80ABC44;
    case 0x80ABC46u: goto L_80ABC46;
    case 0x80ABC48u: goto L_80ABC48;
    case 0x80ABC4Au: goto L_80ABC4A;
    case 0x80ABC4Cu: goto L_80ABC4C;
    case 0x80ABC4Eu: goto L_80ABC4E;
    case 0x80ABC50u: goto L_80ABC50;
    case 0x80ABC52u: goto L_80ABC52;
    case 0x80ABC54u: goto L_80ABC54;
    case 0x80ABC56u: goto L_80ABC56;
    case 0x80ABC58u: goto L_80ABC58;
    case 0x80ABC5Au: goto L_80ABC5A;
    case 0x80ABC5Cu: goto L_80ABC5C;
    case 0x80ABC5Eu: goto L_80ABC5E;
    case 0x80ABC60u: goto L_80ABC60;
    case 0x80ABC62u: goto L_80ABC62;
    case 0x80ABC64u: goto L_80ABC64;
    case 0x80ABC66u: goto L_80ABC66;
    case 0x80ABC68u: goto L_80ABC68;
    case 0x80ABC6Au: goto L_80ABC6A;
    case 0x80ABC6Cu: goto L_80ABC6C;
    case 0x80ABC6Eu: goto L_80ABC6E;
    case 0x80ABC70u: goto L_80ABC70;
    case 0x80ABC72u: goto L_80ABC72;
    case 0x80ABC74u: goto L_80ABC74;
    case 0x80ABC76u: goto L_80ABC76;
    case 0x80ABC78u: goto L_80ABC78;
    case 0x80ABC7Au: goto L_80ABC7A;
    case 0x80ABC7Cu: goto L_80ABC7C;
    case 0x80ABC7Eu: goto L_80ABC7E;
    case 0x80ABC80u: goto L_80ABC80;
    case 0x80ABC82u: goto L_80ABC82;
    case 0x80ABC84u: goto L_80ABC84;
    case 0x80ABC86u: goto L_80ABC86;
    case 0x80ABC88u: goto L_80ABC88;
    case 0x80ABC8Au: goto L_80ABC8A;
    case 0x80ABC8Cu: goto L_80ABC8C;
    case 0x80ABC8Eu: goto L_80ABC8E;
    case 0x80ABC90u: goto L_80ABC90;
    case 0x80ABC92u: goto L_80ABC92;
    case 0x80ABC94u: goto L_80ABC94;
    case 0x80ABC96u: goto L_80ABC96;
    case 0x80ABC98u: goto L_80ABC98;
    case 0x80ABC9Au: goto L_80ABC9A;
    case 0x80ABC9Cu: goto L_80ABC9C;
    case 0x80ABC9Eu: goto L_80ABC9E;
    case 0x80ABCA0u: goto L_80ABCA0;
    case 0x80ABCA2u: goto L_80ABCA2;
    case 0x80ABCA4u: goto L_80ABCA4;
    case 0x80ABCA6u: goto L_80ABCA6;
    case 0x80ABCA8u: goto L_80ABCA8;
    case 0x80ABCAAu: goto L_80ABCAA;
    case 0x80ABCACu: goto L_80ABCAC;
    case 0x80ABCAEu: goto L_80ABCAE;
    case 0x80ABCB0u: goto L_80ABCB0;
    case 0x80ABCB2u: goto L_80ABCB2;
    case 0x80ABCB4u: goto L_80ABCB4;
    case 0x80ABCB6u: goto L_80ABCB6;
    case 0x80ABCB8u: goto L_80ABCB8;
    case 0x80ABCBAu: goto L_80ABCBA;
    case 0x80ABCBCu: goto L_80ABCBC;
    case 0x80ABCBEu: goto L_80ABCBE;
    case 0x80ABCC0u: goto L_80ABCC0;
    case 0x80ABCC2u: goto L_80ABCC2;
    case 0x80ABCC4u: goto L_80ABCC4;
    case 0x80ABCC6u: goto L_80ABCC6;
    default: goto bad;
    }
L_80ABC3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80ABC3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ABC40: cyc -= 2; r1 = rd8(r4 + 14);
L_80ABC42: cyc -= 2; CMP(r1, 0x0u);
L_80ABC44: cyc -= 2; if (fz) goto L_80ABC7A;
L_80ABC46: cyc -= 2; r0 = ldr32(r4 + 80);
L_80ABC48: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80ABC4A: cyc -= 2; r0 = rd8(r0 + 0);
L_80ABC4C: cyc -= 2; CMP(r0, 0x0u);
L_80ABC4E: cyc -= 2; if (!fz) goto L_80ABC5E;
L_80ABC50: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ABC52: cyc -= 2; w8(r4 + 12, r0);
L_80ABC54: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80ABC56: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80ABC58: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_80ABC5A: cyc -= 2; w8(r1 + 0, r0);
L_80ABC5C: cyc -= 2; goto L_80ABCC6;
L_80ABC5E: cyc -= 2; SUBS(r0, r1, 0x1u);
L_80ABC60: cyc -= 2; w8(r4 + 14, r0);
L_80ABC62: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80ABC64: cyc -= 2; CMP(r0, 0x0u);
L_80ABC66: cyc -= 2; if (!fz) goto L_80ABCC6;
L_80ABC68: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ABC6A: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80ABC6C: cyc -= 2; r1 = 0x1Cu; NZ(r1);
L_80ABC6E: cyc -= 2; w8(r0 + 0, r1);
L_80ABC70: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_80ABC72: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ABC74: cyc -= 2; r14 = 0x80A1C78u;
L_80ABC76: cyc -= 2; { u32 t = r14 + 3592; r14 = 0x80ABC79u; pc = t & ~1u; goto out; }
L_80ABC78: cyc -= 2; goto L_80ABCC6;
L_80ABC7A: cyc -= 2; r0 = rd8(r4 + 15);
L_80ABC7C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80ABC7E: cyc -= 2; w8(r4 + 15, r0);
L_80ABC80: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80ABC82: cyc -= 2; CMP(r0, 0x0u);
L_80ABC84: cyc -= 2; if (!fz) goto L_80ABC92;
L_80ABC86: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ABC88: cyc -= 2; w8(r4 + 12, r0);
L_80ABC8A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80ABC8C: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80ABC8E: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_80ABC90: cyc -= 2; w8(r1 + 0, r0);
L_80ABC92: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80ABC94: cyc -= 2; ADDS(r1, r1, 0x7Cu);
L_80ABC96: cyc -= 2; r2 = ldr16(r1 + 0);
L_80ABC98: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ABC9A: cyc -= 2; ADDS(r0, r0, 0x7Au);
L_80ABC9C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80ABC9E: cyc -= 2; r0 = ldrsh(r0 + r3);
L_80ABCA0: cyc -= 2; CMP(r0, 0x0u);
L_80ABCA2: cyc -= 2; if (fz || fn != fv) goto L_80ABCAA;
L_80ABCA4: cyc -= 2; r3 = 0xC0u; NZ(r3);
L_80ABCA6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80ABCA8: cyc -= 2; goto L_80ABCAC;
L_80ABCAA: cyc -= 2; r3 = 0xFFFFFD00u;
L_80ABCAC: cyc -= 2; ADDS(r0, r2, r3);
L_80ABCAE: cyc -= 2; w16(r1 + 0, r0);
L_80ABCB0: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80ABCB2: cyc -= 2; w8(r4 + 21, r0);
L_80ABCB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ABCB6: cyc -= 2; r14 = 0x80ABCBAu;
L_80ABCB8: cyc -= 2; { u32 t = r14 + 498; r14 = 0x80ABCBBu; pc = t & ~1u; goto out; }
L_80ABCBA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ABCBC: cyc -= 2; r14 = 0x80ABCC0u;
L_80ABCBE: cyc -= 2; { u32 t = r14 + 604; r14 = 0x80ABCC1u; pc = t & ~1u; goto out; }
L_80ABCC0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ABCC2: cyc -= 2; r14 = 0x80ABCC6u;
L_80ABCC4: cyc -= 2; { u32 t = r14 + 698; r14 = 0x80ABCC7u; pc = t & ~1u; goto out; }
L_80ABCC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABCC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9338(void)
{
    REGS();
    switch (pc) {
    case 0x80ABCCCu: goto L_80ABCCC;
    case 0x80ABCCEu: goto L_80ABCCE;
    case 0x80ABCD0u: goto L_80ABCD0;
    case 0x80ABCD2u: goto L_80ABCD2;
    case 0x80ABCD4u: goto L_80ABCD4;
    case 0x80ABCD6u: goto L_80ABCD6;
    case 0x80ABCD8u: goto L_80ABCD8;
    case 0x80ABCDAu: goto L_80ABCDA;
    case 0x80ABCDCu: goto L_80ABCDC;
    case 0x80ABCDEu: goto L_80ABCDE;
    case 0x80ABCE0u: goto L_80ABCE0;
    case 0x80ABCE2u: goto L_80ABCE2;
    case 0x80ABCE4u: goto L_80ABCE4;
    case 0x80ABCE6u: goto L_80ABCE6;
    case 0x80ABCE8u: goto L_80ABCE8;
    case 0x80ABCEAu: goto L_80ABCEA;
    case 0x80ABCECu: goto L_80ABCEC;
    case 0x80ABCEEu: goto L_80ABCEE;
    case 0x80ABCF0u: goto L_80ABCF0;
    case 0x80ABCF2u: goto L_80ABCF2;
    case 0x80ABCF4u: goto L_80ABCF4;
    case 0x80ABCF6u: goto L_80ABCF6;
    case 0x80ABCF8u: goto L_80ABCF8;
    case 0x80ABCFAu: goto L_80ABCFA;
    case 0x80ABCFCu: goto L_80ABCFC;
    case 0x80ABCFEu: goto L_80ABCFE;
    case 0x80ABD00u: goto L_80ABD00;
    case 0x80ABD02u: goto L_80ABD02;
    case 0x80ABD04u: goto L_80ABD04;
    case 0x80ABD06u: goto L_80ABD06;
    case 0x80ABD08u: goto L_80ABD08;
    case 0x80ABD0Au: goto L_80ABD0A;
    case 0x80ABD0Cu: goto L_80ABD0C;
    case 0x80ABD0Eu: goto L_80ABD0E;
    case 0x80ABD10u: goto L_80ABD10;
    case 0x80ABD12u: goto L_80ABD12;
    default: goto bad;
    }
L_80ABCCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80ABCCE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ABCD0: cyc -= 2; r0 = rd8(r4 + 12);
L_80ABCD2: cyc -= 2; CMP(r0, 0x0u);
L_80ABCD4: cyc -= 2; if (!fz) goto L_80ABD12;
L_80ABCD6: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80ABCD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ABCDA: cyc -= 2; w8(r4 + 12, r0);
L_80ABCDC: cyc -= 2; r2 = 0x812A0F2u;
L_80ABCDE: cyc -= 2; r1 = rd8(r4 + 10);
L_80ABCE0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ABCE2: cyc -= 2; ADDS(r0, r0, r1);
L_80ABCE4: cyc -= 2; r1 = rd8(r4 + 11);
L_80ABCE6: cyc -= 2; ADDS(r0, r0, r1);
L_80ABCE8: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80ABCEA: cyc -= 2; ADDS(r0, r0, r2);
L_80ABCEC: cyc -= 2; r0 = rd8(r0 + 0);
L_80ABCEE: cyc -= 2; w8(r4 + 30, r0);
L_80ABCF0: cyc -= 2; r1 = rd8(r4 + 24);
L_80ABCF2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80ABCF4: cyc -= 2; SUBS(r0, 0u, r0);
L_80ABCF6: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABCF8: cyc -= 2; r0 |= r3; NZ(r0);
L_80ABCFA: cyc -= 2; w8(r4 + 24, r0);
L_80ABCFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80ABCFE: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80ABD00: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80ABD02: cyc -= 2; w8(r1 + 0, r0);
L_80ABD04: cyc -= 2; r1 = ldr16(r4 + 10);
L_80ABD06: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80ABD08: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80ABD0A: cyc -= 2; CMP(r1, r0);
L_80ABD0C: cyc -= 2; if (!fz) goto L_80ABD12;
L_80ABD0E: cyc -= 2; r0 = 0x80FC99Cu;
L_80ABD10: cyc -= 2; w32(r4 + 72, r0);
L_80ABD12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABD14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9339(void)
{
    REGS();
    switch (pc) {
    case 0x80ABD1Cu: goto L_80ABD1C;
    case 0x80ABD1Eu: goto L_80ABD1E;
    case 0x80ABD20u: goto L_80ABD20;
    case 0x80ABD22u: goto L_80ABD22;
    case 0x80ABD24u: goto L_80ABD24;
    case 0x80ABD26u: goto L_80ABD26;
    case 0x80ABD28u: goto L_80ABD28;
    case 0x80ABD2Au: goto L_80ABD2A;
    case 0x80ABD2Cu: goto L_80ABD2C;
    case 0x80ABD2Eu: goto L_80ABD2E;
    case 0x80ABD30u: goto L_80ABD30;
    case 0x80ABD32u: goto L_80ABD32;
    case 0x80ABD34u: goto L_80ABD34;
    case 0x80ABD36u: goto L_80ABD36;
    case 0x80ABD38u: goto L_80ABD38;
    case 0x80ABD3Au: goto L_80ABD3A;
    case 0x80ABD3Cu: goto L_80ABD3C;
    case 0x80ABD3Eu: goto L_80ABD3E;
    case 0x80ABD40u: goto L_80ABD40;
    case 0x80ABD42u: goto L_80ABD42;
    case 0x80ABD44u: goto L_80ABD44;
    case 0x80ABD46u: goto L_80ABD46;
    default: goto bad;
    }
L_80ABD1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80ABD1E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ABD20: cyc -= 2; r5 = ldr32(r4 + 84);
L_80ABD22: cyc -= 2; r0 = ldr32(r5 + 4);
L_80ABD24: cyc -= 2; CMP(r0, 0x0u);
L_80ABD26: cyc -= 2; if (!fz) goto L_80ABD2C;
L_80ABD28: cyc -= 2; r14 = 0x805DD2Cu;
L_80ABD2A: cyc -= 2; { u32 t = r14 + 1244; r14 = 0x80ABD2Du; pc = t & ~1u; goto out; }
L_80ABD2C: cyc -= 2; r0 = rd8(r4 + 12);
L_80ABD2E: cyc -= 2; CMP(r0, 0x0u);
L_80ABD30: cyc -= 2; if (!fz) { pc = 0x80ABD62u; goto out; }
L_80ABD32: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ABD34: cyc -= 2; w8(r4 + 12, r0);
L_80ABD36: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80ABD38: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80ABD3A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80ABD3C: cyc -= 2; w8(r1 + 0, r0);
L_80ABD3E: cyc -= 2; r0 = rd8(r4 + 10);
L_80ABD40: cyc -= 2; CMP(r0, 0x0u);
L_80ABD42: cyc -= 2; if (!fz) { pc = 0x80ABD4Cu; goto out; }
L_80ABD44: cyc -= 2; r0 = 0x80FC6ACu;
L_80ABD46: cyc -= 2; { pc = 0x80ABD4Eu; goto out; }
    pc = 0x80ABD48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9340(void)
{
    REGS();
    switch (pc) {
    case 0x80ABD4Cu: goto L_80ABD4C;
    case 0x80ABD4Eu: goto L_80ABD4E;
    case 0x80ABD50u: goto L_80ABD50;
    case 0x80ABD52u: goto L_80ABD52;
    case 0x80ABD54u: goto L_80ABD54;
    case 0x80ABD56u: goto L_80ABD56;
    case 0x80ABD58u: goto L_80ABD58;
    case 0x80ABD5Au: goto L_80ABD5A;
    case 0x80ABD5Cu: goto L_80ABD5C;
    case 0x80ABD5Eu: goto L_80ABD5E;
    case 0x80ABD60u: goto L_80ABD60;
    case 0x80ABD62u: goto L_80ABD62;
    case 0x80ABD64u: goto L_80ABD64;
    case 0x80ABD66u: goto L_80ABD66;
    case 0x80ABD68u: goto L_80ABD68;
    case 0x80ABD6Au: goto L_80ABD6A;
    case 0x80ABD6Cu: goto L_80ABD6C;
    case 0x80ABD6Eu: goto L_80ABD6E;
    case 0x80ABD70u: goto L_80ABD70;
    case 0x80ABD72u: goto L_80ABD72;
    case 0x80ABD74u: goto L_80ABD74;
    case 0x80ABD76u: goto L_80ABD76;
    case 0x80ABD78u: goto L_80ABD78;
    case 0x80ABD7Au: goto L_80ABD7A;
    case 0x80ABD7Cu: goto L_80ABD7C;
    case 0x80ABD7Eu: goto L_80ABD7E;
    case 0x80ABD80u: goto L_80ABD80;
    case 0x80ABD82u: goto L_80ABD82;
    case 0x80ABD84u: goto L_80ABD84;
    case 0x80ABD86u: goto L_80ABD86;
    case 0x80ABD88u: goto L_80ABD88;
    case 0x80ABD8Au: goto L_80ABD8A;
    case 0x80ABD8Cu: goto L_80ABD8C;
    case 0x80ABD8Eu: goto L_80ABD8E;
    case 0x80ABD90u: goto L_80ABD90;
    case 0x80ABD92u: goto L_80ABD92;
    case 0x80ABD94u: goto L_80ABD94;
    case 0x80ABD96u: goto L_80ABD96;
    default: goto bad;
    }
L_80ABD4C: cyc -= 2; r0 = 0x80FC98Cu;
L_80ABD4E: cyc -= 2; w32(r4 + 72, r0);
L_80ABD50: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80ABD52: cyc -= 2; w8(r4 + 30, r0);
L_80ABD54: cyc -= 2; r1 = rd8(r4 + 24);
L_80ABD56: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80ABD58: cyc -= 2; SUBS(r0, 0u, r0);
L_80ABD5A: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABD5C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ABD5E: cyc -= 2; r0 |= r1; NZ(r0);
L_80ABD60: cyc -= 2; w8(r4 + 24, r0);
L_80ABD62: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ABD64: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80ABD66: cyc -= 2; r2 = rd8(r0 + 0);
L_80ABD68: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80ABD6A: cyc -= 2; r3 = 0x80C8888u;
L_80ABD6C: cyc -= 2; r0 = rd8(r5 + 21);
L_80ABD6E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ABD70: cyc -= 2; ADDS(r0, r0, r3);
L_80ABD72: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ABD74: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ABD76: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ABD78: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_80ABD7A: cyc -= 2; r0 = ldr32(r5 + 44);
L_80ABD7C: cyc -= 2; ADDS(r0, r0, r1);
L_80ABD7E: cyc -= 2; w32(r4 + 44, r0);
L_80ABD80: cyc -= 2; r0 = rd8(r5 + 21);
L_80ABD82: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80ABD84: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ABD86: cyc -= 2; ADDS(r0, r0, r3);
L_80ABD88: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ABD8A: cyc -= 2; r0 = ldrsh(r0 + r1);
L_80ABD8C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ABD8E: cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
L_80ABD90: cyc -= 2; r0 = ldr32(r5 + 48);
L_80ABD92: cyc -= 2; SUBS(r0, r0, r1);
L_80ABD94: cyc -= 2; w32(r4 + 48, r0);
L_80ABD96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABD98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9341(void)
{
    REGS();
    switch (pc) {
    case 0x80ABDA0u: goto L_80ABDA0;
    case 0x80ABDA2u: goto L_80ABDA2;
    case 0x80ABDA4u: goto L_80ABDA4;
    case 0x80ABDA6u: goto L_80ABDA6;
    case 0x80ABDA8u: goto L_80ABDA8;
    case 0x80ABDAAu: goto L_80ABDAA;
    case 0x80ABDACu: goto L_80ABDAC;
    case 0x80ABDAEu: goto L_80ABDAE;
    case 0x80ABDB0u: goto L_80ABDB0;
    case 0x80ABDB2u: goto L_80ABDB2;
    case 0x80ABDB4u: goto L_80ABDB4;
    case 0x80ABDB6u: goto L_80ABDB6;
    case 0x80ABDB8u: goto L_80ABDB8;
    case 0x80ABDBAu: goto L_80ABDBA;
    case 0x80ABDBCu: goto L_80ABDBC;
    case 0x80ABDBEu: goto L_80ABDBE;
    case 0x80ABDC0u: goto L_80ABDC0;
    case 0x80ABDC2u: goto L_80ABDC2;
    case 0x80ABDC4u: goto L_80ABDC4;
    case 0x80ABDC6u: goto L_80ABDC6;
    case 0x80ABDC8u: goto L_80ABDC8;
    case 0x80ABDCAu: goto L_80ABDCA;
    case 0x80ABDCCu: goto L_80ABDCC;
    case 0x80ABDCEu: goto L_80ABDCE;
    case 0x80ABDD0u: goto L_80ABDD0;
    case 0x80ABDD2u: goto L_80ABDD2;
    case 0x80ABDD4u: goto L_80ABDD4;
    case 0x80ABDD6u: goto L_80ABDD6;
    case 0x80ABDD8u: goto L_80ABDD8;
    case 0x80ABDDAu: goto L_80ABDDA;
    case 0x80ABDDCu: goto L_80ABDDC;
    case 0x80ABDDEu: goto L_80ABDDE;
    case 0x80ABDE0u: goto L_80ABDE0;
    case 0x80ABDE2u: goto L_80ABDE2;
    case 0x80ABDE4u: goto L_80ABDE4;
    case 0x80ABDE6u: goto L_80ABDE6;
    case 0x80ABDE8u: goto L_80ABDE8;
    case 0x80ABDEAu: goto L_80ABDEA;
    case 0x80ABDECu: goto L_80ABDEC;
    case 0x80ABDEEu: goto L_80ABDEE;
    case 0x80ABDF0u: goto L_80ABDF0;
    case 0x80ABDF2u: goto L_80ABDF2;
    case 0x80ABDF4u: goto L_80ABDF4;
    case 0x80ABDF6u: goto L_80ABDF6;
    case 0x80ABDF8u: goto L_80ABDF8;
    case 0x80ABDFAu: goto L_80ABDFA;
    case 0x80ABDFCu: goto L_80ABDFC;
    case 0x80ABDFEu: goto L_80ABDFE;
    case 0x80ABE00u: goto L_80ABE00;
    case 0x80ABE02u: goto L_80ABE02;
    case 0x80ABE04u: goto L_80ABE04;
    case 0x80ABE06u: goto L_80ABE06;
    case 0x80ABE08u: goto L_80ABE08;
    case 0x80ABE0Au: goto L_80ABE0A;
    case 0x80ABE0Cu: goto L_80ABE0C;
    case 0x80ABE0Eu: goto L_80ABE0E;
    case 0x80ABE10u: goto L_80ABE10;
    case 0x80ABE12u: goto L_80ABE12;
    case 0x80ABE14u: goto L_80ABE14;
    case 0x80ABE16u: goto L_80ABE16;
    case 0x80ABE18u: goto L_80ABE18;
    case 0x80ABE1Au: goto L_80ABE1A;
    case 0x80ABE1Cu: goto L_80ABE1C;
    default: goto bad;
    }
L_80ABDA0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80ABDA2: cyc -= 2; r7 = r9;
L_80ABDA4: cyc -= 2; r6 = r8_;
L_80ABDA6: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80ABDA8: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80ABDAA: cyc -= 2; r4 = rd8(r5 + 10);
L_80ABDAC: cyc -= 2; CMP(r4, 0x0u);
L_80ABDAE: cyc -= 2; if (!fz) { pc = 0x80ABE24u; goto out; }
L_80ABDB0: cyc -= 2; r0 = 0x3003DBCu;
L_80ABDB2: cyc -= 2; r0 = rd8(r0 + 0);
L_80ABDB4: cyc -= 2; CMP(r0, 0x43u);
L_80ABDB6: cyc -= 2; if (fc && !fz) { pc = 0x80ABE2Cu; goto out; }
L_80ABDB8: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80ABDBA: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80ABDBC: cyc -= 2; r0 = 0x11u; NZ(r0);
L_80ABDBE: cyc -= 2; w8(r1 + 0, r0);
L_80ABDC0: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80ABDC2: cyc -= 2; r14 = 0x80A6DC6u;
L_80ABDC4: cyc -= 2; { u32 t = r14 + 2322; r14 = 0x80ABDC7u; pc = t & ~1u; goto out; }
L_80ABDC6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ABDC8: cyc -= 2; r0 = rd8(r5 + 10);
L_80ABDCA: cyc -= 2; w8(r6 + 10, r0);
L_80ABDCC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ABDCE: cyc -= 2; w8(r6 + 11, r0);
L_80ABDD0: cyc -= 2; r0 = ldr32(r5 + 80);
L_80ABDD2: cyc -= 2; w32(r6 + 80, r0);
L_80ABDD4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80ABDD6: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80ABDD8: cyc -= 2; r0 = 0x12u; NZ(r0);
L_80ABDDA: cyc -= 2; w8(r1 + 0, r0);
L_80ABDDC: cyc -= 2; w32(r5 + 84, r6);
L_80ABDDE: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80ABDE0: cyc -= 2; r14 = 0x80A6DE4u;
L_80ABDE2: cyc -= 2; { u32 t = r14 + 2292; r14 = 0x80ABDE5u; pc = t & ~1u; goto out; }
L_80ABDE4: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80ABDE6: cyc -= 2; r0 = rd8(r5 + 10);
L_80ABDE8: cyc -= 2; w8(r7 + 10, r0);
L_80ABDEA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80ABDEC: cyc -= 2; w8(r7 + 11, r0);
L_80ABDEE: cyc -= 2; r0 = ldr32(r5 + 80);
L_80ABDF0: cyc -= 2; w32(r7 + 80, r0);
L_80ABDF2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80ABDF4: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80ABDF6: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80ABDF8: cyc -= 2; r8_ = r1;
L_80ABDFA: cyc -= 2; r1 = r8_;
L_80ABDFC: cyc -= 2; w8(r0 + 0, r1);
L_80ABDFE: cyc -= 2; w32(r6 + 84, r7);
L_80ABE00: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80ABE02: cyc -= 2; r14 = 0x80A6E06u;
L_80ABE04: cyc -= 2; { u32 t = r14 + 2258; r14 = 0x80ABE07u; pc = t & ~1u; goto out; }
L_80ABE06: cyc -= 2; r1 = rd8(r5 + 10);
L_80ABE08: cyc -= 2; w8(r0 + 10, r1);
L_80ABE0A: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80ABE0C: cyc -= 2; w8(r0 + 11, r1);
L_80ABE0E: cyc -= 2; r1 = ldr32(r5 + 80);
L_80ABE10: cyc -= 2; w32(r0 + 80, r1);
L_80ABE12: cyc -= 2; w32(r0 + 84, r4);
L_80ABE14: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ABE16: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80ABE18: cyc -= 2; w8(r1 + 0, r4);
L_80ABE1A: cyc -= 2; w32(r7 + 84, r0);
L_80ABE1C: cyc -= 2; { pc = 0x80ABE84u; goto out; }
    pc = 0x80ABE1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9342(void)
{
    REGS();
    switch (pc) {
    case 0x80ABE24u: goto L_80ABE24;
    case 0x80ABE26u: goto L_80ABE26;
    case 0x80ABE28u: goto L_80ABE28;
    case 0x80ABE2Au: goto L_80ABE2A;
    case 0x80ABE2Cu: goto L_80ABE2C;
    case 0x80ABE2Eu: goto L_80ABE2E;
    default: goto bad;
    }
L_80ABE24: cyc -= 2; r0 = 0x3003DBCu;
L_80ABE26: cyc -= 2; r0 = rd8(r0 + 0);
L_80ABE28: cyc -= 2; CMP(r0, 0x44u);
L_80ABE2A: cyc -= 2; if (!fc || fz) { pc = 0x80ABE34u; goto out; }
L_80ABE2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ABE2E: cyc -= 2; { pc = 0x80ABEA4u; goto out; }
    pc = 0x80ABE30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9343(void)
{
    REGS();
    switch (pc) {
    case 0x80ABE34u: goto L_80ABE34;
    case 0x80ABE36u: goto L_80ABE36;
    case 0x80ABE38u: goto L_80ABE38;
    case 0x80ABE3Au: goto L_80ABE3A;
    case 0x80ABE3Cu: goto L_80ABE3C;
    case 0x80ABE3Eu: goto L_80ABE3E;
    case 0x80ABE40u: goto L_80ABE40;
    case 0x80ABE42u: goto L_80ABE42;
    case 0x80ABE44u: goto L_80ABE44;
    case 0x80ABE46u: goto L_80ABE46;
    case 0x80ABE48u: goto L_80ABE48;
    case 0x80ABE4Au: goto L_80ABE4A;
    case 0x80ABE4Cu: goto L_80ABE4C;
    case 0x80ABE4Eu: goto L_80ABE4E;
    case 0x80ABE50u: goto L_80ABE50;
    case 0x80ABE52u: goto L_80ABE52;
    case 0x80ABE54u: goto L_80ABE54;
    case 0x80ABE56u: goto L_80ABE56;
    case 0x80ABE58u: goto L_80ABE58;
    case 0x80ABE5Au: goto L_80ABE5A;
    case 0x80ABE5Cu: goto L_80ABE5C;
    case 0x80ABE5Eu: goto L_80ABE5E;
    case 0x80ABE60u: goto L_80ABE60;
    case 0x80ABE62u: goto L_80ABE62;
    case 0x80ABE64u: goto L_80ABE64;
    case 0x80ABE66u: goto L_80ABE66;
    case 0x80ABE68u: goto L_80ABE68;
    case 0x80ABE6Au: goto L_80ABE6A;
    case 0x80ABE6Cu: goto L_80ABE6C;
    case 0x80ABE6Eu: goto L_80ABE6E;
    case 0x80ABE70u: goto L_80ABE70;
    case 0x80ABE72u: goto L_80ABE72;
    case 0x80ABE74u: goto L_80ABE74;
    case 0x80ABE76u: goto L_80ABE76;
    case 0x80ABE78u: goto L_80ABE78;
    case 0x80ABE7Au: goto L_80ABE7A;
    case 0x80ABE7Cu: goto L_80ABE7C;
    case 0x80ABE7Eu: goto L_80ABE7E;
    case 0x80ABE80u: goto L_80ABE80;
    case 0x80ABE82u: goto L_80ABE82;
    case 0x80ABE84u: goto L_80ABE84;
    case 0x80ABE86u: goto L_80ABE86;
    case 0x80ABE88u: goto L_80ABE88;
    case 0x80ABE8Au: goto L_80ABE8A;
    case 0x80ABE8Cu: goto L_80ABE8C;
    case 0x80ABE8Eu: goto L_80ABE8E;
    case 0x80ABE90u: goto L_80ABE90;
    case 0x80ABE92u: goto L_80ABE92;
    case 0x80ABE94u: goto L_80ABE94;
    case 0x80ABE96u: goto L_80ABE96;
    case 0x80ABE98u: goto L_80ABE98;
    case 0x80ABE9Au: goto L_80ABE9A;
    case 0x80ABE9Cu: goto L_80ABE9C;
    case 0x80ABE9Eu: goto L_80ABE9E;
    case 0x80ABEA0u: goto L_80ABEA0;
    case 0x80ABEA2u: goto L_80ABEA2;
    case 0x80ABEA4u: goto L_80ABEA4;
    case 0x80ABEA6u: goto L_80ABEA6;
    case 0x80ABEA8u: goto L_80ABEA8;
    case 0x80ABEAAu: goto L_80ABEAA;
    default: goto bad;
    }
L_80ABE34: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80ABE36: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80ABE38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ABE3A: cyc -= 2; r9 = r0;
L_80ABE3C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80ABE3E: cyc -= 2; w8(r1 + 0, r0);
L_80ABE40: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80ABE42: cyc -= 2; r14 = 0x80A6E46u;
L_80ABE44: cyc -= 2; { u32 t = r14 + 2194; r14 = 0x80ABE47u; pc = t & ~1u; goto out; }
L_80ABE46: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ABE48: cyc -= 2; r0 = rd8(r5 + 10);
L_80ABE4A: cyc -= 2; w8(r6 + 10, r0);
L_80ABE4C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ABE4E: cyc -= 2; w8(r6 + 11, r0);
L_80ABE50: cyc -= 2; r0 = ldr32(r5 + 80);
L_80ABE52: cyc -= 2; w32(r6 + 80, r0);
L_80ABE54: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80ABE56: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80ABE58: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80ABE5A: cyc -= 2; r8_ = r1;
L_80ABE5C: cyc -= 2; r1 = r8_;
L_80ABE5E: cyc -= 2; w8(r0 + 0, r1);
L_80ABE60: cyc -= 2; w32(r5 + 84, r6);
L_80ABE62: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80ABE64: cyc -= 2; r14 = 0x80A6E68u;
L_80ABE66: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x80ABE69u; pc = t & ~1u; goto out; }
L_80ABE68: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80ABE6A: cyc -= 2; r0 = rd8(r5 + 10);
L_80ABE6C: cyc -= 2; w8(r7 + 10, r0);
L_80ABE6E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80ABE70: cyc -= 2; w8(r7 + 11, r0);
L_80ABE72: cyc -= 2; r0 = ldr32(r5 + 80);
L_80ABE74: cyc -= 2; w32(r7 + 80, r0);
L_80ABE76: cyc -= 2; r0 = r9;
L_80ABE78: cyc -= 2; w32(r7 + 84, r0);
L_80ABE7A: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ABE7C: cyc -= 2; ADDS(r1, r1, 0x79u);
L_80ABE7E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80ABE80: cyc -= 2; w8(r1 + 0, r0);
L_80ABE82: cyc -= 2; w32(r6 + 84, r7);
L_80ABE84: cyc -= 2; r0 = 0x22u; NZ(r0);
L_80ABE86: cyc -= 2; r14 = 0x80A6E8Au;
L_80ABE88: cyc -= 2; { u32 t = r14 + 2126; r14 = 0x80ABE8Bu; pc = t & ~1u; goto out; }
L_80ABE8A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ABE8C: cyc -= 2; r0 = rd8(r5 + 10);
L_80ABE8E: cyc -= 2; w8(r6 + 10, r0);
L_80ABE90: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80ABE92: cyc -= 2; w8(r6 + 11, r0);
L_80ABE94: cyc -= 2; r0 = ldr32(r5 + 80);
L_80ABE96: cyc -= 2; w32(r6 + 80, r0);
L_80ABE98: cyc -= 2; w32(r6 + 84, r5);
L_80ABE9A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80ABE9C: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80ABE9E: cyc -= 2; r1 = r8_;
L_80ABEA0: cyc -= 2; w8(r0 + 0, r1);
L_80ABEA2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ABEA4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80ABEA6: cyc -= 2; r8_ = r3;
L_80ABEA8: cyc -= 2; r9 = r4;
L_80ABEAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABEACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9344(void)
{
    REGS();
    switch (pc) {
    case 0x80ABEACu: goto L_80ABEAC;
    case 0x80ABEAEu: goto L_80ABEAE;
    case 0x80ABEB0u: goto L_80ABEB0;
    case 0x80ABEB2u: goto L_80ABEB2;
    case 0x80ABEB4u: goto L_80ABEB4;
    case 0x80ABEB6u: goto L_80ABEB6;
    case 0x80ABEB8u: goto L_80ABEB8;
    case 0x80ABEBAu: goto L_80ABEBA;
    case 0x80ABEBCu: goto L_80ABEBC;
    case 0x80ABEBEu: goto L_80ABEBE;
    case 0x80ABEC0u: goto L_80ABEC0;
    case 0x80ABEC2u: goto L_80ABEC2;
    case 0x80ABEC4u: goto L_80ABEC4;
    case 0x80ABEC6u: goto L_80ABEC6;
    case 0x80ABEC8u: goto L_80ABEC8;
    case 0x80ABECAu: goto L_80ABECA;
    case 0x80ABECCu: goto L_80ABECC;
    case 0x80ABECEu: goto L_80ABECE;
    case 0x80ABED0u: goto L_80ABED0;
    case 0x80ABED2u: goto L_80ABED2;
    case 0x80ABED4u: goto L_80ABED4;
    case 0x80ABED6u: goto L_80ABED6;
    case 0x80ABED8u: goto L_80ABED8;
    case 0x80ABEDAu: goto L_80ABEDA;
    case 0x80ABEDCu: goto L_80ABEDC;
    default: goto bad;
    }
L_80ABEAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80ABEAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ABEB0: cyc -= 2; r0 = rd8(r4 + 21);
L_80ABEB2: cyc -= 2; r2 = 0x1Fu; NZ(r2);
L_80ABEB4: cyc -= 2; r2 &= r0; NZ(r2);
L_80ABEB6: cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
L_80ABEB8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80ABEBA: cyc -= 2; ADDS(r3, r1, r0);
L_80ABEBC: cyc -= 2; r1 = 0x812A0F8u;
L_80ABEBE: cyc -= 2; r0 = rd8(r4 + 20);
L_80ABEC0: cyc -= 2; ADDS(r0, r0, r1);
L_80ABEC2: cyc -= 2; r0 = rd8(r0 + 0);
L_80ABEC4: cyc -= 2; SUBS(r0, r0, r3);
L_80ABEC6: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80ABEC8: cyc -= 2; CMP(r0, 0x3u);
L_80ABECA: cyc -= 2; if (fc && !fz) { pc = 0x80ABEF6u; goto out; }
L_80ABECC: cyc -= 2; CMP(r0, 0x1u);
L_80ABECE: cyc -= 2; if (fz) { pc = 0x80ABEEAu; goto out; }
L_80ABED0: cyc -= 2; CMP(r0, 0x1u);
L_80ABED2: cyc -= 2; if (!fc) { pc = 0x80ABEE4u; goto out; }
L_80ABED4: cyc -= 2; CMP(r0, 0x2u);
L_80ABED6: cyc -= 2; if (fz) { pc = 0x80ABEEEu; goto out; }
L_80ABED8: cyc -= 2; CMP(r2, 0x19u);
L_80ABEDA: cyc -= 2; if (fc && !fz) { pc = 0x80ABF18u; goto out; }
L_80ABEDC: cyc -= 2; { pc = 0x80ABEF6u; goto out; }
    pc = 0x80ABEDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9345(void)
{
    REGS();
    switch (pc) {
    case 0x80ABEE4u: goto L_80ABEE4;
    case 0x80ABEE6u: goto L_80ABEE6;
    case 0x80ABEE8u: goto L_80ABEE8;
    case 0x80ABEEAu: goto L_80ABEEA;
    case 0x80ABEECu: goto L_80ABEEC;
    case 0x80ABEEEu: goto L_80ABEEE;
    case 0x80ABEF0u: goto L_80ABEF0;
    case 0x80ABEF2u: goto L_80ABEF2;
    case 0x80ABEF4u: goto L_80ABEF4;
    case 0x80ABEF6u: goto L_80ABEF6;
    case 0x80ABEF8u: goto L_80ABEF8;
    case 0x80ABEFAu: goto L_80ABEFA;
    case 0x80ABEFCu: goto L_80ABEFC;
    case 0x80ABEFEu: goto L_80ABEFE;
    case 0x80ABF00u: goto L_80ABF00;
    case 0x80ABF02u: goto L_80ABF02;
    case 0x80ABF04u: goto L_80ABF04;
    case 0x80ABF06u: goto L_80ABF06;
    case 0x80ABF08u: goto L_80ABF08;
    case 0x80ABF0Au: goto L_80ABF0A;
    case 0x80ABF0Cu: goto L_80ABF0C;
    case 0x80ABF0Eu: goto L_80ABF0E;
    case 0x80ABF10u: goto L_80ABF10;
    case 0x80ABF12u: goto L_80ABF12;
    case 0x80ABF14u: goto L_80ABF14;
    case 0x80ABF16u: goto L_80ABF16;
    case 0x80ABF18u: goto L_80ABF18;
    default: goto bad;
    }
L_80ABEE4: cyc -= 2; CMP(r2, 0x6u);
L_80ABEE6: cyc -= 2; if (!fc || fz) goto L_80ABF18;
L_80ABEE8: cyc -= 2; goto L_80ABEF6;
L_80ABEEA: cyc -= 2; SUBS(r0, r2, 0x5u);
L_80ABEEC: cyc -= 2; goto L_80ABEF2;
L_80ABEEE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80ABEF0: cyc -= 2; SUBS(r0, r0, 0xFu);
L_80ABEF2: cyc -= 2; CMP(r0, 0xCu);
L_80ABEF4: cyc -= 2; if (!fc || fz) goto L_80ABF18;
L_80ABEF6: cyc -= 2; ADDS(r0, r3, 0x3u);
L_80ABEF8: cyc -= 2; CMP(r2, 0x1Au);
L_80ABEFA: cyc -= 2; if (fc && !fz) goto L_80ABF0A;
L_80ABEFC: cyc -= 2; ADDS(r0, r3, 0x2u);
L_80ABEFE: cyc -= 2; CMP(r2, 0x10u);
L_80ABF00: cyc -= 2; if (fc && !fz) goto L_80ABF0A;
L_80ABF02: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ABF04: cyc -= 2; CMP(r2, 0x5u);
L_80ABF06: cyc -= 2; if (!fc || fz) goto L_80ABF0A;
L_80ABF08: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ABF0A: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80ABF0C: cyc -= 2; r14 = 0x8000F10u;
L_80ABF0E: cyc -= 2; { u32 t = r14 + 32; r14 = 0x80ABF11u; pc = t & ~1u; goto out; }
L_80ABF10: cyc -= 2; w8(r4 + 20, r0);
L_80ABF12: cyc -= 2; ADDS(r0, r0, r5);
L_80ABF14: cyc -= 2; r0 = rd8(r0 + 0);
L_80ABF16: cyc -= 2; w8(r4 + 30, r0);
L_80ABF18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABF1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9346(void)
{
    REGS();
    switch (pc) {
    case 0x80ABF1Cu: goto L_80ABF1C;
    case 0x80ABF1Eu: goto L_80ABF1E;
    case 0x80ABF20u: goto L_80ABF20;
    case 0x80ABF22u: goto L_80ABF22;
    case 0x80ABF24u: goto L_80ABF24;
    case 0x80ABF26u: goto L_80ABF26;
    case 0x80ABF28u: goto L_80ABF28;
    case 0x80ABF2Au: goto L_80ABF2A;
    case 0x80ABF2Cu: goto L_80ABF2C;
    case 0x80ABF2Eu: goto L_80ABF2E;
    case 0x80ABF30u: goto L_80ABF30;
    case 0x80ABF32u: goto L_80ABF32;
    case 0x80ABF34u: goto L_80ABF34;
    case 0x80ABF36u: goto L_80ABF36;
    case 0x80ABF38u: goto L_80ABF38;
    case 0x80ABF3Au: goto L_80ABF3A;
    case 0x80ABF3Cu: goto L_80ABF3C;
    case 0x80ABF3Eu: goto L_80ABF3E;
    case 0x80ABF40u: goto L_80ABF40;
    case 0x80ABF42u: goto L_80ABF42;
    case 0x80ABF44u: goto L_80ABF44;
    case 0x80ABF46u: goto L_80ABF46;
    case 0x80ABF48u: goto L_80ABF48;
    case 0x80ABF4Au: goto L_80ABF4A;
    case 0x80ABF4Cu: goto L_80ABF4C;
    case 0x80ABF4Eu: goto L_80ABF4E;
    case 0x80ABF50u: goto L_80ABF50;
    case 0x80ABF52u: goto L_80ABF52;
    case 0x80ABF54u: goto L_80ABF54;
    case 0x80ABF56u: goto L_80ABF56;
    case 0x80ABF58u: goto L_80ABF58;
    case 0x80ABF5Au: goto L_80ABF5A;
    case 0x80ABF5Cu: goto L_80ABF5C;
    case 0x80ABF5Eu: goto L_80ABF5E;
    case 0x80ABF60u: goto L_80ABF60;
    case 0x80ABF62u: goto L_80ABF62;
    case 0x80ABF64u: goto L_80ABF64;
    case 0x80ABF66u: goto L_80ABF66;
    case 0x80ABF68u: goto L_80ABF68;
    case 0x80ABF6Au: goto L_80ABF6A;
    case 0x80ABF6Cu: goto L_80ABF6C;
    case 0x80ABF6Eu: goto L_80ABF6E;
    case 0x80ABF70u: goto L_80ABF70;
    case 0x80ABF72u: goto L_80ABF72;
    case 0x80ABF74u: goto L_80ABF74;
    case 0x80ABF76u: goto L_80ABF76;
    case 0x80ABF78u: goto L_80ABF78;
    case 0x80ABF7Au: goto L_80ABF7A;
    case 0x80ABF7Cu: goto L_80ABF7C;
    default: goto bad;
    }
L_80ABF1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80ABF1E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ABF20: cyc -= 2; r4 = ldr32(r6 + 84);
L_80ABF22: cyc -= 2; r0 = rd8(r4 + 21);
L_80ABF24: cyc -= 2; r3 = rd8(r6 + 21);
L_80ABF26: cyc -= 2; SUBS(r2, r0, r3);
L_80ABF28: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80ABF2A: cyc -= 2; r2 &= r1; NZ(r2);
L_80ABF2C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80ABF2E: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80ABF30: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABF32: cyc -= 2; CMP(r0, 0x10u);
L_80ABF34: cyc -= 2; if (fz || fn != fv) goto L_80ABF46;
L_80ABF36: cyc -= 2; CMP(r2, 0x80u);
L_80ABF38: cyc -= 2; if (fz || fn != fv) goto L_80ABF40;
L_80ABF3A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ABF3C: cyc -= 2; SUBS(r0, r0, 0x8u);
L_80ABF3E: cyc -= 2; goto L_80ABF44;
L_80ABF40: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ABF42: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80ABF44: cyc -= 2; w8(r4 + 21, r0);
L_80ABF46: cyc -= 2; r5 = ldr32(r4 + 84);
L_80ABF48: cyc -= 2; r0 = ldr32(r5 + 84);
L_80ABF4A: cyc -= 2; CMP(r0, 0x0u);
L_80ABF4C: cyc -= 2; if (!fz) goto L_80ABF58;
L_80ABF4E: cyc -= 2; r0 = ldr32(r6 + 80);
L_80ABF50: cyc -= 2; r0 = rd8(r0 + 20);
L_80ABF52: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80ABF54: cyc -= 2; r0 ^= r1; NZ(r0);
L_80ABF56: cyc -= 2; goto L_80ABF7A;
L_80ABF58: cyc -= 2; r0 = rd8(r5 + 21);
L_80ABF5A: cyc -= 2; r3 = rd8(r4 + 21);
L_80ABF5C: cyc -= 2; SUBS(r2, r0, r3);
L_80ABF5E: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80ABF60: cyc -= 2; r2 &= r1; NZ(r2);
L_80ABF62: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80ABF64: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80ABF66: cyc -= 2; r0 &= r1; NZ(r0);
L_80ABF68: cyc -= 2; CMP(r0, 0x10u);
L_80ABF6A: cyc -= 2; if (fz || fn != fv) goto L_80ABF7C;
L_80ABF6C: cyc -= 2; CMP(r2, 0x80u);
L_80ABF6E: cyc -= 2; if (fz || fn != fv) goto L_80ABF76;
L_80ABF70: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ABF72: cyc -= 2; SUBS(r0, r0, 0x8u);
L_80ABF74: cyc -= 2; goto L_80ABF7A;
L_80ABF76: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ABF78: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80ABF7A: cyc -= 2; w8(r5 + 21, r0);
L_80ABF7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ABF7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9347(void)
{
    REGS();
    switch (pc) {
    case 0x80ABF80u: goto L_80ABF80;
    case 0x80ABF82u: goto L_80ABF82;
    case 0x80ABF84u: goto L_80ABF84;
    case 0x80ABF86u: goto L_80ABF86;
    case 0x80ABF88u: goto L_80ABF88;
    case 0x80ABF8Au: goto L_80ABF8A;
    case 0x80ABF8Cu: goto L_80ABF8C;
    case 0x80ABF8Eu: goto L_80ABF8E;
    case 0x80ABF90u: goto L_80ABF90;
    case 0x80ABF92u: goto L_80ABF92;
    case 0x80ABF94u: goto L_80ABF94;
    case 0x80ABF96u: goto L_80ABF96;
    case 0x80ABF98u: goto L_80ABF98;
    case 0x80ABF9Au: goto L_80ABF9A;
    case 0x80ABF9Cu: goto L_80ABF9C;
    case 0x80ABF9Eu: goto L_80ABF9E;
    case 0x80ABFA0u: goto L_80ABFA0;
    case 0x80ABFA2u: goto L_80ABFA2;
    case 0x80ABFA4u: goto L_80ABFA4;
    case 0x80ABFA6u: goto L_80ABFA6;
    case 0x80ABFA8u: goto L_80ABFA8;
    case 0x80ABFAAu: goto L_80ABFAA;
    case 0x80ABFACu: goto L_80ABFAC;
    case 0x80ABFAEu: goto L_80ABFAE;
    case 0x80ABFB0u: goto L_80ABFB0;
    case 0x80ABFB2u: goto L_80ABFB2;
    case 0x80ABFB4u: goto L_80ABFB4;
    case 0x80ABFB6u: goto L_80ABFB6;
    case 0x80ABFB8u: goto L_80ABFB8;
    case 0x80ABFBAu: goto L_80ABFBA;
    case 0x80ABFBCu: goto L_80ABFBC;
    case 0x80ABFBEu: goto L_80ABFBE;
    case 0x80ABFC0u: goto L_80ABFC0;
    case 0x80ABFC2u: goto L_80ABFC2;
    case 0x80ABFC4u: goto L_80ABFC4;
    case 0x80ABFC6u: goto L_80ABFC6;
    case 0x80ABFC8u: goto L_80ABFC8;
    case 0x80ABFCAu: goto L_80ABFCA;
    case 0x80ABFCCu: goto L_80ABFCC;
    case 0x80ABFCEu: goto L_80ABFCE;
    case 0x80ABFD0u: goto L_80ABFD0;
    case 0x80ABFD2u: goto L_80ABFD2;
    case 0x80ABFD4u: goto L_80ABFD4;
    case 0x80ABFD6u: goto L_80ABFD6;
    case 0x80ABFD8u: goto L_80ABFD8;
    case 0x80ABFDAu: goto L_80ABFDA;
    case 0x80ABFDCu: goto L_80ABFDC;
    case 0x80ABFDEu: goto L_80ABFDE;
    case 0x80ABFE0u: goto L_80ABFE0;
    case 0x80ABFE2u: goto L_80ABFE2;
    case 0x80ABFE4u: goto L_80ABFE4;
    case 0x80ABFE6u: goto L_80ABFE6;
    case 0x80ABFE8u: goto L_80ABFE8;
    case 0x80ABFEAu: goto L_80ABFEA;
    case 0x80ABFECu: goto L_80ABFEC;
    case 0x80ABFEEu: goto L_80ABFEE;
    case 0x80ABFF0u: goto L_80ABFF0;
    case 0x80ABFF2u: goto L_80ABFF2;
    case 0x80ABFF4u: goto L_80ABFF4;
    case 0x80ABFF6u: goto L_80ABFF6;
    case 0x80ABFF8u: goto L_80ABFF8;
    case 0x80ABFFAu: goto L_80ABFFA;
    case 0x80ABFFCu: goto L_80ABFFC;
    case 0x80ABFFEu: goto L_80ABFFE;
    case 0x80AC000u: goto L_80AC000;
    case 0x80AC002u: goto L_80AC002;
    case 0x80AC004u: goto L_80AC004;
    case 0x80AC006u: goto L_80AC006;
    case 0x80AC008u: goto L_80AC008;
    case 0x80AC00Au: goto L_80AC00A;
    case 0x80AC00Cu: goto L_80AC00C;
    case 0x80AC00Eu: goto L_80AC00E;
    case 0x80AC010u: goto L_80AC010;
    case 0x80AC012u: goto L_80AC012;
    case 0x80AC014u: goto L_80AC014;
    case 0x80AC016u: goto L_80AC016;
    case 0x80AC018u: goto L_80AC018;
    case 0x80AC01Au: goto L_80AC01A;
    case 0x80AC01Cu: goto L_80AC01C;
    case 0x80AC01Eu: goto L_80AC01E;
    case 0x80AC020u: goto L_80AC020;
    case 0x80AC022u: goto L_80AC022;
    case 0x80AC024u: goto L_80AC024;
    case 0x80AC026u: goto L_80AC026;
    case 0x80AC028u: goto L_80AC028;
    case 0x80AC02Au: goto L_80AC02A;
    case 0x80AC02Cu: goto L_80AC02C;
    case 0x80AC02Eu: goto L_80AC02E;
    case 0x80AC030u: goto L_80AC030;
    case 0x80AC032u: goto L_80AC032;
    case 0x80AC034u: goto L_80AC034;
    case 0x80AC036u: goto L_80AC036;
    case 0x80AC038u: goto L_80AC038;
    default: goto bad;
    }
L_80ABF80: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80ABF82: cyc -= 2; r7 = r9;
L_80ABF84: cyc -= 2; r6 = r8_;
L_80ABF86: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80ABF88: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ABF8A: cyc -= 2; r0 = ldr32(r4 + 84);
L_80ABF8C: cyc -= 2; r8_ = r0;
L_80ABF8E: cyc -= 2; r7 = ldr32(r0 + 84);
L_80ABF90: cyc -= 2; r5 = ldr32(r7 + 84);
L_80ABF92: cyc -= 2; CMP(r5, 0x0u);
L_80ABF94: cyc -= 2; if (fz) goto L_80ABFA0;
L_80ABF96: cyc -= 2; r0 = ldr32(r4 + 80);
L_80ABF98: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80ABF9A: cyc -= 2; r14 = 0x806EF9Eu;
L_80ABF9C: cyc -= 2; { u32 t = r14 + 1222; r14 = 0x80ABF9Fu; pc = t & ~1u; goto out; }
L_80ABF9E: cyc -= 2; goto L_80ABFA2;
L_80ABFA0: cyc -= 2; r5 = ldr32(r4 + 80);
L_80ABFA2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80ABFA4: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80ABFA6: cyc -= 2; r2 = rd8(r0 + 0);
L_80ABFA8: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80ABFAA: cyc -= 2; r3 = 0x80C8888u;
L_80ABFAC: cyc -= 2; r9 = r3;
L_80ABFAE: cyc -= 2; r1 = rd8(r7 + 21);
L_80ABFB0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ABFB2: cyc -= 2; r0 = r0 + r9;
L_80ABFB4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80ABFB6: cyc -= 2; r0 = ldrsh(r0 + r3);
L_80ABFB8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ABFBA: cyc -= 2; r6 *= r2; NZ(r6); cyc -= 3;
L_80ABFBC: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80ABFBE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80ABFC0: cyc -= 2; r1 = r1 + r9;
L_80ABFC2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80ABFC4: cyc -= 2; r0 = ldrsh(r1 + r3);
L_80ABFC6: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_80ABFC8: cyc -= 2; SUBS(r3, 0u, r0);
L_80ABFCA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ABFCC: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80ABFCE: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80ABFD0: cyc -= 2; r14 = 0x806EFD4u;
L_80ABFD2: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80ABFD5u; pc = t & ~1u; goto out; }
L_80ABFD4: cyc -= 2; r0 = r8_;
L_80ABFD6: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80ABFD8: cyc -= 2; r2 = rd8(r0 + 0);
L_80ABFDA: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80ABFDC: cyc -= 2; r0 = r8_;
L_80ABFDE: cyc -= 2; r1 = rd8(r0 + 21);
L_80ABFE0: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ABFE2: cyc -= 2; r0 = r0 + r9;
L_80ABFE4: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80ABFE6: cyc -= 2; r0 = ldrsh(r0 + r3);
L_80ABFE8: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80ABFEA: cyc -= 2; r6 *= r2; NZ(r6); cyc -= 3;
L_80ABFEC: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80ABFEE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80ABFF0: cyc -= 2; r1 = r1 + r9;
L_80ABFF2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80ABFF4: cyc -= 2; r0 = ldrsh(r1 + r3);
L_80ABFF6: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_80ABFF8: cyc -= 2; SUBS(r3, 0u, r0);
L_80ABFFA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80ABFFC: cyc -= 2; r1 = r8_;
L_80ABFFE: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AC000: cyc -= 2; r14 = 0x806F004u;
L_80AC002: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x80AC005u; pc = t & ~1u; goto out; }
L_80AC004: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC006: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80AC008: cyc -= 2; r2 = rd8(r0 + 0);
L_80AC00A: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r2 = v << 8; NZ(r2); }
L_80AC00C: cyc -= 2; r1 = rd8(r4 + 21);
L_80AC00E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AC010: cyc -= 2; r0 = r0 + r9;
L_80AC012: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AC014: cyc -= 2; r0 = ldrsh(r0 + r3);
L_80AC016: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AC018: cyc -= 2; r6 *= r2; NZ(r6); cyc -= 3;
L_80AC01A: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80AC01C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AC01E: cyc -= 2; r1 = r1 + r9;
L_80AC020: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AC022: cyc -= 2; r0 = ldrsh(r1 + r3);
L_80AC024: cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
L_80AC026: cyc -= 2; SUBS(r3, 0u, r0);
L_80AC028: cyc -= 2; r0 = r8_;
L_80AC02A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AC02C: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80AC02E: cyc -= 2; r14 = 0x806F032u;
L_80AC030: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x80AC033u; pc = t & ~1u; goto out; }
L_80AC032: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80AC034: cyc -= 2; r8_ = r3;
L_80AC036: cyc -= 2; r9 = r4;
L_80AC038: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC03Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9348(void)
{
    REGS();
    switch (pc) {
    case 0x80AC040u: goto L_80AC040;
    case 0x80AC042u: goto L_80AC042;
    case 0x80AC044u: goto L_80AC044;
    case 0x80AC046u: goto L_80AC046;
    case 0x80AC048u: goto L_80AC048;
    case 0x80AC04Au: goto L_80AC04A;
    case 0x80AC04Cu: goto L_80AC04C;
    case 0x80AC04Eu: goto L_80AC04E;
    case 0x80AC050u: goto L_80AC050;
    case 0x80AC052u: goto L_80AC052;
    case 0x80AC054u: goto L_80AC054;
    case 0x80AC056u: goto L_80AC056;
    case 0x80AC058u: goto L_80AC058;
    case 0x80AC05Au: goto L_80AC05A;
    case 0x80AC05Cu: goto L_80AC05C;
    case 0x80AC05Eu: goto L_80AC05E;
    case 0x80AC060u: goto L_80AC060;
    default: goto bad;
    }
L_80AC040: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AC042: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AC044: cyc -= 2; r0 = ldr32(r1 + 80);
L_80AC046: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AC048: cyc -= 2; ADDS(r2, r2, 0x72u);
L_80AC04A: cyc -= 2; r0 = ldr16(r2 + 0);
L_80AC04C: cyc -= 2; CMP(r0, 0x0u);
L_80AC04E: cyc -= 2; if (fz) goto L_80AC060;
L_80AC050: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AC052: cyc -= 2; w16(r2 + 0, r0);
L_80AC054: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AC056: cyc -= 2; w8(r1 + 12, r0);
L_80AC058: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80AC05A: cyc -= 2; w8(r1 + 14, r0);
L_80AC05C: cyc -= 2; r0 = 0x56u; NZ(r0);
L_80AC05E: cyc -= 2; w8(r1 + 15, r0);
L_80AC060: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9349(void)
{
    REGS();
    switch (pc) {
    case 0x80AC064u: goto L_80AC064;
    case 0x80AC066u: goto L_80AC066;
    case 0x80AC068u: goto L_80AC068;
    case 0x80AC06Au: goto L_80AC06A;
    case 0x80AC06Cu: goto L_80AC06C;
    case 0x80AC06Eu: goto L_80AC06E;
    case 0x80AC070u: goto L_80AC070;
    case 0x80AC072u: goto L_80AC072;
    case 0x80AC074u: goto L_80AC074;
    case 0x80AC076u: goto L_80AC076;
    case 0x80AC078u: goto L_80AC078;
    case 0x80AC07Au: goto L_80AC07A;
    default: goto bad;
    }
L_80AC064: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AC066: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AC068: cyc -= 2; r4 = 0x812A110u;
L_80AC06A: cyc -= 2; r14 = 0x800206Eu;
L_80AC06C: cyc -= 2; { u32 t = r14 + 2006; r14 = 0x80AC06Fu; pc = t & ~1u; goto out; }
L_80AC06E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC070: cyc -= 2; ADDS(r0, r0, r4);
L_80AC072: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AC074: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AC076: cyc -= 2; r14 = 0x800007Au;
L_80AC078: cyc -= 2; { u32 t = r14 + 3778; r14 = 0x80AC07Bu; pc = t & ~1u; goto out; }
L_80AC07A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC07Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9350(void)
{
    REGS();
    switch (pc) {
    case 0x80AC080u: goto L_80AC080;
    case 0x80AC082u: goto L_80AC082;
    case 0x80AC084u: goto L_80AC084;
    case 0x80AC086u: goto L_80AC086;
    case 0x80AC088u: goto L_80AC088;
    case 0x80AC08Au: goto L_80AC08A;
    case 0x80AC08Cu: goto L_80AC08C;
    case 0x80AC08Eu: goto L_80AC08E;
    case 0x80AC090u: goto L_80AC090;
    default: goto bad;
    }
L_80AC080: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AC082: cyc -= 2; r2 = 0x812A124u;
L_80AC084: cyc -= 2; r1 = rd8(r0 + 12);
L_80AC086: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AC088: cyc -= 2; ADDS(r1, r1, r2);
L_80AC08A: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AC08C: cyc -= 2; r14 = 0x8000090u;
L_80AC08E: cyc -= 2; { u32 t = r14 + 3756; r14 = 0x80AC091u; pc = t & ~1u; goto out; }
L_80AC090: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC092u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9351(void)
{
    REGS();
    switch (pc) {
    case 0x80AC098u: goto L_80AC098;
    case 0x80AC09Au: goto L_80AC09A;
    case 0x80AC09Cu: goto L_80AC09C;
    case 0x80AC09Eu: goto L_80AC09E;
    case 0x80AC0A0u: goto L_80AC0A0;
    case 0x80AC0A2u: goto L_80AC0A2;
    case 0x80AC0A4u: goto L_80AC0A4;
    case 0x80AC0A6u: goto L_80AC0A6;
    case 0x80AC0A8u: goto L_80AC0A8;
    case 0x80AC0AAu: goto L_80AC0AA;
    case 0x80AC0ACu: goto L_80AC0AC;
    case 0x80AC0AEu: goto L_80AC0AE;
    case 0x80AC0B0u: goto L_80AC0B0;
    case 0x80AC0B2u: goto L_80AC0B2;
    case 0x80AC0B4u: goto L_80AC0B4;
    case 0x80AC0B6u: goto L_80AC0B6;
    case 0x80AC0B8u: goto L_80AC0B8;
    case 0x80AC0BAu: goto L_80AC0BA;
    case 0x80AC0BCu: goto L_80AC0BC;
    case 0x80AC0BEu: goto L_80AC0BE;
    case 0x80AC0C0u: goto L_80AC0C0;
    case 0x80AC0C2u: goto L_80AC0C2;
    case 0x80AC0C4u: goto L_80AC0C4;
    case 0x80AC0C6u: goto L_80AC0C6;
    case 0x80AC0C8u: goto L_80AC0C8;
    case 0x80AC0CAu: goto L_80AC0CA;
    case 0x80AC0CCu: goto L_80AC0CC;
    case 0x80AC0CEu: goto L_80AC0CE;
    case 0x80AC0D0u: goto L_80AC0D0;
    case 0x80AC0D2u: goto L_80AC0D2;
    case 0x80AC0D4u: goto L_80AC0D4;
    case 0x80AC0D6u: goto L_80AC0D6;
    case 0x80AC0D8u: goto L_80AC0D8;
    case 0x80AC0DAu: goto L_80AC0DA;
    case 0x80AC0DCu: goto L_80AC0DC;
    case 0x80AC0DEu: goto L_80AC0DE;
    case 0x80AC0E0u: goto L_80AC0E0;
    case 0x80AC0E2u: goto L_80AC0E2;
    default: goto bad;
    }
L_80AC098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC09A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC09C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80AC09E: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC0A0: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80AC0A2: cyc -= 2; r1 &= r0; NZ(r1);
L_80AC0A4: cyc -= 2; CMP(r1, 0x0u);
L_80AC0A6: cyc -= 2; if (fn != fv) goto L_80AC0BA;
L_80AC0A8: cyc -= 2; CMP(r1, 0x3u);
L_80AC0AA: cyc -= 2; if (fz || fn != fv) goto L_80AC0B4;
L_80AC0AC: cyc -= 2; CMP(r1, 0x1Fu);
L_80AC0AE: cyc -= 2; if (!fz && fn == fv) goto L_80AC0BA;
L_80AC0B0: cyc -= 2; CMP(r1, 0x1Eu);
L_80AC0B2: cyc -= 2; if (fn != fv) goto L_80AC0BA;
L_80AC0B4: cyc -= 2; r14 = 0x805E0B8u;
L_80AC0B6: cyc -= 2; { u32 t = r14 + 336; r14 = 0x80AC0B9u; pc = t & ~1u; goto out; }
L_80AC0B8: cyc -= 2; goto L_80AC0DC;
L_80AC0BA: cyc -= 2; r0 = rd8(r4 + 12);
L_80AC0BC: cyc -= 2; CMP(r0, 0x3u);
L_80AC0BE: cyc -= 2; if (fz) goto L_80AC0DC;
L_80AC0C0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AC0C2: cyc -= 2; w8(r4 + 12, r0);
L_80AC0C4: cyc -= 2; r1 = rd8(r4 + 16);
L_80AC0C6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AC0C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC0CA: cyc -= 2; w8(r4 + 16, r0);
L_80AC0CC: cyc -= 2; r0 = ldr16(r4 + 36);
L_80AC0CE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AC0D0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
L_80AC0D2: cyc -= 2; w16(r4 + 36, r0);
L_80AC0D4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC0D6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AC0D8: cyc -= 2; r14 = 0x80040DCu;
L_80AC0DA: cyc -= 2; { u32 t = r14 + 540; r14 = 0x80AC0DDu; pc = t & ~1u; goto out; }
L_80AC0DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC0DE: cyc -= 2; r14 = 0x80AB0E2u;
L_80AC0E0: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x80AC0E3u; pc = t & ~1u; goto out; }
L_80AC0E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC0E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9352(void)
{
    REGS();
    switch (pc) {
    case 0x80AC0E4u: goto L_80AC0E4;
    case 0x80AC0E6u: goto L_80AC0E6;
    case 0x80AC0E8u: goto L_80AC0E8;
    case 0x80AC0EAu: goto L_80AC0EA;
    case 0x80AC0ECu: goto L_80AC0EC;
    case 0x80AC0EEu: goto L_80AC0EE;
    case 0x80AC0F0u: goto L_80AC0F0;
    case 0x80AC0F2u: goto L_80AC0F2;
    case 0x80AC0F4u: goto L_80AC0F4;
    case 0x80AC0F6u: goto L_80AC0F6;
    case 0x80AC0F8u: goto L_80AC0F8;
    case 0x80AC0FAu: goto L_80AC0FA;
    case 0x80AC0FCu: goto L_80AC0FC;
    case 0x80AC0FEu: goto L_80AC0FE;
    case 0x80AC100u: goto L_80AC100;
    case 0x80AC102u: goto L_80AC102;
    case 0x80AC104u: goto L_80AC104;
    case 0x80AC106u: goto L_80AC106;
    case 0x80AC108u: goto L_80AC108;
    case 0x80AC10Au: goto L_80AC10A;
    case 0x80AC10Cu: goto L_80AC10C;
    default: goto bad;
    }
L_80AC0E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC0E6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC0E8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AC0EA: cyc -= 2; w8(r4 + 12, r0);
L_80AC0EC: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80AC0EE: cyc -= 2; w8(r4 + 14, r0);
L_80AC0F0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AC0F2: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80AC0F4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AC0F6: cyc -= 2; w8(r1 + 0, r0);
L_80AC0F8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC0FA: cyc -= 2; r14 = 0x80160FEu;
L_80AC0FC: cyc -= 2; { u32 t = r14 + 2378; r14 = 0x80AC0FFu; pc = t & ~1u; goto out; }
L_80AC0FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC100: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AC102: cyc -= 2; r14 = 0x8004106u;
L_80AC104: cyc -= 2; { u32 t = r14 + 498; r14 = 0x80AC107u; pc = t & ~1u; goto out; }
L_80AC106: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC108: cyc -= 2; r14 = 0x80AC10Cu;
L_80AC10A: cyc -= 2; { u32 t = r14 + 4; r14 = 0x80AC10Du; pc = t & ~1u; goto out; }
L_80AC10C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC10Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9353(void)
{
    REGS();
    switch (pc) {
    case 0x80AC110u: goto L_80AC110;
    case 0x80AC112u: goto L_80AC112;
    case 0x80AC114u: goto L_80AC114;
    case 0x80AC116u: goto L_80AC116;
    case 0x80AC118u: goto L_80AC118;
    case 0x80AC11Au: goto L_80AC11A;
    case 0x80AC11Cu: goto L_80AC11C;
    case 0x80AC11Eu: goto L_80AC11E;
    case 0x80AC120u: goto L_80AC120;
    case 0x80AC122u: goto L_80AC122;
    case 0x80AC124u: goto L_80AC124;
    case 0x80AC126u: goto L_80AC126;
    case 0x80AC128u: goto L_80AC128;
    case 0x80AC12Au: goto L_80AC12A;
    case 0x80AC12Cu: goto L_80AC12C;
    case 0x80AC12Eu: goto L_80AC12E;
    case 0x80AC130u: goto L_80AC130;
    case 0x80AC132u: goto L_80AC132;
    case 0x80AC134u: goto L_80AC134;
    case 0x80AC136u: goto L_80AC136;
    case 0x80AC138u: goto L_80AC138;
    case 0x80AC13Au: goto L_80AC13A;
    case 0x80AC13Cu: goto L_80AC13C;
    case 0x80AC13Eu: goto L_80AC13E;
    case 0x80AC140u: goto L_80AC140;
    case 0x80AC142u: goto L_80AC142;
    case 0x80AC144u: goto L_80AC144;
    case 0x80AC146u: goto L_80AC146;
    case 0x80AC148u: goto L_80AC148;
    case 0x80AC14Au: goto L_80AC14A;
    case 0x80AC14Cu: goto L_80AC14C;
    case 0x80AC14Eu: goto L_80AC14E;
    case 0x80AC150u: goto L_80AC150;
    case 0x80AC152u: goto L_80AC152;
    case 0x80AC154u: goto L_80AC154;
    case 0x80AC156u: goto L_80AC156;
    case 0x80AC158u: goto L_80AC158;
    case 0x80AC15Au: goto L_80AC15A;
    case 0x80AC15Cu: goto L_80AC15C;
    case 0x80AC15Eu: goto L_80AC15E;
    case 0x80AC160u: goto L_80AC160;
    case 0x80AC162u: goto L_80AC162;
    case 0x80AC164u: goto L_80AC164;
    case 0x80AC166u: goto L_80AC166;
    case 0x80AC168u: goto L_80AC168;
    case 0x80AC16Au: goto L_80AC16A;
    case 0x80AC16Cu: goto L_80AC16C;
    case 0x80AC16Eu: goto L_80AC16E;
    case 0x80AC170u: goto L_80AC170;
    case 0x80AC172u: goto L_80AC172;
    case 0x80AC174u: goto L_80AC174;
    case 0x80AC176u: goto L_80AC176;
    case 0x80AC178u: goto L_80AC178;
    case 0x80AC17Au: goto L_80AC17A;
    case 0x80AC17Cu: goto L_80AC17C;
    default: goto bad;
    }
L_80AC110: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AC112: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AC114: cyc -= 2; r0 = ldr32(r5 + 80);
L_80AC116: cyc -= 2; r0 = ldr32(r0 + 4);
L_80AC118: cyc -= 2; CMP(r0, 0x0u);
L_80AC11A: cyc -= 2; if (!fz) goto L_80AC120;
L_80AC11C: cyc -= 2; r14 = 0x805E120u;
L_80AC11E: cyc -= 2; { u32 t = r14 + 232; r14 = 0x80AC121u; pc = t & ~1u; goto out; }
L_80AC120: cyc -= 2; r0 = ldr32(r5 + 80);
L_80AC122: cyc -= 2; r3 = rd8(r0 + 20);
L_80AC124: cyc -= 2; r4 = 0x80C8888u;
L_80AC126: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AC128: cyc -= 2; ADDS(r1, r1, r4);
L_80AC12A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC12C: cyc -= 2; r1 = ldrsh(r1 + r2);
L_80AC12E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80AC130: cyc -= 2; ADDS(r2, r2, r1);
L_80AC132: cyc -= 2; { u32 v = r2; fc = (v >> 21) & 1; r2 = v << 11; NZ(r2); }
L_80AC134: cyc -= 2; ADDS(r3, r3, 0x40u);
L_80AC136: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80AC138: cyc -= 2; ADDS(r3, r3, r4);
L_80AC13A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80AC13C: cyc -= 2; r1 = ldrsh(r3 + r4);
L_80AC13E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80AC140: cyc -= 2; ADDS(r3, r3, r1);
L_80AC142: cyc -= 2; { u32 v = r3; fc = (v >> 21) & 1; r3 = v << 11; NZ(r3); }
L_80AC144: cyc -= 2; SUBS(r3, 0u, r3);
L_80AC146: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AC148: cyc -= 2; r14 = 0x806F14Cu;
L_80AC14A: cyc -= 2; { u32 t = r14 + 828; r14 = 0x80AC14Du; pc = t & ~1u; goto out; }
L_80AC14C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AC14E: cyc -= 2; r14 = 0x8004152u;
L_80AC150: cyc -= 2; { u32 t = r14 + 442; r14 = 0x80AC153u; pc = t & ~1u; goto out; }
L_80AC152: cyc -= 2; r0 = rd8(r5 + 14);
L_80AC154: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AC156: cyc -= 2; w8(r5 + 14, r0);
L_80AC158: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AC15A: cyc -= 2; CMP(r0, 0x0u);
L_80AC15C: cyc -= 2; if (!fz) goto L_80AC17C;
L_80AC15E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AC160: cyc -= 2; w8(r5 + 12, r0);
L_80AC162: cyc -= 2; r0 = rd8(r5 + 16);
L_80AC164: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AC166: cyc -= 2; r0 |= r1; NZ(r0);
L_80AC168: cyc -= 2; w8(r5 + 16, r0);
L_80AC16A: cyc -= 2; r1 = 0x3001160u;
L_80AC16C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AC16E: cyc -= 2; r14 = 0x8004172u;
L_80AC170: cyc -= 2; { u32 t = r14 + 1258; r14 = 0x80AC173u; pc = t & ~1u; goto out; }
L_80AC172: cyc -= 2; w8(r5 + 21, r0);
L_80AC174: cyc -= 2; r0 = 0x97u; NZ(r0);
L_80AC176: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AC178: cyc -= 2; r14 = 0x80A217Cu;
L_80AC17A: cyc -= 2; { u32 t = r14 + 2308; r14 = 0x80AC17Du; pc = t & ~1u; goto out; }
L_80AC17C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC17Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9354(void)
{
    REGS();
    switch (pc) {
    case 0x80AC188u: goto L_80AC188;
    case 0x80AC18Au: goto L_80AC18A;
    case 0x80AC18Cu: goto L_80AC18C;
    case 0x80AC18Eu: goto L_80AC18E;
    case 0x80AC190u: goto L_80AC190;
    case 0x80AC192u: goto L_80AC192;
    case 0x80AC194u: goto L_80AC194;
    case 0x80AC196u: goto L_80AC196;
    case 0x80AC198u: goto L_80AC198;
    case 0x80AC19Au: goto L_80AC19A;
    case 0x80AC19Cu: goto L_80AC19C;
    case 0x80AC19Eu: goto L_80AC19E;
    case 0x80AC1A0u: goto L_80AC1A0;
    case 0x80AC1A2u: goto L_80AC1A2;
    case 0x80AC1A4u: goto L_80AC1A4;
    case 0x80AC1A6u: goto L_80AC1A6;
    case 0x80AC1A8u: goto L_80AC1A8;
    case 0x80AC1AAu: goto L_80AC1AA;
    case 0x80AC1ACu: goto L_80AC1AC;
    case 0x80AC1AEu: goto L_80AC1AE;
    case 0x80AC1B0u: goto L_80AC1B0;
    case 0x80AC1B2u: goto L_80AC1B2;
    case 0x80AC1B4u: goto L_80AC1B4;
    case 0x80AC1B6u: goto L_80AC1B6;
    case 0x80AC1B8u: goto L_80AC1B8;
    case 0x80AC1BAu: goto L_80AC1BA;
    case 0x80AC1BCu: goto L_80AC1BC;
    case 0x80AC1BEu: goto L_80AC1BE;
    case 0x80AC1C0u: goto L_80AC1C0;
    case 0x80AC1C2u: goto L_80AC1C2;
    case 0x80AC1C4u: goto L_80AC1C4;
    case 0x80AC1C6u: goto L_80AC1C6;
    case 0x80AC1C8u: goto L_80AC1C8;
    case 0x80AC1CAu: goto L_80AC1CA;
    case 0x80AC1CCu: goto L_80AC1CC;
    default: goto bad;
    }
L_80AC188: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC18A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC18C: cyc -= 2; r14 = 0x80AE190u;
L_80AC18E: cyc -= 2; { u32 t = r14 + 1120; r14 = 0x80AC191u; pc = t & ~1u; goto out; }
L_80AC190: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC192: cyc -= 2; r14 = 0x8004196u;
L_80AC194: cyc -= 2; { u32 t = r14 + 374; r14 = 0x80AC197u; pc = t & ~1u; goto out; }
L_80AC196: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC198: cyc -= 2; r14 = 0x80A719Cu;
L_80AC19A: cyc -= 2; { u32 t = r14 + 1292; r14 = 0x80AC19Du; pc = t & ~1u; goto out; }
L_80AC19C: cyc -= 2; CMP(r0, 0x0u);
L_80AC19E: cyc -= 2; if (fz) goto L_80AC1A4;
L_80AC1A0: cyc -= 2; r14 = 0x805E1A4u;
L_80AC1A2: cyc -= 2; { u32 t = r14 + 100; r14 = 0x80AC1A5u; pc = t & ~1u; goto out; }
L_80AC1A4: cyc -= 2; r0 = rd8(r4 + 14);
L_80AC1A6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AC1A8: cyc -= 2; w8(r4 + 14, r0);
L_80AC1AA: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AC1AC: cyc -= 2; CMP(r0, 0x0u);
L_80AC1AE: cyc -= 2; if (!fz) goto L_80AC1CC;
L_80AC1B0: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AC1B2: cyc -= 2; w8(r4 + 12, r0);
L_80AC1B4: cyc -= 2; r1 = rd8(r4 + 16);
L_80AC1B6: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AC1B8: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC1BA: cyc -= 2; w8(r4 + 16, r0);
L_80AC1BC: cyc -= 2; r0 = ldr16(r4 + 36);
L_80AC1BE: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AC1C0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
L_80AC1C2: cyc -= 2; w16(r4 + 36, r0);
L_80AC1C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC1C6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AC1C8: cyc -= 2; r14 = 0x80041CCu;
L_80AC1CA: cyc -= 2; { u32 t = r14 + 300; r14 = 0x80AC1CDu; pc = t & ~1u; goto out; }
L_80AC1CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC1CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9355(void)
{
    REGS();
    switch (pc) {
    case 0x80AC1D0u: goto L_80AC1D0;
    case 0x80AC1D2u: goto L_80AC1D2;
    case 0x80AC1D4u: goto L_80AC1D4;
    case 0x80AC1D6u: goto L_80AC1D6;
    case 0x80AC1D8u: goto L_80AC1D8;
    case 0x80AC1DAu: goto L_80AC1DA;
    case 0x80AC1DCu: goto L_80AC1DC;
    case 0x80AC1DEu: goto L_80AC1DE;
    case 0x80AC1E0u: goto L_80AC1E0;
    case 0x80AC1E2u: goto L_80AC1E2;
    case 0x80AC1E4u: goto L_80AC1E4;
    case 0x80AC1E6u: goto L_80AC1E6;
    case 0x80AC1E8u: goto L_80AC1E8;
    case 0x80AC1EAu: goto L_80AC1EA;
    case 0x80AC1ECu: goto L_80AC1EC;
    case 0x80AC1EEu: goto L_80AC1EE;
    case 0x80AC1F0u: goto L_80AC1F0;
    case 0x80AC1F2u: goto L_80AC1F2;
    case 0x80AC1F4u: goto L_80AC1F4;
    case 0x80AC1F6u: goto L_80AC1F6;
    case 0x80AC1F8u: goto L_80AC1F8;
    case 0x80AC1FAu: goto L_80AC1FA;
    case 0x80AC1FCu: goto L_80AC1FC;
    case 0x80AC1FEu: goto L_80AC1FE;
    case 0x80AC200u: goto L_80AC200;
    case 0x80AC202u: goto L_80AC202;
    case 0x80AC204u: goto L_80AC204;
    case 0x80AC206u: goto L_80AC206;
    default: goto bad;
    }
L_80AC1D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC1D2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC1D4: cyc -= 2; r14 = 0x80AE1D8u;
L_80AC1D6: cyc -= 2; { u32 t = r14 + 1048; r14 = 0x80AC1D9u; pc = t & ~1u; goto out; }
L_80AC1D8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC1DA: cyc -= 2; r14 = 0x80041DEu;
L_80AC1DC: cyc -= 2; { u32 t = r14 + 302; r14 = 0x80AC1DFu; pc = t & ~1u; goto out; }
L_80AC1DE: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_80AC1E0: cyc -= 2; r1 = rd8(r4 + 0);
L_80AC1E2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AC1E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC1E6: cyc -= 2; CMP(r0, 0x0u);
L_80AC1E8: cyc -= 2; if (fz) goto L_80AC1EE;
L_80AC1EA: cyc -= 2; r14 = 0x805E1EEu;
L_80AC1EC: cyc -= 2; { u32 t = r14 + 26; r14 = 0x80AC1EFu; pc = t & ~1u; goto out; }
L_80AC1EE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AC1F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AC1F2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AC1F4: cyc -= 2; r4 = 0x812A194u;
L_80AC1F6: cyc -= 2; r14 = 0x80021FAu;
L_80AC1F8: cyc -= 2; { u32 t = r14 + 1610; r14 = 0x80AC1FBu; pc = t & ~1u; goto out; }
L_80AC1FA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC1FC: cyc -= 2; ADDS(r0, r0, r4);
L_80AC1FE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AC200: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AC202: cyc -= 2; r14 = 0x8000206u;
L_80AC204: cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80AC207u; pc = t & ~1u; goto out; }
L_80AC206: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC208u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9356(void)
{
    REGS();
    switch (pc) {
    case 0x80AC20Cu: goto L_80AC20C;
    case 0x80AC20Eu: goto L_80AC20E;
    case 0x80AC210u: goto L_80AC210;
    case 0x80AC212u: goto L_80AC212;
    case 0x80AC214u: goto L_80AC214;
    case 0x80AC216u: goto L_80AC216;
    case 0x80AC218u: goto L_80AC218;
    case 0x80AC21Au: goto L_80AC21A;
    case 0x80AC21Cu: goto L_80AC21C;
    default: goto bad;
    }
L_80AC20C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AC20E: cyc -= 2; r2 = 0x812A1ACu;
L_80AC210: cyc -= 2; r1 = rd8(r0 + 12);
L_80AC212: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AC214: cyc -= 2; ADDS(r1, r1, r2);
L_80AC216: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AC218: cyc -= 2; r14 = 0x800021Cu;
L_80AC21A: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80AC21Du; pc = t & ~1u; goto out; }
L_80AC21C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC21Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9357(void)
{
    REGS();
    switch (pc) {
    case 0x80AC224u: goto L_80AC224;
    case 0x80AC226u: goto L_80AC226;
    case 0x80AC228u: goto L_80AC228;
    case 0x80AC22Au: goto L_80AC22A;
    case 0x80AC22Cu: goto L_80AC22C;
    case 0x80AC22Eu: goto L_80AC22E;
    case 0x80AC230u: goto L_80AC230;
    case 0x80AC232u: goto L_80AC232;
    case 0x80AC234u: goto L_80AC234;
    case 0x80AC236u: goto L_80AC236;
    case 0x80AC238u: goto L_80AC238;
    case 0x80AC23Au: goto L_80AC23A;
    case 0x80AC23Cu: goto L_80AC23C;
    case 0x80AC23Eu: goto L_80AC23E;
    case 0x80AC240u: goto L_80AC240;
    case 0x80AC242u: goto L_80AC242;
    case 0x80AC244u: goto L_80AC244;
    case 0x80AC246u: goto L_80AC246;
    case 0x80AC248u: goto L_80AC248;
    case 0x80AC24Au: goto L_80AC24A;
    case 0x80AC24Cu: goto L_80AC24C;
    case 0x80AC24Eu: goto L_80AC24E;
    case 0x80AC250u: goto L_80AC250;
    case 0x80AC252u: goto L_80AC252;
    case 0x80AC254u: goto L_80AC254;
    case 0x80AC256u: goto L_80AC256;
    case 0x80AC258u: goto L_80AC258;
    case 0x80AC25Au: goto L_80AC25A;
    case 0x80AC25Cu: goto L_80AC25C;
    case 0x80AC25Eu: goto L_80AC25E;
    case 0x80AC260u: goto L_80AC260;
    case 0x80AC262u: goto L_80AC262;
    case 0x80AC264u: goto L_80AC264;
    case 0x80AC266u: goto L_80AC266;
    case 0x80AC268u: goto L_80AC268;
    case 0x80AC26Au: goto L_80AC26A;
    case 0x80AC26Cu: goto L_80AC26C;
    case 0x80AC26Eu: goto L_80AC26E;
    case 0x80AC270u: goto L_80AC270;
    case 0x80AC272u: goto L_80AC272;
    case 0x80AC274u: goto L_80AC274;
    case 0x80AC276u: goto L_80AC276;
    case 0x80AC278u: goto L_80AC278;
    case 0x80AC27Au: goto L_80AC27A;
    case 0x80AC27Cu: goto L_80AC27C;
    case 0x80AC27Eu: goto L_80AC27E;
    case 0x80AC280u: goto L_80AC280;
    default: goto bad;
    }
L_80AC224: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC226: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC228: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80AC22A: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC22C: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80AC22E: cyc -= 2; r1 &= r0; NZ(r1);
L_80AC230: cyc -= 2; CMP(r1, 0xCu);
L_80AC232: cyc -= 2; if (!fz && fn == fv) goto L_80AC23E;
L_80AC234: cyc -= 2; CMP(r1, 0xAu);
L_80AC236: cyc -= 2; if (fn == fv) goto L_80AC242;
L_80AC238: cyc -= 2; CMP(r1, 0x6u);
L_80AC23A: cyc -= 2; if (fz) goto L_80AC242;
L_80AC23C: cyc -= 2; goto L_80AC27C;
L_80AC23E: cyc -= 2; CMP(r1, 0x1Au);
L_80AC240: cyc -= 2; if (!fz) goto L_80AC27C;
L_80AC242: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AC244: cyc -= 2; w8(r4 + 12, r0);
L_80AC246: cyc -= 2; r1 = rd8(r4 + 16);
L_80AC248: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AC24A: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC24C: cyc -= 2; w8(r4 + 16, r0);
L_80AC24E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AC250: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80AC252: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AC254: cyc -= 2; r1 = ldr16(r4 + 36);
L_80AC256: cyc -= 2; ADDS(r0, r0, r1);
L_80AC258: cyc -= 2; w16(r4 + 36, r0);
L_80AC25A: cyc -= 2; r0 = ldr32(r4 + 76);
L_80AC25C: cyc -= 2; w32(r4 + 84, r0);
L_80AC25E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC260: cyc -= 2; r14 = 0x80AC264u;
L_80AC262: cyc -= 2; { u32 t = r14 + 152; r14 = 0x80AC265u; pc = t & ~1u; goto out; }
L_80AC264: cyc -= 2; CMP(r0, 0x0u);
L_80AC266: cyc -= 2; if (fz) goto L_80AC26C;
L_80AC268: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AC26A: cyc -= 2; goto L_80AC272;
L_80AC26C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC26E: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80AC270: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC272: cyc -= 2; w8(r4 + 21, r0);
L_80AC274: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_80AC276: cyc -= 2; r14 = 0x80A227Au;
L_80AC278: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x80AC27Bu; pc = t & ~1u; goto out; }
L_80AC27A: cyc -= 2; goto L_80AC280;
L_80AC27C: cyc -= 2; r14 = 0x805D280u;
L_80AC27E: cyc -= 2; { u32 t = r14 + 3976; r14 = 0x80AC281u; pc = t & ~1u; goto out; }
L_80AC280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9358(void)
{
    REGS();
    switch (pc) {
    case 0x80AC284u: goto L_80AC284;
    case 0x80AC286u: goto L_80AC286;
    case 0x80AC288u: goto L_80AC288;
    case 0x80AC28Au: goto L_80AC28A;
    case 0x80AC28Cu: goto L_80AC28C;
    case 0x80AC28Eu: goto L_80AC28E;
    case 0x80AC290u: goto L_80AC290;
    case 0x80AC292u: goto L_80AC292;
    case 0x80AC294u: goto L_80AC294;
    case 0x80AC296u: goto L_80AC296;
    case 0x80AC298u: goto L_80AC298;
    case 0x80AC29Au: goto L_80AC29A;
    case 0x80AC29Cu: goto L_80AC29C;
    case 0x80AC29Eu: goto L_80AC29E;
    case 0x80AC2A0u: goto L_80AC2A0;
    case 0x80AC2A2u: goto L_80AC2A2;
    default: goto bad;
    }
L_80AC284: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AC286: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC288: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AC28A: cyc -= 2; w8(r0 + 12, r1);
L_80AC28C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80AC28E: cyc -= 2; w8(r0 + 21, r1);
L_80AC290: cyc -= 2; r1 = 0xFFFCu;
L_80AC292: cyc -= 2; w16(r0 + 54, r1);
L_80AC294: cyc -= 2; w32(r0 + 84, r2);
L_80AC296: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80AC298: cyc -= 2; r14 = 0x800429Cu;
L_80AC29A: cyc -= 2; { u32 t = r14 + 92; r14 = 0x80AC29Du; pc = t & ~1u; goto out; }
L_80AC29C: cyc -= 2; r0 = 0x199u;
L_80AC29E: cyc -= 2; r14 = 0x80A22A2u;
L_80AC2A0: cyc -= 2; { u32 t = r14 + 2014; r14 = 0x80AC2A3u; pc = t & ~1u; goto out; }
L_80AC2A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC2A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9359(void)
{
    REGS();
    switch (pc) {
    case 0x80AC2ACu: goto L_80AC2AC;
    case 0x80AC2AEu: goto L_80AC2AE;
    case 0x80AC2B0u: goto L_80AC2B0;
    case 0x80AC2B2u: goto L_80AC2B2;
    case 0x80AC2B4u: goto L_80AC2B4;
    case 0x80AC2B6u: goto L_80AC2B6;
    case 0x80AC2B8u: goto L_80AC2B8;
    case 0x80AC2BAu: goto L_80AC2BA;
    case 0x80AC2BCu: goto L_80AC2BC;
    case 0x80AC2BEu: goto L_80AC2BE;
    case 0x80AC2C0u: goto L_80AC2C0;
    case 0x80AC2C2u: goto L_80AC2C2;
    case 0x80AC2C4u: goto L_80AC2C4;
    case 0x80AC2C6u: goto L_80AC2C6;
    case 0x80AC2C8u: goto L_80AC2C8;
    default: goto bad;
    }
L_80AC2AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC2AE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC2B0: cyc -= 2; r14 = 0x80AE2B4u;
L_80AC2B2: cyc -= 2; { u32 t = r14 + 828; r14 = 0x80AC2B5u; pc = t & ~1u; goto out; }
L_80AC2B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC2B6: cyc -= 2; r14 = 0x80042BAu;
L_80AC2B8: cyc -= 2; { u32 t = r14 + 82; r14 = 0x80AC2BBu; pc = t & ~1u; goto out; }
L_80AC2BA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC2BC: cyc -= 2; r14 = 0x80A72C0u;
L_80AC2BE: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x80AC2C1u; pc = t & ~1u; goto out; }
L_80AC2C0: cyc -= 2; CMP(r0, 0x0u);
L_80AC2C2: cyc -= 2; if (fz) goto L_80AC2C8;
L_80AC2C4: cyc -= 2; r14 = 0x805D2C8u;
L_80AC2C6: cyc -= 2; { u32 t = r14 + 3904; r14 = 0x80AC2C9u; pc = t & ~1u; goto out; }
L_80AC2C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC2CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9360(void)
{
    REGS();
    switch (pc) {
    case 0x80AC2CCu: goto L_80AC2CC;
    case 0x80AC2CEu: goto L_80AC2CE;
    case 0x80AC2D0u: goto L_80AC2D0;
    case 0x80AC2D2u: goto L_80AC2D2;
    case 0x80AC2D4u: goto L_80AC2D4;
    case 0x80AC2D6u: goto L_80AC2D6;
    case 0x80AC2D8u: goto L_80AC2D8;
    case 0x80AC2DAu: goto L_80AC2DA;
    case 0x80AC2DCu: goto L_80AC2DC;
    case 0x80AC2DEu: goto L_80AC2DE;
    case 0x80AC2E0u: goto L_80AC2E0;
    case 0x80AC2E2u: goto L_80AC2E2;
    case 0x80AC2E4u: goto L_80AC2E4;
    case 0x80AC2E6u: goto L_80AC2E6;
    case 0x80AC2E8u: goto L_80AC2E8;
    case 0x80AC2EAu: goto L_80AC2EA;
    case 0x80AC2ECu: goto L_80AC2EC;
    case 0x80AC2EEu: goto L_80AC2EE;
    case 0x80AC2F0u: goto L_80AC2F0;
    case 0x80AC2F2u: goto L_80AC2F2;
    case 0x80AC2F4u: goto L_80AC2F4;
    case 0x80AC2F6u: goto L_80AC2F6;
    case 0x80AC2F8u: goto L_80AC2F8;
    default: goto bad;
    }
L_80AC2CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC2CE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC2D0: cyc -= 2; r14 = 0x80AE2D4u;
L_80AC2D2: cyc -= 2; { u32 t = r14 + 796; r14 = 0x80AC2D5u; pc = t & ~1u; goto out; }
L_80AC2D4: cyc -= 2; r0 = ldr16(r4 + 42);
L_80AC2D6: cyc -= 2; CMP(r0, 0x0u);
L_80AC2D8: cyc -= 2; if (fz) goto L_80AC2DE;
L_80AC2DA: cyc -= 2; r14 = 0x805D2DEu;
L_80AC2DC: cyc -= 2; { u32 t = r14 + 3882; r14 = 0x80AC2DFu; pc = t & ~1u; goto out; }
L_80AC2DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC2E0: cyc -= 2; r14 = 0x80042E4u;
L_80AC2E2: cyc -= 2; { u32 t = r14 + 40; r14 = 0x80AC2E5u; pc = t & ~1u; goto out; }
L_80AC2E4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC2E6: cyc -= 2; r14 = 0x80AC2EAu;
L_80AC2E8: cyc -= 2; { u32 t = r14 + 98; r14 = 0x80AC2EBu; pc = t & ~1u; goto out; }
L_80AC2EA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC2EC: cyc -= 2; r14 = 0x80A72F0u;
L_80AC2EE: cyc -= 2; { u32 t = r14 + 952; r14 = 0x80AC2F1u; pc = t & ~1u; goto out; }
L_80AC2F0: cyc -= 2; CMP(r0, 0x0u);
L_80AC2F2: cyc -= 2; if (fz) goto L_80AC2F8;
L_80AC2F4: cyc -= 2; r14 = 0x805D2F8u;
L_80AC2F6: cyc -= 2; { u32 t = r14 + 3856; r14 = 0x80AC2F9u; pc = t & ~1u; goto out; }
L_80AC2F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC2FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9361(void)
{
    REGS();
    switch (pc) {
    case 0x80AC2FCu: goto L_80AC2FC;
    case 0x80AC2FEu: goto L_80AC2FE;
    case 0x80AC300u: goto L_80AC300;
    case 0x80AC302u: goto L_80AC302;
    case 0x80AC304u: goto L_80AC304;
    case 0x80AC306u: goto L_80AC306;
    case 0x80AC308u: goto L_80AC308;
    case 0x80AC30Au: goto L_80AC30A;
    case 0x80AC30Cu: goto L_80AC30C;
    case 0x80AC30Eu: goto L_80AC30E;
    case 0x80AC310u: goto L_80AC310;
    case 0x80AC312u: goto L_80AC312;
    case 0x80AC314u: goto L_80AC314;
    case 0x80AC316u: goto L_80AC316;
    case 0x80AC318u: goto L_80AC318;
    case 0x80AC31Au: goto L_80AC31A;
    case 0x80AC31Cu: goto L_80AC31C;
    case 0x80AC31Eu: goto L_80AC31E;
    case 0x80AC320u: goto L_80AC320;
    case 0x80AC322u: goto L_80AC322;
    case 0x80AC324u: goto L_80AC324;
    case 0x80AC326u: goto L_80AC326;
    case 0x80AC328u: goto L_80AC328;
    case 0x80AC32Au: goto L_80AC32A;
    case 0x80AC32Cu: goto L_80AC32C;
    case 0x80AC32Eu: goto L_80AC32E;
    case 0x80AC330u: goto L_80AC330;
    case 0x80AC332u: goto L_80AC332;
    case 0x80AC334u: goto L_80AC334;
    case 0x80AC336u: goto L_80AC336;
    case 0x80AC338u: goto L_80AC338;
    case 0x80AC33Au: goto L_80AC33A;
    case 0x80AC33Cu: goto L_80AC33C;
    case 0x80AC33Eu: goto L_80AC33E;
    case 0x80AC340u: goto L_80AC340;
    case 0x80AC342u: goto L_80AC342;
    case 0x80AC344u: goto L_80AC344;
    case 0x80AC346u: goto L_80AC346;
    case 0x80AC348u: goto L_80AC348;
    default: goto bad;
    }
L_80AC2FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AC2FE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AC300: cyc -= 2; r0 = ldr32(r2 + 80);
L_80AC302: cyc -= 2; r1 = ldr32(r0 + 80);
L_80AC304: cyc -= 2; r3 = ldr32(r2 + 84);
L_80AC306: cyc -= 2; r0 = ldr32(r1 + 100);
L_80AC308: cyc -= 2; r0 = ldr32(r0 + 28);
L_80AC30A: cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC30C: cyc -= 2; CMP(r0, r2);
L_80AC30E: cyc -= 2; if (fz) goto L_80AC316;
L_80AC310: cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC312: cyc -= 2; CMP(r3, r0);
L_80AC314: cyc -= 2; if (fz) goto L_80AC342;
L_80AC316: cyc -= 2; r1 = ldr32(r1 + 100);
L_80AC318: cyc -= 2; r0 = ldr32(r1 + 32);
L_80AC31A: cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC31C: cyc -= 2; CMP(r0, r2);
L_80AC31E: cyc -= 2; if (fz) goto L_80AC326;
L_80AC320: cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC322: cyc -= 2; CMP(r3, r0);
L_80AC324: cyc -= 2; if (fz) goto L_80AC342;
L_80AC326: cyc -= 2; r0 = ldr32(r1 + 36);
L_80AC328: cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC32A: cyc -= 2; CMP(r0, r2);
L_80AC32C: cyc -= 2; if (fz) goto L_80AC334;
L_80AC32E: cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC330: cyc -= 2; CMP(r3, r0);
L_80AC332: cyc -= 2; if (fz) goto L_80AC342;
L_80AC334: cyc -= 2; r0 = ldr32(r1 + 40);
L_80AC336: cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC338: cyc -= 2; CMP(r0, r2);
L_80AC33A: cyc -= 2; if (fz) goto L_80AC346;
L_80AC33C: cyc -= 2; r0 = ldr32(r0 + 84);
L_80AC33E: cyc -= 2; CMP(r3, r0);
L_80AC340: cyc -= 2; if (!fz) goto L_80AC346;
L_80AC342: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AC344: cyc -= 2; goto L_80AC348;
L_80AC346: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AC348: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC34Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9362(void)
{
    REGS();
    switch (pc) {
    case 0x80AC34Cu: goto L_80AC34C;
    case 0x80AC34Eu: goto L_80AC34E;
    case 0x80AC350u: goto L_80AC350;
    case 0x80AC352u: goto L_80AC352;
    case 0x80AC354u: goto L_80AC354;
    case 0x80AC356u: goto L_80AC356;
    case 0x80AC358u: goto L_80AC358;
    case 0x80AC35Au: goto L_80AC35A;
    case 0x80AC35Cu: goto L_80AC35C;
    case 0x80AC35Eu: goto L_80AC35E;
    case 0x80AC360u: goto L_80AC360;
    case 0x80AC362u: goto L_80AC362;
    case 0x80AC364u: goto L_80AC364;
    case 0x80AC366u: goto L_80AC366;
    case 0x80AC368u: goto L_80AC368;
    case 0x80AC36Au: goto L_80AC36A;
    case 0x80AC36Cu: goto L_80AC36C;
    case 0x80AC36Eu: goto L_80AC36E;
    case 0x80AC370u: goto L_80AC370;
    case 0x80AC372u: goto L_80AC372;
    case 0x80AC374u: goto L_80AC374;
    case 0x80AC376u: goto L_80AC376;
    case 0x80AC378u: goto L_80AC378;
    case 0x80AC37Au: goto L_80AC37A;
    case 0x80AC37Cu: goto L_80AC37C;
    case 0x80AC37Eu: goto L_80AC37E;
    case 0x80AC380u: goto L_80AC380;
    case 0x80AC382u: goto L_80AC382;
    default: goto bad;
    }
L_80AC34C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC34E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AC350: cyc -= 2; r3 = ldr32(r2 + 80);
L_80AC352: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80AC354: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80AC356: cyc -= 2; r4 = 0x2Eu; NZ(r4);
L_80AC358: cyc -= 2; r0 = ldrsh(r3 + r4);
L_80AC35A: cyc -= 2; CMP(r1, r0);
L_80AC35C: cyc -= 2; if (!fz) goto L_80AC382;
L_80AC35E: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80AC360: cyc -= 2; r1 = ldrsh(r2 + r0);
L_80AC362: cyc -= 2; r4 = 0x32u; NZ(r4);
L_80AC364: cyc -= 2; r0 = ldrsh(r3 + r4);
L_80AC366: cyc -= 2; CMP(r1, r0);
L_80AC368: cyc -= 2; if (!fz && fn == fv) goto L_80AC382;
L_80AC36A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AC36C: cyc -= 2; w8(r3 + 15, r0);
L_80AC36E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AC370: cyc -= 2; r1 = 0x1Fu; NZ(r1);
L_80AC372: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80AC374: cyc -= 2; r14 = 0x80A1378u;
L_80AC376: cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80AC379u; pc = t & ~1u; goto out; }
L_80AC378: cyc -= 2; r0 = 0x119u;
L_80AC37A: cyc -= 2; r14 = 0x800437Eu;
L_80AC37C: cyc -= 2; { u32 t = r14 + 418; r14 = 0x80AC37Fu; pc = t & ~1u; goto out; }
L_80AC37E: cyc -= 2; r14 = 0x805D382u;
L_80AC380: cyc -= 2; { u32 t = r14 + 3718; r14 = 0x80AC383u; pc = t & ~1u; goto out; }
L_80AC382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC384u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9363(void)
{
    REGS();
    switch (pc) {
    case 0x80AC388u: goto L_80AC388;
    case 0x80AC38Au: goto L_80AC38A;
    case 0x80AC38Cu: goto L_80AC38C;
    case 0x80AC38Eu: goto L_80AC38E;
    case 0x80AC390u: goto L_80AC390;
    case 0x80AC392u: goto L_80AC392;
    case 0x80AC394u: goto L_80AC394;
    case 0x80AC396u: goto L_80AC396;
    case 0x80AC398u: goto L_80AC398;
    case 0x80AC39Au: goto L_80AC39A;
    case 0x80AC39Cu: goto L_80AC39C;
    case 0x80AC39Eu: goto L_80AC39E;
    case 0x80AC3A0u: goto L_80AC3A0;
    case 0x80AC3A2u: goto L_80AC3A2;
    case 0x80AC3A4u: goto L_80AC3A4;
    case 0x80AC3A6u: goto L_80AC3A6;
    case 0x80AC3A8u: goto L_80AC3A8;
    case 0x80AC3AAu: goto L_80AC3AA;
    case 0x80AC3ACu: goto L_80AC3AC;
    case 0x80AC3AEu: goto L_80AC3AE;
    case 0x80AC3B0u: goto L_80AC3B0;
    case 0x80AC3B2u: goto L_80AC3B2;
    case 0x80AC3B4u: goto L_80AC3B4;
    default: goto bad;
    }
L_80AC388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC38A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC38C: cyc -= 2; r0 = 0x3003F80u;
L_80AC38E: cyc -= 2; r1 = rd8(r0 + 28);
L_80AC390: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AC392: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC394: cyc -= 2; CMP(r0, 0x1u);
L_80AC396: cyc -= 2; if (fz) goto L_80AC39C;
L_80AC398: cyc -= 2; r14 = 0x805D39Cu;
L_80AC39A: cyc -= 2; { u32 t = r14 + 3692; r14 = 0x80AC39Du; pc = t & ~1u; goto out; }
L_80AC39C: cyc -= 2; r1 = 0x812A1B8u;
L_80AC39E: cyc -= 2; r0 = rd8(r4 + 12);
L_80AC3A0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC3A2: cyc -= 2; ADDS(r0, r0, r1);
L_80AC3A4: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AC3A6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC3A8: cyc -= 2; r14 = 0x80003ACu;
L_80AC3AA: cyc -= 2; { u32 t = r14 + 2960; r14 = 0x80AC3ADu; pc = t & ~1u; goto out; }
L_80AC3AC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AC3AE: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80AC3B0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AC3B2: cyc -= 2; w8(r1 + 0, r0);
L_80AC3B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9364(void)
{
    REGS();
    switch (pc) {
    case 0x80AC3C0u: goto L_80AC3C0;
    case 0x80AC3C2u: goto L_80AC3C2;
    case 0x80AC3C4u: goto L_80AC3C4;
    case 0x80AC3C6u: goto L_80AC3C6;
    case 0x80AC3C8u: goto L_80AC3C8;
    case 0x80AC3CAu: goto L_80AC3CA;
    case 0x80AC3CCu: goto L_80AC3CC;
    case 0x80AC3CEu: goto L_80AC3CE;
    case 0x80AC3D0u: goto L_80AC3D0;
    case 0x80AC3D2u: goto L_80AC3D2;
    case 0x80AC3D4u: goto L_80AC3D4;
    case 0x80AC3D6u: goto L_80AC3D6;
    case 0x80AC3D8u: goto L_80AC3D8;
    case 0x80AC3DAu: goto L_80AC3DA;
    case 0x80AC3DCu: goto L_80AC3DC;
    case 0x80AC3DEu: goto L_80AC3DE;
    case 0x80AC3E0u: goto L_80AC3E0;
    case 0x80AC3E2u: goto L_80AC3E2;
    case 0x80AC3E4u: goto L_80AC3E4;
    case 0x80AC3E6u: goto L_80AC3E6;
    case 0x80AC3E8u: goto L_80AC3E8;
    case 0x80AC3EAu: goto L_80AC3EA;
    case 0x80AC3ECu: goto L_80AC3EC;
    case 0x80AC3EEu: goto L_80AC3EE;
    case 0x80AC3F0u: goto L_80AC3F0;
    case 0x80AC3F2u: goto L_80AC3F2;
    case 0x80AC3F4u: goto L_80AC3F4;
    case 0x80AC3F6u: goto L_80AC3F6;
    case 0x80AC3F8u: goto L_80AC3F8;
    case 0x80AC3FAu: goto L_80AC3FA;
    case 0x80AC3FCu: goto L_80AC3FC;
    case 0x80AC3FEu: goto L_80AC3FE;
    case 0x80AC400u: goto L_80AC400;
    case 0x80AC402u: goto L_80AC402;
    case 0x80AC404u: goto L_80AC404;
    case 0x80AC406u: goto L_80AC406;
    case 0x80AC408u: goto L_80AC408;
    case 0x80AC40Au: goto L_80AC40A;
    case 0x80AC40Cu: goto L_80AC40C;
    default: goto bad;
    }
L_80AC3C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC3C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC3C4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AC3C6: cyc -= 2; w8(r4 + 12, r0);
L_80AC3C8: cyc -= 2; r0 = 0x3001160u;
L_80AC3CA: cyc -= 2; ADDS(r0, r0, 0x3Bu);
L_80AC3CC: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC3CE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AC3D0: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_80AC3D2: cyc -= 2; w8(r1 + 0, r0);
L_80AC3D4: cyc -= 2; r0 = rd8(r4 + 20);
L_80AC3D6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC3D8: cyc -= 2; w8(r4 + 21, r0);
L_80AC3DA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AC3DC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC3DE: cyc -= 2; w16(r4 + 36, r0);
L_80AC3E0: cyc -= 2; r1 = rd8(r4 + 16);
L_80AC3E2: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80AC3E4: cyc -= 2; r0 |= r1; NZ(r0);
L_80AC3E6: cyc -= 2; w8(r4 + 16, r0);
L_80AC3E8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AC3EA: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_80AC3EC: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AC3EE: cyc -= 2; w8(r1 + 0, r0);
L_80AC3F0: cyc -= 2; r1 = 0x812A210u;
L_80AC3F2: cyc -= 2; r0 = rd8(r4 + 10);
L_80AC3F4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC3F6: cyc -= 2; ADDS(r0, r0, r1);
L_80AC3F8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AC3FA: cyc -= 2; w32(r4 + 72, r0);
L_80AC3FC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AC3FE: cyc -= 2; w32(r4 + 112, r0);
L_80AC400: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC402: cyc -= 2; r14 = 0x80AC406u;
L_80AC404: cyc -= 2; { u32 t = r14 + 358; r14 = 0x80AC407u; pc = t & ~1u; goto out; }
L_80AC406: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC408: cyc -= 2; r14 = 0x801740Cu;
L_80AC40A: cyc -= 2; { u32 t = r14 + 664; r14 = 0x80AC40Du; pc = t & ~1u; goto out; }
L_80AC40C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC40Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9365(void)
{
    REGS();
    switch (pc) {
    case 0x80AC418u: goto L_80AC418;
    case 0x80AC41Au: goto L_80AC41A;
    case 0x80AC41Cu: goto L_80AC41C;
    case 0x80AC41Eu: goto L_80AC41E;
    case 0x80AC420u: goto L_80AC420;
    case 0x80AC422u: goto L_80AC422;
    case 0x80AC424u: goto L_80AC424;
    case 0x80AC426u: goto L_80AC426;
    case 0x80AC428u: goto L_80AC428;
    case 0x80AC42Au: goto L_80AC42A;
    case 0x80AC42Cu: goto L_80AC42C;
    case 0x80AC42Eu: goto L_80AC42E;
    case 0x80AC430u: goto L_80AC430;
    default: goto bad;
    }
L_80AC418: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC41A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC41C: cyc -= 2; r14 = 0x80AC420u;
L_80AC41E: cyc -= 2; { u32 t = r14 + 332; r14 = 0x80AC421u; pc = t & ~1u; goto out; }
L_80AC420: cyc -= 2; CMP(r0, 0x0u);
L_80AC422: cyc -= 2; if (!fz) goto L_80AC430;
L_80AC424: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC426: cyc -= 2; r14 = 0x80AC42Au;
L_80AC428: cyc -= 2; { u32 t = r14 + 10; r14 = 0x80AC42Bu; pc = t & ~1u; goto out; }
L_80AC42A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC42C: cyc -= 2; r14 = 0x80AC430u;
L_80AC42E: cyc -= 2; { u32 t = r14 + 600; r14 = 0x80AC431u; pc = t & ~1u; goto out; }
L_80AC430: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC432u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9366(void)
{
    REGS();
    switch (pc) {
    case 0x80AC434u: goto L_80AC434;
    case 0x80AC436u: goto L_80AC436;
    case 0x80AC438u: goto L_80AC438;
    case 0x80AC43Au: goto L_80AC43A;
    case 0x80AC43Cu: goto L_80AC43C;
    case 0x80AC43Eu: goto L_80AC43E;
    case 0x80AC440u: goto L_80AC440;
    case 0x80AC442u: goto L_80AC442;
    case 0x80AC444u: goto L_80AC444;
    case 0x80AC446u: goto L_80AC446;
    case 0x80AC448u: goto L_80AC448;
    case 0x80AC44Au: goto L_80AC44A;
    case 0x80AC44Cu: goto L_80AC44C;
    case 0x80AC44Eu: goto L_80AC44E;
    case 0x80AC450u: goto L_80AC450;
    case 0x80AC452u: goto L_80AC452;
    case 0x80AC454u: goto L_80AC454;
    case 0x80AC456u: goto L_80AC456;
    case 0x80AC458u: goto L_80AC458;
    case 0x80AC45Au: goto L_80AC45A;
    case 0x80AC45Cu: goto L_80AC45C;
    case 0x80AC45Eu: goto L_80AC45E;
    case 0x80AC460u: goto L_80AC460;
    case 0x80AC462u: goto L_80AC462;
    case 0x80AC464u: goto L_80AC464;
    case 0x80AC466u: goto L_80AC466;
    case 0x80AC468u: goto L_80AC468;
    case 0x80AC46Au: goto L_80AC46A;
    case 0x80AC46Cu: goto L_80AC46C;
    case 0x80AC46Eu: goto L_80AC46E;
    case 0x80AC470u: goto L_80AC470;
    case 0x80AC472u: goto L_80AC472;
    case 0x80AC474u: goto L_80AC474;
    case 0x80AC476u: goto L_80AC476;
    case 0x80AC478u: goto L_80AC478;
    case 0x80AC47Au: goto L_80AC47A;
    case 0x80AC47Cu: goto L_80AC47C;
    case 0x80AC47Eu: goto L_80AC47E;
    case 0x80AC480u: goto L_80AC480;
    case 0x80AC482u: goto L_80AC482;
    case 0x80AC484u: goto L_80AC484;
    case 0x80AC486u: goto L_80AC486;
    case 0x80AC488u: goto L_80AC488;
    case 0x80AC48Au: goto L_80AC48A;
    case 0x80AC48Cu: goto L_80AC48C;
    case 0x80AC48Eu: goto L_80AC48E;
    case 0x80AC490u: goto L_80AC490;
    case 0x80AC492u: goto L_80AC492;
    case 0x80AC494u: goto L_80AC494;
    case 0x80AC496u: goto L_80AC496;
    case 0x80AC498u: goto L_80AC498;
    case 0x80AC49Au: goto L_80AC49A;
    case 0x80AC49Cu: goto L_80AC49C;
    case 0x80AC49Eu: goto L_80AC49E;
    case 0x80AC4A0u: goto L_80AC4A0;
    case 0x80AC4A2u: goto L_80AC4A2;
    case 0x80AC4A4u: goto L_80AC4A4;
    case 0x80AC4A6u: goto L_80AC4A6;
    case 0x80AC4A8u: goto L_80AC4A8;
    case 0x80AC4AAu: goto L_80AC4AA;
    case 0x80AC4ACu: goto L_80AC4AC;
    case 0x80AC4AEu: goto L_80AC4AE;
    case 0x80AC4B0u: goto L_80AC4B0;
    case 0x80AC4B2u: goto L_80AC4B2;
    case 0x80AC4B4u: goto L_80AC4B4;
    case 0x80AC4B6u: goto L_80AC4B6;
    case 0x80AC4B8u: goto L_80AC4B8;
    case 0x80AC4BAu: goto L_80AC4BA;
    case 0x80AC4BCu: goto L_80AC4BC;
    case 0x80AC4BEu: goto L_80AC4BE;
    case 0x80AC4C0u: goto L_80AC4C0;
    case 0x80AC4C2u: goto L_80AC4C2;
    case 0x80AC4C4u: goto L_80AC4C4;
    case 0x80AC4C6u: goto L_80AC4C6;
    case 0x80AC4C8u: goto L_80AC4C8;
    case 0x80AC4CAu: goto L_80AC4CA;
    case 0x80AC4CCu: goto L_80AC4CC;
    case 0x80AC4CEu: goto L_80AC4CE;
    case 0x80AC4D0u: goto L_80AC4D0;
    case 0x80AC4D2u: goto L_80AC4D2;
    case 0x80AC4D4u: goto L_80AC4D4;
    case 0x80AC4D6u: goto L_80AC4D6;
    case 0x80AC4D8u: goto L_80AC4D8;
    default: goto bad;
    }
L_80AC434: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AC436: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC438: cyc -= 2; r2 = rd8(r4 + 10);
L_80AC43A: cyc -= 2; r0 = 0x30010A0u;
L_80AC43C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AC43E: cyc -= 2; ADDS(r0, r2, r0);
L_80AC440: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AC442: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC444: cyc -= 2; CMP(r0, 0x0u);
L_80AC446: cyc -= 2; if (fz) goto L_80AC4B4;
L_80AC448: cyc -= 2; r0 = 0x812A1E4u;
L_80AC44A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AC44C: cyc -= 2; ADDS(r1, r1, r0);
L_80AC44E: cyc -= 2; r7 = ldr32(r1 + 0);
L_80AC450: cyc -= 2; r0 = ldr32(r4 + 116);
L_80AC452: cyc -= 2; ADDS(r0, r7, r0);
L_80AC454: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC456: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AC458: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AC45A: cyc -= 2; CMP(r0, 0x0u);
L_80AC45C: cyc -= 2; if (!fz) goto L_80AC460;
L_80AC45E: cyc -= 2; w32(r4 + 116, r0);
L_80AC460: cyc -= 2; r0 = ldr32(r4 + 116);
L_80AC462: cyc -= 2; ADDS(r0, r7, r0);
L_80AC464: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC466: cyc -= 2; r2 = ldrsb(r0 + r2);
L_80AC468: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80AC46A: cyc -= 2; r3 = ldrsb(r0 + r3);
L_80AC46C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC46E: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80AC470: cyc -= 2; r14 = 0x8008474u;
L_80AC472: cyc -= 2; { u32 t = r14 + 934; r14 = 0x80AC475u; pc = t & ~1u; goto out; }
L_80AC474: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80AC476: cyc -= 2; CMP(r5, 0x0u);
L_80AC478: cyc -= 2; if (fz) goto L_80AC4AE;
L_80AC47A: cyc -= 2; r1 = rd8(r5 + 5);
L_80AC47C: cyc -= 2; r2 = rd8(r5 + 2);
L_80AC47E: cyc -= 2; r0 = 0x11u; NZ(r0);
L_80AC480: cyc -= 2; r14 = 0x80A1484u;
L_80AC482: cyc -= 2; { u32 t = r14 + 3320; r14 = 0x80AC485u; pc = t & ~1u; goto out; }
L_80AC484: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AC486: cyc -= 2; CMP(r6, 0x0u);
L_80AC488: cyc -= 2; if (fz) goto L_80AC4AE;
L_80AC48A: cyc -= 2; r0 = rd8(r5 + 3);
L_80AC48C: cyc -= 2; w8(r6 + 14, r0);
L_80AC48E: cyc -= 2; r0 = ldr32(r4 + 116);
L_80AC490: cyc -= 2; ADDS(r0, r7, r0);
L_80AC492: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC494: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AC496: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AC498: cyc -= 2; r1 = ldr16(r4 + 46);
L_80AC49A: cyc -= 2; ADDS(r0, r0, r1);
L_80AC49C: cyc -= 2; w16(r6 + 46, r0);
L_80AC49E: cyc -= 2; r0 = ldr32(r4 + 116);
L_80AC4A0: cyc -= 2; ADDS(r0, r0, r7);
L_80AC4A2: cyc -= 2; r0 = rd8(r0 + 1);
L_80AC4A4: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AC4A6: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AC4A8: cyc -= 2; r1 = ldr16(r4 + 50);
L_80AC4AA: cyc -= 2; ADDS(r0, r0, r1);
L_80AC4AC: cyc -= 2; w16(r6 + 50, r0);
L_80AC4AE: cyc -= 2; r0 = ldr32(r4 + 116);
L_80AC4B0: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80AC4B2: cyc -= 2; w32(r4 + 116, r0);
L_80AC4B4: cyc -= 2; r2 = ldr32(r4 + 84);
L_80AC4B6: cyc -= 2; CMP(r2, 0x0u);
L_80AC4B8: cyc -= 2; if (!fz) goto L_80AC4C4;
L_80AC4BA: cyc -= 2; r0 = ldr32(r4 + 112);
L_80AC4BC: cyc -= 2; CMP(r0, 0x2u);
L_80AC4BE: cyc -= 2; if (!fc || fz) goto L_80AC4C4;
L_80AC4C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AC4C2: cyc -= 2; w32(r4 + 112, r0);
L_80AC4C4: cyc -= 2; r0 = ldr32(r4 + 112);
L_80AC4C6: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AC4C8: cyc -= 2; w32(r4 + 112, r0);
L_80AC4CA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AC4CC: cyc -= 2; SUBS(r1, 0u, r1);
L_80AC4CE: cyc -= 2; CMP(r0, r1);
L_80AC4D0: cyc -= 2; if (!fz) { pc = 0x80AC56Au; goto out; }
L_80AC4D2: cyc -= 2; CMP(r2, 0x0u);
L_80AC4D4: cyc -= 2; if (!fz) { pc = 0x80AC4E4u; goto out; }
L_80AC4D6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AC4D8: cyc -= 2; { pc = 0x80AC4EEu; goto out; }
    pc = 0x80AC4DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9367(void)
{
    REGS();
    switch (pc) {
    case 0x80AC4E4u: goto L_80AC4E4;
    case 0x80AC4E6u: goto L_80AC4E6;
    case 0x80AC4E8u: goto L_80AC4E8;
    case 0x80AC4EAu: goto L_80AC4EA;
    case 0x80AC4ECu: goto L_80AC4EC;
    case 0x80AC4EEu: goto L_80AC4EE;
    case 0x80AC4F0u: goto L_80AC4F0;
    case 0x80AC4F2u: goto L_80AC4F2;
    case 0x80AC4F4u: goto L_80AC4F4;
    case 0x80AC4F6u: goto L_80AC4F6;
    case 0x80AC4F8u: goto L_80AC4F8;
    case 0x80AC4FAu: goto L_80AC4FA;
    case 0x80AC4FCu: goto L_80AC4FC;
    case 0x80AC4FEu: goto L_80AC4FE;
    case 0x80AC500u: goto L_80AC500;
    case 0x80AC502u: goto L_80AC502;
    case 0x80AC504u: goto L_80AC504;
    case 0x80AC506u: goto L_80AC506;
    case 0x80AC508u: goto L_80AC508;
    case 0x80AC50Au: goto L_80AC50A;
    case 0x80AC50Cu: goto L_80AC50C;
    case 0x80AC50Eu: goto L_80AC50E;
    case 0x80AC510u: goto L_80AC510;
    case 0x80AC512u: goto L_80AC512;
    case 0x80AC514u: goto L_80AC514;
    case 0x80AC516u: goto L_80AC516;
    case 0x80AC518u: goto L_80AC518;
    case 0x80AC51Au: goto L_80AC51A;
    case 0x80AC51Cu: goto L_80AC51C;
    case 0x80AC51Eu: goto L_80AC51E;
    case 0x80AC520u: goto L_80AC520;
    case 0x80AC522u: goto L_80AC522;
    case 0x80AC524u: goto L_80AC524;
    case 0x80AC526u: goto L_80AC526;
    case 0x80AC528u: goto L_80AC528;
    case 0x80AC52Au: goto L_80AC52A;
    case 0x80AC52Cu: goto L_80AC52C;
    case 0x80AC52Eu: goto L_80AC52E;
    default: goto bad;
    }
L_80AC4E4: cyc -= 2; r0 = 0x812A1F4u;
L_80AC4E6: cyc -= 2; r1 = rd8(r4 + 10);
L_80AC4E8: cyc -= 2; ADDS(r1, r1, r0);
L_80AC4EA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AC4EC: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80AC4EE: cyc -= 2; w32(r4 + 112, r0);
L_80AC4F0: cyc -= 2; r0 = 0x17u; NZ(r0);
L_80AC4F2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AC4F4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC4F6: cyc -= 2; r14 = 0x80A14FAu;
L_80AC4F8: cyc -= 2; { u32 t = r14 + 3202; r14 = 0x80AC4FBu; pc = t & ~1u; goto out; }
L_80AC4FA: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80AC4FC: cyc -= 2; CMP(r6, 0x0u);
L_80AC4FE: cyc -= 2; if (fz) { pc = 0x80AC56Au; goto out; }
L_80AC500: cyc -= 2; r14 = 0x8000504u;
L_80AC502: cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80AC505u; pc = t & ~1u; goto out; }
L_80AC504: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AC506: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AC508: cyc -= 2; r2 &= r0; NZ(r2);
L_80AC50A: cyc -= 2; r3 = ldr32(r4 + 72);
L_80AC50C: cyc -= 2; r1 = rd8(r3 + 6);
L_80AC50E: cyc -= 2; CMP(r1, r2);
L_80AC510: cyc -= 2; if (fn == fv) goto L_80AC514;
L_80AC512: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80AC514: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AC516: cyc -= 2; r0 &= r2; NZ(r0);
L_80AC518: cyc -= 2; CMP(r0, 0x0u);
L_80AC51A: cyc -= 2; if (fz) goto L_80AC51E;
L_80AC51C: cyc -= 2; SUBS(r2, 0u, r2);
L_80AC51E: cyc -= 2; r0 = rd8(r4 + 20);
L_80AC520: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80AC522: cyc -= 2; CMP(r0, 0x1u);
L_80AC524: cyc -= 2; if (fz) { pc = 0x80AC558u; goto out; }
L_80AC526: cyc -= 2; CMP(r0, 0x1u);
L_80AC528: cyc -= 2; if (!fz && fn == fv) { pc = 0x80AC534u; goto out; }
L_80AC52A: cyc -= 2; CMP(r0, 0x0u);
L_80AC52C: cyc -= 2; if (fz) { pc = 0x80AC53Eu; goto out; }
L_80AC52E: cyc -= 2; { pc = 0x80AC56Au; goto out; }
    pc = 0x80AC530u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9368(void)
{
    REGS();
    switch (pc) {
    case 0x80AC534u: goto L_80AC534;
    case 0x80AC536u: goto L_80AC536;
    case 0x80AC538u: goto L_80AC538;
    case 0x80AC53Au: goto L_80AC53A;
    case 0x80AC53Cu: goto L_80AC53C;
    case 0x80AC53Eu: goto L_80AC53E;
    case 0x80AC540u: goto L_80AC540;
    case 0x80AC542u: goto L_80AC542;
    case 0x80AC544u: goto L_80AC544;
    case 0x80AC546u: goto L_80AC546;
    case 0x80AC548u: goto L_80AC548;
    case 0x80AC54Au: goto L_80AC54A;
    case 0x80AC54Cu: goto L_80AC54C;
    case 0x80AC54Eu: goto L_80AC54E;
    case 0x80AC550u: goto L_80AC550;
    case 0x80AC552u: goto L_80AC552;
    case 0x80AC554u: goto L_80AC554;
    case 0x80AC556u: goto L_80AC556;
    case 0x80AC558u: goto L_80AC558;
    case 0x80AC55Au: goto L_80AC55A;
    case 0x80AC55Cu: goto L_80AC55C;
    case 0x80AC55Eu: goto L_80AC55E;
    case 0x80AC560u: goto L_80AC560;
    case 0x80AC562u: goto L_80AC562;
    case 0x80AC564u: goto L_80AC564;
    case 0x80AC566u: goto L_80AC566;
    case 0x80AC568u: goto L_80AC568;
    case 0x80AC56Au: goto L_80AC56A;
    default: goto bad;
    }
L_80AC534: cyc -= 2; CMP(r0, 0x2u);
L_80AC536: cyc -= 2; if (fz) goto L_80AC548;
L_80AC538: cyc -= 2; CMP(r0, 0x3u);
L_80AC53A: cyc -= 2; if (fz) goto L_80AC55E;
L_80AC53C: cyc -= 2; goto L_80AC56A;
L_80AC53E: cyc -= 2; r0 = rd8(r3 + 7);
L_80AC540: cyc -= 2; r1 = ldr16(r4 + 50);
L_80AC542: cyc -= 2; SUBS(r1, r1, r0);
L_80AC544: cyc -= 2; w16(r6 + 50, r1);
L_80AC546: cyc -= 2; goto L_80AC550;
L_80AC548: cyc -= 2; r0 = ldr16(r4 + 50);
L_80AC54A: cyc -= 2; r3 = rd8(r3 + 7);
L_80AC54C: cyc -= 2; ADDS(r0, r0, r3);
L_80AC54E: cyc -= 2; w16(r6 + 50, r0);
L_80AC550: cyc -= 2; r0 = ldr16(r4 + 46);
L_80AC552: cyc -= 2; ADDS(r0, r0, r2);
L_80AC554: cyc -= 2; w16(r6 + 46, r0);
L_80AC556: cyc -= 2; goto L_80AC56A;
L_80AC558: cyc -= 2; r0 = ldr16(r4 + 46);
L_80AC55A: cyc -= 2; ADDS(r0, r0, r1);
L_80AC55C: cyc -= 2; goto L_80AC562;
L_80AC55E: cyc -= 2; r0 = ldr16(r4 + 46);
L_80AC560: cyc -= 2; SUBS(r0, r0, r1);
L_80AC562: cyc -= 2; w16(r6 + 46, r0);
L_80AC564: cyc -= 2; r0 = ldr16(r4 + 50);
L_80AC566: cyc -= 2; ADDS(r0, r0, r2);
L_80AC568: cyc -= 2; w16(r6 + 50, r0);
L_80AC56A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC56Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9369(void)
{
    REGS();
    switch (pc) {
    case 0x80AC56Cu: goto L_80AC56C;
    case 0x80AC56Eu: goto L_80AC56E;
    case 0x80AC570u: goto L_80AC570;
    case 0x80AC572u: goto L_80AC572;
    case 0x80AC574u: goto L_80AC574;
    case 0x80AC576u: goto L_80AC576;
    case 0x80AC578u: goto L_80AC578;
    case 0x80AC57Au: goto L_80AC57A;
    case 0x80AC57Cu: goto L_80AC57C;
    case 0x80AC57Eu: goto L_80AC57E;
    case 0x80AC580u: goto L_80AC580;
    case 0x80AC582u: goto L_80AC582;
    case 0x80AC584u: goto L_80AC584;
    case 0x80AC586u: goto L_80AC586;
    case 0x80AC588u: goto L_80AC588;
    case 0x80AC58Au: goto L_80AC58A;
    case 0x80AC58Cu: goto L_80AC58C;
    case 0x80AC58Eu: goto L_80AC58E;
    case 0x80AC590u: goto L_80AC590;
    case 0x80AC592u: goto L_80AC592;
    case 0x80AC594u: goto L_80AC594;
    case 0x80AC596u: goto L_80AC596;
    case 0x80AC598u: goto L_80AC598;
    case 0x80AC59Au: goto L_80AC59A;
    default: goto bad;
    }
L_80AC56C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80AC56E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC570: cyc -= 2; r0 = rd8(r4 + 10);
L_80AC572: cyc -= 2; CMP(r0, 0x0u);
L_80AC574: cyc -= 2; if (!fz) { pc = 0x80AC5A4u; goto out; }
L_80AC576: cyc -= 2; r2 = 0x3001160u;
L_80AC578: cyc -= 2; r1 = 0x812661Cu;
L_80AC57A: cyc -= 2; r0 = rd8(r4 + 20);
L_80AC57C: cyc -= 2; ADDS(r0, r0, r1);
L_80AC57E: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC580: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AC582: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AC584: cyc -= 2; r3 = ldr16(r2 + 46);
L_80AC586: cyc -= 2; ADDS(r0, r0, r3);
L_80AC588: cyc -= 2; w16(r4 + 46, r0);
L_80AC58A: cyc -= 2; r0 = rd8(r4 + 20);
L_80AC58C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AC58E: cyc -= 2; ADDS(r0, r0, r1);
L_80AC590: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC592: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AC594: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AC596: cyc -= 2; r2 = ldr16(r2 + 50);
L_80AC598: cyc -= 2; ADDS(r0, r0, r2);
L_80AC59A: cyc -= 2; { pc = 0x80AC670u; goto out; }
    pc = 0x80AC59Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9370(void)
{
    REGS();
    switch (pc) {
    case 0x80AC5A4u: goto L_80AC5A4;
    case 0x80AC5A6u: goto L_80AC5A6;
    case 0x80AC5A8u: goto L_80AC5A8;
    case 0x80AC5AAu: goto L_80AC5AA;
    case 0x80AC5ACu: goto L_80AC5AC;
    case 0x80AC5AEu: goto L_80AC5AE;
    case 0x80AC5B0u: goto L_80AC5B0;
    case 0x80AC5B2u: goto L_80AC5B2;
    case 0x80AC5B4u: goto L_80AC5B4;
    case 0x80AC5B6u: goto L_80AC5B6;
    case 0x80AC5B8u: goto L_80AC5B8;
    case 0x80AC5BAu: goto L_80AC5BA;
    case 0x80AC5BCu: goto L_80AC5BC;
    case 0x80AC5BEu: goto L_80AC5BE;
    case 0x80AC5C0u: goto L_80AC5C0;
    case 0x80AC5C2u: goto L_80AC5C2;
    case 0x80AC5C4u: goto L_80AC5C4;
    case 0x80AC5C6u: goto L_80AC5C6;
    case 0x80AC5C8u: goto L_80AC5C8;
    case 0x80AC5CAu: goto L_80AC5CA;
    case 0x80AC5CCu: goto L_80AC5CC;
    case 0x80AC5CEu: goto L_80AC5CE;
    case 0x80AC5D0u: goto L_80AC5D0;
    case 0x80AC5D2u: goto L_80AC5D2;
    case 0x80AC5D4u: goto L_80AC5D4;
    default: goto bad;
    }
L_80AC5A4: cyc -= 2; r2 = rd8(r4 + 20);
L_80AC5A6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AC5A8: cyc -= 2; r0 &= r2; NZ(r0);
L_80AC5AA: cyc -= 2; CMP(r0, 0x0u);
L_80AC5AC: cyc -= 2; if (fz) { pc = 0x80AC604u; goto out; }
L_80AC5AE: cyc -= 2; r0 = ldr32(r4 + 80);
L_80AC5B0: cyc -= 2; r1 = ldr16(r0 + 50);
L_80AC5B2: cyc -= 2; SUBS(r1, r1, 0x3u);
L_80AC5B4: cyc -= 2; w16(r4 + 50, r1);
L_80AC5B6: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80AC5B8: cyc -= 2; r1 &= r2; NZ(r1);
L_80AC5BA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AC5BC: cyc -= 2; CMP(r1, 0x0u);
L_80AC5BE: cyc -= 2; if (fz) { pc = 0x80AC5DCu; goto out; }
L_80AC5C0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80AC5C2: cyc -= 2; r7 = ldrsh(r3 + r0);
L_80AC5C4: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80AC5C6: cyc -= 2; r6 = ldrsh(r4 + r0);
L_80AC5C8: cyc -= 2; r1 = 0x812A220u;
L_80AC5CA: cyc -= 2; r2 = rd8(r4 + 10);
L_80AC5CC: cyc -= 2; ADDS(r0, r2, r1);
L_80AC5CE: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC5D0: cyc -= 2; SUBS(r5, 0u, r0);
L_80AC5D2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AC5D4: cyc -= 2; { pc = 0x80AC5ECu; goto out; }
    pc = 0x80AC5D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9371(void)
{
    REGS();
    switch (pc) {
    case 0x80AC5DCu: goto L_80AC5DC;
    case 0x80AC5DEu: goto L_80AC5DE;
    case 0x80AC5E0u: goto L_80AC5E0;
    case 0x80AC5E2u: goto L_80AC5E2;
    case 0x80AC5E4u: goto L_80AC5E4;
    case 0x80AC5E6u: goto L_80AC5E6;
    case 0x80AC5E8u: goto L_80AC5E8;
    case 0x80AC5EAu: goto L_80AC5EA;
    case 0x80AC5ECu: goto L_80AC5EC;
    case 0x80AC5EEu: goto L_80AC5EE;
    case 0x80AC5F0u: goto L_80AC5F0;
    case 0x80AC5F2u: goto L_80AC5F2;
    case 0x80AC5F4u: goto L_80AC5F4;
    case 0x80AC5F6u: goto L_80AC5F6;
    case 0x80AC5F8u: goto L_80AC5F8;
    case 0x80AC5FAu: goto L_80AC5FA;
    case 0x80AC5FCu: goto L_80AC5FC;
    case 0x80AC5FEu: goto L_80AC5FE;
    default: goto bad;
    }
L_80AC5DC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80AC5DE: cyc -= 2; r6 = ldrsh(r3 + r0);
L_80AC5E0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80AC5E2: cyc -= 2; r7 = ldrsh(r4 + r0);
L_80AC5E4: cyc -= 2; r0 = 0x812A220u;
L_80AC5E6: cyc -= 2; r2 = rd8(r4 + 10);
L_80AC5E8: cyc -= 2; ADDS(r1, r2, r0);
L_80AC5EA: cyc -= 2; r5 = rd8(r1 + 0);
L_80AC5EC: cyc -= 2; SUBS(r1, r7, r6);
L_80AC5EE: cyc -= 2; w32(r4 + 120, r1);
L_80AC5F0: cyc -= 2; ADDS(r0, r2, r0);
L_80AC5F2: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC5F4: cyc -= 2; CMP(r0, r1);
L_80AC5F6: cyc -= 2; if (fc && !fz) { pc = 0x80AC64Cu; goto out; }
L_80AC5F8: cyc -= 2; r0 = ldr16(r3 + 46);
L_80AC5FA: cyc -= 2; ADDS(r0, r0, r5);
L_80AC5FC: cyc -= 2; w16(r4 + 46, r0);
L_80AC5FE: cyc -= 2; { pc = 0x80AC672u; goto out; }
    pc = 0x80AC600u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9372(void)
{
    REGS();
    switch (pc) {
    case 0x80AC604u: goto L_80AC604;
    case 0x80AC606u: goto L_80AC606;
    case 0x80AC608u: goto L_80AC608;
    case 0x80AC60Au: goto L_80AC60A;
    case 0x80AC60Cu: goto L_80AC60C;
    case 0x80AC60Eu: goto L_80AC60E;
    case 0x80AC610u: goto L_80AC610;
    case 0x80AC612u: goto L_80AC612;
    case 0x80AC614u: goto L_80AC614;
    case 0x80AC616u: goto L_80AC616;
    case 0x80AC618u: goto L_80AC618;
    case 0x80AC61Au: goto L_80AC61A;
    case 0x80AC61Cu: goto L_80AC61C;
    case 0x80AC61Eu: goto L_80AC61E;
    case 0x80AC620u: goto L_80AC620;
    case 0x80AC622u: goto L_80AC622;
    case 0x80AC624u: goto L_80AC624;
    default: goto bad;
    }
L_80AC604: cyc -= 2; r1 = ldr32(r4 + 80);
L_80AC606: cyc -= 2; r0 = ldr16(r1 + 46);
L_80AC608: cyc -= 2; w16(r4 + 46, r0);
L_80AC60A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AC60C: cyc -= 2; r0 &= r2; NZ(r0);
L_80AC60E: cyc -= 2; ADDS(r3, r1, 0x0u);
L_80AC610: cyc -= 2; CMP(r0, 0x0u);
L_80AC612: cyc -= 2; if (fz) { pc = 0x80AC62Cu; goto out; }
L_80AC614: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80AC616: cyc -= 2; r6 = ldrsh(r3 + r0);
L_80AC618: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80AC61A: cyc -= 2; r7 = ldrsh(r4 + r0);
L_80AC61C: cyc -= 2; r0 = 0x812A220u;
L_80AC61E: cyc -= 2; r2 = rd8(r4 + 10);
L_80AC620: cyc -= 2; ADDS(r1, r2, r0);
L_80AC622: cyc -= 2; r5 = rd8(r1 + 0);
L_80AC624: cyc -= 2; { pc = 0x80AC640u; goto out; }
    pc = 0x80AC626u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9373(void)
{
    REGS();
    switch (pc) {
    case 0x80AC62Cu: goto L_80AC62C;
    case 0x80AC62Eu: goto L_80AC62E;
    case 0x80AC630u: goto L_80AC630;
    case 0x80AC632u: goto L_80AC632;
    case 0x80AC634u: goto L_80AC634;
    case 0x80AC636u: goto L_80AC636;
    case 0x80AC638u: goto L_80AC638;
    case 0x80AC63Au: goto L_80AC63A;
    case 0x80AC63Cu: goto L_80AC63C;
    case 0x80AC63Eu: goto L_80AC63E;
    case 0x80AC640u: goto L_80AC640;
    case 0x80AC642u: goto L_80AC642;
    case 0x80AC644u: goto L_80AC644;
    case 0x80AC646u: goto L_80AC646;
    case 0x80AC648u: goto L_80AC648;
    case 0x80AC64Au: goto L_80AC64A;
    case 0x80AC64Cu: goto L_80AC64C;
    case 0x80AC64Eu: goto L_80AC64E;
    case 0x80AC650u: goto L_80AC650;
    case 0x80AC652u: goto L_80AC652;
    case 0x80AC654u: goto L_80AC654;
    case 0x80AC656u: goto L_80AC656;
    case 0x80AC658u: goto L_80AC658;
    case 0x80AC65Au: goto L_80AC65A;
    case 0x80AC65Cu: goto L_80AC65C;
    case 0x80AC65Eu: goto L_80AC65E;
    case 0x80AC660u: goto L_80AC660;
    case 0x80AC662u: goto L_80AC662;
    case 0x80AC664u: goto L_80AC664;
    case 0x80AC666u: goto L_80AC666;
    default: goto bad;
    }
L_80AC62C: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80AC62E: cyc -= 2; r7 = ldrsh(r3 + r0);
L_80AC630: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80AC632: cyc -= 2; r6 = ldrsh(r4 + r0);
L_80AC634: cyc -= 2; r1 = 0x812A220u;
L_80AC636: cyc -= 2; r2 = rd8(r4 + 10);
L_80AC638: cyc -= 2; ADDS(r0, r2, r1);
L_80AC63A: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC63C: cyc -= 2; SUBS(r5, 0u, r0);
L_80AC63E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AC640: cyc -= 2; SUBS(r1, r7, r6);
L_80AC642: cyc -= 2; w32(r4 + 120, r1);
L_80AC644: cyc -= 2; ADDS(r0, r2, r0);
L_80AC646: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC648: cyc -= 2; CMP(r0, r1);
L_80AC64A: cyc -= 2; if (!fc || fz) { pc = 0x80AC66Cu; goto out; }
L_80AC64C: cyc -= 2; SUBS(r0, r0, r1);
L_80AC64E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80AC650: cyc -= 2; w16(r4 + 36, r1);
L_80AC652: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AC654: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80AC656: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AC658: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AC65A: cyc -= 2; CMP(r0, r1);
L_80AC65C: cyc -= 2; if (fz || fn != fv) goto L_80AC660;
L_80AC65E: cyc -= 2; w16(r4 + 36, r1);
L_80AC660: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC662: cyc -= 2; r14 = 0x80AD666u;
L_80AC664: cyc -= 2; { u32 t = r14 + 3758; r14 = 0x80AC667u; pc = t & ~1u; goto out; }
L_80AC666: cyc -= 2; { pc = 0x80AC672u; goto out; }
    pc = 0x80AC668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9374(void)
{
    REGS();
    switch (pc) {
    case 0x80AC66Cu: goto L_80AC66C;
    case 0x80AC66Eu: goto L_80AC66E;
    case 0x80AC670u: goto L_80AC670;
    case 0x80AC672u: goto L_80AC672;
    case 0x80AC674u: goto L_80AC674;
    case 0x80AC676u: goto L_80AC676;
    case 0x80AC678u: goto L_80AC678;
    case 0x80AC67Au: goto L_80AC67A;
    case 0x80AC67Cu: goto L_80AC67C;
    case 0x80AC67Eu: goto L_80AC67E;
    case 0x80AC680u: goto L_80AC680;
    default: goto bad;
    }
L_80AC66C: cyc -= 2; r0 = ldr16(r3 + 50);
L_80AC66E: cyc -= 2; ADDS(r0, r0, r5);
L_80AC670: cyc -= 2; w16(r4 + 50, r0);
L_80AC672: cyc -= 2; r0 = 0x3001160u;
L_80AC674: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80AC676: cyc -= 2; r1 = rd8(r0 + 0);
L_80AC678: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC67A: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80AC67C: cyc -= 2; w8(r0 + 0, r1);
L_80AC67E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AC680: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9375(void)
{
    REGS();
    switch (pc) {
    case 0x80AC688u: goto L_80AC688;
    case 0x80AC68Au: goto L_80AC68A;
    case 0x80AC68Cu: goto L_80AC68C;
    case 0x80AC68Eu: goto L_80AC68E;
    case 0x80AC690u: goto L_80AC690;
    case 0x80AC692u: goto L_80AC692;
    case 0x80AC694u: goto L_80AC694;
    case 0x80AC696u: goto L_80AC696;
    case 0x80AC698u: goto L_80AC698;
    case 0x80AC69Au: goto L_80AC69A;
    case 0x80AC69Cu: goto L_80AC69C;
    case 0x80AC69Eu: goto L_80AC69E;
    case 0x80AC6A0u: goto L_80AC6A0;
    case 0x80AC6A2u: goto L_80AC6A2;
    case 0x80AC6A4u: goto L_80AC6A4;
    case 0x80AC6A6u: goto L_80AC6A6;
    case 0x80AC6A8u: goto L_80AC6A8;
    case 0x80AC6AAu: goto L_80AC6AA;
    case 0x80AC6ACu: goto L_80AC6AC;
    case 0x80AC6AEu: goto L_80AC6AE;
    case 0x80AC6B0u: goto L_80AC6B0;
    case 0x80AC6B2u: goto L_80AC6B2;
    case 0x80AC6B4u: goto L_80AC6B4;
    case 0x80AC6B6u: goto L_80AC6B6;
    case 0x80AC6B8u: goto L_80AC6B8;
    case 0x80AC6BAu: goto L_80AC6BA;
    case 0x80AC6BCu: goto L_80AC6BC;
    case 0x80AC6BEu: goto L_80AC6BE;
    case 0x80AC6C0u: goto L_80AC6C0;
    case 0x80AC6C2u: goto L_80AC6C2;
    case 0x80AC6C4u: goto L_80AC6C4;
    case 0x80AC6C6u: goto L_80AC6C6;
    case 0x80AC6C8u: goto L_80AC6C8;
    default: goto bad;
    }
L_80AC688: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC68A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC68C: cyc -= 2; r0 = rd8(r4 + 10);
L_80AC68E: cyc -= 2; CMP(r0, 0x2u);
L_80AC690: cyc -= 2; if (fc && !fz) goto L_80AC6C8;
L_80AC692: cyc -= 2; r0 = ldr32(r4 + 84);
L_80AC694: cyc -= 2; CMP(r0, 0x0u);
L_80AC696: cyc -= 2; if (!fz) goto L_80AC6C8;
L_80AC698: cyc -= 2; r2 = ldr32(r4 + 120);
L_80AC69A: cyc -= 2; CMP(r2, 0x0u);
L_80AC69C: cyc -= 2; if (fn != fv) goto L_80AC6C8;
L_80AC69E: cyc -= 2; r0 = 0x812A220u;
L_80AC6A0: cyc -= 2; r1 = rd8(r4 + 10);
L_80AC6A2: cyc -= 2; ADDS(r0, r1, r0);
L_80AC6A4: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC6A6: cyc -= 2; CMP(r0, r2);
L_80AC6A8: cyc -= 2; if (fc && !fz) goto L_80AC6C8;
L_80AC6AA: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80AC6AC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AC6AE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC6B0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AC6B2: cyc -= 2; r14 = 0x80776B6u;
L_80AC6B4: cyc -= 2; { u32 t = r14 + 46; r14 = 0x80AC6B7u; pc = t & ~1u; goto out; }
L_80AC6B6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80AC6B8: cyc -= 2; CMP(r1, 0x0u);
L_80AC6BA: cyc -= 2; if (fz) goto L_80AC6C8;
L_80AC6BC: cyc -= 2; w32(r1 + 80, r4);
L_80AC6BE: cyc -= 2; w32(r4 + 84, r1);
L_80AC6C0: cyc -= 2; r0 = ldr16(r4 + 46);
L_80AC6C2: cyc -= 2; w16(r1 + 46, r0);
L_80AC6C4: cyc -= 2; r0 = ldr16(r4 + 50);
L_80AC6C6: cyc -= 2; w16(r1 + 50, r0);
L_80AC6C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC6CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9376(void)
{
    REGS();
    switch (pc) {
    case 0x80AC6D0u: goto L_80AC6D0;
    case 0x80AC6D2u: goto L_80AC6D2;
    case 0x80AC6D4u: goto L_80AC6D4;
    case 0x80AC6D6u: goto L_80AC6D6;
    case 0x80AC6D8u: goto L_80AC6D8;
    case 0x80AC6DAu: goto L_80AC6DA;
    case 0x80AC6DCu: goto L_80AC6DC;
    case 0x80AC6DEu: goto L_80AC6DE;
    case 0x80AC6E0u: goto L_80AC6E0;
    default: goto bad;
    }
L_80AC6D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AC6D2: cyc -= 2; r2 = 0x81316F8u;
L_80AC6D4: cyc -= 2; r1 = rd8(r0 + 13);
L_80AC6D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AC6D8: cyc -= 2; ADDS(r1, r1, r2);
L_80AC6DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80AC6DC: cyc -= 2; r14 = 0x80006E0u;
L_80AC6DE: cyc -= 2; { u32 t = r14 + 2140; r14 = 0x80AC6E1u; pc = t & ~1u; goto out; }
L_80AC6E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC6E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9377(void)
{
    REGS();
    switch (pc) {
    case 0x80AC6E8u: goto L_80AC6E8;
    case 0x80AC6EAu: goto L_80AC6EA;
    case 0x80AC6ECu: goto L_80AC6EC;
    case 0x80AC6EEu: goto L_80AC6EE;
    case 0x80AC6F0u: goto L_80AC6F0;
    case 0x80AC6F2u: goto L_80AC6F2;
    case 0x80AC6F4u: goto L_80AC6F4;
    case 0x80AC6F6u: goto L_80AC6F6;
    case 0x80AC6F8u: goto L_80AC6F8;
    case 0x80AC6FAu: goto L_80AC6FA;
    case 0x80AC6FCu: goto L_80AC6FC;
    case 0x80AC6FEu: goto L_80AC6FE;
    case 0x80AC700u: goto L_80AC700;
    case 0x80AC702u: goto L_80AC702;
    case 0x80AC704u: goto L_80AC704;
    case 0x80AC706u: goto L_80AC706;
    case 0x80AC708u: goto L_80AC708;
    case 0x80AC70Au: goto L_80AC70A;
    case 0x80AC70Cu: goto L_80AC70C;
    case 0x80AC70Eu: goto L_80AC70E;
    case 0x80AC710u: goto L_80AC710;
    case 0x80AC712u: goto L_80AC712;
    case 0x80AC714u: goto L_80AC714;
    case 0x80AC716u: goto L_80AC716;
    case 0x80AC718u: goto L_80AC718;
    case 0x80AC71Au: goto L_80AC71A;
    default: goto bad;
    }
L_80AC6E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80AC6EA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC6EC: cyc -= 2; r0 = rd8(r4 + 13);
L_80AC6EE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AC6F0: cyc -= 2; w8(r4 + 13, r0);
L_80AC6F2: cyc -= 2; r0 = 0x8131734u;
L_80AC6F4: cyc -= 2; w32(r4 + 72, r0);
L_80AC6F6: cyc -= 2; r5 = ldr32(r4 + 84);
L_80AC6F8: cyc -= 2; ADDS(r6, r5, 0x0u);
L_80AC6FA: cyc -= 2; CMP(r5, 0x0u);
L_80AC6FC: cyc -= 2; if (fz) { pc = 0x80AC720u; goto out; }
L_80AC6FE: cyc -= 2; r0 = ldr32(r5 + 44);
L_80AC700: cyc -= 2; w32(r4 + 44, r0);
L_80AC702: cyc -= 2; r0 = ldr32(r5 + 48);
L_80AC704: cyc -= 2; w32(r4 + 48, r0);
L_80AC706: cyc -= 2; r0 = ldr32(r5 + 52);
L_80AC708: cyc -= 2; w32(r4 + 52, r0);
L_80AC70A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AC70C: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80AC70E: cyc -= 2; r1 = rd8(r0 + 0);
L_80AC710: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC712: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80AC714: cyc -= 2; w8(r0 + 0, r1);
L_80AC716: cyc -= 2; r0 = rd8(r5 + 22);
L_80AC718: cyc -= 2; w8(r4 + 22, r0);
L_80AC71A: cyc -= 2; { pc = 0x80AC772u; goto out; }
    pc = 0x80AC71Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9378(void)
{
    REGS();
    switch (pc) {
    case 0x80AC720u: goto L_80AC720;
    case 0x80AC722u: goto L_80AC722;
    case 0x80AC724u: goto L_80AC724;
    case 0x80AC726u: goto L_80AC726;
    case 0x80AC728u: goto L_80AC728;
    case 0x80AC72Au: goto L_80AC72A;
    case 0x80AC72Cu: goto L_80AC72C;
    case 0x80AC72Eu: goto L_80AC72E;
    case 0x80AC730u: goto L_80AC730;
    case 0x80AC732u: goto L_80AC732;
    case 0x80AC734u: goto L_80AC734;
    case 0x80AC736u: goto L_80AC736;
    case 0x80AC738u: goto L_80AC738;
    case 0x80AC73Au: goto L_80AC73A;
    case 0x80AC73Cu: goto L_80AC73C;
    case 0x80AC73Eu: goto L_80AC73E;
    case 0x80AC740u: goto L_80AC740;
    case 0x80AC742u: goto L_80AC742;
    case 0x80AC744u: goto L_80AC744;
    case 0x80AC746u: goto L_80AC746;
    case 0x80AC748u: goto L_80AC748;
    case 0x80AC74Au: goto L_80AC74A;
    case 0x80AC74Cu: goto L_80AC74C;
    case 0x80AC74Eu: goto L_80AC74E;
    case 0x80AC750u: goto L_80AC750;
    case 0x80AC752u: goto L_80AC752;
    case 0x80AC754u: goto L_80AC754;
    case 0x80AC756u: goto L_80AC756;
    case 0x80AC758u: goto L_80AC758;
    case 0x80AC75Au: goto L_80AC75A;
    case 0x80AC75Cu: goto L_80AC75C;
    case 0x80AC75Eu: goto L_80AC75E;
    case 0x80AC760u: goto L_80AC760;
    case 0x80AC762u: goto L_80AC762;
    case 0x80AC764u: goto L_80AC764;
    case 0x80AC766u: goto L_80AC766;
    case 0x80AC768u: goto L_80AC768;
    case 0x80AC76Au: goto L_80AC76A;
    case 0x80AC76Cu: goto L_80AC76C;
    case 0x80AC76Eu: goto L_80AC76E;
    case 0x80AC770u: goto L_80AC770;
    case 0x80AC772u: goto L_80AC772;
    case 0x80AC774u: goto L_80AC774;
    case 0x80AC776u: goto L_80AC776;
    case 0x80AC778u: goto L_80AC778;
    case 0x80AC77Au: goto L_80AC77A;
    case 0x80AC77Cu: goto L_80AC77C;
    case 0x80AC77Eu: goto L_80AC77E;
    case 0x80AC780u: goto L_80AC780;
    default: goto bad;
    }
L_80AC720: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80AC722: cyc -= 2; w32(r4 + 84, r4);
L_80AC724: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AC726: cyc -= 2; w8(r4 + 12, r0);
L_80AC728: cyc -= 2; r3 = 0x8131708u;
L_80AC72A: cyc -= 2; r0 = rd8(r4 + 15);
L_80AC72C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC72E: cyc -= 2; ADDS(r0, r0, r3);
L_80AC730: cyc -= 2; r1 = rd8(r0 + 1);
L_80AC732: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AC734: cyc -= 2; r1 &= r0; NZ(r1);
L_80AC736: cyc -= 2; r2 = rd8(r4 + 26);
L_80AC738: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80AC73A: cyc -= 2; SUBS(r0, 0u, r0);
L_80AC73C: cyc -= 2; r0 &= r2; NZ(r0);
L_80AC73E: cyc -= 2; r0 |= r1; NZ(r0);
L_80AC740: cyc -= 2; w8(r4 + 26, r0);
L_80AC742: cyc -= 2; r1 = rd8(r4 + 24);
L_80AC744: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AC746: cyc -= 2; SUBS(r0, 0u, r0);
L_80AC748: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC74A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AC74C: cyc -= 2; r0 |= r1; NZ(r0);
L_80AC74E: cyc -= 2; w8(r4 + 24, r0);
L_80AC750: cyc -= 2; w8(r4 + 22, r6);
L_80AC752: cyc -= 2; r0 = rd8(r4 + 15);
L_80AC754: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC756: cyc -= 2; ADDS(r0, r0, r3);
L_80AC758: cyc -= 2; r1 = rd8(r0 + 2);
L_80AC75A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC75C: cyc -= 2; ADDS(r0, r0, 0x60u);
L_80AC75E: cyc -= 2; w16(r0 + 0, r1);
L_80AC760: cyc -= 2; r0 = rd8(r4 + 15);
L_80AC762: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AC764: cyc -= 2; ADDS(r0, r0, r3);
L_80AC766: cyc -= 2; r1 = rd8(r0 + 0);
L_80AC768: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC76A: cyc -= 2; r14 = 0x800376Eu;
L_80AC76C: cyc -= 2; { u32 t = r14 + 2954; r14 = 0x80AC76Fu; pc = t & ~1u; goto out; }
L_80AC76E: cyc -= 2; r14 = 0x8078772u;
L_80AC770: cyc -= 2; { u32 t = r14 + 26; r14 = 0x80AC773u; pc = t & ~1u; goto out; }
L_80AC772: cyc -= 2; r1 = rd8(r5 + 8);
L_80AC774: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC776: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80AC778: cyc -= 2; w16(r0 + 0, r1);
L_80AC77A: cyc -= 2; r1 = rd8(r5 + 9);
L_80AC77C: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80AC77E: cyc -= 2; w16(r0 + 0, r1);
L_80AC780: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC782u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9379(void)
{
    REGS();
    switch (pc) {
    case 0x80AC788u: goto L_80AC788;
    case 0x80AC78Au: goto L_80AC78A;
    case 0x80AC78Cu: goto L_80AC78C;
    case 0x80AC78Eu: goto L_80AC78E;
    case 0x80AC790u: goto L_80AC790;
    case 0x80AC792u: goto L_80AC792;
    case 0x80AC794u: goto L_80AC794;
    case 0x80AC796u: goto L_80AC796;
    case 0x80AC798u: goto L_80AC798;
    case 0x80AC79Au: goto L_80AC79A;
    case 0x80AC79Cu: goto L_80AC79C;
    case 0x80AC79Eu: goto L_80AC79E;
    case 0x80AC7A0u: goto L_80AC7A0;
    case 0x80AC7A2u: goto L_80AC7A2;
    case 0x80AC7A4u: goto L_80AC7A4;
    case 0x80AC7A6u: goto L_80AC7A6;
    case 0x80AC7A8u: goto L_80AC7A8;
    case 0x80AC7AAu: goto L_80AC7AA;
    case 0x80AC7ACu: goto L_80AC7AC;
    case 0x80AC7AEu: goto L_80AC7AE;
    case 0x80AC7B0u: goto L_80AC7B0;
    case 0x80AC7B2u: goto L_80AC7B2;
    case 0x80AC7B4u: goto L_80AC7B4;
    case 0x80AC7B6u: goto L_80AC7B6;
    case 0x80AC7B8u: goto L_80AC7B8;
    case 0x80AC7BAu: goto L_80AC7BA;
    case 0x80AC7BCu: goto L_80AC7BC;
    case 0x80AC7BEu: goto L_80AC7BE;
    case 0x80AC7C0u: goto L_80AC7C0;
    case 0x80AC7C2u: goto L_80AC7C2;
    case 0x80AC7C4u: goto L_80AC7C4;
    case 0x80AC7C6u: goto L_80AC7C6;
    case 0x80AC7C8u: goto L_80AC7C8;
    case 0x80AC7CAu: goto L_80AC7CA;
    case 0x80AC7CCu: goto L_80AC7CC;
    case 0x80AC7CEu: goto L_80AC7CE;
    case 0x80AC7D0u: goto L_80AC7D0;
    case 0x80AC7D2u: goto L_80AC7D2;
    case 0x80AC7D4u: goto L_80AC7D4;
    case 0x80AC7D6u: goto L_80AC7D6;
    case 0x80AC7D8u: goto L_80AC7D8;
    case 0x80AC7DAu: goto L_80AC7DA;
    case 0x80AC7DCu: goto L_80AC7DC;
    case 0x80AC7DEu: goto L_80AC7DE;
    case 0x80AC7E0u: goto L_80AC7E0;
    case 0x80AC7E2u: goto L_80AC7E2;
    case 0x80AC7E4u: goto L_80AC7E4;
    case 0x80AC7E6u: goto L_80AC7E6;
    default: goto bad;
    }
L_80AC788: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AC78A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC78C: cyc -= 2; r1 = ldr32(r4 + 84);
L_80AC78E: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80AC790: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AC792: cyc -= 2; r2 = rd8(r1 + 8);
L_80AC794: cyc -= 2; CMP(r0, r2);
L_80AC796: cyc -= 2; if (fz) goto L_80AC7A4;
L_80AC798: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC79A: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80AC79C: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AC79E: cyc -= 2; r2 = rd8(r1 + 9);
L_80AC7A0: cyc -= 2; CMP(r0, r2);
L_80AC7A2: cyc -= 2; if (!fz) { pc = 0x80AC7F0u; goto out; }
L_80AC7A4: cyc -= 2; r0 = rd8(r1 + 12);
L_80AC7A6: cyc -= 2; CMP(r0, 0x2u);
L_80AC7A8: cyc -= 2; if (fz) goto L_80AC7B4;
L_80AC7AA: cyc -= 2; r14 = 0x80787AEu;
L_80AC7AC: cyc -= 2; { u32 t = r14 + 1026; r14 = 0x80AC7AFu; pc = t & ~1u; goto out; }
L_80AC7AE: cyc -= 2; r14 = 0x805D7B2u;
L_80AC7B0: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x80AC7B3u; pc = t & ~1u; goto out; }
L_80AC7B2: cyc -= 2; { pc = 0x80AC7F8u; goto out; }
L_80AC7B4: cyc -= 2; r0 = 0x3003F80u;
L_80AC7B6: cyc -= 2; r0 = rd8(r0 + 5);
L_80AC7B8: cyc -= 2; CMP(r0, 0x0u);
L_80AC7BA: cyc -= 2; if (fz) goto L_80AC7CA;
L_80AC7BC: cyc -= 2; r0 = 0x3001160u;
L_80AC7BE: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80AC7C0: cyc -= 2; r1 = rd8(r0 + 0);
L_80AC7C2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AC7C4: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC7C6: cyc -= 2; CMP(r0, 0x0u);
L_80AC7C8: cyc -= 2; if (fz) { pc = 0x80AC7F8u; goto out; }
L_80AC7CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC7CC: cyc -= 2; r14 = 0x80AC7D0u;
L_80AC7CE: cyc -= 2; { u32 t = r14 + 616; r14 = 0x80AC7D1u; pc = t & ~1u; goto out; }
L_80AC7D0: cyc -= 2; r0 = rd8(r4 + 13);
L_80AC7D2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AC7D4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC7D6: cyc -= 2; w8(r4 + 13, r0);
L_80AC7D8: cyc -= 2; r1 = rd8(r4 + 16);
L_80AC7DA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80AC7DC: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC7DE: cyc -= 2; w8(r4 + 16, r0);
L_80AC7E0: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80AC7E2: cyc -= 2; w8(r4 + 21, r0);
L_80AC7E4: cyc -= 2; w32(r4 + 32, r2);
L_80AC7E6: cyc -= 2; { pc = 0x80AC7F8u; goto out; }
    pc = 0x80AC7E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9380(void)
{
    REGS();
    switch (pc) {
    case 0x80AC7F0u: goto L_80AC7F0;
    case 0x80AC7F2u: goto L_80AC7F2;
    case 0x80AC7F4u: goto L_80AC7F4;
    case 0x80AC7F6u: goto L_80AC7F6;
    case 0x80AC7F8u: goto L_80AC7F8;
    default: goto bad;
    }
L_80AC7F0: cyc -= 2; r14 = 0x80787F4u;
L_80AC7F2: cyc -= 2; { u32 t = r14 + 956; r14 = 0x80AC7F5u; pc = t & ~1u; goto out; }
L_80AC7F4: cyc -= 2; r14 = 0x805D7F8u;
L_80AC7F6: cyc -= 2; { u32 t = r14 + 2576; r14 = 0x80AC7F9u; pc = t & ~1u; goto out; }
L_80AC7F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AC7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9381(void)
{
    REGS();
    switch (pc) {
    case 0x80AC7FCu: goto L_80AC7FC;
    case 0x80AC7FEu: goto L_80AC7FE;
    case 0x80AC800u: goto L_80AC800;
    case 0x80AC802u: goto L_80AC802;
    case 0x80AC804u: goto L_80AC804;
    case 0x80AC806u: goto L_80AC806;
    case 0x80AC808u: goto L_80AC808;
    case 0x80AC80Au: goto L_80AC80A;
    case 0x80AC80Cu: goto L_80AC80C;
    case 0x80AC80Eu: goto L_80AC80E;
    case 0x80AC810u: goto L_80AC810;
    case 0x80AC812u: goto L_80AC812;
    case 0x80AC814u: goto L_80AC814;
    case 0x80AC816u: goto L_80AC816;
    case 0x80AC818u: goto L_80AC818;
    case 0x80AC81Au: goto L_80AC81A;
    case 0x80AC81Cu: goto L_80AC81C;
    case 0x80AC81Eu: goto L_80AC81E;
    case 0x80AC820u: goto L_80AC820;
    case 0x80AC822u: goto L_80AC822;
    case 0x80AC824u: goto L_80AC824;
    case 0x80AC826u: goto L_80AC826;
    case 0x80AC828u: goto L_80AC828;
    case 0x80AC82Au: goto L_80AC82A;
    case 0x80AC82Cu: goto L_80AC82C;
    case 0x80AC82Eu: goto L_80AC82E;
    case 0x80AC830u: goto L_80AC830;
    case 0x80AC832u: goto L_80AC832;
    case 0x80AC834u: goto L_80AC834;
    case 0x80AC836u: goto L_80AC836;
    case 0x80AC838u: goto L_80AC838;
    case 0x80AC83Au: goto L_80AC83A;
    case 0x80AC83Cu: goto L_80AC83C;
    case 0x80AC83Eu: goto L_80AC83E;
    case 0x80AC840u: goto L_80AC840;
    case 0x80AC842u: goto L_80AC842;
    case 0x80AC844u: goto L_80AC844;
    case 0x80AC846u: goto L_80AC846;
    case 0x80AC848u: goto L_80AC848;
    case 0x80AC84Au: goto L_80AC84A;
    case 0x80AC84Cu: goto L_80AC84C;
    case 0x80AC84Eu: goto L_80AC84E;
    case 0x80AC850u: goto L_80AC850;
    case 0x80AC852u: goto L_80AC852;
    case 0x80AC854u: goto L_80AC854;
    case 0x80AC856u: goto L_80AC856;
    case 0x80AC858u: goto L_80AC858;
    case 0x80AC85Au: goto L_80AC85A;
    case 0x80AC85Cu: goto L_80AC85C;
    case 0x80AC85Eu: goto L_80AC85E;
    case 0x80AC860u: goto L_80AC860;
    case 0x80AC862u: goto L_80AC862;
    case 0x80AC864u: goto L_80AC864;
    case 0x80AC866u: goto L_80AC866;
    case 0x80AC868u: goto L_80AC868;
    case 0x80AC86Au: goto L_80AC86A;
    default: goto bad;
    }
L_80AC7FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80AC7FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AC800: cyc -= 2; r5 = ldr32(r4 + 84);
L_80AC802: cyc -= 2; r0 = rd8(r5 + 12);
L_80AC804: cyc -= 2; CMP(r0, 0x2u);
L_80AC806: cyc -= 2; if (fz) goto L_80AC80C;
L_80AC808: cyc -= 2; r14 = 0x805D80Cu;
L_80AC80A: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x80AC80Du; pc = t & ~1u; goto out; }
L_80AC80C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC80E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80AC810: cyc -= 2; r1 = rd8(r0 + 0);
L_80AC812: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80AC814: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AC816: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC818: cyc -= 2; CMP(r0, 0x0u);
L_80AC81A: cyc -= 2; if (fz) goto L_80AC820;
L_80AC81C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AC81E: cyc -= 2; w32(r4 + 52, r0);
L_80AC820: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80AC822: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80AC824: cyc -= 2; CMP(r0, 0x0u);
L_80AC826: cyc -= 2; if (!fz) goto L_80AC82A;
L_80AC828: cyc -= 2; { pc = 0x80AC9DCu; goto out; }
L_80AC82A: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80AC82C: cyc -= 2; ADDS(r2, r2, 0x42u);
L_80AC82E: cyc -= 2; r1 = rd8(r2 + 0);
L_80AC830: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AC832: cyc -= 2; r0 &= r1; NZ(r0);
L_80AC834: cyc -= 2; CMP(r0, 0x0u);
L_80AC836: cyc -= 2; if (fz) goto L_80AC844;
L_80AC838: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC83A: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80AC83C: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC83E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AC840: cyc -= 2; w8(r4 + 21, r0);
L_80AC842: cyc -= 2; w8(r2 + 0, r1);
L_80AC844: cyc -= 2; r2 = 0x8131714u;
L_80AC846: cyc -= 2; r0 = rd8(r4 + 21);
L_80AC848: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80AC84A: cyc -= 2; ADDS(r1, r0, r2);
L_80AC84C: cyc -= 2; r1 = rd8(r1 + 0);
L_80AC84E: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80AC850: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80AC852: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AC854: cyc -= 2; ADDS(r0, r0, r2);
L_80AC856: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC858: cyc -= 2; r2 = ldrsb(r0 + r2);
L_80AC85A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC85C: cyc -= 2; r14 = 0x7FFF860u;
L_80AC85E: cyc -= 2; { u32 t = r14 + 2716; r14 = 0x80AC861u; pc = t & ~1u; goto out; }
L_80AC860: cyc -= 2; CMP(r0, 0x74u);
L_80AC862: cyc -= 2; if (!fz) { pc = 0x80AC870u; goto out; }
L_80AC864: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC866: cyc -= 2; r14 = 0x806E86Au;
L_80AC868: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x80AC86Bu; pc = t & ~1u; goto out; }
L_80AC86A: cyc -= 2; { pc = 0x80AC884u; goto out; }
    pc = 0x80AC86Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9382(void)
{
    REGS();
    switch (pc) {
    case 0x80AC870u: goto L_80AC870;
    case 0x80AC872u: goto L_80AC872;
    case 0x80AC874u: goto L_80AC874;
    case 0x80AC876u: goto L_80AC876;
    case 0x80AC878u: goto L_80AC878;
    case 0x80AC87Au: goto L_80AC87A;
    case 0x80AC87Cu: goto L_80AC87C;
    case 0x80AC87Eu: goto L_80AC87E;
    case 0x80AC880u: goto L_80AC880;
    case 0x80AC882u: goto L_80AC882;
    case 0x80AC884u: goto L_80AC884;
    case 0x80AC886u: goto L_80AC886;
    case 0x80AC888u: goto L_80AC888;
    case 0x80AC88Au: goto L_80AC88A;
    case 0x80AC88Cu: goto L_80AC88C;
    case 0x80AC88Eu: goto L_80AC88E;
    case 0x80AC890u: goto L_80AC890;
    case 0x80AC892u: goto L_80AC892;
    case 0x80AC894u: goto L_80AC894;
    case 0x80AC896u: goto L_80AC896;
    case 0x80AC898u: goto L_80AC898;
    case 0x80AC89Au: goto L_80AC89A;
    case 0x80AC89Cu: goto L_80AC89C;
    case 0x80AC89Eu: goto L_80AC89E;
    case 0x80AC8A0u: goto L_80AC8A0;
    case 0x80AC8A2u: goto L_80AC8A2;
    case 0x80AC8A4u: goto L_80AC8A4;
    case 0x80AC8A6u: goto L_80AC8A6;
    case 0x80AC8A8u: goto L_80AC8A8;
    case 0x80AC8AAu: goto L_80AC8AA;
    case 0x80AC8ACu: goto L_80AC8AC;
    case 0x80AC8AEu: goto L_80AC8AE;
    case 0x80AC8B0u: goto L_80AC8B0;
    case 0x80AC8B2u: goto L_80AC8B2;
    case 0x80AC8B4u: goto L_80AC8B4;
    case 0x80AC8B6u: goto L_80AC8B6;
    case 0x80AC8B8u: goto L_80AC8B8;
    case 0x80AC8BAu: goto L_80AC8BA;
    case 0x80AC8BCu: goto L_80AC8BC;
    case 0x80AC8BEu: goto L_80AC8BE;
    case 0x80AC8C0u: goto L_80AC8C0;
    case 0x80AC8C2u: goto L_80AC8C2;
    case 0x80AC8C4u: goto L_80AC8C4;
    case 0x80AC8C6u: goto L_80AC8C6;
    case 0x80AC8C8u: goto L_80AC8C8;
    case 0x80AC8CAu: goto L_80AC8CA;
    case 0x80AC8CCu: goto L_80AC8CC;
    case 0x80AC8CEu: goto L_80AC8CE;
    case 0x80AC8D0u: goto L_80AC8D0;
    case 0x80AC8D2u: goto L_80AC8D2;
    case 0x80AC8D4u: goto L_80AC8D4;
    case 0x80AC8D6u: goto L_80AC8D6;
    case 0x80AC8D8u: goto L_80AC8D8;
    case 0x80AC8DAu: goto L_80AC8DA;
    case 0x80AC8DCu: goto L_80AC8DC;
    case 0x80AC8DEu: goto L_80AC8DE;
    case 0x80AC8E0u: goto L_80AC8E0;
    case 0x80AC8E2u: goto L_80AC8E2;
    case 0x80AC8E4u: goto L_80AC8E4;
    case 0x80AC8E6u: goto L_80AC8E6;
    case 0x80AC8E8u: goto L_80AC8E8;
    case 0x80AC8EAu: goto L_80AC8EA;
    case 0x80AC8ECu: goto L_80AC8EC;
    case 0x80AC8EEu: goto L_80AC8EE;
    case 0x80AC8F0u: goto L_80AC8F0;
    case 0x80AC8F2u: goto L_80AC8F2;
    case 0x80AC8F4u: goto L_80AC8F4;
    case 0x80AC8F6u: goto L_80AC8F6;
    case 0x80AC8F8u: goto L_80AC8F8;
    case 0x80AC8FAu: goto L_80AC8FA;
    case 0x80AC8FCu: goto L_80AC8FC;
    case 0x80AC8FEu: goto L_80AC8FE;
    case 0x80AC900u: goto L_80AC900;
    case 0x80AC902u: goto L_80AC902;
    case 0x80AC904u: goto L_80AC904;
    case 0x80AC906u: goto L_80AC906;
    case 0x80AC908u: goto L_80AC908;
    case 0x80AC90Au: goto L_80AC90A;
    case 0x80AC90Cu: goto L_80AC90C;
    case 0x80AC90Eu: goto L_80AC90E;
    case 0x80AC910u: goto L_80AC910;
    case 0x80AC912u: goto L_80AC912;
    case 0x80AC914u: goto L_80AC914;
    case 0x80AC916u: goto L_80AC916;
    case 0x80AC918u: goto L_80AC918;
    case 0x80AC91Au: goto L_80AC91A;
    case 0x80AC91Cu: goto L_80AC91C;
    case 0x80AC91Eu: goto L_80AC91E;
    case 0x80AC920u: goto L_80AC920;
    case 0x80AC922u: goto L_80AC922;
    case 0x80AC924u: goto L_80AC924;
    case 0x80AC926u: goto L_80AC926;
    case 0x80AC928u: goto L_80AC928;
    case 0x80AC92Au: goto L_80AC92A;
    case 0x80AC92Cu: goto L_80AC92C;
    case 0x80AC92Eu: goto L_80AC92E;
    case 0x80AC930u: goto L_80AC930;
    case 0x80AC932u: goto L_80AC932;
    case 0x80AC934u: goto L_80AC934;
    case 0x80AC936u: goto L_80AC936;
    case 0x80AC938u: goto L_80AC938;
    case 0x80AC93Au: goto L_80AC93A;
    case 0x80AC93Cu: goto L_80AC93C;
    case 0x80AC93Eu: goto L_80AC93E;
    case 0x80AC940u: goto L_80AC940;
    case 0x80AC942u: goto L_80AC942;
    case 0x80AC944u: goto L_80AC944;
    case 0x80AC946u: goto L_80AC946;
    case 0x80AC948u: goto L_80AC948;
    case 0x80AC94Au: goto L_80AC94A;
    case 0x80AC94Cu: goto L_80AC94C;
    case 0x80AC94Eu: goto L_80AC94E;
    case 0x80AC950u: goto L_80AC950;
    case 0x80AC952u: goto L_80AC952;
    case 0x80AC954u: goto L_80AC954;
    case 0x80AC956u: goto L_80AC956;
    case 0x80AC958u: goto L_80AC958;
    case 0x80AC95Au: goto L_80AC95A;
    case 0x80AC95Cu: goto L_80AC95C;
    case 0x80AC95Eu: goto L_80AC95E;
    case 0x80AC960u: goto L_80AC960;
    case 0x80AC962u: goto L_80AC962;
    case 0x80AC964u: goto L_80AC964;
    case 0x80AC966u: goto L_80AC966;
    case 0x80AC968u: goto L_80AC968;
    case 0x80AC96Au: goto L_80AC96A;
    case 0x80AC96Cu: goto L_80AC96C;
    case 0x80AC96Eu: goto L_80AC96E;
    case 0x80AC970u: goto L_80AC970;
    case 0x80AC972u: goto L_80AC972;
    case 0x80AC974u: goto L_80AC974;
    case 0x80AC976u: goto L_80AC976;
    case 0x80AC978u: goto L_80AC978;
    case 0x80AC97Au: goto L_80AC97A;
    case 0x80AC97Cu: goto L_80AC97C;
    case 0x80AC97Eu: goto L_80AC97E;
    case 0x80AC980u: goto L_80AC980;
    case 0x80AC982u: goto L_80AC982;
    case 0x80AC984u: goto L_80AC984;
    case 0x80AC986u: goto L_80AC986;
    case 0x80AC988u: goto L_80AC988;
    case 0x80AC98Au: goto L_80AC98A;
    case 0x80AC98Cu: goto L_80AC98C;
    case 0x80AC98Eu: goto L_80AC98E;
    case 0x80AC990u: goto L_80AC990;
    case 0x80AC992u: goto L_80AC992;
    case 0x80AC994u: goto L_80AC994;
    case 0x80AC996u: goto L_80AC996;
    case 0x80AC998u: goto L_80AC998;
    case 0x80AC99Au: goto L_80AC99A;
    case 0x80AC99Cu: goto L_80AC99C;
    case 0x80AC99Eu: goto L_80AC99E;
    case 0x80AC9A0u: goto L_80AC9A0;
    case 0x80AC9A2u: goto L_80AC9A2;
    case 0x80AC9A4u: goto L_80AC9A4;
    case 0x80AC9A6u: goto L_80AC9A6;
    case 0x80AC9A8u: goto L_80AC9A8;
    case 0x80AC9AAu: goto L_80AC9AA;
    case 0x80AC9ACu: goto L_80AC9AC;
    case 0x80AC9AEu: goto L_80AC9AE;
    case 0x80AC9B0u: goto L_80AC9B0;
    case 0x80AC9B2u: goto L_80AC9B2;
    case 0x80AC9B4u: goto L_80AC9B4;
    case 0x80AC9B6u: goto L_80AC9B6;
    case 0x80AC9B8u: goto L_80AC9B8;
    case 0x80AC9BAu: goto L_80AC9BA;
    case 0x80AC9BCu: goto L_80AC9BC;
    case 0x80AC9BEu: goto L_80AC9BE;
    case 0x80AC9C0u: goto L_80AC9C0;
    case 0x80AC9C2u: goto L_80AC9C2;
    case 0x80AC9C4u: goto L_80AC9C4;
    case 0x80AC9C6u: goto L_80AC9C6;
    case 0x80AC9C8u: goto L_80AC9C8;
    case 0x80AC9CAu: goto L_80AC9CA;
    case 0x80AC9CCu: goto L_80AC9CC;
    case 0x80AC9CEu: goto L_80AC9CE;
    case 0x80AC9D0u: goto L_80AC9D0;
    case 0x80AC9D2u: goto L_80AC9D2;
    case 0x80AC9D4u: goto L_80AC9D4;
    case 0x80AC9D6u: goto L_80AC9D6;
    case 0x80AC9D8u: goto L_80AC9D8;
    case 0x80AC9DAu: goto L_80AC9DA;
    case 0x80AC9DCu: goto L_80AC9DC;
    case 0x80AC9DEu: goto L_80AC9DE;
    case 0x80AC9E0u: goto L_80AC9E0;
    case 0x80AC9E2u: goto L_80AC9E2;
    case 0x80AC9E4u: goto L_80AC9E4;
    case 0x80AC9E6u: goto L_80AC9E6;
    case 0x80AC9E8u: goto L_80AC9E8;
    case 0x80AC9EAu: goto L_80AC9EA;
    case 0x80AC9ECu: goto L_80AC9EC;
    case 0x80AC9EEu: goto L_80AC9EE;
    case 0x80AC9F0u: goto L_80AC9F0;
    case 0x80AC9F2u: goto L_80AC9F2;
    case 0x80AC9F4u: goto L_80AC9F4;
    case 0x80AC9F6u: goto L_80AC9F6;
    case 0x80AC9F8u: goto L_80AC9F8;
    default: goto bad;
    }
L_80AC870: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC872: cyc -= 2; r14 = 0x7FFF876u;
L_80AC874: cyc -= 2; { u32 t = r14 + 2722; r14 = 0x80AC877u; pc = t & ~1u; goto out; }
L_80AC876: cyc -= 2; CMP(r0, 0x24u);
L_80AC878: cyc -= 2; if (fz) goto L_80AC884;
L_80AC87A: cyc -= 2; CMP(r0, 0x26u);
L_80AC87C: cyc -= 2; if (fz) goto L_80AC884;
L_80AC87E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC880: cyc -= 2; r14 = 0x80AD884u;
L_80AC882: cyc -= 2; { u32 t = r14 + 3304; r14 = 0x80AC885u; pc = t & ~1u; goto out; }
L_80AC884: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80AC886: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80AC888: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC88A: cyc -= 2; r14 = 0x800388Eu;
L_80AC88C: cyc -= 2; { u32 t = r14 + 1998; r14 = 0x80AC88Fu; pc = t & ~1u; goto out; }
L_80AC88E: cyc -= 2; CMP(r0, 0x0u);
L_80AC890: cyc -= 2; if (fz) goto L_80AC894;
L_80AC892: cyc -= 2; goto L_80AC9BE;
L_80AC894: cyc -= 2; r0 = ldr32(r4 + 32);
L_80AC896: cyc -= 2; w32(r5 + 32, r0);
L_80AC898: cyc -= 2; r0 = ldr32(r4 + 44);
L_80AC89A: cyc -= 2; w32(r5 + 44, r0);
L_80AC89C: cyc -= 2; r0 = ldr32(r4 + 48);
L_80AC89E: cyc -= 2; w32(r5 + 48, r0);
L_80AC8A0: cyc -= 2; r0 = ldr32(r4 + 52);
L_80AC8A2: cyc -= 2; w32(r5 + 52, r0);
L_80AC8A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC8A6: cyc -= 2; r14 = 0x7FFF8AAu;
L_80AC8A8: cyc -= 2; { u32 t = r14 + 2646; r14 = 0x80AC8ABu; pc = t & ~1u; goto out; }
L_80AC8AA: cyc -= 2; CMP(r0, 0x11u);
L_80AC8AC: cyc -= 2; if (fc && !fz) goto L_80AC8B8;
L_80AC8AE: cyc -= 2; CMP(r0, 0x10u);
L_80AC8B0: cyc -= 2; if (fc) goto L_80AC8C0;
L_80AC8B2: cyc -= 2; CMP(r0, 0xDu);
L_80AC8B4: cyc -= 2; if (fz) goto L_80AC8C0;
L_80AC8B6: cyc -= 2; goto L_80AC90A;
L_80AC8B8: cyc -= 2; CMP(r0, 0x13u);
L_80AC8BA: cyc -= 2; if (fz) goto L_80AC8C0;
L_80AC8BC: cyc -= 2; CMP(r0, 0x5Au);
L_80AC8BE: cyc -= 2; if (!fz) goto L_80AC90A;
L_80AC8C0: cyc -= 2; CMP(r5, r4);
L_80AC8C2: cyc -= 2; if (!fz) goto L_80AC902;
L_80AC8C4: cyc -= 2; CMP(r0, 0x11u);
L_80AC8C6: cyc -= 2; if (fc && !fz) goto L_80AC8D2;
L_80AC8C8: cyc -= 2; CMP(r0, 0x10u);
L_80AC8CA: cyc -= 2; if (fc) goto L_80AC8E8;
L_80AC8CC: cyc -= 2; CMP(r0, 0xDu);
L_80AC8CE: cyc -= 2; if (fz) goto L_80AC8DC;
L_80AC8D0: cyc -= 2; goto L_80AC8FE;
L_80AC8D2: cyc -= 2; CMP(r0, 0x13u);
L_80AC8D4: cyc -= 2; if (fz) goto L_80AC8F4;
L_80AC8D6: cyc -= 2; CMP(r0, 0x5Au);
L_80AC8D8: cyc -= 2; if (fz) goto L_80AC8E2;
L_80AC8DA: cyc -= 2; goto L_80AC8FE;
L_80AC8DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC8DE: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AC8E0: cyc -= 2; goto L_80AC8EC;
L_80AC8E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC8E4: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80AC8E6: cyc -= 2; goto L_80AC8EC;
L_80AC8E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC8EA: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80AC8EC: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC8EE: cyc -= 2; r14 = 0x80A18F2u;
L_80AC8F0: cyc -= 2; { u32 t = r14 + 2262; r14 = 0x80AC8F3u; pc = t & ~1u; goto out; }
L_80AC8F2: cyc -= 2; goto L_80AC8FE;
L_80AC8F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC8F6: cyc -= 2; r1 = 0x52u; NZ(r1);
L_80AC8F8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AC8FA: cyc -= 2; r14 = 0x80A18FEu;
L_80AC8FC: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80AC8FFu; pc = t & ~1u; goto out; }
L_80AC8FE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80AC900: cyc -= 2; goto L_80AC904;
L_80AC902: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AC904: cyc -= 2; w8(r5 + 13, r0);
L_80AC906: cyc -= 2; r14 = 0x805D90Au;
L_80AC908: cyc -= 2; { u32 t = r14 + 2302; r14 = 0x80AC90Bu; pc = t & ~1u; goto out; }
L_80AC90A: cyc -= 2; r0 = ldr32(r4 + 84);
L_80AC90C: cyc -= 2; CMP(r0, r4);
L_80AC90E: cyc -= 2; if (!fz) goto L_80AC934;
L_80AC910: cyc -= 2; r0 = rd8(r4 + 11);
L_80AC912: cyc -= 2; CMP(r0, 0xFFu);
L_80AC914: cyc -= 2; if (fz) goto L_80AC996;
L_80AC916: cyc -= 2; CMP(r0, 0xFu);
L_80AC918: cyc -= 2; if (!fz) goto L_80AC926;
L_80AC91A: cyc -= 2; r1 = rd8(r4 + 14);
L_80AC91C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC91E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80AC920: cyc -= 2; r14 = 0x80A1924u;
L_80AC922: cyc -= 2; { u32 t = r14 + 2212; r14 = 0x80AC925u; pc = t & ~1u; goto out; }
L_80AC924: cyc -= 2; goto L_80AC996;
L_80AC926: cyc -= 2; r1 = rd8(r4 + 11);
L_80AC928: cyc -= 2; r2 = rd8(r4 + 14);
L_80AC92A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC92C: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80AC92E: cyc -= 2; r14 = 0x80A1932u;
L_80AC930: cyc -= 2; { u32 t = r14 + 2162; r14 = 0x80AC933u; pc = t & ~1u; goto out; }
L_80AC932: cyc -= 2; goto L_80AC996;
L_80AC934: cyc -= 2; r0 = rd8(r4 + 14);
L_80AC936: cyc -= 2; CMP(r0, 0x0u);
L_80AC938: cyc -= 2; if (!fz) goto L_80AC944;
L_80AC93A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80AC93C: cyc -= 2; r14 = 0x80AC940u;
L_80AC93E: cyc -= 2; { u32 t = r14 + 424; r14 = 0x80AC941u; pc = t & ~1u; goto out; }
L_80AC940: cyc -= 2; CMP(r0, 0x0u);
L_80AC942: cyc -= 2; if (fz) goto L_80AC99C;
L_80AC944: cyc -= 2; r0 = rd8(r4 + 14);
L_80AC946: cyc -= 2; CMP(r0, 0x1u);
L_80AC948: cyc -= 2; if (!fz) goto L_80AC952;
L_80AC94A: cyc -= 2; r0 = 0x82u; NZ(r0);
L_80AC94C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AC94E: cyc -= 2; r14 = 0x80A2952u;
L_80AC950: cyc -= 2; { u32 t = r14 + 302; r14 = 0x80AC953u; pc = t & ~1u; goto out; }
L_80AC952: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC954: cyc -= 2; r14 = 0x8016958u;
L_80AC956: cyc -= 2; { u32 t = r14 + 240; r14 = 0x80AC959u; pc = t & ~1u; goto out; }
L_80AC958: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80AC95A: cyc -= 2; w8(r5 + 13, r0);
L_80AC95C: cyc -= 2; r2 = rd8(r4 + 25);
L_80AC95E: cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
L_80AC960: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80AC962: cyc -= 2; r3 = rd8(r5 + 25);
L_80AC964: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80AC966: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AC968: cyc -= 2; r0 &= r3; NZ(r0);
L_80AC96A: cyc -= 2; r0 |= r2; NZ(r0);
L_80AC96C: cyc -= 2; w8(r5 + 25, r0);
L_80AC96E: cyc -= 2; r0 = rd8(r4 + 27);
L_80AC970: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
L_80AC972: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_80AC974: cyc -= 2; r2 = rd8(r5 + 27);
L_80AC976: cyc -= 2; r1 &= r2; NZ(r1);
L_80AC978: cyc -= 2; r1 |= r0; NZ(r1);
L_80AC97A: cyc -= 2; w8(r5 + 27, r1);
L_80AC97C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC97E: cyc -= 2; ADDS(r0, r0, 0x29u);
L_80AC980: cyc -= 2; r1 = rd8(r0 + 0);
L_80AC982: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_80AC984: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80AC986: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80AC988: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
L_80AC98A: cyc -= 2; r2 = rd8(r3 + 0);
L_80AC98C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80AC98E: cyc -= 2; SUBS(r0, 0u, r0);
L_80AC990: cyc -= 2; r0 &= r2; NZ(r0);
L_80AC992: cyc -= 2; r0 |= r1; NZ(r0);
L_80AC994: cyc -= 2; w8(r3 + 0, r0);
L_80AC996: cyc -= 2; r14 = 0x805D99Au;
L_80AC998: cyc -= 2; { u32 t = r14 + 2158; r14 = 0x80AC99Bu; pc = t & ~1u; goto out; }
L_80AC99A: cyc -= 2; { pc = 0x80ACA2Au; goto out; }
L_80AC99C: cyc -= 2; r0 = 0x82u; NZ(r0);
L_80AC99E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AC9A0: cyc -= 2; r14 = 0x80A29A4u;
L_80AC9A2: cyc -= 2; { u32 t = r14 + 220; r14 = 0x80AC9A5u; pc = t & ~1u; goto out; }
L_80AC9A4: cyc -= 2; r0 = rd8(r4 + 14);
L_80AC9A6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AC9A8: cyc -= 2; w8(r4 + 14, r0);
L_80AC9AA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AC9AC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80AC9AE: cyc -= 2; w32(r4 + 32, r0);
L_80AC9B0: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80AC9B2: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80AC9B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80AC9B6: cyc -= 2; ADDS(r0, r0, r1);
L_80AC9B8: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
L_80AC9BA: cyc -= 2; w16(r4 + 36, r0);
L_80AC9BC: cyc -= 2; { pc = 0x80ACA2Au; goto out; }
L_80AC9BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC9C0: cyc -= 2; r14 = 0x80039C4u;
L_80AC9C2: cyc -= 2; { u32 t = r14 + 3056; r14 = 0x80AC9C5u; pc = t & ~1u; goto out; }
L_80AC9C4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC9C6: cyc -= 2; r14 = 0x806E9CAu;
L_80AC9C8: cyc -= 2; { u32 t = r14 + 2386; r14 = 0x80AC9CBu; pc = t & ~1u; goto out; }
L_80AC9CA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC9CC: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80AC9CE: cyc -= 2; r14 = 0x806E9D2u;
L_80AC9D0: cyc -= 2; { u32 t = r14 + 2706; r14 = 0x80AC9D3u; pc = t & ~1u; goto out; }
L_80AC9D2: cyc -= 2; r0 = ldr32(r4 + 32);
L_80AC9D4: cyc -= 2; w32(r5 + 32, r0);
L_80AC9D6: cyc -= 2; r0 = rd8(r4 + 21);
L_80AC9D8: cyc -= 2; w8(r5 + 21, r0);
L_80AC9DA: cyc -= 2; { pc = 0x80ACA2Au; goto out; }
L_80AC9DC: cyc -= 2; r1 = 0x3001160u;
L_80AC9DE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AC9E0: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80AC9E2: cyc -= 2; r0 = rd8(r0 + 0);
L_80AC9E4: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80AC9E6: cyc -= 2; r5 &= r0; NZ(r5);
L_80AC9E8: cyc -= 2; CMP(r5, 0x0u);
L_80AC9EA: cyc -= 2; if (fz) { pc = 0x80ACA00u; goto out; }
L_80AC9EC: cyc -= 2; r0 = 0x79u; NZ(r0);
L_80AC9EE: cyc -= 2; r14 = 0x80A29F2u;
L_80AC9F0: cyc -= 2; { u32 t = r14 + 142; r14 = 0x80AC9F3u; pc = t & ~1u; goto out; }
L_80AC9F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AC9F4: cyc -= 2; r14 = 0x80AC9F8u;
L_80AC9F6: cyc -= 2; { u32 t = r14 + 64; r14 = 0x80AC9F9u; pc = t & ~1u; goto out; }
L_80AC9F8: cyc -= 2; { pc = 0x80ACA2Au; goto out; }
    pc = 0x80AC9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9383(void)
{
    REGS();
    switch (pc) {
    case 0x80ACA00u: goto L_80ACA00;
    case 0x80ACA02u: goto L_80ACA02;
    case 0x80ACA04u: goto L_80ACA04;
    case 0x80ACA06u: goto L_80ACA06;
    case 0x80ACA08u: goto L_80ACA08;
    case 0x80ACA0Au: goto L_80ACA0A;
    case 0x80ACA0Cu: goto L_80ACA0C;
    case 0x80ACA0Eu: goto L_80ACA0E;
    case 0x80ACA10u: goto L_80ACA10;
    case 0x80ACA12u: goto L_80ACA12;
    case 0x80ACA14u: goto L_80ACA14;
    case 0x80ACA16u: goto L_80ACA16;
    case 0x80ACA18u: goto L_80ACA18;
    case 0x80ACA1Au: goto L_80ACA1A;
    case 0x80ACA1Cu: goto L_80ACA1C;
    case 0x80ACA1Eu: goto L_80ACA1E;
    case 0x80ACA20u: goto L_80ACA20;
    case 0x80ACA22u: goto L_80ACA22;
    case 0x80ACA24u: goto L_80ACA24;
    case 0x80ACA26u: goto L_80ACA26;
    case 0x80ACA28u: goto L_80ACA28;
    case 0x80ACA2Au: goto L_80ACA2A;
    default: goto bad;
    }
L_80ACA00: cyc -= 2; r0 = 0x3003F80u;
L_80ACA02: cyc -= 2; r0 = rd8(r0 + 5);
L_80ACA04: cyc -= 2; CMP(r0, 0x0u);
L_80ACA06: cyc -= 2; if (fz) goto L_80ACA16;
L_80ACA08: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80ACA0A: cyc -= 2; ADDS(r0, r0, 0x79u);
L_80ACA0C: cyc -= 2; r1 = rd8(r0 + 0);
L_80ACA0E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ACA10: cyc -= 2; r0 &= r1; NZ(r0);
L_80ACA12: cyc -= 2; CMP(r0, 0x0u);
L_80ACA14: cyc -= 2; if (fz) goto L_80ACA2A;
L_80ACA16: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ACA18: cyc -= 2; r14 = 0x80ACA1Cu;
L_80ACA1A: cyc -= 2; { u32 t = r14 + 28; r14 = 0x80ACA1Du; pc = t & ~1u; goto out; }
L_80ACA1C: cyc -= 2; r0 = rd8(r4 + 16);
L_80ACA1E: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80ACA20: cyc -= 2; r1 &= r0; NZ(r1);
L_80ACA22: cyc -= 2; w8(r4 + 16, r1);
L_80ACA24: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80ACA26: cyc -= 2; w8(r4 + 21, r0);
L_80ACA28: cyc -= 2; w32(r4 + 32, r5);
L_80ACA2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACA2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9384(void)
{
    REGS();
    switch (pc) {
    case 0x80ACA30u: goto L_80ACA30;
    case 0x80ACA32u: goto L_80ACA32;
    case 0x80ACA34u: goto L_80ACA34;
    case 0x80ACA36u: goto L_80ACA36;
    case 0x80ACA38u: goto L_80ACA38;
    case 0x80ACA3Au: goto L_80ACA3A;
    case 0x80ACA3Cu: goto L_80ACA3C;
    case 0x80ACA3Eu: goto L_80ACA3E;
    case 0x80ACA40u: goto L_80ACA40;
    case 0x80ACA42u: goto L_80ACA42;
    case 0x80ACA44u: goto L_80ACA44;
    case 0x80ACA46u: goto L_80ACA46;
    case 0x80ACA48u: goto L_80ACA48;
    case 0x80ACA4Au: goto L_80ACA4A;
    case 0x80ACA4Cu: goto L_80ACA4C;
    case 0x80ACA4Eu: goto L_80ACA4E;
    case 0x80ACA50u: goto L_80ACA50;
    case 0x80ACA52u: goto L_80ACA52;
    case 0x80ACA54u: goto L_80ACA54;
    case 0x80ACA56u: goto L_80ACA56;
    case 0x80ACA58u: goto L_80ACA58;
    case 0x80ACA5Au: goto L_80ACA5A;
    case 0x80ACA5Cu: goto L_80ACA5C;
    case 0x80ACA5Eu: goto L_80ACA5E;
    case 0x80ACA60u: goto L_80ACA60;
    case 0x80ACA62u: goto L_80ACA62;
    case 0x80ACA64u: goto L_80ACA64;
    case 0x80ACA66u: goto L_80ACA66;
    default: goto bad;
    }
L_80ACA30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80ACA32: cyc -= 2; r14 = 0x805DA36u;
L_80ACA34: cyc -= 2; { u32 t = r14 + 2002; r14 = 0x80ACA37u; pc = t & ~1u; goto out; }
L_80ACA36: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80ACA38: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80ACA3A: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80ACA3C: cyc -= 2; r4 = ldr32(r3 + 84);
L_80ACA3E: cyc -= 2; r1 = 0x3001160u;
L_80ACA40: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ACA42: cyc -= 2; w32(r1 + 116, r0);
L_80ACA44: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ACA46: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_80ACA48: cyc -= 2; r0 = ldr16(r0 + 0);
L_80ACA4A: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80ACA4C: cyc -= 2; r1 = rd8(r4 + 8);
L_80ACA4E: cyc -= 2; CMP(r0, r1);
L_80ACA50: cyc -= 2; if (!fz) { pc = 0x80ACADCu; goto out; }
L_80ACA52: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ACA54: cyc -= 2; ADDS(r0, r0, 0x6Eu);
L_80ACA56: cyc -= 2; r0 = ldr16(r0 + 0);
L_80ACA58: cyc -= 2; r1 = rd8(r4 + 9);
L_80ACA5A: cyc -= 2; CMP(r0, r1);
L_80ACA5C: cyc -= 2; if (!fz) { pc = 0x80ACADCu; goto out; }
L_80ACA5E: cyc -= 2; CMP(r4, r3);
L_80ACA60: cyc -= 2; if (fz) { pc = 0x80ACA6Cu; goto out; }
L_80ACA62: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80ACA64: cyc -= 2; w8(r4 + 13, r0);
L_80ACA66: cyc -= 2; { pc = 0x80ACA7Eu; goto out; }
    pc = 0x80ACA68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9385(void)
{
    REGS();
    switch (pc) {
    case 0x80ACA6Cu: goto L_80ACA6C;
    case 0x80ACA6Eu: goto L_80ACA6E;
    case 0x80ACA70u: goto L_80ACA70;
    case 0x80ACA72u: goto L_80ACA72;
    case 0x80ACA74u: goto L_80ACA74;
    case 0x80ACA76u: goto L_80ACA76;
    case 0x80ACA78u: goto L_80ACA78;
    case 0x80ACA7Au: goto L_80ACA7A;
    case 0x80ACA7Cu: goto L_80ACA7C;
    case 0x80ACA7Eu: goto L_80ACA7E;
    case 0x80ACA80u: goto L_80ACA80;
    case 0x80ACA82u: goto L_80ACA82;
    case 0x80ACA84u: goto L_80ACA84;
    case 0x80ACA86u: goto L_80ACA86;
    case 0x80ACA88u: goto L_80ACA88;
    case 0x80ACA8Au: goto L_80ACA8A;
    case 0x80ACA8Cu: goto L_80ACA8C;
    case 0x80ACA8Eu: goto L_80ACA8E;
    case 0x80ACA90u: goto L_80ACA90;
    case 0x80ACA92u: goto L_80ACA92;
    case 0x80ACA94u: goto L_80ACA94;
    case 0x80ACA96u: goto L_80ACA96;
    case 0x80ACA98u: goto L_80ACA98;
    case 0x80ACA9Au: goto L_80ACA9A;
    case 0x80ACA9Cu: goto L_80ACA9C;
    case 0x80ACA9Eu: goto L_80ACA9E;
    case 0x80ACAA0u: goto L_80ACAA0;
    case 0x80ACAA2u: goto L_80ACAA2;
    case 0x80ACAA4u: goto L_80ACAA4;
    case 0x80ACAA6u: goto L_80ACAA6;
    case 0x80ACAA8u: goto L_80ACAA8;
    case 0x80ACAAAu: goto L_80ACAAA;
    case 0x80ACAACu: goto L_80ACAAC;
    case 0x80ACAAEu: goto L_80ACAAE;
    case 0x80ACAB0u: goto L_80ACAB0;
    case 0x80ACAB2u: goto L_80ACAB2;
    case 0x80ACAB4u: goto L_80ACAB4;
    case 0x80ACAB6u: goto L_80ACAB6;
    case 0x80ACAB8u: goto L_80ACAB8;
    case 0x80ACABAu: goto L_80ACABA;
    case 0x80ACABCu: goto L_80ACABC;
    case 0x80ACABEu: goto L_80ACABE;
    case 0x80ACAC0u: goto L_80ACAC0;
    case 0x80ACAC2u: goto L_80ACAC2;
    case 0x80ACAC4u: goto L_80ACAC4;
    case 0x80ACAC6u: goto L_80ACAC6;
    case 0x80ACAC8u: goto L_80ACAC8;
    case 0x80ACACAu: goto L_80ACACA;
    case 0x80ACACCu: goto L_80ACACC;
    case 0x80ACACEu: goto L_80ACACE;
    case 0x80ACAD0u: goto L_80ACAD0;
    default: goto bad;
    }
L_80ACA6C: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80ACA6E: cyc -= 2; ADDS(r2, r2, 0x29u);
L_80ACA70: cyc -= 2; r0 = rd8(r2 + 0);
L_80ACA72: cyc -= 2; r1 = 0x39u; NZ(r1);
L_80ACA74: cyc -= 2; SUBS(r1, 0u, r1);
L_80ACA76: cyc -= 2; r1 &= r0; NZ(r1);
L_80ACA78: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80ACA7A: cyc -= 2; r1 |= r0; NZ(r1);
L_80ACA7C: cyc -= 2; w8(r2 + 0, r1);
L_80ACA7E: cyc -= 2; r0 = ldr32(r4 + 72);
L_80ACA80: cyc -= 2; w32(r3 + 72, r0);
L_80ACA82: cyc -= 2; r1 = rd8(r3 + 22);
L_80ACA84: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80ACA86: cyc -= 2; r2 = 0x813171Cu;
L_80ACA88: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ACA8A: cyc -= 2; ADDS(r0, r0, r2);
L_80ACA8C: cyc -= 2; r0 = ldr16(r0 + 0);
L_80ACA8E: cyc -= 2; w16(r3 + 36, r0);
L_80ACA90: cyc -= 2; r0 = 0x8131724u;
L_80ACA92: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80ACA94: cyc -= 2; ADDS(r1, r1, r0);
L_80ACA96: cyc -= 2; r0 = ldr32(r1 + 0);
L_80ACA98: cyc -= 2; w32(r3 + 32, r0);
L_80ACA9A: cyc -= 2; r0 = ldr16(r4 + 54);
L_80ACA9C: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80ACA9E: cyc -= 2; w16(r4 + 54, r0);
L_80ACAA0: cyc -= 2; w16(r3 + 54, r0);
L_80ACAA2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ACAA4: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80ACAA6: cyc -= 2; r1 = rd8(r0 + 0);
L_80ACAA8: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ACAAA: cyc -= 2; ADDS(r0, r0, 0x38u);
L_80ACAAC: cyc -= 2; w8(r0 + 0, r1);
L_80ACAAE: cyc -= 2; r0 = ldr16(r5 + 50);
L_80ACAB0: cyc -= 2; w16(r3 + 50, r0);
L_80ACAB2: cyc -= 2; r0 = ldr16(r5 + 46);
L_80ACAB4: cyc -= 2; w16(r3 + 46, r0);
L_80ACAB6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ACAB8: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80ACABA: cyc -= 2; r1 = rd8(r0 + 0);
L_80ACABC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ACABE: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80ACAC0: cyc -= 2; w8(r0 + 0, r1);
L_80ACAC2: cyc -= 2; r1 = rd8(r3 + 16);
L_80ACAC4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ACAC6: cyc -= 2; r0 |= r1; NZ(r0);
L_80ACAC8: cyc -= 2; w8(r3 + 16, r0);
L_80ACACA: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ACACC: cyc -= 2; r14 = 0x8016AD0u;
L_80ACACE: cyc -= 2; { u32 t = r14 + 3028; r14 = 0x80ACAD1u; pc = t & ~1u; goto out; }
L_80ACAD0: cyc -= 2; { pc = 0x80ACAE4u; goto out; }
    pc = 0x80ACAD2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9386(void)
{
    REGS();
    switch (pc) {
    case 0x80ACADCu: goto L_80ACADC;
    case 0x80ACADEu: goto L_80ACADE;
    case 0x80ACAE0u: goto L_80ACAE0;
    case 0x80ACAE2u: goto L_80ACAE2;
    case 0x80ACAE4u: goto L_80ACAE4;
    default: goto bad;
    }
L_80ACADC: cyc -= 2; r14 = 0x8078AE0u;
L_80ACADE: cyc -= 2; { u32 t = r14 + 208; r14 = 0x80ACAE1u; pc = t & ~1u; goto out; }
L_80ACAE0: cyc -= 2; r14 = 0x805DAE4u;
L_80ACAE2: cyc -= 2; { u32 t = r14 + 1828; r14 = 0x80ACAE5u; pc = t & ~1u; goto out; }
L_80ACAE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9387(void)
{
    REGS();
    switch (pc) {
    case 0x80ACAE8u: goto L_80ACAE8;
    case 0x80ACAEAu: goto L_80ACAEA;
    case 0x80ACAECu: goto L_80ACAEC;
    case 0x80ACAEEu: goto L_80ACAEE;
    case 0x80ACAF0u: goto L_80ACAF0;
    case 0x80ACAF2u: goto L_80ACAF2;
    case 0x80ACAF4u: goto L_80ACAF4;
    case 0x80ACAF6u: goto L_80ACAF6;
    case 0x80ACAF8u: goto L_80ACAF8;
    case 0x80ACAFAu: goto L_80ACAFA;
    case 0x80ACAFCu: goto L_80ACAFC;
    case 0x80ACAFEu: goto L_80ACAFE;
    case 0x80ACB00u: goto L_80ACB00;
    case 0x80ACB02u: goto L_80ACB02;
    case 0x80ACB04u: goto L_80ACB04;
    case 0x80ACB06u: goto L_80ACB06;
    case 0x80ACB08u: goto L_80ACB08;
    case 0x80ACB0Au: goto L_80ACB0A;
    case 0x80ACB0Cu: goto L_80ACB0C;
    default: goto bad;
    }
L_80ACAE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80ACAEA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80ACAEC: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80ACAEE: cyc -= 2; r1 = rd8(r2 + 22);
L_80ACAF0: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80ACAF2: cyc -= 2; r0 &= r1; NZ(r0);
L_80ACAF4: cyc -= 2; CMP(r0, 0x10u);
L_80ACAF6: cyc -= 2; if (fz) goto L_80ACB08;
L_80ACAF8: cyc -= 2; r0 = rd8(r2 + 8);
L_80ACAFA: cyc -= 2; CMP(r0, 0x6u);
L_80ACAFC: cyc -= 2; if (!fz) goto L_80ACB0A;
L_80ACAFE: cyc -= 2; r0 = rd8(r2 + 9);
L_80ACB00: cyc -= 2; CMP(r0, 0x5u);
L_80ACB02: cyc -= 2; if (fz) goto L_80ACB08;
L_80ACB04: cyc -= 2; CMP(r0, 0x7Du);
L_80ACB06: cyc -= 2; if (!fz) goto L_80ACB0A;
L_80ACB08: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80ACB0A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ACB0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9388(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB10u: goto L_80ACB10;
    case 0x80ACB12u: goto L_80ACB12;
    case 0x80ACB14u: goto L_80ACB14;
    case 0x80ACB16u: goto L_80ACB16;
    case 0x80ACB18u: goto L_80ACB18;
    case 0x80ACB1Au: goto L_80ACB1A;
    case 0x80ACB1Cu: goto L_80ACB1C;
    case 0x80ACB1Eu: goto L_80ACB1E;
    case 0x80ACB20u: goto L_80ACB20;
    case 0x80ACB22u: goto L_80ACB22;
    case 0x80ACB24u: goto L_80ACB24;
    case 0x80ACB26u: goto L_80ACB26;
    case 0x80ACB28u: goto L_80ACB28;
    case 0x80ACB2Au: goto L_80ACB2A;
    case 0x80ACB2Cu: goto L_80ACB2C;
    default: goto bad;
    }
L_80ACB10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80ACB12: cyc -= 2; r1 = 0x2032EC0u;
L_80ACB14: cyc -= 2; w8(r1 + 2, r0);
L_80ACB16: cyc -= 2; r1 = 0x3001000u;
L_80ACB18: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80ACB1A: cyc -= 2; w8(r1 + 3, r0);
L_80ACB1C: cyc -= 2; r0 = 0x2000080u;
L_80ACB1E: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80ACB20: cyc -= 2; r14 = 0x801CB24u;
L_80ACB22: cyc -= 2; { u32 t = r14 + 2884; r14 = 0x80ACB25u; pc = t & ~1u; goto out; }
L_80ACB24: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80ACB26: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80ACB28: cyc -= 2; r14 = 0x804FB2Cu;
L_80ACB2A: cyc -= 2; { u32 t = r14 + 356; r14 = 0x80ACB2Du; pc = t & ~1u; goto out; }
L_80ACB2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACB2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9389(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB3Cu: goto L_80ACB3C;
    case 0x80ACB3Eu: goto L_80ACB3E;
    case 0x80ACB40u: goto L_80ACB40;
    case 0x80ACB42u: goto L_80ACB42;
    case 0x80ACB44u: goto L_80ACB44;
    case 0x80ACB46u: goto L_80ACB46;
    case 0x80ACB48u: goto L_80ACB48;
    case 0x80ACB4Au: goto L_80ACB4A;
    case 0x80ACB4Cu: goto L_80ACB4C;
    case 0x80ACB4Eu: goto L_80ACB4E;
    case 0x80ACB50u: goto L_80ACB50;
    case 0x80ACB52u: goto L_80ACB52;
    default: goto bad;
    }
L_80ACB3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80ACB3E: cyc -= 2; r14 = 0x80ACB42u;
L_80ACB40: cyc -= 2; { u32 t = r14 + 1390; r14 = 0x80ACB43u; pc = t & ~1u; goto out; }
L_80ACB42: cyc -= 2; r4 = 0x3001000u;
L_80ACB44: cyc -= 2; r0 = rd8(r4 + 3);
L_80ACB46: cyc -= 2; CMP(r0, 0x1u);
L_80ACB48: cyc -= 2; if (fz) { pc = 0x80ACB78u; goto out; }
L_80ACB4A: cyc -= 2; CMP(r0, 0x1u);
L_80ACB4C: cyc -= 2; if (!fz && fn == fv) { pc = 0x80ACB58u; goto out; }
L_80ACB4E: cyc -= 2; CMP(r0, 0x0u);
L_80ACB50: cyc -= 2; if (fz) { pc = 0x80ACB5Eu; goto out; }
L_80ACB52: cyc -= 2; { pc = 0x80ACBA6u; goto out; }
    pc = 0x80ACB54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9390(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB58u: goto L_80ACB58;
    case 0x80ACB5Au: goto L_80ACB5A;
    case 0x80ACB5Cu: goto L_80ACB5C;
    case 0x80ACB5Eu: goto L_80ACB5E;
    case 0x80ACB60u: goto L_80ACB60;
    case 0x80ACB62u: goto L_80ACB62;
    case 0x80ACB64u: goto L_80ACB64;
    case 0x80ACB66u: goto L_80ACB66;
    case 0x80ACB68u: goto L_80ACB68;
    case 0x80ACB6Au: goto L_80ACB6A;
    case 0x80ACB6Cu: goto L_80ACB6C;
    case 0x80ACB6Eu: goto L_80ACB6E;
    case 0x80ACB70u: goto L_80ACB70;
    case 0x80ACB72u: goto L_80ACB72;
    default: goto bad;
    }
L_80ACB58: cyc -= 2; CMP(r0, 0x2u);
L_80ACB5A: cyc -= 2; if (fz) { pc = 0x80ACB94u; goto out; }
L_80ACB5C: cyc -= 2; { pc = 0x80ACBA6u; goto out; }
L_80ACB5E: cyc -= 2; r14 = 0x8055B62u;
L_80ACB60: cyc -= 2; { u32 t = r14 + 1078; r14 = 0x80ACB63u; pc = t & ~1u; goto out; }
L_80ACB62: cyc -= 2; r0 = 0x2032EC0u;
L_80ACB64: cyc -= 2; r1 = 0xEDu; NZ(r1);
L_80ACB66: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80ACB68: cyc -= 2; r14 = 0x801CB6Cu;
L_80ACB6A: cyc -= 2; { u32 t = r14 + 2812; r14 = 0x80ACB6Du; pc = t & ~1u; goto out; }
L_80ACB6C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ACB6E: cyc -= 2; r14 = 0x80ABB72u;
L_80ACB70: cyc -= 2; { u32 t = r14 + 3998; r14 = 0x80ACB73u; pc = t & ~1u; goto out; }
L_80ACB72: cyc -= 2; { pc = 0x80ACBA6u; goto out; }
    pc = 0x80ACB74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9391(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB78u: goto L_80ACB78;
    case 0x80ACB7Au: goto L_80ACB7A;
    case 0x80ACB7Cu: goto L_80ACB7C;
    case 0x80ACB7Eu: goto L_80ACB7E;
    case 0x80ACB80u: goto L_80ACB80;
    case 0x80ACB82u: goto L_80ACB82;
    case 0x80ACB84u: goto L_80ACB84;
    case 0x80ACB86u: goto L_80ACB86;
    case 0x80ACB88u: goto L_80ACB88;
    default: goto bad;
    }
L_80ACB78: cyc -= 2; r1 = 0x8131740u;
L_80ACB7A: cyc -= 2; r0 = 0x2032EC0u;
L_80ACB7C: cyc -= 2; r0 = rd8(r0 + 2);
L_80ACB7E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80ACB80: cyc -= 2; ADDS(r0, r0, r1);
L_80ACB82: cyc -= 2; r0 = ldr32(r0 + 0);
L_80ACB84: cyc -= 2; r14 = 0x8000B88u;
L_80ACB86: cyc -= 2; { u32 t = r14 + 946; r14 = 0x80ACB89u; pc = t & ~1u; goto out; }
L_80ACB88: cyc -= 2; { pc = 0x80ACBA6u; goto out; }
    pc = 0x80ACB8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9392(void)
{
    REGS();
    switch (pc) {
    case 0x80ACB94u: goto L_80ACB94;
    case 0x80ACB96u: goto L_80ACB96;
    case 0x80ACB98u: goto L_80ACB98;
    case 0x80ACB9Au: goto L_80ACB9A;
    case 0x80ACB9Cu: goto L_80ACB9C;
    case 0x80ACB9Eu: goto L_80ACB9E;
    case 0x80ACBA0u: goto L_80ACBA0;
    case 0x80ACBA2u: goto L_80ACBA2;
    case 0x80ACBA4u: goto L_80ACBA4;
    case 0x80ACBA6u: goto L_80ACBA6;
    case 0x80ACBA8u: goto L_80ACBA8;
    case 0x80ACBAAu: goto L_80ACBAA;
    default: goto bad;
    }
L_80ACB94: cyc -= 2; r0 = 0x3000FD0u;
L_80ACB96: cyc -= 2; r0 = rd8(r0 + 0);
L_80ACB98: cyc -= 2; CMP(r0, 0x0u);
L_80ACB9A: cyc -= 2; if (!fz) goto L_80ACBAA;
L_80ACB9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACB9E: cyc -= 2; r14 = 0x801CBA2u;
L_80ACBA0: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x80ACBA3u; pc = t & ~1u; goto out; }
L_80ACBA2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACBA4: cyc -= 2; w8(r4 + 3, r0);
L_80ACBA6: cyc -= 2; r14 = 0x80ACBAAu;
L_80ACBA8: cyc -= 2; { u32 t = r14 + 1298; r14 = 0x80ACBABu; pc = t & ~1u; goto out; }
L_80ACBAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACBACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9393(void)
{
    REGS();
    switch (pc) {
    case 0x80ACBB0u: goto L_80ACBB0;
    case 0x80ACBB2u: goto L_80ACBB2;
    case 0x80ACBB4u: goto L_80ACBB4;
    case 0x80ACBB6u: goto L_80ACBB6;
    case 0x80ACBB8u: goto L_80ACBB8;
    case 0x80ACBBAu: goto L_80ACBBA;
    case 0x80ACBBCu: goto L_80ACBBC;
    case 0x80ACBBEu: goto L_80ACBBE;
    case 0x80ACBC0u: goto L_80ACBC0;
    case 0x80ACBC2u: goto L_80ACBC2;
    case 0x80ACBC4u: goto L_80ACBC4;
    case 0x80ACBC6u: goto L_80ACBC6;
    case 0x80ACBC8u: goto L_80ACBC8;
    case 0x80ACBCAu: goto L_80ACBCA;
    case 0x80ACBCCu: goto L_80ACBCC;
    case 0x80ACBCEu: goto L_80ACBCE;
    case 0x80ACBD0u: goto L_80ACBD0;
    case 0x80ACBD2u: goto L_80ACBD2;
    case 0x80ACBD4u: goto L_80ACBD4;
    case 0x80ACBD6u: goto L_80ACBD6;
    case 0x80ACBD8u: goto L_80ACBD8;
    case 0x80ACBDAu: goto L_80ACBDA;
    case 0x80ACBDCu: goto L_80ACBDC;
    case 0x80ACBDEu: goto L_80ACBDE;
    case 0x80ACBE0u: goto L_80ACBE0;
    case 0x80ACBE2u: goto L_80ACBE2;
    case 0x80ACBE4u: goto L_80ACBE4;
    case 0x80ACBE6u: goto L_80ACBE6;
    case 0x80ACBE8u: goto L_80ACBE8;
    case 0x80ACBEAu: goto L_80ACBEA;
    case 0x80ACBECu: goto L_80ACBEC;
    case 0x80ACBEEu: goto L_80ACBEE;
    case 0x80ACBF0u: goto L_80ACBF0;
    case 0x80ACBF2u: goto L_80ACBF2;
    case 0x80ACBF4u: goto L_80ACBF4;
    case 0x80ACBF6u: goto L_80ACBF6;
    case 0x80ACBF8u: goto L_80ACBF8;
    case 0x80ACBFAu: goto L_80ACBFA;
    case 0x80ACBFCu: goto L_80ACBFC;
    case 0x80ACBFEu: goto L_80ACBFE;
    case 0x80ACC00u: goto L_80ACC00;
    case 0x80ACC02u: goto L_80ACC02;
    case 0x80ACC04u: goto L_80ACC04;
    case 0x80ACC06u: goto L_80ACC06;
    case 0x80ACC08u: goto L_80ACC08;
    default: goto bad;
    }
L_80ACBB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80ACBB2: cyc -= 2; r14 = 0x80ACBB6u;
L_80ACBB4: cyc -= 2; { u32 t = r14 + 1082; r14 = 0x80ACBB7u; pc = t & ~1u; goto out; }
L_80ACBB6: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ACBB8: cyc -= 2; r4 = 0x2000080u;
L_80ACBBA: cyc -= 2; r0 = rd8(r4 + 5);
L_80ACBBC: cyc -= 2; CMP(r0, 0x0u);
L_80ACBBE: cyc -= 2; if (!fz) { pc = 0x80ACC14u; goto out; }
L_80ACBC0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACBC2: cyc -= 2; r14 = 0x801CBC6u;
L_80ACBC4: cyc -= 2; { u32 t = r14 + 3842; r14 = 0x80ACBC7u; pc = t & ~1u; goto out; }
L_80ACBC6: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80ACBC8: cyc -= 2; w8(r4 + 5, r5);
L_80ACBCA: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80ACBCC: cyc -= 2; w16(r4 + 8, r0);
L_80ACBCE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80ACBD0: cyc -= 2; r14 = 0x801CBD4u;
L_80ACBD2: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80ACBD5u; pc = t & ~1u; goto out; }
L_80ACBD4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACBD6: cyc -= 2; r14 = 0x801CBDAu;
L_80ACBD8: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80ACBDBu; pc = t & ~1u; goto out; }
L_80ACBDA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ACBDC: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80ACBDE: cyc -= 2; r0 = rd8(r0 + 7);
L_80ACBE0: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80ACBE2: cyc -= 2; CMP(r0, 0x0u);
L_80ACBE4: cyc -= 2; if (!fz) goto L_80ACBE8;
L_80ACBE6: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ACBE8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80ACBEA: cyc -= 2; r14 = 0x801CBEEu;
L_80ACBEC: cyc -= 2; { u32 t = r14 + 2910; r14 = 0x80ACBEFu; pc = t & ~1u; goto out; }
L_80ACBEE: cyc -= 2; r0 = 0x3000F50u;
L_80ACBF0: cyc -= 2; r1 = ldr16(r0 + 0);
L_80ACBF2: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80ACBF4: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_80ACBF6: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80ACBF8: cyc -= 2; r1 |= r2; NZ(r1);
L_80ACBFA: cyc -= 2; w16(r0 + 0, r1);
L_80ACBFC: cyc -= 2; w16(r0 + 26, r5);
L_80ACBFE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80ACC00: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80ACC02: cyc -= 2; r14 = 0x804FC06u;
L_80ACC04: cyc -= 2; { u32 t = r14 + 138; r14 = 0x80ACC07u; pc = t & ~1u; goto out; }
L_80ACC06: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ACC08: cyc -= 2; { pc = 0x80ACC1Au; goto out; }
    pc = 0x80ACC0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9394(void)
{
    REGS();
    switch (pc) {
    case 0x80ACC14u: goto L_80ACC14;
    case 0x80ACC16u: goto L_80ACC16;
    case 0x80ACC18u: goto L_80ACC18;
    case 0x80ACC1Au: goto L_80ACC1A;
    case 0x80ACC1Cu: goto L_80ACC1C;
    case 0x80ACC1Eu: goto L_80ACC1E;
    case 0x80ACC20u: goto L_80ACC20;
    case 0x80ACC22u: goto L_80ACC22;
    case 0x80ACC24u: goto L_80ACC24;
    case 0x80ACC26u: goto L_80ACC26;
    case 0x80ACC28u: goto L_80ACC28;
    default: goto bad;
    }
L_80ACC14: cyc -= 2; CMP(r1, 0x1u);
L_80ACC16: cyc -= 2; if (!fz) goto L_80ACC1A;
L_80ACC18: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80ACC1A: cyc -= 2; CMP(r1, 0x2u);
L_80ACC1C: cyc -= 2; if (!fz) goto L_80ACC28;
L_80ACC1E: cyc -= 2; r1 = 0x2000010u;
L_80ACC20: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACC22: cyc -= 2; w8(r1 + 5, r0);
L_80ACC24: cyc -= 2; r14 = 0x80ABC28u;
L_80ACC26: cyc -= 2; { u32 t = r14 + 3816; r14 = 0x80ACC29u; pc = t & ~1u; goto out; }
L_80ACC28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACC2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9395(void)
{
    REGS();
    switch (pc) {
    case 0x80ACC30u: goto L_80ACC30;
    case 0x80ACC32u: goto L_80ACC32;
    case 0x80ACC34u: goto L_80ACC34;
    case 0x80ACC36u: goto L_80ACC36;
    case 0x80ACC38u: goto L_80ACC38;
    case 0x80ACC3Au: goto L_80ACC3A;
    case 0x80ACC3Cu: goto L_80ACC3C;
    case 0x80ACC3Eu: goto L_80ACC3E;
    case 0x80ACC40u: goto L_80ACC40;
    case 0x80ACC42u: goto L_80ACC42;
    case 0x80ACC44u: goto L_80ACC44;
    case 0x80ACC46u: goto L_80ACC46;
    case 0x80ACC48u: goto L_80ACC48;
    case 0x80ACC4Au: goto L_80ACC4A;
    default: goto bad;
    }
L_80ACC30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80ACC32: cyc -= 2; r5 = 0x2000080u;
L_80ACC34: cyc -= 2; r0 = rd8(r5 + 18);
L_80ACC36: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ACC38: cyc -= 2; w8(r5 + 18, r0);
L_80ACC3A: cyc -= 2; r0 = rd8(r5 + 5);
L_80ACC3C: cyc -= 2; CMP(r0, 0x1u);
L_80ACC3E: cyc -= 2; if (!fz) goto L_80ACC42;
L_80ACC40: cyc -= 2; { pc = 0x80ACD44u; goto out; }
L_80ACC42: cyc -= 2; CMP(r0, 0x1u);
L_80ACC44: cyc -= 2; if (!fz && fn == fv) { pc = 0x80ACC50u; goto out; }
L_80ACC46: cyc -= 2; CMP(r0, 0x0u);
L_80ACC48: cyc -= 2; if (fz) { pc = 0x80ACC58u; goto out; }
L_80ACC4A: cyc -= 2; { pc = 0x80ACD7Cu; goto out; }
    pc = 0x80ACC4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9396(void)
{
    REGS();
    switch (pc) {
    case 0x80ACC50u: goto L_80ACC50;
    case 0x80ACC52u: goto L_80ACC52;
    case 0x80ACC54u: goto L_80ACC54;
    case 0x80ACC56u: goto L_80ACC56;
    case 0x80ACC58u: goto L_80ACC58;
    case 0x80ACC5Au: goto L_80ACC5A;
    case 0x80ACC5Cu: goto L_80ACC5C;
    case 0x80ACC5Eu: goto L_80ACC5E;
    case 0x80ACC60u: goto L_80ACC60;
    case 0x80ACC62u: goto L_80ACC62;
    case 0x80ACC64u: goto L_80ACC64;
    case 0x80ACC66u: goto L_80ACC66;
    case 0x80ACC68u: goto L_80ACC68;
    case 0x80ACC6Au: goto L_80ACC6A;
    case 0x80ACC6Cu: goto L_80ACC6C;
    case 0x80ACC6Eu: goto L_80ACC6E;
    case 0x80ACC70u: goto L_80ACC70;
    case 0x80ACC72u: goto L_80ACC72;
    case 0x80ACC74u: goto L_80ACC74;
    case 0x80ACC76u: goto L_80ACC76;
    case 0x80ACC78u: goto L_80ACC78;
    case 0x80ACC7Au: goto L_80ACC7A;
    case 0x80ACC7Cu: goto L_80ACC7C;
    case 0x80ACC7Eu: goto L_80ACC7E;
    case 0x80ACC80u: goto L_80ACC80;
    case 0x80ACC82u: goto L_80ACC82;
    case 0x80ACC84u: goto L_80ACC84;
    case 0x80ACC86u: goto L_80ACC86;
    case 0x80ACC88u: goto L_80ACC88;
    case 0x80ACC8Au: goto L_80ACC8A;
    case 0x80ACC8Cu: goto L_80ACC8C;
    case 0x80ACC8Eu: goto L_80ACC8E;
    case 0x80ACC90u: goto L_80ACC90;
    case 0x80ACC92u: goto L_80ACC92;
    case 0x80ACC94u: goto L_80ACC94;
    case 0x80ACC96u: goto L_80ACC96;
    case 0x80ACC98u: goto L_80ACC98;
    case 0x80ACC9Au: goto L_80ACC9A;
    case 0x80ACC9Cu: goto L_80ACC9C;
    case 0x80ACC9Eu: goto L_80ACC9E;
    case 0x80ACCA0u: goto L_80ACCA0;
    case 0x80ACCA2u: goto L_80ACCA2;
    case 0x80ACCA4u: goto L_80ACCA4;
    case 0x80ACCA6u: goto L_80ACCA6;
    case 0x80ACCA8u: goto L_80ACCA8;
    case 0x80ACCAAu: goto L_80ACCAA;
    case 0x80ACCACu: goto L_80ACCAC;
    case 0x80ACCAEu: goto L_80ACCAE;
    case 0x80ACCB0u: goto L_80ACCB0;
    case 0x80ACCB2u: goto L_80ACCB2;
    case 0x80ACCB4u: goto L_80ACCB4;
    case 0x80ACCB6u: goto L_80ACCB6;
    case 0x80ACCB8u: goto L_80ACCB8;
    case 0x80ACCBAu: goto L_80ACCBA;
    case 0x80ACCBCu: goto L_80ACCBC;
    case 0x80ACCBEu: goto L_80ACCBE;
    case 0x80ACCC0u: goto L_80ACCC0;
    case 0x80ACCC2u: goto L_80ACCC2;
    case 0x80ACCC4u: goto L_80ACCC4;
    case 0x80ACCC6u: goto L_80ACCC6;
    default: goto bad;
    }
L_80ACC50: cyc -= 2; CMP(r0, 0x2u);
L_80ACC52: cyc -= 2; if (!fz) goto L_80ACC56;
L_80ACC54: cyc -= 2; { pc = 0x80ACD66u; goto out; }
L_80ACC56: cyc -= 2; { pc = 0x80ACD7Cu; goto out; }
L_80ACC58: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80ACC5A: cyc -= 2; w8(r5 + 5, r4);
L_80ACC5C: cyc -= 2; w8(r5 + 6, r0);
L_80ACC5E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80ACC60: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80ACC62: cyc -= 2; w16(r5 + 8, r0);
L_80ACC64: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80ACC66: cyc -= 2; w8(r5 + 4, r0);
L_80ACC68: cyc -= 2; r14 = 0x805DC6Cu;
L_80ACC6A: cyc -= 2; { u32 t = r14 + 1064; r14 = 0x80ACC6Du; pc = t & ~1u; goto out; }
L_80ACC6C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ACC6E: cyc -= 2; r14 = 0x801CC72u;
L_80ACC70: cyc -= 2; { u32 t = r14 + 878; r14 = 0x80ACC73u; pc = t & ~1u; goto out; }
L_80ACC72: cyc -= 2; r14 = 0x80ACC76u;
L_80ACC74: cyc -= 2; { u32 t = r14 + 2142; r14 = 0x80ACC77u; pc = t & ~1u; goto out; }
L_80ACC76: cyc -= 2; r0 = 0x2024490u;
L_80ACC78: cyc -= 2; w8(r0 + 0, r4);
L_80ACC7A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80ACC7C: cyc -= 2; r14 = 0x801CC80u;
L_80ACC7E: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x80ACC81u; pc = t & ~1u; goto out; }
L_80ACC80: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80ACC82: cyc -= 2; { u32 v = r4; fc = (v >> 14) & 1; r4 = v << 18; NZ(r4); }
L_80ACC84: cyc -= 2; r0 = rd8(r4 + 7);
L_80ACC86: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80ACC88: cyc -= 2; CMP(r0, 0x0u);
L_80ACC8A: cyc -= 2; if (!fz) goto L_80ACC8E;
L_80ACC8C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80ACC8E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80ACC90: cyc -= 2; r14 = 0x801CC94u;
L_80ACC92: cyc -= 2; { u32 t = r14 + 2744; r14 = 0x80ACC95u; pc = t & ~1u; goto out; }
L_80ACC94: cyc -= 2; r0 = rd8(r4 + 7);
L_80ACC96: cyc -= 2; CMP(r0, 0x0u);
L_80ACC98: cyc -= 2; if (!fz) { pc = 0x80ACCE0u; goto out; }
L_80ACC9A: cyc -= 2; r2 = 0x3000F50u;
L_80ACC9C: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80ACC9E: cyc -= 2; ADDS(r1, r1, 0x66u);
L_80ACCA0: cyc -= 2; r0 = 0x844u;
L_80ACCA2: cyc -= 2; w16(r1 + 0, r0);
L_80ACCA4: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80ACCA6: cyc -= 2; ADDS(r0, r0, 0xC5u);
L_80ACCA8: cyc -= 2; w16(r1 + 0, r0);
L_80ACCAA: cyc -= 2; r0 = 0x1C09u;
L_80ACCAC: cyc -= 2; w16(r2 + 20, r0);
L_80ACCAE: cyc -= 2; ADDS(r0, r0, 0xF9u);
L_80ACCB0: cyc -= 2; w16(r2 + 32, r0);
L_80ACCB2: cyc -= 2; r0 = 0x1E03u;
L_80ACCB4: cyc -= 2; w16(r2 + 44, r0);
L_80ACCB6: cyc -= 2; r0 = ldr16(r2 + 0);
L_80ACCB8: cyc -= 2; r3 = 0xF0u; NZ(r3);
L_80ACCBA: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_80ACCBC: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80ACCBE: cyc -= 2; r0 |= r1; NZ(r0);
L_80ACCC0: cyc -= 2; w16(r2 + 0, r0);
L_80ACCC2: cyc -= 2; r0 = 0xFF60u;
L_80ACCC4: cyc -= 2; w16(r2 + 24, r0);
L_80ACCC6: cyc -= 2; { pc = 0x80ACD16u; goto out; }
    pc = 0x80ACCC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9397(void)
{
    REGS();
    switch (pc) {
    case 0x80ACCE0u: goto L_80ACCE0;
    case 0x80ACCE2u: goto L_80ACCE2;
    case 0x80ACCE4u: goto L_80ACCE4;
    case 0x80ACCE6u: goto L_80ACCE6;
    case 0x80ACCE8u: goto L_80ACCE8;
    case 0x80ACCEAu: goto L_80ACCEA;
    case 0x80ACCECu: goto L_80ACCEC;
    case 0x80ACCEEu: goto L_80ACCEE;
    case 0x80ACCF0u: goto L_80ACCF0;
    case 0x80ACCF2u: goto L_80ACCF2;
    case 0x80ACCF4u: goto L_80ACCF4;
    case 0x80ACCF6u: goto L_80ACCF6;
    case 0x80ACCF8u: goto L_80ACCF8;
    case 0x80ACCFAu: goto L_80ACCFA;
    case 0x80ACCFCu: goto L_80ACCFC;
    case 0x80ACCFEu: goto L_80ACCFE;
    case 0x80ACD00u: goto L_80ACD00;
    case 0x80ACD02u: goto L_80ACD02;
    case 0x80ACD04u: goto L_80ACD04;
    case 0x80ACD06u: goto L_80ACD06;
    case 0x80ACD08u: goto L_80ACD08;
    case 0x80ACD0Au: goto L_80ACD0A;
    case 0x80ACD0Cu: goto L_80ACD0C;
    case 0x80ACD0Eu: goto L_80ACD0E;
    case 0x80ACD10u: goto L_80ACD10;
    case 0x80ACD12u: goto L_80ACD12;
    case 0x80ACD14u: goto L_80ACD14;
    case 0x80ACD16u: goto L_80ACD16;
    case 0x80ACD18u: goto L_80ACD18;
    case 0x80ACD1Au: goto L_80ACD1A;
    case 0x80ACD1Cu: goto L_80ACD1C;
    case 0x80ACD1Eu: goto L_80ACD1E;
    case 0x80ACD20u: goto L_80ACD20;
    case 0x80ACD22u: goto L_80ACD22;
    case 0x80ACD24u: goto L_80ACD24;
    case 0x80ACD26u: goto L_80ACD26;
    case 0x80ACD28u: goto L_80ACD28;
    default: goto bad;
    }
L_80ACCE0: cyc -= 2; r2 = 0x3000F50u;
L_80ACCE2: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80ACCE4: cyc -= 2; ADDS(r1, r1, 0x66u);
L_80ACCE6: cyc -= 2; r0 = 0x241u;
L_80ACCE8: cyc -= 2; w16(r1 + 0, r0);
L_80ACCEA: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80ACCEC: cyc -= 2; r0 = 0x909u;
L_80ACCEE: cyc -= 2; w16(r1 + 0, r0);
L_80ACCF0: cyc -= 2; r0 = 0x1D02u;
L_80ACCF2: cyc -= 2; w16(r2 + 8, r0);
L_80ACCF4: cyc -= 2; r0 = 0x1E03u;
L_80ACCF6: cyc -= 2; w16(r2 + 20, r0);
L_80ACCF8: cyc -= 2; r0 = 0x7C89u;
L_80ACCFA: cyc -= 2; w16(r2 + 32, r0);
L_80ACCFC: cyc -= 2; r0 = ldr16(r2 + 0);
L_80ACCFE: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ACD00: cyc -= 2; r0 |= r1; NZ(r0);
L_80ACD02: cyc -= 2; r0 |= r6; NZ(r0);
L_80ACD04: cyc -= 2; r3 = 0x98u; NZ(r3);
L_80ACD06: cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r3 = v << 5; NZ(r3); }
L_80ACD08: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80ACD0A: cyc -= 2; r0 |= r1; NZ(r0);
L_80ACD0C: cyc -= 2; w16(r2 + 0, r0);
L_80ACD0E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80ACD10: cyc -= 2; w32(r5 + 44, r0);
L_80ACD12: cyc -= 2; r14 = 0x80ACD16u;
L_80ACD14: cyc -= 2; { u32 t = r14 + 254; r14 = 0x80ACD17u; pc = t & ~1u; goto out; }
L_80ACD16: cyc -= 2; r14 = 0x80A1D1Au;
L_80ACD18: cyc -= 2; { u32 t = r14 + 3346; r14 = 0x80ACD1Bu; pc = t & ~1u; goto out; }
L_80ACD1A: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80ACD1C: cyc -= 2; r14 = 0x80A1D20u;
L_80ACD1E: cyc -= 2; { u32 t = r14 + 3424; r14 = 0x80ACD21u; pc = t & ~1u; goto out; }
L_80ACD20: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80ACD22: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80ACD24: cyc -= 2; r14 = 0x804ED28u;
L_80ACD26: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80ACD29u; pc = t & ~1u; goto out; }
L_80ACD28: cyc -= 2; { pc = 0x80ACDDEu; goto out; }
    pc = 0x80ACD2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9398(void)
{
    REGS();
    switch (pc) {
    case 0x80ACD44u: goto L_80ACD44;
    case 0x80ACD46u: goto L_80ACD46;
    case 0x80ACD48u: goto L_80ACD48;
    case 0x80ACD4Au: goto L_80ACD4A;
    case 0x80ACD4Cu: goto L_80ACD4C;
    case 0x80ACD4Eu: goto L_80ACD4E;
    case 0x80ACD50u: goto L_80ACD50;
    case 0x80ACD52u: goto L_80ACD52;
    case 0x80ACD54u: goto L_80ACD54;
    case 0x80ACD56u: goto L_80ACD56;
    case 0x80ACD58u: goto L_80ACD58;
    case 0x80ACD5Au: goto L_80ACD5A;
    default: goto bad;
    }
L_80ACD44: cyc -= 2; r0 = 0x3000FD0u;
L_80ACD46: cyc -= 2; r0 = rd8(r0 + 0);
L_80ACD48: cyc -= 2; CMP(r0, 0x0u);
L_80ACD4A: cyc -= 2; if (!fz) { pc = 0x80ACE00u; goto out; }
L_80ACD4C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ACD4E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80ACD50: cyc -= 2; r0 = rd8(r0 + 7);
L_80ACD52: cyc -= 2; CMP(r0, 0x0u);
L_80ACD54: cyc -= 2; if (!fz) { pc = 0x80ACD60u; goto out; }
L_80ACD56: cyc -= 2; r14 = 0x80ACD5Au;
L_80ACD58: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80ACD5Bu; pc = t & ~1u; goto out; }
L_80ACD5A: cyc -= 2; { pc = 0x80ACDDEu; goto out; }
    pc = 0x80ACD5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9399(void)
{
    REGS();
    switch (pc) {
    case 0x80ACD60u: goto L_80ACD60;
    case 0x80ACD62u: goto L_80ACD62;
    case 0x80ACD64u: goto L_80ACD64;
    case 0x80ACD66u: goto L_80ACD66;
    case 0x80ACD68u: goto L_80ACD68;
    case 0x80ACD6Au: goto L_80ACD6A;
    case 0x80ACD6Cu: goto L_80ACD6C;
    case 0x80ACD6Eu: goto L_80ACD6E;
    case 0x80ACD70u: goto L_80ACD70;
    case 0x80ACD72u: goto L_80ACD72;
    case 0x80ACD74u: goto L_80ACD74;
    case 0x80ACD76u: goto L_80ACD76;
    case 0x80ACD78u: goto L_80ACD78;
    case 0x80ACD7Au: goto L_80ACD7A;
    case 0x80ACD7Cu: goto L_80ACD7C;
    case 0x80ACD7Eu: goto L_80ACD7E;
    case 0x80ACD80u: goto L_80ACD80;
    case 0x80ACD82u: goto L_80ACD82;
    case 0x80ACD84u: goto L_80ACD84;
    case 0x80ACD86u: goto L_80ACD86;
    case 0x80ACD88u: goto L_80ACD88;
    case 0x80ACD8Au: goto L_80ACD8A;
    case 0x80ACD8Cu: goto L_80ACD8C;
    case 0x80ACD8Eu: goto L_80ACD8E;
    case 0x80ACD90u: goto L_80ACD90;
    case 0x80ACD92u: goto L_80ACD92;
    case 0x80ACD94u: goto L_80ACD94;
    case 0x80ACD96u: goto L_80ACD96;
    case 0x80ACD98u: goto L_80ACD98;
    case 0x80ACD9Au: goto L_80ACD9A;
    case 0x80ACD9Cu: goto L_80ACD9C;
    case 0x80ACD9Eu: goto L_80ACD9E;
    case 0x80ACDA0u: goto L_80ACDA0;
    case 0x80ACDA2u: goto L_80ACDA2;
    case 0x80ACDA4u: goto L_80ACDA4;
    case 0x80ACDA6u: goto L_80ACDA6;
    case 0x80ACDA8u: goto L_80ACDA8;
    case 0x80ACDAAu: goto L_80ACDAA;
    case 0x80ACDACu: goto L_80ACDAC;
    case 0x80ACDAEu: goto L_80ACDAE;
    case 0x80ACDB0u: goto L_80ACDB0;
    case 0x80ACDB2u: goto L_80ACDB2;
    case 0x80ACDB4u: goto L_80ACDB4;
    case 0x80ACDB6u: goto L_80ACDB6;
    case 0x80ACDB8u: goto L_80ACDB8;
    case 0x80ACDBAu: goto L_80ACDBA;
    case 0x80ACDBCu: goto L_80ACDBC;
    case 0x80ACDBEu: goto L_80ACDBE;
    case 0x80ACDC0u: goto L_80ACDC0;
    case 0x80ACDC2u: goto L_80ACDC2;
    case 0x80ACDC4u: goto L_80ACDC4;
    case 0x80ACDC6u: goto L_80ACDC6;
    case 0x80ACDC8u: goto L_80ACDC8;
    case 0x80ACDCAu: goto L_80ACDCA;
    case 0x80ACDCCu: goto L_80ACDCC;
    case 0x80ACDCEu: goto L_80ACDCE;
    case 0x80ACDD0u: goto L_80ACDD0;
    case 0x80ACDD2u: goto L_80ACDD2;
    case 0x80ACDD4u: goto L_80ACDD4;
    case 0x80ACDD6u: goto L_80ACDD6;
    case 0x80ACDD8u: goto L_80ACDD8;
    case 0x80ACDDAu: goto L_80ACDDA;
    case 0x80ACDDCu: goto L_80ACDDC;
    case 0x80ACDDEu: goto L_80ACDDE;
    case 0x80ACDE0u: goto L_80ACDE0;
    case 0x80ACDE2u: goto L_80ACDE2;
    case 0x80ACDE4u: goto L_80ACDE4;
    case 0x80ACDE6u: goto L_80ACDE6;
    case 0x80ACDE8u: goto L_80ACDE8;
    case 0x80ACDEAu: goto L_80ACDEA;
    case 0x80ACDECu: goto L_80ACDEC;
    case 0x80ACDEEu: goto L_80ACDEE;
    case 0x80ACDF0u: goto L_80ACDF0;
    case 0x80ACDF2u: goto L_80ACDF2;
    case 0x80ACDF4u: goto L_80ACDF4;
    case 0x80ACDF6u: goto L_80ACDF6;
    case 0x80ACDF8u: goto L_80ACDF8;
    case 0x80ACDFAu: goto L_80ACDFA;
    case 0x80ACDFCu: goto L_80ACDFC;
    case 0x80ACDFEu: goto L_80ACDFE;
    case 0x80ACE00u: goto L_80ACE00;
    default: goto bad;
    }
L_80ACD60: cyc -= 2; r14 = 0x80ACD64u;
L_80ACD62: cyc -= 2; { u32 t = r14 + 428; r14 = 0x80ACD65u; pc = t & ~1u; goto out; }
L_80ACD64: cyc -= 2; goto L_80ACDDE;
L_80ACD66: cyc -= 2; r14 = 0x80ACD6Au;
L_80ACD68: cyc -= 2; { u32 t = r14 + 646; r14 = 0x80ACD6Bu; pc = t & ~1u; goto out; }
L_80ACD6A: cyc -= 2; CMP(r0, 0x0u);
L_80ACD6C: cyc -= 2; if (fz) goto L_80ACDDE;
L_80ACD6E: cyc -= 2; r0 = 0xE1u; NZ(r0);
L_80ACD70: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80ACD72: cyc -= 2; w16(r5 + 8, r0);
L_80ACD74: cyc -= 2; r0 = rd8(r5 + 5);
L_80ACD76: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ACD78: cyc -= 2; w8(r5 + 5, r0);
L_80ACD7A: cyc -= 2; goto L_80ACDDE;
L_80ACD7C: cyc -= 2; r14 = 0x80ACD80u;
L_80ACD7E: cyc -= 2; { u32 t = r14 + 624; r14 = 0x80ACD81u; pc = t & ~1u; goto out; }
L_80ACD80: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80ACD82: cyc -= 2; CMP(r4, 0x0u);
L_80ACD84: cyc -= 2; if (fz) goto L_80ACDA0;
L_80ACD86: cyc -= 2; CMP(r4, 0x2u);
L_80ACD88: cyc -= 2; if (!fz) goto L_80ACD92;
L_80ACD8A: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80ACD8C: cyc -= 2; r14 = 0x80A1D90u;
L_80ACD8E: cyc -= 2; { u32 t = r14 + 3312; r14 = 0x80ACD91u; pc = t & ~1u; goto out; }
L_80ACD90: cyc -= 2; goto L_80ACD94;
L_80ACD92: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80ACD94: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80ACD96: cyc -= 2; r14 = 0x80ABD9Au;
L_80ACD98: cyc -= 2; { u32 t = r14 + 3446; r14 = 0x80ACD9Bu; pc = t & ~1u; goto out; }
L_80ACD9A: cyc -= 2; r0 = 0x80080000u;
L_80ACD9C: cyc -= 2; r14 = 0x80A1DA0u;
L_80ACD9E: cyc -= 2; { u32 t = r14 + 3296; r14 = 0x80ACDA1u; pc = t & ~1u; goto out; }
L_80ACDA0: cyc -= 2; r4 = 0x3001010u;
L_80ACDA2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80ACDA4: cyc -= 2; w16(r4 + 4, r0);
L_80ACDA6: cyc -= 2; w16(r4 + 6, r0);
L_80ACDA8: cyc -= 2; r0 = 0xE020u;
L_80ACDAA: cyc -= 2; w16(r4 + 8, r0);
L_80ACDAC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80ACDAE: cyc -= 2; w16(r4 + 0, r0);
L_80ACDB0: cyc -= 2; r0 = 0x98u; NZ(r0);
L_80ACDB2: cyc -= 2; w16(r4 + 2, r0);
L_80ACDB4: cyc -= 2; r5 = 0xFFu; NZ(r5);
L_80ACDB6: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80ACDB8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ACDBA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80ACDBC: cyc -= 2; r14 = 0x80ACDC0u;
L_80ACDBE: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x80ACDC1u; pc = t & ~1u; goto out; }
L_80ACDC0: cyc -= 2; r0 = 0x2000080u;
L_80ACDC2: cyc -= 2; r1 = ldr16(r0 + 8);
L_80ACDC4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80ACDC6: cyc -= 2; r0 &= r1; NZ(r0);
L_80ACDC8: cyc -= 2; CMP(r0, 0x0u);
L_80ACDCA: cyc -= 2; if (!fz) goto L_80ACDDE;
L_80ACDCC: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80ACDCE: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80ACDD0: cyc -= 2; w16(r4 + 8, r0);
L_80ACDD2: cyc -= 2; r0 = 0x84u; NZ(r0);
L_80ACDD4: cyc -= 2; w16(r4 + 2, r0);
L_80ACDD6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80ACDD8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ACDDA: cyc -= 2; r14 = 0x80ACDDEu;
L_80ACDDC: cyc -= 2; { u32 t = r14 + 986; r14 = 0x80ACDDFu; pc = t & ~1u; goto out; }
L_80ACDDE: cyc -= 2; r2 = 0x2000080u;
L_80ACDE0: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ACDE2: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80ACDE4: cyc -= 2; r1 = rd8(r0 + 7);
L_80ACDE6: cyc -= 2; r0 = rd8(r2 + 4);
L_80ACDE8: cyc -= 2; CMP(r0, r1);
L_80ACDEA: cyc -= 2; if (fz) goto L_80ACDF4;
L_80ACDEC: cyc -= 2; w8(r2 + 4, r1);
L_80ACDEE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80ACDF0: cyc -= 2; r14 = 0x801CDF4u;
L_80ACDF2: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80ACDF5u; pc = t & ~1u; goto out; }
L_80ACDF4: cyc -= 2; r14 = 0x80ACDF8u;
L_80ACDF6: cyc -= 2; { u32 t = r14 + 584; r14 = 0x80ACDF9u; pc = t & ~1u; goto out; }
L_80ACDF8: cyc -= 2; r14 = 0x805DDFCu;
L_80ACDFA: cyc -= 2; { u32 t = r14 + 588; r14 = 0x80ACDFDu; pc = t & ~1u; goto out; }
L_80ACDFC: cyc -= 2; r14 = 0x80ACE00u;
L_80ACDFE: cyc -= 2; { u32 t = r14 + 852; r14 = 0x80ACE01u; pc = t & ~1u; goto out; }
L_80ACE00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACE02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9400(void)
{
    REGS();
    switch (pc) {
    case 0x80ACE14u: goto L_80ACE14;
    case 0x80ACE16u: goto L_80ACE16;
    case 0x80ACE18u: goto L_80ACE18;
    case 0x80ACE1Au: goto L_80ACE1A;
    case 0x80ACE1Cu: goto L_80ACE1C;
    case 0x80ACE1Eu: goto L_80ACE1E;
    case 0x80ACE20u: goto L_80ACE20;
    case 0x80ACE22u: goto L_80ACE22;
    case 0x80ACE24u: goto L_80ACE24;
    case 0x80ACE26u: goto L_80ACE26;
    case 0x80ACE28u: goto L_80ACE28;
    case 0x80ACE2Au: goto L_80ACE2A;
    case 0x80ACE2Cu: goto L_80ACE2C;
    case 0x80ACE2Eu: goto L_80ACE2E;
    case 0x80ACE30u: goto L_80ACE30;
    case 0x80ACE32u: goto L_80ACE32;
    case 0x80ACE34u: goto L_80ACE34;
    case 0x80ACE36u: goto L_80ACE36;
    case 0x80ACE38u: goto L_80ACE38;
    case 0x80ACE3Au: goto L_80ACE3A;
    case 0x80ACE3Cu: goto L_80ACE3C;
    case 0x80ACE3Eu: goto L_80ACE3E;
    case 0x80ACE40u: goto L_80ACE40;
    case 0x80ACE42u: goto L_80ACE42;
    case 0x80ACE44u: goto L_80ACE44;
    case 0x80ACE46u: goto L_80ACE46;
    default: goto bad;
    }
L_80ACE14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80ACE16: cyc -= 2; r13 -= 20;
L_80ACE18: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80ACE1A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80ACE1C: cyc -= 2; w32(r13 + 4, r0);
L_80ACE1E: cyc -= 2; w32(r13 + 0, r0);
L_80ACE20: cyc -= 2; r1 = r13;
L_80ACE22: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80ACE24: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80ACE26: cyc -= 2; w16(r1 + 8, r0);
L_80ACE28: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80ACE2A: cyc -= 2; w16(r1 + 10, r0);
L_80ACE2C: cyc -= 2; r0 = r13;
L_80ACE2E: cyc -= 2; w16(r0 + 16, r2);
L_80ACE30: cyc -= 2; r2 = r13;
L_80ACE32: cyc -= 2; r0 = 0x2000080u;
L_80ACE34: cyc -= 2; r0 = ldr32(r0 + 44);
L_80ACE36: cyc -= 2; w16(r1 + 12, r0);
L_80ACE38: cyc -= 2; w16(r2 + 14, r0);
L_80ACE3A: cyc -= 2; r1 = 0x3000F88u;
L_80ACE3C: cyc -= 2; r0 = r13;
L_80ACE3E: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80ACE40: cyc -= 2; r14 = 0x80AFE44u;
L_80ACE42: cyc -= 2; { u32 t = r14 + 3040; r14 = 0x80ACE45u; pc = t & ~1u; goto out; }
L_80ACE44: cyc -= 2; r13 += 20;
L_80ACE46: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACE48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9401(void)
{
    REGS();
    switch (pc) {
    case 0x80ACE50u: goto L_80ACE50;
    case 0x80ACE52u: goto L_80ACE52;
    case 0x80ACE54u: goto L_80ACE54;
    case 0x80ACE56u: goto L_80ACE56;
    case 0x80ACE58u: goto L_80ACE58;
    case 0x80ACE5Au: goto L_80ACE5A;
    case 0x80ACE5Cu: goto L_80ACE5C;
    case 0x80ACE5Eu: goto L_80ACE5E;
    case 0x80ACE60u: goto L_80ACE60;
    case 0x80ACE62u: goto L_80ACE62;
    default: goto bad;
    }
L_80ACE50: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80ACE52: cyc -= 2; r4 = 0x2000080u;
L_80ACE54: cyc -= 2; r0 = rd8(r4 + 6);
L_80ACE56: cyc -= 2; CMP(r0, 0x1u);
L_80ACE58: cyc -= 2; if (fz) { pc = 0x80ACEC8u; goto out; }
L_80ACE5A: cyc -= 2; CMP(r0, 0x1u);
L_80ACE5C: cyc -= 2; if (!fz && fn == fv) { pc = 0x80ACE68u; goto out; }
L_80ACE5E: cyc -= 2; CMP(r0, 0x0u);
L_80ACE60: cyc -= 2; if (fz) { pc = 0x80ACE6Eu; goto out; }
L_80ACE62: cyc -= 2; { pc = 0x80ACF0Eu; goto out; }
    pc = 0x80ACE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9402(void)
{
    REGS();
    switch (pc) {
    case 0x80ACE68u: goto L_80ACE68;
    case 0x80ACE6Au: goto L_80ACE6A;
    case 0x80ACE6Cu: goto L_80ACE6C;
    case 0x80ACE6Eu: goto L_80ACE6E;
    case 0x80ACE70u: goto L_80ACE70;
    case 0x80ACE72u: goto L_80ACE72;
    case 0x80ACE74u: goto L_80ACE74;
    case 0x80ACE76u: goto L_80ACE76;
    case 0x80ACE78u: goto L_80ACE78;
    case 0x80ACE7Au: goto L_80ACE7A;
    case 0x80ACE7Cu: goto L_80ACE7C;
    case 0x80ACE7Eu: goto L_80ACE7E;
    case 0x80ACE80u: goto L_80ACE80;
    case 0x80ACE82u: goto L_80ACE82;
    case 0x80ACE84u: goto L_80ACE84;
    case 0x80ACE86u: goto L_80ACE86;
    case 0x80ACE88u: goto L_80ACE88;
    case 0x80ACE8Au: goto L_80ACE8A;
    case 0x80ACE8Cu: goto L_80ACE8C;
    case 0x80ACE8Eu: goto L_80ACE8E;
    case 0x80ACE90u: goto L_80ACE90;
    case 0x80ACE92u: goto L_80ACE92;
    case 0x80ACE94u: goto L_80ACE94;
    case 0x80ACE96u: goto L_80ACE96;
    case 0x80ACE98u: goto L_80ACE98;
    case 0x80ACE9Au: goto L_80ACE9A;
    case 0x80ACE9Cu: goto L_80ACE9C;
    case 0x80ACE9Eu: goto L_80ACE9E;
    case 0x80ACEA0u: goto L_80ACEA0;
    case 0x80ACEA2u: goto L_80ACEA2;
    case 0x80ACEA4u: goto L_80ACEA4;
    case 0x80ACEA6u: goto L_80ACEA6;
    case 0x80ACEA8u: goto L_80ACEA8;
    case 0x80ACEAAu: goto L_80ACEAA;
    case 0x80ACEACu: goto L_80ACEAC;
    case 0x80ACEAEu: goto L_80ACEAE;
    case 0x80ACEB0u: goto L_80ACEB0;
    case 0x80ACEB2u: goto L_80ACEB2;
    case 0x80ACEB4u: goto L_80ACEB4;
    case 0x80ACEB6u: goto L_80ACEB6;
    case 0x80ACEB8u: goto L_80ACEB8;
    default: goto bad;
    }
L_80ACE68: cyc -= 2; CMP(r0, 0x2u);
L_80ACE6A: cyc -= 2; if (fz) { pc = 0x80ACEFCu; goto out; }
L_80ACE6C: cyc -= 2; { pc = 0x80ACF0Eu; goto out; }
L_80ACE6E: cyc -= 2; r6 = 0x3000FD0u;
L_80ACE70: cyc -= 2; r5 = rd8(r6 + 0);
L_80ACE72: cyc -= 2; CMP(r5, 0x0u);
L_80ACE74: cyc -= 2; if (!fz) { pc = 0x80ACF0Eu; goto out; }
L_80ACE76: cyc -= 2; r1 = rd8(r4 + 18);
L_80ACE78: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACE7A: cyc -= 2; r0 &= r1; NZ(r0);
L_80ACE7C: cyc -= 2; CMP(r0, 0x0u);
L_80ACE7E: cyc -= 2; if (!fz) goto L_80ACE88;
L_80ACE80: cyc -= 2; r1 = 0x3000F50u;
L_80ACE82: cyc -= 2; r0 = ldr16(r1 + 24);
L_80ACE84: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ACE86: cyc -= 2; w16(r1 + 24, r0);
L_80ACE88: cyc -= 2; r14 = 0x80ACE8Cu;
L_80ACE8A: cyc -= 2; { u32 t = r14 + 356; r14 = 0x80ACE8Du; pc = t & ~1u; goto out; }
L_80ACE8C: cyc -= 2; CMP(r0, 0x2u);
L_80ACE8E: cyc -= 2; if (fz) goto L_80ACE98;
L_80ACE90: cyc -= 2; r0 = 0x3000F50u;
L_80ACE92: cyc -= 2; r0 = ldr16(r0 + 24);
L_80ACE94: cyc -= 2; CMP(r0, 0x0u);
L_80ACE96: cyc -= 2; if (!fz) { pc = 0x80ACF0Eu; goto out; }
L_80ACE98: cyc -= 2; r0 = rd8(r4 + 6);
L_80ACE9A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ACE9C: cyc -= 2; w8(r4 + 6, r0);
L_80ACE9E: cyc -= 2; r1 = 0x3000F50u;
L_80ACEA0: cyc -= 2; w16(r1 + 24, r5);
L_80ACEA2: cyc -= 2; r0 = 0xC09u;
L_80ACEA4: cyc -= 2; w16(r1 + 20, r0);
L_80ACEA6: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80ACEA8: cyc -= 2; w32(r6 + 4, r0);
L_80ACEAA: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80ACEAC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80ACEAE: cyc -= 2; r14 = 0x804EEB2u;
L_80ACEB0: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x80ACEB3u; pc = t & ~1u; goto out; }
L_80ACEB2: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_80ACEB4: cyc -= 2; r14 = 0x80A1EB8u;
L_80ACEB6: cyc -= 2; { u32 t = r14 + 3016; r14 = 0x80ACEB9u; pc = t & ~1u; goto out; }
L_80ACEB8: cyc -= 2; { pc = 0x80ACF0Eu; goto out; }
    pc = 0x80ACEBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9403(void)
{
    REGS();
    switch (pc) {
    case 0x80ACEC8u: goto L_80ACEC8;
    case 0x80ACECAu: goto L_80ACECA;
    case 0x80ACECCu: goto L_80ACECC;
    case 0x80ACECEu: goto L_80ACECE;
    case 0x80ACED0u: goto L_80ACED0;
    case 0x80ACED2u: goto L_80ACED2;
    case 0x80ACED4u: goto L_80ACED4;
    case 0x80ACED6u: goto L_80ACED6;
    case 0x80ACED8u: goto L_80ACED8;
    case 0x80ACEDAu: goto L_80ACEDA;
    case 0x80ACEDCu: goto L_80ACEDC;
    case 0x80ACEDEu: goto L_80ACEDE;
    case 0x80ACEE0u: goto L_80ACEE0;
    case 0x80ACEE2u: goto L_80ACEE2;
    case 0x80ACEE4u: goto L_80ACEE4;
    case 0x80ACEE6u: goto L_80ACEE6;
    case 0x80ACEE8u: goto L_80ACEE8;
    case 0x80ACEEAu: goto L_80ACEEA;
    case 0x80ACEECu: goto L_80ACEEC;
    case 0x80ACEEEu: goto L_80ACEEE;
    case 0x80ACEF0u: goto L_80ACEF0;
    case 0x80ACEF2u: goto L_80ACEF2;
    case 0x80ACEF4u: goto L_80ACEF4;
    case 0x80ACEF6u: goto L_80ACEF6;
    default: goto bad;
    }
L_80ACEC8: cyc -= 2; r1 = 0x3000FD0u;
L_80ACECA: cyc -= 2; r5 = rd8(r1 + 0);
L_80ACECC: cyc -= 2; CMP(r5, 0x0u);
L_80ACECE: cyc -= 2; if (!fz) { pc = 0x80ACF0Eu; goto out; }
L_80ACED0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACED2: cyc -= 2; SUBS(r0, 0u, r0);
L_80ACED4: cyc -= 2; w32(r1 + 4, r0);
L_80ACED6: cyc -= 2; r0 = rd8(r4 + 6);
L_80ACED8: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ACEDA: cyc -= 2; w8(r4 + 6, r0);
L_80ACEDC: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80ACEDE: cyc -= 2; w16(r4 + 8, r0);
L_80ACEE0: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80ACEE2: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ACEE4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80ACEE6: cyc -= 2; r14 = 0x80A1EEAu;
L_80ACEE8: cyc -= 2; { u32 t = r14 + 658; r14 = 0x80ACEEBu; pc = t & ~1u; goto out; }
L_80ACEEA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80ACEEC: cyc -= 2; CMP(r1, 0x0u);
L_80ACEEE: cyc -= 2; if (fz) { pc = 0x80ACF0Eu; goto out; }
L_80ACEF0: cyc -= 2; w16(r1 + 46, r5);
L_80ACEF2: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80ACEF4: cyc -= 2; w16(r1 + 50, r0);
L_80ACEF6: cyc -= 2; { pc = 0x80ACF0Eu; goto out; }
    pc = 0x80ACEF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9404(void)
{
    REGS();
    switch (pc) {
    case 0x80ACEFCu: goto L_80ACEFC;
    case 0x80ACEFEu: goto L_80ACEFE;
    case 0x80ACF00u: goto L_80ACF00;
    case 0x80ACF02u: goto L_80ACF02;
    case 0x80ACF04u: goto L_80ACF04;
    case 0x80ACF06u: goto L_80ACF06;
    case 0x80ACF08u: goto L_80ACF08;
    case 0x80ACF0Au: goto L_80ACF0A;
    case 0x80ACF0Cu: goto L_80ACF0C;
    case 0x80ACF0Eu: goto L_80ACF0E;
    case 0x80ACF10u: goto L_80ACF10;
    case 0x80ACF12u: goto L_80ACF12;
    case 0x80ACF14u: goto L_80ACF14;
    case 0x80ACF16u: goto L_80ACF16;
    case 0x80ACF18u: goto L_80ACF18;
    case 0x80ACF1Au: goto L_80ACF1A;
    case 0x80ACF1Cu: goto L_80ACF1C;
    case 0x80ACF1Eu: goto L_80ACF1E;
    case 0x80ACF20u: goto L_80ACF20;
    case 0x80ACF22u: goto L_80ACF22;
    default: goto bad;
    }
L_80ACEFC: cyc -= 2; r14 = 0x80ACF00u;
L_80ACEFE: cyc -= 2; { u32 t = r14 + 240; r14 = 0x80ACF01u; pc = t & ~1u; goto out; }
L_80ACF00: cyc -= 2; CMP(r0, 0x0u);
L_80ACF02: cyc -= 2; if (fz) goto L_80ACF0E;
L_80ACF04: cyc -= 2; r0 = rd8(r4 + 5);
L_80ACF06: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ACF08: cyc -= 2; w8(r4 + 5, r0);
L_80ACF0A: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80ACF0C: cyc -= 2; w16(r4 + 8, r0);
L_80ACF0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80ACF10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80ACF12: cyc -= 2; r1 = 0x2000080u;
L_80ACF14: cyc -= 2; r0 = rd8(r1 + 6);
L_80ACF16: cyc -= 2; CMP(r0, 0x1u);
L_80ACF18: cyc -= 2; if (fz) { pc = 0x80ACF58u; goto out; }
L_80ACF1A: cyc -= 2; CMP(r0, 0x1u);
L_80ACF1C: cyc -= 2; if (!fz && fn == fv) { pc = 0x80ACF28u; goto out; }
L_80ACF1E: cyc -= 2; CMP(r0, 0x0u);
L_80ACF20: cyc -= 2; if (fz) { pc = 0x80ACF2Eu; goto out; }
L_80ACF22: cyc -= 2; { pc = 0x80ACFB2u; goto out; }
    pc = 0x80ACF24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9405(void)
{
    REGS();
    switch (pc) {
    case 0x80ACF28u: goto L_80ACF28;
    case 0x80ACF2Au: goto L_80ACF2A;
    case 0x80ACF2Cu: goto L_80ACF2C;
    case 0x80ACF2Eu: goto L_80ACF2E;
    case 0x80ACF30u: goto L_80ACF30;
    case 0x80ACF32u: goto L_80ACF32;
    case 0x80ACF34u: goto L_80ACF34;
    case 0x80ACF36u: goto L_80ACF36;
    case 0x80ACF38u: goto L_80ACF38;
    case 0x80ACF3Au: goto L_80ACF3A;
    case 0x80ACF3Cu: goto L_80ACF3C;
    case 0x80ACF3Eu: goto L_80ACF3E;
    case 0x80ACF40u: goto L_80ACF40;
    case 0x80ACF42u: goto L_80ACF42;
    case 0x80ACF44u: goto L_80ACF44;
    case 0x80ACF46u: goto L_80ACF46;
    case 0x80ACF48u: goto L_80ACF48;
    case 0x80ACF4Au: goto L_80ACF4A;
    case 0x80ACF4Cu: goto L_80ACF4C;
    case 0x80ACF4Eu: goto L_80ACF4E;
    default: goto bad;
    }
L_80ACF28: cyc -= 2; CMP(r0, 0x2u);
L_80ACF2A: cyc -= 2; if (fz) { pc = 0x80ACF80u; goto out; }
L_80ACF2C: cyc -= 2; { pc = 0x80ACFB2u; goto out; }
L_80ACF2E: cyc -= 2; r0 = 0x3000FD0u;
L_80ACF30: cyc -= 2; r0 = rd8(r0 + 0);
L_80ACF32: cyc -= 2; CMP(r0, 0x0u);
L_80ACF34: cyc -= 2; if (!fz) { pc = 0x80ACFCEu; goto out; }
L_80ACF36: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACF38: cyc -= 2; w8(r1 + 6, r0);
L_80ACF3A: cyc -= 2; r2 = 0x3000F50u;
L_80ACF3C: cyc -= 2; r1 = ldr16(r2 + 0);
L_80ACF3E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80ACF40: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_80ACF42: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80ACF44: cyc -= 2; r0 |= r1; NZ(r0);
L_80ACF46: cyc -= 2; w16(r2 + 0, r0);
L_80ACF48: cyc -= 2; r0 = 0xF6u; NZ(r0);
L_80ACF4A: cyc -= 2; r14 = 0x80A1F4Eu;
L_80ACF4C: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80ACF4Fu; pc = t & ~1u; goto out; }
L_80ACF4E: cyc -= 2; { pc = 0x80ACFCEu; goto out; }
    pc = 0x80ACF50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9406(void)
{
    REGS();
    switch (pc) {
    case 0x80ACF58u: goto L_80ACF58;
    case 0x80ACF5Au: goto L_80ACF5A;
    case 0x80ACF5Cu: goto L_80ACF5C;
    case 0x80ACF5Eu: goto L_80ACF5E;
    case 0x80ACF60u: goto L_80ACF60;
    case 0x80ACF62u: goto L_80ACF62;
    case 0x80ACF64u: goto L_80ACF64;
    case 0x80ACF66u: goto L_80ACF66;
    case 0x80ACF68u: goto L_80ACF68;
    case 0x80ACF6Au: goto L_80ACF6A;
    case 0x80ACF6Cu: goto L_80ACF6C;
    case 0x80ACF6Eu: goto L_80ACF6E;
    case 0x80ACF70u: goto L_80ACF70;
    case 0x80ACF72u: goto L_80ACF72;
    case 0x80ACF74u: goto L_80ACF74;
    case 0x80ACF76u: goto L_80ACF76;
    case 0x80ACF78u: goto L_80ACF78;
    case 0x80ACF7Au: goto L_80ACF7A;
    case 0x80ACF7Cu: goto L_80ACF7C;
    case 0x80ACF7Eu: goto L_80ACF7E;
    case 0x80ACF80u: goto L_80ACF80;
    case 0x80ACF82u: goto L_80ACF82;
    case 0x80ACF84u: goto L_80ACF84;
    case 0x80ACF86u: goto L_80ACF86;
    case 0x80ACF88u: goto L_80ACF88;
    case 0x80ACF8Au: goto L_80ACF8A;
    case 0x80ACF8Cu: goto L_80ACF8C;
    case 0x80ACF8Eu: goto L_80ACF8E;
    case 0x80ACF90u: goto L_80ACF90;
    case 0x80ACF92u: goto L_80ACF92;
    case 0x80ACF94u: goto L_80ACF94;
    case 0x80ACF96u: goto L_80ACF96;
    case 0x80ACF98u: goto L_80ACF98;
    case 0x80ACF9Au: goto L_80ACF9A;
    case 0x80ACF9Cu: goto L_80ACF9C;
    case 0x80ACF9Eu: goto L_80ACF9E;
    case 0x80ACFA0u: goto L_80ACFA0;
    case 0x80ACFA2u: goto L_80ACFA2;
    case 0x80ACFA4u: goto L_80ACFA4;
    case 0x80ACFA6u: goto L_80ACFA6;
    case 0x80ACFA8u: goto L_80ACFA8;
    case 0x80ACFAAu: goto L_80ACFAA;
    case 0x80ACFACu: goto L_80ACFAC;
    case 0x80ACFAEu: goto L_80ACFAE;
    case 0x80ACFB0u: goto L_80ACFB0;
    case 0x80ACFB2u: goto L_80ACFB2;
    case 0x80ACFB4u: goto L_80ACFB4;
    case 0x80ACFB6u: goto L_80ACFB6;
    case 0x80ACFB8u: goto L_80ACFB8;
    case 0x80ACFBAu: goto L_80ACFBA;
    case 0x80ACFBCu: goto L_80ACFBC;
    case 0x80ACFBEu: goto L_80ACFBE;
    case 0x80ACFC0u: goto L_80ACFC0;
    case 0x80ACFC2u: goto L_80ACFC2;
    case 0x80ACFC4u: goto L_80ACFC4;
    case 0x80ACFC6u: goto L_80ACFC6;
    case 0x80ACFC8u: goto L_80ACFC8;
    case 0x80ACFCAu: goto L_80ACFCA;
    case 0x80ACFCCu: goto L_80ACFCC;
    case 0x80ACFCEu: goto L_80ACFCE;
    default: goto bad;
    }
L_80ACF58: cyc -= 2; r0 = ldr32(r1 + 44);
L_80ACF5A: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80ACF5C: cyc -= 2; w32(r1 + 44, r0);
L_80ACF5E: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80ACF60: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80ACF62: cyc -= 2; CMP(r0, r2);
L_80ACF64: cyc -= 2; if (fz || fn != fv) goto L_80ACF7A;
L_80ACF66: cyc -= 2; w32(r1 + 44, r2);
L_80ACF68: cyc -= 2; r0 = 0x28u; NZ(r0);
L_80ACF6A: cyc -= 2; w16(r1 + 8, r0);
L_80ACF6C: cyc -= 2; r0 = rd8(r1 + 6);
L_80ACF6E: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ACF70: cyc -= 2; w8(r1 + 6, r0);
L_80ACF72: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80ACF74: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80ACF76: cyc -= 2; r14 = 0x804EF7Au;
L_80ACF78: cyc -= 2; { u32 t = r14 + 3350; r14 = 0x80ACF7Bu; pc = t & ~1u; goto out; }
L_80ACF7A: cyc -= 2; r14 = 0x80ABF7Eu;
L_80ACF7C: cyc -= 2; { u32 t = r14 + 3734; r14 = 0x80ACF7Fu; pc = t & ~1u; goto out; }
L_80ACF7E: cyc -= 2; goto L_80ACFCE;
L_80ACF80: cyc -= 2; r0 = ldr16(r1 + 8);
L_80ACF82: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80ACF84: cyc -= 2; w16(r1 + 8, r0);
L_80ACF86: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80ACF88: cyc -= 2; CMP(r0, 0x0u);
L_80ACF8A: cyc -= 2; if (!fz) goto L_80ACFCE;
L_80ACF8C: cyc -= 2; r0 = 0xB4u; NZ(r0);
L_80ACF8E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80ACF90: cyc -= 2; w16(r1 + 8, r0);
L_80ACF92: cyc -= 2; r0 = rd8(r1 + 6);
L_80ACF94: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80ACF96: cyc -= 2; w8(r1 + 6, r0);
L_80ACF98: cyc -= 2; r0 = 0xBDu; NZ(r0);
L_80ACF9A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80ACF9C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80ACF9E: cyc -= 2; r14 = 0x80A1FA2u;
L_80ACFA0: cyc -= 2; { u32 t = r14 + 474; r14 = 0x80ACFA3u; pc = t & ~1u; goto out; }
L_80ACFA2: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80ACFA4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80ACFA6: cyc -= 2; r14 = 0x804EFAAu;
L_80ACFA8: cyc -= 2; { u32 t = r14 + 3302; r14 = 0x80ACFABu; pc = t & ~1u; goto out; }
L_80ACFAA: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_80ACFAC: cyc -= 2; r14 = 0x80A1FB0u;
L_80ACFAE: cyc -= 2; { u32 t = r14 + 2768; r14 = 0x80ACFB1u; pc = t & ~1u; goto out; }
L_80ACFB0: cyc -= 2; goto L_80ACFCE;
L_80ACFB2: cyc -= 2; r0 = 0x3000FD0u;
L_80ACFB4: cyc -= 2; r0 = rd8(r0 + 0);
L_80ACFB6: cyc -= 2; CMP(r0, 0x0u);
L_80ACFB8: cyc -= 2; if (!fz) goto L_80ACFCE;
L_80ACFBA: cyc -= 2; r14 = 0x80ACFBEu;
L_80ACFBC: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80ACFBFu; pc = t & ~1u; goto out; }
L_80ACFBE: cyc -= 2; CMP(r0, 0x0u);
L_80ACFC0: cyc -= 2; if (fz) goto L_80ACFCE;
L_80ACFC2: cyc -= 2; r0 = 0x2000080u;
L_80ACFC4: cyc -= 2; r1 = rd8(r0 + 5);
L_80ACFC6: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80ACFC8: cyc -= 2; w8(r0 + 5, r1);
L_80ACFCA: cyc -= 2; r1 = 0x1Eu; NZ(r1);
L_80ACFCC: cyc -= 2; w16(r0 + 8, r1);
L_80ACFCE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACFD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9407(void)
{
    REGS();
    switch (pc) {
    case 0x80ACFD8u: goto L_80ACFD8;
    case 0x80ACFDAu: goto L_80ACFDA;
    case 0x80ACFDCu: goto L_80ACFDC;
    case 0x80ACFDEu: goto L_80ACFDE;
    case 0x80ACFE0u: goto L_80ACFE0;
    case 0x80ACFE2u: goto L_80ACFE2;
    case 0x80ACFE4u: goto L_80ACFE4;
    case 0x80ACFE6u: goto L_80ACFE6;
    case 0x80ACFE8u: goto L_80ACFE8;
    default: goto bad;
    }
L_80ACFD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80ACFDA: cyc -= 2; r0 = 0x3000FD0u;
L_80ACFDC: cyc -= 2; r0 = rd8(r0 + 0);
L_80ACFDE: cyc -= 2; CMP(r0, 0x0u);
L_80ACFE0: cyc -= 2; if (!fz) goto L_80ACFE8;
L_80ACFE2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80ACFE4: cyc -= 2; r14 = 0x8054FE8u;
L_80ACFE6: cyc -= 2; { u32 t = r14 + 2980; r14 = 0x80ACFE9u; pc = t & ~1u; goto out; }
L_80ACFE8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80ACFEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9408(void)
{
    REGS();
    switch (pc) {
    case 0x80ACFF0u: goto L_80ACFF0;
    case 0x80ACFF2u: goto L_80ACFF2;
    case 0x80ACFF4u: goto L_80ACFF4;
    case 0x80ACFF6u: goto L_80ACFF6;
    case 0x80ACFF8u: goto L_80ACFF8;
    case 0x80ACFFAu: goto L_80ACFFA;
    case 0x80ACFFCu: goto L_80ACFFC;
    case 0x80ACFFEu: goto L_80ACFFE;
    case 0x80AD000u: goto L_80AD000;
    case 0x80AD002u: goto L_80AD002;
    case 0x80AD004u: goto L_80AD004;
    default: goto bad;
    }
L_80ACFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80ACFF2: cyc -= 2; r0 = 0x3000FD0u;
L_80ACFF4: cyc -= 2; r0 = rd8(r0 + 0);
L_80ACFF6: cyc -= 2; CMP(r0, 0x0u);
L_80ACFF8: cyc -= 2; if (!fz) { pc = 0x80AD038u; goto out; }
L_80ACFFA: cyc -= 2; r0 = 0x2000010u;
L_80ACFFC: cyc -= 2; r0 = rd8(r0 + 5);
L_80ACFFE: cyc -= 2; CMP(r0, 0x0u);
L_80AD000: cyc -= 2; if (!fz) { pc = 0x80AD010u; goto out; }
L_80AD002: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80AD004: cyc -= 2; { pc = 0x80AD018u; goto out; }
    pc = 0x80AD006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9409(void)
{
    REGS();
    switch (pc) {
    case 0x80AD010u: goto L_80AD010;
    case 0x80AD012u: goto L_80AD012;
    case 0x80AD014u: goto L_80AD014;
    case 0x80AD016u: goto L_80AD016;
    case 0x80AD018u: goto L_80AD018;
    case 0x80AD01Au: goto L_80AD01A;
    case 0x80AD01Cu: goto L_80AD01C;
    case 0x80AD01Eu: goto L_80AD01E;
    case 0x80AD020u: goto L_80AD020;
    case 0x80AD022u: goto L_80AD022;
    case 0x80AD024u: goto L_80AD024;
    case 0x80AD026u: goto L_80AD026;
    case 0x80AD028u: goto L_80AD028;
    default: goto bad;
    }
L_80AD010: cyc -= 2; r0 = 0x3000FF0u;
L_80AD012: cyc -= 2; r0 = ldr16(r0 + 2);
L_80AD014: cyc -= 2; r2 = 0x9u; NZ(r2);
L_80AD016: cyc -= 2; r2 &= r0; NZ(r2);
L_80AD018: cyc -= 2; r1 = 0x2000080u;
L_80AD01A: cyc -= 2; r0 = ldr16(r1 + 8);
L_80AD01C: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AD01E: cyc -= 2; w16(r1 + 8, r0);
L_80AD020: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80AD022: cyc -= 2; CMP(r0, 0x0u);
L_80AD024: cyc -= 2; if (!fz) { pc = 0x80AD034u; goto out; }
L_80AD026: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD028: cyc -= 2; { pc = 0x80AD03Eu; goto out; }
    pc = 0x80AD02Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9410(void)
{
    REGS();
    switch (pc) {
    case 0x80AD034u: goto L_80AD034;
    case 0x80AD036u: goto L_80AD036;
    case 0x80AD038u: goto L_80AD038;
    case 0x80AD03Au: goto L_80AD03A;
    case 0x80AD03Cu: goto L_80AD03C;
    case 0x80AD03Eu: goto L_80AD03E;
    case 0x80AD040u: goto L_80AD040;
    case 0x80AD042u: goto L_80AD042;
    case 0x80AD044u: goto L_80AD044;
    case 0x80AD046u: goto L_80AD046;
    case 0x80AD048u: goto L_80AD048;
    case 0x80AD04Au: goto L_80AD04A;
    case 0x80AD04Cu: goto L_80AD04C;
    case 0x80AD04Eu: goto L_80AD04E;
    case 0x80AD050u: goto L_80AD050;
    case 0x80AD052u: goto L_80AD052;
    case 0x80AD054u: goto L_80AD054;
    case 0x80AD056u: goto L_80AD056;
    case 0x80AD058u: goto L_80AD058;
    case 0x80AD05Au: goto L_80AD05A;
    case 0x80AD05Cu: goto L_80AD05C;
    case 0x80AD05Eu: goto L_80AD05E;
    case 0x80AD060u: goto L_80AD060;
    case 0x80AD062u: goto L_80AD062;
    case 0x80AD064u: goto L_80AD064;
    case 0x80AD066u: goto L_80AD066;
    case 0x80AD068u: goto L_80AD068;
    case 0x80AD06Au: goto L_80AD06A;
    case 0x80AD06Cu: goto L_80AD06C;
    case 0x80AD06Eu: goto L_80AD06E;
    case 0x80AD070u: goto L_80AD070;
    case 0x80AD072u: goto L_80AD072;
    case 0x80AD074u: goto L_80AD074;
    case 0x80AD076u: goto L_80AD076;
    case 0x80AD078u: goto L_80AD078;
    case 0x80AD07Au: goto L_80AD07A;
    case 0x80AD07Cu: goto L_80AD07C;
    case 0x80AD07Eu: goto L_80AD07E;
    case 0x80AD080u: goto L_80AD080;
    case 0x80AD082u: goto L_80AD082;
    case 0x80AD084u: goto L_80AD084;
    default: goto bad;
    }
L_80AD034: cyc -= 2; CMP(r2, 0x0u);
L_80AD036: cyc -= 2; if (!fz) goto L_80AD03C;
L_80AD038: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD03A: cyc -= 2; goto L_80AD03E;
L_80AD03C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80AD03E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80AD040: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD042: cyc -= 2; r4 = 0x2000080u;
L_80AD044: cyc -= 2; r1 = rd8(r4 + 18);
L_80AD046: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80AD048: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD04A: cyc -= 2; CMP(r0, 0x0u);
L_80AD04C: cyc -= 2; if (!fz) goto L_80AD060;
L_80AD04E: cyc -= 2; r0 = rd8(r4 + 16);
L_80AD050: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AD052: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80AD054: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD056: cyc -= 2; w8(r4 + 16, r0);
L_80AD058: cyc -= 2; r0 = rd8(r4 + 16);
L_80AD05A: cyc -= 2; ADDS(r0, r0, 0x5u);
L_80AD05C: cyc -= 2; r14 = 0x801D060u;
L_80AD05E: cyc -= 2; { u32 t = r14 + 1772; r14 = 0x80AD061u; pc = t & ~1u; goto out; }
L_80AD060: cyc -= 2; r1 = rd8(r4 + 18);
L_80AD062: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80AD064: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD066: cyc -= 2; CMP(r0, 0x0u);
L_80AD068: cyc -= 2; if (!fz) goto L_80AD084;
L_80AD06A: cyc -= 2; r0 = rd8(r4 + 17);
L_80AD06C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AD06E: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80AD070: cyc -= 2; r0 &= r1; NZ(r0);
L_80AD072: cyc -= 2; w8(r4 + 17, r0);
L_80AD074: cyc -= 2; r1 = 0x3000F50u;
L_80AD076: cyc -= 2; r2 = 0x813174Cu;
L_80AD078: cyc -= 2; r0 = rd8(r4 + 17);
L_80AD07A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80AD07C: cyc -= 2; ADDS(r0, r0, r2);
L_80AD07E: cyc -= 2; r0 = ldr16(r0 + 0);
L_80AD080: cyc -= 2; ADDS(r1, r1, 0x68u);
L_80AD082: cyc -= 2; w16(r1 + 0, r0);
L_80AD084: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD086u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9411(void)
{
    REGS();
    switch (pc) {
    case 0x80AD094u: goto L_80AD094;
    case 0x80AD096u: goto L_80AD096;
    case 0x80AD098u: goto L_80AD098;
    case 0x80AD09Au: goto L_80AD09A;
    case 0x80AD09Cu: goto L_80AD09C;
    case 0x80AD09Eu: goto L_80AD09E;
    case 0x80AD0A0u: goto L_80AD0A0;
    case 0x80AD0A2u: goto L_80AD0A2;
    case 0x80AD0A4u: goto L_80AD0A4;
    case 0x80AD0A6u: goto L_80AD0A6;
    case 0x80AD0A8u: goto L_80AD0A8;
    default: goto bad;
    }
L_80AD094: cyc -= 2; r2 = 0x82F3460u;
L_80AD096: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AD098: cyc -= 2; ADDS(r0, r0, r2);
L_80AD09A: cyc -= 2; r0 = ldr32(r0 + 0);
L_80AD09C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80AD09E: cyc -= 2; ADDS(r0, r0, r2);
L_80AD0A0: cyc -= 2; ADDS(r1, r1, r0);
L_80AD0A2: cyc -= 2; r0 = ldr32(r1 + 0);
L_80AD0A4: cyc -= 2; ADDS(r2, r0, r2);
L_80AD0A6: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80AD0A8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD0AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9412(void)
{
    REGS();
    switch (pc) {
    case 0x80AD0B0u: goto L_80AD0B0;
    case 0x80AD0B2u: goto L_80AD0B2;
    case 0x80AD0B4u: goto L_80AD0B4;
    case 0x80AD0B6u: goto L_80AD0B6;
    default: goto bad;
    }
L_80AD0B0: cyc -= 2; r1 = 0x3000000u;
L_80AD0B2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD0B4: cyc -= 2; w8(r1 + 3, r0);
L_80AD0B6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80AD0B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9413(void)
{
    REGS();
    switch (pc) {
    case 0x80AD0BCu: goto L_80AD0BC;
    case 0x80AD0BEu: goto L_80AD0BE;
    case 0x80AD0C0u: goto L_80AD0C0;
    case 0x80AD0C2u: goto L_80AD0C2;
    case 0x80AD0C4u: goto L_80AD0C4;
    case 0x80AD0C6u: goto L_80AD0C6;
    case 0x80AD0C8u: goto L_80AD0C8;
    case 0x80AD0CAu: goto L_80AD0CA;
    case 0x80AD0CCu: goto L_80AD0CC;
    case 0x80AD0CEu: goto L_80AD0CE;
    case 0x80AD0D0u: goto L_80AD0D0;
    case 0x80AD0D2u: goto L_80AD0D2;
    case 0x80AD0D4u: goto L_80AD0D4;
    case 0x80AD0D6u: goto L_80AD0D6;
    case 0x80AD0D8u: goto L_80AD0D8;
    case 0x80AD0DAu: goto L_80AD0DA;
    case 0x80AD0DCu: goto L_80AD0DC;
    case 0x80AD0DEu: goto L_80AD0DE;
    case 0x80AD0E0u: goto L_80AD0E0;
    case 0x80AD0E2u: goto L_80AD0E2;
    case 0x80AD0E4u: goto L_80AD0E4;
    case 0x80AD0E6u: goto L_80AD0E6;
    case 0x80AD0E8u: goto L_80AD0E8;
    default: goto bad;
    }
L_80AD0BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD0BE: cyc -= 2; r1 = 0x3001000u;
L_80AD0C0: cyc -= 2; r0 = rd8(r1 + 11);
L_80AD0C2: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80AD0C4: cyc -= 2; CMP(r2, 0x0u);
L_80AD0C6: cyc -= 2; if (!fz) { pc = 0x80AD0FCu; goto out; }
L_80AD0C8: cyc -= 2; r1 = 0x3000000u;
L_80AD0CA: cyc -= 2; r3 = 0xA4u; NZ(r3);
L_80AD0CC: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_80AD0CE: cyc -= 2; ADDS(r0, r1, r3);
L_80AD0D0: cyc -= 2; w8(r0 + 0, r2);
L_80AD0D2: cyc -= 2; r3 = 0x664u;
L_80AD0D4: cyc -= 2; ADDS(r0, r1, r3);
L_80AD0D6: cyc -= 2; w8(r0 + 0, r2);
L_80AD0D8: cyc -= 2; r3 = 0xF5u; NZ(r3);
L_80AD0DA: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
L_80AD0DC: cyc -= 2; ADDS(r0, r1, r3);
L_80AD0DE: cyc -= 2; w8(r0 + 0, r2);
L_80AD0E0: cyc -= 2; r3 = 0x8ECu;
L_80AD0E2: cyc -= 2; ADDS(r0, r1, r3);
L_80AD0E4: cyc -= 2; w8(r0 + 0, r2);
L_80AD0E6: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80AD0E8: cyc -= 2; { pc = 0x80AD102u; goto out; }
    pc = 0x80AD0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9414(void)
{
    REGS();
    switch (pc) {
    case 0x80AD0FCu: goto L_80AD0FC;
    case 0x80AD0FEu: goto L_80AD0FE;
    case 0x80AD100u: goto L_80AD100;
    case 0x80AD102u: goto L_80AD102;
    case 0x80AD104u: goto L_80AD104;
    case 0x80AD106u: goto L_80AD106;
    case 0x80AD108u: goto L_80AD108;
    case 0x80AD10Au: goto L_80AD10A;
    case 0x80AD10Cu: goto L_80AD10C;
    case 0x80AD10Eu: goto L_80AD10E;
    case 0x80AD110u: goto L_80AD110;
    case 0x80AD112u: goto L_80AD112;
    case 0x80AD114u: goto L_80AD114;
    case 0x80AD116u: goto L_80AD116;
    case 0x80AD118u: goto L_80AD118;
    case 0x80AD11Au: goto L_80AD11A;
    case 0x80AD11Cu: goto L_80AD11C;
    case 0x80AD11Eu: goto L_80AD11E;
    case 0x80AD120u: goto L_80AD120;
    case 0x80AD122u: goto L_80AD122;
    case 0x80AD124u: goto L_80AD124;
    case 0x80AD126u: goto L_80AD126;
    case 0x80AD128u: goto L_80AD128;
    case 0x80AD12Au: goto L_80AD12A;
    case 0x80AD12Cu: goto L_80AD12C;
    case 0x80AD12Eu: goto L_80AD12E;
    case 0x80AD130u: goto L_80AD130;
    case 0x80AD132u: goto L_80AD132;
    case 0x80AD134u: goto L_80AD134;
    case 0x80AD136u: goto L_80AD136;
    case 0x80AD138u: goto L_80AD138;
    case 0x80AD13Au: goto L_80AD13A;
    case 0x80AD13Cu: goto L_80AD13C;
    case 0x80AD13Eu: goto L_80AD13E;
    case 0x80AD140u: goto L_80AD140;
    case 0x80AD142u: goto L_80AD142;
    case 0x80AD144u: goto L_80AD144;
    case 0x80AD146u: goto L_80AD146;
    case 0x80AD148u: goto L_80AD148;
    default: goto bad;
    }
L_80AD0FC: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80AD0FE: cyc -= 2; w8(r1 + 11, r0);
L_80AD100: cyc -= 2; r4 = 0x3000000u;
L_80AD102: cyc -= 2; r1 = rd8(r4 + 3);
L_80AD104: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80AD106: cyc -= 2; SUBS(r2, r0, r1);
L_80AD108: cyc -= 2; CMP(r2, 0x0u);
L_80AD10A: cyc -= 2; if (fz || fn != fv) goto L_80AD124;
L_80AD10C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80AD10E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD110: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80AD112: cyc -= 2; ADDS(r1, r1, r0);
L_80AD114: cyc -= 2; r3 = 0xA8u; NZ(r3);
L_80AD116: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_80AD118: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80AD11A: cyc -= 2; w16(r1 + 0, r0);
L_80AD11C: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80AD11E: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80AD120: cyc -= 2; CMP(r2, 0x0u);
L_80AD122: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80AD11Au; goto out; } goto L_80AD11A; }
L_80AD124: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80AD126: cyc -= 2; r0 = 0x427u;
L_80AD128: cyc -= 2; ADDS(r2, r1, r0);
L_80AD12A: cyc -= 2; r0 = rd8(r2 + 0);
L_80AD12C: cyc -= 2; CMP(r0, 0x0u);
L_80AD12E: cyc -= 2; if (fz) goto L_80AD144;
L_80AD130: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80AD132: cyc -= 2; w8(r2 + 0, r0);
L_80AD134: cyc -= 2; r2 = 0x84u; NZ(r2);
L_80AD136: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80AD138: cyc -= 2; ADDS(r0, r1, r2);
L_80AD13A: cyc -= 2; ADDS(r1, r1, 0x26u);
L_80AD13C: cyc -= 2; r2 = 0x20u; NZ(r2);
L_80AD13E: cyc -= 2; r3 = 0x8u; NZ(r3);
L_80AD140: cyc -= 2; r14 = 0x80B0144u;
L_80AD142: cyc -= 2; { u32 t = r14 + 2300; r14 = 0x80AD145u; pc = t & ~1u; goto out; }
L_80AD144: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD146: cyc -= 2; w8(r4 + 0, r0);
L_80AD148: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9415(void)
{
    REGS();
    switch (pc) {
    case 0x80AD154u: goto L_80AD154;
    case 0x80AD156u: goto L_80AD156;
    case 0x80AD158u: goto L_80AD158;
    case 0x80AD15Au: goto L_80AD15A;
    case 0x80AD15Cu: goto L_80AD15C;
    case 0x80AD15Eu: goto L_80AD15E;
    case 0x80AD160u: goto L_80AD160;
    case 0x80AD162u: goto L_80AD162;
    case 0x80AD164u: goto L_80AD164;
    case 0x80AD166u: goto L_80AD166;
    case 0x80AD168u: goto L_80AD168;
    case 0x80AD16Au: goto L_80AD16A;
    case 0x80AD16Cu: goto L_80AD16C;
    case 0x80AD16Eu: goto L_80AD16E;
    case 0x80AD170u: goto L_80AD170;
    case 0x80AD172u: goto L_80AD172;
    case 0x80AD174u: goto L_80AD174;
    case 0x80AD176u: goto L_80AD176;
    case 0x80AD178u: goto L_80AD178;
    case 0x80AD17Au: goto L_80AD17A;
    case 0x80AD17Cu: goto L_80AD17C;
    case 0x80AD17Eu: goto L_80AD17E;
    case 0x80AD180u: goto L_80AD180;
    case 0x80AD182u: goto L_80AD182;
    case 0x80AD184u: goto L_80AD184;
    case 0x80AD186u: goto L_80AD186;
    case 0x80AD188u: goto L_80AD188;
    case 0x80AD18Au: goto L_80AD18A;
    case 0x80AD18Cu: goto L_80AD18C;
    case 0x80AD18Eu: goto L_80AD18E;
    case 0x80AD190u: goto L_80AD190;
    case 0x80AD192u: goto L_80AD192;
    case 0x80AD194u: goto L_80AD194;
    case 0x80AD196u: goto L_80AD196;
    default: goto bad;
    }
L_80AD154: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AD156: cyc -= 2; r2 = 0x3000000u;
L_80AD158: cyc -= 2; r0 = 0x30010A0u;
L_80AD15A: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_80AD15C: cyc -= 2; r0 = rd8(r0 + 0);
L_80AD15E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80AD160: cyc -= 2; CMP(r0, 0x0u);
L_80AD162: cyc -= 2; if (fz) goto L_80AD166;
L_80AD164: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80AD166: cyc -= 2; w8(r2 + 14, r1);
L_80AD168: cyc -= 2; r1 = 0x3000BF0u;
L_80AD16A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AD16C: cyc -= 2; ADDS(r0, r0, 0x24u);
L_80AD16E: cyc -= 2; r0 = rd8(r0 + 0);
L_80AD170: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AD172: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AD174: cyc -= 2; r3 = ldr16(r1 + 10);
L_80AD176: cyc -= 2; ADDS(r0, r0, r3);
L_80AD178: cyc -= 2; w16(r2 + 4, r0);
L_80AD17A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80AD17C: cyc -= 2; ADDS(r0, r0, 0x25u);
L_80AD17E: cyc -= 2; r0 = rd8(r0 + 0);
L_80AD180: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80AD182: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80AD184: cyc -= 2; r1 = ldr16(r1 + 12);
L_80AD186: cyc -= 2; ADDS(r0, r0, r1);
L_80AD188: cyc -= 2; w16(r2 + 6, r0);
L_80AD18A: cyc -= 2; r0 = rd8(r2 + 1);
L_80AD18C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80AD18E: cyc -= 2; w8(r2 + 1, r0);
L_80AD190: cyc -= 2; r0 = 0x3006164u;
L_80AD192: cyc -= 2; r14 = 0x8000196u;
L_80AD194: cyc -= 2; { u32 t = r14 + 3492; r14 = 0x80AD197u; pc = t & ~1u; goto out; }
L_80AD196: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD198u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9416(void)
{
    REGS();
    switch (pc) {
    case 0x80AD1A8u: goto L_80AD1A8;
    case 0x80AD1AAu: goto L_80AD1AA;
    case 0x80AD1ACu: goto L_80AD1AC;
    case 0x80AD1AEu: goto L_80AD1AE;
    case 0x80AD1B0u: goto L_80AD1B0;
    default: goto bad;
    }
L_80AD1A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80AD1AA: cyc -= 2; r2 = 0x30065C8u;
L_80AD1AC: cyc -= 2; r14 = 0x80001B0u;
L_80AD1AE: cyc -= 2; { u32 t = r14 + 3470; r14 = 0x80AD1B1u; pc = t & ~1u; goto out; }
L_80AD1B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD1B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9417(void)
{
    REGS();
    switch (pc) {
    case 0x80AD1B8u: goto L_80AD1B8;
    case 0x80AD1BAu: goto L_80AD1BA;
    case 0x80AD1BCu: goto L_80AD1BC;
    case 0x80AD1BEu: goto L_80AD1BE;
    case 0x80AD1C0u: goto L_80AD1C0;
    case 0x80AD1C2u: goto L_80AD1C2;
    case 0x80AD1C4u: goto L_80AD1C4;
    case 0x80AD1C6u: goto L_80AD1C6;
    case 0x80AD1C8u: goto L_80AD1C8;
    default: goto bad;
    }
L_80AD1B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD1BA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80AD1BC: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80AD1BE: cyc -= 2; r4 = 0x30065ACu;
L_80AD1C0: cyc -= 2; r0 = 0x3001010u;
L_80AD1C2: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80AD1C4: cyc -= 2; r14 = 0x80001C8u;
L_80AD1C6: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x80AD1C9u; pc = t & ~1u; goto out; }
L_80AD1C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD1CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9418(void)
{
    REGS();
    switch (pc) {
    case 0x80AD1D4u: goto L_80AD1D4;
    case 0x80AD1D6u: goto L_80AD1D6;
    case 0x80AD1D8u: goto L_80AD1D8;
    case 0x80AD1DAu: goto L_80AD1DA;
    case 0x80AD1DCu: goto L_80AD1DC;
    case 0x80AD1DEu: goto L_80AD1DE;
    case 0x80AD1E0u: goto L_80AD1E0;
    case 0x80AD1E2u: goto L_80AD1E2;
    case 0x80AD1E4u: goto L_80AD1E4;
    case 0x80AD1E6u: goto L_80AD1E6;
    case 0x80AD1E8u: goto L_80AD1E8;
    case 0x80AD1EAu: goto L_80AD1EA;
    case 0x80AD1ECu: goto L_80AD1EC;
    case 0x80AD1EEu: goto L_80AD1EE;
    case 0x80AD1F0u: goto L_80AD1F0;
    case 0x80AD1F2u: goto L_80AD1F2;
    case 0x80AD1F4u: goto L_80AD1F4;
    case 0x80AD1F6u: goto L_80AD1F6;
    case 0x80AD1F8u: goto L_80AD1F8;
    case 0x80AD1FAu: goto L_80AD1FA;
    case 0x80AD1FCu: goto L_80AD1FC;
    case 0x80AD1FEu: goto L_80AD1FE;
    case 0x80AD200u: goto L_80AD200;
    case 0x80AD202u: goto L_80AD202;
    default: goto bad;
    }
L_80AD1D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD1D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AD1D8: cyc -= 2; r1 = 0x3003F80u;
L_80AD1DA: cyc -= 2; r0 = ldr32(r1 + 44);
L_80AD1DC: cyc -= 2; CMP(r0, r4);
L_80AD1DE: cyc -= 2; if (!fz) goto L_80AD1E6;
L_80AD1E0: cyc -= 2; r0 = rd8(r1 + 28);
L_80AD1E2: cyc -= 2; CMP(r0, 0x0u);
L_80AD1E4: cyc -= 2; if (!fz) goto L_80AD1EA;
L_80AD1E6: cyc -= 2; r14 = 0x805E1EAu;
L_80AD1E8: cyc -= 2; { u32 t = r14 + 30; r14 = 0x80AD1EBu; pc = t & ~1u; goto out; }
L_80AD1EA: cyc -= 2; r1 = 0x8131D50u;
L_80AD1EC: cyc -= 2; r0 = rd8(r4 + 12);
L_80AD1EE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80AD1F0: cyc -= 2; ADDS(r0, r0, r1);
L_80AD1F2: cyc -= 2; r1 = ldr32(r0 + 0);
L_80AD1F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD1F6: cyc -= 2; r14 = 0x80001FAu;
L_80AD1F8: cyc -= 2; { u32 t = r14 + 3394; r14 = 0x80AD1FBu; pc = t & ~1u; goto out; }
L_80AD1FA: cyc -= 2; r1 = 0x3001160u;
L_80AD1FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD1FE: cyc -= 2; r14 = 0x8078202u;
L_80AD200: cyc -= 2; { u32 t = r14 + 1710; r14 = 0x80AD203u; pc = t & ~1u; goto out; }
L_80AD202: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD204u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9419(void)
{
    REGS();
    switch (pc) {
    case 0x80AD210u: goto L_80AD210;
    case 0x80AD212u: goto L_80AD212;
    case 0x80AD214u: goto L_80AD214;
    case 0x80AD216u: goto L_80AD216;
    case 0x80AD218u: goto L_80AD218;
    case 0x80AD21Au: goto L_80AD21A;
    case 0x80AD21Cu: goto L_80AD21C;
    case 0x80AD21Eu: goto L_80AD21E;
    case 0x80AD220u: goto L_80AD220;
    case 0x80AD222u: goto L_80AD222;
    case 0x80AD224u: goto L_80AD224;
    case 0x80AD226u: goto L_80AD226;
    case 0x80AD228u: goto L_80AD228;
    case 0x80AD22Au: goto L_80AD22A;
    case 0x80AD22Cu: goto L_80AD22C;
    case 0x80AD22Eu: goto L_80AD22E;
    case 0x80AD230u: goto L_80AD230;
    case 0x80AD232u: goto L_80AD232;
    case 0x80AD234u: goto L_80AD234;
    case 0x80AD236u: goto L_80AD236;
    case 0x80AD238u: goto L_80AD238;
    case 0x80AD23Au: goto L_80AD23A;
    case 0x80AD23Cu: goto L_80AD23C;
    case 0x80AD23Eu: goto L_80AD23E;
    case 0x80AD240u: goto L_80AD240;
    case 0x80AD242u: goto L_80AD242;
    case 0x80AD244u: goto L_80AD244;
    case 0x80AD246u: goto L_80AD246;
    default: goto bad;
    }
L_80AD210: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80AD212: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80AD214: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80AD216: cyc -= 2; w8(r4 + 12, r0);
L_80AD218: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80AD21A: cyc -= 2; w8(r4 + 15, r0);
L_80AD21C: cyc -= 2; r0 = 0x8132178u;
L_80AD21E: cyc -= 2; w32(r4 + 72, r0);
L_80AD220: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80AD222: cyc -= 2; w8(r0 + 4, r1);
L_80AD224: cyc -= 2; w8(r0 + 3, r1);
L_80AD226: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80AD228: cyc -= 2; w8(r0 + 5, r1);
L_80AD22A: cyc -= 2; w8(r0 + 2, r1);
L_80AD22C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD22E: cyc -= 2; r14 = 0x80AD232u;
L_80AD230: cyc -= 2; { u32 t = r14 + 502; r14 = 0x80AD233u; pc = t & ~1u; goto out; }
L_80AD232: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD234: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80AD236: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80AD238: cyc -= 2; r14 = 0x80AD23Cu;
L_80AD23A: cyc -= 2; { u32 t = r14 + 1352; r14 = 0x80AD23Du; pc = t & ~1u; goto out; }
L_80AD23C: cyc -= 2; r1 = rd8(r4 + 20);
L_80AD23E: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80AD240: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80AD242: cyc -= 2; r14 = 0x8004246u;
L_80AD244: cyc -= 2; { u32 t = r14 + 254; r14 = 0x80AD247u; pc = t & ~1u; goto out; }
L_80AD246: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80AD248u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

