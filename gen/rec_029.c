#include "rec.h"

void rec_8844(void)
{
    REGS();
    switch (pc) {
    case 0x80A3548u: goto L_80A3548;
    case 0x80A354Au: goto L_80A354A;
    case 0x80A354Cu: goto L_80A354C;
    case 0x80A354Eu: goto L_80A354E;
    case 0x80A3550u: goto L_80A3550;
    case 0x80A3552u: goto L_80A3552;
    case 0x80A3554u: goto L_80A3554;
    case 0x80A3556u: goto L_80A3556;
    case 0x80A3558u: goto L_80A3558;
    case 0x80A355Au: goto L_80A355A;
    case 0x80A355Cu: goto L_80A355C;
    case 0x80A355Eu: goto L_80A355E;
    case 0x80A3560u: goto L_80A3560;
    case 0x80A3562u: goto L_80A3562;
    case 0x80A3564u: goto L_80A3564;
    case 0x80A3566u: goto L_80A3566;
    case 0x80A3568u: goto L_80A3568;
    case 0x80A356Au: goto L_80A356A;
    case 0x80A356Cu: goto L_80A356C;
    case 0x80A356Eu: goto L_80A356E;
    case 0x80A3570u: goto L_80A3570;
    case 0x80A3572u: goto L_80A3572;
    case 0x80A3574u: goto L_80A3574;
    case 0x80A3576u: goto L_80A3576;
    case 0x80A3578u: goto L_80A3578;
    case 0x80A357Au: goto L_80A357A;
    case 0x80A357Cu: goto L_80A357C;
    case 0x80A357Eu: goto L_80A357E;
    case 0x80A3580u: goto L_80A3580;
    case 0x80A3582u: goto L_80A3582;
    case 0x80A3584u: goto L_80A3584;
    case 0x80A3586u: goto L_80A3586;
    case 0x80A3588u: goto L_80A3588;
    case 0x80A358Au: goto L_80A358A;
    case 0x80A358Cu: goto L_80A358C;
    case 0x80A358Eu: goto L_80A358E;
    case 0x80A3590u: goto L_80A3590;
    case 0x80A3592u: goto L_80A3592;
    case 0x80A3594u: goto L_80A3594;
    case 0x80A3596u: goto L_80A3596;
    case 0x80A3598u: goto L_80A3598;
    case 0x80A359Au: goto L_80A359A;
    case 0x80A359Cu: goto L_80A359C;
    case 0x80A359Eu: goto L_80A359E;
    case 0x80A35A0u: goto L_80A35A0;
    case 0x80A35A2u: goto L_80A35A2;
    case 0x80A35A4u: goto L_80A35A4;
    case 0x80A35A6u: goto L_80A35A6;
    case 0x80A35A8u: goto L_80A35A8;
    case 0x80A35AAu: goto L_80A35AA;
    case 0x80A35ACu: goto L_80A35AC;
    case 0x80A35AEu: goto L_80A35AE;
    case 0x80A35B0u: goto L_80A35B0;
    case 0x80A35B2u: goto L_80A35B2;
    case 0x80A35B4u: goto L_80A35B4;
    case 0x80A35B6u: goto L_80A35B6;
    case 0x80A35B8u: goto L_80A35B8;
    case 0x80A35BAu: goto L_80A35BA;
    case 0x80A35BCu: goto L_80A35BC;
    case 0x80A35BEu: goto L_80A35BE;
    case 0x80A35C0u: goto L_80A35C0;
    default: goto bad;
    }
L_80A3548: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A354A: cyc -= 2; ADDS(r0, r0, 0x28u);
L_80A354C: cyc -= 2; r4 = rd8(r0 + 0);
L_80A354E: cyc -= 2; r1 = ldr16(r2 + 4);
L_80A3550: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A3552: cyc -= 2; CMP(r1, 0x20u);
L_80A3554: cyc -= 2; if (fz) goto L_80A356E;
L_80A3556: cyc -= 2; CMP(r1, 0x20u);
L_80A3558: cyc -= 2; if (!fz && fn == fv) goto L_80A3564;
L_80A355A: cyc -= 2; CMP(r1, 0x1u);
L_80A355C: cyc -= 2; if (fz) goto L_80A3576;
L_80A355E: cyc -= 2; CMP(r1, 0x10u);
L_80A3560: cyc -= 2; if (fz) goto L_80A3572;
L_80A3562: cyc -= 2; goto L_80A35A2;
L_80A3564: cyc -= 2; CMP(r1, 0x40u);
L_80A3566: cyc -= 2; if (fz) goto L_80A356E;
L_80A3568: cyc -= 2; CMP(r1, 0x80u);
L_80A356A: cyc -= 2; if (fz) goto L_80A3572;
L_80A356C: cyc -= 2; goto L_80A35A2;
L_80A356E: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80A3570: cyc -= 2; goto L_80A35A2;
L_80A3572: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A3574: cyc -= 2; goto L_80A35A2;
L_80A3576: cyc -= 2; r2 = 0x2000080u;
L_80A3578: cyc -= 2; r0 = rd8(r2 + 1);
L_80A357A: cyc -= 2; CMP(r0, 0x2u);
L_80A357C: cyc -= 2; if (!fz) goto L_80A35A2;
L_80A357E: cyc -= 2; r0 = ldr32(r2 + 16);
L_80A3580: cyc -= 2; CMP(r0, 0x0u);
L_80A3582: cyc -= 2; if (fn == fv) goto L_80A3588;
L_80A3584: cyc -= 2; r1 = 0xFFFFu;
L_80A3586: cyc -= 2; ADDS(r0, r0, r1);
L_80A3588: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = (u32)((s32)v >> 16); NZ(r4); }
L_80A358A: cyc -= 2; r0 = 0x2002A40u;
L_80A358C: cyc -= 2; r1 = 0x8Cu; NZ(r1);
L_80A358E: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A3590: cyc -= 2; ADDS(r0, r0, r1);
L_80A3592: cyc -= 2; ADDS(r0, r4, r0);
L_80A3594: cyc -= 2; r1 = rd8(r0 + 0);
L_80A3596: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A3598: cyc -= 2; ADDS(r0, r0, 0x2Au);
L_80A359A: cyc -= 2; w8(r0 + 0, r1);
L_80A359C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A359E: cyc -= 2; r14 = 0x80A65A2u;
L_80A35A0: cyc -= 2; { u32 t = r14 + 874; r14 = 0x80A35A3u; pc = t & ~1u; goto out; }
L_80A35A2: cyc -= 2; r14 = 0x80A25A6u;
L_80A35A4: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x80A35A7u; pc = t & ~1u; goto out; }
L_80A35A6: cyc -= 2; CMP(r0, r4);
L_80A35A8: cyc -= 2; if (!fz && fn == fv) goto L_80A35AC;
L_80A35AA: cyc -= 2; SUBS(r4, r0, 0x1u);
L_80A35AC: cyc -= 2; CMP(r0, 0x1u);
L_80A35AE: cyc -= 2; if (!fz && fn == fv) goto L_80A35B2;
L_80A35B0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A35B2: cyc -= 2; CMP(r4, 0x0u);
L_80A35B4: cyc -= 2; if (fn == fv) goto L_80A35B8;
L_80A35B6: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A35B8: cyc -= 2; r0 = rd8(r5 + 0);
L_80A35BA: cyc -= 2; CMP(r0, r4);
L_80A35BC: cyc -= 2; if (fz) goto L_80A35C0;
L_80A35BE: cyc -= 2; w8(r5 + 0, r4);
L_80A35C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A35C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8845(void)
{
    REGS();
    switch (pc) {
    case 0x80A35D0u: goto L_80A35D0;
    case 0x80A35D2u: goto L_80A35D2;
    case 0x80A35D4u: goto L_80A35D4;
    case 0x80A35D6u: goto L_80A35D6;
    case 0x80A35D8u: goto L_80A35D8;
    case 0x80A35DAu: goto L_80A35DA;
    case 0x80A35DCu: goto L_80A35DC;
    case 0x80A35DEu: goto L_80A35DE;
    case 0x80A35E0u: goto L_80A35E0;
    case 0x80A35E2u: goto L_80A35E2;
    case 0x80A35E4u: goto L_80A35E4;
    case 0x80A35E6u: goto L_80A35E6;
    case 0x80A35E8u: goto L_80A35E8;
    case 0x80A35EAu: goto L_80A35EA;
    case 0x80A35ECu: goto L_80A35EC;
    case 0x80A35EEu: goto L_80A35EE;
    case 0x80A35F0u: goto L_80A35F0;
    case 0x80A35F2u: goto L_80A35F2;
    default: goto bad;
    }
L_80A35D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A35D2: cyc -= 2; r0 = 0x2000080u;
L_80A35D4: cyc -= 2; r1 = rd8(r0 + 1);
L_80A35D6: cyc -= 2; CMP(r1, 0x6u);
L_80A35D8: cyc -= 2; if (!fz) { pc = 0x80A3606u; goto out; }
L_80A35DA: cyc -= 2; r0 = 0x2022740u;
L_80A35DC: cyc -= 2; w8(r0 + 0, r1);
L_80A35DE: cyc -= 2; r0 = rd8(r0 + 3);
L_80A35E0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A35E2: cyc -= 2; r1 = 0x80C93E4u;
L_80A35E4: cyc -= 2; ADDS(r1, r0, r1);
L_80A35E6: cyc -= 2; r0 = rd8(r1 + 3);
L_80A35E8: cyc -= 2; CMP(r0, 0x0u);
L_80A35EA: cyc -= 2; if (fz) { pc = 0x80A3600u; goto out; }
L_80A35EC: cyc -= 2; r1 = rd8(r1 + 4);
L_80A35EE: cyc -= 2; r14 = 0x80A65F2u;
L_80A35F0: cyc -= 2; { u32 t = r14 + 830; r14 = 0x80A35F3u; pc = t & ~1u; goto out; }
L_80A35F2: cyc -= 2; { pc = 0x80A3610u; goto out; }
    pc = 0x80A35F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8846(void)
{
    REGS();
    switch (pc) {
    case 0x80A3600u: goto L_80A3600;
    case 0x80A3602u: goto L_80A3602;
    case 0x80A3604u: goto L_80A3604;
    case 0x80A3606u: goto L_80A3606;
    case 0x80A3608u: goto L_80A3608;
    case 0x80A360Au: goto L_80A360A;
    case 0x80A360Cu: goto L_80A360C;
    case 0x80A360Eu: goto L_80A360E;
    case 0x80A3610u: goto L_80A3610;
    default: goto bad;
    }
L_80A3600: cyc -= 2; r14 = 0x80A6604u;
L_80A3602: cyc -= 2; { u32 t = r14 + 976; r14 = 0x80A3605u; pc = t & ~1u; goto out; }
L_80A3604: cyc -= 2; goto L_80A3610;
L_80A3606: cyc -= 2; r1 = 0x2022740u;
L_80A3608: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A360A: cyc -= 2; w8(r1 + 0, r0);
L_80A360C: cyc -= 2; r14 = 0x80A6610u;
L_80A360E: cyc -= 2; { u32 t = r14 + 964; r14 = 0x80A3611u; pc = t & ~1u; goto out; }
L_80A3610: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3612u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8847(void)
{
    REGS();
    switch (pc) {
    case 0x80A3618u: goto L_80A3618;
    case 0x80A361Au: goto L_80A361A;
    case 0x80A361Cu: goto L_80A361C;
    case 0x80A361Eu: goto L_80A361E;
    case 0x80A3620u: goto L_80A3620;
    case 0x80A3622u: goto L_80A3622;
    case 0x80A3624u: goto L_80A3624;
    case 0x80A3626u: goto L_80A3626;
    case 0x80A3628u: goto L_80A3628;
    case 0x80A362Au: goto L_80A362A;
    case 0x80A362Cu: goto L_80A362C;
    case 0x80A362Eu: goto L_80A362E;
    default: goto bad;
    }
L_80A3618: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A361A: cyc -= 2; r1 = 0x2000080u;
L_80A361C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A361E: cyc -= 2; w8(r1 + 1, r0);
L_80A3620: cyc -= 2; r2 = 0x812782Cu;
L_80A3622: cyc -= 2; r0 = rd8(r1 + 6);
L_80A3624: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A3626: cyc -= 2; ADDS(r0, r0, r2);
L_80A3628: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A362A: cyc -= 2; r14 = 0x800062Eu;
L_80A362C: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x80A362Fu; pc = t & ~1u; goto out; }
L_80A362E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8848(void)
{
    REGS();
    switch (pc) {
    case 0x80A3638u: goto L_80A3638;
    case 0x80A363Au: goto L_80A363A;
    case 0x80A363Cu: goto L_80A363C;
    case 0x80A363Eu: goto L_80A363E;
    case 0x80A3640u: goto L_80A3640;
    case 0x80A3642u: goto L_80A3642;
    case 0x80A3644u: goto L_80A3644;
    case 0x80A3646u: goto L_80A3646;
    case 0x80A3648u: goto L_80A3648;
    case 0x80A364Au: goto L_80A364A;
    case 0x80A364Cu: goto L_80A364C;
    case 0x80A364Eu: goto L_80A364E;
    case 0x80A3650u: goto L_80A3650;
    case 0x80A3652u: goto L_80A3652;
    case 0x80A3654u: goto L_80A3654;
    case 0x80A3656u: goto L_80A3656;
    case 0x80A3658u: goto L_80A3658;
    case 0x80A365Au: goto L_80A365A;
    default: goto bad;
    }
L_80A3638: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A363A: cyc -= 2; r2 = 0x2000080u;
L_80A363C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A363E: cyc -= 2; w16(r2 + 24, r0);
L_80A3640: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A3642: cyc -= 2; ADDS(r1, r1, 0x2Cu);
L_80A3644: cyc -= 2; r0 = rd8(r1 + 0);
L_80A3646: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A3648: cyc -= 2; w8(r1 + 0, r0);
L_80A364A: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A364C: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A364E: cyc -= 2; CMP(r0, 0x45u);
L_80A3650: cyc -= 2; if (fz || fn != fv) goto L_80A365A;
L_80A3652: cyc -= 2; r0 = 0x46u; NZ(r0);
L_80A3654: cyc -= 2; w8(r1 + 0, r0);
L_80A3656: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A3658: cyc -= 2; w8(r2 + 6, r0);
L_80A365A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A365Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8849(void)
{
    REGS();
    switch (pc) {
    case 0x80A3660u: goto L_80A3660;
    case 0x80A3662u: goto L_80A3662;
    case 0x80A3664u: goto L_80A3664;
    case 0x80A3666u: goto L_80A3666;
    case 0x80A3668u: goto L_80A3668;
    case 0x80A366Au: goto L_80A366A;
    case 0x80A366Cu: goto L_80A366C;
    case 0x80A366Eu: goto L_80A366E;
    case 0x80A3670u: goto L_80A3670;
    case 0x80A3672u: goto L_80A3672;
    case 0x80A3674u: goto L_80A3674;
    case 0x80A3676u: goto L_80A3676;
    case 0x80A3678u: goto L_80A3678;
    case 0x80A367Au: goto L_80A367A;
    case 0x80A367Cu: goto L_80A367C;
    case 0x80A367Eu: goto L_80A367E;
    case 0x80A3680u: goto L_80A3680;
    case 0x80A3682u: goto L_80A3682;
    case 0x80A3684u: goto L_80A3684;
    case 0x80A3686u: goto L_80A3686;
    case 0x80A3688u: goto L_80A3688;
    case 0x80A368Au: goto L_80A368A;
    case 0x80A368Cu: goto L_80A368C;
    case 0x80A368Eu: goto L_80A368E;
    default: goto bad;
    }
L_80A3660: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A3662: cyc -= 2; r2 = 0x80C93E4u;
L_80A3664: cyc -= 2; r3 = 0x2000080u;
L_80A3666: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A3668: cyc -= 2; ADDS(r0, r0, 0x2Au);
L_80A366A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A366C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A366E: cyc -= 2; ADDS(r0, r0, r2);
L_80A3670: cyc -= 2; r1 = rd8(r0 + 5);
L_80A3672: cyc -= 2; r0 = 0x2022740u;
L_80A3674: cyc -= 2; r0 = rd8(r0 + 3);
L_80A3676: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A3678: cyc -= 2; ADDS(r0, r0, r2);
L_80A367A: cyc -= 2; r0 = rd8(r0 + 5);
L_80A367C: cyc -= 2; CMP(r1, r0);
L_80A367E: cyc -= 2; if (fz) { pc = 0x80A369Cu; goto out; }
L_80A3680: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_80A3682: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A3684: cyc -= 2; r14 = 0x80A2688u;
L_80A3686: cyc -= 2; { u32 t = r14 + 1016; r14 = 0x80A3689u; pc = t & ~1u; goto out; }
L_80A3688: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A368A: cyc -= 2; r14 = 0x80A668Eu;
L_80A368C: cyc -= 2; { u32 t = r14 + 638; r14 = 0x80A368Fu; pc = t & ~1u; goto out; }
L_80A368E: cyc -= 2; { pc = 0x80A36E0u; goto out; }
    pc = 0x80A3690u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8850(void)
{
    REGS();
    switch (pc) {
    case 0x80A369Cu: goto L_80A369C;
    case 0x80A369Eu: goto L_80A369E;
    case 0x80A36A0u: goto L_80A36A0;
    case 0x80A36A2u: goto L_80A36A2;
    case 0x80A36A4u: goto L_80A36A4;
    case 0x80A36A6u: goto L_80A36A6;
    case 0x80A36A8u: goto L_80A36A8;
    case 0x80A36AAu: goto L_80A36AA;
    case 0x80A36ACu: goto L_80A36AC;
    case 0x80A36AEu: goto L_80A36AE;
    case 0x80A36B0u: goto L_80A36B0;
    case 0x80A36B2u: goto L_80A36B2;
    case 0x80A36B4u: goto L_80A36B4;
    case 0x80A36B6u: goto L_80A36B6;
    case 0x80A36B8u: goto L_80A36B8;
    case 0x80A36BAu: goto L_80A36BA;
    case 0x80A36BCu: goto L_80A36BC;
    case 0x80A36BEu: goto L_80A36BE;
    case 0x80A36C0u: goto L_80A36C0;
    case 0x80A36C2u: goto L_80A36C2;
    case 0x80A36C4u: goto L_80A36C4;
    case 0x80A36C6u: goto L_80A36C6;
    case 0x80A36C8u: goto L_80A36C8;
    case 0x80A36CAu: goto L_80A36CA;
    case 0x80A36CCu: goto L_80A36CC;
    case 0x80A36CEu: goto L_80A36CE;
    case 0x80A36D0u: goto L_80A36D0;
    case 0x80A36D2u: goto L_80A36D2;
    case 0x80A36D4u: goto L_80A36D4;
    case 0x80A36D6u: goto L_80A36D6;
    case 0x80A36D8u: goto L_80A36D8;
    case 0x80A36DAu: goto L_80A36DA;
    case 0x80A36DCu: goto L_80A36DC;
    case 0x80A36DEu: goto L_80A36DE;
    case 0x80A36E0u: goto L_80A36E0;
    default: goto bad;
    }
L_80A369C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A369E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A36A0: cyc -= 2; w8(r3 + 6, r0);
L_80A36A2: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80A36A4: cyc -= 2; w16(r3 + 8, r0);
L_80A36A6: cyc -= 2; r3 = 0x3000F50u;
L_80A36A8: cyc -= 2; r0 = ldr16(r3 + 0);
L_80A36AA: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80A36AC: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r4 = v << 6; NZ(r4); }
L_80A36AE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A36B0: cyc -= 2; r0 |= r1; NZ(r0);
L_80A36B2: cyc -= 2; w16(r3 + 0, r0);
L_80A36B4: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A36B6: cyc -= 2; ADDS(r1, r1, 0x58u);
L_80A36B8: cyc -= 2; r0 = 0x6887u;
L_80A36BA: cyc -= 2; w16(r1 + 0, r0);
L_80A36BC: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A36BE: cyc -= 2; r0 = 0x405Fu;
L_80A36C0: cyc -= 2; w16(r1 + 0, r0);
L_80A36C2: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A36C4: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80A36C6: cyc -= 2; w16(r1 + 0, r0);
L_80A36C8: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A36CA: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80A36CC: cyc -= 2; w16(r1 + 0, r0);
L_80A36CE: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A36D0: cyc -= 2; r0 = 0x3F90u;
L_80A36D2: cyc -= 2; w16(r1 + 0, r0);
L_80A36D4: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A36D6: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80A36D8: cyc -= 2; w16(r0 + 0, r2);
L_80A36DA: cyc -= 2; r0 = 0xFAu; NZ(r0);
L_80A36DC: cyc -= 2; r14 = 0x80A26E0u;
L_80A36DE: cyc -= 2; { u32 t = r14 + 928; r14 = 0x80A36E1u; pc = t & ~1u; goto out; }
L_80A36E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A36E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8851(void)
{
    REGS();
    switch (pc) {
    case 0x80A36F4u: goto L_80A36F4;
    case 0x80A36F6u: goto L_80A36F6;
    case 0x80A36F8u: goto L_80A36F8;
    case 0x80A36FAu: goto L_80A36FA;
    case 0x80A36FCu: goto L_80A36FC;
    case 0x80A36FEu: goto L_80A36FE;
    case 0x80A3700u: goto L_80A3700;
    case 0x80A3702u: goto L_80A3702;
    case 0x80A3704u: goto L_80A3704;
    case 0x80A3706u: goto L_80A3706;
    case 0x80A3708u: goto L_80A3708;
    case 0x80A370Au: goto L_80A370A;
    case 0x80A370Cu: goto L_80A370C;
    case 0x80A370Eu: goto L_80A370E;
    case 0x80A3710u: goto L_80A3710;
    case 0x80A3712u: goto L_80A3712;
    case 0x80A3714u: goto L_80A3714;
    case 0x80A3716u: goto L_80A3716;
    case 0x80A3718u: goto L_80A3718;
    case 0x80A371Au: goto L_80A371A;
    case 0x80A371Cu: goto L_80A371C;
    default: goto bad;
    }
L_80A36F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A36F6: cyc -= 2; r2 = 0x3000F50u;
L_80A36F8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A36FA: cyc -= 2; ADDS(r1, r1, 0x6Au);
L_80A36FC: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A36FE: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A3700: cyc -= 2; w16(r1 + 0, r0);
L_80A3702: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A3704: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A3706: cyc -= 2; CMP(r0, 0xEu);
L_80A3708: cyc -= 2; if (!fc || fz) goto L_80A371C;
L_80A370A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A370C: cyc -= 2; w16(r1 + 0, r0);
L_80A370E: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A3710: cyc -= 2; r0 = 0xDFFFu;
L_80A3712: cyc -= 2; r0 &= r1; NZ(r0);
L_80A3714: cyc -= 2; w16(r2 + 0, r0);
L_80A3716: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A3718: cyc -= 2; r14 = 0x80A671Cu;
L_80A371A: cyc -= 2; { u32 t = r14 + 496; r14 = 0x80A371Du; pc = t & ~1u; goto out; }
L_80A371C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A371Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8852(void)
{
    REGS();
    switch (pc) {
    case 0x80A3728u: goto L_80A3728;
    case 0x80A372Au: goto L_80A372A;
    case 0x80A372Cu: goto L_80A372C;
    case 0x80A372Eu: goto L_80A372E;
    case 0x80A3730u: goto L_80A3730;
    case 0x80A3732u: goto L_80A3732;
    case 0x80A3734u: goto L_80A3734;
    case 0x80A3736u: goto L_80A3736;
    case 0x80A3738u: goto L_80A3738;
    case 0x80A373Au: goto L_80A373A;
    case 0x80A373Cu: goto L_80A373C;
    case 0x80A373Eu: goto L_80A373E;
    case 0x80A3740u: goto L_80A3740;
    case 0x80A3742u: goto L_80A3742;
    case 0x80A3744u: goto L_80A3744;
    case 0x80A3746u: goto L_80A3746;
    case 0x80A3748u: goto L_80A3748;
    case 0x80A374Au: goto L_80A374A;
    case 0x80A374Cu: goto L_80A374C;
    case 0x80A374Eu: goto L_80A374E;
    case 0x80A3750u: goto L_80A3750;
    case 0x80A3752u: goto L_80A3752;
    case 0x80A3754u: goto L_80A3754;
    case 0x80A3756u: goto L_80A3756;
    case 0x80A3758u: goto L_80A3758;
    case 0x80A375Au: goto L_80A375A;
    case 0x80A375Cu: goto L_80A375C;
    case 0x80A375Eu: goto L_80A375E;
    default: goto bad;
    }
L_80A3728: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A372A: cyc -= 2; r2 = 0x2000080u;
L_80A372C: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A372E: cyc -= 2; w8(r2 + 1, r0);
L_80A3730: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A3732: cyc -= 2; ADDS(r3, r3, 0x2Cu);
L_80A3734: cyc -= 2; r1 = rd8(r3 + 0);
L_80A3736: cyc -= 2; SUBS(r1, r1, 0x3u);
L_80A3738: cyc -= 2; w8(r3 + 0, r1);
L_80A373A: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80A373C: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80A373E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3740: cyc -= 2; r4 = ldr16(r2 + 24);
L_80A3742: cyc -= 2; ADDS(r0, r0, r4);
L_80A3744: cyc -= 2; w16(r2 + 24, r0);
L_80A3746: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A3748: cyc -= 2; CMP(r1, 0x0u);
L_80A374A: cyc -= 2; if (fn == fv) goto L_80A375E;
L_80A374C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A374E: cyc -= 2; w16(r2 + 24, r0);
L_80A3750: cyc -= 2; w8(r3 + 0, r0);
L_80A3752: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A3754: cyc -= 2; r14 = 0x80A6758u;
L_80A3756: cyc -= 2; { u32 t = r14 + 436; r14 = 0x80A3759u; pc = t & ~1u; goto out; }
L_80A3758: cyc -= 2; r0 = 0x6Du; NZ(r0);
L_80A375A: cyc -= 2; r14 = 0x80A275Eu;
L_80A375C: cyc -= 2; { u32 t = r14 + 802; r14 = 0x80A375Fu; pc = t & ~1u; goto out; }
L_80A375E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3760u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8853(void)
{
    REGS();
    switch (pc) {
    case 0x80A3764u: goto L_80A3764;
    case 0x80A3766u: goto L_80A3766;
    case 0x80A3768u: goto L_80A3768;
    case 0x80A376Au: goto L_80A376A;
    case 0x80A376Cu: goto L_80A376C;
    case 0x80A376Eu: goto L_80A376E;
    case 0x80A3770u: goto L_80A3770;
    case 0x80A3772u: goto L_80A3772;
    case 0x80A3774u: goto L_80A3774;
    case 0x80A3776u: goto L_80A3776;
    default: goto bad;
    }
L_80A3764: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3766: cyc -= 2; r1 = 0x8127838u;
L_80A3768: cyc -= 2; r0 = 0x2000080u;
L_80A376A: cyc -= 2; r0 = rd8(r0 + 6);
L_80A376C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A376E: cyc -= 2; ADDS(r0, r0, r1);
L_80A3770: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A3772: cyc -= 2; r14 = 0x8000776u;
L_80A3774: cyc -= 2; { u32 t = r14 + 1988; r14 = 0x80A3777u; pc = t & ~1u; goto out; }
L_80A3776: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3778u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8854(void)
{
    REGS();
    switch (pc) {
    case 0x80A3780u: goto L_80A3780;
    case 0x80A3782u: goto L_80A3782;
    case 0x80A3784u: goto L_80A3784;
    case 0x80A3786u: goto L_80A3786;
    case 0x80A3788u: goto L_80A3788;
    case 0x80A378Au: goto L_80A378A;
    case 0x80A378Cu: goto L_80A378C;
    case 0x80A378Eu: goto L_80A378E;
    case 0x80A3790u: goto L_80A3790;
    case 0x80A3792u: goto L_80A3792;
    case 0x80A3794u: goto L_80A3794;
    case 0x80A3796u: goto L_80A3796;
    case 0x80A3798u: goto L_80A3798;
    case 0x80A379Au: goto L_80A379A;
    case 0x80A379Cu: goto L_80A379C;
    case 0x80A379Eu: goto L_80A379E;
    case 0x80A37A0u: goto L_80A37A0;
    case 0x80A37A2u: goto L_80A37A2;
    case 0x80A37A4u: goto L_80A37A4;
    case 0x80A37A6u: goto L_80A37A6;
    case 0x80A37A8u: goto L_80A37A8;
    case 0x80A37AAu: goto L_80A37AA;
    case 0x80A37ACu: goto L_80A37AC;
    case 0x80A37AEu: goto L_80A37AE;
    case 0x80A37B0u: goto L_80A37B0;
    case 0x80A37B2u: goto L_80A37B2;
    case 0x80A37B4u: goto L_80A37B4;
    case 0x80A37B6u: goto L_80A37B6;
    case 0x80A37B8u: goto L_80A37B8;
    case 0x80A37BAu: goto L_80A37BA;
    case 0x80A37BCu: goto L_80A37BC;
    case 0x80A37BEu: goto L_80A37BE;
    case 0x80A37C0u: goto L_80A37C0;
    case 0x80A37C2u: goto L_80A37C2;
    case 0x80A37C4u: goto L_80A37C4;
    case 0x80A37C6u: goto L_80A37C6;
    case 0x80A37C8u: goto L_80A37C8;
    default: goto bad;
    }
L_80A3780: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A3782: cyc -= 2; r5 = 0x2000080u;
L_80A3784: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A3786: cyc -= 2; w8(r5 + 1, r0);
L_80A3788: cyc -= 2; r4 = 0x2002C81u;
L_80A378A: cyc -= 2; r0 = 0x2022740u;
L_80A378C: cyc -= 2; r1 = rd8(r0 + 3);
L_80A378E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3790: cyc -= 2; r14 = 0x801C794u;
L_80A3792: cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80A3795u; pc = t & ~1u; goto out; }
L_80A3794: cyc -= 2; r0 = 0xFFFFFED6u;
L_80A3796: cyc -= 2; ADDS(r1, r4, r0);
L_80A3798: cyc -= 2; r0 = rd8(r1 + 0);
L_80A379A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A379C: cyc -= 2; w8(r1 + 0, r0);
L_80A379E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A37A0: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A37A2: cyc -= 2; CMP(r0, 0x63u);
L_80A37A4: cyc -= 2; if (!fc || fz) goto L_80A37AE;
L_80A37A6: cyc -= 2; r0 = 0xFFFFFED5u;
L_80A37A8: cyc -= 2; ADDS(r1, r4, r0);
L_80A37AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A37AC: cyc -= 2; w8(r1 + 0, r0);
L_80A37AE: cyc -= 2; r14 = 0x80A37B2u;
L_80A37B0: cyc -= 2; { u32 t = r14 + 1230; r14 = 0x80A37B3u; pc = t & ~1u; goto out; }
L_80A37B2: cyc -= 2; r0 = 0xCDu; NZ(r0);
L_80A37B4: cyc -= 2; r14 = 0x80A27B8u;
L_80A37B6: cyc -= 2; { u32 t = r14 + 712; r14 = 0x80A37B9u; pc = t & ~1u; goto out; }
L_80A37B8: cyc -= 2; r0 = 0x702u;
L_80A37BA: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80A37BC: cyc -= 2; r14 = 0x80557C0u;
L_80A37BE: cyc -= 2; { u32 t = r14 + 1928; r14 = 0x80A37C1u; pc = t & ~1u; goto out; }
L_80A37C0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A37C2: cyc -= 2; w8(r5 + 6, r0);
L_80A37C4: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80A37C6: cyc -= 2; w16(r5 + 8, r0);
L_80A37C8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A37CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8855(void)
{
    REGS();
    switch (pc) {
    case 0x80A37E4u: goto L_80A37E4;
    case 0x80A37E6u: goto L_80A37E6;
    case 0x80A37E8u: goto L_80A37E8;
    case 0x80A37EAu: goto L_80A37EA;
    case 0x80A37ECu: goto L_80A37EC;
    case 0x80A37EEu: goto L_80A37EE;
    case 0x80A37F0u: goto L_80A37F0;
    case 0x80A37F2u: goto L_80A37F2;
    case 0x80A37F4u: goto L_80A37F4;
    case 0x80A37F6u: goto L_80A37F6;
    case 0x80A37F8u: goto L_80A37F8;
    case 0x80A37FAu: goto L_80A37FA;
    case 0x80A37FCu: goto L_80A37FC;
    case 0x80A37FEu: goto L_80A37FE;
    default: goto bad;
    }
L_80A37E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A37E6: cyc -= 2; r0 = 0x2000050u;
L_80A37E8: cyc -= 2; r1 = rd8(r0 + 0);
L_80A37EA: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A37EC: cyc -= 2; r0 &= r1; NZ(r0);
L_80A37EE: cyc -= 2; CMP(r0, 0x0u);
L_80A37F0: cyc -= 2; if (!fz) goto L_80A37FE;
L_80A37F2: cyc -= 2; r0 = 0x2000080u;
L_80A37F4: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A37F6: cyc -= 2; w8(r0 + 6, r1);
L_80A37F8: cyc -= 2; r0 = 0x147u;
L_80A37FA: cyc -= 2; r14 = 0x80A27FEu;
L_80A37FC: cyc -= 2; { u32 t = r14 + 642; r14 = 0x80A37FFu; pc = t & ~1u; goto out; }
L_80A37FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3800u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8856(void)
{
    REGS();
    switch (pc) {
    case 0x80A380Cu: goto L_80A380C;
    case 0x80A380Eu: goto L_80A380E;
    case 0x80A3810u: goto L_80A3810;
    case 0x80A3812u: goto L_80A3812;
    case 0x80A3814u: goto L_80A3814;
    case 0x80A3816u: goto L_80A3816;
    case 0x80A3818u: goto L_80A3818;
    case 0x80A381Au: goto L_80A381A;
    case 0x80A381Cu: goto L_80A381C;
    case 0x80A381Eu: goto L_80A381E;
    case 0x80A3820u: goto L_80A3820;
    case 0x80A3822u: goto L_80A3822;
    case 0x80A3824u: goto L_80A3824;
    case 0x80A3826u: goto L_80A3826;
    case 0x80A3828u: goto L_80A3828;
    default: goto bad;
    }
L_80A380C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A380E: cyc -= 2; r2 = 0x2000080u;
L_80A3810: cyc -= 2; r0 = ldr16(r2 + 8);
L_80A3812: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3814: cyc -= 2; w16(r2 + 8, r0);
L_80A3816: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A3818: cyc -= 2; CMP(r0, 0x0u);
L_80A381A: cyc -= 2; if (fz) { pc = 0x80A3830u; goto out; }
L_80A381C: cyc -= 2; r0 = ldr16(r2 + 26);
L_80A381E: cyc -= 2; r3 = ldr16(r2 + 24);
L_80A3820: cyc -= 2; ADDS(r1, r0, r3);
L_80A3822: cyc -= 2; w16(r2 + 24, r1);
L_80A3824: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80A3826: cyc -= 2; w16(r2 + 26, r0);
L_80A3828: cyc -= 2; { pc = 0x80A384Eu; goto out; }
    pc = 0x80A382Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8857(void)
{
    REGS();
    switch (pc) {
    case 0x80A3830u: goto L_80A3830;
    case 0x80A3832u: goto L_80A3832;
    case 0x80A3834u: goto L_80A3834;
    case 0x80A3836u: goto L_80A3836;
    case 0x80A3838u: goto L_80A3838;
    case 0x80A383Au: goto L_80A383A;
    case 0x80A383Cu: goto L_80A383C;
    case 0x80A383Eu: goto L_80A383E;
    case 0x80A3840u: goto L_80A3840;
    case 0x80A3842u: goto L_80A3842;
    case 0x80A3844u: goto L_80A3844;
    case 0x80A3846u: goto L_80A3846;
    case 0x80A3848u: goto L_80A3848;
    case 0x80A384Au: goto L_80A384A;
    case 0x80A384Cu: goto L_80A384C;
    case 0x80A384Eu: goto L_80A384E;
    case 0x80A3850u: goto L_80A3850;
    case 0x80A3852u: goto L_80A3852;
    case 0x80A3854u: goto L_80A3854;
    case 0x80A3856u: goto L_80A3856;
    case 0x80A3858u: goto L_80A3858;
    case 0x80A385Au: goto L_80A385A;
    case 0x80A385Cu: goto L_80A385C;
    case 0x80A385Eu: goto L_80A385E;
    case 0x80A3860u: goto L_80A3860;
    case 0x80A3862u: goto L_80A3862;
    case 0x80A3864u: goto L_80A3864;
    case 0x80A3866u: goto L_80A3866;
    default: goto bad;
    }
L_80A3830: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A3832: cyc -= 2; w8(r2 + 1, r0);
L_80A3834: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A3836: cyc -= 2; w8(r2 + 6, r0);
L_80A3838: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_80A383A: cyc -= 2; w16(r2 + 8, r0);
L_80A383C: cyc -= 2; r0 = 0xB3u; NZ(r0);
L_80A383E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A3840: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A3842: cyc -= 2; r14 = 0x80A1846u;
L_80A3844: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x80A3847u; pc = t & ~1u; goto out; }
L_80A3846: cyc -= 2; r0 = 0xE5u; NZ(r0);
L_80A3848: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A384A: cyc -= 2; r14 = 0x80A284Eu;
L_80A384C: cyc -= 2; { u32 t = r14 + 562; r14 = 0x80A384Fu; pc = t & ~1u; goto out; }
L_80A384E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A3850: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3852: cyc -= 2; r1 = 0x2000080u;
L_80A3854: cyc -= 2; r0 = ldr16(r1 + 8);
L_80A3856: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3858: cyc -= 2; w16(r1 + 8, r0);
L_80A385A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A385C: cyc -= 2; CMP(r0, 0x0u);
L_80A385E: cyc -= 2; if (fn == fv) goto L_80A3866;
L_80A3860: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A3862: cyc -= 2; r14 = 0x80A6866u;
L_80A3864: cyc -= 2; { u32 t = r14 + 166; r14 = 0x80A3867u; pc = t & ~1u; goto out; }
L_80A3866: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8858(void)
{
    REGS();
    switch (pc) {
    case 0x80A386Cu: goto L_80A386C;
    case 0x80A386Eu: goto L_80A386E;
    case 0x80A3870u: goto L_80A3870;
    case 0x80A3872u: goto L_80A3872;
    case 0x80A3874u: goto L_80A3874;
    case 0x80A3876u: goto L_80A3876;
    case 0x80A3878u: goto L_80A3878;
    case 0x80A387Au: goto L_80A387A;
    case 0x80A387Cu: goto L_80A387C;
    case 0x80A387Eu: goto L_80A387E;
    case 0x80A3880u: goto L_80A3880;
    case 0x80A3882u: goto L_80A3882;
    case 0x80A3884u: goto L_80A3884;
    case 0x80A3886u: goto L_80A3886;
    case 0x80A3888u: goto L_80A3888;
    case 0x80A388Au: goto L_80A388A;
    case 0x80A388Cu: goto L_80A388C;
    case 0x80A388Eu: goto L_80A388E;
    case 0x80A3890u: goto L_80A3890;
    case 0x80A3892u: goto L_80A3892;
    default: goto bad;
    }
L_80A386C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A386E: cyc -= 2; r14 = 0x80A3872u;
L_80A3870: cyc -= 2; { u32 t = r14 + 466; r14 = 0x80A3873u; pc = t & ~1u; goto out; }
L_80A3872: cyc -= 2; r14 = 0x80A3876u;
L_80A3874: cyc -= 2; { u32 t = r14 + 238; r14 = 0x80A3877u; pc = t & ~1u; goto out; }
L_80A3876: cyc -= 2; r14 = 0x80A387Au;
L_80A3878: cyc -= 2; { u32 t = r14 + 30; r14 = 0x80A387Bu; pc = t & ~1u; goto out; }
L_80A387A: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A387C: cyc -= 2; r0 = 0x2019EE0u;
L_80A387E: cyc -= 2; ADDS(r1, r0, 0x1u);
L_80A3880: cyc -= 2; r0 = rd8(r1 + 0);
L_80A3882: cyc -= 2; CMP(r0, 0x0u);
L_80A3884: cyc -= 2; if (fz) goto L_80A388A;
L_80A3886: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3888: cyc -= 2; w8(r1 + 0, r0);
L_80A388A: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A388C: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A388E: cyc -= 2; CMP(r2, 0xFu);
L_80A3890: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A3880u; goto out; } goto L_80A3880; }
L_80A3892: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3894u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8859(void)
{
    REGS();
    switch (pc) {
    case 0x80A3898u: goto L_80A3898;
    case 0x80A389Au: goto L_80A389A;
    case 0x80A389Cu: goto L_80A389C;
    case 0x80A389Eu: goto L_80A389E;
    case 0x80A38A0u: goto L_80A38A0;
    case 0x80A38A2u: goto L_80A38A2;
    case 0x80A38A4u: goto L_80A38A4;
    case 0x80A38A6u: goto L_80A38A6;
    case 0x80A38A8u: goto L_80A38A8;
    case 0x80A38AAu: goto L_80A38AA;
    case 0x80A38ACu: goto L_80A38AC;
    case 0x80A38AEu: goto L_80A38AE;
    case 0x80A38B0u: goto L_80A38B0;
    case 0x80A38B2u: goto L_80A38B2;
    case 0x80A38B4u: goto L_80A38B4;
    case 0x80A38B6u: goto L_80A38B6;
    case 0x80A38B8u: goto L_80A38B8;
    case 0x80A38BAu: goto L_80A38BA;
    case 0x80A38BCu: goto L_80A38BC;
    case 0x80A38BEu: goto L_80A38BE;
    case 0x80A38C0u: goto L_80A38C0;
    case 0x80A38C2u: goto L_80A38C2;
    case 0x80A38C4u: goto L_80A38C4;
    case 0x80A38C6u: goto L_80A38C6;
    case 0x80A38C8u: goto L_80A38C8;
    case 0x80A38CAu: goto L_80A38CA;
    case 0x80A38CCu: goto L_80A38CC;
    case 0x80A38CEu: goto L_80A38CE;
    case 0x80A38D0u: goto L_80A38D0;
    case 0x80A38D2u: goto L_80A38D2;
    case 0x80A38D4u: goto L_80A38D4;
    case 0x80A38D6u: goto L_80A38D6;
    case 0x80A38D8u: goto L_80A38D8;
    case 0x80A38DAu: goto L_80A38DA;
    case 0x80A38DCu: goto L_80A38DC;
    case 0x80A38DEu: goto L_80A38DE;
    case 0x80A38E0u: goto L_80A38E0;
    case 0x80A38E2u: goto L_80A38E2;
    case 0x80A38E4u: goto L_80A38E4;
    case 0x80A38E6u: goto L_80A38E6;
    case 0x80A38E8u: goto L_80A38E8;
    case 0x80A38EAu: goto L_80A38EA;
    case 0x80A38ECu: goto L_80A38EC;
    case 0x80A38EEu: goto L_80A38EE;
    case 0x80A38F0u: goto L_80A38F0;
    case 0x80A38F2u: goto L_80A38F2;
    case 0x80A38F4u: goto L_80A38F4;
    case 0x80A38F6u: goto L_80A38F6;
    case 0x80A38F8u: goto L_80A38F8;
    case 0x80A38FAu: goto L_80A38FA;
    case 0x80A38FCu: goto L_80A38FC;
    case 0x80A38FEu: goto L_80A38FE;
    case 0x80A3900u: goto L_80A3900;
    case 0x80A3902u: goto L_80A3902;
    case 0x80A3904u: goto L_80A3904;
    case 0x80A3906u: goto L_80A3906;
    case 0x80A3908u: goto L_80A3908;
    case 0x80A390Au: goto L_80A390A;
    case 0x80A390Cu: goto L_80A390C;
    case 0x80A390Eu: goto L_80A390E;
    case 0x80A3910u: goto L_80A3910;
    case 0x80A3912u: goto L_80A3912;
    case 0x80A3914u: goto L_80A3914;
    case 0x80A3916u: goto L_80A3916;
    case 0x80A3918u: goto L_80A3918;
    case 0x80A391Au: goto L_80A391A;
    case 0x80A391Cu: goto L_80A391C;
    case 0x80A391Eu: goto L_80A391E;
    case 0x80A3920u: goto L_80A3920;
    case 0x80A3922u: goto L_80A3922;
    case 0x80A3924u: goto L_80A3924;
    case 0x80A3926u: goto L_80A3926;
    case 0x80A3928u: goto L_80A3928;
    case 0x80A392Au: goto L_80A392A;
    case 0x80A392Cu: goto L_80A392C;
    case 0x80A392Eu: goto L_80A392E;
    case 0x80A3930u: goto L_80A3930;
    case 0x80A3932u: goto L_80A3932;
    case 0x80A3934u: goto L_80A3934;
    case 0x80A3936u: goto L_80A3936;
    case 0x80A3938u: goto L_80A3938;
    case 0x80A393Au: goto L_80A393A;
    case 0x80A393Cu: goto L_80A393C;
    case 0x80A393Eu: goto L_80A393E;
    case 0x80A3940u: goto L_80A3940;
    case 0x80A3942u: goto L_80A3942;
    case 0x80A3944u: goto L_80A3944;
    case 0x80A3946u: goto L_80A3946;
    case 0x80A3948u: goto L_80A3948;
    default: goto bad;
    }
L_80A3898: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A389A: cyc -= 2; r4 = 0x3001010u;
L_80A389C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A389E: cyc -= 2; w16(r4 + 4, r0);
L_80A38A0: cyc -= 2; w16(r4 + 6, r0);
L_80A38A2: cyc -= 2; r5 = 0x2000080u;
L_80A38A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A38A6: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_80A38A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A38AA: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80A38AC: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A38AE: cyc -= 2; SUBS(r0, r0, r1);
L_80A38B0: cyc -= 2; w16(r4 + 2, r0);
L_80A38B2: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A38B4: cyc -= 2; w16(r4 + 0, r0);
L_80A38B6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A38B8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A38BA: cyc -= 2; w16(r4 + 8, r0);
L_80A38BC: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A38BE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A38C0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A38C2: cyc -= 2; r14 = 0x80AC8C6u;
L_80A38C4: cyc -= 2; { u32 t = r14 + 2290; r14 = 0x80A38C7u; pc = t & ~1u; goto out; }
L_80A38C6: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80A38C8: cyc -= 2; w16(r4 + 2, r0);
L_80A38CA: cyc -= 2; r0 = 0x50u; NZ(r0);
L_80A38CC: cyc -= 2; w16(r4 + 0, r0);
L_80A38CE: cyc -= 2; r0 = 0x90u; NZ(r0);
L_80A38D0: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A38D2: cyc -= 2; w16(r4 + 8, r0);
L_80A38D4: cyc -= 2; r7 = 0x1F9u;
L_80A38D6: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A38D8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A38DA: cyc -= 2; r14 = 0x80AC8DEu;
L_80A38DC: cyc -= 2; { u32 t = r14 + 2266; r14 = 0x80A38DFu; pc = t & ~1u; goto out; }
L_80A38DE: cyc -= 2; r0 = 0xB8u; NZ(r0);
L_80A38E0: cyc -= 2; w16(r4 + 0, r0);
L_80A38E2: cyc -= 2; r0 = 0x94u; NZ(r0);
L_80A38E4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A38E6: cyc -= 2; w16(r4 + 8, r0);
L_80A38E8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A38EA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A38EC: cyc -= 2; r14 = 0x80AC8F0u;
L_80A38EE: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80A38F1u; pc = t & ~1u; goto out; }
L_80A38F0: cyc -= 2; r0 = 0x3001000u;
L_80A38F2: cyc -= 2; r0 = ldr16(r0 + 12);
L_80A38F4: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80A38F6: cyc -= 2; r1 = 0xEu; NZ(r1);
L_80A38F8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A38FA: cyc -= 2; r1 = 0x8127848u;
L_80A38FC: cyc -= 2; ADDS(r6, r0, r1);
L_80A38FE: cyc -= 2; r1 = rd8(r6 + 0);
L_80A3900: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80A3902: cyc -= 2; SUBS(r0, r0, r1);
L_80A3904: cyc -= 2; w16(r4 + 0, r0);
L_80A3906: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_80A3908: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A390A: cyc -= 2; w16(r4 + 8, r0);
L_80A390C: cyc -= 2; r14 = 0x80A2910u;
L_80A390E: cyc -= 2; { u32 t = r14 + 2640; r14 = 0x80A3911u; pc = t & ~1u; goto out; }
L_80A3910: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3912: cyc -= 2; CMP(r0, 0x0u);
L_80A3914: cyc -= 2; if (fz || fn != fv) goto L_80A3948;
L_80A3916: cyc -= 2; r1 = ldr32(r5 + 16);
L_80A3918: cyc -= 2; CMP(r1, 0x0u);
L_80A391A: cyc -= 2; if (fn == fv) goto L_80A3920;
L_80A391C: cyc -= 2; r2 = 0xFFFFu;
L_80A391E: cyc -= 2; ADDS(r1, r1, r2);
L_80A3920: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_80A3922: cyc -= 2; CMP(r5, r0);
L_80A3924: cyc -= 2; if (fz) goto L_80A3934;
L_80A3926: cyc -= 2; r0 = rd8(r6 + 1);
L_80A3928: cyc -= 2; ADDS(r0, r0, 0x77u);
L_80A392A: cyc -= 2; w16(r4 + 2, r0);
L_80A392C: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A392E: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A3930: cyc -= 2; r14 = 0x80AC934u;
L_80A3932: cyc -= 2; { u32 t = r14 + 2180; r14 = 0x80A3935u; pc = t & ~1u; goto out; }
L_80A3934: cyc -= 2; CMP(r5, 0x0u);
L_80A3936: cyc -= 2; if (fz) goto L_80A3948;
L_80A3938: cyc -= 2; r1 = rd8(r6 + 1);
L_80A393A: cyc -= 2; r0 = 0x27u; NZ(r0);
L_80A393C: cyc -= 2; SUBS(r0, r0, r1);
L_80A393E: cyc -= 2; w16(r4 + 2, r0);
L_80A3940: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A3942: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A3944: cyc -= 2; r14 = 0x80AC948u;
L_80A3946: cyc -= 2; { u32 t = r14 + 2160; r14 = 0x80A3949u; pc = t & ~1u; goto out; }
L_80A3948: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A394Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8860(void)
{
    REGS();
    switch (pc) {
    case 0x80A3964u: goto L_80A3964;
    case 0x80A3966u: goto L_80A3966;
    case 0x80A3968u: goto L_80A3968;
    case 0x80A396Au: goto L_80A396A;
    case 0x80A396Cu: goto L_80A396C;
    case 0x80A396Eu: goto L_80A396E;
    case 0x80A3970u: goto L_80A3970;
    case 0x80A3972u: goto L_80A3972;
    case 0x80A3974u: goto L_80A3974;
    case 0x80A3976u: goto L_80A3976;
    case 0x80A3978u: goto L_80A3978;
    case 0x80A397Au: goto L_80A397A;
    case 0x80A397Cu: goto L_80A397C;
    case 0x80A397Eu: goto L_80A397E;
    case 0x80A3980u: goto L_80A3980;
    case 0x80A3982u: goto L_80A3982;
    case 0x80A3984u: goto L_80A3984;
    case 0x80A3986u: goto L_80A3986;
    case 0x80A3988u: goto L_80A3988;
    case 0x80A398Au: goto L_80A398A;
    case 0x80A398Cu: goto L_80A398C;
    case 0x80A398Eu: goto L_80A398E;
    case 0x80A3990u: goto L_80A3990;
    case 0x80A3992u: goto L_80A3992;
    case 0x80A3994u: goto L_80A3994;
    case 0x80A3996u: goto L_80A3996;
    case 0x80A3998u: goto L_80A3998;
    case 0x80A399Au: goto L_80A399A;
    case 0x80A399Cu: goto L_80A399C;
    case 0x80A399Eu: goto L_80A399E;
    case 0x80A39A0u: goto L_80A39A0;
    case 0x80A39A2u: goto L_80A39A2;
    case 0x80A39A4u: goto L_80A39A4;
    case 0x80A39A6u: goto L_80A39A6;
    case 0x80A39A8u: goto L_80A39A8;
    case 0x80A39AAu: goto L_80A39AA;
    case 0x80A39ACu: goto L_80A39AC;
    case 0x80A39AEu: goto L_80A39AE;
    case 0x80A39B0u: goto L_80A39B0;
    case 0x80A39B2u: goto L_80A39B2;
    case 0x80A39B4u: goto L_80A39B4;
    case 0x80A39B6u: goto L_80A39B6;
    case 0x80A39B8u: goto L_80A39B8;
    case 0x80A39BAu: goto L_80A39BA;
    case 0x80A39BCu: goto L_80A39BC;
    case 0x80A39BEu: goto L_80A39BE;
    case 0x80A39C0u: goto L_80A39C0;
    case 0x80A39C2u: goto L_80A39C2;
    case 0x80A39C4u: goto L_80A39C4;
    case 0x80A39C6u: goto L_80A39C6;
    case 0x80A39C8u: goto L_80A39C8;
    case 0x80A39CAu: goto L_80A39CA;
    case 0x80A39CCu: goto L_80A39CC;
    case 0x80A39CEu: goto L_80A39CE;
    case 0x80A39D0u: goto L_80A39D0;
    case 0x80A39D2u: goto L_80A39D2;
    case 0x80A39D4u: goto L_80A39D4;
    case 0x80A39D6u: goto L_80A39D6;
    case 0x80A39D8u: goto L_80A39D8;
    case 0x80A39DAu: goto L_80A39DA;
    case 0x80A39DCu: goto L_80A39DC;
    case 0x80A39DEu: goto L_80A39DE;
    case 0x80A39E0u: goto L_80A39E0;
    case 0x80A39E2u: goto L_80A39E2;
    case 0x80A39E4u: goto L_80A39E4;
    case 0x80A39E6u: goto L_80A39E6;
    case 0x80A39E8u: goto L_80A39E8;
    case 0x80A39EAu: goto L_80A39EA;
    case 0x80A39ECu: goto L_80A39EC;
    case 0x80A39EEu: goto L_80A39EE;
    case 0x80A39F0u: goto L_80A39F0;
    case 0x80A39F2u: goto L_80A39F2;
    case 0x80A39F4u: goto L_80A39F4;
    case 0x80A39F6u: goto L_80A39F6;
    case 0x80A39F8u: goto L_80A39F8;
    case 0x80A39FAu: goto L_80A39FA;
    case 0x80A39FCu: goto L_80A39FC;
    case 0x80A39FEu: goto L_80A39FE;
    case 0x80A3A00u: goto L_80A3A00;
    case 0x80A3A02u: goto L_80A3A02;
    case 0x80A3A04u: goto L_80A3A04;
    case 0x80A3A06u: goto L_80A3A06;
    case 0x80A3A08u: goto L_80A3A08;
    case 0x80A3A0Au: goto L_80A3A0A;
    case 0x80A3A0Cu: goto L_80A3A0C;
    case 0x80A3A0Eu: goto L_80A3A0E;
    case 0x80A3A10u: goto L_80A3A10;
    case 0x80A3A12u: goto L_80A3A12;
    case 0x80A3A14u: goto L_80A3A14;
    case 0x80A3A16u: goto L_80A3A16;
    case 0x80A3A18u: goto L_80A3A18;
    case 0x80A3A1Au: goto L_80A3A1A;
    case 0x80A3A1Cu: goto L_80A3A1C;
    case 0x80A3A1Eu: goto L_80A3A1E;
    case 0x80A3A20u: goto L_80A3A20;
    case 0x80A3A22u: goto L_80A3A22;
    case 0x80A3A24u: goto L_80A3A24;
    case 0x80A3A26u: goto L_80A3A26;
    default: goto bad;
    }
L_80A3964: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A3966: cyc -= 2; r7 = r9;
L_80A3968: cyc -= 2; r6 = r8_;
L_80A396A: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A396C: cyc -= 2; r4 = 0x3001010u;
L_80A396E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3970: cyc -= 2; w16(r4 + 4, r0);
L_80A3972: cyc -= 2; w16(r4 + 6, r0);
L_80A3974: cyc -= 2; r0 = 0x2000080u;
L_80A3976: cyc -= 2; r0 = ldr16(r0 + 16);
L_80A3978: cyc -= 2; r1 = 0xB21u;
L_80A397A: cyc -= 2; r14 = 0x800097Eu;
L_80A397C: cyc -= 2; { u32 t = r14 + 1450; r14 = 0x80A397Fu; pc = t & ~1u; goto out; }
L_80A397E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A3980: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A3982: cyc -= 2; r5 = 0x3u; NZ(r5);
L_80A3984: cyc -= 2; SUBS(r5, 0u, r5);
L_80A3986: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80A3988: cyc -= 2; r8_ = r1;
L_80A398A: cyc -= 2; ADDS(r7, r4, 0x0u);
L_80A398C: cyc -= 2; r6 = 0x80C8888u;
L_80A398E: cyc -= 2; SUBS(r0, 0u, r0);
L_80A3990: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A3992: cyc -= 2; SUBS(r4, r4, 0x45u);
L_80A3994: cyc -= 2; r2 = 0x2002B6Bu;
L_80A3996: cyc -= 2; r9 = r2;
L_80A3998: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A399A: cyc -= 2; r3 = r8_;
L_80A399C: cyc -= 2; r2 &= r3; NZ(r2);
L_80A399E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A39A0: cyc -= 2; ADDS(r0, r0, r6);
L_80A39A2: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A39A4: cyc -= 2; r1 = ldrsh(r0 + r3);
L_80A39A6: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A39A8: cyc -= 2; ADDS(r0, r0, r1);
L_80A39AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A39AC: cyc -= 2; CMP(r0, 0x0u);
L_80A39AE: cyc -= 2; if (fn == fv) goto L_80A39B2;
L_80A39B0: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A39B2: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80A39B4: cyc -= 2; ADDS(r0, r0, 0x4Fu);
L_80A39B6: cyc -= 2; w16(r7 + 2, r0);
L_80A39B8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A39BA: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80A39BC: cyc -= 2; r1 = r8_;
L_80A39BE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A39C0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A39C2: cyc -= 2; ADDS(r0, r0, r6);
L_80A39C4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A39C6: cyc -= 2; r1 = ldrsh(r0 + r2);
L_80A39C8: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A39CA: cyc -= 2; ADDS(r0, r0, r1);
L_80A39CC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A39CE: cyc -= 2; CMP(r0, 0x0u);
L_80A39D0: cyc -= 2; if (fn == fv) goto L_80A39D4;
L_80A39D2: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A39D4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80A39D6: cyc -= 2; SUBS(r0, r0, 0x10u);
L_80A39D8: cyc -= 2; w16(r7 + 0, r0);
L_80A39DA: cyc -= 2; r2 = 0x2000080u;
L_80A39DC: cyc -= 2; r0 = ldr32(r2 + 16);
L_80A39DE: cyc -= 2; CMP(r0, 0x0u);
L_80A39E0: cyc -= 2; if (fn == fv) goto L_80A39E6;
L_80A39E2: cyc -= 2; r3 = 0xFFFFu;
L_80A39E4: cyc -= 2; ADDS(r0, r0, r3);
L_80A39E6: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
L_80A39E8: cyc -= 2; ADDS(r3, r0, r5);
L_80A39EA: cyc -= 2; CMP(r3, 0x0u);
L_80A39EC: cyc -= 2; if (fn != fv) goto L_80A3A18;
L_80A39EE: cyc -= 2; r1 = r9;
L_80A39F0: cyc -= 2; ADDS(r0, r3, r1);
L_80A39F2: cyc -= 2; r1 = rd8(r0 + 0);
L_80A39F4: cyc -= 2; r0 = 0x2002A40u;
L_80A39F6: cyc -= 2; CMP(r5, 0x0u);
L_80A39F8: cyc -= 2; if (!fz) goto L_80A3A06;
L_80A39FA: cyc -= 2; r2 = rd8(r2 + 1);
L_80A39FC: cyc -= 2; CMP(r2, 0x4u);
L_80A39FE: cyc -= 2; if (!fz && fn == fv) goto L_80A3A06;
L_80A3A00: cyc -= 2; CMP(r2, 0x3u);
L_80A3A02: cyc -= 2; if (fn != fv) goto L_80A3A06;
L_80A3A04: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A3A06: cyc -= 2; CMP(r1, 0x0u);
L_80A3A08: cyc -= 2; if (fz || fn != fv) goto L_80A3A18;
L_80A3A0A: cyc -= 2; r2 = 0x8Cu; NZ(r2);
L_80A3A0C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A3A0E: cyc -= 2; ADDS(r0, r0, r2);
L_80A3A10: cyc -= 2; ADDS(r0, r3, r0);
L_80A3A12: cyc -= 2; r0 = rd8(r0 + 0);
L_80A3A14: cyc -= 2; r14 = 0x80A3A18u;
L_80A3A16: cyc -= 2; { u32 t = r14 + 224; r14 = 0x80A3A19u; pc = t & ~1u; goto out; }
L_80A3A18: cyc -= 2; ADDS(r4, r4, 0x17u);
L_80A3A1A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A3A1C: cyc -= 2; CMP(r5, 0x3u);
L_80A3A1E: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80A3998u; goto out; } goto L_80A3998; }
L_80A3A20: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80A3A22: cyc -= 2; r8_ = r3;
L_80A3A24: cyc -= 2; r9 = r4;
L_80A3A26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3A28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8861(void)
{
    REGS();
    switch (pc) {
    case 0x80A3A44u: goto L_80A3A44;
    case 0x80A3A46u: goto L_80A3A46;
    case 0x80A3A48u: goto L_80A3A48;
    case 0x80A3A4Au: goto L_80A3A4A;
    case 0x80A3A4Cu: goto L_80A3A4C;
    case 0x80A3A4Eu: goto L_80A3A4E;
    case 0x80A3A50u: goto L_80A3A50;
    case 0x80A3A52u: goto L_80A3A52;
    case 0x80A3A54u: goto L_80A3A54;
    case 0x80A3A56u: goto L_80A3A56;
    case 0x80A3A58u: goto L_80A3A58;
    case 0x80A3A5Au: goto L_80A3A5A;
    case 0x80A3A5Cu: goto L_80A3A5C;
    case 0x80A3A5Eu: goto L_80A3A5E;
    case 0x80A3A60u: goto L_80A3A60;
    case 0x80A3A62u: goto L_80A3A62;
    case 0x80A3A64u: goto L_80A3A64;
    case 0x80A3A66u: goto L_80A3A66;
    case 0x80A3A68u: goto L_80A3A68;
    case 0x80A3A6Au: goto L_80A3A6A;
    case 0x80A3A6Cu: goto L_80A3A6C;
    case 0x80A3A6Eu: goto L_80A3A6E;
    case 0x80A3A70u: goto L_80A3A70;
    case 0x80A3A72u: goto L_80A3A72;
    case 0x80A3A74u: goto L_80A3A74;
    case 0x80A3A76u: goto L_80A3A76;
    case 0x80A3A78u: goto L_80A3A78;
    case 0x80A3A7Au: goto L_80A3A7A;
    case 0x80A3A7Cu: goto L_80A3A7C;
    case 0x80A3A7Eu: goto L_80A3A7E;
    case 0x80A3A80u: goto L_80A3A80;
    case 0x80A3A82u: goto L_80A3A82;
    case 0x80A3A84u: goto L_80A3A84;
    case 0x80A3A86u: goto L_80A3A86;
    case 0x80A3A88u: goto L_80A3A88;
    case 0x80A3A8Au: goto L_80A3A8A;
    case 0x80A3A8Cu: goto L_80A3A8C;
    case 0x80A3A8Eu: goto L_80A3A8E;
    case 0x80A3A90u: goto L_80A3A90;
    case 0x80A3A92u: goto L_80A3A92;
    case 0x80A3A94u: goto L_80A3A94;
    case 0x80A3A96u: goto L_80A3A96;
    case 0x80A3A98u: goto L_80A3A98;
    case 0x80A3A9Au: goto L_80A3A9A;
    case 0x80A3A9Cu: goto L_80A3A9C;
    case 0x80A3A9Eu: goto L_80A3A9E;
    case 0x80A3AA0u: goto L_80A3AA0;
    case 0x80A3AA2u: goto L_80A3AA2;
    case 0x80A3AA4u: goto L_80A3AA4;
    case 0x80A3AA6u: goto L_80A3AA6;
    case 0x80A3AA8u: goto L_80A3AA8;
    case 0x80A3AAAu: goto L_80A3AAA;
    case 0x80A3AACu: goto L_80A3AAC;
    case 0x80A3AAEu: goto L_80A3AAE;
    case 0x80A3AB0u: goto L_80A3AB0;
    case 0x80A3AB2u: goto L_80A3AB2;
    case 0x80A3AB4u: goto L_80A3AB4;
    case 0x80A3AB6u: goto L_80A3AB6;
    case 0x80A3AB8u: goto L_80A3AB8;
    default: goto bad;
    }
L_80A3A44: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A3A46: cyc -= 2; r5 = 0x2000080u;
L_80A3A48: cyc -= 2; r0 = ldr16(r5 + 24);
L_80A3A4A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
L_80A3A4C: cyc -= 2; r1 = 0x1Bu; NZ(r1);
L_80A3A4E: cyc -= 2; r14 = 0x8000A52u;
L_80A3A50: cyc -= 2; { u32 t = r14 + 1246; r14 = 0x80A3A53u; pc = t & ~1u; goto out; }
L_80A3A52: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A3A54: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A3A56: cyc -= 2; r1 = 0x8127858u;
L_80A3A58: cyc -= 2; ADDS(r0, r0, r1);
L_80A3A5A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3A5C: cyc -= 2; r1 = ldrsb(r0 + r1);
L_80A3A5E: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A3A60: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80A3A62: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80A3A64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3A66: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A3A68: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A3A6A: cyc -= 2; r14 = 0x805DA6Eu;
L_80A3A6C: cyc -= 2; { u32 t = r14 + 3334; r14 = 0x80A3A6Fu; pc = t & ~1u; goto out; }
L_80A3A6E: cyc -= 2; r1 = 0x3001010u;
L_80A3A70: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3A72: cyc -= 2; w16(r1 + 4, r4);
L_80A3A74: cyc -= 2; w16(r1 + 6, r0);
L_80A3A76: cyc -= 2; r0 = 0x4Fu; NZ(r0);
L_80A3A78: cyc -= 2; w16(r1 + 2, r0);
L_80A3A7A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A3A7C: cyc -= 2; ADDS(r0, r0, 0x2Au);
L_80A3A7E: cyc -= 2; r2 = rd8(r0 + 0);
L_80A3A80: cyc -= 2; ADDS(r4, r4, 0x80u);
L_80A3A82: cyc -= 2; r0 = rd8(r5 + 1);
L_80A3A84: cyc -= 2; CMP(r0, 0x5u);
L_80A3A86: cyc -= 2; if (fz) { pc = 0x80A3ACEu; goto out; }
L_80A3A88: cyc -= 2; CMP(r0, 0x5u);
L_80A3A8A: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A3AC8u; goto out; }
L_80A3A8C: cyc -= 2; CMP(r0, 0x3u);
L_80A3A8E: cyc -= 2; if (fn != fv) { pc = 0x80A3ADCu; goto out; }
L_80A3A90: cyc -= 2; ADDS(r4, r5, 0x0u);
L_80A3A92: cyc -= 2; ADDS(r4, r4, 0x2Cu);
L_80A3A94: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3A96: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A3A98: cyc -= 2; ADDS(r0, r0, 0x32u);
L_80A3A9A: cyc -= 2; w16(r1 + 0, r0);
L_80A3A9C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A3A9E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3AA0: cyc -= 2; r14 = 0x80A3AA4u;
L_80A3AA2: cyc -= 2; { u32 t = r14 + 84; r14 = 0x80A3AA5u; pc = t & ~1u; goto out; }
L_80A3AA4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3AA6: cyc -= 2; r1 = ldrsb(r4 + r1);
L_80A3AA8: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A3AAA: cyc -= 2; ADDS(r0, r0, r1);
L_80A3AAC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A3AAE: cyc -= 2; r1 = 0x46u; NZ(r1);
L_80A3AB0: cyc -= 2; r14 = 0x8000AB4u;
L_80A3AB2: cyc -= 2; { u32 t = r14 + 1140; r14 = 0x80A3AB5u; pc = t & ~1u; goto out; }
L_80A3AB4: cyc -= 2; r1 = 0x8Au; NZ(r1);
L_80A3AB6: cyc -= 2; SUBS(r4, r1, r0);
L_80A3AB8: cyc -= 2; { pc = 0x80A3ADEu; goto out; }
    pc = 0x80A3ABAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8862(void)
{
    REGS();
    switch (pc) {
    case 0x80A3AC8u: goto L_80A3AC8;
    case 0x80A3ACAu: goto L_80A3ACA;
    case 0x80A3ACCu: goto L_80A3ACC;
    case 0x80A3ACEu: goto L_80A3ACE;
    case 0x80A3AD0u: goto L_80A3AD0;
    case 0x80A3AD2u: goto L_80A3AD2;
    case 0x80A3AD4u: goto L_80A3AD4;
    case 0x80A3AD6u: goto L_80A3AD6;
    case 0x80A3AD8u: goto L_80A3AD8;
    case 0x80A3ADAu: goto L_80A3ADA;
    case 0x80A3ADCu: goto L_80A3ADC;
    case 0x80A3ADEu: goto L_80A3ADE;
    case 0x80A3AE0u: goto L_80A3AE0;
    case 0x80A3AE2u: goto L_80A3AE2;
    case 0x80A3AE4u: goto L_80A3AE4;
    case 0x80A3AE6u: goto L_80A3AE6;
    case 0x80A3AE8u: goto L_80A3AE8;
    case 0x80A3AEAu: goto L_80A3AEA;
    case 0x80A3AECu: goto L_80A3AEC;
    default: goto bad;
    }
L_80A3AC8: cyc -= 2; CMP(r0, 0x6u);
L_80A3ACA: cyc -= 2; if (fz) goto L_80A3ADE;
L_80A3ACC: cyc -= 2; goto L_80A3ADC;
L_80A3ACE: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80A3AD0: cyc -= 2; w16(r1 + 0, r0);
L_80A3AD2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A3AD4: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_80A3AD6: cyc -= 2; r14 = 0x80A3ADAu;
L_80A3AD8: cyc -= 2; { u32 t = r14 + 30; r14 = 0x80A3ADBu; pc = t & ~1u; goto out; }
L_80A3ADA: cyc -= 2; goto L_80A3ADE;
L_80A3ADC: cyc -= 2; r4 = 0x8Au; NZ(r4);
L_80A3ADE: cyc -= 2; r0 = 0x3001010u;
L_80A3AE0: cyc -= 2; w16(r0 + 0, r4);
L_80A3AE2: cyc -= 2; r0 = 0x2022740u;
L_80A3AE4: cyc -= 2; r0 = rd8(r0 + 3);
L_80A3AE6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3AE8: cyc -= 2; r14 = 0x80A3AECu;
L_80A3AEA: cyc -= 2; { u32 t = r14 + 12; r14 = 0x80A3AEDu; pc = t & ~1u; goto out; }
L_80A3AEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3AEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8863(void)
{
    REGS();
    switch (pc) {
    case 0x80A3AF8u: goto L_80A3AF8;
    case 0x80A3AFAu: goto L_80A3AFA;
    case 0x80A3AFCu: goto L_80A3AFC;
    case 0x80A3AFEu: goto L_80A3AFE;
    case 0x80A3B00u: goto L_80A3B00;
    case 0x80A3B02u: goto L_80A3B02;
    case 0x80A3B04u: goto L_80A3B04;
    case 0x80A3B06u: goto L_80A3B06;
    case 0x80A3B08u: goto L_80A3B08;
    default: goto bad;
    }
L_80A3AF8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A3AFA: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A3AFC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A3AFE: cyc -= 2; r1 = 0x80C93E4u;
L_80A3B00: cyc -= 2; ADDS(r7, r0, r1);
L_80A3B02: cyc -= 2; CMP(r4, 0xFFu);
L_80A3B04: cyc -= 2; if (!fz) { pc = 0x80A3B10u; goto out; }
L_80A3B06: cyc -= 2; r0 = rd8(r7 + 2);
L_80A3B08: cyc -= 2; { pc = 0x80A3B12u; goto out; }
    pc = 0x80A3B0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8864(void)
{
    REGS();
    switch (pc) {
    case 0x80A3B10u: goto L_80A3B10;
    case 0x80A3B12u: goto L_80A3B12;
    case 0x80A3B14u: goto L_80A3B14;
    case 0x80A3B16u: goto L_80A3B16;
    case 0x80A3B18u: goto L_80A3B18;
    case 0x80A3B1Au: goto L_80A3B1A;
    case 0x80A3B1Cu: goto L_80A3B1C;
    case 0x80A3B1Eu: goto L_80A3B1E;
    case 0x80A3B20u: goto L_80A3B20;
    case 0x80A3B22u: goto L_80A3B22;
    case 0x80A3B24u: goto L_80A3B24;
    case 0x80A3B26u: goto L_80A3B26;
    case 0x80A3B28u: goto L_80A3B28;
    case 0x80A3B2Au: goto L_80A3B2A;
    case 0x80A3B2Cu: goto L_80A3B2C;
    case 0x80A3B2Eu: goto L_80A3B2E;
    case 0x80A3B30u: goto L_80A3B30;
    case 0x80A3B32u: goto L_80A3B32;
    case 0x80A3B34u: goto L_80A3B34;
    case 0x80A3B36u: goto L_80A3B36;
    case 0x80A3B38u: goto L_80A3B38;
    case 0x80A3B3Au: goto L_80A3B3A;
    case 0x80A3B3Cu: goto L_80A3B3C;
    case 0x80A3B3Eu: goto L_80A3B3E;
    case 0x80A3B40u: goto L_80A3B40;
    case 0x80A3B42u: goto L_80A3B42;
    case 0x80A3B44u: goto L_80A3B44;
    case 0x80A3B46u: goto L_80A3B46;
    case 0x80A3B48u: goto L_80A3B48;
    case 0x80A3B4Au: goto L_80A3B4A;
    case 0x80A3B4Cu: goto L_80A3B4C;
    case 0x80A3B4Eu: goto L_80A3B4E;
    case 0x80A3B50u: goto L_80A3B50;
    case 0x80A3B52u: goto L_80A3B52;
    case 0x80A3B54u: goto L_80A3B54;
    case 0x80A3B56u: goto L_80A3B56;
    case 0x80A3B58u: goto L_80A3B58;
    case 0x80A3B5Au: goto L_80A3B5A;
    case 0x80A3B5Cu: goto L_80A3B5C;
    case 0x80A3B5Eu: goto L_80A3B5E;
    default: goto bad;
    }
L_80A3B10: cyc -= 2; r0 = rd8(r7 + 1);
L_80A3B12: cyc -= 2; r14 = 0x80A3B16u;
L_80A3B14: cyc -= 2; { u32 t = r14 + 170; r14 = 0x80A3B17u; pc = t & ~1u; goto out; }
L_80A3B16: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A3B18: cyc -= 2; CMP(r4, 0x0u);
L_80A3B1A: cyc -= 2; if (fz) { pc = 0x80A3B8Au; goto out; }
L_80A3B1C: cyc -= 2; CMP(r4, 0xFFu);
L_80A3B1E: cyc -= 2; if (fz) { pc = 0x80A3B8Au; goto out; }
L_80A3B20: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A3B22: cyc -= 2; r0 = 0x2019EE0u;
L_80A3B24: cyc -= 2; ADDS(r1, r1, r0);
L_80A3B26: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80A3B28: cyc -= 2; r0 = rd8(r1 + 2);
L_80A3B2A: cyc -= 2; CMP(r4, r0);
L_80A3B2C: cyc -= 2; if (fz) goto L_80A3B3C;
L_80A3B2E: cyc -= 2; w8(r1 + 2, r4);
L_80A3B30: cyc -= 2; r1 = 0xB8u; NZ(r1);
L_80A3B32: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A3B34: cyc -= 2; ADDS(r0, r5, r1);
L_80A3B36: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A3B38: cyc -= 2; r14 = 0x801BB3Cu;
L_80A3B3A: cyc -= 2; { u32 t = r14 + 2028; r14 = 0x80A3B3Du; pc = t & ~1u; goto out; }
L_80A3B3C: cyc -= 2; r1 = 0x3001010u;
L_80A3B3E: cyc -= 2; r2 = 0x3AE0u;
L_80A3B40: cyc -= 2; ADDS(r0, r5, r2);
L_80A3B42: cyc -= 2; w16(r1 + 8, r0);
L_80A3B44: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3B46: cyc -= 2; r4 = ldrsh(r1 + r0);
L_80A3B48: cyc -= 2; r2 = 0x2u; NZ(r2);
L_80A3B4A: cyc -= 2; r5 = ldrsh(r1 + r2);
L_80A3B4C: cyc -= 2; r0 = 0x2000080u;
L_80A3B4E: cyc -= 2; r0 = rd8(r0 + 1);
L_80A3B50: cyc -= 2; CMP(r0, 0x0u);
L_80A3B52: cyc -= 2; if (!fz) { pc = 0x80A3B70u; goto out; }
L_80A3B54: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A3B56: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A3B58: cyc -= 2; w16(r1 + 0, r0);
L_80A3B5A: cyc -= 2; r0 = ldr16(r1 + 2);
L_80A3B5C: cyc -= 2; ADDS(r0, r0, 0x9u);
L_80A3B5E: cyc -= 2; { pc = 0x80A3B7Au; goto out; }
    pc = 0x80A3B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8865(void)
{
    REGS();
    switch (pc) {
    case 0x80A3B70u: goto L_80A3B70;
    case 0x80A3B72u: goto L_80A3B72;
    case 0x80A3B74u: goto L_80A3B74;
    case 0x80A3B76u: goto L_80A3B76;
    case 0x80A3B78u: goto L_80A3B78;
    case 0x80A3B7Au: goto L_80A3B7A;
    case 0x80A3B7Cu: goto L_80A3B7C;
    case 0x80A3B7Eu: goto L_80A3B7E;
    case 0x80A3B80u: goto L_80A3B80;
    case 0x80A3B82u: goto L_80A3B82;
    case 0x80A3B84u: goto L_80A3B84;
    case 0x80A3B86u: goto L_80A3B86;
    case 0x80A3B88u: goto L_80A3B88;
    case 0x80A3B8Au: goto L_80A3B8A;
    case 0x80A3B8Cu: goto L_80A3B8C;
    case 0x80A3B8Eu: goto L_80A3B8E;
    case 0x80A3B90u: goto L_80A3B90;
    case 0x80A3B92u: goto L_80A3B92;
    case 0x80A3B94u: goto L_80A3B94;
    case 0x80A3B96u: goto L_80A3B96;
    case 0x80A3B98u: goto L_80A3B98;
    case 0x80A3B9Au: goto L_80A3B9A;
    case 0x80A3B9Cu: goto L_80A3B9C;
    case 0x80A3B9Eu: goto L_80A3B9E;
    case 0x80A3BA0u: goto L_80A3BA0;
    case 0x80A3BA2u: goto L_80A3BA2;
    case 0x80A3BA4u: goto L_80A3BA4;
    case 0x80A3BA6u: goto L_80A3BA6;
    case 0x80A3BA8u: goto L_80A3BA8;
    case 0x80A3BAAu: goto L_80A3BAA;
    default: goto bad;
    }
L_80A3B70: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A3B72: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80A3B74: cyc -= 2; w16(r1 + 0, r0);
L_80A3B76: cyc -= 2; r0 = ldr16(r1 + 2);
L_80A3B78: cyc -= 2; ADDS(r0, r0, 0xAu);
L_80A3B7A: cyc -= 2; w16(r1 + 2, r0);
L_80A3B7C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3B7E: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A3B80: cyc -= 2; r14 = 0x80ACB84u;
L_80A3B82: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x80A3B85u; pc = t & ~1u; goto out; }
L_80A3B84: cyc -= 2; r0 = 0x3001010u;
L_80A3B86: cyc -= 2; w16(r0 + 0, r4);
L_80A3B88: cyc -= 2; w16(r0 + 2, r5);
L_80A3B8A: cyc -= 2; r1 = rd8(r7 + 0);
L_80A3B8C: cyc -= 2; { u32 v = r1; fc = (v >> 20) & 1; r1 = v << 12; NZ(r1); }
L_80A3B8E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A3B90: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A3B92: cyc -= 2; r1 |= r0; NZ(r1);
L_80A3B94: cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A3B96: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80A3B98: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A3B9A: cyc -= 2; ADDS(r0, r0, r2);
L_80A3B9C: cyc -= 2; r1 |= r0; NZ(r1);
L_80A3B9E: cyc -= 2; r0 = 0x3001010u;
L_80A3BA0: cyc -= 2; w16(r0 + 8, r1);
L_80A3BA2: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3BA4: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A3BA6: cyc -= 2; r14 = 0x80ACBAAu;
L_80A3BA8: cyc -= 2; { u32 t = r14 + 1550; r14 = 0x80A3BABu; pc = t & ~1u; goto out; }
L_80A3BAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3BACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8866(void)
{
    REGS();
    switch (pc) {
    case 0x80A3BB0u: goto L_80A3BB0;
    case 0x80A3BB2u: goto L_80A3BB2;
    case 0x80A3BB4u: goto L_80A3BB4;
    case 0x80A3BB6u: goto L_80A3BB6;
    case 0x80A3BB8u: goto L_80A3BB8;
    case 0x80A3BBAu: goto L_80A3BBA;
    default: goto bad;
    }
L_80A3BB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3BB2: cyc -= 2; r0 = 0x2019EE0u;
L_80A3BB4: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80A3BB6: cyc -= 2; r14 = 0x801CBBAu;
L_80A3BB8: cyc -= 2; { u32 t = r14 + 2734; r14 = 0x80A3BBBu; pc = t & ~1u; goto out; }
L_80A3BBA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3BBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8867(void)
{
    REGS();
    switch (pc) {
    case 0x80A3BC0u: goto L_80A3BC0;
    case 0x80A3BC2u: goto L_80A3BC2;
    case 0x80A3BC4u: goto L_80A3BC4;
    case 0x80A3BC6u: goto L_80A3BC6;
    case 0x80A3BC8u: goto L_80A3BC8;
    case 0x80A3BCAu: goto L_80A3BCA;
    case 0x80A3BCCu: goto L_80A3BCC;
    case 0x80A3BCEu: goto L_80A3BCE;
    case 0x80A3BD0u: goto L_80A3BD0;
    case 0x80A3BD2u: goto L_80A3BD2;
    case 0x80A3BD4u: goto L_80A3BD4;
    case 0x80A3BD6u: goto L_80A3BD6;
    case 0x80A3BD8u: goto L_80A3BD8;
    case 0x80A3BDAu: goto L_80A3BDA;
    case 0x80A3BDCu: goto L_80A3BDC;
    case 0x80A3BDEu: goto L_80A3BDE;
    case 0x80A3BE0u: goto L_80A3BE0;
    case 0x80A3BE2u: goto L_80A3BE2;
    case 0x80A3BE4u: goto L_80A3BE4;
    case 0x80A3BE6u: goto L_80A3BE6;
    case 0x80A3BE8u: goto L_80A3BE8;
    case 0x80A3BEAu: goto L_80A3BEA;
    case 0x80A3BECu: goto L_80A3BEC;
    case 0x80A3BEEu: goto L_80A3BEE;
    default: goto bad;
    }
L_80A3BC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A3BC2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A3BC4: cyc -= 2; r14 = 0x80A3BC8u;
L_80A3BC6: cyc -= 2; { u32 t = r14 + 44; r14 = 0x80A3BC9u; pc = t & ~1u; goto out; }
L_80A3BC8: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A3BCA: cyc -= 2; CMP(r4, 0xFu);
L_80A3BCC: cyc -= 2; if (!fc || fz) goto L_80A3BE0;
L_80A3BCE: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80A3BD0: cyc -= 2; r4 &= r0; NZ(r4);
L_80A3BD2: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A3BD4: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A3BD6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A3BD8: cyc -= 2; ADDS(r1, r1, r0);
L_80A3BDA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A3BDC: cyc -= 2; r14 = 0x80A3BE0u;
L_80A3BDE: cyc -= 2; { u32 t = r14 + 80; r14 = 0x80A3BE1u; pc = t & ~1u; goto out; }
L_80A3BE0: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A3BE2: cyc -= 2; r1 = 0x2019EE0u;
L_80A3BE4: cyc -= 2; ADDS(r0, r0, r1);
L_80A3BE6: cyc -= 2; w8(r0 + 0, r5);
L_80A3BE8: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A3BEA: cyc -= 2; w8(r0 + 1, r1);
L_80A3BEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3BEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3BF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8868(void)
{
    REGS();
    switch (pc) {
    case 0x80A3BF4u: goto L_80A3BF4;
    case 0x80A3BF6u: goto L_80A3BF6;
    case 0x80A3BF8u: goto L_80A3BF8;
    case 0x80A3BFAu: goto L_80A3BFA;
    case 0x80A3BFCu: goto L_80A3BFC;
    case 0x80A3BFEu: goto L_80A3BFE;
    case 0x80A3C00u: goto L_80A3C00;
    case 0x80A3C02u: goto L_80A3C02;
    default: goto bad;
    }
L_80A3BF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3BF6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3BF8: cyc -= 2; r2 = 0x2019EE0u;
L_80A3BFA: cyc -= 2; r3 = rd8(r2 + 0);
L_80A3BFC: cyc -= 2; CMP(r0, r3);
L_80A3BFE: cyc -= 2; if (!fz) { pc = 0x80A3C08u; goto out; }
L_80A3C00: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A3C02: cyc -= 2; { pc = 0x80A3C2Eu; goto out; }
    pc = 0x80A3C04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8869(void)
{
    REGS();
    switch (pc) {
    case 0x80A3C08u: goto L_80A3C08;
    case 0x80A3C0Au: goto L_80A3C0A;
    case 0x80A3C0Cu: goto L_80A3C0C;
    case 0x80A3C0Eu: goto L_80A3C0E;
    case 0x80A3C10u: goto L_80A3C10;
    case 0x80A3C12u: goto L_80A3C12;
    case 0x80A3C14u: goto L_80A3C14;
    case 0x80A3C16u: goto L_80A3C16;
    case 0x80A3C18u: goto L_80A3C18;
    case 0x80A3C1Au: goto L_80A3C1A;
    case 0x80A3C1Cu: goto L_80A3C1C;
    case 0x80A3C1Eu: goto L_80A3C1E;
    default: goto bad;
    }
L_80A3C08: cyc -= 2; ADDS(r2, r2, 0x4u);
L_80A3C0A: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A3C0C: cyc -= 2; CMP(r1, 0xFu);
L_80A3C0E: cyc -= 2; if (!fc || fz) { pc = 0x80A3BFAu; goto out; }
L_80A3C10: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3C12: cyc -= 2; r2 = 0x2019EE0u;
L_80A3C14: cyc -= 2; r0 = rd8(r2 + 1);
L_80A3C16: cyc -= 2; CMP(r0, 0x0u);
L_80A3C18: cyc -= 2; if (!fz) { pc = 0x80A3C24u; goto out; }
L_80A3C1A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A3C1C: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A3C1E: cyc -= 2; { pc = 0x80A3C2Eu; goto out; }
    pc = 0x80A3C20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8870(void)
{
    REGS();
    switch (pc) {
    case 0x80A3C24u: goto L_80A3C24;
    case 0x80A3C26u: goto L_80A3C26;
    case 0x80A3C28u: goto L_80A3C28;
    case 0x80A3C2Au: goto L_80A3C2A;
    case 0x80A3C2Cu: goto L_80A3C2C;
    case 0x80A3C2Eu: goto L_80A3C2E;
    case 0x80A3C30u: goto L_80A3C30;
    case 0x80A3C32u: goto L_80A3C32;
    case 0x80A3C34u: goto L_80A3C34;
    case 0x80A3C36u: goto L_80A3C36;
    case 0x80A3C38u: goto L_80A3C38;
    case 0x80A3C3Au: goto L_80A3C3A;
    case 0x80A3C3Cu: goto L_80A3C3C;
    case 0x80A3C3Eu: goto L_80A3C3E;
    case 0x80A3C40u: goto L_80A3C40;
    case 0x80A3C42u: goto L_80A3C42;
    case 0x80A3C44u: goto L_80A3C44;
    case 0x80A3C46u: goto L_80A3C46;
    case 0x80A3C48u: goto L_80A3C48;
    case 0x80A3C4Au: goto L_80A3C4A;
    case 0x80A3C4Cu: goto L_80A3C4C;
    case 0x80A3C4Eu: goto L_80A3C4E;
    case 0x80A3C50u: goto L_80A3C50;
    case 0x80A3C52u: goto L_80A3C52;
    case 0x80A3C54u: goto L_80A3C54;
    case 0x80A3C56u: goto L_80A3C56;
    case 0x80A3C58u: goto L_80A3C58;
    case 0x80A3C5Au: goto L_80A3C5A;
    default: goto bad;
    }
L_80A3C24: cyc -= 2; ADDS(r2, r2, 0x4u);
L_80A3C26: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A3C28: cyc -= 2; CMP(r1, 0xFu);
L_80A3C2A: cyc -= 2; if (!fc || fz) { pc = 0x80A3C14u; goto out; }
L_80A3C2C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3C2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A3C30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3C32: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A3C34: cyc -= 2; r2 = 0x6010000u;
L_80A3C36: cyc -= 2; ADDS(r3, r1, r2);
L_80A3C38: cyc -= 2; r1 = 0x80C9794u;
L_80A3C3A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A3C3C: cyc -= 2; ADDS(r0, r0, r1);
L_80A3C3E: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A3C40: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A3C42: cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
L_80A3C44: cyc -= 2; r2 &= r1; NZ(r2);
L_80A3C46: cyc -= 2; r0 = ~r2; NZ(r0);
L_80A3C48: cyc -= 2; r0 &= r1; NZ(r0);
L_80A3C4A: cyc -= 2; r1 = 0x85A23D0u;
L_80A3C4C: cyc -= 2; ADDS(r1, r0, r1);
L_80A3C4E: cyc -= 2; CMP(r2, 0x0u);
L_80A3C50: cyc -= 2; if (fz) { pc = 0x80A3C68u; goto out; }
L_80A3C52: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A3C54: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A3C56: cyc -= 2; r14 = 0x80AFC5Au;
L_80A3C58: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x80A3C5Bu; pc = t & ~1u; goto out; }
L_80A3C5A: cyc -= 2; { pc = 0x80A3C74u; goto out; }
    pc = 0x80A3C5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8871(void)
{
    REGS();
    switch (pc) {
    case 0x80A3C68u: goto L_80A3C68;
    case 0x80A3C6Au: goto L_80A3C6A;
    case 0x80A3C6Cu: goto L_80A3C6C;
    case 0x80A3C6Eu: goto L_80A3C6E;
    case 0x80A3C70u: goto L_80A3C70;
    case 0x80A3C72u: goto L_80A3C72;
    case 0x80A3C74u: goto L_80A3C74;
    default: goto bad;
    }
L_80A3C68: cyc -= 2; r0 = 0x40000D4u;
L_80A3C6A: cyc -= 2; w32(r0 + 0, r1);
L_80A3C6C: cyc -= 2; w32(r0 + 4, r3);
L_80A3C6E: cyc -= 2; r1 = 0x84000080u;
L_80A3C70: cyc -= 2; w32(r0 + 8, r1);
L_80A3C72: cyc -= 2; r0 = ldr32(r0 + 8);
L_80A3C74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3C76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8872(void)
{
    REGS();
    switch (pc) {
    case 0x80A3C80u: goto L_80A3C80;
    case 0x80A3C82u: goto L_80A3C82;
    case 0x80A3C84u: goto L_80A3C84;
    case 0x80A3C86u: goto L_80A3C86;
    case 0x80A3C88u: goto L_80A3C88;
    case 0x80A3C8Au: goto L_80A3C8A;
    case 0x80A3C8Cu: goto L_80A3C8C;
    case 0x80A3C8Eu: goto L_80A3C8E;
    case 0x80A3C90u: goto L_80A3C90;
    case 0x80A3C92u: goto L_80A3C92;
    case 0x80A3C94u: goto L_80A3C94;
    case 0x80A3C96u: goto L_80A3C96;
    case 0x80A3C98u: goto L_80A3C98;
    case 0x80A3C9Au: goto L_80A3C9A;
    case 0x80A3C9Cu: goto L_80A3C9C;
    case 0x80A3C9Eu: goto L_80A3C9E;
    default: goto bad;
    }
L_80A3C80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3C82: cyc -= 2; r0 = 0x3003DF0u;
L_80A3C84: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3C86: cyc -= 2; w8(r0 + 2, r1);
L_80A3C88: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A3C8A: cyc -= 2; w8(r0 + 3, r1);
L_80A3C8C: cyc -= 2; r0 = 0x2022740u;
L_80A3C8E: cyc -= 2; r0 = rd8(r0 + 3);
L_80A3C90: cyc -= 2; r14 = 0x801DC94u;
L_80A3C92: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x80A3C95u; pc = t & ~1u; goto out; }
L_80A3C94: cyc -= 2; r0 = 0x2000080u;
L_80A3C96: cyc -= 2; ADDS(r0, r0, 0x2Au);
L_80A3C98: cyc -= 2; r0 = rd8(r0 + 0);
L_80A3C9A: cyc -= 2; r14 = 0x801DC9Eu;
L_80A3C9C: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80A3C9Fu; pc = t & ~1u; goto out; }
L_80A3C9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3CA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8873(void)
{
    REGS();
    switch (pc) {
    case 0x80A3CACu: goto L_80A3CAC;
    case 0x80A3CAEu: goto L_80A3CAE;
    case 0x80A3CB0u: goto L_80A3CB0;
    case 0x80A3CB2u: goto L_80A3CB2;
    case 0x80A3CB4u: goto L_80A3CB4;
    case 0x80A3CB6u: goto L_80A3CB6;
    case 0x80A3CB8u: goto L_80A3CB8;
    case 0x80A3CBAu: goto L_80A3CBA;
    case 0x80A3CBCu: goto L_80A3CBC;
    case 0x80A3CBEu: goto L_80A3CBE;
    case 0x80A3CC0u: goto L_80A3CC0;
    case 0x80A3CC2u: goto L_80A3CC2;
    case 0x80A3CC4u: goto L_80A3CC4;
    case 0x80A3CC6u: goto L_80A3CC6;
    case 0x80A3CC8u: goto L_80A3CC8;
    case 0x80A3CCAu: goto L_80A3CCA;
    case 0x80A3CCCu: goto L_80A3CCC;
    case 0x80A3CCEu: goto L_80A3CCE;
    case 0x80A3CD0u: goto L_80A3CD0;
    case 0x80A3CD2u: goto L_80A3CD2;
    case 0x80A3CD4u: goto L_80A3CD4;
    case 0x80A3CD6u: goto L_80A3CD6;
    case 0x80A3CD8u: goto L_80A3CD8;
    case 0x80A3CDAu: goto L_80A3CDA;
    case 0x80A3CDCu: goto L_80A3CDC;
    case 0x80A3CDEu: goto L_80A3CDE;
    case 0x80A3CE0u: goto L_80A3CE0;
    case 0x80A3CE2u: goto L_80A3CE2;
    case 0x80A3CE4u: goto L_80A3CE4;
    case 0x80A3CE6u: goto L_80A3CE6;
    case 0x80A3CE8u: goto L_80A3CE8;
    case 0x80A3CEAu: goto L_80A3CEA;
    default: goto bad;
    }
L_80A3CAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A3CAE: cyc -= 2; r14 = 0x805ECB2u;
L_80A3CB0: cyc -= 2; { u32 t = r14 + 158; r14 = 0x80A3CB3u; pc = t & ~1u; goto out; }
L_80A3CB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A3CB4: cyc -= 2; CMP(r4, 0x0u);
L_80A3CB6: cyc -= 2; if (fz) goto L_80A3CE8;
L_80A3CB8: cyc -= 2; r0 = 0x2000D00u;
L_80A3CBA: cyc -= 2; w32(r4 + 8, r0);
L_80A3CBC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A3CBE: cyc -= 2; w8(r4 + 2, r1);
L_80A3CC0: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A3CC2: cyc -= 2; w8(r4 + 3, r0);
L_80A3CC4: cyc -= 2; w8(r4 + 1, r1);
L_80A3CC6: cyc -= 2; r1 = 0x2002AC0u;
L_80A3CC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3CCA: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A3CCC: cyc -= 2; r14 = 0x80A3CD0u;
L_80A3CCE: cyc -= 2; { u32 t = r14 + 40; r14 = 0x80A3CD1u; pc = t & ~1u; goto out; }
L_80A3CD0: cyc -= 2; r0 = 0x2022740u;
L_80A3CD2: cyc -= 2; r0 = ldr32(r0 + 12);
L_80A3CD4: cyc -= 2; r14 = 0x8001CD8u;
L_80A3CD6: cyc -= 2; { u32 t = r14 + 2562; r14 = 0x80A3CD9u; pc = t & ~1u; goto out; }
L_80A3CD8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3CDA: cyc -= 2; r2 = 0xA0u; NZ(r2);
L_80A3CDC: cyc -= 2; r14 = 0x80A3CE0u;
L_80A3CDE: cyc -= 2; { u32 t = r14 + 24; r14 = 0x80A3CE1u; pc = t & ~1u; goto out; }
L_80A3CE0: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A3CE2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3CE4: cyc -= 2; r14 = 0x805ECE8u;
L_80A3CE6: cyc -= 2; { u32 t = r14 + 160; r14 = 0x80A3CE9u; pc = t & ~1u; goto out; }
L_80A3CE8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A3CEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3CECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8874(void)
{
    REGS();
    switch (pc) {
    case 0x80A3CF8u: goto L_80A3CF8;
    case 0x80A3CFAu: goto L_80A3CFA;
    case 0x80A3CFCu: goto L_80A3CFC;
    case 0x80A3CFEu: goto L_80A3CFE;
    case 0x80A3D00u: goto L_80A3D00;
    case 0x80A3D02u: goto L_80A3D02;
    case 0x80A3D04u: goto L_80A3D04;
    case 0x80A3D06u: goto L_80A3D06;
    case 0x80A3D08u: goto L_80A3D08;
    case 0x80A3D0Au: goto L_80A3D0A;
    case 0x80A3D0Cu: goto L_80A3D0C;
    case 0x80A3D0Eu: goto L_80A3D0E;
    case 0x80A3D10u: goto L_80A3D10;
    case 0x80A3D12u: goto L_80A3D12;
    case 0x80A3D14u: goto L_80A3D14;
    case 0x80A3D16u: goto L_80A3D16;
    case 0x80A3D18u: goto L_80A3D18;
    case 0x80A3D1Au: goto L_80A3D1A;
    case 0x80A3D1Cu: goto L_80A3D1C;
    case 0x80A3D1Eu: goto L_80A3D1E;
    case 0x80A3D20u: goto L_80A3D20;
    case 0x80A3D22u: goto L_80A3D22;
    case 0x80A3D24u: goto L_80A3D24;
    case 0x80A3D26u: goto L_80A3D26;
    case 0x80A3D28u: goto L_80A3D28;
    case 0x80A3D2Au: goto L_80A3D2A;
    case 0x80A3D2Cu: goto L_80A3D2C;
    case 0x80A3D2Eu: goto L_80A3D2E;
    case 0x80A3D30u: goto L_80A3D30;
    case 0x80A3D32u: goto L_80A3D32;
    case 0x80A3D34u: goto L_80A3D34;
    case 0x80A3D36u: goto L_80A3D36;
    case 0x80A3D38u: goto L_80A3D38;
    case 0x80A3D3Au: goto L_80A3D3A;
    default: goto bad;
    }
L_80A3CF8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A3CFA: cyc -= 2; r6 = r8_;
L_80A3CFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
L_80A3CFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A3D00: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A3D02: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80A3D04: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3D06: cyc -= 2; w16(r4 + 6, r0);
L_80A3D08: cyc -= 2; r0 = 0x60u; NZ(r0);
L_80A3D0A: cyc -= 2; w16(r4 + 4, r0);
L_80A3D0C: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A3D0E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A3D10: cyc -= 2; r8_ = r0;
L_80A3D12: cyc -= 2; r0 = ldr32(r4 + 8);
L_80A3D14: cyc -= 2; r1 = r8_;
L_80A3D16: cyc -= 2; r14 = 0x801CD1Au;
L_80A3D18: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80A3D1Bu; pc = t & ~1u; goto out; }
L_80A3D1A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A3D1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A3D1E: cyc -= 2; r14 = 0x805ED22u;
L_80A3D20: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80A3D23u; pc = t & ~1u; goto out; }
L_80A3D22: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A3D24: cyc -= 2; r0 = ldr32(r4 + 8);
L_80A3D26: cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
L_80A3D28: cyc -= 2; r1 = 0x6010000u;
L_80A3D2A: cyc -= 2; ADDS(r5, r5, r1);
L_80A3D2C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A3D2E: cyc -= 2; r2 = r8_;
L_80A3D30: cyc -= 2; r14 = 0x801CD34u;
L_80A3D32: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80A3D35u; pc = t & ~1u; goto out; }
L_80A3D34: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A3D36: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A3D38: cyc -= 2; r8_ = r3;
L_80A3D3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3D3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8875(void)
{
    REGS();
    switch (pc) {
    case 0x80A3D40u: goto L_80A3D40;
    case 0x80A3D42u: goto L_80A3D42;
    case 0x80A3D44u: goto L_80A3D44;
    case 0x80A3D46u: goto L_80A3D46;
    case 0x80A3D48u: goto L_80A3D48;
    case 0x80A3D4Au: goto L_80A3D4A;
    case 0x80A3D4Cu: goto L_80A3D4C;
    case 0x80A3D4Eu: goto L_80A3D4E;
    case 0x80A3D50u: goto L_80A3D50;
    case 0x80A3D52u: goto L_80A3D52;
    case 0x80A3D54u: goto L_80A3D54;
    case 0x80A3D56u: goto L_80A3D56;
    default: goto bad;
    }
L_80A3D40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A3D42: cyc -= 2; r0 = 0x2022740u;
L_80A3D44: cyc -= 2; r2 = ldr32(r0 + 12);
L_80A3D46: cyc -= 2; r0 = rd8(r2 + 8);
L_80A3D48: cyc -= 2; CMP(r0, 0x7u);
L_80A3D4A: cyc -= 2; if (!fz) { pc = 0x80A3D5Cu; goto out; }
L_80A3D4C: cyc -= 2; r0 = rd8(r2 + 9);
L_80A3D4E: cyc -= 2; r1 = rd8(r2 + 10);
L_80A3D50: cyc -= 2; r2 = rd8(r2 + 11);
L_80A3D52: cyc -= 2; r14 = 0x806DD56u;
L_80A3D54: cyc -= 2; { u32 t = r14 + 2618; r14 = 0x80A3D57u; pc = t & ~1u; goto out; }
L_80A3D56: cyc -= 2; { pc = 0x80A3D68u; goto out; }
    pc = 0x80A3D58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8876(void)
{
    REGS();
    switch (pc) {
    case 0x80A3D5Cu: goto L_80A3D5C;
    case 0x80A3D5Eu: goto L_80A3D5E;
    case 0x80A3D60u: goto L_80A3D60;
    case 0x80A3D62u: goto L_80A3D62;
    case 0x80A3D64u: goto L_80A3D64;
    case 0x80A3D66u: goto L_80A3D66;
    case 0x80A3D68u: goto L_80A3D68;
    case 0x80A3D6Au: goto L_80A3D6A;
    case 0x80A3D6Cu: goto L_80A3D6C;
    case 0x80A3D6Eu: goto L_80A3D6E;
    case 0x80A3D70u: goto L_80A3D70;
    case 0x80A3D72u: goto L_80A3D72;
    case 0x80A3D74u: goto L_80A3D74;
    case 0x80A3D76u: goto L_80A3D76;
    case 0x80A3D78u: goto L_80A3D78;
    case 0x80A3D7Au: goto L_80A3D7A;
    case 0x80A3D7Cu: goto L_80A3D7C;
    case 0x80A3D7Eu: goto L_80A3D7E;
    case 0x80A3D80u: goto L_80A3D80;
    case 0x80A3D82u: goto L_80A3D82;
    case 0x80A3D84u: goto L_80A3D84;
    case 0x80A3D86u: goto L_80A3D86;
    case 0x80A3D88u: goto L_80A3D88;
    case 0x80A3D8Au: goto L_80A3D8A;
    case 0x80A3D8Cu: goto L_80A3D8C;
    case 0x80A3D8Eu: goto L_80A3D8E;
    case 0x80A3D90u: goto L_80A3D90;
    case 0x80A3D92u: goto L_80A3D92;
    case 0x80A3D94u: goto L_80A3D94;
    case 0x80A3D96u: goto L_80A3D96;
    case 0x80A3D98u: goto L_80A3D98;
    case 0x80A3D9Au: goto L_80A3D9A;
    case 0x80A3D9Cu: goto L_80A3D9C;
    case 0x80A3D9Eu: goto L_80A3D9E;
    case 0x80A3DA0u: goto L_80A3DA0;
    case 0x80A3DA2u: goto L_80A3DA2;
    case 0x80A3DA4u: goto L_80A3DA4;
    case 0x80A3DA6u: goto L_80A3DA6;
    case 0x80A3DA8u: goto L_80A3DA8;
    case 0x80A3DAAu: goto L_80A3DAA;
    case 0x80A3DACu: goto L_80A3DAC;
    case 0x80A3DAEu: goto L_80A3DAE;
    case 0x80A3DB0u: goto L_80A3DB0;
    case 0x80A3DB2u: goto L_80A3DB2;
    case 0x80A3DB4u: goto L_80A3DB4;
    case 0x80A3DB6u: goto L_80A3DB6;
    case 0x80A3DB8u: goto L_80A3DB8;
    case 0x80A3DBAu: goto L_80A3DBA;
    default: goto bad;
    }
L_80A3D5C: cyc -= 2; CMP(r0, 0x3u);
L_80A3D5E: cyc -= 2; if (!fz) goto L_80A3DBA;
L_80A3D60: cyc -= 2; r0 = rd8(r2 + 9);
L_80A3D62: cyc -= 2; r1 = rd8(r2 + 10);
L_80A3D64: cyc -= 2; r14 = 0x8049D68u;
L_80A3D66: cyc -= 2; { u32 t = r14 + 2580; r14 = 0x80A3D69u; pc = t & ~1u; goto out; }
L_80A3D68: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A3D6A: cyc -= 2; CMP(r4, 0x0u);
L_80A3D6C: cyc -= 2; if (fz) goto L_80A3DBA;
L_80A3D6E: cyc -= 2; r0 = rd8(r4 + 8);
L_80A3D70: cyc -= 2; CMP(r0, 0x7u);
L_80A3D72: cyc -= 2; if (!fz) goto L_80A3D82;
L_80A3D74: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3D76: cyc -= 2; r14 = 0x806DD7Au;
L_80A3D78: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80A3D7Bu; pc = t & ~1u; goto out; }
L_80A3D7A: cyc -= 2; r0 = rd8(r4 + 9);
L_80A3D7C: cyc -= 2; w8(r4 + 15, r0);
L_80A3D7E: cyc -= 2; r0 = 0x56u; NZ(r0);
L_80A3D80: cyc -= 2; goto L_80A3D8E;
L_80A3D82: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3D84: cyc -= 2; r14 = 0x8049D88u;
L_80A3D86: cyc -= 2; { u32 t = r14 + 1296; r14 = 0x80A3D89u; pc = t & ~1u; goto out; }
L_80A3D88: cyc -= 2; r0 = rd8(r4 + 9);
L_80A3D8A: cyc -= 2; w8(r4 + 15, r0);
L_80A3D8C: cyc -= 2; r0 = 0x66u; NZ(r0);
L_80A3D8E: cyc -= 2; w8(r4 + 9, r0);
L_80A3D90: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A3D92: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_80A3D94: cyc -= 2; w16(r4 + 46, r0);
L_80A3D96: cyc -= 2; r0 = 0x60u; NZ(r0);
L_80A3D98: cyc -= 2; w16(r4 + 50, r0);
L_80A3D9A: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80A3D9C: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A3D9E: cyc -= 2; r1 = rd8(r3 + 0);
L_80A3DA0: cyc -= 2; SUBS(r0, r0, 0x99u);
L_80A3DA2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A3DA4: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A3DA6: cyc -= 2; r0 |= r1; NZ(r0);
L_80A3DA8: cyc -= 2; w8(r3 + 0, r0);
L_80A3DAA: cyc -= 2; r1 = rd8(r4 + 24);
L_80A3DAC: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A3DAE: cyc -= 2; SUBS(r0, 0u, r0);
L_80A3DB0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A3DB2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A3DB4: cyc -= 2; r0 |= r1; NZ(r0);
L_80A3DB6: cyc -= 2; w8(r4 + 24, r0);
L_80A3DB8: cyc -= 2; w32(r4 + 72, r2);
L_80A3DBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3DBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8877(void)
{
    REGS();
    switch (pc) {
    case 0x80A3DBCu: goto L_80A3DBC;
    case 0x80A3DBEu: goto L_80A3DBE;
    case 0x80A3DC0u: goto L_80A3DC0;
    case 0x80A3DC2u: goto L_80A3DC2;
    case 0x80A3DC4u: goto L_80A3DC4;
    case 0x80A3DC6u: goto L_80A3DC6;
    case 0x80A3DC8u: goto L_80A3DC8;
    case 0x80A3DCAu: goto L_80A3DCA;
    case 0x80A3DCCu: goto L_80A3DCC;
    case 0x80A3DCEu: goto L_80A3DCE;
    case 0x80A3DD0u: goto L_80A3DD0;
    case 0x80A3DD2u: goto L_80A3DD2;
    case 0x80A3DD4u: goto L_80A3DD4;
    case 0x80A3DD6u: goto L_80A3DD6;
    case 0x80A3DD8u: goto L_80A3DD8;
    case 0x80A3DDAu: goto L_80A3DDA;
    default: goto bad;
    }
L_80A3DBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3DBE: cyc -= 2; r14 = 0x80ACDC2u;
L_80A3DC0: cyc -= 2; { u32 t = r14 + 750; r14 = 0x80A3DC3u; pc = t & ~1u; goto out; }
L_80A3DC2: cyc -= 2; r0 = 0x2032EC0u;
L_80A3DC4: cyc -= 2; r0 = rd8(r0 + 3);
L_80A3DC6: cyc -= 2; CMP(r0, 0xFFu);
L_80A3DC8: cyc -= 2; if (!fz) { pc = 0x80A3DE8u; goto out; }
L_80A3DCA: cyc -= 2; r1 = 0x8127894u;
L_80A3DCC: cyc -= 2; r0 = 0x2000080u;
L_80A3DCE: cyc -= 2; r0 = rd8(r0 + 5);
L_80A3DD0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A3DD2: cyc -= 2; ADDS(r0, r0, r1);
L_80A3DD4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A3DD6: cyc -= 2; r14 = 0x8000DDAu;
L_80A3DD8: cyc -= 2; { u32 t = r14 + 352; r14 = 0x80A3DDBu; pc = t & ~1u; goto out; }
L_80A3DDA: cyc -= 2; { pc = 0x80A3DF8u; goto out; }
    pc = 0x80A3DDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8878(void)
{
    REGS();
    switch (pc) {
    case 0x80A3DE8u: goto L_80A3DE8;
    case 0x80A3DEAu: goto L_80A3DEA;
    case 0x80A3DECu: goto L_80A3DEC;
    case 0x80A3DEEu: goto L_80A3DEE;
    case 0x80A3DF0u: goto L_80A3DF0;
    case 0x80A3DF2u: goto L_80A3DF2;
    case 0x80A3DF4u: goto L_80A3DF4;
    case 0x80A3DF6u: goto L_80A3DF6;
    case 0x80A3DF8u: goto L_80A3DF8;
    case 0x80A3DFAu: goto L_80A3DFA;
    case 0x80A3DFCu: goto L_80A3DFC;
    case 0x80A3DFEu: goto L_80A3DFE;
    case 0x80A3E00u: goto L_80A3E00;
    case 0x80A3E02u: goto L_80A3E02;
    case 0x80A3E04u: goto L_80A3E04;
    case 0x80A3E06u: goto L_80A3E06;
    case 0x80A3E08u: goto L_80A3E08;
    case 0x80A3E0Au: goto L_80A3E0A;
    case 0x80A3E0Cu: goto L_80A3E0C;
    case 0x80A3E0Eu: goto L_80A3E0E;
    case 0x80A3E10u: goto L_80A3E10;
    case 0x80A3E12u: goto L_80A3E12;
    case 0x80A3E14u: goto L_80A3E14;
    default: goto bad;
    }
L_80A3DE8: cyc -= 2; r1 = 0x8127884u;
L_80A3DEA: cyc -= 2; r0 = 0x2000080u;
L_80A3DEC: cyc -= 2; r0 = rd8(r0 + 5);
L_80A3DEE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A3DF0: cyc -= 2; ADDS(r0, r0, r1);
L_80A3DF2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A3DF4: cyc -= 2; r14 = 0x8000DF8u;
L_80A3DF6: cyc -= 2; { u32 t = r14 + 322; r14 = 0x80A3DF9u; pc = t & ~1u; goto out; }
L_80A3DF8: cyc -= 2; r14 = 0x805DDFCu;
L_80A3DFA: cyc -= 2; { u32 t = r14 + 588; r14 = 0x80A3DFDu; pc = t & ~1u; goto out; }
L_80A3DFC: cyc -= 2; r14 = 0x801BE00u;
L_80A3DFE: cyc -= 2; { u32 t = r14 + 1036; r14 = 0x80A3E01u; pc = t & ~1u; goto out; }
L_80A3E00: cyc -= 2; r14 = 0x801BE04u;
L_80A3E02: cyc -= 2; { u32 t = r14 + 1084; r14 = 0x80A3E05u; pc = t & ~1u; goto out; }
L_80A3E04: cyc -= 2; r14 = 0x80ACE08u;
L_80A3E06: cyc -= 2; { u32 t = r14 + 844; r14 = 0x80A3E09u; pc = t & ~1u; goto out; }
L_80A3E08: cyc -= 2; r14 = 0x80A3E0Cu;
L_80A3E0A: cyc -= 2; { u32 t = r14 + 900; r14 = 0x80A3E0Du; pc = t & ~1u; goto out; }
L_80A3E0C: cyc -= 2; r14 = 0x80ACE10u;
L_80A3E0E: cyc -= 2; { u32 t = r14 + 684; r14 = 0x80A3E11u; pc = t & ~1u; goto out; }
L_80A3E10: cyc -= 2; r14 = 0x80A3E14u;
L_80A3E12: cyc -= 2; { u32 t = r14 + 1352; r14 = 0x80A3E15u; pc = t & ~1u; goto out; }
L_80A3E14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3E16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8879(void)
{
    REGS();
    switch (pc) {
    case 0x80A3E20u: goto L_80A3E20;
    case 0x80A3E22u: goto L_80A3E22;
    case 0x80A3E24u: goto L_80A3E24;
    case 0x80A3E26u: goto L_80A3E26;
    case 0x80A3E28u: goto L_80A3E28;
    case 0x80A3E2Au: goto L_80A3E2A;
    case 0x80A3E2Cu: goto L_80A3E2C;
    case 0x80A3E2Eu: goto L_80A3E2E;
    case 0x80A3E30u: goto L_80A3E30;
    case 0x80A3E32u: goto L_80A3E32;
    case 0x80A3E34u: goto L_80A3E34;
    case 0x80A3E36u: goto L_80A3E36;
    case 0x80A3E38u: goto L_80A3E38;
    case 0x80A3E3Au: goto L_80A3E3A;
    case 0x80A3E3Cu: goto L_80A3E3C;
    case 0x80A3E3Eu: goto L_80A3E3E;
    case 0x80A3E40u: goto L_80A3E40;
    case 0x80A3E42u: goto L_80A3E42;
    case 0x80A3E44u: goto L_80A3E44;
    case 0x80A3E46u: goto L_80A3E46;
    case 0x80A3E48u: goto L_80A3E48;
    case 0x80A3E4Au: goto L_80A3E4A;
    case 0x80A3E4Cu: goto L_80A3E4C;
    case 0x80A3E4Eu: goto L_80A3E4E;
    case 0x80A3E50u: goto L_80A3E50;
    case 0x80A3E52u: goto L_80A3E52;
    case 0x80A3E54u: goto L_80A3E54;
    case 0x80A3E56u: goto L_80A3E56;
    case 0x80A3E58u: goto L_80A3E58;
    case 0x80A3E5Au: goto L_80A3E5A;
    case 0x80A3E5Cu: goto L_80A3E5C;
    case 0x80A3E5Eu: goto L_80A3E5E;
    case 0x80A3E60u: goto L_80A3E60;
    case 0x80A3E62u: goto L_80A3E62;
    case 0x80A3E64u: goto L_80A3E64;
    case 0x80A3E66u: goto L_80A3E66;
    case 0x80A3E68u: goto L_80A3E68;
    case 0x80A3E6Au: goto L_80A3E6A;
    case 0x80A3E6Cu: goto L_80A3E6C;
    case 0x80A3E6Eu: goto L_80A3E6E;
    case 0x80A3E70u: goto L_80A3E70;
    case 0x80A3E72u: goto L_80A3E72;
    case 0x80A3E74u: goto L_80A3E74;
    case 0x80A3E76u: goto L_80A3E76;
    case 0x80A3E78u: goto L_80A3E78;
    case 0x80A3E7Au: goto L_80A3E7A;
    case 0x80A3E7Cu: goto L_80A3E7C;
    case 0x80A3E7Eu: goto L_80A3E7E;
    case 0x80A3E80u: goto L_80A3E80;
    case 0x80A3E82u: goto L_80A3E82;
    case 0x80A3E84u: goto L_80A3E84;
    case 0x80A3E86u: goto L_80A3E86;
    case 0x80A3E88u: goto L_80A3E88;
    case 0x80A3E8Au: goto L_80A3E8A;
    case 0x80A3E8Cu: goto L_80A3E8C;
    case 0x80A3E8Eu: goto L_80A3E8E;
    case 0x80A3E90u: goto L_80A3E90;
    case 0x80A3E92u: goto L_80A3E92;
    case 0x80A3E94u: goto L_80A3E94;
    case 0x80A3E96u: goto L_80A3E96;
    case 0x80A3E98u: goto L_80A3E98;
    case 0x80A3E9Au: goto L_80A3E9A;
    case 0x80A3E9Cu: goto L_80A3E9C;
    case 0x80A3E9Eu: goto L_80A3E9E;
    case 0x80A3EA0u: goto L_80A3EA0;
    case 0x80A3EA2u: goto L_80A3EA2;
    case 0x80A3EA4u: goto L_80A3EA4;
    case 0x80A3EA6u: goto L_80A3EA6;
    case 0x80A3EA8u: goto L_80A3EA8;
    case 0x80A3EAAu: goto L_80A3EAA;
    case 0x80A3EACu: goto L_80A3EAC;
    case 0x80A3EAEu: goto L_80A3EAE;
    case 0x80A3EB0u: goto L_80A3EB0;
    case 0x80A3EB2u: goto L_80A3EB2;
    case 0x80A3EB4u: goto L_80A3EB4;
    case 0x80A3EB6u: goto L_80A3EB6;
    default: goto bad;
    }
L_80A3E20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A3E22: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A3E24: cyc -= 2; r14 = 0x80A1E28u;
L_80A3E26: cyc -= 2; { u32 t = r14 + 3128; r14 = 0x80A3E29u; pc = t & ~1u; goto out; }
L_80A3E28: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A3E2A: cyc -= 2; r14 = 0x80A3E2Eu;
L_80A3E2C: cyc -= 2; { u32 t = r14 + 1938; r14 = 0x80A3E2Fu; pc = t & ~1u; goto out; }
L_80A3E2E: cyc -= 2; r4 = 0x20176A0u;
L_80A3E30: cyc -= 2; r1 = 0xFBu; NZ(r1);
L_80A3E32: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A3E34: cyc -= 2; ADDS(r0, r4, r1);
L_80A3E36: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A3E38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A3E3A: cyc -= 2; r14 = 0x801CE3Eu;
L_80A3E3C: cyc -= 2; { u32 t = r14 + 2454; r14 = 0x80A3E3Fu; pc = t & ~1u; goto out; }
L_80A3E3E: cyc -= 2; r0 = 0xAEu; NZ(r0);
L_80A3E40: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A3E42: cyc -= 2; r2 = 0xD3u; NZ(r2);
L_80A3E44: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A3E46: cyc -= 2; ADDS(r1, r4, r2);
L_80A3E48: cyc -= 2; r1 = ldr16(r1 + 0);
L_80A3E4A: cyc -= 2; r14 = 0x801CE4Eu;
L_80A3E4C: cyc -= 2; { u32 t = r14 + 2438; r14 = 0x80A3E4Fu; pc = t & ~1u; goto out; }
L_80A3E4E: cyc -= 2; r0 = 0x2034CB0u;
L_80A3E50: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A3E52: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A3E54: cyc -= 2; r14 = 0x801CE58u;
L_80A3E56: cyc -= 2; { u32 t = r14 + 2064; r14 = 0x80A3E59u; pc = t & ~1u; goto out; }
L_80A3E58: cyc -= 2; r0 = 0x2001A40u;
L_80A3E5A: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A3E5C: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A3E5E: cyc -= 2; r14 = 0x801CE62u;
L_80A3E60: cyc -= 2; { u32 t = r14 + 2054; r14 = 0x80A3E63u; pc = t & ~1u; goto out; }
L_80A3E62: cyc -= 2; r2 = 0x3000F50u;
L_80A3E64: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A3E66: cyc -= 2; ADDS(r1, r1, 0x58u);
L_80A3E68: cyc -= 2; r0 = 0xF0u; NZ(r0);
L_80A3E6A: cyc -= 2; w16(r1 + 0, r0);
L_80A3E6C: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A3E6E: cyc -= 2; r0 = 0x7898u;
L_80A3E70: cyc -= 2; w16(r1 + 0, r0);
L_80A3E72: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A3E74: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80A3E76: cyc -= 2; w16(r1 + 0, r0);
L_80A3E78: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A3E7A: cyc -= 2; r0 = 0x1Du; NZ(r0);
L_80A3E7C: cyc -= 2; w16(r1 + 0, r0);
L_80A3E7E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A3E80: cyc -= 2; w16(r2 + 26, r0);
L_80A3E82: cyc -= 2; r2 = 0xEEu; NZ(r2);
L_80A3E84: cyc -= 2; r3 = 0x2000080u;
L_80A3E86: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A3E88: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A3E8A: cyc -= 2; ADDS(r0, r0, 0x1Fu);
L_80A3E8C: cyc -= 2; w8(r0 + 0, r2);
L_80A3E8E: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A3E90: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A3E92: cyc -= 2; CMP(r1, 0x0u);
L_80A3E94: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A3E8Cu; goto out; } goto L_80A3E8C; }
L_80A3E96: cyc -= 2; r0 = 0x2032EC0u;
L_80A3E98: cyc -= 2; r1 = rd8(r0 + 3);
L_80A3E9A: cyc -= 2; r0 = 0x2002A40u;
L_80A3E9C: cyc -= 2; r0 = rd8(r0 + 6);
L_80A3E9E: cyc -= 2; r2 = 0x88u; NZ(r2);
L_80A3EA0: cyc -= 2; CMP(r0, 0x0u);
L_80A3EA2: cyc -= 2; if (!fz) goto L_80A3EA6;
L_80A3EA4: cyc -= 2; r2 = 0x82u; NZ(r2);
L_80A3EA6: cyc -= 2; CMP(r2, r1);
L_80A3EA8: cyc -= 2; if (fn == fv) goto L_80A3EAC;
L_80A3EAA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A3EAC: cyc -= 2; w8(r3 + 28, r1);
L_80A3EAE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A3EB0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A3EB2: cyc -= 2; r14 = 0x804EEB6u;
L_80A3EB4: cyc -= 2; { u32 t = r14 + 3546; r14 = 0x80A3EB7u; pc = t & ~1u; goto out; }
L_80A3EB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3EB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8880(void)
{
    REGS();
    switch (pc) {
    case 0x80A3ED8u: goto L_80A3ED8;
    case 0x80A3EDAu: goto L_80A3EDA;
    case 0x80A3EDCu: goto L_80A3EDC;
    case 0x80A3EDEu: goto L_80A3EDE;
    case 0x80A3EE0u: goto L_80A3EE0;
    case 0x80A3EE2u: goto L_80A3EE2;
    case 0x80A3EE4u: goto L_80A3EE4;
    case 0x80A3EE6u: goto L_80A3EE6;
    case 0x80A3EE8u: goto L_80A3EE8;
    case 0x80A3EEAu: goto L_80A3EEA;
    case 0x80A3EECu: goto L_80A3EEC;
    case 0x80A3EEEu: goto L_80A3EEE;
    case 0x80A3EF0u: goto L_80A3EF0;
    case 0x80A3EF2u: goto L_80A3EF2;
    case 0x80A3EF4u: goto L_80A3EF4;
    case 0x80A3EF6u: goto L_80A3EF6;
    case 0x80A3EF8u: goto L_80A3EF8;
    case 0x80A3EFAu: goto L_80A3EFA;
    case 0x80A3EFCu: goto L_80A3EFC;
    case 0x80A3EFEu: goto L_80A3EFE;
    case 0x80A3F00u: goto L_80A3F00;
    default: goto bad;
    }
L_80A3ED8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3EDA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A3EDC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A3EDE: cyc -= 2; r14 = 0x80A1EE2u;
L_80A3EE0: cyc -= 2; { u32 t = r14 + 2942; r14 = 0x80A3EE3u; pc = t & ~1u; goto out; }
L_80A3EE2: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80A3EE4: cyc -= 2; r14 = 0x80A1EE8u;
L_80A3EE6: cyc -= 2; { u32 t = r14 + 2968; r14 = 0x80A3EE9u; pc = t & ~1u; goto out; }
L_80A3EE8: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A3EEA: cyc -= 2; r14 = 0x807BEEEu;
L_80A3EEC: cyc -= 2; { u32 t = r14 + 2242; r14 = 0x80A3EEFu; pc = t & ~1u; goto out; }
L_80A3EEE: cyc -= 2; r14 = 0x80A5EF2u;
L_80A3EF0: cyc -= 2; { u32 t = r14 + 2786; r14 = 0x80A3EF3u; pc = t & ~1u; goto out; }
L_80A3EF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A3EF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3EF6: cyc -= 2; r14 = 0x80A2EFAu;
L_80A3EF8: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x80A3EFBu; pc = t & ~1u; goto out; }
L_80A3EFA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A3EFC: cyc -= 2; r14 = 0x80A5F00u;
L_80A3EFE: cyc -= 2; { u32 t = r14 + 2572; r14 = 0x80A3F01u; pc = t & ~1u; goto out; }
L_80A3F00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3F02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8881(void)
{
    REGS();
    switch (pc) {
    case 0x80A3F04u: goto L_80A3F04;
    case 0x80A3F06u: goto L_80A3F06;
    case 0x80A3F08u: goto L_80A3F08;
    case 0x80A3F0Au: goto L_80A3F0A;
    case 0x80A3F0Cu: goto L_80A3F0C;
    case 0x80A3F0Eu: goto L_80A3F0E;
    case 0x80A3F10u: goto L_80A3F10;
    case 0x80A3F12u: goto L_80A3F12;
    case 0x80A3F14u: goto L_80A3F14;
    case 0x80A3F16u: goto L_80A3F16;
    case 0x80A3F18u: goto L_80A3F18;
    case 0x80A3F1Au: goto L_80A3F1A;
    case 0x80A3F1Cu: goto L_80A3F1C;
    case 0x80A3F1Eu: goto L_80A3F1E;
    case 0x80A3F20u: goto L_80A3F20;
    case 0x80A3F22u: goto L_80A3F22;
    case 0x80A3F24u: goto L_80A3F24;
    case 0x80A3F26u: goto L_80A3F26;
    case 0x80A3F28u: goto L_80A3F28;
    default: goto bad;
    }
L_80A3F04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A3F06: cyc -= 2; r0 = 0x3000FD0u;
L_80A3F08: cyc -= 2; r0 = rd8(r0 + 0);
L_80A3F0A: cyc -= 2; CMP(r0, 0x0u);
L_80A3F0C: cyc -= 2; if (!fz) goto L_80A3F28;
L_80A3F0E: cyc -= 2; r1 = 0x80FB928u;
L_80A3F10: cyc -= 2; r0 = 0x2000080u;
L_80A3F12: cyc -= 2; r0 = rd8(r0 + 28);
L_80A3F14: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A3F16: cyc -= 2; ADDS(r0, r0, r1);
L_80A3F18: cyc -= 2; r1 = rd8(r0 + 7);
L_80A3F1A: cyc -= 2; r0 = 0xA2u; NZ(r0);
L_80A3F1C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A3F1E: cyc -= 2; r14 = 0x80A1F22u;
L_80A3F20: cyc -= 2; { u32 t = r14 + 602; r14 = 0x80A3F23u; pc = t & ~1u; goto out; }
L_80A3F22: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A3F24: cyc -= 2; r14 = 0x80A5F28u;
L_80A3F26: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x80A3F29u; pc = t & ~1u; goto out; }
L_80A3F28: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3F2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8882(void)
{
    REGS();
    switch (pc) {
    case 0x80A3F38u: goto L_80A3F38;
    case 0x80A3F3Au: goto L_80A3F3A;
    case 0x80A3F3Cu: goto L_80A3F3C;
    case 0x80A3F3Eu: goto L_80A3F3E;
    case 0x80A3F40u: goto L_80A3F40;
    case 0x80A3F42u: goto L_80A3F42;
    case 0x80A3F44u: goto L_80A3F44;
    case 0x80A3F46u: goto L_80A3F46;
    case 0x80A3F48u: goto L_80A3F48;
    case 0x80A3F4Au: goto L_80A3F4A;
    case 0x80A3F4Cu: goto L_80A3F4C;
    case 0x80A3F4Eu: goto L_80A3F4E;
    case 0x80A3F50u: goto L_80A3F50;
    case 0x80A3F52u: goto L_80A3F52;
    case 0x80A3F54u: goto L_80A3F54;
    case 0x80A3F56u: goto L_80A3F56;
    case 0x80A3F58u: goto L_80A3F58;
    default: goto bad;
    }
L_80A3F38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A3F3A: cyc -= 2; r4 = 0x2000080u;
L_80A3F3C: cyc -= 2; r0 = rd8(r4 + 0);
L_80A3F3E: cyc -= 2; CMP(r0, 0x0u);
L_80A3F40: cyc -= 2; if (fz) { pc = 0x80A3FDCu; goto out; }
L_80A3F42: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A3F44: cyc -= 2; ADDS(r1, r1, 0x20u);
L_80A3F46: cyc -= 2; r0 = rd8(r1 + 0);
L_80A3F48: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A3F4A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A3F4C: cyc -= 2; w8(r1 + 0, r0);
L_80A3F4E: cyc -= 2; r0 = rd8(r1 + 0);
L_80A3F50: cyc -= 2; CMP(r0, 0x40u);
L_80A3F52: cyc -= 2; if (fz) { pc = 0x80A3F60u; goto out; }
L_80A3F54: cyc -= 2; CMP(r0, 0x80u);
L_80A3F56: cyc -= 2; if (fz) { pc = 0x80A3FA0u; goto out; }
L_80A3F58: cyc -= 2; { pc = 0x80A3F72u; goto out; }
    pc = 0x80A3F5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8883(void)
{
    REGS();
    switch (pc) {
    case 0x80A3F60u: goto L_80A3F60;
    case 0x80A3F62u: goto L_80A3F62;
    case 0x80A3F64u: goto L_80A3F64;
    case 0x80A3F66u: goto L_80A3F66;
    case 0x80A3F68u: goto L_80A3F68;
    case 0x80A3F6Au: goto L_80A3F6A;
    case 0x80A3F6Cu: goto L_80A3F6C;
    case 0x80A3F6Eu: goto L_80A3F6E;
    case 0x80A3F70u: goto L_80A3F70;
    case 0x80A3F72u: goto L_80A3F72;
    case 0x80A3F74u: goto L_80A3F74;
    case 0x80A3F76u: goto L_80A3F76;
    case 0x80A3F78u: goto L_80A3F78;
    case 0x80A3F7Au: goto L_80A3F7A;
    case 0x80A3F7Cu: goto L_80A3F7C;
    case 0x80A3F7Eu: goto L_80A3F7E;
    case 0x80A3F80u: goto L_80A3F80;
    case 0x80A3F82u: goto L_80A3F82;
    case 0x80A3F84u: goto L_80A3F84;
    case 0x80A3F86u: goto L_80A3F86;
    case 0x80A3F88u: goto L_80A3F88;
    case 0x80A3F8Au: goto L_80A3F8A;
    case 0x80A3F8Cu: goto L_80A3F8C;
    case 0x80A3F8Eu: goto L_80A3F8E;
    case 0x80A3F90u: goto L_80A3F90;
    default: goto bad;
    }
L_80A3F60: cyc -= 2; r0 = 0x2002B0Eu;
L_80A3F62: cyc -= 2; r1 = rd8(r4 + 28);
L_80A3F64: cyc -= 2; r14 = 0x801CF68u;
L_80A3F66: cyc -= 2; { u32 t = r14 + 1676; r14 = 0x80A3F69u; pc = t & ~1u; goto out; }
L_80A3F68: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A3F6A: cyc -= 2; ADDS(r1, r1, 0x21u);
L_80A3F6C: cyc -= 2; w8(r1 + 0, r0);
L_80A3F6E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A3F70: cyc -= 2; w8(r4 + 1, r0);
L_80A3F72: cyc -= 2; r0 = 0x2000080u;
L_80A3F74: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80A3F76: cyc -= 2; r0 = rd8(r0 + 0);
L_80A3F78: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_80A3F7A: cyc -= 2; CMP(r1, 0x10u);
L_80A3F7C: cyc -= 2; if (!fc || fz) goto L_80A3F82;
L_80A3F7E: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A3F80: cyc -= 2; SUBS(r1, r0, r1);
L_80A3F82: cyc -= 2; r0 = 0x3000F50u;
L_80A3F84: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A3F86: cyc -= 2; ADDS(r2, r2, 0x6Au);
L_80A3F88: cyc -= 2; w16(r2 + 0, r1);
L_80A3F8A: cyc -= 2; ADDS(r0, r0, 0x66u);
L_80A3F8C: cyc -= 2; r1 = 0xBFu; NZ(r1);
L_80A3F8E: cyc -= 2; w16(r0 + 0, r1);
L_80A3F90: cyc -= 2; { pc = 0x80A3FDCu; goto out; }
    pc = 0x80A3F92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8884(void)
{
    REGS();
    switch (pc) {
    case 0x80A3FA0u: goto L_80A3FA0;
    case 0x80A3FA2u: goto L_80A3FA2;
    case 0x80A3FA4u: goto L_80A3FA4;
    case 0x80A3FA6u: goto L_80A3FA6;
    case 0x80A3FA8u: goto L_80A3FA8;
    case 0x80A3FAAu: goto L_80A3FAA;
    case 0x80A3FACu: goto L_80A3FAC;
    case 0x80A3FAEu: goto L_80A3FAE;
    case 0x80A3FB0u: goto L_80A3FB0;
    case 0x80A3FB2u: goto L_80A3FB2;
    case 0x80A3FB4u: goto L_80A3FB4;
    case 0x80A3FB6u: goto L_80A3FB6;
    case 0x80A3FB8u: goto L_80A3FB8;
    case 0x80A3FBAu: goto L_80A3FBA;
    case 0x80A3FBCu: goto L_80A3FBC;
    case 0x80A3FBEu: goto L_80A3FBE;
    case 0x80A3FC0u: goto L_80A3FC0;
    case 0x80A3FC2u: goto L_80A3FC2;
    case 0x80A3FC4u: goto L_80A3FC4;
    case 0x80A3FC6u: goto L_80A3FC6;
    case 0x80A3FC8u: goto L_80A3FC8;
    case 0x80A3FCAu: goto L_80A3FCA;
    case 0x80A3FCCu: goto L_80A3FCC;
    case 0x80A3FCEu: goto L_80A3FCE;
    case 0x80A3FD0u: goto L_80A3FD0;
    case 0x80A3FD2u: goto L_80A3FD2;
    case 0x80A3FD4u: goto L_80A3FD4;
    case 0x80A3FD6u: goto L_80A3FD6;
    case 0x80A3FD8u: goto L_80A3FD8;
    case 0x80A3FDAu: goto L_80A3FDA;
    case 0x80A3FDCu: goto L_80A3FDC;
    default: goto bad;
    }
L_80A3FA0: cyc -= 2; r2 = 0x3000F50u;
L_80A3FA2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A3FA4: cyc -= 2; ADDS(r0, r0, 0x6Au);
L_80A3FA6: cyc -= 2; w16(r0 + 0, r3);
L_80A3FA8: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80A3FAA: cyc -= 2; w16(r0 + 0, r3);
L_80A3FAC: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A3FAE: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A3FB0: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_80A3FB2: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A3FB4: cyc -= 2; r0 |= r1; NZ(r0);
L_80A3FB6: cyc -= 2; w16(r2 + 0, r0);
L_80A3FB8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A3FBA: cyc -= 2; r14 = 0x80A5FBEu;
L_80A3FBC: cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80A3FBFu; pc = t & ~1u; goto out; }
L_80A3FBE: cyc -= 2; r0 = 0x8127874u;
L_80A3FC0: cyc -= 2; r14 = 0x80A5FC4u;
L_80A3FC2: cyc -= 2; { u32 t = r14 + 2272; r14 = 0x80A3FC5u; pc = t & ~1u; goto out; }
L_80A3FC4: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80A3FC6: cyc -= 2; w8(r4 + 1, r0);
L_80A3FC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A3FCA: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80A3FCC: cyc -= 2; r0 = rd8(r0 + 0);
L_80A3FCE: cyc -= 2; r1 = 0x6Du; NZ(r1);
L_80A3FD0: cyc -= 2; CMP(r0, 0x0u);
L_80A3FD2: cyc -= 2; if (!fz) goto L_80A3FD6;
L_80A3FD4: cyc -= 2; ADDS(r1, r1, 0x9Cu);
L_80A3FD6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A3FD8: cyc -= 2; r14 = 0x80A1FDCu;
L_80A3FDA: cyc -= 2; { u32 t = r14 + 2724; r14 = 0x80A3FDDu; pc = t & ~1u; goto out; }
L_80A3FDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A3FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8885(void)
{
    REGS();
    switch (pc) {
    case 0x80A3FE8u: goto L_80A3FE8;
    case 0x80A3FEAu: goto L_80A3FEA;
    case 0x80A3FECu: goto L_80A3FEC;
    case 0x80A3FEEu: goto L_80A3FEE;
    case 0x80A3FF0u: goto L_80A3FF0;
    case 0x80A3FF2u: goto L_80A3FF2;
    case 0x80A3FF4u: goto L_80A3FF4;
    case 0x80A3FF6u: goto L_80A3FF6;
    case 0x80A3FF8u: goto L_80A3FF8;
    case 0x80A3FFAu: goto L_80A3FFA;
    case 0x80A3FFCu: goto L_80A3FFC;
    case 0x80A3FFEu: goto L_80A3FFE;
    case 0x80A4000u: goto L_80A4000;
    default: goto bad;
    }
L_80A3FE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A3FEA: cyc -= 2; r0 = 0x2000080u;
L_80A3FEC: cyc -= 2; r4 = 0x1Fu; NZ(r4);
L_80A3FEE: cyc -= 2; r4 = ldrsb(r0 + r4);
L_80A3FF0: cyc -= 2; r0 = 0x3000FF0u;
L_80A3FF2: cyc -= 2; r0 = ldr16(r0 + 4);
L_80A3FF4: cyc -= 2; CMP(r0, 0x8u);
L_80A3FF6: cyc -= 2; if (fz) { pc = 0x80A4016u; goto out; }
L_80A3FF8: cyc -= 2; CMP(r0, 0x8u);
L_80A3FFA: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A400Cu; goto out; }
L_80A3FFC: cyc -= 2; CMP(r0, 0x2u);
L_80A3FFE: cyc -= 2; if (fz) { pc = 0x80A4016u; goto out; }
L_80A4000: cyc -= 2; { pc = 0x80A4022u; goto out; }
    pc = 0x80A4002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8886(void)
{
    REGS();
    switch (pc) {
    case 0x80A400Cu: goto L_80A400C;
    case 0x80A400Eu: goto L_80A400E;
    case 0x80A4010u: goto L_80A4010;
    case 0x80A4012u: goto L_80A4012;
    case 0x80A4014u: goto L_80A4014;
    case 0x80A4016u: goto L_80A4016;
    case 0x80A4018u: goto L_80A4018;
    case 0x80A401Au: goto L_80A401A;
    case 0x80A401Cu: goto L_80A401C;
    case 0x80A401Eu: goto L_80A401E;
    case 0x80A4020u: goto L_80A4020;
    case 0x80A4022u: goto L_80A4022;
    case 0x80A4024u: goto L_80A4024;
    case 0x80A4026u: goto L_80A4026;
    case 0x80A4028u: goto L_80A4028;
    case 0x80A402Au: goto L_80A402A;
    case 0x80A402Cu: goto L_80A402C;
    case 0x80A402Eu: goto L_80A402E;
    case 0x80A4030u: goto L_80A4030;
    case 0x80A4032u: goto L_80A4032;
    case 0x80A4034u: goto L_80A4034;
    case 0x80A4036u: goto L_80A4036;
    case 0x80A4038u: goto L_80A4038;
    case 0x80A403Au: goto L_80A403A;
    case 0x80A403Cu: goto L_80A403C;
    default: goto bad;
    }
L_80A400C: cyc -= 2; CMP(r0, 0x10u);
L_80A400E: cyc -= 2; if (fz) goto L_80A401C;
L_80A4010: cyc -= 2; CMP(r0, 0x20u);
L_80A4012: cyc -= 2; if (fz) goto L_80A4020;
L_80A4014: cyc -= 2; goto L_80A4022;
L_80A4016: cyc -= 2; r14 = 0x80A301Au;
L_80A4018: cyc -= 2; { u32 t = r14 + 3774; r14 = 0x80A401Bu; pc = t & ~1u; goto out; }
L_80A401A: cyc -= 2; goto L_80A4022;
L_80A401C: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80A401E: cyc -= 2; goto L_80A4022;
L_80A4020: cyc -= 2; SUBS(r4, r4, 0x8u);
L_80A4022: cyc -= 2; r1 = 0x2000080u;
L_80A4024: cyc -= 2; r0 = rd8(r1 + 30);
L_80A4026: cyc -= 2; CMP(r4, 0x0u);
L_80A4028: cyc -= 2; if (fn == fv) goto L_80A402C;
L_80A402A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A402C: cyc -= 2; CMP(r0, r4);
L_80A402E: cyc -= 2; if (fn == fv) goto L_80A4032;
L_80A4030: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A4032: cyc -= 2; w8(r1 + 31, r4);
L_80A4034: cyc -= 2; r1 = 0x3000F50u;
L_80A4036: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A4038: cyc -= 2; SUBS(r0, r0, 0x70u);
L_80A403A: cyc -= 2; w16(r1 + 24, r0);
L_80A403C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A403Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8887(void)
{
    REGS();
    switch (pc) {
    case 0x80A4048u: goto L_80A4048;
    case 0x80A404Au: goto L_80A404A;
    case 0x80A404Cu: goto L_80A404C;
    case 0x80A404Eu: goto L_80A404E;
    case 0x80A4050u: goto L_80A4050;
    case 0x80A4052u: goto L_80A4052;
    case 0x80A4054u: goto L_80A4054;
    case 0x80A4056u: goto L_80A4056;
    case 0x80A4058u: goto L_80A4058;
    case 0x80A405Au: goto L_80A405A;
    case 0x80A405Cu: goto L_80A405C;
    case 0x80A405Eu: goto L_80A405E;
    case 0x80A4060u: goto L_80A4060;
    case 0x80A4062u: goto L_80A4062;
    case 0x80A4064u: goto L_80A4064;
    case 0x80A4066u: goto L_80A4066;
    case 0x80A4068u: goto L_80A4068;
    case 0x80A406Au: goto L_80A406A;
    case 0x80A406Cu: goto L_80A406C;
    case 0x80A406Eu: goto L_80A406E;
    default: goto bad;
    }
L_80A4048: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A404A: cyc -= 2; r14 = 0x80A304Eu;
L_80A404C: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80A404Fu; pc = t & ~1u; goto out; }
L_80A404E: cyc -= 2; r2 = 0x3000F50u;
L_80A4050: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A4052: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A4054: cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
L_80A4056: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A4058: cyc -= 2; r0 |= r1; NZ(r0);
L_80A405A: cyc -= 2; w16(r2 + 0, r0);
L_80A405C: cyc -= 2; r0 = 0x8127874u;
L_80A405E: cyc -= 2; r14 = 0x80A6062u;
L_80A4060: cyc -= 2; { u32 t = r14 + 2114; r14 = 0x80A4063u; pc = t & ~1u; goto out; }
L_80A4062: cyc -= 2; r1 = 0x2000080u;
L_80A4064: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A4066: cyc -= 2; w8(r1 + 1, r0);
L_80A4068: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A406A: cyc -= 2; r14 = 0x80A606Eu;
L_80A406C: cyc -= 2; { u32 t = r14 + 2206; r14 = 0x80A406Fu; pc = t & ~1u; goto out; }
L_80A406E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8888(void)
{
    REGS();
    switch (pc) {
    case 0x80A407Cu: goto L_80A407C;
    case 0x80A407Eu: goto L_80A407E;
    case 0x80A4080u: goto L_80A4080;
    case 0x80A4082u: goto L_80A4082;
    case 0x80A4084u: goto L_80A4084;
    case 0x80A4086u: goto L_80A4086;
    case 0x80A4088u: goto L_80A4088;
    case 0x80A408Au: goto L_80A408A;
    case 0x80A408Cu: goto L_80A408C;
    case 0x80A408Eu: goto L_80A408E;
    case 0x80A4090u: goto L_80A4090;
    case 0x80A4092u: goto L_80A4092;
    case 0x80A4094u: goto L_80A4094;
    case 0x80A4096u: goto L_80A4096;
    case 0x80A4098u: goto L_80A4098;
    case 0x80A409Au: goto L_80A409A;
    case 0x80A409Cu: goto L_80A409C;
    case 0x80A409Eu: goto L_80A409E;
    case 0x80A40A0u: goto L_80A40A0;
    case 0x80A40A2u: goto L_80A40A2;
    case 0x80A40A4u: goto L_80A40A4;
    case 0x80A40A6u: goto L_80A40A6;
    case 0x80A40A8u: goto L_80A40A8;
    case 0x80A40AAu: goto L_80A40AA;
    default: goto bad;
    }
L_80A407C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A407E: cyc -= 2; r0 = 0x3000FD0u;
L_80A4080: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4082: cyc -= 2; CMP(r0, 0x0u);
L_80A4084: cyc -= 2; if (!fz) { pc = 0x80A413Eu; goto out; }
L_80A4086: cyc -= 2; r0 = 0x2000080u;
L_80A4088: cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_80A408A: cyc -= 2; r5 = ldrsb(r0 + r5);
L_80A408C: cyc -= 2; r4 = rd8(r0 + 28);
L_80A408E: cyc -= 2; r0 = 0x3000FF0u;
L_80A4090: cyc -= 2; r1 = ldr16(r0 + 4);
L_80A4092: cyc -= 2; CMP(r1, 0x20u);
L_80A4094: cyc -= 2; if (fz) { pc = 0x80A40F4u; goto out; }
L_80A4096: cyc -= 2; CMP(r1, 0x20u);
L_80A4098: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A40B8u; goto out; }
L_80A409A: cyc -= 2; CMP(r1, 0x2u);
L_80A409C: cyc -= 2; if (fz) { pc = 0x80A40D8u; goto out; }
L_80A409E: cyc -= 2; CMP(r1, 0x2u);
L_80A40A0: cyc -= 2; if (fz || fn != fv) { pc = 0x80A40F6u; goto out; }
L_80A40A2: cyc -= 2; CMP(r1, 0x8u);
L_80A40A4: cyc -= 2; if (fz) { pc = 0x80A40D8u; goto out; }
L_80A40A6: cyc -= 2; CMP(r1, 0x10u);
L_80A40A8: cyc -= 2; if (fz) { pc = 0x80A40F0u; goto out; }
L_80A40AA: cyc -= 2; { pc = 0x80A40F6u; goto out; }
    pc = 0x80A40ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8889(void)
{
    REGS();
    switch (pc) {
    case 0x80A40B8u: goto L_80A40B8;
    case 0x80A40BAu: goto L_80A40BA;
    case 0x80A40BCu: goto L_80A40BC;
    case 0x80A40BEu: goto L_80A40BE;
    case 0x80A40C0u: goto L_80A40C0;
    case 0x80A40C2u: goto L_80A40C2;
    case 0x80A40C4u: goto L_80A40C4;
    case 0x80A40C6u: goto L_80A40C6;
    case 0x80A40C8u: goto L_80A40C8;
    case 0x80A40CAu: goto L_80A40CA;
    case 0x80A40CCu: goto L_80A40CC;
    case 0x80A40CEu: goto L_80A40CE;
    case 0x80A40D0u: goto L_80A40D0;
    case 0x80A40D2u: goto L_80A40D2;
    case 0x80A40D4u: goto L_80A40D4;
    case 0x80A40D6u: goto L_80A40D6;
    case 0x80A40D8u: goto L_80A40D8;
    case 0x80A40DAu: goto L_80A40DA;
    case 0x80A40DCu: goto L_80A40DC;
    case 0x80A40DEu: goto L_80A40DE;
    case 0x80A40E0u: goto L_80A40E0;
    case 0x80A40E2u: goto L_80A40E2;
    case 0x80A40E4u: goto L_80A40E4;
    case 0x80A40E6u: goto L_80A40E6;
    case 0x80A40E8u: goto L_80A40E8;
    case 0x80A40EAu: goto L_80A40EA;
    case 0x80A40ECu: goto L_80A40EC;
    case 0x80A40EEu: goto L_80A40EE;
    case 0x80A40F0u: goto L_80A40F0;
    case 0x80A40F2u: goto L_80A40F2;
    case 0x80A40F4u: goto L_80A40F4;
    case 0x80A40F6u: goto L_80A40F6;
    case 0x80A40F8u: goto L_80A40F8;
    case 0x80A40FAu: goto L_80A40FA;
    case 0x80A40FCu: goto L_80A40FC;
    case 0x80A40FEu: goto L_80A40FE;
    case 0x80A4100u: goto L_80A4100;
    case 0x80A4102u: goto L_80A4102;
    case 0x80A4104u: goto L_80A4104;
    case 0x80A4106u: goto L_80A4106;
    case 0x80A4108u: goto L_80A4108;
    case 0x80A410Au: goto L_80A410A;
    case 0x80A410Cu: goto L_80A410C;
    case 0x80A410Eu: goto L_80A410E;
    case 0x80A4110u: goto L_80A4110;
    case 0x80A4112u: goto L_80A4112;
    case 0x80A4114u: goto L_80A4114;
    case 0x80A4116u: goto L_80A4116;
    case 0x80A4118u: goto L_80A4118;
    case 0x80A411Au: goto L_80A411A;
    case 0x80A411Cu: goto L_80A411C;
    case 0x80A411Eu: goto L_80A411E;
    case 0x80A4120u: goto L_80A4120;
    case 0x80A4122u: goto L_80A4122;
    case 0x80A4124u: goto L_80A4124;
    case 0x80A4126u: goto L_80A4126;
    case 0x80A4128u: goto L_80A4128;
    case 0x80A412Au: goto L_80A412A;
    case 0x80A412Cu: goto L_80A412C;
    case 0x80A412Eu: goto L_80A412E;
    case 0x80A4130u: goto L_80A4130;
    case 0x80A4132u: goto L_80A4132;
    case 0x80A4134u: goto L_80A4134;
    case 0x80A4136u: goto L_80A4136;
    case 0x80A4138u: goto L_80A4138;
    case 0x80A413Au: goto L_80A413A;
    case 0x80A413Cu: goto L_80A413C;
    case 0x80A413Eu: goto L_80A413E;
    default: goto bad;
    }
L_80A40B8: cyc -= 2; CMP(r1, 0x80u);
L_80A40BA: cyc -= 2; if (fz) goto L_80A40EC;
L_80A40BC: cyc -= 2; CMP(r1, 0x80u);
L_80A40BE: cyc -= 2; if (!fz && fn == fv) goto L_80A40C6;
L_80A40C0: cyc -= 2; CMP(r1, 0x40u);
L_80A40C2: cyc -= 2; if (fz) goto L_80A40E8;
L_80A40C4: cyc -= 2; goto L_80A40F6;
L_80A40C6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A40C8: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A40CA: cyc -= 2; CMP(r1, r0);
L_80A40CC: cyc -= 2; if (fz) goto L_80A40E4;
L_80A40CE: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A40D0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A40D2: cyc -= 2; CMP(r1, r0);
L_80A40D4: cyc -= 2; if (fz) goto L_80A40E0;
L_80A40D6: cyc -= 2; goto L_80A40F6;
L_80A40D8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A40DA: cyc -= 2; r14 = 0x80A60DEu;
L_80A40DC: cyc -= 2; { u32 t = r14 + 2094; r14 = 0x80A40DFu; pc = t & ~1u; goto out; }
L_80A40DE: cyc -= 2; goto L_80A40F6;
L_80A40E0: cyc -= 2; SUBS(r4, r4, 0x5u);
L_80A40E2: cyc -= 2; goto L_80A40F6;
L_80A40E4: cyc -= 2; ADDS(r4, r4, 0x5u);
L_80A40E6: cyc -= 2; goto L_80A40F6;
L_80A40E8: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80A40EA: cyc -= 2; goto L_80A40F6;
L_80A40EC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A40EE: cyc -= 2; goto L_80A40F6;
L_80A40F0: cyc -= 2; ADDS(r5, r5, 0x8u);
L_80A40F2: cyc -= 2; goto L_80A40F6;
L_80A40F4: cyc -= 2; SUBS(r5, r5, 0x8u);
L_80A40F6: cyc -= 2; r0 = 0x2002A40u;
L_80A40F8: cyc -= 2; r0 = rd8(r0 + 6);
L_80A40FA: cyc -= 2; r1 = 0x88u; NZ(r1);
L_80A40FC: cyc -= 2; CMP(r0, 0x0u);
L_80A40FE: cyc -= 2; if (!fz) goto L_80A4102;
L_80A4100: cyc -= 2; r1 = 0x82u; NZ(r1);
L_80A4102: cyc -= 2; CMP(r4, 0x0u);
L_80A4104: cyc -= 2; if (!fz && fn == fv) goto L_80A4108;
L_80A4106: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A4108: cyc -= 2; CMP(r1, r4);
L_80A410A: cyc -= 2; if (fn == fv) goto L_80A410E;
L_80A410C: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A410E: cyc -= 2; r6 = 0x2000080u;
L_80A4110: cyc -= 2; r0 = rd8(r6 + 28);
L_80A4112: cyc -= 2; CMP(r0, r4);
L_80A4114: cyc -= 2; if (fz) goto L_80A4126;
L_80A4116: cyc -= 2; w8(r6 + 28, r4);
L_80A4118: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A411A: cyc -= 2; r14 = 0x80A211Eu;
L_80A411C: cyc -= 2; { u32 t = r14 + 2402; r14 = 0x80A411Fu; pc = t & ~1u; goto out; }
L_80A411E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A4120: cyc -= 2; r14 = 0x80A6124u;
L_80A4122: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x80A4125u; pc = t & ~1u; goto out; }
L_80A4124: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A4126: cyc -= 2; r0 = rd8(r6 + 30);
L_80A4128: cyc -= 2; CMP(r5, 0x0u);
L_80A412A: cyc -= 2; if (fn == fv) goto L_80A412E;
L_80A412C: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A412E: cyc -= 2; CMP(r0, r5);
L_80A4130: cyc -= 2; if (fn == fv) goto L_80A4134;
L_80A4132: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A4134: cyc -= 2; w8(r6 + 31, r5);
L_80A4136: cyc -= 2; r1 = 0x3000F50u;
L_80A4138: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A413A: cyc -= 2; SUBS(r0, r0, 0x70u);
L_80A413C: cyc -= 2; w16(r1 + 24, r0);
L_80A413E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4140u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8890(void)
{
    REGS();
    switch (pc) {
    case 0x80A414Cu: goto L_80A414C;
    case 0x80A414Eu: goto L_80A414E;
    case 0x80A4150u: goto L_80A4150;
    case 0x80A4152u: goto L_80A4152;
    case 0x80A4154u: goto L_80A4154;
    default: goto bad;
    }
L_80A414C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A414E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A4150: cyc -= 2; r14 = 0x80A6154u;
L_80A4152: cyc -= 2; { u32 t = r14 + 1976; r14 = 0x80A4155u; pc = t & ~1u; goto out; }
L_80A4154: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4156u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8891(void)
{
    REGS();
    switch (pc) {
    case 0x80A4158u: goto L_80A4158;
    case 0x80A415Au: goto L_80A415A;
    case 0x80A415Cu: goto L_80A415C;
    case 0x80A415Eu: goto L_80A415E;
    case 0x80A4160u: goto L_80A4160;
    case 0x80A4162u: goto L_80A4162;
    case 0x80A4164u: goto L_80A4164;
    case 0x80A4166u: goto L_80A4166;
    case 0x80A4168u: goto L_80A4168;
    case 0x80A416Au: goto L_80A416A;
    case 0x80A416Cu: goto L_80A416C;
    case 0x80A416Eu: goto L_80A416E;
    case 0x80A4170u: goto L_80A4170;
    case 0x80A4172u: goto L_80A4172;
    case 0x80A4174u: goto L_80A4174;
    case 0x80A4176u: goto L_80A4176;
    case 0x80A4178u: goto L_80A4178;
    case 0x80A417Au: goto L_80A417A;
    case 0x80A417Cu: goto L_80A417C;
    case 0x80A417Eu: goto L_80A417E;
    case 0x80A4180u: goto L_80A4180;
    case 0x80A4182u: goto L_80A4182;
    case 0x80A4184u: goto L_80A4184;
    case 0x80A4186u: goto L_80A4186;
    case 0x80A4188u: goto L_80A4188;
    case 0x80A418Au: goto L_80A418A;
    default: goto bad;
    }
L_80A4158: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A415A: cyc -= 2; r14 = 0x80A315Eu;
L_80A415C: cyc -= 2; { u32 t = r14 + 3450; r14 = 0x80A415Fu; pc = t & ~1u; goto out; }
L_80A415E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A4160: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A4162: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A4164: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A4166: cyc -= 2; r3 = 0x2002A40u;
L_80A4168: cyc -= 2; r0 = rd8(r3 + 6);
L_80A416A: cyc -= 2; r2 = 0x88u; NZ(r2);
L_80A416C: cyc -= 2; CMP(r0, 0x0u);
L_80A416E: cyc -= 2; if (!fz) goto L_80A4172;
L_80A4170: cyc -= 2; r2 = 0x82u; NZ(r2);
L_80A4172: cyc -= 2; CMP(r1, 0x0u);
L_80A4174: cyc -= 2; if (!fz && fn == fv) goto L_80A417A;
L_80A4176: cyc -= 2; CMP(r2, r1);
L_80A4178: cyc -= 2; if (fn != fv) goto L_80A4188;
L_80A417A: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A417C: cyc -= 2; ADDS(r0, r0, 0xCEu);
L_80A417E: cyc -= 2; r14 = 0x801D182u;
L_80A4180: cyc -= 2; { u32 t = r14 + 1118; r14 = 0x80A4183u; pc = t & ~1u; goto out; }
L_80A4182: cyc -= 2; CMP(r0, 0x0u);
L_80A4184: cyc -= 2; if (fz) goto L_80A4188;
L_80A4186: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A4188: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A418A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A418Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8892(void)
{
    REGS();
    switch (pc) {
    case 0x80A4190u: goto L_80A4190;
    case 0x80A4192u: goto L_80A4192;
    case 0x80A4194u: goto L_80A4194;
    case 0x80A4196u: goto L_80A4196;
    case 0x80A4198u: goto L_80A4198;
    case 0x80A419Au: goto L_80A419A;
    case 0x80A419Cu: goto L_80A419C;
    case 0x80A419Eu: goto L_80A419E;
    case 0x80A41A0u: goto L_80A41A0;
    case 0x80A41A2u: goto L_80A41A2;
    case 0x80A41A4u: goto L_80A41A4;
    case 0x80A41A6u: goto L_80A41A6;
    case 0x80A41A8u: goto L_80A41A8;
    case 0x80A41AAu: goto L_80A41AA;
    case 0x80A41ACu: goto L_80A41AC;
    case 0x80A41AEu: goto L_80A41AE;
    case 0x80A41B0u: goto L_80A41B0;
    case 0x80A41B2u: goto L_80A41B2;
    case 0x80A41B4u: goto L_80A41B4;
    case 0x80A41B6u: goto L_80A41B6;
    case 0x80A41B8u: goto L_80A41B8;
    case 0x80A41BAu: goto L_80A41BA;
    case 0x80A41BCu: goto L_80A41BC;
    case 0x80A41BEu: goto L_80A41BE;
    case 0x80A41C0u: goto L_80A41C0;
    case 0x80A41C2u: goto L_80A41C2;
    case 0x80A41C4u: goto L_80A41C4;
    case 0x80A41C6u: goto L_80A41C6;
    case 0x80A41C8u: goto L_80A41C8;
    case 0x80A41CAu: goto L_80A41CA;
    case 0x80A41CCu: goto L_80A41CC;
    case 0x80A41CEu: goto L_80A41CE;
    case 0x80A41D0u: goto L_80A41D0;
    case 0x80A41D2u: goto L_80A41D2;
    case 0x80A41D4u: goto L_80A41D4;
    case 0x80A41D6u: goto L_80A41D6;
    case 0x80A41D8u: goto L_80A41D8;
    case 0x80A41DAu: goto L_80A41DA;
    case 0x80A41DCu: goto L_80A41DC;
    case 0x80A41DEu: goto L_80A41DE;
    case 0x80A41E0u: goto L_80A41E0;
    case 0x80A41E2u: goto L_80A41E2;
    case 0x80A41E4u: goto L_80A41E4;
    case 0x80A41E6u: goto L_80A41E6;
    case 0x80A41E8u: goto L_80A41E8;
    case 0x80A41EAu: goto L_80A41EA;
    case 0x80A41ECu: goto L_80A41EC;
    case 0x80A41EEu: goto L_80A41EE;
    case 0x80A41F0u: goto L_80A41F0;
    case 0x80A41F2u: goto L_80A41F2;
    case 0x80A41F4u: goto L_80A41F4;
    case 0x80A41F6u: goto L_80A41F6;
    case 0x80A41F8u: goto L_80A41F8;
    case 0x80A41FAu: goto L_80A41FA;
    case 0x80A41FCu: goto L_80A41FC;
    case 0x80A41FEu: goto L_80A41FE;
    case 0x80A4200u: goto L_80A4200;
    case 0x80A4202u: goto L_80A4202;
    case 0x80A4204u: goto L_80A4204;
    case 0x80A4206u: goto L_80A4206;
    case 0x80A4208u: goto L_80A4208;
    case 0x80A420Au: goto L_80A420A;
    case 0x80A420Cu: goto L_80A420C;
    case 0x80A420Eu: goto L_80A420E;
    case 0x80A4210u: goto L_80A4210;
    case 0x80A4212u: goto L_80A4212;
    case 0x80A4214u: goto L_80A4214;
    case 0x80A4216u: goto L_80A4216;
    case 0x80A4218u: goto L_80A4218;
    case 0x80A421Au: goto L_80A421A;
    case 0x80A421Cu: goto L_80A421C;
    case 0x80A421Eu: goto L_80A421E;
    case 0x80A4220u: goto L_80A4220;
    case 0x80A4222u: goto L_80A4222;
    case 0x80A4224u: goto L_80A4224;
    case 0x80A4226u: goto L_80A4226;
    case 0x80A4228u: goto L_80A4228;
    case 0x80A422Au: goto L_80A422A;
    case 0x80A422Cu: goto L_80A422C;
    case 0x80A422Eu: goto L_80A422E;
    case 0x80A4230u: goto L_80A4230;
    case 0x80A4232u: goto L_80A4232;
    case 0x80A4234u: goto L_80A4234;
    case 0x80A4236u: goto L_80A4236;
    case 0x80A4238u: goto L_80A4238;
    case 0x80A423Au: goto L_80A423A;
    case 0x80A423Cu: goto L_80A423C;
    case 0x80A423Eu: goto L_80A423E;
    case 0x80A4240u: goto L_80A4240;
    case 0x80A4242u: goto L_80A4242;
    case 0x80A4244u: goto L_80A4244;
    case 0x80A4246u: goto L_80A4246;
    case 0x80A4248u: goto L_80A4248;
    case 0x80A424Au: goto L_80A424A;
    case 0x80A424Cu: goto L_80A424C;
    case 0x80A424Eu: goto L_80A424E;
    case 0x80A4250u: goto L_80A4250;
    case 0x80A4252u: goto L_80A4252;
    case 0x80A4254u: goto L_80A4254;
    case 0x80A4256u: goto L_80A4256;
    case 0x80A4258u: goto L_80A4258;
    case 0x80A425Au: goto L_80A425A;
    case 0x80A425Cu: goto L_80A425C;
    case 0x80A425Eu: goto L_80A425E;
    case 0x80A4260u: goto L_80A4260;
    case 0x80A4262u: goto L_80A4262;
    case 0x80A4264u: goto L_80A4264;
    case 0x80A4266u: goto L_80A4266;
    case 0x80A4268u: goto L_80A4268;
    case 0x80A426Au: goto L_80A426A;
    case 0x80A426Cu: goto L_80A426C;
    case 0x80A426Eu: goto L_80A426E;
    case 0x80A4270u: goto L_80A4270;
    case 0x80A4272u: goto L_80A4272;
    case 0x80A4274u: goto L_80A4274;
    case 0x80A4276u: goto L_80A4276;
    case 0x80A4278u: goto L_80A4278;
    case 0x80A427Au: goto L_80A427A;
    case 0x80A427Cu: goto L_80A427C;
    case 0x80A427Eu: goto L_80A427E;
    case 0x80A4280u: goto L_80A4280;
    case 0x80A4282u: goto L_80A4282;
    case 0x80A4284u: goto L_80A4284;
    case 0x80A4286u: goto L_80A4286;
    case 0x80A4288u: goto L_80A4288;
    case 0x80A428Au: goto L_80A428A;
    case 0x80A428Cu: goto L_80A428C;
    case 0x80A428Eu: goto L_80A428E;
    case 0x80A4290u: goto L_80A4290;
    case 0x80A4292u: goto L_80A4292;
    case 0x80A4294u: goto L_80A4294;
    case 0x80A4296u: goto L_80A4296;
    case 0x80A4298u: goto L_80A4298;
    case 0x80A429Au: goto L_80A429A;
    case 0x80A429Cu: goto L_80A429C;
    case 0x80A429Eu: goto L_80A429E;
    case 0x80A42A0u: goto L_80A42A0;
    case 0x80A42A2u: goto L_80A42A2;
    case 0x80A42A4u: goto L_80A42A4;
    case 0x80A42A6u: goto L_80A42A6;
    case 0x80A42A8u: goto L_80A42A8;
    case 0x80A42AAu: goto L_80A42AA;
    case 0x80A42ACu: goto L_80A42AC;
    case 0x80A42AEu: goto L_80A42AE;
    case 0x80A42B0u: goto L_80A42B0;
    case 0x80A42B2u: goto L_80A42B2;
    case 0x80A42B4u: goto L_80A42B4;
    case 0x80A42B6u: goto L_80A42B6;
    case 0x80A42B8u: goto L_80A42B8;
    case 0x80A42BAu: goto L_80A42BA;
    case 0x80A42BCu: goto L_80A42BC;
    case 0x80A42BEu: goto L_80A42BE;
    case 0x80A42C0u: goto L_80A42C0;
    case 0x80A42C2u: goto L_80A42C2;
    case 0x80A42C4u: goto L_80A42C4;
    case 0x80A42C6u: goto L_80A42C6;
    case 0x80A42C8u: goto L_80A42C8;
    case 0x80A42CAu: goto L_80A42CA;
    case 0x80A42CCu: goto L_80A42CC;
    case 0x80A42CEu: goto L_80A42CE;
    case 0x80A42D0u: goto L_80A42D0;
    case 0x80A42D2u: goto L_80A42D2;
    case 0x80A42D4u: goto L_80A42D4;
    case 0x80A42D6u: goto L_80A42D6;
    case 0x80A42D8u: goto L_80A42D8;
    case 0x80A42DAu: goto L_80A42DA;
    case 0x80A42DCu: goto L_80A42DC;
    case 0x80A42DEu: goto L_80A42DE;
    case 0x80A42E0u: goto L_80A42E0;
    case 0x80A42E2u: goto L_80A42E2;
    case 0x80A42E4u: goto L_80A42E4;
    case 0x80A42E6u: goto L_80A42E6;
    case 0x80A42E8u: goto L_80A42E8;
    case 0x80A42EAu: goto L_80A42EA;
    case 0x80A42ECu: goto L_80A42EC;
    case 0x80A42EEu: goto L_80A42EE;
    case 0x80A42F0u: goto L_80A42F0;
    case 0x80A42F2u: goto L_80A42F2;
    case 0x80A42F4u: goto L_80A42F4;
    case 0x80A42F6u: goto L_80A42F6;
    case 0x80A42F8u: goto L_80A42F8;
    case 0x80A42FAu: goto L_80A42FA;
    case 0x80A42FCu: goto L_80A42FC;
    case 0x80A42FEu: goto L_80A42FE;
    case 0x80A4300u: goto L_80A4300;
    case 0x80A4302u: goto L_80A4302;
    case 0x80A4304u: goto L_80A4304;
    case 0x80A4306u: goto L_80A4306;
    case 0x80A4308u: goto L_80A4308;
    case 0x80A430Au: goto L_80A430A;
    case 0x80A430Cu: goto L_80A430C;
    case 0x80A430Eu: goto L_80A430E;
    case 0x80A4310u: goto L_80A4310;
    case 0x80A4312u: goto L_80A4312;
    case 0x80A4314u: goto L_80A4314;
    case 0x80A4316u: goto L_80A4316;
    case 0x80A4318u: goto L_80A4318;
    case 0x80A431Au: goto L_80A431A;
    case 0x80A431Cu: goto L_80A431C;
    case 0x80A431Eu: goto L_80A431E;
    case 0x80A4320u: goto L_80A4320;
    case 0x80A4322u: goto L_80A4322;
    case 0x80A4324u: goto L_80A4324;
    case 0x80A4326u: goto L_80A4326;
    case 0x80A4328u: goto L_80A4328;
    case 0x80A432Au: goto L_80A432A;
    default: goto bad;
    }
L_80A4190: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A4192: cyc -= 2; r7 = r8_;
L_80A4194: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80A4196: cyc -= 2; r5 = 0x3001010u;
L_80A4198: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A419A: cyc -= 2; w16(r5 + 4, r0);
L_80A419C: cyc -= 2; w16(r5 + 6, r0);
L_80A419E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A41A0: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A41A2: cyc -= 2; w16(r5 + 8, r0);
L_80A41A4: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_80A41A6: cyc -= 2; w16(r5 + 0, r0);
L_80A41A8: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80A41AA: cyc -= 2; w16(r5 + 2, r0);
L_80A41AC: cyc -= 2; r7 = 0x1FBu;
L_80A41AE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A41B0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A41B2: cyc -= 2; r14 = 0x80AD1B6u;
L_80A41B4: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A41B7u; pc = t & ~1u; goto out; }
L_80A41B6: cyc -= 2; r0 = 0x2002A40u;
L_80A41B8: cyc -= 2; r0 = rd8(r0 + 6);
L_80A41BA: cyc -= 2; r2 = 0x88u; NZ(r2);
L_80A41BC: cyc -= 2; CMP(r0, 0x0u);
L_80A41BE: cyc -= 2; if (!fz) goto L_80A41C2;
L_80A41C0: cyc -= 2; r2 = 0x82u; NZ(r2);
L_80A41C2: cyc -= 2; r3 = 0x2000080u;
L_80A41C4: cyc -= 2; r1 = rd8(r3 + 1);
L_80A41C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A41C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A41CA: cyc -= 2; CMP(r0, 0x0u);
L_80A41CC: cyc -= 2; if (fz) goto L_80A4226;
L_80A41CE: cyc -= 2; r4 = rd8(r3 + 28);
L_80A41D0: cyc -= 2; CMP(r2, r4);
L_80A41D2: cyc -= 2; if (fn != fv) goto L_80A4226;
L_80A41D4: cyc -= 2; r6 = 0xE8u; NZ(r6);
L_80A41D6: cyc -= 2; w16(r5 + 0, r6);
L_80A41D8: cyc -= 2; r0 = 0xA0u; NZ(r0);
L_80A41DA: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80A41DC: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A41DE: cyc -= 2; r14 = 0x80001E2u;
L_80A41E0: cyc -= 2; { u32 t = r14 + 3398; r14 = 0x80A41E3u; pc = t & ~1u; goto out; }
L_80A41E2: cyc -= 2; SUBS(r1, r4, 0x1u);
L_80A41E4: cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
L_80A41E6: cyc -= 2; CMP(r0, 0x0u);
L_80A41E8: cyc -= 2; if (fn == fv) goto L_80A41EC;
L_80A41EA: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A41EC: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80A41EE: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80A41F0: cyc -= 2; w16(r5 + 2, r0);
L_80A41F2: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A41F4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A41F6: cyc -= 2; r14 = 0x80AC1FAu;
L_80A41F8: cyc -= 2; { u32 t = r14 + 4030; r14 = 0x80A41FBu; pc = t & ~1u; goto out; }
L_80A41FA: cyc -= 2; r0 = 0x3001000u;
L_80A41FC: cyc -= 2; r1 = ldr16(r0 + 12);
L_80A41FE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A4200: cyc -= 2; r0 &= r1; NZ(r0);
L_80A4202: cyc -= 2; r4 = 0x2u; NZ(r4);
L_80A4204: cyc -= 2; CMP(r0, 0x0u);
L_80A4206: cyc -= 2; if (fz) goto L_80A420A;
L_80A4208: cyc -= 2; r4 = 0x4u; NZ(r4);
L_80A420A: cyc -= 2; w16(r5 + 0, r6);
L_80A420C: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_80A420E: cyc -= 2; w16(r5 + 2, r0);
L_80A4210: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A4212: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A4214: cyc -= 2; r14 = 0x80AC218u;
L_80A4216: cyc -= 2; { u32 t = r14 + 4000; r14 = 0x80A4219u; pc = t & ~1u; goto out; }
L_80A4218: cyc -= 2; w16(r5 + 0, r6);
L_80A421A: cyc -= 2; r0 = 0x76u; NZ(r0);
L_80A421C: cyc -= 2; w16(r5 + 2, r0);
L_80A421E: cyc -= 2; ADDS(r1, r4, 0x1u);
L_80A4220: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A4222: cyc -= 2; r14 = 0x80AC226u;
L_80A4224: cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80A4227u; pc = t & ~1u; goto out; }
L_80A4226: cyc -= 2; r0 = 0x3001000u;
L_80A4228: cyc -= 2; r1 = ldr16(r0 + 12);
L_80A422A: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80A422C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A422E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A4230: cyc -= 2; CMP(r0, 0x0u);
L_80A4232: cyc -= 2; if (fz) goto L_80A427C;
L_80A4234: cyc -= 2; r5 = 0x2000080u;
L_80A4236: cyc -= 2; r1 = rd8(r5 + 1);
L_80A4238: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A423A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A423C: cyc -= 2; CMP(r0, 0x0u);
L_80A423E: cyc -= 2; if (fz) goto L_80A427C;
L_80A4240: cyc -= 2; r0 = rd8(r5 + 30);
L_80A4242: cyc -= 2; CMP(r0, 0x0u);
L_80A4244: cyc -= 2; if (fz) goto L_80A427C;
L_80A4246: cyc -= 2; r4 = 0x3001010u;
L_80A4248: cyc -= 2; w16(r4 + 2, r2);
L_80A424A: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80A424C: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80A424E: cyc -= 2; CMP(r0, 0x0u);
L_80A4250: cyc -= 2; if (fz || fn != fv) goto L_80A4262;
L_80A4252: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A4254: cyc -= 2; w16(r4 + 0, r0);
L_80A4256: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_80A4258: cyc -= 2; w16(r4 + 2, r0);
L_80A425A: cyc -= 2; r0 = 0x1FBu;
L_80A425C: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A425E: cyc -= 2; r14 = 0x80AC262u;
L_80A4260: cyc -= 2; { u32 t = r14 + 3926; r14 = 0x80A4263u; pc = t & ~1u; goto out; }
L_80A4262: cyc -= 2; r1 = rd8(r5 + 30);
L_80A4264: cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_80A4266: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80A4268: cyc -= 2; CMP(r1, r0);
L_80A426A: cyc -= 2; if (fz || fn != fv) goto L_80A427C;
L_80A426C: cyc -= 2; r0 = 0xEAu; NZ(r0);
L_80A426E: cyc -= 2; w16(r4 + 0, r0);
L_80A4270: cyc -= 2; r0 = 0x9Cu; NZ(r0);
L_80A4272: cyc -= 2; w16(r4 + 2, r0);
L_80A4274: cyc -= 2; r0 = 0x1FBu;
L_80A4276: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A4278: cyc -= 2; r14 = 0x80AC27Cu;
L_80A427A: cyc -= 2; { u32 t = r14 + 3900; r14 = 0x80A427Du; pc = t & ~1u; goto out; }
L_80A427C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A427E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80A4280: cyc -= 2; r0 = rd8(r0 + 7);
L_80A4282: cyc -= 2; CMP(r0, 0x0u);
L_80A4284: cyc -= 2; if (fz) goto L_80A42D0;
L_80A4286: cyc -= 2; r2 = 0x2000080u;
L_80A4288: cyc -= 2; r1 = rd8(r2 + 1);
L_80A428A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A428C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A428E: cyc -= 2; CMP(r0, 0x0u);
L_80A4290: cyc -= 2; if (fz) goto L_80A42D0;
L_80A4292: cyc -= 2; r1 = 0x3001010u;
L_80A4294: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A4296: cyc -= 2; w16(r1 + 2, r0);
L_80A4298: cyc -= 2; r4 = rd8(r2 + 28);
L_80A429A: cyc -= 2; r6 = 0x2u; NZ(r6);
L_80A429C: cyc -= 2; ADDS(r7, r1, 0x0u);
L_80A429E: cyc -= 2; r5 = 0x6Bu; NZ(r5);
L_80A42A0: cyc -= 2; w16(r7 + 0, r5);
L_80A42A2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A42A4: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A42A6: cyc -= 2; r14 = 0x80002AAu;
L_80A42A8: cyc -= 2; { u32 t = r14 + 3206; r14 = 0x80A42ABu; pc = t & ~1u; goto out; }
L_80A42AA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A42AC: cyc -= 2; r2 = 0x9Eu; NZ(r2);
L_80A42AE: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80A42B0: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A42B2: cyc -= 2; r0 |= r1; NZ(r0);
L_80A42B4: cyc -= 2; w16(r7 + 8, r0);
L_80A42B6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A42B8: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80A42BA: cyc -= 2; r14 = 0x80AC2BEu;
L_80A42BC: cyc -= 2; { u32 t = r14 + 3834; r14 = 0x80A42BFu; pc = t & ~1u; goto out; }
L_80A42BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A42C0: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A42C2: cyc -= 2; r14 = 0x80002C6u;
L_80A42C4: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x80A42C7u; pc = t & ~1u; goto out; }
L_80A42C6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A42C8: cyc -= 2; SUBS(r5, r5, 0x7u);
L_80A42CA: cyc -= 2; SUBS(r6, r6, 0x1u);
L_80A42CC: cyc -= 2; CMP(r6, 0x0u);
L_80A42CE: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A42A0u; goto out; } goto L_80A42A0; }
L_80A42D0: cyc -= 2; r4 = 0x2000080u;
L_80A42D2: cyc -= 2; r1 = rd8(r4 + 1);
L_80A42D4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A42D6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A42D8: cyc -= 2; CMP(r0, 0x0u);
L_80A42DA: cyc -= 2; if (fz) { pc = 0x80A4352u; goto out; }
L_80A42DC: cyc -= 2; r0 = rd8(r4 + 28);
L_80A42DE: cyc -= 2; r14 = 0x80A32E2u;
L_80A42E0: cyc -= 2; { u32 t = r14 + 3710; r14 = 0x80A42E3u; pc = t & ~1u; goto out; }
L_80A42E2: cyc -= 2; CMP(r0, 0x0u);
L_80A42E4: cyc -= 2; if (fz) { pc = 0x80A4352u; goto out; }
L_80A42E6: cyc -= 2; r1 = 0x3001010u;
L_80A42E8: cyc -= 2; r0 = 0x2Cu; NZ(r0);
L_80A42EA: cyc -= 2; w16(r1 + 0, r0);
L_80A42EC: cyc -= 2; r0 = 0x48u; NZ(r0);
L_80A42EE: cyc -= 2; w16(r1 + 2, r0);
L_80A42F0: cyc -= 2; r0 = 0xD4u; NZ(r0);
L_80A42F2: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80A42F4: cyc -= 2; w16(r1 + 8, r0);
L_80A42F6: cyc -= 2; r0 = 0x1F7u;
L_80A42F8: cyc -= 2; r1 = rd8(r4 + 28);
L_80A42FA: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A42FC: cyc -= 2; r14 = 0x80AC300u;
L_80A42FE: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x80A4301u; pc = t & ~1u; goto out; }
L_80A4300: cyc -= 2; r1 = rd8(r4 + 28);
L_80A4302: cyc -= 2; r0 = rd8(r4 + 29);
L_80A4304: cyc -= 2; CMP(r0, r1);
L_80A4306: cyc -= 2; if (fz) { pc = 0x80A4352u; goto out; }
L_80A4308: cyc -= 2; w8(r4 + 29, r1);
L_80A430A: cyc -= 2; r4 = rd8(r4 + 28);
L_80A430C: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_80A430E: cyc -= 2; r0 = 0x81278E0u;
L_80A4310: cyc -= 2; ADDS(r4, r4, r0);
L_80A4312: cyc -= 2; r0 = ldr32(r4 + 0);
L_80A4314: cyc -= 2; r1 = 0x16u; NZ(r1);
L_80A4316: cyc -= 2; r2 = 0x9u; NZ(r2);
L_80A4318: cyc -= 2; r14 = 0x801D31Cu;
L_80A431A: cyc -= 2; { u32 t = r14 + 1136; r14 = 0x80A431Du; pc = t & ~1u; goto out; }
L_80A431C: cyc -= 2; r0 = ldr32(r4 + 4);
L_80A431E: cyc -= 2; r2 = ldr32(r4 + 8);
L_80A4320: cyc -= 2; CMP(r2, 0x0u);
L_80A4322: cyc -= 2; if (fn == fv) { pc = 0x80A434Cu; goto out; }
L_80A4324: cyc -= 2; r1 = 0x6014000u;
L_80A4326: cyc -= 2; r14 = 0x80B032Au;
L_80A4328: cyc -= 2; { u32 t = r14 + 1806; r14 = 0x80A432Bu; pc = t & ~1u; goto out; }
L_80A432A: cyc -= 2; { pc = 0x80A4352u; goto out; }
    pc = 0x80A432Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8893(void)
{
    REGS();
    switch (pc) {
    case 0x80A434Cu: goto L_80A434C;
    case 0x80A434Eu: goto L_80A434E;
    case 0x80A4350u: goto L_80A4350;
    case 0x80A4352u: goto L_80A4352;
    case 0x80A4354u: goto L_80A4354;
    case 0x80A4356u: goto L_80A4356;
    default: goto bad;
    }
L_80A434C: cyc -= 2; r1 = 0x6014000u;
L_80A434E: cyc -= 2; r14 = 0x8000352u;
L_80A4350: cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80A4353u; pc = t & ~1u; goto out; }
L_80A4352: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A4354: cyc -= 2; r8_ = r3;
L_80A4356: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4358u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8894(void)
{
    REGS();
    switch (pc) {
    case 0x80A435Cu: goto L_80A435C;
    case 0x80A435Eu: goto L_80A435E;
    case 0x80A4360u: goto L_80A4360;
    case 0x80A4362u: goto L_80A4362;
    case 0x80A4364u: goto L_80A4364;
    case 0x80A4366u: goto L_80A4366;
    case 0x80A4368u: goto L_80A4368;
    case 0x80A436Au: goto L_80A436A;
    case 0x80A436Cu: goto L_80A436C;
    case 0x80A436Eu: goto L_80A436E;
    case 0x80A4370u: goto L_80A4370;
    case 0x80A4372u: goto L_80A4372;
    case 0x80A4374u: goto L_80A4374;
    case 0x80A4376u: goto L_80A4376;
    case 0x80A4378u: goto L_80A4378;
    case 0x80A437Au: goto L_80A437A;
    case 0x80A437Cu: goto L_80A437C;
    case 0x80A437Eu: goto L_80A437E;
    case 0x80A4380u: goto L_80A4380;
    case 0x80A4382u: goto L_80A4382;
    case 0x80A4384u: goto L_80A4384;
    case 0x80A4386u: goto L_80A4386;
    case 0x80A4388u: goto L_80A4388;
    case 0x80A438Au: goto L_80A438A;
    case 0x80A438Cu: goto L_80A438C;
    case 0x80A438Eu: goto L_80A438E;
    case 0x80A4390u: goto L_80A4390;
    case 0x80A4392u: goto L_80A4392;
    case 0x80A4394u: goto L_80A4394;
    case 0x80A4396u: goto L_80A4396;
    case 0x80A4398u: goto L_80A4398;
    case 0x80A439Au: goto L_80A439A;
    case 0x80A439Cu: goto L_80A439C;
    case 0x80A439Eu: goto L_80A439E;
    case 0x80A43A0u: goto L_80A43A0;
    case 0x80A43A2u: goto L_80A43A2;
    case 0x80A43A4u: goto L_80A43A4;
    case 0x80A43A6u: goto L_80A43A6;
    case 0x80A43A8u: goto L_80A43A8;
    case 0x80A43AAu: goto L_80A43AA;
    case 0x80A43ACu: goto L_80A43AC;
    case 0x80A43AEu: goto L_80A43AE;
    case 0x80A43B0u: goto L_80A43B0;
    default: goto bad;
    }
L_80A435C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A435E: cyc -= 2; r5 = 0x2000080u;
L_80A4360: cyc -= 2; r4 = rd8(r5 + 28);
L_80A4362: cyc -= 2; r1 = rd8(r5 + 1);
L_80A4364: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A4366: cyc -= 2; r0 &= r1; NZ(r0);
L_80A4368: cyc -= 2; CMP(r0, 0x0u);
L_80A436A: cyc -= 2; if (fz) goto L_80A4374;
L_80A436C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A436E: cyc -= 2; r14 = 0x80A4372u;
L_80A4370: cyc -= 2; { u32 t = r14 + 354; r14 = 0x80A4373u; pc = t & ~1u; goto out; }
L_80A4372: cyc -= 2; w8(r5 + 30, r0);
L_80A4374: cyc -= 2; r1 = rd8(r5 + 1);
L_80A4376: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A4378: cyc -= 2; r0 &= r1; NZ(r0);
L_80A437A: cyc -= 2; CMP(r0, 0x0u);
L_80A437C: cyc -= 2; if (fz) goto L_80A4386;
L_80A437E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A4380: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A4382: cyc -= 2; r14 = 0x80A4386u;
L_80A4384: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80A4387u; pc = t & ~1u; goto out; }
L_80A4386: cyc -= 2; r1 = rd8(r5 + 1);
L_80A4388: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A438A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A438C: cyc -= 2; CMP(r0, 0x0u);
L_80A438E: cyc -= 2; if (fz) goto L_80A43B0;
L_80A4390: cyc -= 2; SUBS(r0, r4, 0x2u);
L_80A4392: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A4394: cyc -= 2; r14 = 0x80A4398u;
L_80A4396: cyc -= 2; { u32 t = r14 + 32; r14 = 0x80A4399u; pc = t & ~1u; goto out; }
L_80A4398: cyc -= 2; SUBS(r0, r4, 0x1u);
L_80A439A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A439C: cyc -= 2; r14 = 0x80A43A0u;
L_80A439E: cyc -= 2; { u32 t = r14 + 24; r14 = 0x80A43A1u; pc = t & ~1u; goto out; }
L_80A43A0: cyc -= 2; ADDS(r0, r4, 0x1u);
L_80A43A2: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A43A4: cyc -= 2; r14 = 0x80A43A8u;
L_80A43A6: cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A43A9u; pc = t & ~1u; goto out; }
L_80A43A8: cyc -= 2; ADDS(r0, r4, 0x2u);
L_80A43AA: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A43AC: cyc -= 2; r14 = 0x80A43B0u;
L_80A43AE: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80A43B1u; pc = t & ~1u; goto out; }
L_80A43B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A43B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8895(void)
{
    REGS();
    switch (pc) {
    case 0x80A43B8u: goto L_80A43B8;
    case 0x80A43BAu: goto L_80A43BA;
    case 0x80A43BCu: goto L_80A43BC;
    case 0x80A43BEu: goto L_80A43BE;
    case 0x80A43C0u: goto L_80A43C0;
    case 0x80A43C2u: goto L_80A43C2;
    case 0x80A43C4u: goto L_80A43C4;
    case 0x80A43C6u: goto L_80A43C6;
    case 0x80A43C8u: goto L_80A43C8;
    case 0x80A43CAu: goto L_80A43CA;
    case 0x80A43CCu: goto L_80A43CC;
    case 0x80A43CEu: goto L_80A43CE;
    case 0x80A43D0u: goto L_80A43D0;
    case 0x80A43D2u: goto L_80A43D2;
    case 0x80A43D4u: goto L_80A43D4;
    case 0x80A43D6u: goto L_80A43D6;
    case 0x80A43D8u: goto L_80A43D8;
    case 0x80A43DAu: goto L_80A43DA;
    case 0x80A43DCu: goto L_80A43DC;
    case 0x80A43DEu: goto L_80A43DE;
    case 0x80A43E0u: goto L_80A43E0;
    case 0x80A43E2u: goto L_80A43E2;
    case 0x80A43E4u: goto L_80A43E4;
    case 0x80A43E6u: goto L_80A43E6;
    case 0x80A43E8u: goto L_80A43E8;
    case 0x80A43EAu: goto L_80A43EA;
    case 0x80A43ECu: goto L_80A43EC;
    case 0x80A43EEu: goto L_80A43EE;
    case 0x80A43F0u: goto L_80A43F0;
    case 0x80A43F2u: goto L_80A43F2;
    case 0x80A43F4u: goto L_80A43F4;
    case 0x80A43F6u: goto L_80A43F6;
    case 0x80A43F8u: goto L_80A43F8;
    case 0x80A43FAu: goto L_80A43FA;
    case 0x80A43FCu: goto L_80A43FC;
    case 0x80A43FEu: goto L_80A43FE;
    case 0x80A4400u: goto L_80A4400;
    case 0x80A4402u: goto L_80A4402;
    case 0x80A4404u: goto L_80A4404;
    case 0x80A4406u: goto L_80A4406;
    case 0x80A4408u: goto L_80A4408;
    case 0x80A440Au: goto L_80A440A;
    case 0x80A440Cu: goto L_80A440C;
    case 0x80A440Eu: goto L_80A440E;
    case 0x80A4410u: goto L_80A4410;
    case 0x80A4412u: goto L_80A4412;
    case 0x80A4414u: goto L_80A4414;
    case 0x80A4416u: goto L_80A4416;
    case 0x80A4418u: goto L_80A4418;
    case 0x80A441Au: goto L_80A441A;
    case 0x80A441Cu: goto L_80A441C;
    case 0x80A441Eu: goto L_80A441E;
    default: goto bad;
    }
L_80A43B8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A43BA: cyc -= 2; r13 -= 84;
L_80A43BC: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A43BE: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A43C0: cyc -= 2; r0 = r13 + 24;
L_80A43C2: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80A43C4: cyc -= 2; r14 = 0x801D3C8u;
L_80A43C6: cyc -= 2; { u32 t = r14 + 672; r14 = 0x80A43C9u; pc = t & ~1u; goto out; }
L_80A43C8: cyc -= 2; r0 = 0x81278A4u;
L_80A43CA: cyc -= 2; r1 = r13;
L_80A43CC: cyc -= 2; r2 = 0x18u; NZ(r2);
L_80A43CE: cyc -= 2; r14 = 0x801D3D2u;
L_80A43D0: cyc -= 2; { u32 t = r14 + 722; r14 = 0x80A43D3u; pc = t & ~1u; goto out; }
L_80A43D2: cyc -= 2; r0 = 0x81278BCu;
L_80A43D4: cyc -= 2; r4 = r13 + 72;
L_80A43D6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A43D8: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80A43DA: cyc -= 2; r14 = 0x801D3DEu;
L_80A43DC: cyc -= 2; { u32 t = r14 + 710; r14 = 0x80A43DFu; pc = t & ~1u; goto out; }
L_80A43DE: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A43E0: cyc -= 2; ADDS(r1, r1, r6);
L_80A43E2: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r2 = v << 9; NZ(r2); }
L_80A43E4: cyc -= 2; r0 = ldr32(r13 + 4);
L_80A43E6: cyc -= 2; ADDS(r0, r0, r2);
L_80A43E8: cyc -= 2; w32(r13 + 4, r0);
L_80A43EA: cyc -= 2; r2 = r13;
L_80A43EC: cyc -= 2; r0 = r13;
L_80A43EE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A43F0: cyc -= 2; r0 = ldr16(r0 + 16);
L_80A43F2: cyc -= 2; ADDS(r1, r1, r0);
L_80A43F4: cyc -= 2; w16(r2 + 16, r1);
L_80A43F6: cyc -= 2; { u32 v = r6; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
L_80A43F8: cyc -= 2; r0 = ldr32(r13 + 0);
L_80A43FA: cyc -= 2; ADDS(r0, r0, r1);
L_80A43FC: cyc -= 2; w32(r13 + 0, r0);
L_80A43FE: cyc -= 2; CMP(r6, 0x2u);
L_80A4400: cyc -= 2; if (!fz) goto L_80A4406;
L_80A4402: cyc -= 2; r0 = r13;
L_80A4404: cyc -= 2; w8(r0 + 20, r6);
L_80A4406: cyc -= 2; r0 = 0x2002A40u;
L_80A4408: cyc -= 2; r0 = rd8(r0 + 6);
L_80A440A: cyc -= 2; r1 = 0x88u; NZ(r1);
L_80A440C: cyc -= 2; CMP(r0, 0x0u);
L_80A440E: cyc -= 2; if (!fz) goto L_80A4412;
L_80A4410: cyc -= 2; r1 = 0x82u; NZ(r1);
L_80A4412: cyc -= 2; CMP(r5, 0x0u);
L_80A4414: cyc -= 2; if (fz || fn != fv) goto L_80A441A;
L_80A4416: cyc -= 2; CMP(r1, r5);
L_80A4418: cyc -= 2; if (fn == fv) { pc = 0x80A442Cu; goto out; }
L_80A441A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A441C: cyc -= 2; SUBS(r5, 0u, r5);
L_80A441E: cyc -= 2; { pc = 0x80A4456u; goto out; }
    pc = 0x80A4420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8896(void)
{
    REGS();
    switch (pc) {
    case 0x80A442Cu: goto L_80A442C;
    case 0x80A442Eu: goto L_80A442E;
    case 0x80A4430u: goto L_80A4430;
    case 0x80A4432u: goto L_80A4432;
    case 0x80A4434u: goto L_80A4434;
    case 0x80A4436u: goto L_80A4436;
    case 0x80A4438u: goto L_80A4438;
    case 0x80A443Au: goto L_80A443A;
    case 0x80A443Cu: goto L_80A443C;
    case 0x80A443Eu: goto L_80A443E;
    case 0x80A4440u: goto L_80A4440;
    case 0x80A4442u: goto L_80A4442;
    case 0x80A4444u: goto L_80A4444;
    default: goto bad;
    }
L_80A442C: cyc -= 2; r1 = 0x20227E8u;
L_80A442E: cyc -= 2; r2 = 0x303030u;
L_80A4430: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4432: cyc -= 2; r14 = 0x8056436u;
L_80A4434: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80A4437u; pc = t & ~1u; goto out; }
L_80A4436: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4438: cyc -= 2; r14 = 0x80A343Cu;
L_80A443A: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x80A443Du; pc = t & ~1u; goto out; }
L_80A443C: cyc -= 2; CMP(r0, 0x0u);
L_80A443E: cyc -= 2; if (!fz) { pc = 0x80A4450u; goto out; }
L_80A4440: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4442: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80A4444: cyc -= 2; { pc = 0x80A4454u; goto out; }
    pc = 0x80A4446u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8897(void)
{
    REGS();
    switch (pc) {
    case 0x80A4450u: goto L_80A4450;
    case 0x80A4452u: goto L_80A4452;
    case 0x80A4454u: goto L_80A4454;
    case 0x80A4456u: goto L_80A4456;
    case 0x80A4458u: goto L_80A4458;
    case 0x80A445Au: goto L_80A445A;
    case 0x80A445Cu: goto L_80A445C;
    case 0x80A445Eu: goto L_80A445E;
    case 0x80A4460u: goto L_80A4460;
    case 0x80A4462u: goto L_80A4462;
    case 0x80A4464u: goto L_80A4464;
    case 0x80A4466u: goto L_80A4466;
    case 0x80A4468u: goto L_80A4468;
    case 0x80A446Au: goto L_80A446A;
    case 0x80A446Cu: goto L_80A446C;
    case 0x80A446Eu: goto L_80A446E;
    case 0x80A4470u: goto L_80A4470;
    case 0x80A4472u: goto L_80A4472;
    case 0x80A4474u: goto L_80A4474;
    case 0x80A4476u: goto L_80A4476;
    case 0x80A4478u: goto L_80A4478;
    case 0x80A447Au: goto L_80A447A;
    case 0x80A447Cu: goto L_80A447C;
    case 0x80A447Eu: goto L_80A447E;
    case 0x80A4480u: goto L_80A4480;
    case 0x80A4482u: goto L_80A4482;
    case 0x80A4484u: goto L_80A4484;
    case 0x80A4486u: goto L_80A4486;
    case 0x80A4488u: goto L_80A4488;
    case 0x80A448Au: goto L_80A448A;
    case 0x80A448Cu: goto L_80A448C;
    case 0x80A448Eu: goto L_80A448E;
    case 0x80A4490u: goto L_80A4490;
    case 0x80A4492u: goto L_80A4492;
    case 0x80A4494u: goto L_80A4494;
    case 0x80A4496u: goto L_80A4496;
    case 0x80A4498u: goto L_80A4498;
    case 0x80A449Au: goto L_80A449A;
    case 0x80A449Cu: goto L_80A449C;
    case 0x80A449Eu: goto L_80A449E;
    case 0x80A44A0u: goto L_80A44A0;
    case 0x80A44A2u: goto L_80A44A2;
    case 0x80A44A4u: goto L_80A44A4;
    case 0x80A44A6u: goto L_80A44A6;
    case 0x80A44A8u: goto L_80A44A8;
    default: goto bad;
    }
L_80A4450: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4452: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A4454: cyc -= 2; ADDS(r5, r5, r0);
L_80A4456: cyc -= 2; r0 = 0x2000080u;
L_80A4458: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A445A: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A445C: cyc -= 2; ADDS(r1, r1, r0);
L_80A445E: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A4460: cyc -= 2; CMP(r0, r5);
L_80A4462: cyc -= 2; if (fz) { pc = 0x80A44CAu; goto out; }
L_80A4464: cyc -= 2; w16(r1 + 0, r5);
L_80A4466: cyc -= 2; r0 = 0xF00Bu;
L_80A4468: cyc -= 2; CMP(r6, 0x2u);
L_80A446A: cyc -= 2; if (!fz) goto L_80A446E;
L_80A446C: cyc -= 2; SUBS(r0, r0, 0x7u);
L_80A446E: cyc -= 2; r1 = ldr32(r13 + 0);
L_80A4470: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A4472: cyc -= 2; r14 = 0x801D476u;
L_80A4474: cyc -= 2; { u32 t = r14 + 430; r14 = 0x80A4477u; pc = t & ~1u; goto out; }
L_80A4476: cyc -= 2; CMP(r5, 0x0u);
L_80A4478: cyc -= 2; if (fz || fn != fv) { pc = 0x80A44C4u; goto out; }
L_80A447A: cyc -= 2; r0 = 0x7FFFu;
L_80A447C: cyc -= 2; CMP(r5, r0);
L_80A447E: cyc -= 2; if (fz || fn != fv) goto L_80A4482;
L_80A4480: cyc -= 2; r5 = 0x889u;
L_80A4482: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4484: cyc -= 2; CMP(r5, 0x0u);
L_80A4486: cyc -= 2; if (fn == fv) goto L_80A448A;
L_80A4488: cyc -= 2; ADDS(r0, r0, 0xFFu);
L_80A448A: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
L_80A448C: cyc -= 2; w8(r4 + 8, r0);
L_80A448E: cyc -= 2; w8(r4 + 9, r5);
L_80A4490: cyc -= 2; r0 = ldr32(r13 + 0);
L_80A4492: cyc -= 2; ADDS(r0, r0, 0x16u);
L_80A4494: cyc -= 2; w32(r13 + 0, r0);
L_80A4496: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4498: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80A449A: cyc -= 2; r0 = rd8(r0 + 7);
L_80A449C: cyc -= 2; CMP(r0, 0x0u);
L_80A449E: cyc -= 2; if (!fz) { pc = 0x80A44BCu; goto out; }
L_80A44A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A44A2: cyc -= 2; r1 = r13;
L_80A44A4: cyc -= 2; r14 = 0x805E4A8u;
L_80A44A6: cyc -= 2; { u32 t = r14 + 2636; r14 = 0x80A44A9u; pc = t & ~1u; goto out; }
L_80A44A8: cyc -= 2; { pc = 0x80A44C4u; goto out; }
    pc = 0x80A44AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8898(void)
{
    REGS();
    switch (pc) {
    case 0x80A44BCu: goto L_80A44BC;
    case 0x80A44BEu: goto L_80A44BE;
    case 0x80A44C0u: goto L_80A44C0;
    case 0x80A44C2u: goto L_80A44C2;
    case 0x80A44C4u: goto L_80A44C4;
    case 0x80A44C6u: goto L_80A44C6;
    case 0x80A44C8u: goto L_80A44C8;
    case 0x80A44CAu: goto L_80A44CA;
    case 0x80A44CCu: goto L_80A44CC;
    default: goto bad;
    }
L_80A44BC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A44BE: cyc -= 2; r1 = r13;
L_80A44C0: cyc -= 2; r14 = 0x805E4C4u;
L_80A44C2: cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80A44C5u; pc = t & ~1u; goto out; }
L_80A44C4: cyc -= 2; r1 = 0x3000F50u;
L_80A44C6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A44C8: cyc -= 2; w16(r1 + 50, r0);
L_80A44CA: cyc -= 2; r13 += 84;
L_80A44CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A44CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8899(void)
{
    REGS();
    switch (pc) {
    case 0x80A44D4u: goto L_80A44D4;
    case 0x80A44D6u: goto L_80A44D6;
    case 0x80A44D8u: goto L_80A44D8;
    case 0x80A44DAu: goto L_80A44DA;
    case 0x80A44DCu: goto L_80A44DC;
    case 0x80A44DEu: goto L_80A44DE;
    case 0x80A44E0u: goto L_80A44E0;
    case 0x80A44E2u: goto L_80A44E2;
    case 0x80A44E4u: goto L_80A44E4;
    case 0x80A44E6u: goto L_80A44E6;
    case 0x80A44E8u: goto L_80A44E8;
    case 0x80A44EAu: goto L_80A44EA;
    case 0x80A44ECu: goto L_80A44EC;
    case 0x80A44EEu: goto L_80A44EE;
    case 0x80A44F0u: goto L_80A44F0;
    case 0x80A44F2u: goto L_80A44F2;
    case 0x80A44F4u: goto L_80A44F4;
    case 0x80A44F6u: goto L_80A44F6;
    case 0x80A44F8u: goto L_80A44F8;
    case 0x80A44FAu: goto L_80A44FA;
    case 0x80A44FCu: goto L_80A44FC;
    case 0x80A44FEu: goto L_80A44FE;
    case 0x80A4500u: goto L_80A4500;
    case 0x80A4502u: goto L_80A4502;
    case 0x80A4504u: goto L_80A4504;
    case 0x80A4506u: goto L_80A4506;
    case 0x80A4508u: goto L_80A4508;
    case 0x80A450Au: goto L_80A450A;
    case 0x80A450Cu: goto L_80A450C;
    case 0x80A450Eu: goto L_80A450E;
    case 0x80A4510u: goto L_80A4510;
    case 0x80A4512u: goto L_80A4512;
    case 0x80A4514u: goto L_80A4514;
    case 0x80A4516u: goto L_80A4516;
    case 0x80A4518u: goto L_80A4518;
    case 0x80A451Au: goto L_80A451A;
    case 0x80A451Cu: goto L_80A451C;
    case 0x80A451Eu: goto L_80A451E;
    case 0x80A4520u: goto L_80A4520;
    case 0x80A4522u: goto L_80A4522;
    default: goto bad;
    }
L_80A44D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A44D6: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A44D8: cyc -= 2; r1 = 0x2000080u;
L_80A44DA: cyc -= 2; r0 = rd8(r1 + 26);
L_80A44DC: cyc -= 2; CMP(r0, r6);
L_80A44DE: cyc -= 2; if (fz) goto L_80A4516;
L_80A44E0: cyc -= 2; w8(r1 + 26, r6);
L_80A44E2: cyc -= 2; r4 = 0x2021F30u;
L_80A44E4: cyc -= 2; r5 = 0x80u; NZ(r5);
L_80A44E6: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_80A44E8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A44EA: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A44EC: cyc -= 2; r14 = 0x801D4F0u;
L_80A44EE: cyc -= 2; { u32 t = r14 + 376; r14 = 0x80A44F1u; pc = t & ~1u; goto out; }
L_80A44F0: cyc -= 2; r1 = 0x600E000u;
L_80A44F2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A44F4: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A44F6: cyc -= 2; r14 = 0x801D4FAu;
L_80A44F8: cyc -= 2; { u32 t = r14 + 426; r14 = 0x80A44FBu; pc = t & ~1u; goto out; }
L_80A44FA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A44FC: cyc -= 2; r14 = 0x80A3500u;
L_80A44FE: cyc -= 2; { u32 t = r14 + 3168; r14 = 0x80A4501u; pc = t & ~1u; goto out; }
L_80A4500: cyc -= 2; CMP(r0, 0x0u);
L_80A4502: cyc -= 2; if (fz) goto L_80A4510;
L_80A4504: cyc -= 2; r1 = 0x90u; NZ(r1);
L_80A4506: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A4508: cyc -= 2; ADDS(r0, r6, r1);
L_80A450A: cyc -= 2; r1 = 0x81278C8u;
L_80A450C: cyc -= 2; r14 = 0x805E510u;
L_80A450E: cyc -= 2; { u32 t = r14 + 2532; r14 = 0x80A4511u; pc = t & ~1u; goto out; }
L_80A4510: cyc -= 2; r1 = 0x3000F50u;
L_80A4512: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A4514: cyc -= 2; w16(r1 + 26, r0);
L_80A4516: cyc -= 2; r0 = 0x81278C8u;
L_80A4518: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A451A: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A451C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A451E: cyc -= 2; ADDS(r1, r0, r2);
L_80A4520: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A4522: cyc -= 2; { pc = 0x80A4540u; goto out; }
    pc = 0x80A4524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8900(void)
{
    REGS();
    switch (pc) {
    case 0x80A4538u: goto L_80A4538;
    case 0x80A453Au: goto L_80A453A;
    case 0x80A453Cu: goto L_80A453C;
    case 0x80A453Eu: goto L_80A453E;
    case 0x80A4540u: goto L_80A4540;
    case 0x80A4542u: goto L_80A4542;
    case 0x80A4544u: goto L_80A4544;
    case 0x80A4546u: goto L_80A4546;
    case 0x80A4548u: goto L_80A4548;
    default: goto bad;
    }
L_80A4538: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80A453A: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A453C: cyc -= 2; CMP(r2, 0x13u);
L_80A453E: cyc -= 2; if (fc && !fz) goto L_80A4546;
L_80A4540: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A4542: cyc -= 2; CMP(r0, 0x0u);
L_80A4544: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A4538u; goto out; } goto L_80A4538; }
L_80A4546: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4548: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A454Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8901(void)
{
    REGS();
    switch (pc) {
    case 0x80A454Cu: goto L_80A454C;
    case 0x80A454Eu: goto L_80A454E;
    case 0x80A4550u: goto L_80A4550;
    case 0x80A4552u: goto L_80A4552;
    case 0x80A4554u: goto L_80A4554;
    case 0x80A4556u: goto L_80A4556;
    case 0x80A4558u: goto L_80A4558;
    case 0x80A455Au: goto L_80A455A;
    case 0x80A455Cu: goto L_80A455C;
    case 0x80A455Eu: goto L_80A455E;
    case 0x80A4560u: goto L_80A4560;
    case 0x80A4562u: goto L_80A4562;
    case 0x80A4564u: goto L_80A4564;
    case 0x80A4566u: goto L_80A4566;
    default: goto bad;
    }
L_80A454C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A454E: cyc -= 2; r14 = 0x8052552u;
L_80A4550: cyc -= 2; { u32 t = r14 + 2406; r14 = 0x80A4553u; pc = t & ~1u; goto out; }
L_80A4552: cyc -= 2; r0 = 0xB5u; NZ(r0);
L_80A4554: cyc -= 2; r14 = 0x801D558u;
L_80A4556: cyc -= 2; { u32 t = r14 + 500; r14 = 0x80A4559u; pc = t & ~1u; goto out; }
L_80A4558: cyc -= 2; r1 = 0x2002A40u;
L_80A455A: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80A455C: cyc -= 2; ADDS(r2, r2, 0xAAu);
L_80A455E: cyc -= 2; r0 = rd8(r2 + 0);
L_80A4560: cyc -= 2; CMP(r0, 0x8u);
L_80A4562: cyc -= 2; if (fc && !fz) { pc = 0x80A456Cu; goto out; }
L_80A4564: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A4566: cyc -= 2; { pc = 0x80A457Eu; goto out; }
    pc = 0x80A4568u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8902(void)
{
    REGS();
    switch (pc) {
    case 0x80A456Cu: goto L_80A456C;
    case 0x80A456Eu: goto L_80A456E;
    case 0x80A4570u: goto L_80A4570;
    case 0x80A4572u: goto L_80A4572;
    case 0x80A4574u: goto L_80A4574;
    case 0x80A4576u: goto L_80A4576;
    case 0x80A4578u: goto L_80A4578;
    case 0x80A457Au: goto L_80A457A;
    case 0x80A457Cu: goto L_80A457C;
    case 0x80A457Eu: goto L_80A457E;
    case 0x80A4580u: goto L_80A4580;
    case 0x80A4582u: goto L_80A4582;
    case 0x80A4584u: goto L_80A4584;
    case 0x80A4586u: goto L_80A4586;
    case 0x80A4588u: goto L_80A4588;
    case 0x80A458Au: goto L_80A458A;
    case 0x80A458Cu: goto L_80A458C;
    case 0x80A458Eu: goto L_80A458E;
    case 0x80A4590u: goto L_80A4590;
    case 0x80A4592u: goto L_80A4592;
    case 0x80A4594u: goto L_80A4594;
    case 0x80A4596u: goto L_80A4596;
    default: goto bad;
    }
L_80A456C: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A456E: cyc -= 2; ADDS(r0, r0, 0xABu);
L_80A4570: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4572: cyc -= 2; r1 = rd8(r2 + 0);
L_80A4574: cyc -= 2; SUBS(r0, r0, r1);
L_80A4576: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A4578: cyc -= 2; CMP(r0, 0x8u);
L_80A457A: cyc -= 2; if (!fz && fn == fv) goto L_80A457E;
L_80A457C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A457E: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A4580: cyc -= 2; ADDS(r0, r0, 0x56u);
L_80A4582: cyc -= 2; r14 = 0x801D586u;
L_80A4584: cyc -= 2; { u32 t = r14 + 670; r14 = 0x80A4587u; pc = t & ~1u; goto out; }
L_80A4586: cyc -= 2; r1 = 0x3000F50u;
L_80A4588: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A458A: cyc -= 2; w16(r1 + 46, r0);
L_80A458C: cyc -= 2; w16(r1 + 48, r0);
L_80A458E: cyc -= 2; r0 = 0x1E0Bu;
L_80A4590: cyc -= 2; w16(r1 + 44, r0);
L_80A4592: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A4594: cyc -= 2; w16(r1 + 50, r0);
L_80A4596: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8903(void)
{
    REGS();
    switch (pc) {
    case 0x80A45A0u: goto L_80A45A0;
    case 0x80A45A2u: goto L_80A45A2;
    case 0x80A45A4u: goto L_80A45A4;
    case 0x80A45A6u: goto L_80A45A6;
    case 0x80A45A8u: goto L_80A45A8;
    case 0x80A45AAu: goto L_80A45AA;
    case 0x80A45ACu: goto L_80A45AC;
    case 0x80A45AEu: goto L_80A45AE;
    case 0x80A45B0u: goto L_80A45B0;
    case 0x80A45B2u: goto L_80A45B2;
    case 0x80A45B4u: goto L_80A45B4;
    case 0x80A45B6u: goto L_80A45B6;
    case 0x80A45B8u: goto L_80A45B8;
    default: goto bad;
    }
L_80A45A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A45A2: cyc -= 2; r0 = 0x20344A0u;
L_80A45A4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A45A6: cyc -= 2; r14 = 0x801D5AAu;
L_80A45A8: cyc -= 2; { u32 t = r14 + 190; r14 = 0x80A45ABu; pc = t & ~1u; goto out; }
L_80A45AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A45AC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A45AE: cyc -= 2; r14 = 0x80A65B2u;
L_80A45B0: cyc -= 2; { u32 t = r14 + 894; r14 = 0x80A45B3u; pc = t & ~1u; goto out; }
L_80A45B2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A45B4: cyc -= 2; r14 = 0x80A25B8u;
L_80A45B6: cyc -= 2; { u32 t = r14 + 1192; r14 = 0x80A45B9u; pc = t & ~1u; goto out; }
L_80A45B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A45BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8904(void)
{
    REGS();
    switch (pc) {
    case 0x80A45C0u: goto L_80A45C0;
    case 0x80A45C2u: goto L_80A45C2;
    case 0x80A45C4u: goto L_80A45C4;
    case 0x80A45C6u: goto L_80A45C6;
    case 0x80A45C8u: goto L_80A45C8;
    case 0x80A45CAu: goto L_80A45CA;
    case 0x80A45CCu: goto L_80A45CC;
    case 0x80A45CEu: goto L_80A45CE;
    case 0x80A45D0u: goto L_80A45D0;
    case 0x80A45D2u: goto L_80A45D2;
    case 0x80A45D4u: goto L_80A45D4;
    case 0x80A45D6u: goto L_80A45D6;
    case 0x80A45D8u: goto L_80A45D8;
    case 0x80A45DAu: goto L_80A45DA;
    case 0x80A45DCu: goto L_80A45DC;
    case 0x80A45DEu: goto L_80A45DE;
    case 0x80A45E0u: goto L_80A45E0;
    case 0x80A45E2u: goto L_80A45E2;
    case 0x80A45E4u: goto L_80A45E4;
    case 0x80A45E6u: goto L_80A45E6;
    case 0x80A45E8u: goto L_80A45E8;
    case 0x80A45EAu: goto L_80A45EA;
    case 0x80A45ECu: goto L_80A45EC;
    case 0x80A45EEu: goto L_80A45EE;
    case 0x80A45F0u: goto L_80A45F0;
    case 0x80A45F2u: goto L_80A45F2;
    case 0x80A45F4u: goto L_80A45F4;
    case 0x80A45F6u: goto L_80A45F6;
    case 0x80A45F8u: goto L_80A45F8;
    case 0x80A45FAu: goto L_80A45FA;
    case 0x80A45FCu: goto L_80A45FC;
    case 0x80A45FEu: goto L_80A45FE;
    case 0x80A4600u: goto L_80A4600;
    case 0x80A4602u: goto L_80A4602;
    case 0x80A4604u: goto L_80A4604;
    case 0x80A4606u: goto L_80A4606;
    case 0x80A4608u: goto L_80A4608;
    case 0x80A460Au: goto L_80A460A;
    case 0x80A460Cu: goto L_80A460C;
    case 0x80A460Eu: goto L_80A460E;
    case 0x80A4610u: goto L_80A4610;
    case 0x80A4612u: goto L_80A4612;
    case 0x80A4614u: goto L_80A4614;
    case 0x80A4616u: goto L_80A4616;
    case 0x80A4618u: goto L_80A4618;
    case 0x80A461Au: goto L_80A461A;
    case 0x80A461Cu: goto L_80A461C;
    case 0x80A461Eu: goto L_80A461E;
    case 0x80A4620u: goto L_80A4620;
    case 0x80A4622u: goto L_80A4622;
    case 0x80A4624u: goto L_80A4624;
    case 0x80A4626u: goto L_80A4626;
    case 0x80A4628u: goto L_80A4628;
    case 0x80A462Au: goto L_80A462A;
    case 0x80A462Cu: goto L_80A462C;
    case 0x80A462Eu: goto L_80A462E;
    case 0x80A4630u: goto L_80A4630;
    case 0x80A4632u: goto L_80A4632;
    case 0x80A4634u: goto L_80A4634;
    case 0x80A4636u: goto L_80A4636;
    case 0x80A4638u: goto L_80A4638;
    case 0x80A463Au: goto L_80A463A;
    case 0x80A463Cu: goto L_80A463C;
    case 0x80A463Eu: goto L_80A463E;
    case 0x80A4640u: goto L_80A4640;
    case 0x80A4642u: goto L_80A4642;
    case 0x80A4644u: goto L_80A4644;
    case 0x80A4646u: goto L_80A4646;
    case 0x80A4648u: goto L_80A4648;
    case 0x80A464Au: goto L_80A464A;
    case 0x80A464Cu: goto L_80A464C;
    case 0x80A464Eu: goto L_80A464E;
    case 0x80A4650u: goto L_80A4650;
    case 0x80A4652u: goto L_80A4652;
    case 0x80A4654u: goto L_80A4654;
    case 0x80A4656u: goto L_80A4656;
    case 0x80A4658u: goto L_80A4658;
    case 0x80A465Au: goto L_80A465A;
    case 0x80A465Cu: goto L_80A465C;
    case 0x80A465Eu: goto L_80A465E;
    case 0x80A4660u: goto L_80A4660;
    case 0x80A4662u: goto L_80A4662;
    case 0x80A4664u: goto L_80A4664;
    case 0x80A4666u: goto L_80A4666;
    case 0x80A4668u: goto L_80A4668;
    case 0x80A466Au: goto L_80A466A;
    case 0x80A466Cu: goto L_80A466C;
    default: goto bad;
    }
L_80A45C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A45C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A45C4: cyc -= 2; r14 = 0x80A35C8u;
L_80A45C6: cyc -= 2; { u32 t = r14 + 3972; r14 = 0x80A45C9u; pc = t & ~1u; goto out; }
L_80A45C8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A45CA: cyc -= 2; r14 = 0x80A45CEu;
L_80A45CC: cyc -= 2; { u32 t = r14 + 2; r14 = 0x80A45CFu; pc = t & ~1u; goto out; }
L_80A45CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A45D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A45D2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A45D4: cyc -= 2; r14 = 0x80555D8u;
L_80A45D6: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x80A45D9u; pc = t & ~1u; goto out; }
L_80A45D8: cyc -= 2; r0 = 0x2034CB0u;
L_80A45DA: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80A45DC: cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
L_80A45DE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A45E0: cyc -= 2; r14 = 0x801D5E4u;
L_80A45E2: cyc -= 2; { u32 t = r14 + 132; r14 = 0x80A45E5u; pc = t & ~1u; goto out; }
L_80A45E4: cyc -= 2; r0 = 0x2021F30u;
L_80A45E6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A45E8: cyc -= 2; r14 = 0x801D5ECu;
L_80A45EA: cyc -= 2; { u32 t = r14 + 124; r14 = 0x80A45EDu; pc = t & ~1u; goto out; }
L_80A45EC: cyc -= 2; r0 = 0x20344B0u;
L_80A45EE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A45F0: cyc -= 2; r14 = 0x801D5F4u;
L_80A45F2: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80A45F5u; pc = t & ~1u; goto out; }
L_80A45F4: cyc -= 2; r0 = 0x200AF34u;
L_80A45F6: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A45F8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A45FA: cyc -= 2; r14 = 0x801D5FEu;
L_80A45FC: cyc -= 2; { u32 t = r14 + 106; r14 = 0x80A45FFu; pc = t & ~1u; goto out; }
L_80A45FE: cyc -= 2; r4 = 0x2000080u;
L_80A4600: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A4602: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80A4604: cyc -= 2; r14 = 0x801D608u;
L_80A4606: cyc -= 2; { u32 t = r14 + 96; r14 = 0x80A4609u; pc = t & ~1u; goto out; }
L_80A4608: cyc -= 2; r0 = 0xFFFFu;
L_80A460A: cyc -= 2; w16(r4 + 46, r0);
L_80A460C: cyc -= 2; r0 = 0x2034490u;
L_80A460E: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A4610: cyc -= 2; ADDS(r0, r5, r0);
L_80A4612: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4614: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A4616: cyc -= 2; w8(r4 + 3, r0);
L_80A4618: cyc -= 2; r0 = 0x8128170u;
L_80A461A: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
L_80A461C: cyc -= 2; ADDS(r5, r5, r0);
L_80A461E: cyc -= 2; r0 = rd8(r5 + 0);
L_80A4620: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4622: cyc -= 2; r1 = 0x8128210u;
L_80A4624: cyc -= 2; ADDS(r4, r0, r1);
L_80A4626: cyc -= 2; r1 = 0x3000F50u;
L_80A4628: cyc -= 2; r2 = ldr16(r4 + 2);
L_80A462A: cyc -= 2; r5 = 0xCAu; NZ(r5);
L_80A462C: cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
L_80A462E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4630: cyc -= 2; r0 |= r2; NZ(r0);
L_80A4632: cyc -= 2; w16(r1 + 0, r0);
L_80A4634: cyc -= 2; w16(r1 + 10, r3);
L_80A4636: cyc -= 2; w16(r1 + 12, r3);
L_80A4638: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A463A: cyc -= 2; w16(r1 + 14, r2);
L_80A463C: cyc -= 2; w16(r1 + 22, r3);
L_80A463E: cyc -= 2; w16(r1 + 24, r3);
L_80A4640: cyc -= 2; r0 = ldr16(r4 + 4);
L_80A4642: cyc -= 2; w16(r1 + 20, r0);
L_80A4644: cyc -= 2; w16(r1 + 26, r2);
L_80A4646: cyc -= 2; w16(r1 + 34, r3);
L_80A4648: cyc -= 2; w16(r1 + 36, r3);
L_80A464A: cyc -= 2; r0 = ldr16(r4 + 6);
L_80A464C: cyc -= 2; w16(r1 + 32, r0);
L_80A464E: cyc -= 2; w16(r1 + 38, r2);
L_80A4650: cyc -= 2; w16(r1 + 46, r3);
L_80A4652: cyc -= 2; w16(r1 + 48, r3);
L_80A4654: cyc -= 2; r0 = 0x1E0Bu;
L_80A4656: cyc -= 2; w16(r1 + 44, r0);
L_80A4658: cyc -= 2; r0 = rd8(r4 + 0);
L_80A465A: cyc -= 2; CMP(r0, 0x0u);
L_80A465C: cyc -= 2; if (fz) goto L_80A4662;
L_80A465E: cyc -= 2; r14 = 0x801D662u;
L_80A4660: cyc -= 2; { u32 t = r14 + 234; r14 = 0x80A4663u; pc = t & ~1u; goto out; }
L_80A4662: cyc -= 2; r0 = rd8(r4 + 1);
L_80A4664: cyc -= 2; CMP(r0, 0x0u);
L_80A4666: cyc -= 2; if (fz) goto L_80A466C;
L_80A4668: cyc -= 2; r14 = 0x801D66Cu;
L_80A466A: cyc -= 2; { u32 t = r14 + 440; r14 = 0x80A466Du; pc = t & ~1u; goto out; }
L_80A466C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A466Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8905(void)
{
    REGS();
    switch (pc) {
    case 0x80A469Cu: goto L_80A469C;
    case 0x80A469Eu: goto L_80A469E;
    case 0x80A46A0u: goto L_80A46A0;
    default: goto bad;
    }
L_80A469C: cyc -= 2; r1 = 0x2034490u;
L_80A469E: cyc -= 2; w8(r1 + 20, r0);
L_80A46A0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A46A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8906(void)
{
    REGS();
    switch (pc) {
    case 0x80A46A8u: goto L_80A46A8;
    case 0x80A46AAu: goto L_80A46AA;
    case 0x80A46ACu: goto L_80A46AC;
    case 0x80A46AEu: goto L_80A46AE;
    case 0x80A46B0u: goto L_80A46B0;
    default: goto bad;
    }
L_80A46A8: cyc -= 2; r1 = 0x2034490u;
L_80A46AA: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A46AC: cyc -= 2; w8(r1 + 17, r0);
L_80A46AE: cyc -= 2; w8(r1 + 18, r2);
L_80A46B0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A46B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8907(void)
{
    REGS();
    switch (pc) {
    case 0x80A46B8u: goto L_80A46B8;
    case 0x80A46BAu: goto L_80A46BA;
    case 0x80A46BCu: goto L_80A46BC;
    case 0x80A46BEu: goto L_80A46BE;
    case 0x80A46C0u: goto L_80A46C0;
    case 0x80A46C2u: goto L_80A46C2;
    case 0x80A46C4u: goto L_80A46C4;
    case 0x80A46C6u: goto L_80A46C6;
    case 0x80A46C8u: goto L_80A46C8;
    case 0x80A46CAu: goto L_80A46CA;
    case 0x80A46CCu: goto L_80A46CC;
    case 0x80A46CEu: goto L_80A46CE;
    default: goto bad;
    }
L_80A46B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A46BA: cyc -= 2; r4 = 0x2034490u;
L_80A46BC: cyc -= 2; r0 = rd8(r4 + 17);
L_80A46BE: cyc -= 2; CMP(r0, 0x6u);
L_80A46C0: cyc -= 2; if (!fz) { pc = 0x80A46D4u; goto out; }
L_80A46C2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A46C4: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A46C6: cyc -= 2; r14 = 0x80A26CAu;
L_80A46C8: cyc -= 2; { u32 t = r14 + 918; r14 = 0x80A46CBu; pc = t & ~1u; goto out; }
L_80A46CA: cyc -= 2; r14 = 0x80A66CEu;
L_80A46CC: cyc -= 2; { u32 t = r14 + 774; r14 = 0x80A46CFu; pc = t & ~1u; goto out; }
L_80A46CE: cyc -= 2; { pc = 0x80A472Cu; goto out; }
    pc = 0x80A46D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8908(void)
{
    REGS();
    switch (pc) {
    case 0x80A46D4u: goto L_80A46D4;
    case 0x80A46D6u: goto L_80A46D6;
    case 0x80A46D8u: goto L_80A46D8;
    case 0x80A46DAu: goto L_80A46DA;
    case 0x80A46DCu: goto L_80A46DC;
    case 0x80A46DEu: goto L_80A46DE;
    case 0x80A46E0u: goto L_80A46E0;
    case 0x80A46E2u: goto L_80A46E2;
    case 0x80A46E4u: goto L_80A46E4;
    case 0x80A46E6u: goto L_80A46E6;
    case 0x80A46E8u: goto L_80A46E8;
    case 0x80A46EAu: goto L_80A46EA;
    case 0x80A46ECu: goto L_80A46EC;
    case 0x80A46EEu: goto L_80A46EE;
    case 0x80A46F0u: goto L_80A46F0;
    case 0x80A46F2u: goto L_80A46F2;
    case 0x80A46F4u: goto L_80A46F4;
    case 0x80A46F6u: goto L_80A46F6;
    case 0x80A46F8u: goto L_80A46F8;
    case 0x80A46FAu: goto L_80A46FA;
    case 0x80A46FCu: goto L_80A46FC;
    case 0x80A46FEu: goto L_80A46FE;
    case 0x80A4700u: goto L_80A4700;
    case 0x80A4702u: goto L_80A4702;
    case 0x80A4704u: goto L_80A4704;
    case 0x80A4706u: goto L_80A4706;
    case 0x80A4708u: goto L_80A4708;
    case 0x80A470Au: goto L_80A470A;
    case 0x80A470Cu: goto L_80A470C;
    case 0x80A470Eu: goto L_80A470E;
    case 0x80A4710u: goto L_80A4710;
    case 0x80A4712u: goto L_80A4712;
    case 0x80A4714u: goto L_80A4714;
    case 0x80A4716u: goto L_80A4716;
    case 0x80A4718u: goto L_80A4718;
    case 0x80A471Au: goto L_80A471A;
    case 0x80A471Cu: goto L_80A471C;
    case 0x80A471Eu: goto L_80A471E;
    case 0x80A4720u: goto L_80A4720;
    case 0x80A4722u: goto L_80A4722;
    case 0x80A4724u: goto L_80A4724;
    case 0x80A4726u: goto L_80A4726;
    case 0x80A4728u: goto L_80A4728;
    case 0x80A472Au: goto L_80A472A;
    case 0x80A472Cu: goto L_80A472C;
    default: goto bad;
    }
L_80A46D4: cyc -= 2; r14 = 0x80AC6D8u;
L_80A46D6: cyc -= 2; { u32 t = r14 + 2520; r14 = 0x80A46D9u; pc = t & ~1u; goto out; }
L_80A46D8: cyc -= 2; r1 = 0x8128268u;
L_80A46DA: cyc -= 2; r0 = rd8(r4 + 17);
L_80A46DC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A46DE: cyc -= 2; ADDS(r0, r0, r1);
L_80A46E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A46E2: cyc -= 2; r14 = 0x80006E6u;
L_80A46E4: cyc -= 2; { u32 t = r14 + 2132; r14 = 0x80A46E7u; pc = t & ~1u; goto out; }
L_80A46E6: cyc -= 2; r14 = 0x80A46EAu;
L_80A46E8: cyc -= 2; { u32 t = r14 + 598; r14 = 0x80A46EBu; pc = t & ~1u; goto out; }
L_80A46EA: cyc -= 2; r14 = 0x801B6EEu;
L_80A46EC: cyc -= 2; { u32 t = r14 + 2846; r14 = 0x80A46EFu; pc = t & ~1u; goto out; }
L_80A46EE: cyc -= 2; r14 = 0x801B6F2u;
L_80A46F0: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x80A46F3u; pc = t & ~1u; goto out; }
L_80A46F2: cyc -= 2; r0 = rd8(r4 + 17);
L_80A46F4: cyc -= 2; CMP(r0, 0x4u);
L_80A46F6: cyc -= 2; if (fz) goto L_80A4708;
L_80A46F8: cyc -= 2; r0 = 0x8128170u;
L_80A46FA: cyc -= 2; r1 = rd8(r4 + 1);
L_80A46FC: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A46FE: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A4700: cyc -= 2; ADDS(r1, r1, r0);
L_80A4702: cyc -= 2; r0 = ldr32(r1 + 0);
L_80A4704: cyc -= 2; r14 = 0x8000708u;
L_80A4706: cyc -= 2; { u32 t = r14 + 2098; r14 = 0x80A4709u; pc = t & ~1u; goto out; }
L_80A4708: cyc -= 2; r14 = 0x80AC70Cu;
L_80A470A: cyc -= 2; { u32 t = r14 + 2480; r14 = 0x80A470Du; pc = t & ~1u; goto out; }
L_80A470C: cyc -= 2; r3 = 0x16u; NZ(r3);
L_80A470E: cyc -= 2; r3 = ldrsb(r4 + r3);
L_80A4710: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A4712: cyc -= 2; CMP(r3, 0x0u);
L_80A4714: cyc -= 2; if (fz) goto L_80A4718;
L_80A4716: cyc -= 2; r1 = 0xE46u;
L_80A4718: cyc -= 2; r2 = 0x3000F50u;
L_80A471A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A471C: cyc -= 2; ADDS(r0, r0, 0x66u);
L_80A471E: cyc -= 2; w16(r0 + 0, r1);
L_80A4720: cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80A4722: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A4724: cyc -= 2; SUBS(r0, r0, r3);
L_80A4726: cyc -= 2; r1 |= r0; NZ(r1);
L_80A4728: cyc -= 2; ADDS(r2, r2, 0x68u);
L_80A472A: cyc -= 2; w16(r2 + 0, r1);
L_80A472C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A472Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8909(void)
{
    REGS();
    switch (pc) {
    case 0x80A4740u: goto L_80A4740;
    case 0x80A4742u: goto L_80A4742;
    case 0x80A4744u: goto L_80A4744;
    case 0x80A4746u: goto L_80A4746;
    case 0x80A4748u: goto L_80A4748;
    case 0x80A474Au: goto L_80A474A;
    case 0x80A474Cu: goto L_80A474C;
    case 0x80A474Eu: goto L_80A474E;
    case 0x80A4750u: goto L_80A4750;
    case 0x80A4752u: goto L_80A4752;
    case 0x80A4754u: goto L_80A4754;
    case 0x80A4756u: goto L_80A4756;
    case 0x80A4758u: goto L_80A4758;
    case 0x80A475Au: goto L_80A475A;
    case 0x80A475Cu: goto L_80A475C;
    case 0x80A475Eu: goto L_80A475E;
    case 0x80A4760u: goto L_80A4760;
    case 0x80A4762u: goto L_80A4762;
    case 0x80A4764u: goto L_80A4764;
    case 0x80A4766u: goto L_80A4766;
    case 0x80A4768u: goto L_80A4768;
    case 0x80A476Au: goto L_80A476A;
    case 0x80A476Cu: goto L_80A476C;
    case 0x80A476Eu: goto L_80A476E;
    case 0x80A4770u: goto L_80A4770;
    case 0x80A4772u: goto L_80A4772;
    case 0x80A4774u: goto L_80A4774;
    case 0x80A4776u: goto L_80A4776;
    case 0x80A4778u: goto L_80A4778;
    case 0x80A477Au: goto L_80A477A;
    case 0x80A477Cu: goto L_80A477C;
    case 0x80A477Eu: goto L_80A477E;
    case 0x80A4780u: goto L_80A4780;
    case 0x80A4782u: goto L_80A4782;
    case 0x80A4784u: goto L_80A4784;
    case 0x80A4786u: goto L_80A4786;
    case 0x80A4788u: goto L_80A4788;
    case 0x80A478Au: goto L_80A478A;
    case 0x80A478Cu: goto L_80A478C;
    case 0x80A478Eu: goto L_80A478E;
    case 0x80A4790u: goto L_80A4790;
    case 0x80A4792u: goto L_80A4792;
    case 0x80A4794u: goto L_80A4794;
    case 0x80A4796u: goto L_80A4796;
    case 0x80A4798u: goto L_80A4798;
    case 0x80A479Au: goto L_80A479A;
    case 0x80A479Cu: goto L_80A479C;
    case 0x80A479Eu: goto L_80A479E;
    case 0x80A47A0u: goto L_80A47A0;
    case 0x80A47A2u: goto L_80A47A2;
    case 0x80A47A4u: goto L_80A47A4;
    default: goto bad;
    }
L_80A4740: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A4742: cyc -= 2; r14 = 0x801E746u;
L_80A4744: cyc -= 2; { u32 t = r14 + 454; r14 = 0x80A4747u; pc = t & ~1u; goto out; }
L_80A4746: cyc -= 2; r14 = 0x80A374Au;
L_80A4748: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80A474Bu; pc = t & ~1u; goto out; }
L_80A474A: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A474C: cyc -= 2; r3 = 0x2034492u;
L_80A474E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A4750: cyc -= 2; ADDS(r0, r1, r3);
L_80A4752: cyc -= 2; w8(r0 + 0, r2);
L_80A4754: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A4756: cyc -= 2; CMP(r1, 0xDu);
L_80A4758: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80A4750u; goto out; } goto L_80A4750; }
L_80A475A: cyc -= 2; r1 = 0x30010A0u;
L_80A475C: cyc -= 2; r0 = ldr16(r1 + 32);
L_80A475E: cyc -= 2; r1 = ldr16(r1 + 34);
L_80A4760: cyc -= 2; r14 = 0x80A5764u;
L_80A4762: cyc -= 2; { u32 t = r14 + 2828; r14 = 0x80A4765u; pc = t & ~1u; goto out; }
L_80A4764: cyc -= 2; r4 = 0x2034490u;
L_80A4766: cyc -= 2; r0 = rd8(r0 + 4);
L_80A4768: cyc -= 2; w8(r4 + 6, r0);
L_80A476A: cyc -= 2; r14 = 0x801D76Eu;
L_80A476C: cyc -= 2; { u32 t = r14 + 1118; r14 = 0x80A476Fu; pc = t & ~1u; goto out; }
L_80A476E: cyc -= 2; w8(r4 + 7, r0);
L_80A4770: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A4772: cyc -= 2; r14 = 0x8053776u;
L_80A4774: cyc -= 2; { u32 t = r14 + 1934; r14 = 0x80A4777u; pc = t & ~1u; goto out; }
L_80A4776: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A4778: cyc -= 2; CMP(r0, 0x2u);
L_80A477A: cyc -= 2; if (fz) goto L_80A477E;
L_80A477C: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A477E: cyc -= 2; w8(r4 + 21, r1);
L_80A4780: cyc -= 2; r1 = 0x8128170u;
L_80A4782: cyc -= 2; r0 = rd8(r4 + 1);
L_80A4784: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4786: cyc -= 2; ADDS(r0, r0, r1);
L_80A4788: cyc -= 2; r0 = rd8(r0 + 1);
L_80A478A: cyc -= 2; r14 = 0x80A478Eu;
L_80A478C: cyc -= 2; { u32 t = r14 + 298; r14 = 0x80A478Fu; pc = t & ~1u; goto out; }
L_80A478E: cyc -= 2; w8(r4 + 1, r0);
L_80A4790: cyc -= 2; w8(r4 + 20, r0);
L_80A4792: cyc -= 2; r14 = 0x80A3796u;
L_80A4794: cyc -= 2; { u32 t = r14 + 3642; r14 = 0x80A4797u; pc = t & ~1u; goto out; }
L_80A4796: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A4798: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80A479A: cyc -= 2; r14 = 0x804F79Eu;
L_80A479C: cyc -= 2; { u32 t = r14 + 1266; r14 = 0x80A479Fu; pc = t & ~1u; goto out; }
L_80A479E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A47A0: cyc -= 2; r14 = 0x80A37A4u;
L_80A47A2: cyc -= 2; { u32 t = r14 + 3844; r14 = 0x80A47A5u; pc = t & ~1u; goto out; }
L_80A47A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A47A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8910(void)
{
    REGS();
    switch (pc) {
    case 0x80A47B8u: goto L_80A47B8;
    case 0x80A47BAu: goto L_80A47BA;
    case 0x80A47BCu: goto L_80A47BC;
    case 0x80A47BEu: goto L_80A47BE;
    case 0x80A47C0u: goto L_80A47C0;
    case 0x80A47C2u: goto L_80A47C2;
    case 0x80A47C4u: goto L_80A47C4;
    case 0x80A47C6u: goto L_80A47C6;
    case 0x80A47C8u: goto L_80A47C8;
    default: goto bad;
    }
L_80A47B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A47BA: cyc -= 2; r0 = 0x3000FD0u;
L_80A47BC: cyc -= 2; r0 = rd8(r0 + 0);
L_80A47BE: cyc -= 2; CMP(r0, 0x0u);
L_80A47C0: cyc -= 2; if (!fz) goto L_80A47C8;
L_80A47C2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A47C4: cyc -= 2; r14 = 0x80A37C8u;
L_80A47C6: cyc -= 2; { u32 t = r14 + 3808; r14 = 0x80A47C9u; pc = t & ~1u; goto out; }
L_80A47C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A47CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8911(void)
{
    REGS();
    switch (pc) {
    case 0x80A47D0u: goto L_80A47D0;
    case 0x80A47D2u: goto L_80A47D2;
    case 0x80A47D4u: goto L_80A47D4;
    case 0x80A47D6u: goto L_80A47D6;
    case 0x80A47D8u: goto L_80A47D8;
    case 0x80A47DAu: goto L_80A47DA;
    case 0x80A47DCu: goto L_80A47DC;
    case 0x80A47DEu: goto L_80A47DE;
    case 0x80A47E0u: goto L_80A47E0;
    case 0x80A47E2u: goto L_80A47E2;
    case 0x80A47E4u: goto L_80A47E4;
    case 0x80A47E6u: goto L_80A47E6;
    case 0x80A47E8u: goto L_80A47E8;
    case 0x80A47EAu: goto L_80A47EA;
    case 0x80A47ECu: goto L_80A47EC;
    case 0x80A47EEu: goto L_80A47EE;
    case 0x80A47F0u: goto L_80A47F0;
    case 0x80A47F2u: goto L_80A47F2;
    case 0x80A47F4u: goto L_80A47F4;
    case 0x80A47F6u: goto L_80A47F6;
    case 0x80A47F8u: goto L_80A47F8;
    default: goto bad;
    }
L_80A47D0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A47D2: cyc -= 2; r14 = 0x80A47D6u;
L_80A47D4: cyc -= 2; { u32 t = r14 + 562; r14 = 0x80A47D7u; pc = t & ~1u; goto out; }
L_80A47D6: cyc -= 2; CMP(r0, 0x0u);
L_80A47D8: cyc -= 2; if (fz) { pc = 0x80A486Au; goto out; }
L_80A47DA: cyc -= 2; r0 = 0x2000080u;
L_80A47DC: cyc -= 2; r1 = ldr32(r0 + 12);
L_80A47DE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A47E0: cyc -= 2; CMP(r1, 0x0u);
L_80A47E2: cyc -= 2; if (fz) { pc = 0x80A486Au; goto out; }
L_80A47E4: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A47E6: cyc -= 2; SUBS(r4, 0u, r4);
L_80A47E8: cyc -= 2; r0 = 0x3000FF0u;
L_80A47EA: cyc -= 2; r1 = ldr16(r0 + 2);
L_80A47EC: cyc -= 2; CMP(r1, 0x8u);
L_80A47EE: cyc -= 2; if (fz) { pc = 0x80A4816u; goto out; }
L_80A47F0: cyc -= 2; CMP(r1, 0x8u);
L_80A47F2: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A4804u; goto out; }
L_80A47F4: cyc -= 2; CMP(r1, 0x2u);
L_80A47F6: cyc -= 2; if (fz) { pc = 0x80A4822u; goto out; }
L_80A47F8: cyc -= 2; { pc = 0x80A4824u; goto out; }
    pc = 0x80A47FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8912(void)
{
    REGS();
    switch (pc) {
    case 0x80A4804u: goto L_80A4804;
    case 0x80A4806u: goto L_80A4806;
    case 0x80A4808u: goto L_80A4808;
    case 0x80A480Au: goto L_80A480A;
    case 0x80A480Cu: goto L_80A480C;
    case 0x80A480Eu: goto L_80A480E;
    case 0x80A4810u: goto L_80A4810;
    case 0x80A4812u: goto L_80A4812;
    case 0x80A4814u: goto L_80A4814;
    case 0x80A4816u: goto L_80A4816;
    case 0x80A4818u: goto L_80A4818;
    case 0x80A481Au: goto L_80A481A;
    case 0x80A481Cu: goto L_80A481C;
    case 0x80A481Eu: goto L_80A481E;
    case 0x80A4820u: goto L_80A4820;
    case 0x80A4822u: goto L_80A4822;
    case 0x80A4824u: goto L_80A4824;
    case 0x80A4826u: goto L_80A4826;
    case 0x80A4828u: goto L_80A4828;
    case 0x80A482Au: goto L_80A482A;
    case 0x80A482Cu: goto L_80A482C;
    case 0x80A482Eu: goto L_80A482E;
    case 0x80A4830u: goto L_80A4830;
    case 0x80A4832u: goto L_80A4832;
    case 0x80A4834u: goto L_80A4834;
    case 0x80A4836u: goto L_80A4836;
    case 0x80A4838u: goto L_80A4838;
    case 0x80A483Au: goto L_80A483A;
    case 0x80A483Cu: goto L_80A483C;
    case 0x80A483Eu: goto L_80A483E;
    case 0x80A4840u: goto L_80A4840;
    case 0x80A4842u: goto L_80A4842;
    case 0x80A4844u: goto L_80A4844;
    case 0x80A4846u: goto L_80A4846;
    case 0x80A4848u: goto L_80A4848;
    case 0x80A484Au: goto L_80A484A;
    case 0x80A484Cu: goto L_80A484C;
    case 0x80A484Eu: goto L_80A484E;
    case 0x80A4850u: goto L_80A4850;
    case 0x80A4852u: goto L_80A4852;
    case 0x80A4854u: goto L_80A4854;
    case 0x80A4856u: goto L_80A4856;
    case 0x80A4858u: goto L_80A4858;
    case 0x80A485Au: goto L_80A485A;
    case 0x80A485Cu: goto L_80A485C;
    case 0x80A485Eu: goto L_80A485E;
    case 0x80A4860u: goto L_80A4860;
    case 0x80A4862u: goto L_80A4862;
    case 0x80A4864u: goto L_80A4864;
    case 0x80A4866u: goto L_80A4866;
    case 0x80A4868u: goto L_80A4868;
    case 0x80A486Au: goto L_80A486A;
    case 0x80A486Cu: goto L_80A486C;
    case 0x80A486Eu: goto L_80A486E;
    case 0x80A4870u: goto L_80A4870;
    case 0x80A4872u: goto L_80A4872;
    case 0x80A4874u: goto L_80A4874;
    case 0x80A4876u: goto L_80A4876;
    case 0x80A4878u: goto L_80A4878;
    case 0x80A487Au: goto L_80A487A;
    case 0x80A487Cu: goto L_80A487C;
    case 0x80A487Eu: goto L_80A487E;
    case 0x80A4880u: goto L_80A4880;
    case 0x80A4882u: goto L_80A4882;
    case 0x80A4884u: goto L_80A4884;
    case 0x80A4886u: goto L_80A4886;
    case 0x80A4888u: goto L_80A4888;
    case 0x80A488Au: goto L_80A488A;
    case 0x80A488Cu: goto L_80A488C;
    default: goto bad;
    }
L_80A4804: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4806: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A4808: cyc -= 2; CMP(r1, r0);
L_80A480A: cyc -= 2; if (fz) goto L_80A481E;
L_80A480C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A480E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A4810: cyc -= 2; CMP(r1, r0);
L_80A4812: cyc -= 2; if (fz) goto L_80A481A;
L_80A4814: cyc -= 2; goto L_80A4824;
L_80A4816: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A4818: cyc -= 2; goto L_80A4828;
L_80A481A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A481C: cyc -= 2; goto L_80A4828;
L_80A481E: cyc -= 2; r4 = 0x2u; NZ(r4);
L_80A4820: cyc -= 2; goto L_80A4828;
L_80A4822: cyc -= 2; r4 = 0x3u; NZ(r4);
L_80A4824: cyc -= 2; CMP(r4, 0x0u);
L_80A4826: cyc -= 2; if (fn != fv) goto L_80A486A;
L_80A4828: cyc -= 2; r0 = ldr32(r2 + 12);
L_80A482A: cyc -= 2; ADDS(r0, r0, r4);
L_80A482C: cyc -= 2; r5 = rd8(r0 + 0);
L_80A482E: cyc -= 2; CMP(r5, 0x6u);
L_80A4830: cyc -= 2; if (!fz && fn == fv) goto L_80A483C;
L_80A4832: cyc -= 2; CMP(r5, 0x4u);
L_80A4834: cyc -= 2; if (fn == fv) goto L_80A4840;
L_80A4836: cyc -= 2; CMP(r5, 0x0u);
L_80A4838: cyc -= 2; if (fz) goto L_80A486A;
L_80A483A: cyc -= 2; goto L_80A485A;
L_80A483C: cyc -= 2; CMP(r5, 0xFu);
L_80A483E: cyc -= 2; if (!fz) goto L_80A485A;
L_80A4840: cyc -= 2; r0 = 0x47u; NZ(r0);
L_80A4842: cyc -= 2; r14 = 0x807B846u;
L_80A4844: cyc -= 2; { u32 t = r14 + 3170; r14 = 0x80A4847u; pc = t & ~1u; goto out; }
L_80A4846: cyc -= 2; CMP(r0, 0x0u);
L_80A4848: cyc -= 2; if (!fz) goto L_80A485A;
L_80A484A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A484C: cyc -= 2; CMP(r4, 0x1u);
L_80A484E: cyc -= 2; if (!fz) goto L_80A4852;
L_80A4850: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A4852: cyc -= 2; r0 = 0x2000080u;
L_80A4854: cyc -= 2; r0 = ldr32(r0 + 12);
L_80A4856: cyc -= 2; ADDS(r0, r0, r1);
L_80A4858: cyc -= 2; r5 = rd8(r0 + 0);
L_80A485A: cyc -= 2; r0 = 0x2034490u;
L_80A485C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A485E: cyc -= 2; w8(r0 + 20, r5);
L_80A4860: cyc -= 2; r0 = 0x65u; NZ(r0);
L_80A4862: cyc -= 2; r14 = 0x80A2866u;
L_80A4864: cyc -= 2; { u32 t = r14 + 538; r14 = 0x80A4867u; pc = t & ~1u; goto out; }
L_80A4866: cyc -= 2; r0 = 0x2000080u;
L_80A4868: cyc -= 2; w32(r0 + 12, r4);
L_80A486A: cyc -= 2; r4 = 0x2034490u;
L_80A486C: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80A486E: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A4870: cyc -= 2; r14 = 0x80A4874u;
L_80A4872: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80A4875u; pc = t & ~1u; goto out; }
L_80A4874: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A4876: cyc -= 2; r0 = rd8(r4 + 1);
L_80A4878: cyc -= 2; CMP(r0, r5);
L_80A487A: cyc -= 2; if (fz) { pc = 0x80A48AEu; goto out; }
L_80A487C: cyc -= 2; w8(r4 + 20, r5);
L_80A487E: cyc -= 2; r14 = 0x80A4882u;
L_80A4880: cyc -= 2; { u32 t = r14 + 358; r14 = 0x80A4883u; pc = t & ~1u; goto out; }
L_80A4882: cyc -= 2; CMP(r5, 0xEu);
L_80A4884: cyc -= 2; if (!fz) { pc = 0x80A4898u; goto out; }
L_80A4886: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A4888: cyc -= 2; r14 = 0x80A388Cu;
L_80A488A: cyc -= 2; { u32 t = r14 + 3612; r14 = 0x80A488Du; pc = t & ~1u; goto out; }
L_80A488C: cyc -= 2; { pc = 0x80A48AEu; goto out; }
    pc = 0x80A488Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8913(void)
{
    REGS();
    switch (pc) {
    case 0x80A4898u: goto L_80A4898;
    case 0x80A489Au: goto L_80A489A;
    case 0x80A489Cu: goto L_80A489C;
    case 0x80A489Eu: goto L_80A489E;
    case 0x80A48A0u: goto L_80A48A0;
    case 0x80A48A2u: goto L_80A48A2;
    case 0x80A48A4u: goto L_80A48A4;
    case 0x80A48A6u: goto L_80A48A6;
    case 0x80A48A8u: goto L_80A48A8;
    case 0x80A48AAu: goto L_80A48AA;
    case 0x80A48ACu: goto L_80A48AC;
    case 0x80A48AEu: goto L_80A48AE;
    default: goto bad;
    }
L_80A4898: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A489A: cyc -= 2; r14 = 0x80A389Eu;
L_80A489C: cyc -= 2; { u32 t = r14 + 3594; r14 = 0x80A489Fu; pc = t & ~1u; goto out; }
L_80A489E: cyc -= 2; r0 = 0x2034CB0u;
L_80A48A0: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A48A2: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A48A4: cyc -= 2; r14 = 0x801C8A8u;
L_80A48A6: cyc -= 2; { u32 t = r14 + 3520; r14 = 0x80A48A9u; pc = t & ~1u; goto out; }
L_80A48A8: cyc -= 2; r1 = 0x3000F50u;
L_80A48AA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A48AC: cyc -= 2; w16(r1 + 14, r0);
L_80A48AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A48B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8914(void)
{
    REGS();
    switch (pc) {
    case 0x80A48B8u: goto L_80A48B8;
    case 0x80A48BAu: goto L_80A48BA;
    case 0x80A48BCu: goto L_80A48BC;
    case 0x80A48BEu: goto L_80A48BE;
    case 0x80A48C0u: goto L_80A48C0;
    case 0x80A48C2u: goto L_80A48C2;
    case 0x80A48C4u: goto L_80A48C4;
    case 0x80A48C6u: goto L_80A48C6;
    case 0x80A48C8u: goto L_80A48C8;
    case 0x80A48CAu: goto L_80A48CA;
    case 0x80A48CCu: goto L_80A48CC;
    case 0x80A48CEu: goto L_80A48CE;
    case 0x80A48D0u: goto L_80A48D0;
    case 0x80A48D2u: goto L_80A48D2;
    case 0x80A48D4u: goto L_80A48D4;
    case 0x80A48D6u: goto L_80A48D6;
    case 0x80A48D8u: goto L_80A48D8;
    case 0x80A48DAu: goto L_80A48DA;
    case 0x80A48DCu: goto L_80A48DC;
    case 0x80A48DEu: goto L_80A48DE;
    case 0x80A48E0u: goto L_80A48E0;
    case 0x80A48E2u: goto L_80A48E2;
    case 0x80A48E4u: goto L_80A48E4;
    case 0x80A48E6u: goto L_80A48E6;
    case 0x80A48E8u: goto L_80A48E8;
    case 0x80A48EAu: goto L_80A48EA;
    case 0x80A48ECu: goto L_80A48EC;
    case 0x80A48EEu: goto L_80A48EE;
    case 0x80A48F0u: goto L_80A48F0;
    case 0x80A48F2u: goto L_80A48F2;
    default: goto bad;
    }
L_80A48B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A48BA: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A48BC: cyc -= 2; CMP(r1, 0xFu);
L_80A48BE: cyc -= 2; if (!fz) goto L_80A48CC;
L_80A48C0: cyc -= 2; r14 = 0x80518C4u;
L_80A48C2: cyc -= 2; { u32 t = r14 + 2536; r14 = 0x80A48C5u; pc = t & ~1u; goto out; }
L_80A48C4: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A48C6: cyc -= 2; CMP(r0, 0x0u);
L_80A48C8: cyc -= 2; if (fz) goto L_80A48CC;
L_80A48CA: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A48CC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A48CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A48D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A48D2: cyc -= 2; r4 = 0x2034490u;
L_80A48D4: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80A48D6: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A48D8: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A48DA: cyc -= 2; CMP(r0, 0x10u);
L_80A48DC: cyc -= 2; if (fz || fn != fv) goto L_80A48F0;
L_80A48DE: cyc -= 2; r2 = 0x3000F50u;
L_80A48E0: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A48E2: cyc -= 2; r0 = 0xF8FFu;
L_80A48E4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A48E6: cyc -= 2; w16(r2 + 0, r0);
L_80A48E8: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A48EA: cyc -= 2; r14 = 0x80A38EEu;
L_80A48EC: cyc -= 2; { u32 t = r14 + 3514; r14 = 0x80A48EFu; pc = t & ~1u; goto out; }
L_80A48EE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A48F0: cyc -= 2; w8(r4 + 22, r0);
L_80A48F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A48F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8915(void)
{
    REGS();
    switch (pc) {
    case 0x80A4900u: goto L_80A4900;
    case 0x80A4902u: goto L_80A4902;
    case 0x80A4904u: goto L_80A4904;
    case 0x80A4906u: goto L_80A4906;
    case 0x80A4908u: goto L_80A4908;
    case 0x80A490Au: goto L_80A490A;
    case 0x80A490Cu: goto L_80A490C;
    case 0x80A490Eu: goto L_80A490E;
    case 0x80A4910u: goto L_80A4910;
    case 0x80A4912u: goto L_80A4912;
    case 0x80A4914u: goto L_80A4914;
    case 0x80A4916u: goto L_80A4916;
    case 0x80A4918u: goto L_80A4918;
    default: goto bad;
    }
L_80A4900: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A4902: cyc -= 2; r1 = 0x2034490u;
L_80A4904: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A4906: cyc -= 2; w8(r1 + 22, r0);
L_80A4908: cyc -= 2; r0 = 0x14u; NZ(r0);
L_80A490A: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A490C: cyc -= 2; w8(r1 + 1, r0);
L_80A490E: cyc -= 2; r14 = 0x80A3912u;
L_80A4910: cyc -= 2; { u32 t = r14 + 3262; r14 = 0x80A4913u; pc = t & ~1u; goto out; }
L_80A4912: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A4914: cyc -= 2; r14 = 0x80A3918u;
L_80A4916: cyc -= 2; { u32 t = r14 + 3472; r14 = 0x80A4919u; pc = t & ~1u; goto out; }
L_80A4918: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A491Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8916(void)
{
    REGS();
    switch (pc) {
    case 0x80A4920u: goto L_80A4920;
    case 0x80A4922u: goto L_80A4922;
    case 0x80A4924u: goto L_80A4924;
    case 0x80A4926u: goto L_80A4926;
    case 0x80A4928u: goto L_80A4928;
    case 0x80A492Au: goto L_80A492A;
    case 0x80A492Cu: goto L_80A492C;
    case 0x80A492Eu: goto L_80A492E;
    case 0x80A4930u: goto L_80A4930;
    case 0x80A4932u: goto L_80A4932;
    case 0x80A4934u: goto L_80A4934;
    case 0x80A4936u: goto L_80A4936;
    case 0x80A4938u: goto L_80A4938;
    default: goto bad;
    }
L_80A4920: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A4922: cyc -= 2; r4 = 0x2034490u;
L_80A4924: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80A4926: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A4928: cyc -= 2; SUBS(r0, r0, 0x2u);
L_80A492A: cyc -= 2; CMP(r0, 0x0u);
L_80A492C: cyc -= 2; if (fn == fv) goto L_80A4936;
L_80A492E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A4930: cyc -= 2; r14 = 0x80A3934u;
L_80A4932: cyc -= 2; { u32 t = r14 + 3444; r14 = 0x80A4935u; pc = t & ~1u; goto out; }
L_80A4934: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A4936: cyc -= 2; w8(r4 + 22, r0);
L_80A4938: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A493Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8917(void)
{
    REGS();
    switch (pc) {
    case 0x80A4940u: goto L_80A4940;
    case 0x80A4942u: goto L_80A4942;
    case 0x80A4944u: goto L_80A4944;
    case 0x80A4946u: goto L_80A4946;
    case 0x80A4948u: goto L_80A4948;
    case 0x80A494Au: goto L_80A494A;
    case 0x80A494Cu: goto L_80A494C;
    case 0x80A494Eu: goto L_80A494E;
    case 0x80A4950u: goto L_80A4950;
    case 0x80A4952u: goto L_80A4952;
    case 0x80A4954u: goto L_80A4954;
    case 0x80A4956u: goto L_80A4956;
    default: goto bad;
    }
L_80A4940: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A4942: cyc -= 2; r13 -= 24;
L_80A4944: cyc -= 2; r0 = 0x2034490u;
L_80A4946: cyc -= 2; r1 = rd8(r0 + 1);
L_80A4948: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A494A: cyc -= 2; CMP(r1, 0x7u);
L_80A494C: cyc -= 2; if (fn != fv) { pc = 0x80A4972u; goto out; }
L_80A494E: cyc -= 2; CMP(r1, 0x8u);
L_80A4950: cyc -= 2; if (fz || fn != fv) { pc = 0x80A495Cu; goto out; }
L_80A4952: cyc -= 2; CMP(r1, 0xBu);
L_80A4954: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A4972u; goto out; }
L_80A4956: cyc -= 2; { pc = 0x80A49E0u; goto out; }
    pc = 0x80A4958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8918(void)
{
    REGS();
    switch (pc) {
    case 0x80A495Cu: goto L_80A495C;
    case 0x80A495Eu: goto L_80A495E;
    case 0x80A4960u: goto L_80A4960;
    case 0x80A4962u: goto L_80A4962;
    case 0x80A4964u: goto L_80A4964;
    case 0x80A4966u: goto L_80A4966;
    case 0x80A4968u: goto L_80A4968;
    case 0x80A496Au: goto L_80A496A;
    case 0x80A496Cu: goto L_80A496C;
    case 0x80A496Eu: goto L_80A496E;
    case 0x80A4970u: goto L_80A4970;
    case 0x80A4972u: goto L_80A4972;
    case 0x80A4974u: goto L_80A4974;
    case 0x80A4976u: goto L_80A4976;
    case 0x80A4978u: goto L_80A4978;
    case 0x80A497Au: goto L_80A497A;
    case 0x80A497Cu: goto L_80A497C;
    case 0x80A497Eu: goto L_80A497E;
    case 0x80A4980u: goto L_80A4980;
    case 0x80A4982u: goto L_80A4982;
    case 0x80A4984u: goto L_80A4984;
    case 0x80A4986u: goto L_80A4986;
    case 0x80A4988u: goto L_80A4988;
    case 0x80A498Au: goto L_80A498A;
    case 0x80A498Cu: goto L_80A498C;
    case 0x80A498Eu: goto L_80A498E;
    case 0x80A4990u: goto L_80A4990;
    case 0x80A4992u: goto L_80A4992;
    case 0x80A4994u: goto L_80A4994;
    case 0x80A4996u: goto L_80A4996;
    case 0x80A4998u: goto L_80A4998;
    case 0x80A499Au: goto L_80A499A;
    case 0x80A499Cu: goto L_80A499C;
    case 0x80A499Eu: goto L_80A499E;
    case 0x80A49A0u: goto L_80A49A0;
    case 0x80A49A2u: goto L_80A49A2;
    case 0x80A49A4u: goto L_80A49A4;
    case 0x80A49A6u: goto L_80A49A6;
    case 0x80A49A8u: goto L_80A49A8;
    case 0x80A49AAu: goto L_80A49AA;
    case 0x80A49ACu: goto L_80A49AC;
    case 0x80A49AEu: goto L_80A49AE;
    case 0x80A49B0u: goto L_80A49B0;
    case 0x80A49B2u: goto L_80A49B2;
    case 0x80A49B4u: goto L_80A49B4;
    case 0x80A49B6u: goto L_80A49B6;
    case 0x80A49B8u: goto L_80A49B8;
    case 0x80A49BAu: goto L_80A49BA;
    case 0x80A49BCu: goto L_80A49BC;
    case 0x80A49BEu: goto L_80A49BE;
    case 0x80A49C0u: goto L_80A49C0;
    case 0x80A49C2u: goto L_80A49C2;
    case 0x80A49C4u: goto L_80A49C4;
    case 0x80A49C6u: goto L_80A49C6;
    case 0x80A49C8u: goto L_80A49C8;
    case 0x80A49CAu: goto L_80A49CA;
    case 0x80A49CCu: goto L_80A49CC;
    case 0x80A49CEu: goto L_80A49CE;
    case 0x80A49D0u: goto L_80A49D0;
    case 0x80A49D2u: goto L_80A49D2;
    case 0x80A49D4u: goto L_80A49D4;
    case 0x80A49D6u: goto L_80A49D6;
    case 0x80A49D8u: goto L_80A49D8;
    case 0x80A49DAu: goto L_80A49DA;
    case 0x80A49DCu: goto L_80A49DC;
    case 0x80A49DEu: goto L_80A49DE;
    case 0x80A49E0u: goto L_80A49E0;
    case 0x80A49E2u: goto L_80A49E2;
    default: goto bad;
    }
L_80A495C: cyc -= 2; r0 = 0x60u; NZ(r0);
L_80A495E: cyc -= 2; w32(r13 + 0, r0);
L_80A4960: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80A4962: cyc -= 2; w32(r13 + 4, r0);
L_80A4964: cyc -= 2; SUBS(r0, r0, 0x28u);
L_80A4966: cyc -= 2; w32(r13 + 8, r0);
L_80A4968: cyc -= 2; r1 = 0x48u; NZ(r1);
L_80A496A: cyc -= 2; w32(r13 + 12, r1);
L_80A496C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A496E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A4970: cyc -= 2; goto L_80A499A;
L_80A4972: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A4974: cyc -= 2; w32(r13 + 0, r0);
L_80A4976: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80A4978: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80A497A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A497C: cyc -= 2; r4 = 0x10u; NZ(r4);
L_80A497E: cyc -= 2; SUBS(r0, r4, r0);
L_80A4980: cyc -= 2; w32(r13 + 4, r0);
L_80A4982: cyc -= 2; r0 = 0x16u; NZ(r0);
L_80A4984: cyc -= 2; r0 = ldrsb(r2 + r0);
L_80A4986: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A4988: cyc -= 2; r14 = 0x800098Cu;
L_80A498A: cyc -= 2; { u32 t = r14 + 1436; r14 = 0x80A498Du; pc = t & ~1u; goto out; }
L_80A498C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A498E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A4990: cyc -= 2; SUBS(r4, r4, r0);
L_80A4992: cyc -= 2; w32(r13 + 8, r4);
L_80A4994: cyc -= 2; r1 = 0x48u; NZ(r1);
L_80A4996: cyc -= 2; w32(r13 + 12, r1);
L_80A4998: cyc -= 2; ADDS(r0, r0, 0xE0u);
L_80A499A: cyc -= 2; w32(r13 + 16, r0);
L_80A499C: cyc -= 2; w32(r13 + 20, r1);
L_80A499E: cyc -= 2; r4 = 0x3001010u;
L_80A49A0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A49A2: cyc -= 2; w16(r4 + 4, r0);
L_80A49A4: cyc -= 2; w16(r4 + 6, r0);
L_80A49A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A49A8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A49AA: cyc -= 2; w16(r4 + 8, r0);
L_80A49AC: cyc -= 2; r0 = ldr32(r13 + 0);
L_80A49AE: cyc -= 2; w16(r4 + 0, r0);
L_80A49B0: cyc -= 2; r0 = ldr32(r13 + 4);
L_80A49B2: cyc -= 2; w16(r4 + 2, r0);
L_80A49B4: cyc -= 2; r5 = 0xFDu; NZ(r5);
L_80A49B6: cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_80A49B8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A49BA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A49BC: cyc -= 2; r14 = 0x80AC9C0u;
L_80A49BE: cyc -= 2; { u32 t = r14 + 2040; r14 = 0x80A49C1u; pc = t & ~1u; goto out; }
L_80A49C0: cyc -= 2; r0 = ldr32(r13 + 8);
L_80A49C2: cyc -= 2; w16(r4 + 0, r0);
L_80A49C4: cyc -= 2; r0 = ldr32(r13 + 12);
L_80A49C6: cyc -= 2; w16(r4 + 2, r0);
L_80A49C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A49CA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A49CC: cyc -= 2; r14 = 0x80AC9D0u;
L_80A49CE: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x80A49D1u; pc = t & ~1u; goto out; }
L_80A49D0: cyc -= 2; r0 = ldr32(r13 + 16);
L_80A49D2: cyc -= 2; w16(r4 + 0, r0);
L_80A49D4: cyc -= 2; r0 = ldr32(r13 + 20);
L_80A49D6: cyc -= 2; w16(r4 + 2, r0);
L_80A49D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A49DA: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A49DC: cyc -= 2; r14 = 0x80AC9E0u;
L_80A49DE: cyc -= 2; { u32 t = r14 + 2008; r14 = 0x80A49E1u; pc = t & ~1u; goto out; }
L_80A49E0: cyc -= 2; r13 += 24;
L_80A49E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A49E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8919(void)
{
    REGS();
    switch (pc) {
    case 0x80A49E8u: goto L_80A49E8;
    case 0x80A49EAu: goto L_80A49EA;
    case 0x80A49ECu: goto L_80A49EC;
    case 0x80A49EEu: goto L_80A49EE;
    case 0x80A49F0u: goto L_80A49F0;
    case 0x80A49F2u: goto L_80A49F2;
    case 0x80A49F4u: goto L_80A49F4;
    case 0x80A49F6u: goto L_80A49F6;
    case 0x80A49F8u: goto L_80A49F8;
    case 0x80A49FAu: goto L_80A49FA;
    case 0x80A49FCu: goto L_80A49FC;
    default: goto bad;
    }
L_80A49E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A49EA: cyc -= 2; r0 = 0x2034490u;
L_80A49EC: cyc -= 2; r1 = rd8(r0 + 1);
L_80A49EE: cyc -= 2; CMP(r1, 0xDu);
L_80A49F0: cyc -= 2; if (fc && !fz) goto L_80A49FC;
L_80A49F2: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A49F4: cyc -= 2; ADDS(r0, r1, r0);
L_80A49F6: cyc -= 2; r1 = 0x2000080u;
L_80A49F8: cyc -= 2; r1 = rd8(r1 + 3);
L_80A49FA: cyc -= 2; w8(r0 + 0, r1);
L_80A49FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A49FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8920(void)
{
    REGS();
    switch (pc) {
    case 0x80A4A08u: goto L_80A4A08;
    case 0x80A4A0Au: goto L_80A4A0A;
    case 0x80A4A0Cu: goto L_80A4A0C;
    case 0x80A4A0Eu: goto L_80A4A0E;
    case 0x80A4A10u: goto L_80A4A10;
    case 0x80A4A12u: goto L_80A4A12;
    case 0x80A4A14u: goto L_80A4A14;
    case 0x80A4A16u: goto L_80A4A16;
    case 0x80A4A18u: goto L_80A4A18;
    case 0x80A4A1Au: goto L_80A4A1A;
    case 0x80A4A1Cu: goto L_80A4A1C;
    case 0x80A4A1Eu: goto L_80A4A1E;
    case 0x80A4A20u: goto L_80A4A20;
    case 0x80A4A22u: goto L_80A4A22;
    default: goto bad;
    }
L_80A4A08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A4A0A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A4A0C: cyc -= 2; r0 = 0x3000FD0u;
L_80A4A0E: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4A10: cyc -= 2; CMP(r0, 0x0u);
L_80A4A12: cyc -= 2; if (fz) goto L_80A4A16;
L_80A4A14: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A4A16: cyc -= 2; r0 = 0x2034490u;
L_80A4A18: cyc -= 2; r0 = rd8(r0 + 17);
L_80A4A1A: cyc -= 2; CMP(r0, 0x2u);
L_80A4A1C: cyc -= 2; if (fz) goto L_80A4A20;
L_80A4A1E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A4A20: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A4A22: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4A24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8921(void)
{
    REGS();
    switch (pc) {
    case 0x80A4A2Cu: goto L_80A4A2C;
    case 0x80A4A2Eu: goto L_80A4A2E;
    case 0x80A4A30u: goto L_80A4A30;
    case 0x80A4A32u: goto L_80A4A32;
    case 0x80A4A34u: goto L_80A4A34;
    case 0x80A4A36u: goto L_80A4A36;
    case 0x80A4A38u: goto L_80A4A38;
    case 0x80A4A3Au: goto L_80A4A3A;
    case 0x80A4A3Cu: goto L_80A4A3C;
    case 0x80A4A3Eu: goto L_80A4A3E;
    case 0x80A4A40u: goto L_80A4A40;
    case 0x80A4A42u: goto L_80A4A42;
    default: goto bad;
    }
L_80A4A2C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A4A2E: cyc -= 2; r1 = 0x8128280u;
L_80A4A30: cyc -= 2; r0 = 0x2000080u;
L_80A4A32: cyc -= 2; r0 = rd8(r0 + 5);
L_80A4A34: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A4A36: cyc -= 2; ADDS(r0, r0, r1);
L_80A4A38: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A4A3A: cyc -= 2; r14 = 0x8000A3Eu;
L_80A4A3C: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A4A3Fu; pc = t & ~1u; goto out; }
L_80A4A3E: cyc -= 2; r14 = 0x80A4A42u;
L_80A4A40: cyc -= 2; { u32 t = r14 + 342; r14 = 0x80A4A43u; pc = t & ~1u; goto out; }
L_80A4A42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4A44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8922(void)
{
    REGS();
    switch (pc) {
    case 0x80A4A4Cu: goto L_80A4A4C;
    case 0x80A4A4Eu: goto L_80A4A4E;
    case 0x80A4A50u: goto L_80A4A50;
    case 0x80A4A52u: goto L_80A4A52;
    case 0x80A4A54u: goto L_80A4A54;
    case 0x80A4A56u: goto L_80A4A56;
    case 0x80A4A58u: goto L_80A4A58;
    case 0x80A4A5Au: goto L_80A4A5A;
    case 0x80A4A5Cu: goto L_80A4A5C;
    case 0x80A4A5Eu: goto L_80A4A5E;
    case 0x80A4A60u: goto L_80A4A60;
    case 0x80A4A62u: goto L_80A4A62;
    case 0x80A4A64u: goto L_80A4A64;
    case 0x80A4A66u: goto L_80A4A66;
    case 0x80A4A68u: goto L_80A4A68;
    case 0x80A4A6Au: goto L_80A4A6A;
    case 0x80A4A6Cu: goto L_80A4A6C;
    case 0x80A4A6Eu: goto L_80A4A6E;
    case 0x80A4A70u: goto L_80A4A70;
    case 0x80A4A72u: goto L_80A4A72;
    case 0x80A4A74u: goto L_80A4A74;
    case 0x80A4A76u: goto L_80A4A76;
    case 0x80A4A78u: goto L_80A4A78;
    case 0x80A4A7Au: goto L_80A4A7A;
    case 0x80A4A7Cu: goto L_80A4A7C;
    case 0x80A4A7Eu: goto L_80A4A7E;
    case 0x80A4A80u: goto L_80A4A80;
    case 0x80A4A82u: goto L_80A4A82;
    case 0x80A4A84u: goto L_80A4A84;
    case 0x80A4A86u: goto L_80A4A86;
    case 0x80A4A88u: goto L_80A4A88;
    case 0x80A4A8Au: goto L_80A4A8A;
    case 0x80A4A8Cu: goto L_80A4A8C;
    case 0x80A4A8Eu: goto L_80A4A8E;
    case 0x80A4A90u: goto L_80A4A90;
    case 0x80A4A92u: goto L_80A4A92;
    case 0x80A4A94u: goto L_80A4A94;
    case 0x80A4A96u: goto L_80A4A96;
    case 0x80A4A98u: goto L_80A4A98;
    case 0x80A4A9Au: goto L_80A4A9A;
    case 0x80A4A9Cu: goto L_80A4A9C;
    case 0x80A4A9Eu: goto L_80A4A9E;
    default: goto bad;
    }
L_80A4A4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A4A4E: cyc -= 2; r4 = 0x2000080u;
L_80A4A50: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A4A52: cyc -= 2; w32(r4 + 12, r0);
L_80A4A54: cyc -= 2; r0 = 0x8128288u;
L_80A4A56: cyc -= 2; r14 = 0x80A5A5Au;
L_80A4A58: cyc -= 2; { u32 t = r14 + 3658; r14 = 0x80A4A5Bu; pc = t & ~1u; goto out; }
L_80A4A5A: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A4A5C: cyc -= 2; ADDS(r4, r4, 0x10u);
L_80A4A5E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4A60: cyc -= 2; r14 = 0x807BA64u;
L_80A4A62: cyc -= 2; { u32 t = r14 + 2628; r14 = 0x80A4A65u; pc = t & ~1u; goto out; }
L_80A4A64: cyc -= 2; CMP(r0, 0x1u);
L_80A4A66: cyc -= 2; if (!fz) goto L_80A4A92;
L_80A4A68: cyc -= 2; r1 = 0x80FCAF8u;
L_80A4A6A: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4A6C: cyc -= 2; ADDS(r0, r0, r1);
L_80A4A6E: cyc -= 2; r1 = rd8(r0 + 0);
L_80A4A70: cyc -= 2; CMP(r1, 0x11u);
L_80A4A72: cyc -= 2; if (fc && !fz) goto L_80A4A92;
L_80A4A74: cyc -= 2; CMP(r5, 0x10u);
L_80A4A76: cyc -= 2; if (fc && !fz) goto L_80A4A80;
L_80A4A78: cyc -= 2; CMP(r5, 0xFu);
L_80A4A7A: cyc -= 2; if (!fc) goto L_80A4A80;
L_80A4A7C: cyc -= 2; r0 = 0x2034490u;
L_80A4A7E: cyc -= 2; r5 = rd8(r0 + 21);
L_80A4A80: cyc -= 2; ADDS(r0, r1, r4);
L_80A4A82: cyc -= 2; w8(r0 + 0, r5);
L_80A4A84: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A4A86: cyc -= 2; r0 = 0xD8u; NZ(r0);
L_80A4A88: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A4A8A: cyc -= 2; ADDS(r1, r1, r0);
L_80A4A8C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4A8E: cyc -= 2; r14 = 0x80A4A92u;
L_80A4A90: cyc -= 2; { u32 t = r14 + 3242; r14 = 0x80A4A93u; pc = t & ~1u; goto out; }
L_80A4A92: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A4A94: cyc -= 2; CMP(r5, 0x1Fu);
L_80A4A96: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A4A5Eu; goto out; } goto L_80A4A5E; }
L_80A4A98: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A4A9A: cyc -= 2; r14 = 0x80A5A9Eu;
L_80A4A9C: cyc -= 2; { u32 t = r14 + 3694; r14 = 0x80A4A9Fu; pc = t & ~1u; goto out; }
L_80A4A9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4AA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8923(void)
{
    REGS();
    switch (pc) {
    case 0x80A4AB0u: goto L_80A4AB0;
    case 0x80A4AB2u: goto L_80A4AB2;
    case 0x80A4AB4u: goto L_80A4AB4;
    case 0x80A4AB6u: goto L_80A4AB6;
    case 0x80A4AB8u: goto L_80A4AB8;
    case 0x80A4ABAu: goto L_80A4ABA;
    case 0x80A4ABCu: goto L_80A4ABC;
    case 0x80A4ABEu: goto L_80A4ABE;
    case 0x80A4AC0u: goto L_80A4AC0;
    case 0x80A4AC2u: goto L_80A4AC2;
    case 0x80A4AC4u: goto L_80A4AC4;
    case 0x80A4AC6u: goto L_80A4AC6;
    case 0x80A4AC8u: goto L_80A4AC8;
    case 0x80A4ACAu: goto L_80A4ACA;
    case 0x80A4ACCu: goto L_80A4ACC;
    case 0x80A4ACEu: goto L_80A4ACE;
    case 0x80A4AD0u: goto L_80A4AD0;
    case 0x80A4AD2u: goto L_80A4AD2;
    case 0x80A4AD4u: goto L_80A4AD4;
    case 0x80A4AD6u: goto L_80A4AD6;
    case 0x80A4AD8u: goto L_80A4AD8;
    case 0x80A4ADAu: goto L_80A4ADA;
    case 0x80A4ADCu: goto L_80A4ADC;
    case 0x80A4ADEu: goto L_80A4ADE;
    case 0x80A4AE0u: goto L_80A4AE0;
    default: goto bad;
    }
L_80A4AB0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A4AB2: cyc -= 2; r14 = 0x80A3AB6u;
L_80A4AB4: cyc -= 2; { u32 t = r14 + 3922; r14 = 0x80A4AB7u; pc = t & ~1u; goto out; }
L_80A4AB6: cyc -= 2; CMP(r0, 0x0u);
L_80A4AB8: cyc -= 2; if (fz) { pc = 0x80A4B94u; goto out; }
L_80A4ABA: cyc -= 2; r1 = 0x2000080u;
L_80A4ABC: cyc -= 2; r0 = 0x812832Cu;
L_80A4ABE: cyc -= 2; w32(r1 + 12, r0);
L_80A4AC0: cyc -= 2; r4 = rd8(r1 + 3);
L_80A4AC2: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A4AC4: cyc -= 2; r0 = 0x812829Cu;
L_80A4AC6: cyc -= 2; ADDS(r1, r1, r0);
L_80A4AC8: cyc -= 2; r0 = 0x3000FF0u;
L_80A4ACA: cyc -= 2; r2 = ldr16(r0 + 2);
L_80A4ACC: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A4ACE: cyc -= 2; CMP(r2, 0x1u);
L_80A4AD0: cyc -= 2; if (fz) { pc = 0x80A4AF4u; goto out; }
L_80A4AD2: cyc -= 2; CMP(r2, 0x2u);
L_80A4AD4: cyc -= 2; if (fz) { pc = 0x80A4B00u; goto out; }
L_80A4AD6: cyc -= 2; r0 = ldr16(r3 + 4);
L_80A4AD8: cyc -= 2; CMP(r0, 0x20u);
L_80A4ADA: cyc -= 2; if (fz) { pc = 0x80A4B44u; goto out; }
L_80A4ADC: cyc -= 2; CMP(r0, 0x20u);
L_80A4ADE: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A4B32u; goto out; }
L_80A4AE0: cyc -= 2; { pc = 0x80A4B2Cu; goto out; }
    pc = 0x80A4AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8924(void)
{
    REGS();
    switch (pc) {
    case 0x80A4AF4u: goto L_80A4AF4;
    case 0x80A4AF6u: goto L_80A4AF6;
    case 0x80A4AF8u: goto L_80A4AF8;
    case 0x80A4AFAu: goto L_80A4AFA;
    case 0x80A4AFCu: goto L_80A4AFC;
    case 0x80A4AFEu: goto L_80A4AFE;
    case 0x80A4B00u: goto L_80A4B00;
    case 0x80A4B02u: goto L_80A4B02;
    case 0x80A4B04u: goto L_80A4B04;
    case 0x80A4B06u: goto L_80A4B06;
    case 0x80A4B08u: goto L_80A4B08;
    case 0x80A4B0Au: goto L_80A4B0A;
    case 0x80A4B0Cu: goto L_80A4B0C;
    case 0x80A4B0Eu: goto L_80A4B0E;
    case 0x80A4B10u: goto L_80A4B10;
    case 0x80A4B12u: goto L_80A4B12;
    case 0x80A4B14u: goto L_80A4B14;
    case 0x80A4B16u: goto L_80A4B16;
    case 0x80A4B18u: goto L_80A4B18;
    case 0x80A4B1Au: goto L_80A4B1A;
    case 0x80A4B1Cu: goto L_80A4B1C;
    case 0x80A4B1Eu: goto L_80A4B1E;
    case 0x80A4B20u: goto L_80A4B20;
    case 0x80A4B22u: goto L_80A4B22;
    case 0x80A4B24u: goto L_80A4B24;
    default: goto bad;
    }
L_80A4AF4: cyc -= 2; CMP(r4, 0x10u);
L_80A4AF6: cyc -= 2; if (!fz) goto L_80A4B00;
L_80A4AF8: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80A4AFA: cyc -= 2; r14 = 0x80A3AFEu;
L_80A4AFC: cyc -= 2; { u32 t = r14 + 2974; r14 = 0x80A4AFFu; pc = t & ~1u; goto out; }
L_80A4AFE: cyc -= 2; goto L_80A4B1E;
L_80A4B00: cyc -= 2; r0 = 0x2000080u;
L_80A4B02: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A4B04: cyc -= 2; ADDS(r2, r4, r0);
L_80A4B06: cyc -= 2; r0 = rd8(r2 + 0);
L_80A4B08: cyc -= 2; CMP(r0, 0x0u);
L_80A4B0A: cyc -= 2; if (fz) { pc = 0x80A4B4Au; goto out; }
L_80A4B0C: cyc -= 2; r0 = ldr16(r3 + 2);
L_80A4B0E: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A4B10: cyc -= 2; r0 ^= r1; NZ(r0);
L_80A4B12: cyc -= 2; SUBS(r1, 0u, r0);
L_80A4B14: cyc -= 2; r1 |= r0; NZ(r1);
L_80A4B16: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80A4B18: cyc -= 2; r0 = rd8(r2 + 0);
L_80A4B1A: cyc -= 2; r14 = 0x8053B1Eu;
L_80A4B1C: cyc -= 2; { u32 t = r14 + 1166; r14 = 0x80A4B1Fu; pc = t & ~1u; goto out; }
L_80A4B1E: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80A4B20: cyc -= 2; r14 = 0x80A1B24u;
L_80A4B22: cyc -= 2; { u32 t = r14 + 3932; r14 = 0x80A4B25u; pc = t & ~1u; goto out; }
L_80A4B24: cyc -= 2; { pc = 0x80A4B4Au; goto out; }
    pc = 0x80A4B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8925(void)
{
    REGS();
    switch (pc) {
    case 0x80A4B2Cu: goto L_80A4B2C;
    case 0x80A4B2Eu: goto L_80A4B2E;
    case 0x80A4B30u: goto L_80A4B30;
    case 0x80A4B32u: goto L_80A4B32;
    case 0x80A4B34u: goto L_80A4B34;
    case 0x80A4B36u: goto L_80A4B36;
    case 0x80A4B38u: goto L_80A4B38;
    case 0x80A4B3Au: goto L_80A4B3A;
    case 0x80A4B3Cu: goto L_80A4B3C;
    case 0x80A4B3Eu: goto L_80A4B3E;
    case 0x80A4B40u: goto L_80A4B40;
    case 0x80A4B42u: goto L_80A4B42;
    case 0x80A4B44u: goto L_80A4B44;
    case 0x80A4B46u: goto L_80A4B46;
    case 0x80A4B48u: goto L_80A4B48;
    case 0x80A4B4Au: goto L_80A4B4A;
    case 0x80A4B4Cu: goto L_80A4B4C;
    case 0x80A4B4Eu: goto L_80A4B4E;
    case 0x80A4B50u: goto L_80A4B50;
    case 0x80A4B52u: goto L_80A4B52;
    case 0x80A4B54u: goto L_80A4B54;
    case 0x80A4B56u: goto L_80A4B56;
    case 0x80A4B58u: goto L_80A4B58;
    case 0x80A4B5Au: goto L_80A4B5A;
    case 0x80A4B5Cu: goto L_80A4B5C;
    case 0x80A4B5Eu: goto L_80A4B5E;
    case 0x80A4B60u: goto L_80A4B60;
    case 0x80A4B62u: goto L_80A4B62;
    case 0x80A4B64u: goto L_80A4B64;
    case 0x80A4B66u: goto L_80A4B66;
    case 0x80A4B68u: goto L_80A4B68;
    case 0x80A4B6Au: goto L_80A4B6A;
    case 0x80A4B6Cu: goto L_80A4B6C;
    case 0x80A4B6Eu: goto L_80A4B6E;
    default: goto bad;
    }
L_80A4B2C: cyc -= 2; CMP(r0, 0x10u);
L_80A4B2E: cyc -= 2; if (fz) goto L_80A4B48;
L_80A4B30: cyc -= 2; goto L_80A4B4A;
L_80A4B32: cyc -= 2; CMP(r0, 0x40u);
L_80A4B34: cyc -= 2; if (fz) goto L_80A4B3C;
L_80A4B36: cyc -= 2; CMP(r0, 0x80u);
L_80A4B38: cyc -= 2; if (fz) goto L_80A4B40;
L_80A4B3A: cyc -= 2; goto L_80A4B4A;
L_80A4B3C: cyc -= 2; r4 = rd8(r1 + 0);
L_80A4B3E: cyc -= 2; goto L_80A4B4A;
L_80A4B40: cyc -= 2; r4 = rd8(r1 + 1);
L_80A4B42: cyc -= 2; goto L_80A4B4A;
L_80A4B44: cyc -= 2; r4 = rd8(r1 + 2);
L_80A4B46: cyc -= 2; goto L_80A4B4A;
L_80A4B48: cyc -= 2; r4 = rd8(r1 + 3);
L_80A4B4A: cyc -= 2; r5 = 0x2000080u;
L_80A4B4C: cyc -= 2; r0 = rd8(r5 + 3);
L_80A4B4E: cyc -= 2; CMP(r0, r4);
L_80A4B50: cyc -= 2; if (fz) goto L_80A4B5A;
L_80A4B52: cyc -= 2; w8(r5 + 3, r4);
L_80A4B54: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A4B56: cyc -= 2; r14 = 0x80A1B5Au;
L_80A4B58: cyc -= 2; { u32 t = r14 + 3878; r14 = 0x80A4B5Bu; pc = t & ~1u; goto out; }
L_80A4B5A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4B5C: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A4B5E: cyc -= 2; ADDS(r0, r4, r0);
L_80A4B60: cyc -= 2; r1 = rd8(r0 + 0);
L_80A4B62: cyc -= 2; CMP(r4, 0xCu);
L_80A4B64: cyc -= 2; if (!fc) { pc = 0x80A4B8Au; goto out; }
L_80A4B66: cyc -= 2; CMP(r4, 0xFu);
L_80A4B68: cyc -= 2; if (!fc || fz) { pc = 0x80A4B74u; goto out; }
L_80A4B6A: cyc -= 2; CMP(r4, 0x10u);
L_80A4B6C: cyc -= 2; if (fz) { pc = 0x80A4B88u; goto out; }
L_80A4B6E: cyc -= 2; { pc = 0x80A4B8Au; goto out; }
    pc = 0x80A4B70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8926(void)
{
    REGS();
    switch (pc) {
    case 0x80A4B74u: goto L_80A4B74;
    case 0x80A4B76u: goto L_80A4B76;
    case 0x80A4B78u: goto L_80A4B78;
    case 0x80A4B7Au: goto L_80A4B7A;
    case 0x80A4B7Cu: goto L_80A4B7C;
    case 0x80A4B7Eu: goto L_80A4B7E;
    case 0x80A4B80u: goto L_80A4B80;
    default: goto bad;
    }
L_80A4B74: cyc -= 2; CMP(r1, 0x0u);
L_80A4B76: cyc -= 2; if (fz) { pc = 0x80A4B8Au; goto out; }
L_80A4B78: cyc -= 2; r0 = 0x2002A40u;
L_80A4B7A: cyc -= 2; ADDS(r0, r0, r1);
L_80A4B7C: cyc -= 2; ADDS(r0, r0, 0x9Au);
L_80A4B7E: cyc -= 2; r1 = rd8(r0 + 0);
L_80A4B80: cyc -= 2; { pc = 0x80A4B8Au; goto out; }
    pc = 0x80A4B82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8927(void)
{
    REGS();
    switch (pc) {
    case 0x80A4B88u: goto L_80A4B88;
    case 0x80A4B8Au: goto L_80A4B8A;
    case 0x80A4B8Cu: goto L_80A4B8C;
    case 0x80A4B8Eu: goto L_80A4B8E;
    case 0x80A4B90u: goto L_80A4B90;
    case 0x80A4B92u: goto L_80A4B92;
    case 0x80A4B94u: goto L_80A4B94;
    default: goto bad;
    }
L_80A4B88: cyc -= 2; r1 = 0x73u; NZ(r1);
L_80A4B8A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4B8C: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4B8E: cyc -= 2; ADDS(r0, r1, r0);
L_80A4B90: cyc -= 2; r14 = 0x80A5B94u;
L_80A4B92: cyc -= 2; { u32 t = r14 + 3024; r14 = 0x80A4B95u; pc = t & ~1u; goto out; }
L_80A4B94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4B96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8928(void)
{
    REGS();
    switch (pc) {
    case 0x80A4B98u: goto L_80A4B98;
    case 0x80A4B9Au: goto L_80A4B9A;
    case 0x80A4B9Cu: goto L_80A4B9C;
    case 0x80A4B9Eu: goto L_80A4B9E;
    case 0x80A4BA0u: goto L_80A4BA0;
    case 0x80A4BA2u: goto L_80A4BA2;
    case 0x80A4BA4u: goto L_80A4BA4;
    case 0x80A4BA6u: goto L_80A4BA6;
    case 0x80A4BA8u: goto L_80A4BA8;
    case 0x80A4BAAu: goto L_80A4BAA;
    case 0x80A4BACu: goto L_80A4BAC;
    case 0x80A4BAEu: goto L_80A4BAE;
    case 0x80A4BB0u: goto L_80A4BB0;
    case 0x80A4BB2u: goto L_80A4BB2;
    case 0x80A4BB4u: goto L_80A4BB4;
    case 0x80A4BB6u: goto L_80A4BB6;
    case 0x80A4BB8u: goto L_80A4BB8;
    case 0x80A4BBAu: goto L_80A4BBA;
    case 0x80A4BBCu: goto L_80A4BBC;
    case 0x80A4BBEu: goto L_80A4BBE;
    case 0x80A4BC0u: goto L_80A4BC0;
    case 0x80A4BC2u: goto L_80A4BC2;
    case 0x80A4BC4u: goto L_80A4BC4;
    case 0x80A4BC6u: goto L_80A4BC6;
    case 0x80A4BC8u: goto L_80A4BC8;
    case 0x80A4BCAu: goto L_80A4BCA;
    case 0x80A4BCCu: goto L_80A4BCC;
    case 0x80A4BCEu: goto L_80A4BCE;
    case 0x80A4BD0u: goto L_80A4BD0;
    case 0x80A4BD2u: goto L_80A4BD2;
    case 0x80A4BD4u: goto L_80A4BD4;
    case 0x80A4BD6u: goto L_80A4BD6;
    case 0x80A4BD8u: goto L_80A4BD8;
    case 0x80A4BDAu: goto L_80A4BDA;
    case 0x80A4BDCu: goto L_80A4BDC;
    case 0x80A4BDEu: goto L_80A4BDE;
    case 0x80A4BE0u: goto L_80A4BE0;
    case 0x80A4BE2u: goto L_80A4BE2;
    case 0x80A4BE4u: goto L_80A4BE4;
    case 0x80A4BE6u: goto L_80A4BE6;
    case 0x80A4BE8u: goto L_80A4BE8;
    case 0x80A4BEAu: goto L_80A4BEA;
    case 0x80A4BECu: goto L_80A4BEC;
    case 0x80A4BEEu: goto L_80A4BEE;
    case 0x80A4BF0u: goto L_80A4BF0;
    case 0x80A4BF2u: goto L_80A4BF2;
    case 0x80A4BF4u: goto L_80A4BF4;
    case 0x80A4BF6u: goto L_80A4BF6;
    case 0x80A4BF8u: goto L_80A4BF8;
    case 0x80A4BFAu: goto L_80A4BFA;
    case 0x80A4BFCu: goto L_80A4BFC;
    case 0x80A4BFEu: goto L_80A4BFE;
    case 0x80A4C00u: goto L_80A4C00;
    case 0x80A4C02u: goto L_80A4C02;
    case 0x80A4C04u: goto L_80A4C04;
    case 0x80A4C06u: goto L_80A4C06;
    case 0x80A4C08u: goto L_80A4C08;
    case 0x80A4C0Au: goto L_80A4C0A;
    case 0x80A4C0Cu: goto L_80A4C0C;
    case 0x80A4C0Eu: goto L_80A4C0E;
    case 0x80A4C10u: goto L_80A4C10;
    case 0x80A4C12u: goto L_80A4C12;
    default: goto bad;
    }
L_80A4B98: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A4B9A: cyc -= 2; r7 = r10;
L_80A4B9C: cyc -= 2; r6 = r9;
L_80A4B9E: cyc -= 2; r5 = r8_;
L_80A4BA0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A4BA2: cyc -= 2; r0 = 0x3001010u;
L_80A4BA4: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A4BA6: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A4BA8: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A4BAA: cyc -= 2; w16(r0 + 4, r1);
L_80A4BAC: cyc -= 2; w16(r0 + 6, r2);
L_80A4BAE: cyc -= 2; w16(r0 + 8, r2);
L_80A4BB0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A4BB2: cyc -= 2; r4 = 0x2002A40u;
L_80A4BB4: cyc -= 2; r0 = 0xB6u; NZ(r0);
L_80A4BB6: cyc -= 2; ADDS(r0, r0, r4);
L_80A4BB8: cyc -= 2; r10 = r0;
L_80A4BBA: cyc -= 2; r1 = 0xACu; NZ(r1);
L_80A4BBC: cyc -= 2; ADDS(r1, r1, r4);
L_80A4BBE: cyc -= 2; r9 = r1;
L_80A4BC0: cyc -= 2; r2 = 0xADu; NZ(r2);
L_80A4BC2: cyc -= 2; ADDS(r2, r2, r4);
L_80A4BC4: cyc -= 2; r8_ = r2;
L_80A4BC6: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A4BC8: cyc -= 2; r0 = 0x2000080u;
L_80A4BCA: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A4BCC: cyc -= 2; ADDS(r2, r5, r0);
L_80A4BCE: cyc -= 2; r0 = rd8(r2 + 0);
L_80A4BD0: cyc -= 2; CMP(r0, 0x0u);
L_80A4BD2: cyc -= 2; if (fz) { pc = 0x80A4C68u; goto out; }
L_80A4BD4: cyc -= 2; r0 = 0x812829Cu;
L_80A4BD6: cyc -= 2; ADDS(r1, r6, r0);
L_80A4BD8: cyc -= 2; r0 = rd8(r1 + 6);
L_80A4BDA: cyc -= 2; r3 = 0x3001010u;
L_80A4BDC: cyc -= 2; w16(r3 + 0, r0);
L_80A4BDE: cyc -= 2; r0 = rd8(r1 + 7);
L_80A4BE0: cyc -= 2; w16(r3 + 2, r0);
L_80A4BE2: cyc -= 2; r3 = rd8(r2 + 0);
L_80A4BE4: cyc -= 2; CMP(r3, 0x1Fu);
L_80A4BE6: cyc -= 2; if (fc && !fz) goto L_80A4BF4;
L_80A4BE8: cyc -= 2; CMP(r3, 0x1Cu);
L_80A4BEA: cyc -= 2; if (!fc) goto L_80A4BF4;
L_80A4BEC: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A4BEE: cyc -= 2; SUBS(r0, r0, 0x1Cu);
L_80A4BF0: cyc -= 2; r0 = r0 + r10;
L_80A4BF2: cyc -= 2; r3 = rd8(r0 + 0);
L_80A4BF4: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80A4BF6: cyc -= 2; CMP(r3, 0x7u);
L_80A4BF8: cyc -= 2; if (!fc) { pc = 0x80A4C42u; goto out; }
L_80A4BFA: cyc -= 2; CMP(r3, 0x8u);
L_80A4BFC: cyc -= 2; if (fc && !fz) { pc = 0x80A4C28u; goto out; }
L_80A4BFE: cyc -= 2; r0 = 0x80FCAE4u;
L_80A4C00: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A4C02: cyc -= 2; ADDS(r1, r1, 0xAEu);
L_80A4C04: cyc -= 2; r1 = rd8(r1 + 0);
L_80A4C06: cyc -= 2; ADDS(r1, r1, r0);
L_80A4C08: cyc -= 2; r0 = rd8(r1 + 0);
L_80A4C0A: cyc -= 2; r7 = r9;
L_80A4C0C: cyc -= 2; r7 = rd8(r7 + 0);
L_80A4C0E: cyc -= 2; CMP(r0, r7);
L_80A4C10: cyc -= 2; if (fc && !fz) { pc = 0x80A4C42u; goto out; }
L_80A4C12: cyc -= 2; { pc = 0x80A4C40u; goto out; }
    pc = 0x80A4C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8929(void)
{
    REGS();
    switch (pc) {
    case 0x80A4C28u: goto L_80A4C28;
    case 0x80A4C2Au: goto L_80A4C2A;
    case 0x80A4C2Cu: goto L_80A4C2C;
    case 0x80A4C2Eu: goto L_80A4C2E;
    case 0x80A4C30u: goto L_80A4C30;
    case 0x80A4C32u: goto L_80A4C32;
    case 0x80A4C34u: goto L_80A4C34;
    case 0x80A4C36u: goto L_80A4C36;
    case 0x80A4C38u: goto L_80A4C38;
    case 0x80A4C3Au: goto L_80A4C3A;
    case 0x80A4C3Cu: goto L_80A4C3C;
    case 0x80A4C3Eu: goto L_80A4C3E;
    case 0x80A4C40u: goto L_80A4C40;
    case 0x80A4C42u: goto L_80A4C42;
    case 0x80A4C44u: goto L_80A4C44;
    case 0x80A4C46u: goto L_80A4C46;
    case 0x80A4C48u: goto L_80A4C48;
    case 0x80A4C4Au: goto L_80A4C4A;
    case 0x80A4C4Cu: goto L_80A4C4C;
    case 0x80A4C4Eu: goto L_80A4C4E;
    case 0x80A4C50u: goto L_80A4C50;
    case 0x80A4C52u: goto L_80A4C52;
    case 0x80A4C54u: goto L_80A4C54;
    case 0x80A4C56u: goto L_80A4C56;
    case 0x80A4C58u: goto L_80A4C58;
    case 0x80A4C5Au: goto L_80A4C5A;
    case 0x80A4C5Cu: goto L_80A4C5C;
    case 0x80A4C5Eu: goto L_80A4C5E;
    case 0x80A4C60u: goto L_80A4C60;
    case 0x80A4C62u: goto L_80A4C62;
    case 0x80A4C64u: goto L_80A4C64;
    case 0x80A4C66u: goto L_80A4C66;
    case 0x80A4C68u: goto L_80A4C68;
    case 0x80A4C6Au: goto L_80A4C6A;
    case 0x80A4C6Cu: goto L_80A4C6C;
    case 0x80A4C6Eu: goto L_80A4C6E;
    case 0x80A4C70u: goto L_80A4C70;
    case 0x80A4C72u: goto L_80A4C72;
    case 0x80A4C74u: goto L_80A4C74;
    case 0x80A4C76u: goto L_80A4C76;
    case 0x80A4C78u: goto L_80A4C78;
    case 0x80A4C7Au: goto L_80A4C7A;
    case 0x80A4C7Cu: goto L_80A4C7C;
    case 0x80A4C7Eu: goto L_80A4C7E;
    case 0x80A4C80u: goto L_80A4C80;
    case 0x80A4C82u: goto L_80A4C82;
    case 0x80A4C84u: goto L_80A4C84;
    case 0x80A4C86u: goto L_80A4C86;
    case 0x80A4C88u: goto L_80A4C88;
    case 0x80A4C8Au: goto L_80A4C8A;
    case 0x80A4C8Cu: goto L_80A4C8C;
    case 0x80A4C8Eu: goto L_80A4C8E;
    case 0x80A4C90u: goto L_80A4C90;
    case 0x80A4C92u: goto L_80A4C92;
    case 0x80A4C94u: goto L_80A4C94;
    case 0x80A4C96u: goto L_80A4C96;
    case 0x80A4C98u: goto L_80A4C98;
    case 0x80A4C9Au: goto L_80A4C9A;
    case 0x80A4C9Cu: goto L_80A4C9C;
    case 0x80A4C9Eu: goto L_80A4C9E;
    case 0x80A4CA0u: goto L_80A4CA0;
    case 0x80A4CA2u: goto L_80A4CA2;
    case 0x80A4CA4u: goto L_80A4CA4;
    case 0x80A4CA6u: goto L_80A4CA6;
    case 0x80A4CA8u: goto L_80A4CA8;
    case 0x80A4CAAu: goto L_80A4CAA;
    case 0x80A4CACu: goto L_80A4CAC;
    case 0x80A4CAEu: goto L_80A4CAE;
    case 0x80A4CB0u: goto L_80A4CB0;
    case 0x80A4CB2u: goto L_80A4CB2;
    case 0x80A4CB4u: goto L_80A4CB4;
    case 0x80A4CB6u: goto L_80A4CB6;
    case 0x80A4CB8u: goto L_80A4CB8;
    case 0x80A4CBAu: goto L_80A4CBA;
    case 0x80A4CBCu: goto L_80A4CBC;
    case 0x80A4CBEu: goto L_80A4CBE;
    case 0x80A4CC0u: goto L_80A4CC0;
    case 0x80A4CC2u: goto L_80A4CC2;
    case 0x80A4CC4u: goto L_80A4CC4;
    case 0x80A4CC6u: goto L_80A4CC6;
    case 0x80A4CC8u: goto L_80A4CC8;
    case 0x80A4CCAu: goto L_80A4CCA;
    case 0x80A4CCCu: goto L_80A4CCC;
    case 0x80A4CCEu: goto L_80A4CCE;
    case 0x80A4CD0u: goto L_80A4CD0;
    case 0x80A4CD2u: goto L_80A4CD2;
    case 0x80A4CD4u: goto L_80A4CD4;
    case 0x80A4CD6u: goto L_80A4CD6;
    case 0x80A4CD8u: goto L_80A4CD8;
    case 0x80A4CDAu: goto L_80A4CDA;
    case 0x80A4CDCu: goto L_80A4CDC;
    case 0x80A4CDEu: goto L_80A4CDE;
    case 0x80A4CE0u: goto L_80A4CE0;
    case 0x80A4CE2u: goto L_80A4CE2;
    case 0x80A4CE4u: goto L_80A4CE4;
    case 0x80A4CE6u: goto L_80A4CE6;
    case 0x80A4CE8u: goto L_80A4CE8;
    case 0x80A4CEAu: goto L_80A4CEA;
    case 0x80A4CECu: goto L_80A4CEC;
    case 0x80A4CEEu: goto L_80A4CEE;
    case 0x80A4CF0u: goto L_80A4CF0;
    case 0x80A4CF2u: goto L_80A4CF2;
    case 0x80A4CF4u: goto L_80A4CF4;
    case 0x80A4CF6u: goto L_80A4CF6;
    case 0x80A4CF8u: goto L_80A4CF8;
    case 0x80A4CFAu: goto L_80A4CFA;
    case 0x80A4CFCu: goto L_80A4CFC;
    case 0x80A4CFEu: goto L_80A4CFE;
    case 0x80A4D00u: goto L_80A4D00;
    case 0x80A4D02u: goto L_80A4D02;
    case 0x80A4D04u: goto L_80A4D04;
    case 0x80A4D06u: goto L_80A4D06;
    case 0x80A4D08u: goto L_80A4D08;
    case 0x80A4D0Au: goto L_80A4D0A;
    case 0x80A4D0Cu: goto L_80A4D0C;
    case 0x80A4D0Eu: goto L_80A4D0E;
    case 0x80A4D10u: goto L_80A4D10;
    case 0x80A4D12u: goto L_80A4D12;
    case 0x80A4D14u: goto L_80A4D14;
    case 0x80A4D16u: goto L_80A4D16;
    case 0x80A4D18u: goto L_80A4D18;
    case 0x80A4D1Au: goto L_80A4D1A;
    case 0x80A4D1Cu: goto L_80A4D1C;
    case 0x80A4D1Eu: goto L_80A4D1E;
    case 0x80A4D20u: goto L_80A4D20;
    case 0x80A4D22u: goto L_80A4D22;
    case 0x80A4D24u: goto L_80A4D24;
    case 0x80A4D26u: goto L_80A4D26;
    case 0x80A4D28u: goto L_80A4D28;
    case 0x80A4D2Au: goto L_80A4D2A;
    case 0x80A4D2Cu: goto L_80A4D2C;
    case 0x80A4D2Eu: goto L_80A4D2E;
    case 0x80A4D30u: goto L_80A4D30;
    case 0x80A4D32u: goto L_80A4D32;
    case 0x80A4D34u: goto L_80A4D34;
    case 0x80A4D36u: goto L_80A4D36;
    case 0x80A4D38u: goto L_80A4D38;
    case 0x80A4D3Au: goto L_80A4D3A;
    case 0x80A4D3Cu: goto L_80A4D3C;
    case 0x80A4D3Eu: goto L_80A4D3E;
    default: goto bad;
    }
L_80A4C28: cyc -= 2; CMP(r3, 0xAu);
L_80A4C2A: cyc -= 2; if (fc && !fz) goto L_80A4C42;
L_80A4C2C: cyc -= 2; r0 = 0x80FCAE8u;
L_80A4C2E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A4C30: cyc -= 2; ADDS(r1, r1, 0xAFu);
L_80A4C32: cyc -= 2; r1 = rd8(r1 + 0);
L_80A4C34: cyc -= 2; ADDS(r1, r1, r0);
L_80A4C36: cyc -= 2; r0 = rd8(r1 + 0);
L_80A4C38: cyc -= 2; r1 = r8_;
L_80A4C3A: cyc -= 2; r1 = rd8(r1 + 0);
L_80A4C3C: cyc -= 2; CMP(r0, r1);
L_80A4C3E: cyc -= 2; if (fc && !fz) goto L_80A4C42;
L_80A4C40: cyc -= 2; r2 = 0x4u; NZ(r2);
L_80A4C42: cyc -= 2; { u32 v = r2; fc = (v >> 20) & 1; r2 = v << 12; NZ(r2); }
L_80A4C44: cyc -= 2; r7 = 0xD8u; NZ(r7);
L_80A4C46: cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r7 = v << 2; NZ(r7); }
L_80A4C48: cyc -= 2; ADDS(r0, r6, r7);
L_80A4C4A: cyc -= 2; r7 = 0x80u; NZ(r7);
L_80A4C4C: cyc -= 2; { u32 v = r7; fc = (v >> 28) & 1; r7 = v << 4; NZ(r7); }
L_80A4C4E: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80A4C50: cyc -= 2; r0 |= r1; NZ(r0);
L_80A4C52: cyc -= 2; r2 |= r0; NZ(r2);
L_80A4C54: cyc -= 2; r0 = 0x3001010u;
L_80A4C56: cyc -= 2; w16(r0 + 8, r2);
L_80A4C58: cyc -= 2; r1 = 0x80FD51Cu;
L_80A4C5A: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A4C5C: cyc -= 2; ADDS(r0, r0, r1);
L_80A4C5E: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A4C60: cyc -= 2; r1 = rd8(r0 + 0);
L_80A4C62: cyc -= 2; r0 = 0x141u;
L_80A4C64: cyc -= 2; r14 = 0x80ACC68u;
L_80A4C66: cyc -= 2; { u32 t = r14 + 1360; r14 = 0x80A4C69u; pc = t & ~1u; goto out; }
L_80A4C68: cyc -= 2; ADDS(r6, r6, 0x8u);
L_80A4C6A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A4C6C: cyc -= 2; CMP(r5, 0x10u);
L_80A4C6E: cyc -= 2; if (!fc || fz) { pc = 0x80A4BC8u; goto out; }
L_80A4C70: cyc -= 2; r0 = 0x3001010u;
L_80A4C72: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A4C74: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A4C76: cyc -= 2; w16(r0 + 8, r1);
L_80A4C78: cyc -= 2; r1 = 0x2000080u;
L_80A4C7A: cyc -= 2; r1 = rd8(r1 + 3);
L_80A4C7C: cyc -= 2; r9 = r0;
L_80A4C7E: cyc -= 2; CMP(r1, 0x10u);
L_80A4C80: cyc -= 2; if (!fz) goto L_80A4C8E;
L_80A4C82: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4C84: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80A4C86: cyc -= 2; r0 = rd8(r0 + 7);
L_80A4C88: cyc -= 2; CMP(r0, 0x0u);
L_80A4C8A: cyc -= 2; if (fz) goto L_80A4C8E;
L_80A4C8C: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80A4C8E: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4C90: cyc -= 2; r1 = 0x812829Cu;
L_80A4C92: cyc -= 2; r8_ = r1;
L_80A4C94: cyc -= 2; ADDS(r1, r0, r1);
L_80A4C96: cyc -= 2; r4 = r9;
L_80A4C98: cyc -= 2; r0 = rd8(r1 + 6);
L_80A4C9A: cyc -= 2; w16(r4 + 0, r0);
L_80A4C9C: cyc -= 2; r0 = rd8(r1 + 7);
L_80A4C9E: cyc -= 2; w16(r4 + 2, r0);
L_80A4CA0: cyc -= 2; r2 = rd8(r1 + 4);
L_80A4CA2: cyc -= 2; r0 = 0x3001000u;
L_80A4CA4: cyc -= 2; r1 = ldr16(r0 + 12);
L_80A4CA6: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A4CA8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A4CAA: cyc -= 2; ADDS(r1, r2, 0x4u);
L_80A4CAC: cyc -= 2; CMP(r0, 0x0u);
L_80A4CAE: cyc -= 2; if (fz) goto L_80A4CB2;
L_80A4CB0: cyc -= 2; ADDS(r1, r2, 0x3u);
L_80A4CB2: cyc -= 2; r6 = 0xFDu; NZ(r6);
L_80A4CB4: cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_80A4CB6: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A4CB8: cyc -= 2; r14 = 0x80ACCBCu;
L_80A4CBA: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A4CBDu; pc = t & ~1u; goto out; }
L_80A4CBC: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4CBE: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80A4CC0: cyc -= 2; r0 = rd8(r0 + 7);
L_80A4CC2: cyc -= 2; r1 = 0x11u; NZ(r1);
L_80A4CC4: cyc -= 2; CMP(r0, 0x0u);
L_80A4CC6: cyc -= 2; if (fz) goto L_80A4CCA;
L_80A4CC8: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A4CCA: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4CCC: cyc -= 2; r2 = r8_;
L_80A4CCE: cyc -= 2; ADDS(r1, r0, r2);
L_80A4CD0: cyc -= 2; r0 = rd8(r1 + 6);
L_80A4CD2: cyc -= 2; w16(r4 + 0, r0);
L_80A4CD4: cyc -= 2; r0 = rd8(r1 + 7);
L_80A4CD6: cyc -= 2; w16(r4 + 2, r0);
L_80A4CD8: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4CDA: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A4CDC: cyc -= 2; w16(r4 + 8, r0);
L_80A4CDE: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A4CE0: cyc -= 2; r1 = 0x22u; NZ(r1);
L_80A4CE2: cyc -= 2; r14 = 0x80ACCE6u;
L_80A4CE4: cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80A4CE7u; pc = t & ~1u; goto out; }
L_80A4CE6: cyc -= 2; r7 = 0x2002A40u;
L_80A4CE8: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A4CEA: cyc -= 2; ADDS(r0, r0, 0xB4u);
L_80A4CEC: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4CEE: cyc -= 2; r14 = 0x80A4CF2u;
L_80A4CF0: cyc -= 2; { u32 t = r14 + 110; r14 = 0x80A4CF3u; pc = t & ~1u; goto out; }
L_80A4CF2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A4CF4: cyc -= 2; CMP(r5, 0x10u);
L_80A4CF6: cyc -= 2; if (fc && !fz) goto L_80A4D0E;
L_80A4CF8: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4CFA: cyc -= 2; r3 = r8_;
L_80A4CFC: cyc -= 2; ADDS(r1, r0, r3);
L_80A4CFE: cyc -= 2; r0 = rd8(r1 + 6);
L_80A4D00: cyc -= 2; w16(r4 + 0, r0);
L_80A4D02: cyc -= 2; r0 = rd8(r1 + 7);
L_80A4D04: cyc -= 2; w16(r4 + 2, r0);
L_80A4D06: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A4D08: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A4D0A: cyc -= 2; r14 = 0x80ACD0Eu;
L_80A4D0C: cyc -= 2; { u32 t = r14 + 1194; r14 = 0x80A4D0Fu; pc = t & ~1u; goto out; }
L_80A4D0E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A4D10: cyc -= 2; ADDS(r0, r0, 0xB5u);
L_80A4D12: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4D14: cyc -= 2; r14 = 0x80A4D18u;
L_80A4D16: cyc -= 2; { u32 t = r14 + 72; r14 = 0x80A4D19u; pc = t & ~1u; goto out; }
L_80A4D18: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A4D1A: cyc -= 2; CMP(r5, 0x10u);
L_80A4D1C: cyc -= 2; if (fc && !fz) goto L_80A4D36;
L_80A4D1E: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4D20: cyc -= 2; r7 = r8_;
L_80A4D22: cyc -= 2; ADDS(r1, r0, r7);
L_80A4D24: cyc -= 2; r0 = rd8(r1 + 6);
L_80A4D26: cyc -= 2; r2 = r9;
L_80A4D28: cyc -= 2; w16(r2 + 0, r0);
L_80A4D2A: cyc -= 2; r0 = rd8(r1 + 7);
L_80A4D2C: cyc -= 2; w16(r2 + 2, r0);
L_80A4D2E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A4D30: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A4D32: cyc -= 2; r14 = 0x80ACD36u;
L_80A4D34: cyc -= 2; { u32 t = r14 + 1154; r14 = 0x80A4D37u; pc = t & ~1u; goto out; }
L_80A4D36: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80A4D38: cyc -= 2; r8_ = r3;
L_80A4D3A: cyc -= 2; r9 = r4;
L_80A4D3C: cyc -= 2; r10 = r5;
L_80A4D3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4D40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8930(void)
{
    REGS();
    switch (pc) {
    case 0x80A4D60u: goto L_80A4D60;
    case 0x80A4D62u: goto L_80A4D62;
    case 0x80A4D64u: goto L_80A4D64;
    case 0x80A4D66u: goto L_80A4D66;
    case 0x80A4D68u: goto L_80A4D68;
    case 0x80A4D6Au: goto L_80A4D6A;
    case 0x80A4D6Cu: goto L_80A4D6C;
    case 0x80A4D6Eu: goto L_80A4D6E;
    case 0x80A4D70u: goto L_80A4D70;
    case 0x80A4D72u: goto L_80A4D72;
    case 0x80A4D74u: goto L_80A4D74;
    case 0x80A4D76u: goto L_80A4D76;
    default: goto bad;
    }
L_80A4D60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A4D62: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A4D64: cyc -= 2; CMP(r2, 0x0u);
L_80A4D66: cyc -= 2; if (fz) { pc = 0x80A4D82u; goto out; }
L_80A4D68: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A4D6A: cyc -= 2; r3 = 0x2000090u;
L_80A4D6C: cyc -= 2; ADDS(r0, r1, r3);
L_80A4D6E: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4D70: cyc -= 2; CMP(r2, r0);
L_80A4D72: cyc -= 2; if (!fz) { pc = 0x80A4D7Cu; goto out; }
L_80A4D74: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A4D76: cyc -= 2; { pc = 0x80A4D84u; goto out; }
    pc = 0x80A4D78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8931(void)
{
    REGS();
    switch (pc) {
    case 0x80A4D7Cu: goto L_80A4D7C;
    case 0x80A4D7Eu: goto L_80A4D7E;
    case 0x80A4D80u: goto L_80A4D80;
    case 0x80A4D82u: goto L_80A4D82;
    case 0x80A4D84u: goto L_80A4D84;
    default: goto bad;
    }
L_80A4D7C: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A4D7E: cyc -= 2; CMP(r1, 0x10u);
L_80A4D80: cyc -= 2; if (!fc || fz) { pc = 0x80A4D6Cu; goto out; }
L_80A4D82: cyc -= 2; r0 = 0x11u; NZ(r0);
L_80A4D84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4D86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8932(void)
{
    REGS();
    switch (pc) {
    case 0x80A4D88u: goto L_80A4D88;
    case 0x80A4D8Au: goto L_80A4D8A;
    case 0x80A4D8Cu: goto L_80A4D8C;
    case 0x80A4D8Eu: goto L_80A4D8E;
    case 0x80A4D90u: goto L_80A4D90;
    case 0x80A4D92u: goto L_80A4D92;
    case 0x80A4D94u: goto L_80A4D94;
    case 0x80A4D96u: goto L_80A4D96;
    case 0x80A4D98u: goto L_80A4D98;
    case 0x80A4D9Au: goto L_80A4D9A;
    case 0x80A4D9Cu: goto L_80A4D9C;
    case 0x80A4D9Eu: goto L_80A4D9E;
    default: goto bad;
    }
L_80A4D88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A4D8A: cyc -= 2; r1 = 0x8128330u;
L_80A4D8C: cyc -= 2; r0 = 0x2000080u;
L_80A4D8E: cyc -= 2; r0 = rd8(r0 + 5);
L_80A4D90: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A4D92: cyc -= 2; ADDS(r0, r0, r1);
L_80A4D94: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A4D96: cyc -= 2; r14 = 0x8000D9Au;
L_80A4D98: cyc -= 2; { u32 t = r14 + 416; r14 = 0x80A4D9Bu; pc = t & ~1u; goto out; }
L_80A4D9A: cyc -= 2; r14 = 0x80A4D9Eu;
L_80A4D9C: cyc -= 2; { u32 t = r14 + 618; r14 = 0x80A4D9Fu; pc = t & ~1u; goto out; }
L_80A4D9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4DA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8933(void)
{
    REGS();
    switch (pc) {
    case 0x80A4DA8u: goto L_80A4DA8;
    case 0x80A4DAAu: goto L_80A4DAA;
    case 0x80A4DACu: goto L_80A4DAC;
    case 0x80A4DAEu: goto L_80A4DAE;
    case 0x80A4DB0u: goto L_80A4DB0;
    case 0x80A4DB2u: goto L_80A4DB2;
    case 0x80A4DB4u: goto L_80A4DB4;
    case 0x80A4DB6u: goto L_80A4DB6;
    case 0x80A4DB8u: goto L_80A4DB8;
    case 0x80A4DBAu: goto L_80A4DBA;
    case 0x80A4DBCu: goto L_80A4DBC;
    case 0x80A4DBEu: goto L_80A4DBE;
    case 0x80A4DC0u: goto L_80A4DC0;
    case 0x80A4DC2u: goto L_80A4DC2;
    case 0x80A4DC4u: goto L_80A4DC4;
    case 0x80A4DC6u: goto L_80A4DC6;
    case 0x80A4DC8u: goto L_80A4DC8;
    case 0x80A4DCAu: goto L_80A4DCA;
    case 0x80A4DCCu: goto L_80A4DCC;
    case 0x80A4DCEu: goto L_80A4DCE;
    case 0x80A4DD0u: goto L_80A4DD0;
    case 0x80A4DD2u: goto L_80A4DD2;
    case 0x80A4DD4u: goto L_80A4DD4;
    case 0x80A4DD6u: goto L_80A4DD6;
    case 0x80A4DD8u: goto L_80A4DD8;
    case 0x80A4DDAu: goto L_80A4DDA;
    case 0x80A4DDCu: goto L_80A4DDC;
    case 0x80A4DDEu: goto L_80A4DDE;
    case 0x80A4DE0u: goto L_80A4DE0;
    case 0x80A4DE2u: goto L_80A4DE2;
    case 0x80A4DE4u: goto L_80A4DE4;
    case 0x80A4DE6u: goto L_80A4DE6;
    case 0x80A4DE8u: goto L_80A4DE8;
    case 0x80A4DEAu: goto L_80A4DEA;
    case 0x80A4DECu: goto L_80A4DEC;
    case 0x80A4DEEu: goto L_80A4DEE;
    case 0x80A4DF0u: goto L_80A4DF0;
    case 0x80A4DF2u: goto L_80A4DF2;
    case 0x80A4DF4u: goto L_80A4DF4;
    case 0x80A4DF6u: goto L_80A4DF6;
    case 0x80A4DF8u: goto L_80A4DF8;
    case 0x80A4DFAu: goto L_80A4DFA;
    case 0x80A4DFCu: goto L_80A4DFC;
    case 0x80A4DFEu: goto L_80A4DFE;
    case 0x80A4E00u: goto L_80A4E00;
    case 0x80A4E02u: goto L_80A4E02;
    case 0x80A4E04u: goto L_80A4E04;
    case 0x80A4E06u: goto L_80A4E06;
    case 0x80A4E08u: goto L_80A4E08;
    case 0x80A4E0Au: goto L_80A4E0A;
    case 0x80A4E0Cu: goto L_80A4E0C;
    case 0x80A4E0Eu: goto L_80A4E0E;
    case 0x80A4E10u: goto L_80A4E10;
    case 0x80A4E12u: goto L_80A4E12;
    case 0x80A4E14u: goto L_80A4E14;
    case 0x80A4E16u: goto L_80A4E16;
    case 0x80A4E18u: goto L_80A4E18;
    case 0x80A4E1Au: goto L_80A4E1A;
    case 0x80A4E1Cu: goto L_80A4E1C;
    case 0x80A4E1Eu: goto L_80A4E1E;
    case 0x80A4E20u: goto L_80A4E20;
    case 0x80A4E22u: goto L_80A4E22;
    case 0x80A4E24u: goto L_80A4E24;
    case 0x80A4E26u: goto L_80A4E26;
    case 0x80A4E28u: goto L_80A4E28;
    case 0x80A4E2Au: goto L_80A4E2A;
    case 0x80A4E2Cu: goto L_80A4E2C;
    case 0x80A4E2Eu: goto L_80A4E2E;
    case 0x80A4E30u: goto L_80A4E30;
    default: goto bad;
    }
L_80A4DA8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A4DAA: cyc -= 2; r4 = 0x2000080u;
L_80A4DAC: cyc -= 2; r0 = 0x8128338u;
L_80A4DAE: cyc -= 2; w32(r4 + 12, r0);
L_80A4DB0: cyc -= 2; r0 = 0x812833Cu;
L_80A4DB2: cyc -= 2; r14 = 0x80A5DB6u;
L_80A4DB4: cyc -= 2; { u32 t = r14 + 2798; r14 = 0x80A4DB7u; pc = t & ~1u; goto out; }
L_80A4DB6: cyc -= 2; r6 = 0x6u; NZ(r6);
L_80A4DB8: cyc -= 2; r5 = 0x34u; NZ(r5);
L_80A4DBA: cyc -= 2; ADDS(r7, r4, 0x0u);
L_80A4DBC: cyc -= 2; ADDS(r7, r7, 0x10u);
L_80A4DBE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4DC0: cyc -= 2; r14 = 0x807BDC4u;
L_80A4DC2: cyc -= 2; { u32 t = r14 + 1764; r14 = 0x80A4DC5u; pc = t & ~1u; goto out; }
L_80A4DC4: cyc -= 2; CMP(r0, 0x1u);
L_80A4DC6: cyc -= 2; if (!fz) goto L_80A4DFE;
L_80A4DC8: cyc -= 2; r1 = 0x80FCAF8u;
L_80A4DCA: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4DCC: cyc -= 2; ADDS(r0, r0, r1);
L_80A4DCE: cyc -= 2; r1 = rd8(r0 + 0);
L_80A4DD0: cyc -= 2; CMP(r1, 0x3u);
L_80A4DD2: cyc -= 2; if (!fz) goto L_80A4DDC;
L_80A4DD4: cyc -= 2; r0 = rd8(r4 + 19);
L_80A4DD6: cyc -= 2; CMP(r0, 0x0u);
L_80A4DD8: cyc -= 2; if (fz) goto L_80A4DDC;
L_80A4DDA: cyc -= 2; r1 = 0x63u; NZ(r1);
L_80A4DDC: cyc -= 2; CMP(r1, 0x63u);
L_80A4DDE: cyc -= 2; if (fz) goto L_80A4DFE;
L_80A4DE0: cyc -= 2; CMP(r1, 0x1u);
L_80A4DE2: cyc -= 2; if (!fz) goto L_80A4DEC;
L_80A4DE4: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A4DE6: cyc -= 2; CMP(r1, 0x7u);
L_80A4DE8: cyc -= 2; if (fc && !fz) goto L_80A4DEC;
L_80A4DEA: cyc -= 2; ADDS(r6, r1, 0x1u);
L_80A4DEC: cyc -= 2; ADDS(r0, r1, r7);
L_80A4DEE: cyc -= 2; w8(r0 + 0, r5);
L_80A4DF0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A4DF2: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80A4DF4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A4DF6: cyc -= 2; ADDS(r1, r1, r0);
L_80A4DF8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A4DFA: cyc -= 2; r14 = 0x80A4DFEu;
L_80A4DFC: cyc -= 2; { u32 t = r14 + 2366; r14 = 0x80A4DFFu; pc = t & ~1u; goto out; }
L_80A4DFE: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A4E00: cyc -= 2; CMP(r5, 0x46u);
L_80A4E02: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A4DBEu; goto out; } goto L_80A4DBE; }
L_80A4E04: cyc -= 2; r0 = 0x3Du; NZ(r0);
L_80A4E06: cyc -= 2; r14 = 0x807BE0Au;
L_80A4E08: cyc -= 2; { u32 t = r14 + 1694; r14 = 0x80A4E0Bu; pc = t & ~1u; goto out; }
L_80A4E0A: cyc -= 2; CMP(r0, 0x0u);
L_80A4E0C: cyc -= 2; if (!fz) { pc = 0x80A4E5Eu; goto out; }
L_80A4E0E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A4E10: cyc -= 2; r0 = 0x67u; NZ(r0);
L_80A4E12: cyc -= 2; r14 = 0x807BE16u;
L_80A4E14: cyc -= 2; { u32 t = r14 + 1682; r14 = 0x80A4E17u; pc = t & ~1u; goto out; }
L_80A4E16: cyc -= 2; CMP(r0, 0x0u);
L_80A4E18: cyc -= 2; if (fz) { pc = 0x80A4E5Au; goto out; }
L_80A4E1A: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A4E1C: cyc -= 2; r1 = 0x2002B6Bu;
L_80A4E1E: cyc -= 2; ADDS(r0, r4, r1);
L_80A4E20: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4E22: cyc -= 2; ADDS(r5, r5, r0);
L_80A4E24: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A4E26: cyc -= 2; CMP(r4, 0x12u);
L_80A4E28: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A4E1Eu; goto out; } goto L_80A4E1E; }
L_80A4E2A: cyc -= 2; CMP(r5, 0x4Fu);
L_80A4E2C: cyc -= 2; if (fz || fn != fv) { pc = 0x80A4E48u; goto out; }
L_80A4E2E: cyc -= 2; r5 = 0x4u; NZ(r5);
L_80A4E30: cyc -= 2; { pc = 0x80A4E5Au; goto out; }
    pc = 0x80A4E32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8934(void)
{
    REGS();
    switch (pc) {
    case 0x80A4E48u: goto L_80A4E48;
    case 0x80A4E4Au: goto L_80A4E4A;
    case 0x80A4E4Cu: goto L_80A4E4C;
    case 0x80A4E4Eu: goto L_80A4E4E;
    case 0x80A4E50u: goto L_80A4E50;
    case 0x80A4E52u: goto L_80A4E52;
    case 0x80A4E54u: goto L_80A4E54;
    case 0x80A4E56u: goto L_80A4E56;
    case 0x80A4E58u: goto L_80A4E58;
    case 0x80A4E5Au: goto L_80A4E5A;
    case 0x80A4E5Cu: goto L_80A4E5C;
    case 0x80A4E5Eu: goto L_80A4E5E;
    case 0x80A4E60u: goto L_80A4E60;
    case 0x80A4E62u: goto L_80A4E62;
    case 0x80A4E64u: goto L_80A4E64;
    case 0x80A4E66u: goto L_80A4E66;
    case 0x80A4E68u: goto L_80A4E68;
    case 0x80A4E6Au: goto L_80A4E6A;
    case 0x80A4E6Cu: goto L_80A4E6C;
    case 0x80A4E6Eu: goto L_80A4E6E;
    case 0x80A4E70u: goto L_80A4E70;
    case 0x80A4E72u: goto L_80A4E72;
    case 0x80A4E74u: goto L_80A4E74;
    case 0x80A4E76u: goto L_80A4E76;
    case 0x80A4E78u: goto L_80A4E78;
    case 0x80A4E7Au: goto L_80A4E7A;
    case 0x80A4E7Cu: goto L_80A4E7C;
    case 0x80A4E7Eu: goto L_80A4E7E;
    case 0x80A4E80u: goto L_80A4E80;
    case 0x80A4E82u: goto L_80A4E82;
    case 0x80A4E84u: goto L_80A4E84;
    case 0x80A4E86u: goto L_80A4E86;
    case 0x80A4E88u: goto L_80A4E88;
    case 0x80A4E8Au: goto L_80A4E8A;
    case 0x80A4E8Cu: goto L_80A4E8C;
    case 0x80A4E8Eu: goto L_80A4E8E;
    case 0x80A4E90u: goto L_80A4E90;
    case 0x80A4E92u: goto L_80A4E92;
    case 0x80A4E94u: goto L_80A4E94;
    case 0x80A4E96u: goto L_80A4E96;
    case 0x80A4E98u: goto L_80A4E98;
    case 0x80A4E9Au: goto L_80A4E9A;
    case 0x80A4E9Cu: goto L_80A4E9C;
    case 0x80A4E9Eu: goto L_80A4E9E;
    case 0x80A4EA0u: goto L_80A4EA0;
    case 0x80A4EA2u: goto L_80A4EA2;
    case 0x80A4EA4u: goto L_80A4EA4;
    case 0x80A4EA6u: goto L_80A4EA6;
    case 0x80A4EA8u: goto L_80A4EA8;
    default: goto bad;
    }
L_80A4E48: cyc -= 2; CMP(r5, 0x27u);
L_80A4E4A: cyc -= 2; if (fz || fn != fv) goto L_80A4E50;
L_80A4E4C: cyc -= 2; r5 = 0x3u; NZ(r5);
L_80A4E4E: cyc -= 2; goto L_80A4E5A;
L_80A4E50: cyc -= 2; CMP(r5, 0x9u);
L_80A4E52: cyc -= 2; if (fz || fn != fv) goto L_80A4E58;
L_80A4E54: cyc -= 2; r5 = 0x2u; NZ(r5);
L_80A4E56: cyc -= 2; goto L_80A4E5A;
L_80A4E58: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A4E5A: cyc -= 2; r0 = 0x2000080u;
L_80A4E5C: cyc -= 2; w8(r0 + 16, r5);
L_80A4E5E: cyc -= 2; r0 = 0x2000080u;
L_80A4E60: cyc -= 2; r1 = 0x2002A40u;
L_80A4E62: cyc -= 2; ADDS(r1, r1, 0xA9u);
L_80A4E64: cyc -= 2; r1 = rd8(r1 + 0);
L_80A4E66: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A4E68: cyc -= 2; w8(r0 + 17, r1);
L_80A4E6A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A4E6C: cyc -= 2; r4 = 0x48u; NZ(r4);
L_80A4E6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A4E70: cyc -= 2; r14 = 0x807BE74u;
L_80A4E72: cyc -= 2; { u32 t = r14 + 1588; r14 = 0x80A4E75u; pc = t & ~1u; goto out; }
L_80A4E74: cyc -= 2; CMP(r0, 0x0u);
L_80A4E76: cyc -= 2; if (fz) goto L_80A4E7A;
L_80A4E78: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A4E7A: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A4E7C: cyc -= 2; CMP(r4, 0x4Fu);
L_80A4E7E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A4E6Eu; goto out; } goto L_80A4E6E; }
L_80A4E80: cyc -= 2; r4 = 0x2000080u;
L_80A4E82: cyc -= 2; w8(r4 + 18, r5);
L_80A4E84: cyc -= 2; r0 = 0x3Eu; NZ(r0);
L_80A4E86: cyc -= 2; r14 = 0x807BE8Au;
L_80A4E88: cyc -= 2; { u32 t = r14 + 1566; r14 = 0x80A4E8Bu; pc = t & ~1u; goto out; }
L_80A4E8A: cyc -= 2; CMP(r0, 0x0u);
L_80A4E8C: cyc -= 2; if (!fz) goto L_80A4E9C;
L_80A4E8E: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80A4E90: cyc -= 2; r14 = 0x807BE94u;
L_80A4E92: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x80A4E95u; pc = t & ~1u; goto out; }
L_80A4E94: cyc -= 2; CMP(r0, 0x0u);
L_80A4E96: cyc -= 2; if (fz) goto L_80A4E9C;
L_80A4E98: cyc -= 2; r0 = 0x3Fu; NZ(r0);
L_80A4E9A: cyc -= 2; w8(r4 + 19, r0);
L_80A4E9C: cyc -= 2; r1 = 0x2000080u;
L_80A4E9E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A4EA0: cyc -= 2; w8(r1 + 20, r0);
L_80A4EA2: cyc -= 2; w8(r1 + 21, r0);
L_80A4EA4: cyc -= 2; r14 = 0x80A5EA8u;
L_80A4EA6: cyc -= 2; { u32 t = r14 + 2660; r14 = 0x80A4EA9u; pc = t & ~1u; goto out; }
L_80A4EA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A4EAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8935(void)
{
    REGS();
    switch (pc) {
    case 0x80A4EB4u: goto L_80A4EB4;
    case 0x80A4EB6u: goto L_80A4EB6;
    case 0x80A4EB8u: goto L_80A4EB8;
    case 0x80A4EBAu: goto L_80A4EBA;
    case 0x80A4EBCu: goto L_80A4EBC;
    case 0x80A4EBEu: goto L_80A4EBE;
    case 0x80A4EC0u: goto L_80A4EC0;
    case 0x80A4EC2u: goto L_80A4EC2;
    case 0x80A4EC4u: goto L_80A4EC4;
    case 0x80A4EC6u: goto L_80A4EC6;
    case 0x80A4EC8u: goto L_80A4EC8;
    case 0x80A4ECAu: goto L_80A4ECA;
    case 0x80A4ECCu: goto L_80A4ECC;
    case 0x80A4ECEu: goto L_80A4ECE;
    case 0x80A4ED0u: goto L_80A4ED0;
    case 0x80A4ED2u: goto L_80A4ED2;
    case 0x80A4ED4u: goto L_80A4ED4;
    case 0x80A4ED6u: goto L_80A4ED6;
    case 0x80A4ED8u: goto L_80A4ED8;
    case 0x80A4EDAu: goto L_80A4EDA;
    case 0x80A4EDCu: goto L_80A4EDC;
    case 0x80A4EDEu: goto L_80A4EDE;
    case 0x80A4EE0u: goto L_80A4EE0;
    default: goto bad;
    }
L_80A4EB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A4EB6: cyc -= 2; r14 = 0x80A3EBAu;
L_80A4EB8: cyc -= 2; { u32 t = r14 + 2894; r14 = 0x80A4EBBu; pc = t & ~1u; goto out; }
L_80A4EBA: cyc -= 2; CMP(r0, 0x0u);
L_80A4EBC: cyc -= 2; if (!fz) goto L_80A4EC0;
L_80A4EBE: cyc -= 2; { pc = 0x80A5004u; goto out; }
L_80A4EC0: cyc -= 2; r2 = 0x2000080u;
L_80A4EC2: cyc -= 2; r0 = 0x8128338u;
L_80A4EC4: cyc -= 2; w32(r2 + 12, r0);
L_80A4EC6: cyc -= 2; r0 = rd8(r2 + 3);
L_80A4EC8: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4ECA: cyc -= 2; r1 = 0x812834Cu;
L_80A4ECC: cyc -= 2; ADDS(r4, r0, r1);
L_80A4ECE: cyc -= 2; r3 = 0xFFu; NZ(r3);
L_80A4ED0: cyc -= 2; r0 = 0x3000FF0u;
L_80A4ED2: cyc -= 2; r1 = ldr16(r0 + 4);
L_80A4ED4: cyc -= 2; CMP(r1, 0x20u);
L_80A4ED6: cyc -= 2; if (fz) { pc = 0x80A4F06u; goto out; }
L_80A4ED8: cyc -= 2; CMP(r1, 0x20u);
L_80A4EDA: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A4EF4u; goto out; }
L_80A4EDC: cyc -= 2; CMP(r1, 0x10u);
L_80A4EDE: cyc -= 2; if (fz) { pc = 0x80A4F0Au; goto out; }
L_80A4EE0: cyc -= 2; { pc = 0x80A4F0Cu; goto out; }
    pc = 0x80A4EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8936(void)
{
    REGS();
    switch (pc) {
    case 0x80A4EF4u: goto L_80A4EF4;
    case 0x80A4EF6u: goto L_80A4EF6;
    case 0x80A4EF8u: goto L_80A4EF8;
    case 0x80A4EFAu: goto L_80A4EFA;
    case 0x80A4EFCu: goto L_80A4EFC;
    case 0x80A4EFEu: goto L_80A4EFE;
    case 0x80A4F00u: goto L_80A4F00;
    case 0x80A4F02u: goto L_80A4F02;
    case 0x80A4F04u: goto L_80A4F04;
    case 0x80A4F06u: goto L_80A4F06;
    case 0x80A4F08u: goto L_80A4F08;
    case 0x80A4F0Au: goto L_80A4F0A;
    case 0x80A4F0Cu: goto L_80A4F0C;
    case 0x80A4F0Eu: goto L_80A4F0E;
    case 0x80A4F10u: goto L_80A4F10;
    case 0x80A4F12u: goto L_80A4F12;
    case 0x80A4F14u: goto L_80A4F14;
    case 0x80A4F16u: goto L_80A4F16;
    case 0x80A4F18u: goto L_80A4F18;
    case 0x80A4F1Au: goto L_80A4F1A;
    default: goto bad;
    }
L_80A4EF4: cyc -= 2; CMP(r1, 0x40u);
L_80A4EF6: cyc -= 2; if (fz) goto L_80A4EFE;
L_80A4EF8: cyc -= 2; CMP(r1, 0x80u);
L_80A4EFA: cyc -= 2; if (fz) goto L_80A4F02;
L_80A4EFC: cyc -= 2; goto L_80A4F0C;
L_80A4EFE: cyc -= 2; r3 = rd8(r4 + 0);
L_80A4F00: cyc -= 2; goto L_80A4F0C;
L_80A4F02: cyc -= 2; r3 = rd8(r4 + 1);
L_80A4F04: cyc -= 2; goto L_80A4F0C;
L_80A4F06: cyc -= 2; r3 = rd8(r4 + 2);
L_80A4F08: cyc -= 2; goto L_80A4F0C;
L_80A4F0A: cyc -= 2; r3 = rd8(r4 + 3);
L_80A4F0C: cyc -= 2; CMP(r3, 0xFFu);
L_80A4F0E: cyc -= 2; if (fz) { pc = 0x80A4F20u; goto out; }
L_80A4F10: cyc -= 2; r0 = 0x2000080u;
L_80A4F12: cyc -= 2; w8(r0 + 3, r3);
L_80A4F14: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A4F16: cyc -= 2; r14 = 0x80A1F1Au;
L_80A4F18: cyc -= 2; { u32 t = r14 + 2918; r14 = 0x80A4F1Bu; pc = t & ~1u; goto out; }
L_80A4F1A: cyc -= 2; { pc = 0x80A4F72u; goto out; }
    pc = 0x80A4F1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8937(void)
{
    REGS();
    switch (pc) {
    case 0x80A4F20u: goto L_80A4F20;
    case 0x80A4F22u: goto L_80A4F22;
    case 0x80A4F24u: goto L_80A4F24;
    case 0x80A4F26u: goto L_80A4F26;
    case 0x80A4F28u: goto L_80A4F28;
    case 0x80A4F2Au: goto L_80A4F2A;
    case 0x80A4F2Cu: goto L_80A4F2C;
    case 0x80A4F2Eu: goto L_80A4F2E;
    case 0x80A4F30u: goto L_80A4F30;
    case 0x80A4F32u: goto L_80A4F32;
    case 0x80A4F34u: goto L_80A4F34;
    case 0x80A4F36u: goto L_80A4F36;
    case 0x80A4F38u: goto L_80A4F38;
    case 0x80A4F3Au: goto L_80A4F3A;
    case 0x80A4F3Cu: goto L_80A4F3C;
    case 0x80A4F3Eu: goto L_80A4F3E;
    case 0x80A4F40u: goto L_80A4F40;
    case 0x80A4F42u: goto L_80A4F42;
    case 0x80A4F44u: goto L_80A4F44;
    case 0x80A4F46u: goto L_80A4F46;
    case 0x80A4F48u: goto L_80A4F48;
    case 0x80A4F4Au: goto L_80A4F4A;
    case 0x80A4F4Cu: goto L_80A4F4C;
    case 0x80A4F4Eu: goto L_80A4F4E;
    case 0x80A4F50u: goto L_80A4F50;
    case 0x80A4F52u: goto L_80A4F52;
    case 0x80A4F54u: goto L_80A4F54;
    case 0x80A4F56u: goto L_80A4F56;
    default: goto bad;
    }
L_80A4F20: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A4F22: cyc -= 2; CMP(r0, 0x1u);
L_80A4F24: cyc -= 2; if (!fz) { pc = 0x80A4F72u; goto out; }
L_80A4F26: cyc -= 2; r3 = rd8(r2 + 3);
L_80A4F28: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A4F2A: cyc -= 2; CMP(r3, 0x2u);
L_80A4F2C: cyc -= 2; if (fz) goto L_80A4F42;
L_80A4F2E: cyc -= 2; CMP(r3, 0x2u);
L_80A4F30: cyc -= 2; if (fc && !fz) goto L_80A4F38;
L_80A4F32: cyc -= 2; CMP(r3, 0x0u);
L_80A4F34: cyc -= 2; if (fz) goto L_80A4F42;
L_80A4F36: cyc -= 2; { pc = 0x80A4F62u; goto out; }
L_80A4F38: cyc -= 2; CMP(r3, 0x4u);
L_80A4F3A: cyc -= 2; if (fz) { pc = 0x80A4F5Cu; goto out; }
L_80A4F3C: cyc -= 2; CMP(r3, 0x5u);
L_80A4F3E: cyc -= 2; if (fz) { pc = 0x80A4F60u; goto out; }
L_80A4F40: cyc -= 2; { pc = 0x80A4F62u; goto out; }
L_80A4F42: cyc -= 2; r0 = 0x2000080u;
L_80A4F44: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A4F46: cyc -= 2; ADDS(r0, r3, r0);
L_80A4F48: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4F4A: cyc -= 2; CMP(r0, 0x0u);
L_80A4F4C: cyc -= 2; if (fz) { pc = 0x80A4F62u; goto out; }
L_80A4F4E: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A4F50: cyc -= 2; CMP(r3, 0x0u);
L_80A4F52: cyc -= 2; if (!fz) { pc = 0x80A4F62u; goto out; }
L_80A4F54: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A4F56: cyc -= 2; { pc = 0x80A4F66u; goto out; }
    pc = 0x80A4F58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8938(void)
{
    REGS();
    switch (pc) {
    case 0x80A4F5Cu: goto L_80A4F5C;
    case 0x80A4F5Eu: goto L_80A4F5E;
    case 0x80A4F60u: goto L_80A4F60;
    case 0x80A4F62u: goto L_80A4F62;
    case 0x80A4F64u: goto L_80A4F64;
    case 0x80A4F66u: goto L_80A4F66;
    case 0x80A4F68u: goto L_80A4F68;
    case 0x80A4F6Au: goto L_80A4F6A;
    case 0x80A4F6Cu: goto L_80A4F6C;
    case 0x80A4F6Eu: goto L_80A4F6E;
    case 0x80A4F70u: goto L_80A4F70;
    case 0x80A4F72u: goto L_80A4F72;
    case 0x80A4F74u: goto L_80A4F74;
    case 0x80A4F76u: goto L_80A4F76;
    case 0x80A4F78u: goto L_80A4F78;
    case 0x80A4F7Au: goto L_80A4F7A;
    case 0x80A4F7Cu: goto L_80A4F7C;
    case 0x80A4F7Eu: goto L_80A4F7E;
    case 0x80A4F80u: goto L_80A4F80;
    case 0x80A4F82u: goto L_80A4F82;
    case 0x80A4F84u: goto L_80A4F84;
    case 0x80A4F86u: goto L_80A4F86;
    case 0x80A4F88u: goto L_80A4F88;
    case 0x80A4F8Au: goto L_80A4F8A;
    case 0x80A4F8Cu: goto L_80A4F8C;
    case 0x80A4F8Eu: goto L_80A4F8E;
    case 0x80A4F90u: goto L_80A4F90;
    default: goto bad;
    }
L_80A4F5C: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80A4F5E: cyc -= 2; goto L_80A4F66;
L_80A4F60: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A4F62: cyc -= 2; CMP(r1, 0x0u);
L_80A4F64: cyc -= 2; if (fz) goto L_80A4F72;
L_80A4F66: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A4F68: cyc -= 2; r14 = 0x80A3F6Cu;
L_80A4F6A: cyc -= 2; { u32 t = r14 + 1840; r14 = 0x80A4F6Du; pc = t & ~1u; goto out; }
L_80A4F6C: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80A4F6E: cyc -= 2; r14 = 0x80A1F72u;
L_80A4F70: cyc -= 2; { u32 t = r14 + 2830; r14 = 0x80A4F73u; pc = t & ~1u; goto out; }
L_80A4F72: cyc -= 2; r0 = 0x2000080u;
L_80A4F74: cyc -= 2; r1 = rd8(r0 + 3);
L_80A4F76: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A4F78: cyc -= 2; CMP(r1, 0x0u);
L_80A4F7A: cyc -= 2; if (fz) goto L_80A4F80;
L_80A4F7C: cyc -= 2; CMP(r1, 0x2u);
L_80A4F7E: cyc -= 2; if (!fz) { pc = 0x80A4F9Cu; goto out; }
L_80A4F80: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A4F82: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A4F84: cyc -= 2; ADDS(r0, r1, r0);
L_80A4F86: cyc -= 2; r0 = rd8(r0 + 0);
L_80A4F88: cyc -= 2; CMP(r0, 0x0u);
L_80A4F8A: cyc -= 2; if (fz) { pc = 0x80A4F9Cu; goto out; }
L_80A4F8C: cyc -= 2; r1 = 0x200AF00u;
L_80A4F8E: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A4F90: cyc -= 2; { pc = 0x80A4FA0u; goto out; }
    pc = 0x80A4F92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8939(void)
{
    REGS();
    switch (pc) {
    case 0x80A4F9Cu: goto L_80A4F9C;
    case 0x80A4F9Eu: goto L_80A4F9E;
    case 0x80A4FA0u: goto L_80A4FA0;
    case 0x80A4FA2u: goto L_80A4FA2;
    case 0x80A4FA4u: goto L_80A4FA4;
    case 0x80A4FA6u: goto L_80A4FA6;
    case 0x80A4FA8u: goto L_80A4FA8;
    case 0x80A4FAAu: goto L_80A4FAA;
    case 0x80A4FACu: goto L_80A4FAC;
    case 0x80A4FAEu: goto L_80A4FAE;
    case 0x80A4FB0u: goto L_80A4FB0;
    case 0x80A4FB2u: goto L_80A4FB2;
    case 0x80A4FB4u: goto L_80A4FB4;
    case 0x80A4FB6u: goto L_80A4FB6;
    case 0x80A4FB8u: goto L_80A4FB8;
    case 0x80A4FBAu: goto L_80A4FBA;
    case 0x80A4FBCu: goto L_80A4FBC;
    default: goto bad;
    }
L_80A4F9C: cyc -= 2; r1 = 0x200AF00u;
L_80A4F9E: cyc -= 2; r0 = 0xFFF0u;
L_80A4FA0: cyc -= 2; w16(r1 + 28, r0);
L_80A4FA2: cyc -= 2; r3 = rd8(r2 + 3);
L_80A4FA4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A4FA6: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A4FA8: cyc -= 2; ADDS(r0, r3, r0);
L_80A4FAA: cyc -= 2; r2 = rd8(r0 + 0);
L_80A4FAC: cyc -= 2; CMP(r2, 0x0u);
L_80A4FAE: cyc -= 2; if (fz) { pc = 0x80A4FFAu; goto out; }
L_80A4FB0: cyc -= 2; CMP(r3, 0x5u);
L_80A4FB2: cyc -= 2; if (fc && !fz) { pc = 0x80A4FFAu; goto out; }
L_80A4FB4: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A4FB6: cyc -= 2; r1 = 0x80A4FCCu;
L_80A4FB8: cyc -= 2; ADDS(r0, r0, r1);
L_80A4FBA: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A4FBC: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80A4FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8940(void)
{
    REGS();
    switch (pc) {
    case 0x80A4FE4u: goto L_80A4FE4;
    case 0x80A4FE6u: goto L_80A4FE6;
    case 0x80A4FE8u: goto L_80A4FE8;
    case 0x80A4FEAu: goto L_80A4FEA;
    case 0x80A4FECu: goto L_80A4FEC;
    case 0x80A4FEEu: goto L_80A4FEE;
    case 0x80A4FF0u: goto L_80A4FF0;
    case 0x80A4FF2u: goto L_80A4FF2;
    case 0x80A4FF4u: goto L_80A4FF4;
    case 0x80A4FF6u: goto L_80A4FF6;
    case 0x80A4FF8u: goto L_80A4FF8;
    case 0x80A4FFAu: goto L_80A4FFA;
    case 0x80A4FFCu: goto L_80A4FFC;
    case 0x80A4FFEu: goto L_80A4FFE;
    case 0x80A5000u: goto L_80A5000;
    case 0x80A5002u: goto L_80A5002;
    case 0x80A5004u: goto L_80A5004;
    default: goto bad;
    }
L_80A4FE4: cyc -= 2; CMP(r2, 0x3Du);
L_80A4FE6: cyc -= 2; if (fz) goto L_80A4FFA;
L_80A4FE8: cyc -= 2; r2 = 0x67u; NZ(r2);
L_80A4FEA: cyc -= 2; goto L_80A4FFA;
L_80A4FEC: cyc -= 2; r2 = 0x63u; NZ(r2);
L_80A4FEE: cyc -= 2; goto L_80A4FFA;
L_80A4FF0: cyc -= 2; r2 = 0x70u; NZ(r2);
L_80A4FF2: cyc -= 2; goto L_80A4FFA;
L_80A4FF4: cyc -= 2; r2 = 0x74u; NZ(r2);
L_80A4FF6: cyc -= 2; goto L_80A4FFA;
L_80A4FF8: cyc -= 2; r2 = 0x73u; NZ(r2);
L_80A4FFA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A4FFC: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A4FFE: cyc -= 2; ADDS(r0, r2, r0);
L_80A5000: cyc -= 2; r14 = 0x80A6004u;
L_80A5002: cyc -= 2; { u32 t = r14 + 1888; r14 = 0x80A5005u; pc = t & ~1u; goto out; }
L_80A5004: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8941(void)
{
    REGS();
    switch (pc) {
    case 0x80A5008u: goto L_80A5008;
    case 0x80A500Au: goto L_80A500A;
    case 0x80A500Cu: goto L_80A500C;
    case 0x80A500Eu: goto L_80A500E;
    case 0x80A5010u: goto L_80A5010;
    case 0x80A5012u: goto L_80A5012;
    case 0x80A5014u: goto L_80A5014;
    case 0x80A5016u: goto L_80A5016;
    case 0x80A5018u: goto L_80A5018;
    case 0x80A501Au: goto L_80A501A;
    case 0x80A501Cu: goto L_80A501C;
    case 0x80A501Eu: goto L_80A501E;
    case 0x80A5020u: goto L_80A5020;
    case 0x80A5022u: goto L_80A5022;
    case 0x80A5024u: goto L_80A5024;
    case 0x80A5026u: goto L_80A5026;
    case 0x80A5028u: goto L_80A5028;
    case 0x80A502Au: goto L_80A502A;
    case 0x80A502Cu: goto L_80A502C;
    case 0x80A502Eu: goto L_80A502E;
    case 0x80A5030u: goto L_80A5030;
    case 0x80A5032u: goto L_80A5032;
    case 0x80A5034u: goto L_80A5034;
    case 0x80A5036u: goto L_80A5036;
    case 0x80A5038u: goto L_80A5038;
    case 0x80A503Au: goto L_80A503A;
    case 0x80A503Cu: goto L_80A503C;
    case 0x80A503Eu: goto L_80A503E;
    case 0x80A5040u: goto L_80A5040;
    case 0x80A5042u: goto L_80A5042;
    case 0x80A5044u: goto L_80A5044;
    case 0x80A5046u: goto L_80A5046;
    case 0x80A5048u: goto L_80A5048;
    case 0x80A504Au: goto L_80A504A;
    case 0x80A504Cu: goto L_80A504C;
    case 0x80A504Eu: goto L_80A504E;
    case 0x80A5050u: goto L_80A5050;
    case 0x80A5052u: goto L_80A5052;
    case 0x80A5054u: goto L_80A5054;
    case 0x80A5056u: goto L_80A5056;
    case 0x80A5058u: goto L_80A5058;
    case 0x80A505Au: goto L_80A505A;
    case 0x80A505Cu: goto L_80A505C;
    case 0x80A505Eu: goto L_80A505E;
    case 0x80A5060u: goto L_80A5060;
    case 0x80A5062u: goto L_80A5062;
    case 0x80A5064u: goto L_80A5064;
    case 0x80A5066u: goto L_80A5066;
    case 0x80A5068u: goto L_80A5068;
    case 0x80A506Au: goto L_80A506A;
    case 0x80A506Cu: goto L_80A506C;
    case 0x80A506Eu: goto L_80A506E;
    case 0x80A5070u: goto L_80A5070;
    case 0x80A5072u: goto L_80A5072;
    case 0x80A5074u: goto L_80A5074;
    case 0x80A5076u: goto L_80A5076;
    case 0x80A5078u: goto L_80A5078;
    case 0x80A507Au: goto L_80A507A;
    case 0x80A507Cu: goto L_80A507C;
    case 0x80A507Eu: goto L_80A507E;
    case 0x80A5080u: goto L_80A5080;
    case 0x80A5082u: goto L_80A5082;
    case 0x80A5084u: goto L_80A5084;
    case 0x80A5086u: goto L_80A5086;
    case 0x80A5088u: goto L_80A5088;
    case 0x80A508Au: goto L_80A508A;
    case 0x80A508Cu: goto L_80A508C;
    case 0x80A508Eu: goto L_80A508E;
    case 0x80A5090u: goto L_80A5090;
    case 0x80A5092u: goto L_80A5092;
    case 0x80A5094u: goto L_80A5094;
    case 0x80A5096u: goto L_80A5096;
    case 0x80A5098u: goto L_80A5098;
    case 0x80A509Au: goto L_80A509A;
    case 0x80A509Cu: goto L_80A509C;
    case 0x80A509Eu: goto L_80A509E;
    case 0x80A50A0u: goto L_80A50A0;
    case 0x80A50A2u: goto L_80A50A2;
    case 0x80A50A4u: goto L_80A50A4;
    default: goto bad;
    }
L_80A5008: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A500A: cyc -= 2; r7 = r9;
L_80A500C: cyc -= 2; r6 = r8_;
L_80A500E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A5010: cyc -= 2; r2 = 0x3001010u;
L_80A5012: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A5014: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A5016: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5018: cyc -= 2; w16(r2 + 4, r0);
L_80A501A: cyc -= 2; w16(r2 + 6, r1);
L_80A501C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A501E: cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_80A5020: cyc -= 2; r0 = rd8(r0 + 7);
L_80A5022: cyc -= 2; r1 = 0x81283CCu;
L_80A5024: cyc -= 2; r9 = r1;
L_80A5026: cyc -= 2; CMP(r0, 0x0u);
L_80A5028: cyc -= 2; if (!fz) goto L_80A502E;
L_80A502A: cyc -= 2; r3 = 0x812834Cu;
L_80A502C: cyc -= 2; r9 = r3;
L_80A502E: cyc -= 2; r0 = 0x2000080u;
L_80A5030: cyc -= 2; r0 = rd8(r0 + 3);
L_80A5032: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5034: cyc -= 2; r1 = r9;
L_80A5036: cyc -= 2; ADDS(r3, r1, r0);
L_80A5038: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A503A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A503C: cyc -= 2; w16(r2 + 8, r0);
L_80A503E: cyc -= 2; r0 = rd8(r3 + 6);
L_80A5040: cyc -= 2; w16(r2 + 0, r0);
L_80A5042: cyc -= 2; r0 = rd8(r3 + 7);
L_80A5044: cyc -= 2; w16(r2 + 2, r0);
L_80A5046: cyc -= 2; r2 = rd8(r3 + 4);
L_80A5048: cyc -= 2; r0 = 0x3001000u;
L_80A504A: cyc -= 2; r1 = ldr16(r0 + 12);
L_80A504C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A504E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5050: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A5052: cyc -= 2; ADDS(r1, r1, 0xAu);
L_80A5054: cyc -= 2; CMP(r0, 0x0u);
L_80A5056: cyc -= 2; if (!fz) goto L_80A505A;
L_80A5058: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A505A: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A505C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A505E: cyc -= 2; r14 = 0x80AD062u;
L_80A5060: cyc -= 2; { u32 t = r14 + 342; r14 = 0x80A5063u; pc = t & ~1u; goto out; }
L_80A5062: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A5064: cyc -= 2; r8_ = r3;
L_80A5066: cyc -= 2; r7 = r9;
L_80A5068: cyc -= 2; ADDS(r7, r7, 0x5u);
L_80A506A: cyc -= 2; r0 = 0x2000080u;
L_80A506C: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A506E: cyc -= 2; r1 = r8_;
L_80A5070: cyc -= 2; ADDS(r6, r1, r0);
L_80A5072: cyc -= 2; r1 = rd8(r6 + 0);
L_80A5074: cyc -= 2; CMP(r1, 0x0u);
L_80A5076: cyc -= 2; if (fz) { pc = 0x80A50FAu; goto out; }
L_80A5078: cyc -= 2; r3 = r8_;
L_80A507A: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r5 = v << 3; NZ(r5); }
L_80A507C: cyc -= 2; r0 = r9;
L_80A507E: cyc -= 2; ADDS(r3, r0, r5);
L_80A5080: cyc -= 2; r4 = 0x3001010u;
L_80A5082: cyc -= 2; r0 = rd8(r7 + 1);
L_80A5084: cyc -= 2; w16(r4 + 0, r0);
L_80A5086: cyc -= 2; r2 = rd8(r7 + 2);
L_80A5088: cyc -= 2; w16(r4 + 2, r2);
L_80A508A: cyc -= 2; r0 = 0xE8u; NZ(r0);
L_80A508C: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80A508E: cyc -= 2; w16(r4 + 8, r0);
L_80A5090: cyc -= 2; CMP(r1, 0x33u);
L_80A5092: cyc -= 2; if (fc && !fz) { pc = 0x80A50CAu; goto out; }
L_80A5094: cyc -= 2; r1 = r8_;
L_80A5096: cyc -= 2; CMP(r1, 0x2u);
L_80A5098: cyc -= 2; if (!fz) { pc = 0x80A50BCu; goto out; }
L_80A509A: cyc -= 2; r0 = rd8(r7 + 0);
L_80A509C: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A509E: cyc -= 2; ADDS(r1, r1, 0xAu);
L_80A50A0: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A50A2: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A50A4: cyc -= 2; { pc = 0x80A50F6u; goto out; }
    pc = 0x80A50A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8942(void)
{
    REGS();
    switch (pc) {
    case 0x80A50BCu: goto L_80A50BC;
    case 0x80A50BEu: goto L_80A50BE;
    case 0x80A50C0u: goto L_80A50C0;
    case 0x80A50C2u: goto L_80A50C2;
    case 0x80A50C4u: goto L_80A50C4;
    case 0x80A50C6u: goto L_80A50C6;
    case 0x80A50C8u: goto L_80A50C8;
    case 0x80A50CAu: goto L_80A50CA;
    case 0x80A50CCu: goto L_80A50CC;
    case 0x80A50CEu: goto L_80A50CE;
    case 0x80A50D0u: goto L_80A50D0;
    case 0x80A50D2u: goto L_80A50D2;
    case 0x80A50D4u: goto L_80A50D4;
    case 0x80A50D6u: goto L_80A50D6;
    case 0x80A50D8u: goto L_80A50D8;
    case 0x80A50DAu: goto L_80A50DA;
    case 0x80A50DCu: goto L_80A50DC;
    default: goto bad;
    }
L_80A50BC: cyc -= 2; r0 = rd8(r6 + 0);
L_80A50BE: cyc -= 2; ADDS(r0, r0, 0x9u);
L_80A50C0: cyc -= 2; r3 = rd8(r3 + 5);
L_80A50C2: cyc -= 2; ADDS(r1, r0, r3);
L_80A50C4: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A50C6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A50C8: cyc -= 2; { pc = 0x80A50F6u; goto out; }
L_80A50CA: cyc -= 2; r3 = 0xEB80u;
L_80A50CC: cyc -= 2; ADDS(r0, r5, r3);
L_80A50CE: cyc -= 2; w16(r4 + 8, r0);
L_80A50D0: cyc -= 2; CMP(r1, 0x3Du);
L_80A50D2: cyc -= 2; if (fz) { pc = 0x80A50E4u; goto out; }
L_80A50D4: cyc -= 2; CMP(r1, 0x3Eu);
L_80A50D6: cyc -= 2; if (!fz) { pc = 0x80A50EAu; goto out; }
L_80A50D8: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A50DA: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80A50DC: cyc -= 2; { pc = 0x80A50E8u; goto out; }
    pc = 0x80A50DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8943(void)
{
    REGS();
    switch (pc) {
    case 0x80A50E4u: goto L_80A50E4;
    case 0x80A50E6u: goto L_80A50E6;
    case 0x80A50E8u: goto L_80A50E8;
    case 0x80A50EAu: goto L_80A50EA;
    case 0x80A50ECu: goto L_80A50EC;
    case 0x80A50EEu: goto L_80A50EE;
    case 0x80A50F0u: goto L_80A50F0;
    case 0x80A50F2u: goto L_80A50F2;
    case 0x80A50F4u: goto L_80A50F4;
    case 0x80A50F6u: goto L_80A50F6;
    case 0x80A50F8u: goto L_80A50F8;
    case 0x80A50FAu: goto L_80A50FA;
    case 0x80A50FCu: goto L_80A50FC;
    case 0x80A50FEu: goto L_80A50FE;
    case 0x80A5100u: goto L_80A5100;
    case 0x80A5102u: goto L_80A5102;
    case 0x80A5104u: goto L_80A5104;
    case 0x80A5106u: goto L_80A5106;
    case 0x80A5108u: goto L_80A5108;
    case 0x80A510Au: goto L_80A510A;
    case 0x80A510Cu: goto L_80A510C;
    case 0x80A510Eu: goto L_80A510E;
    case 0x80A5110u: goto L_80A5110;
    case 0x80A5112u: goto L_80A5112;
    case 0x80A5114u: goto L_80A5114;
    case 0x80A5116u: goto L_80A5116;
    case 0x80A5118u: goto L_80A5118;
    case 0x80A511Au: goto L_80A511A;
    case 0x80A511Cu: goto L_80A511C;
    case 0x80A511Eu: goto L_80A511E;
    case 0x80A5120u: goto L_80A5120;
    case 0x80A5122u: goto L_80A5122;
    case 0x80A5124u: goto L_80A5124;
    case 0x80A5126u: goto L_80A5126;
    case 0x80A5128u: goto L_80A5128;
    case 0x80A512Au: goto L_80A512A;
    case 0x80A512Cu: goto L_80A512C;
    case 0x80A512Eu: goto L_80A512E;
    case 0x80A5130u: goto L_80A5130;
    case 0x80A5132u: goto L_80A5132;
    case 0x80A5134u: goto L_80A5134;
    case 0x80A5136u: goto L_80A5136;
    case 0x80A5138u: goto L_80A5138;
    case 0x80A513Au: goto L_80A513A;
    case 0x80A513Cu: goto L_80A513C;
    case 0x80A513Eu: goto L_80A513E;
    case 0x80A5140u: goto L_80A5140;
    case 0x80A5142u: goto L_80A5142;
    case 0x80A5144u: goto L_80A5144;
    case 0x80A5146u: goto L_80A5146;
    case 0x80A5148u: goto L_80A5148;
    case 0x80A514Au: goto L_80A514A;
    case 0x80A514Cu: goto L_80A514C;
    case 0x80A514Eu: goto L_80A514E;
    case 0x80A5150u: goto L_80A5150;
    case 0x80A5152u: goto L_80A5152;
    case 0x80A5154u: goto L_80A5154;
    case 0x80A5156u: goto L_80A5156;
    case 0x80A5158u: goto L_80A5158;
    case 0x80A515Au: goto L_80A515A;
    case 0x80A515Cu: goto L_80A515C;
    case 0x80A515Eu: goto L_80A515E;
    case 0x80A5160u: goto L_80A5160;
    case 0x80A5162u: goto L_80A5162;
    case 0x80A5164u: goto L_80A5164;
    case 0x80A5166u: goto L_80A5166;
    case 0x80A5168u: goto L_80A5168;
    case 0x80A516Au: goto L_80A516A;
    case 0x80A516Cu: goto L_80A516C;
    case 0x80A516Eu: goto L_80A516E;
    case 0x80A5170u: goto L_80A5170;
    case 0x80A5172u: goto L_80A5172;
    case 0x80A5174u: goto L_80A5174;
    case 0x80A5176u: goto L_80A5176;
    case 0x80A5178u: goto L_80A5178;
    case 0x80A517Au: goto L_80A517A;
    case 0x80A517Cu: goto L_80A517C;
    case 0x80A517Eu: goto L_80A517E;
    case 0x80A5180u: goto L_80A5180;
    case 0x80A5182u: goto L_80A5182;
    case 0x80A5184u: goto L_80A5184;
    case 0x80A5186u: goto L_80A5186;
    case 0x80A5188u: goto L_80A5188;
    case 0x80A518Au: goto L_80A518A;
    case 0x80A518Cu: goto L_80A518C;
    case 0x80A518Eu: goto L_80A518E;
    default: goto bad;
    }
L_80A50E4: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A50E6: cyc -= 2; ADDS(r0, r0, 0xDu);
L_80A50E8: cyc -= 2; w16(r4 + 2, r0);
L_80A50EA: cyc -= 2; r0 = 0x80FD51Cu;
L_80A50EC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A50EE: cyc -= 2; ADDS(r1, r1, r0);
L_80A50F0: cyc -= 2; r0 = ldr32(r1 + 0);
L_80A50F2: cyc -= 2; r1 = rd8(r0 + 0);
L_80A50F4: cyc -= 2; r0 = 0x141u;
L_80A50F6: cyc -= 2; r14 = 0x80AD0FAu;
L_80A50F8: cyc -= 2; { u32 t = r14 + 190; r14 = 0x80A50FBu; pc = t & ~1u; goto out; }
L_80A50FA: cyc -= 2; ADDS(r7, r7, 0x8u);
L_80A50FC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A50FE: cyc -= 2; r8_ = r8_ + r0;
L_80A5100: cyc -= 2; r1 = r8_;
L_80A5102: cyc -= 2; CMP(r1, 0xFu);
L_80A5104: cyc -= 2; if (!fc || fz) { pc = 0x80A506Au; goto out; }
L_80A5106: cyc -= 2; r4 = 0x2000080u;
L_80A5108: cyc -= 2; r0 = rd8(r4 + 18);
L_80A510A: cyc -= 2; CMP(r0, 0x0u);
L_80A510C: cyc -= 2; if (fz) goto L_80A5132;
L_80A510E: cyc -= 2; r2 = 0x3001010u;
L_80A5110: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A5112: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
L_80A5114: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A5116: cyc -= 2; ADDS(r0, r0, r1);
L_80A5118: cyc -= 2; w16(r2 + 8, r0);
L_80A511A: cyc -= 2; r3 = r9;
L_80A511C: cyc -= 2; ADDS(r3, r3, 0x10u);
L_80A511E: cyc -= 2; r0 = rd8(r3 + 6);
L_80A5120: cyc -= 2; ADDS(r0, r0, 0x9u);
L_80A5122: cyc -= 2; w16(r2 + 0, r0);
L_80A5124: cyc -= 2; r0 = rd8(r3 + 7);
L_80A5126: cyc -= 2; ADDS(r0, r0, 0x7u);
L_80A5128: cyc -= 2; w16(r2 + 2, r0);
L_80A512A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A512C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A512E: cyc -= 2; r14 = 0x80AD132u;
L_80A5130: cyc -= 2; { u32 t = r14 + 134; r14 = 0x80A5133u; pc = t & ~1u; goto out; }
L_80A5132: cyc -= 2; r0 = rd8(r4 + 19);
L_80A5134: cyc -= 2; CMP(r0, 0x3Fu);
L_80A5136: cyc -= 2; if (!fz) goto L_80A5188;
L_80A5138: cyc -= 2; r3 = r9;
L_80A513A: cyc -= 2; ADDS(r3, r3, 0x18u);
L_80A513C: cyc -= 2; r1 = 0x3001010u;
L_80A513E: cyc -= 2; r0 = rd8(r3 + 6);
L_80A5140: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80A5142: cyc -= 2; w16(r1 + 0, r0);
L_80A5144: cyc -= 2; r0 = rd8(r3 + 7);
L_80A5146: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80A5148: cyc -= 2; w16(r1 + 2, r0);
L_80A514A: cyc -= 2; r0 = 0x2002A40u;
L_80A514C: cyc -= 2; ADDS(r0, r0, 0xC2u);
L_80A514E: cyc -= 2; r4 = ldr16(r0 + 0);
L_80A5150: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5152: cyc -= 2; r8_ = r0;
L_80A5154: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A5156: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A5158: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A515A: cyc -= 2; r14 = 0x800015Eu;
L_80A515C: cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80A515Fu; pc = t & ~1u; goto out; }
L_80A515E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A5160: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A5162: cyc -= 2; ADDS(r0, r0, r1);
L_80A5164: cyc -= 2; w16(r5 + 8, r0);
L_80A5166: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5168: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A516A: cyc -= 2; r14 = 0x80AD16Eu;
L_80A516C: cyc -= 2; { u32 t = r14 + 74; r14 = 0x80A516Fu; pc = t & ~1u; goto out; }
L_80A516E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A5170: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A5172: cyc -= 2; r14 = 0x8000176u;
L_80A5174: cyc -= 2; { u32 t = r14 + 3506; r14 = 0x80A5177u; pc = t & ~1u; goto out; }
L_80A5176: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A5178: cyc -= 2; r0 = ldr16(r5 + 0);
L_80A517A: cyc -= 2; SUBS(r0, r0, 0x8u);
L_80A517C: cyc -= 2; w16(r5 + 0, r0);
L_80A517E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A5180: cyc -= 2; r8_ = r8_ + r3;
L_80A5182: cyc -= 2; r0 = r8_;
L_80A5184: cyc -= 2; CMP(r0, 0x2u);
L_80A5186: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A5156u; goto out; } goto L_80A5156; }
L_80A5188: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80A518A: cyc -= 2; r8_ = r3;
L_80A518C: cyc -= 2; r9 = r4;
L_80A518E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8944(void)
{
    REGS();
    switch (pc) {
    case 0x80A51A4u: goto L_80A51A4;
    case 0x80A51A6u: goto L_80A51A6;
    case 0x80A51A8u: goto L_80A51A8;
    case 0x80A51AAu: goto L_80A51AA;
    case 0x80A51ACu: goto L_80A51AC;
    case 0x80A51AEu: goto L_80A51AE;
    case 0x80A51B0u: goto L_80A51B0;
    case 0x80A51B2u: goto L_80A51B2;
    case 0x80A51B4u: goto L_80A51B4;
    case 0x80A51B6u: goto L_80A51B6;
    default: goto bad;
    }
L_80A51A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A51A6: cyc -= 2; r1 = 0x812844Cu;
L_80A51A8: cyc -= 2; r0 = 0x2000080u;
L_80A51AA: cyc -= 2; r0 = rd8(r0 + 5);
L_80A51AC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A51AE: cyc -= 2; ADDS(r0, r0, r1);
L_80A51B0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A51B2: cyc -= 2; r14 = 0x80001B6u;
L_80A51B4: cyc -= 2; { u32 t = r14 + 3460; r14 = 0x80A51B7u; pc = t & ~1u; goto out; }
L_80A51B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A51B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8945(void)
{
    REGS();
    switch (pc) {
    case 0x80A51C0u: goto L_80A51C0;
    case 0x80A51C2u: goto L_80A51C2;
    case 0x80A51C4u: goto L_80A51C4;
    case 0x80A51C6u: goto L_80A51C6;
    case 0x80A51C8u: goto L_80A51C8;
    case 0x80A51CAu: goto L_80A51CA;
    case 0x80A51CCu: goto L_80A51CC;
    case 0x80A51CEu: goto L_80A51CE;
    case 0x80A51D0u: goto L_80A51D0;
    case 0x80A51D2u: goto L_80A51D2;
    case 0x80A51D4u: goto L_80A51D4;
    default: goto bad;
    }
L_80A51C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A51C2: cyc -= 2; r1 = 0x2000080u;
L_80A51C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A51C6: cyc -= 2; w8(r1 + 3, r0);
L_80A51C8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A51CA: cyc -= 2; r14 = 0x80511CEu;
L_80A51CC: cyc -= 2; { u32 t = r14 + 3698; r14 = 0x80A51CFu; pc = t & ~1u; goto out; }
L_80A51CE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A51D0: cyc -= 2; r14 = 0x80A61D4u;
L_80A51D2: cyc -= 2; { u32 t = r14 + 1848; r14 = 0x80A51D5u; pc = t & ~1u; goto out; }
L_80A51D4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A51D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8946(void)
{
    REGS();
    switch (pc) {
    case 0x80A51DCu: goto L_80A51DC;
    case 0x80A51DEu: goto L_80A51DE;
    case 0x80A51E0u: goto L_80A51E0;
    case 0x80A51E2u: goto L_80A51E2;
    case 0x80A51E4u: goto L_80A51E4;
    case 0x80A51E6u: goto L_80A51E6;
    case 0x80A51E8u: goto L_80A51E8;
    case 0x80A51EAu: goto L_80A51EA;
    case 0x80A51ECu: goto L_80A51EC;
    case 0x80A51EEu: goto L_80A51EE;
    case 0x80A51F0u: goto L_80A51F0;
    case 0x80A51F2u: goto L_80A51F2;
    case 0x80A51F4u: goto L_80A51F4;
    case 0x80A51F6u: goto L_80A51F6;
    case 0x80A51F8u: goto L_80A51F8;
    case 0x80A51FAu: goto L_80A51FA;
    case 0x80A51FCu: goto L_80A51FC;
    default: goto bad;
    }
L_80A51DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A51DE: cyc -= 2; r14 = 0x80A41E2u;
L_80A51E0: cyc -= 2; { u32 t = r14 + 2086; r14 = 0x80A51E3u; pc = t & ~1u; goto out; }
L_80A51E2: cyc -= 2; CMP(r0, 0x0u);
L_80A51E4: cyc -= 2; if (fz) { pc = 0x80A5266u; goto out; }
L_80A51E6: cyc -= 2; r1 = 0x2000080u;
L_80A51E8: cyc -= 2; r2 = rd8(r1 + 3);
L_80A51EA: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A51EC: cyc -= 2; r0 = 0x3000FF0u;
L_80A51EE: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A51F0: cyc -= 2; CMP(r0, 0x2u);
L_80A51F2: cyc -= 2; if (fz) { pc = 0x80A5216u; goto out; }
L_80A51F4: cyc -= 2; CMP(r0, 0x2u);
L_80A51F6: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A5208u; goto out; }
L_80A51F8: cyc -= 2; CMP(r0, 0x1u);
L_80A51FA: cyc -= 2; if (fz) { pc = 0x80A521Eu; goto out; }
L_80A51FC: cyc -= 2; { pc = 0x80A5220u; goto out; }
    pc = 0x80A51FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8947(void)
{
    REGS();
    switch (pc) {
    case 0x80A5208u: goto L_80A5208;
    case 0x80A520Au: goto L_80A520A;
    case 0x80A520Cu: goto L_80A520C;
    case 0x80A520Eu: goto L_80A520E;
    case 0x80A5210u: goto L_80A5210;
    case 0x80A5212u: goto L_80A5212;
    case 0x80A5214u: goto L_80A5214;
    case 0x80A5216u: goto L_80A5216;
    case 0x80A5218u: goto L_80A5218;
    case 0x80A521Au: goto L_80A521A;
    case 0x80A521Cu: goto L_80A521C;
    case 0x80A521Eu: goto L_80A521E;
    case 0x80A5220u: goto L_80A5220;
    case 0x80A5222u: goto L_80A5222;
    case 0x80A5224u: goto L_80A5224;
    case 0x80A5226u: goto L_80A5226;
    case 0x80A5228u: goto L_80A5228;
    case 0x80A522Au: goto L_80A522A;
    case 0x80A522Cu: goto L_80A522C;
    case 0x80A522Eu: goto L_80A522E;
    case 0x80A5230u: goto L_80A5230;
    case 0x80A5232u: goto L_80A5232;
    case 0x80A5234u: goto L_80A5234;
    case 0x80A5236u: goto L_80A5236;
    case 0x80A5238u: goto L_80A5238;
    case 0x80A523Au: goto L_80A523A;
    case 0x80A523Cu: goto L_80A523C;
    case 0x80A523Eu: goto L_80A523E;
    case 0x80A5240u: goto L_80A5240;
    case 0x80A5242u: goto L_80A5242;
    case 0x80A5244u: goto L_80A5244;
    case 0x80A5246u: goto L_80A5246;
    case 0x80A5248u: goto L_80A5248;
    case 0x80A524Au: goto L_80A524A;
    case 0x80A524Cu: goto L_80A524C;
    case 0x80A524Eu: goto L_80A524E;
    case 0x80A5250u: goto L_80A5250;
    case 0x80A5252u: goto L_80A5252;
    case 0x80A5254u: goto L_80A5254;
    case 0x80A5256u: goto L_80A5256;
    case 0x80A5258u: goto L_80A5258;
    case 0x80A525Au: goto L_80A525A;
    case 0x80A525Cu: goto L_80A525C;
    case 0x80A525Eu: goto L_80A525E;
    case 0x80A5260u: goto L_80A5260;
    case 0x80A5262u: goto L_80A5262;
    case 0x80A5264u: goto L_80A5264;
    case 0x80A5266u: goto L_80A5266;
    default: goto bad;
    }
L_80A5208: cyc -= 2; CMP(r0, 0x40u);
L_80A520A: cyc -= 2; if (fz) goto L_80A5212;
L_80A520C: cyc -= 2; CMP(r0, 0x80u);
L_80A520E: cyc -= 2; if (fz) goto L_80A521A;
L_80A5210: cyc -= 2; goto L_80A5220;
L_80A5212: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A5214: cyc -= 2; goto L_80A5220;
L_80A5216: cyc -= 2; CMP(r2, 0x0u);
L_80A5218: cyc -= 2; if (!fz) goto L_80A5224;
L_80A521A: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A521C: cyc -= 2; goto L_80A5220;
L_80A521E: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A5220: cyc -= 2; CMP(r3, 0x0u);
L_80A5222: cyc -= 2; if (fz) goto L_80A5250;
L_80A5224: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A5226: cyc -= 2; w16(r1 + 8, r0);
L_80A5228: cyc -= 2; CMP(r2, 0x0u);
L_80A522A: cyc -= 2; if (!fz) goto L_80A5242;
L_80A522C: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A522E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A5230: cyc -= 2; r14 = 0x804F234u;
L_80A5232: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80A5235u; pc = t & ~1u; goto out; }
L_80A5234: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A5236: cyc -= 2; r14 = 0x80A623Au;
L_80A5238: cyc -= 2; { u32 t = r14 + 1746; r14 = 0x80A523Bu; pc = t & ~1u; goto out; }
L_80A523A: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80A523C: cyc -= 2; r14 = 0x80A2240u;
L_80A523E: cyc -= 2; { u32 t = r14 + 2112; r14 = 0x80A5241u; pc = t & ~1u; goto out; }
L_80A5240: cyc -= 2; goto L_80A5266;
L_80A5242: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A5244: cyc -= 2; r14 = 0x80A6248u;
L_80A5246: cyc -= 2; { u32 t = r14 + 1732; r14 = 0x80A5249u; pc = t & ~1u; goto out; }
L_80A5248: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80A524A: cyc -= 2; r14 = 0x80A224Eu;
L_80A524C: cyc -= 2; { u32 t = r14 + 2098; r14 = 0x80A524Fu; pc = t & ~1u; goto out; }
L_80A524E: cyc -= 2; goto L_80A5266;
L_80A5250: cyc -= 2; r0 = rd8(r1 + 3);
L_80A5252: cyc -= 2; CMP(r0, r2);
L_80A5254: cyc -= 2; if (fz) goto L_80A5266;
L_80A5256: cyc -= 2; w8(r1 + 3, r2);
L_80A5258: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A525A: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A525C: cyc -= 2; r14 = 0x8051260u;
L_80A525E: cyc -= 2; { u32 t = r14 + 3552; r14 = 0x80A5261u; pc = t & ~1u; goto out; }
L_80A5260: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A5262: cyc -= 2; r14 = 0x80A2266u;
L_80A5264: cyc -= 2; { u32 t = r14 + 2074; r14 = 0x80A5267u; pc = t & ~1u; goto out; }
L_80A5266: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5268u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8948(void)
{
    REGS();
    switch (pc) {
    case 0x80A5268u: goto L_80A5268;
    case 0x80A526Au: goto L_80A526A;
    case 0x80A526Cu: goto L_80A526C;
    case 0x80A526Eu: goto L_80A526E;
    case 0x80A5270u: goto L_80A5270;
    case 0x80A5272u: goto L_80A5272;
    case 0x80A5274u: goto L_80A5274;
    case 0x80A5276u: goto L_80A5276;
    case 0x80A5278u: goto L_80A5278;
    case 0x80A527Au: goto L_80A527A;
    case 0x80A527Cu: goto L_80A527C;
    case 0x80A527Eu: goto L_80A527E;
    case 0x80A5280u: goto L_80A5280;
    case 0x80A5282u: goto L_80A5282;
    case 0x80A5284u: goto L_80A5284;
    case 0x80A5286u: goto L_80A5286;
    case 0x80A5288u: goto L_80A5288;
    case 0x80A528Au: goto L_80A528A;
    case 0x80A528Cu: goto L_80A528C;
    case 0x80A528Eu: goto L_80A528E;
    case 0x80A5290u: goto L_80A5290;
    case 0x80A5292u: goto L_80A5292;
    case 0x80A5294u: goto L_80A5294;
    case 0x80A5296u: goto L_80A5296;
    case 0x80A5298u: goto L_80A5298;
    case 0x80A529Au: goto L_80A529A;
    case 0x80A529Cu: goto L_80A529C;
    case 0x80A529Eu: goto L_80A529E;
    default: goto bad;
    }
L_80A5268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A526A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A526C: cyc -= 2; r14 = 0x807C270u;
L_80A526E: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x80A5271u; pc = t & ~1u; goto out; }
L_80A5270: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A5272: cyc -= 2; CMP(r1, 0x0u);
L_80A5274: cyc -= 2; if (fz) goto L_80A529E;
L_80A5276: cyc -= 2; CMP(r1, 0x0u);
L_80A5278: cyc -= 2; if (!fz && fn == fv) goto L_80A5284;
L_80A527A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A527C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A527E: cyc -= 2; CMP(r1, r0);
L_80A5280: cyc -= 2; if (fz) goto L_80A528A;
L_80A5282: cyc -= 2; goto L_80A529E;
L_80A5284: cyc -= 2; CMP(r1, 0x1u);
L_80A5286: cyc -= 2; if (fz) goto L_80A5298;
L_80A5288: cyc -= 2; goto L_80A529E;
L_80A528A: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A528C: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A528E: cyc -= 2; r14 = 0x804F292u;
L_80A5290: cyc -= 2; { u32 t = r14 + 3266; r14 = 0x80A5293u; pc = t & ~1u; goto out; }
L_80A5292: cyc -= 2; r1 = 0x2000080u;
L_80A5294: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80A5296: cyc -= 2; w16(r1 + 8, r0);
L_80A5298: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A529A: cyc -= 2; r14 = 0x80A629Eu;
L_80A529C: cyc -= 2; { u32 t = r14 + 1646; r14 = 0x80A529Fu; pc = t & ~1u; goto out; }
L_80A529E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A52A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8949(void)
{
    REGS();
    switch (pc) {
    case 0x80A52A4u: goto L_80A52A4;
    case 0x80A52A6u: goto L_80A52A6;
    case 0x80A52A8u: goto L_80A52A8;
    case 0x80A52AAu: goto L_80A52AA;
    case 0x80A52ACu: goto L_80A52AC;
    case 0x80A52AEu: goto L_80A52AE;
    case 0x80A52B0u: goto L_80A52B0;
    case 0x80A52B2u: goto L_80A52B2;
    case 0x80A52B4u: goto L_80A52B4;
    case 0x80A52B6u: goto L_80A52B6;
    default: goto bad;
    }
L_80A52A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A52A6: cyc -= 2; r2 = 0x2000080u;
L_80A52A8: cyc -= 2; r0 = ldr16(r2 + 8);
L_80A52AA: cyc -= 2; CMP(r0, 0x0u);
L_80A52AC: cyc -= 2; if (fz) { pc = 0x80A52BCu; goto out; }
L_80A52AE: cyc -= 2; CMP(r0, 0xFFu);
L_80A52B0: cyc -= 2; if (fz) { pc = 0x80A52D4u; goto out; }
L_80A52B2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A52B4: cyc -= 2; w16(r2 + 8, r0);
L_80A52B6: cyc -= 2; { pc = 0x80A52E6u; goto out; }
    pc = 0x80A52B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8950(void)
{
    REGS();
    switch (pc) {
    case 0x80A52BCu: goto L_80A52BC;
    case 0x80A52BEu: goto L_80A52BE;
    case 0x80A52C0u: goto L_80A52C0;
    case 0x80A52C2u: goto L_80A52C2;
    case 0x80A52C4u: goto L_80A52C4;
    case 0x80A52C6u: goto L_80A52C6;
    case 0x80A52C8u: goto L_80A52C8;
    case 0x80A52CAu: goto L_80A52CA;
    case 0x80A52CCu: goto L_80A52CC;
    default: goto bad;
    }
L_80A52BC: cyc -= 2; r0 = 0x3000FF0u;
L_80A52BE: cyc -= 2; r1 = ldr16(r0 + 2);
L_80A52C0: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80A52C2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A52C4: cyc -= 2; CMP(r0, 0x0u);
L_80A52C6: cyc -= 2; if (fz) { pc = 0x80A52E6u; goto out; }
L_80A52C8: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A52CA: cyc -= 2; w16(r2 + 8, r0);
L_80A52CC: cyc -= 2; { pc = 0x80A52E6u; goto out; }
    pc = 0x80A52CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8951(void)
{
    REGS();
    switch (pc) {
    case 0x80A52D4u: goto L_80A52D4;
    case 0x80A52D6u: goto L_80A52D6;
    case 0x80A52D8u: goto L_80A52D8;
    case 0x80A52DAu: goto L_80A52DA;
    case 0x80A52DCu: goto L_80A52DC;
    case 0x80A52DEu: goto L_80A52DE;
    case 0x80A52E0u: goto L_80A52E0;
    case 0x80A52E2u: goto L_80A52E2;
    case 0x80A52E4u: goto L_80A52E4;
    case 0x80A52E6u: goto L_80A52E6;
    default: goto bad;
    }
L_80A52D4: cyc -= 2; r0 = 0x2034490u;
L_80A52D6: cyc -= 2; r0 = rd8(r0 + 1);
L_80A52D8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A52DA: cyc -= 2; CMP(r0, 0xAu);
L_80A52DC: cyc -= 2; if (!fz) goto L_80A52E0;
L_80A52DE: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A52E0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A52E2: cyc -= 2; r14 = 0x80A42E6u;
L_80A52E4: cyc -= 2; { u32 t = r14 + 950; r14 = 0x80A52E7u; pc = t & ~1u; goto out; }
L_80A52E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A52E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8952(void)
{
    REGS();
    switch (pc) {
    case 0x80A52ECu: goto L_80A52EC;
    case 0x80A52EEu: goto L_80A52EE;
    case 0x80A52F0u: goto L_80A52F0;
    case 0x80A52F2u: goto L_80A52F2;
    case 0x80A52F4u: goto L_80A52F4;
    case 0x80A52F6u: goto L_80A52F6;
    case 0x80A52F8u: goto L_80A52F8;
    case 0x80A52FAu: goto L_80A52FA;
    case 0x80A52FCu: goto L_80A52FC;
    case 0x80A52FEu: goto L_80A52FE;
    default: goto bad;
    }
L_80A52EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A52EE: cyc -= 2; r1 = 0x812845Cu;
L_80A52F0: cyc -= 2; r0 = 0x2000080u;
L_80A52F2: cyc -= 2; r0 = rd8(r0 + 5);
L_80A52F4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A52F6: cyc -= 2; ADDS(r0, r0, r1);
L_80A52F8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A52FA: cyc -= 2; r14 = 0x80002FEu;
L_80A52FC: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x80A52FFu; pc = t & ~1u; goto out; }
L_80A52FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5300u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8953(void)
{
    REGS();
    switch (pc) {
    case 0x80A5308u: goto L_80A5308;
    case 0x80A530Au: goto L_80A530A;
    case 0x80A530Cu: goto L_80A530C;
    case 0x80A530Eu: goto L_80A530E;
    case 0x80A5310u: goto L_80A5310;
    case 0x80A5312u: goto L_80A5312;
    case 0x80A5314u: goto L_80A5314;
    case 0x80A5316u: goto L_80A5316;
    case 0x80A5318u: goto L_80A5318;
    case 0x80A531Au: goto L_80A531A;
    case 0x80A531Cu: goto L_80A531C;
    case 0x80A531Eu: goto L_80A531E;
    default: goto bad;
    }
L_80A5308: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A530A: cyc -= 2; r1 = 0x2000080u;
L_80A530C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A530E: cyc -= 2; w8(r1 + 3, r0);
L_80A5310: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A5312: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A5314: cyc -= 2; r14 = 0x8051318u;
L_80A5316: cyc -= 2; { u32 t = r14 + 3368; r14 = 0x80A5319u; pc = t & ~1u; goto out; }
L_80A5318: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A531A: cyc -= 2; r14 = 0x80A631Eu;
L_80A531C: cyc -= 2; { u32 t = r14 + 1518; r14 = 0x80A531Fu; pc = t & ~1u; goto out; }
L_80A531E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5320u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8954(void)
{
    REGS();
    switch (pc) {
    case 0x80A5324u: goto L_80A5324;
    case 0x80A5326u: goto L_80A5326;
    case 0x80A5328u: goto L_80A5328;
    case 0x80A532Au: goto L_80A532A;
    case 0x80A532Cu: goto L_80A532C;
    case 0x80A532Eu: goto L_80A532E;
    case 0x80A5330u: goto L_80A5330;
    case 0x80A5332u: goto L_80A5332;
    case 0x80A5334u: goto L_80A5334;
    case 0x80A5336u: goto L_80A5336;
    case 0x80A5338u: goto L_80A5338;
    case 0x80A533Au: goto L_80A533A;
    case 0x80A533Cu: goto L_80A533C;
    case 0x80A533Eu: goto L_80A533E;
    case 0x80A5340u: goto L_80A5340;
    case 0x80A5342u: goto L_80A5342;
    case 0x80A5344u: goto L_80A5344;
    case 0x80A5346u: goto L_80A5346;
    default: goto bad;
    }
L_80A5324: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A5326: cyc -= 2; r14 = 0x80A432Au;
L_80A5328: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80A532Bu; pc = t & ~1u; goto out; }
L_80A532A: cyc -= 2; CMP(r0, 0x0u);
L_80A532C: cyc -= 2; if (fz) { pc = 0x80A53A6u; goto out; }
L_80A532E: cyc -= 2; r1 = 0x2000080u;
L_80A5330: cyc -= 2; r4 = rd8(r1 + 3);
L_80A5332: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A5334: cyc -= 2; r0 = 0x3000FF0u;
L_80A5336: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A5338: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A533A: cyc -= 2; CMP(r0, 0x2u);
L_80A533C: cyc -= 2; if (fz) { pc = 0x80A535Cu; goto out; }
L_80A533E: cyc -= 2; CMP(r0, 0x2u);
L_80A5340: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A5350u; goto out; }
L_80A5342: cyc -= 2; CMP(r0, 0x1u);
L_80A5344: cyc -= 2; if (fz) { pc = 0x80A5364u; goto out; }
L_80A5346: cyc -= 2; { pc = 0x80A5366u; goto out; }
    pc = 0x80A5348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8955(void)
{
    REGS();
    switch (pc) {
    case 0x80A5350u: goto L_80A5350;
    case 0x80A5352u: goto L_80A5352;
    case 0x80A5354u: goto L_80A5354;
    case 0x80A5356u: goto L_80A5356;
    case 0x80A5358u: goto L_80A5358;
    case 0x80A535Au: goto L_80A535A;
    case 0x80A535Cu: goto L_80A535C;
    case 0x80A535Eu: goto L_80A535E;
    case 0x80A5360u: goto L_80A5360;
    case 0x80A5362u: goto L_80A5362;
    case 0x80A5364u: goto L_80A5364;
    case 0x80A5366u: goto L_80A5366;
    case 0x80A5368u: goto L_80A5368;
    case 0x80A536Au: goto L_80A536A;
    case 0x80A536Cu: goto L_80A536C;
    case 0x80A536Eu: goto L_80A536E;
    case 0x80A5370u: goto L_80A5370;
    case 0x80A5372u: goto L_80A5372;
    case 0x80A5374u: goto L_80A5374;
    case 0x80A5376u: goto L_80A5376;
    case 0x80A5378u: goto L_80A5378;
    case 0x80A537Au: goto L_80A537A;
    case 0x80A537Cu: goto L_80A537C;
    case 0x80A537Eu: goto L_80A537E;
    case 0x80A5380u: goto L_80A5380;
    case 0x80A5382u: goto L_80A5382;
    case 0x80A5384u: goto L_80A5384;
    case 0x80A5386u: goto L_80A5386;
    case 0x80A5388u: goto L_80A5388;
    case 0x80A538Au: goto L_80A538A;
    case 0x80A538Cu: goto L_80A538C;
    case 0x80A538Eu: goto L_80A538E;
    case 0x80A5390u: goto L_80A5390;
    case 0x80A5392u: goto L_80A5392;
    case 0x80A5394u: goto L_80A5394;
    case 0x80A5396u: goto L_80A5396;
    case 0x80A5398u: goto L_80A5398;
    case 0x80A539Au: goto L_80A539A;
    case 0x80A539Cu: goto L_80A539C;
    case 0x80A539Eu: goto L_80A539E;
    case 0x80A53A0u: goto L_80A53A0;
    case 0x80A53A2u: goto L_80A53A2;
    case 0x80A53A4u: goto L_80A53A4;
    case 0x80A53A6u: goto L_80A53A6;
    default: goto bad;
    }
L_80A5350: cyc -= 2; CMP(r0, 0x10u);
L_80A5352: cyc -= 2; if (fz) goto L_80A5360;
L_80A5354: cyc -= 2; CMP(r0, 0x20u);
L_80A5356: cyc -= 2; if (!fz) goto L_80A5366;
L_80A5358: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A535A: cyc -= 2; goto L_80A5366;
L_80A535C: cyc -= 2; CMP(r4, 0x0u);
L_80A535E: cyc -= 2; if (!fz) goto L_80A5364;
L_80A5360: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A5362: cyc -= 2; goto L_80A5366;
L_80A5364: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A5366: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A5368: cyc -= 2; r0 = rd8(r1 + 3);
L_80A536A: cyc -= 2; CMP(r0, r4);
L_80A536C: cyc -= 2; if (fz) goto L_80A537E;
L_80A536E: cyc -= 2; w8(r1 + 3, r4);
L_80A5370: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A5372: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A5374: cyc -= 2; r14 = 0x8051378u;
L_80A5376: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80A5379u; pc = t & ~1u; goto out; }
L_80A5378: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A537A: cyc -= 2; r14 = 0x80A237Eu;
L_80A537C: cyc -= 2; { u32 t = r14 + 1794; r14 = 0x80A537Fu; pc = t & ~1u; goto out; }
L_80A537E: cyc -= 2; CMP(r5, 0x0u);
L_80A5380: cyc -= 2; if (fz) goto L_80A53A6;
L_80A5382: cyc -= 2; CMP(r4, 0x0u);
L_80A5384: cyc -= 2; if (!fz) goto L_80A539A;
L_80A5386: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A5388: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80A538A: cyc -= 2; r14 = 0x804F38Eu;
L_80A538C: cyc -= 2; { u32 t = r14 + 2306; r14 = 0x80A538Fu; pc = t & ~1u; goto out; }
L_80A538E: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80A5390: cyc -= 2; w16(r6 + 8, r0);
L_80A5392: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A5394: cyc -= 2; r14 = 0x80A6398u;
L_80A5396: cyc -= 2; { u32 t = r14 + 1396; r14 = 0x80A5399u; pc = t & ~1u; goto out; }
L_80A5398: cyc -= 2; goto L_80A53A6;
L_80A539A: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80A539C: cyc -= 2; r14 = 0x80A23A0u;
L_80A539E: cyc -= 2; { u32 t = r14 + 1760; r14 = 0x80A53A1u; pc = t & ~1u; goto out; }
L_80A53A0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A53A2: cyc -= 2; r14 = 0x80A43A6u;
L_80A53A4: cyc -= 2; { u32 t = r14 + 758; r14 = 0x80A53A7u; pc = t & ~1u; goto out; }
L_80A53A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A53A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8956(void)
{
    REGS();
    switch (pc) {
    case 0x80A53A8u: goto L_80A53A8;
    case 0x80A53AAu: goto L_80A53AA;
    case 0x80A53ACu: goto L_80A53AC;
    case 0x80A53AEu: goto L_80A53AE;
    case 0x80A53B0u: goto L_80A53B0;
    case 0x80A53B2u: goto L_80A53B2;
    case 0x80A53B4u: goto L_80A53B4;
    case 0x80A53B6u: goto L_80A53B6;
    case 0x80A53B8u: goto L_80A53B8;
    case 0x80A53BAu: goto L_80A53BA;
    case 0x80A53BCu: goto L_80A53BC;
    case 0x80A53BEu: goto L_80A53BE;
    case 0x80A53C0u: goto L_80A53C0;
    case 0x80A53C2u: goto L_80A53C2;
    case 0x80A53C4u: goto L_80A53C4;
    case 0x80A53C6u: goto L_80A53C6;
    case 0x80A53C8u: goto L_80A53C8;
    case 0x80A53CAu: goto L_80A53CA;
    case 0x80A53CCu: goto L_80A53CC;
    case 0x80A53CEu: goto L_80A53CE;
    case 0x80A53D0u: goto L_80A53D0;
    case 0x80A53D2u: goto L_80A53D2;
    default: goto bad;
    }
L_80A53A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A53AA: cyc -= 2; r0 = 0x3000FD0u;
L_80A53AC: cyc -= 2; r0 = rd8(r0 + 0);
L_80A53AE: cyc -= 2; CMP(r0, 0x0u);
L_80A53B0: cyc -= 2; if (!fz) goto L_80A53D2;
L_80A53B2: cyc -= 2; r14 = 0x804F3B6u;
L_80A53B4: cyc -= 2; { u32 t = r14 + 3082; r14 = 0x80A53B7u; pc = t & ~1u; goto out; }
L_80A53B6: cyc -= 2; r1 = 0x3001000u;
L_80A53B8: cyc -= 2; r0 = rd8(r1 + 1);
L_80A53BA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A53BC: cyc -= 2; w8(r1 + 1, r0);
L_80A53BE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A53C0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A53C2: cyc -= 2; r14 = 0x804F3C6u;
L_80A53C4: cyc -= 2; { u32 t = r14 + 2250; r14 = 0x80A53C7u; pc = t & ~1u; goto out; }
L_80A53C6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A53C8: cyc -= 2; r14 = 0x80A43CCu;
L_80A53CA: cyc -= 2; { u32 t = r14 + 720; r14 = 0x80A53CDu; pc = t & ~1u; goto out; }
L_80A53CC: cyc -= 2; r1 = 0x2034490u;
L_80A53CE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A53D0: cyc -= 2; w8(r1 + 22, r0);
L_80A53D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A53D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8957(void)
{
    REGS();
    switch (pc) {
    case 0x80A53E0u: goto L_80A53E0;
    case 0x80A53E2u: goto L_80A53E2;
    case 0x80A53E4u: goto L_80A53E4;
    case 0x80A53E6u: goto L_80A53E6;
    case 0x80A53E8u: goto L_80A53E8;
    case 0x80A53EAu: goto L_80A53EA;
    case 0x80A53ECu: goto L_80A53EC;
    case 0x80A53EEu: goto L_80A53EE;
    case 0x80A53F0u: goto L_80A53F0;
    case 0x80A53F2u: goto L_80A53F2;
    case 0x80A53F4u: goto L_80A53F4;
    case 0x80A53F6u: goto L_80A53F6;
    case 0x80A53F8u: goto L_80A53F8;
    case 0x80A53FAu: goto L_80A53FA;
    case 0x80A53FCu: goto L_80A53FC;
    case 0x80A53FEu: goto L_80A53FE;
    case 0x80A5400u: goto L_80A5400;
    case 0x80A5402u: goto L_80A5402;
    case 0x80A5404u: goto L_80A5404;
    case 0x80A5406u: goto L_80A5406;
    case 0x80A5408u: goto L_80A5408;
    case 0x80A540Au: goto L_80A540A;
    case 0x80A540Cu: goto L_80A540C;
    case 0x80A540Eu: goto L_80A540E;
    case 0x80A5410u: goto L_80A5410;
    case 0x80A5412u: goto L_80A5412;
    case 0x80A5414u: goto L_80A5414;
    case 0x80A5416u: goto L_80A5416;
    case 0x80A5418u: goto L_80A5418;
    case 0x80A541Au: goto L_80A541A;
    case 0x80A541Cu: goto L_80A541C;
    case 0x80A541Eu: goto L_80A541E;
    default: goto bad;
    }
L_80A53E0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A53E2: cyc -= 2; r1 = 0x8128468u;
L_80A53E4: cyc -= 2; r0 = 0x2000080u;
L_80A53E6: cyc -= 2; r0 = rd8(r0 + 5);
L_80A53E8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A53EA: cyc -= 2; ADDS(r0, r0, r1);
L_80A53EC: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A53EE: cyc -= 2; r14 = 0x80003F2u;
L_80A53F0: cyc -= 2; { u32 t = r14 + 2888; r14 = 0x80A53F3u; pc = t & ~1u; goto out; }
L_80A53F2: cyc -= 2; r14 = 0x80A53F6u;
L_80A53F4: cyc -= 2; { u32 t = r14 + 278; r14 = 0x80A53F7u; pc = t & ~1u; goto out; }
L_80A53F6: cyc -= 2; r0 = 0x3001000u;
L_80A53F8: cyc -= 2; r0 = ldr16(r0 + 12);
L_80A53FA: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A53FC: cyc -= 2; r0 &= r1; NZ(r0);
L_80A53FE: cyc -= 2; CMP(r0, 0x0u);
L_80A5400: cyc -= 2; if (!fz) goto L_80A541E;
L_80A5402: cyc -= 2; r4 = 0x2017830u;
L_80A5404: cyc -= 2; r5 = ldr16(r4 + 0);
L_80A5406: cyc -= 2; ADDS(r0, r4, 0x2u);
L_80A5408: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A540A: cyc -= 2; r2 = 0xEu; NZ(r2);
L_80A540C: cyc -= 2; r14 = 0x801D410u;
L_80A540E: cyc -= 2; { u32 t = r14 + 660; r14 = 0x80A5411u; pc = t & ~1u; goto out; }
L_80A5410: cyc -= 2; w16(r4 + 14, r5);
L_80A5412: cyc -= 2; r2 = 0x200B644u;
L_80A5414: cyc -= 2; r0 = ldr32(r2 + 0);
L_80A5416: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A5418: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A541A: cyc -= 2; r0 |= r1; NZ(r0);
L_80A541C: cyc -= 2; w32(r2 + 0, r0);
L_80A541E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8958(void)
{
    REGS();
    switch (pc) {
    case 0x80A5434u: goto L_80A5434;
    case 0x80A5436u: goto L_80A5436;
    case 0x80A5438u: goto L_80A5438;
    case 0x80A543Au: goto L_80A543A;
    case 0x80A543Cu: goto L_80A543C;
    case 0x80A543Eu: goto L_80A543E;
    case 0x80A5440u: goto L_80A5440;
    case 0x80A5442u: goto L_80A5442;
    case 0x80A5444u: goto L_80A5444;
    case 0x80A5446u: goto L_80A5446;
    case 0x80A5448u: goto L_80A5448;
    case 0x80A544Au: goto L_80A544A;
    case 0x80A544Cu: goto L_80A544C;
    case 0x80A544Eu: goto L_80A544E;
    case 0x80A5450u: goto L_80A5450;
    case 0x80A5452u: goto L_80A5452;
    case 0x80A5454u: goto L_80A5454;
    case 0x80A5456u: goto L_80A5456;
    case 0x80A5458u: goto L_80A5458;
    case 0x80A545Au: goto L_80A545A;
    case 0x80A545Cu: goto L_80A545C;
    case 0x80A545Eu: goto L_80A545E;
    case 0x80A5460u: goto L_80A5460;
    case 0x80A5462u: goto L_80A5462;
    case 0x80A5464u: goto L_80A5464;
    case 0x80A5466u: goto L_80A5466;
    case 0x80A5468u: goto L_80A5468;
    case 0x80A546Au: goto L_80A546A;
    case 0x80A546Cu: goto L_80A546C;
    case 0x80A546Eu: goto L_80A546E;
    case 0x80A5470u: goto L_80A5470;
    case 0x80A5472u: goto L_80A5472;
    case 0x80A5474u: goto L_80A5474;
    case 0x80A5476u: goto L_80A5476;
    default: goto bad;
    }
L_80A5434: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A5436: cyc -= 2; r1 = 0x2000080u;
L_80A5438: cyc -= 2; r0 = 0x8128470u;
L_80A543A: cyc -= 2; w32(r1 + 12, r0);
L_80A543C: cyc -= 2; r0 = rd8(r1 + 3);
L_80A543E: cyc -= 2; r14 = 0x80A5442u;
L_80A5440: cyc -= 2; { u32 t = r14 + 170; r14 = 0x80A5443u; pc = t & ~1u; goto out; }
L_80A5442: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80A5444: cyc -= 2; r14 = 0x801D448u;
L_80A5446: cyc -= 2; { u32 t = r14 + 988; r14 = 0x80A5449u; pc = t & ~1u; goto out; }
L_80A5448: cyc -= 2; r4 = 0x2033A90u;
L_80A544A: cyc -= 2; r0 = rd8(r4 + 3);
L_80A544C: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A544E: cyc -= 2; r14 = 0x80A6452u;
L_80A5450: cyc -= 2; { u32 t = r14 + 858; r14 = 0x80A5453u; pc = t & ~1u; goto out; }
L_80A5452: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A5454: cyc -= 2; r14 = 0x80A6458u;
L_80A5456: cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80A5459u; pc = t & ~1u; goto out; }
L_80A5458: cyc -= 2; r1 = rd8(r4 + 3);
L_80A545A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A545C: cyc -= 2; r0 = 0x812847Bu;
L_80A545E: cyc -= 2; ADDS(r1, r1, r0);
L_80A5460: cyc -= 2; r2 = 0x3000F50u;
L_80A5462: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5464: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A5466: cyc -= 2; r3 = ldr16(r2 + 22);
L_80A5468: cyc -= 2; ADDS(r0, r0, r3);
L_80A546A: cyc -= 2; w16(r2 + 22, r0);
L_80A546C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A546E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A5470: cyc -= 2; r1 = ldr16(r2 + 24);
L_80A5472: cyc -= 2; ADDS(r0, r0, r1);
L_80A5474: cyc -= 2; w16(r2 + 24, r0);
L_80A5476: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5478u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8959(void)
{
    REGS();
    switch (pc) {
    case 0x80A548Cu: goto L_80A548C;
    case 0x80A548Eu: goto L_80A548E;
    case 0x80A5490u: goto L_80A5490;
    case 0x80A5492u: goto L_80A5492;
    case 0x80A5494u: goto L_80A5494;
    case 0x80A5496u: goto L_80A5496;
    case 0x80A5498u: goto L_80A5498;
    case 0x80A549Au: goto L_80A549A;
    case 0x80A549Cu: goto L_80A549C;
    case 0x80A549Eu: goto L_80A549E;
    case 0x80A54A0u: goto L_80A54A0;
    case 0x80A54A2u: goto L_80A54A2;
    case 0x80A54A4u: goto L_80A54A4;
    case 0x80A54A6u: goto L_80A54A6;
    case 0x80A54A8u: goto L_80A54A8;
    case 0x80A54AAu: goto L_80A54AA;
    case 0x80A54ACu: goto L_80A54AC;
    case 0x80A54AEu: goto L_80A54AE;
    case 0x80A54B0u: goto L_80A54B0;
    default: goto bad;
    }
L_80A548C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A548E: cyc -= 2; r14 = 0x80A4492u;
L_80A5490: cyc -= 2; { u32 t = r14 + 1398; r14 = 0x80A5493u; pc = t & ~1u; goto out; }
L_80A5492: cyc -= 2; CMP(r0, 0x0u);
L_80A5494: cyc -= 2; if (fz) { pc = 0x80A54EAu; goto out; }
L_80A5496: cyc -= 2; r0 = 0x2033A90u;
L_80A5498: cyc -= 2; r0 = rd8(r0 + 3);
L_80A549A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A549C: cyc -= 2; r1 = 0x80C9394u;
L_80A549E: cyc -= 2; ADDS(r3, r0, r1);
L_80A54A0: cyc -= 2; r1 = 0x2000080u;
L_80A54A2: cyc -= 2; r2 = rd8(r1 + 3);
L_80A54A4: cyc -= 2; r0 = 0x3000FF0u;
L_80A54A6: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A54A8: cyc -= 2; CMP(r0, 0x40u);
L_80A54AA: cyc -= 2; if (fz) { pc = 0x80A54C4u; goto out; }
L_80A54AC: cyc -= 2; CMP(r0, 0x80u);
L_80A54AE: cyc -= 2; if (fz) { pc = 0x80A54CCu; goto out; }
L_80A54B0: cyc -= 2; { pc = 0x80A54D6u; goto out; }
    pc = 0x80A54B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8960(void)
{
    REGS();
    switch (pc) {
    case 0x80A54C4u: goto L_80A54C4;
    case 0x80A54C6u: goto L_80A54C6;
    case 0x80A54C8u: goto L_80A54C8;
    case 0x80A54CAu: goto L_80A54CA;
    case 0x80A54CCu: goto L_80A54CC;
    case 0x80A54CEu: goto L_80A54CE;
    case 0x80A54D0u: goto L_80A54D0;
    case 0x80A54D2u: goto L_80A54D2;
    case 0x80A54D4u: goto L_80A54D4;
    case 0x80A54D6u: goto L_80A54D6;
    case 0x80A54D8u: goto L_80A54D8;
    case 0x80A54DAu: goto L_80A54DA;
    case 0x80A54DCu: goto L_80A54DC;
    case 0x80A54DEu: goto L_80A54DE;
    case 0x80A54E0u: goto L_80A54E0;
    case 0x80A54E2u: goto L_80A54E2;
    case 0x80A54E4u: goto L_80A54E4;
    case 0x80A54E6u: goto L_80A54E6;
    case 0x80A54E8u: goto L_80A54E8;
    case 0x80A54EAu: goto L_80A54EA;
    case 0x80A54ECu: goto L_80A54EC;
    case 0x80A54EEu: goto L_80A54EE;
    case 0x80A54F0u: goto L_80A54F0;
    case 0x80A54F2u: goto L_80A54F2;
    case 0x80A54F4u: goto L_80A54F4;
    case 0x80A54F6u: goto L_80A54F6;
    case 0x80A54F8u: goto L_80A54F8;
    case 0x80A54FAu: goto L_80A54FA;
    case 0x80A54FCu: goto L_80A54FC;
    case 0x80A54FEu: goto L_80A54FE;
    case 0x80A5500u: goto L_80A5500;
    case 0x80A5502u: goto L_80A5502;
    case 0x80A5504u: goto L_80A5504;
    default: goto bad;
    }
L_80A54C4: cyc -= 2; CMP(r2, 0x0u);
L_80A54C6: cyc -= 2; if (fz || fn != fv) goto L_80A54D6;
L_80A54C8: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80A54CA: cyc -= 2; goto L_80A54D6;
L_80A54CC: cyc -= 2; r0 = rd8(r3 + 0);
L_80A54CE: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A54D0: cyc -= 2; CMP(r0, r2);
L_80A54D2: cyc -= 2; if (fz || fn != fv) goto L_80A54D6;
L_80A54D4: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A54D6: cyc -= 2; r0 = rd8(r1 + 3);
L_80A54D8: cyc -= 2; CMP(r0, r2);
L_80A54DA: cyc -= 2; if (fz) goto L_80A54EA;
L_80A54DC: cyc -= 2; w8(r1 + 3, r2);
L_80A54DE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A54E0: cyc -= 2; r14 = 0x80A54E4u;
L_80A54E2: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80A54E5u; pc = t & ~1u; goto out; }
L_80A54E4: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A54E6: cyc -= 2; r14 = 0x80A24EAu;
L_80A54E8: cyc -= 2; { u32 t = r14 + 1430; r14 = 0x80A54EBu; pc = t & ~1u; goto out; }
L_80A54EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A54EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A54EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A54F0: cyc -= 2; r14 = 0x801D4F4u;
L_80A54F2: cyc -= 2; { u32 t = r14 + 2276; r14 = 0x80A54F5u; pc = t & ~1u; goto out; }
L_80A54F4: cyc -= 2; r14 = 0x801D4F8u;
L_80A54F6: cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80A54F9u; pc = t & ~1u; goto out; }
L_80A54F8: cyc -= 2; r1 = 0x2019EE0u;
L_80A54FA: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A54FC: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80A54FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A5500: cyc -= 2; r14 = 0x801D504u;
L_80A5502: cyc -= 2; { u32 t = r14 + 1748; r14 = 0x80A5505u; pc = t & ~1u; goto out; }
L_80A5504: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8961(void)
{
    REGS();
    switch (pc) {
    case 0x80A550Cu: goto L_80A550C;
    case 0x80A550Eu: goto L_80A550E;
    case 0x80A5510u: goto L_80A5510;
    case 0x80A5512u: goto L_80A5512;
    case 0x80A5514u: goto L_80A5514;
    case 0x80A5516u: goto L_80A5516;
    case 0x80A5518u: goto L_80A5518;
    case 0x80A551Au: goto L_80A551A;
    case 0x80A551Cu: goto L_80A551C;
    case 0x80A551Eu: goto L_80A551E;
    case 0x80A5520u: goto L_80A5520;
    case 0x80A5522u: goto L_80A5522;
    case 0x80A5524u: goto L_80A5524;
    case 0x80A5526u: goto L_80A5526;
    case 0x80A5528u: goto L_80A5528;
    case 0x80A552Au: goto L_80A552A;
    case 0x80A552Cu: goto L_80A552C;
    case 0x80A552Eu: goto L_80A552E;
    case 0x80A5530u: goto L_80A5530;
    case 0x80A5532u: goto L_80A5532;
    case 0x80A5534u: goto L_80A5534;
    case 0x80A5536u: goto L_80A5536;
    case 0x80A5538u: goto L_80A5538;
    case 0x80A553Au: goto L_80A553A;
    case 0x80A553Cu: goto L_80A553C;
    case 0x80A553Eu: goto L_80A553E;
    case 0x80A5540u: goto L_80A5540;
    case 0x80A5542u: goto L_80A5542;
    case 0x80A5544u: goto L_80A5544;
    case 0x80A5546u: goto L_80A5546;
    case 0x80A5548u: goto L_80A5548;
    case 0x80A554Au: goto L_80A554A;
    case 0x80A554Cu: goto L_80A554C;
    case 0x80A554Eu: goto L_80A554E;
    case 0x80A5550u: goto L_80A5550;
    case 0x80A5552u: goto L_80A5552;
    case 0x80A5554u: goto L_80A5554;
    case 0x80A5556u: goto L_80A5556;
    case 0x80A5558u: goto L_80A5558;
    case 0x80A555Au: goto L_80A555A;
    case 0x80A555Cu: goto L_80A555C;
    case 0x80A555Eu: goto L_80A555E;
    case 0x80A5560u: goto L_80A5560;
    case 0x80A5562u: goto L_80A5562;
    case 0x80A5564u: goto L_80A5564;
    case 0x80A5566u: goto L_80A5566;
    case 0x80A5568u: goto L_80A5568;
    case 0x80A556Au: goto L_80A556A;
    case 0x80A556Cu: goto L_80A556C;
    case 0x80A556Eu: goto L_80A556E;
    case 0x80A5570u: goto L_80A5570;
    case 0x80A5572u: goto L_80A5572;
    case 0x80A5574u: goto L_80A5574;
    case 0x80A5576u: goto L_80A5576;
    case 0x80A5578u: goto L_80A5578;
    case 0x80A557Au: goto L_80A557A;
    case 0x80A557Cu: goto L_80A557C;
    case 0x80A557Eu: goto L_80A557E;
    case 0x80A5580u: goto L_80A5580;
    case 0x80A5582u: goto L_80A5582;
    case 0x80A5584u: goto L_80A5584;
    case 0x80A5586u: goto L_80A5586;
    case 0x80A5588u: goto L_80A5588;
    case 0x80A558Au: goto L_80A558A;
    case 0x80A558Cu: goto L_80A558C;
    case 0x80A558Eu: goto L_80A558E;
    case 0x80A5590u: goto L_80A5590;
    case 0x80A5592u: goto L_80A5592;
    case 0x80A5594u: goto L_80A5594;
    case 0x80A5596u: goto L_80A5596;
    case 0x80A5598u: goto L_80A5598;
    case 0x80A559Au: goto L_80A559A;
    case 0x80A559Cu: goto L_80A559C;
    case 0x80A559Eu: goto L_80A559E;
    case 0x80A55A0u: goto L_80A55A0;
    case 0x80A55A2u: goto L_80A55A2;
    case 0x80A55A4u: goto L_80A55A4;
    case 0x80A55A6u: goto L_80A55A6;
    case 0x80A55A8u: goto L_80A55A8;
    case 0x80A55AAu: goto L_80A55AA;
    case 0x80A55ACu: goto L_80A55AC;
    case 0x80A55AEu: goto L_80A55AE;
    case 0x80A55B0u: goto L_80A55B0;
    case 0x80A55B2u: goto L_80A55B2;
    case 0x80A55B4u: goto L_80A55B4;
    case 0x80A55B6u: goto L_80A55B6;
    case 0x80A55B8u: goto L_80A55B8;
    case 0x80A55BAu: goto L_80A55BA;
    case 0x80A55BCu: goto L_80A55BC;
    case 0x80A55BEu: goto L_80A55BE;
    case 0x80A55C0u: goto L_80A55C0;
    case 0x80A55C2u: goto L_80A55C2;
    case 0x80A55C4u: goto L_80A55C4;
    case 0x80A55C6u: goto L_80A55C6;
    case 0x80A55C8u: goto L_80A55C8;
    case 0x80A55CAu: goto L_80A55CA;
    case 0x80A55CCu: goto L_80A55CC;
    case 0x80A55CEu: goto L_80A55CE;
    case 0x80A55D0u: goto L_80A55D0;
    case 0x80A55D2u: goto L_80A55D2;
    case 0x80A55D4u: goto L_80A55D4;
    case 0x80A55D6u: goto L_80A55D6;
    case 0x80A55D8u: goto L_80A55D8;
    case 0x80A55DAu: goto L_80A55DA;
    case 0x80A55DCu: goto L_80A55DC;
    case 0x80A55DEu: goto L_80A55DE;
    case 0x80A55E0u: goto L_80A55E0;
    case 0x80A55E2u: goto L_80A55E2;
    case 0x80A55E4u: goto L_80A55E4;
    case 0x80A55E6u: goto L_80A55E6;
    case 0x80A55E8u: goto L_80A55E8;
    case 0x80A55EAu: goto L_80A55EA;
    case 0x80A55ECu: goto L_80A55EC;
    case 0x80A55EEu: goto L_80A55EE;
    case 0x80A55F0u: goto L_80A55F0;
    case 0x80A55F2u: goto L_80A55F2;
    case 0x80A55F4u: goto L_80A55F4;
    case 0x80A55F6u: goto L_80A55F6;
    case 0x80A55F8u: goto L_80A55F8;
    case 0x80A55FAu: goto L_80A55FA;
    case 0x80A55FCu: goto L_80A55FC;
    case 0x80A55FEu: goto L_80A55FE;
    case 0x80A5600u: goto L_80A5600;
    case 0x80A5602u: goto L_80A5602;
    case 0x80A5604u: goto L_80A5604;
    case 0x80A5606u: goto L_80A5606;
    case 0x80A5608u: goto L_80A5608;
    case 0x80A560Au: goto L_80A560A;
    case 0x80A560Cu: goto L_80A560C;
    case 0x80A560Eu: goto L_80A560E;
    case 0x80A5610u: goto L_80A5610;
    case 0x80A5612u: goto L_80A5612;
    case 0x80A5614u: goto L_80A5614;
    case 0x80A5616u: goto L_80A5616;
    case 0x80A5618u: goto L_80A5618;
    case 0x80A561Au: goto L_80A561A;
    case 0x80A561Cu: goto L_80A561C;
    case 0x80A561Eu: goto L_80A561E;
    case 0x80A5620u: goto L_80A5620;
    case 0x80A5622u: goto L_80A5622;
    case 0x80A5624u: goto L_80A5624;
    case 0x80A5626u: goto L_80A5626;
    case 0x80A5628u: goto L_80A5628;
    case 0x80A562Au: goto L_80A562A;
    case 0x80A562Cu: goto L_80A562C;
    case 0x80A562Eu: goto L_80A562E;
    case 0x80A5630u: goto L_80A5630;
    case 0x80A5632u: goto L_80A5632;
    case 0x80A5634u: goto L_80A5634;
    case 0x80A5636u: goto L_80A5636;
    case 0x80A5638u: goto L_80A5638;
    case 0x80A563Au: goto L_80A563A;
    case 0x80A563Cu: goto L_80A563C;
    case 0x80A563Eu: goto L_80A563E;
    case 0x80A5640u: goto L_80A5640;
    case 0x80A5642u: goto L_80A5642;
    case 0x80A5644u: goto L_80A5644;
    case 0x80A5646u: goto L_80A5646;
    case 0x80A5648u: goto L_80A5648;
    case 0x80A564Au: goto L_80A564A;
    case 0x80A564Cu: goto L_80A564C;
    case 0x80A564Eu: goto L_80A564E;
    case 0x80A5650u: goto L_80A5650;
    case 0x80A5652u: goto L_80A5652;
    case 0x80A5654u: goto L_80A5654;
    case 0x80A5656u: goto L_80A5656;
    case 0x80A5658u: goto L_80A5658;
    case 0x80A565Au: goto L_80A565A;
    case 0x80A565Cu: goto L_80A565C;
    case 0x80A565Eu: goto L_80A565E;
    case 0x80A5660u: goto L_80A5660;
    case 0x80A5662u: goto L_80A5662;
    case 0x80A5664u: goto L_80A5664;
    case 0x80A5666u: goto L_80A5666;
    case 0x80A5668u: goto L_80A5668;
    case 0x80A566Au: goto L_80A566A;
    case 0x80A566Cu: goto L_80A566C;
    case 0x80A566Eu: goto L_80A566E;
    case 0x80A5670u: goto L_80A5670;
    case 0x80A5672u: goto L_80A5672;
    case 0x80A5674u: goto L_80A5674;
    case 0x80A5676u: goto L_80A5676;
    case 0x80A5678u: goto L_80A5678;
    case 0x80A567Au: goto L_80A567A;
    case 0x80A567Cu: goto L_80A567C;
    case 0x80A567Eu: goto L_80A567E;
    case 0x80A5680u: goto L_80A5680;
    case 0x80A5682u: goto L_80A5682;
    case 0x80A5684u: goto L_80A5684;
    case 0x80A5686u: goto L_80A5686;
    case 0x80A5688u: goto L_80A5688;
    case 0x80A568Au: goto L_80A568A;
    case 0x80A568Cu: goto L_80A568C;
    default: goto bad;
    }
L_80A550C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A550E: cyc -= 2; r7 = r10;
L_80A5510: cyc -= 2; r6 = r9;
L_80A5512: cyc -= 2; r5 = r8_;
L_80A5514: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A5516: cyc -= 2; r0 = 0x2033A90u;
L_80A5518: cyc -= 2; r0 = rd8(r0 + 3);
L_80A551A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A551C: cyc -= 2; r1 = 0x80C9394u;
L_80A551E: cyc -= 2; ADDS(r7, r0, r1);
L_80A5520: cyc -= 2; r1 = 0x8128474u;
L_80A5522: cyc -= 2; r0 = rd8(r7 + 0);
L_80A5524: cyc -= 2; ADDS(r0, r0, r1);
L_80A5526: cyc -= 2; r6 = rd8(r0 + 0);
L_80A5528: cyc -= 2; r14 = 0x801D52Cu;
L_80A552A: cyc -= 2; { u32 t = r14 + 1696; r14 = 0x80A552Du; pc = t & ~1u; goto out; }
L_80A552C: cyc -= 2; r8_ = r0;
L_80A552E: cyc -= 2; r5 = 0x3001010u;
L_80A5530: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A5532: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5534: cyc -= 2; w16(r5 + 4, r0);
L_80A5536: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5538: cyc -= 2; w16(r5 + 6, r0);
L_80A553A: cyc -= 2; w16(r5 + 8, r0);
L_80A553C: cyc -= 2; r0 = 0x34u; NZ(r0);
L_80A553E: cyc -= 2; w16(r5 + 0, r0);
L_80A5540: cyc -= 2; r0 = 0x2000080u;
L_80A5542: cyc -= 2; r1 = rd8(r0 + 3);
L_80A5544: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5546: cyc -= 2; ADDS(r0, r0, r1);
L_80A5548: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A554A: cyc -= 2; ADDS(r0, r6, r0);
L_80A554C: cyc -= 2; w16(r5 + 2, r0);
L_80A554E: cyc -= 2; r1 = 0x3001000u;
L_80A5550: cyc -= 2; r10 = r1;
L_80A5552: cyc -= 2; r1 = ldr16(r1 + 12);
L_80A5554: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A5556: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5558: cyc -= 2; r1 = 0x74u; NZ(r1);
L_80A555A: cyc -= 2; CMP(r0, 0x0u);
L_80A555C: cyc -= 2; if (!fz) goto L_80A5560;
L_80A555E: cyc -= 2; r1 = 0x75u; NZ(r1);
L_80A5560: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A5562: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5564: cyc -= 2; r14 = 0x80AC568u;
L_80A5566: cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80A5569u; pc = t & ~1u; goto out; }
L_80A5568: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A556A: cyc -= 2; r9 = r0;
L_80A556C: cyc -= 2; r1 = r9;
L_80A556E: cyc -= 2; w16(r5 + 0, r1);
L_80A5570: cyc -= 2; r1 = r8_;
L_80A5572: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5574: cyc -= 2; r0 = r0 + r8_;
L_80A5576: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5578: cyc -= 2; ADDS(r0, r6, r0);
L_80A557A: cyc -= 2; w16(r5 + 2, r0);
L_80A557C: cyc -= 2; r0 = r10;
L_80A557E: cyc -= 2; r1 = ldr16(r0 + 12);
L_80A5580: cyc -= 2; r0 = r9;
L_80A5582: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5584: cyc -= 2; r1 = 0x79u; NZ(r1);
L_80A5586: cyc -= 2; CMP(r0, 0x0u);
L_80A5588: cyc -= 2; if (fz) goto L_80A558C;
L_80A558A: cyc -= 2; r1 = 0x78u; NZ(r1);
L_80A558C: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A558E: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5590: cyc -= 2; r14 = 0x80AC594u;
L_80A5592: cyc -= 2; { u32 t = r14 + 3108; r14 = 0x80A5595u; pc = t & ~1u; goto out; }
L_80A5594: cyc -= 2; r0 = 0x7Eu; NZ(r0);
L_80A5596: cyc -= 2; w16(r5 + 2, r0);
L_80A5598: cyc -= 2; r0 = 0x87u; NZ(r0);
L_80A559A: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80A559C: cyc -= 2; w16(r5 + 8, r0);
L_80A559E: cyc -= 2; r14 = 0x80515A2u;
L_80A55A0: cyc -= 2; { u32 t = r14 + 3654; r14 = 0x80A55A3u; pc = t & ~1u; goto out; }
L_80A55A2: cyc -= 2; CMP(r0, 0x0u);
L_80A55A4: cyc -= 2; if (fz) goto L_80A55BE;
L_80A55A6: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80A55A8: cyc -= 2; w16(r5 + 0, r0);
L_80A55AA: cyc -= 2; r0 = 0x80FD51Cu;
L_80A55AC: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A55AE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A55B0: cyc -= 2; ADDS(r0, r0, r1);
L_80A55B2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A55B4: cyc -= 2; r4 = rd8(r0 + 0);
L_80A55B6: cyc -= 2; r0 = 0x143u;
L_80A55B8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A55BA: cyc -= 2; r14 = 0x80AC5BEu;
L_80A55BC: cyc -= 2; { u32 t = r14 + 3066; r14 = 0x80A55BFu; pc = t & ~1u; goto out; }
L_80A55BE: cyc -= 2; r14 = 0x80515C2u;
L_80A55C0: cyc -= 2; { u32 t = r14 + 3518; r14 = 0x80A55C3u; pc = t & ~1u; goto out; }
L_80A55C2: cyc -= 2; CMP(r0, 0x0u);
L_80A55C4: cyc -= 2; if (fz) goto L_80A55DE;
L_80A55C6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A55C8: cyc -= 2; w16(r5 + 0, r0);
L_80A55CA: cyc -= 2; r0 = 0x80FD51Cu;
L_80A55CC: cyc -= 2; r1 = 0xA4u; NZ(r1);
L_80A55CE: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A55D0: cyc -= 2; ADDS(r0, r0, r1);
L_80A55D2: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A55D4: cyc -= 2; r4 = rd8(r0 + 0);
L_80A55D6: cyc -= 2; r0 = 0x143u;
L_80A55D8: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A55DA: cyc -= 2; r14 = 0x80AC5DEu;
L_80A55DC: cyc -= 2; { u32 t = r14 + 3034; r14 = 0x80A55DFu; pc = t & ~1u; goto out; }
L_80A55DE: cyc -= 2; r14 = 0x80515E2u;
L_80A55E0: cyc -= 2; { u32 t = r14 + 3542; r14 = 0x80A55E3u; pc = t & ~1u; goto out; }
L_80A55E2: cyc -= 2; CMP(r0, 0x0u);
L_80A55E4: cyc -= 2; if (fz) goto L_80A563C;
L_80A55E6: cyc -= 2; r0 = 0x45u; NZ(r0);
L_80A55E8: cyc -= 2; w16(r5 + 0, r0);
L_80A55EA: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80A55EC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A55EE: cyc -= 2; w16(r5 + 8, r0);
L_80A55F0: cyc -= 2; r0 = 0x80FD51Cu;
L_80A55F2: cyc -= 2; r1 = 0xA2u; NZ(r1);
L_80A55F4: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A55F6: cyc -= 2; ADDS(r0, r0, r1);
L_80A55F8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A55FA: cyc -= 2; r4 = rd8(r0 + 0);
L_80A55FC: cyc -= 2; r0 = 0x143u;
L_80A55FE: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A5600: cyc -= 2; r14 = 0x80AC604u;
L_80A5602: cyc -= 2; { u32 t = r14 + 2996; r14 = 0x80A5605u; pc = t & ~1u; goto out; }
L_80A5604: cyc -= 2; r14 = 0x80A5608u;
L_80A5606: cyc -= 2; { u32 t = r14 + 272; r14 = 0x80A5609u; pc = t & ~1u; goto out; }
L_80A5608: cyc -= 2; CMP(r0, 0x0u);
L_80A560A: cyc -= 2; if (fz) goto L_80A563C;
L_80A560C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A560E: cyc -= 2; w16(r5 + 8, r0);
L_80A5610: cyc -= 2; r0 = 0x46u; NZ(r0);
L_80A5612: cyc -= 2; w16(r5 + 0, r0);
L_80A5614: cyc -= 2; r1 = rd8(r7 + 1);
L_80A5616: cyc -= 2; r0 = rd8(r7 + 2);
L_80A5618: cyc -= 2; SUBS(r1, r1, r0);
L_80A561A: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A561C: cyc -= 2; ADDS(r0, r0, r1);
L_80A561E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5620: cyc -= 2; ADDS(r0, r6, r0);
L_80A5622: cyc -= 2; w16(r5 + 2, r0);
L_80A5624: cyc -= 2; r0 = r10;
L_80A5626: cyc -= 2; r1 = ldr16(r0 + 12);
L_80A5628: cyc -= 2; r0 = r9;
L_80A562A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A562C: cyc -= 2; r1 = 0x7Bu; NZ(r1);
L_80A562E: cyc -= 2; CMP(r0, 0x0u);
L_80A5630: cyc -= 2; if (fz) goto L_80A5634;
L_80A5632: cyc -= 2; r1 = 0x7Au; NZ(r1);
L_80A5634: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A5636: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5638: cyc -= 2; r14 = 0x80AC63Cu;
L_80A563A: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x80A563Du; pc = t & ~1u; goto out; }
L_80A563C: cyc -= 2; r1 = 0x3001010u;
L_80A563E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5640: cyc -= 2; w16(r1 + 8, r0);
L_80A5642: cyc -= 2; r0 = 0x34u; NZ(r0);
L_80A5644: cyc -= 2; w16(r1 + 0, r0);
L_80A5646: cyc -= 2; w16(r1 + 2, r6);
L_80A5648: cyc -= 2; r0 = rd8(r7 + 1);
L_80A564A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A564C: cyc -= 2; ADDS(r4, r4, 0x82u);
L_80A564E: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A5650: cyc -= 2; r0 = rd8(r7 + 0);
L_80A5652: cyc -= 2; CMP(r5, r0);
L_80A5654: cyc -= 2; if (fc) goto L_80A5672;
L_80A5656: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A5658: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A565A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A565C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A565E: cyc -= 2; r14 = 0x80AC662u;
L_80A5660: cyc -= 2; { u32 t = r14 + 2902; r14 = 0x80A5663u; pc = t & ~1u; goto out; }
L_80A5662: cyc -= 2; SUBS(r4, r4, 0x1u);
L_80A5664: cyc -= 2; r0 = ldr16(r6 + 2);
L_80A5666: cyc -= 2; ADDS(r0, r0, 0xCu);
L_80A5668: cyc -= 2; w16(r6 + 2, r0);
L_80A566A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A566C: cyc -= 2; r1 = rd8(r7 + 0);
L_80A566E: cyc -= 2; CMP(r5, r1);
L_80A5670: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80A5658u; goto out; } goto L_80A5658; }
L_80A5672: cyc -= 2; r5 = 0x2019EE0u;
L_80A5674: cyc -= 2; r0 = rd8(r5 + 0);
L_80A5676: cyc -= 2; CMP(r0, 0x0u);
L_80A5678: cyc -= 2; if (fz) { pc = 0x80A570Eu; goto out; }
L_80A567A: cyc -= 2; r7 = 0x3001010u;
L_80A567C: cyc -= 2; r6 = 0x3000F50u;
L_80A567E: cyc -= 2; r0 = rd8(r5 + 0);
L_80A5680: cyc -= 2; CMP(r0, 0x2u);
L_80A5682: cyc -= 2; if (fz) { pc = 0x80A56D4u; goto out; }
L_80A5684: cyc -= 2; CMP(r0, 0x2u);
L_80A5686: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A56B8u; goto out; }
L_80A5688: cyc -= 2; CMP(r0, 0x1u);
L_80A568A: cyc -= 2; if (fz) { pc = 0x80A56C2u; goto out; }
L_80A568C: cyc -= 2; { pc = 0x80A56E6u; goto out; }
    pc = 0x80A568Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8962(void)
{
    REGS();
    switch (pc) {
    case 0x80A56B8u: goto L_80A56B8;
    case 0x80A56BAu: goto L_80A56BA;
    case 0x80A56BCu: goto L_80A56BC;
    case 0x80A56BEu: goto L_80A56BE;
    case 0x80A56C0u: goto L_80A56C0;
    case 0x80A56C2u: goto L_80A56C2;
    case 0x80A56C4u: goto L_80A56C4;
    case 0x80A56C6u: goto L_80A56C6;
    case 0x80A56C8u: goto L_80A56C8;
    case 0x80A56CAu: goto L_80A56CA;
    case 0x80A56CCu: goto L_80A56CC;
    case 0x80A56CEu: goto L_80A56CE;
    default: goto bad;
    }
L_80A56B8: cyc -= 2; CMP(r0, 0x3u);
L_80A56BA: cyc -= 2; if (fz) { pc = 0x80A56D8u; goto out; }
L_80A56BC: cyc -= 2; CMP(r0, 0x4u);
L_80A56BE: cyc -= 2; if (fz) { pc = 0x80A56DCu; goto out; }
L_80A56C0: cyc -= 2; { pc = 0x80A56E6u; goto out; }
L_80A56C2: cyc -= 2; r4 = 0x7Du; NZ(r4);
L_80A56C4: cyc -= 2; r0 = 0x2000080u;
L_80A56C6: cyc -= 2; r0 = rd8(r0 + 3);
L_80A56C8: cyc -= 2; CMP(r8_, r0);
L_80A56CA: cyc -= 2; if (fz) { pc = 0x80A56E8u; goto out; }
L_80A56CC: cyc -= 2; r4 = 0x7Eu; NZ(r4);
L_80A56CE: cyc -= 2; { pc = 0x80A56E8u; goto out; }
    pc = 0x80A56D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8963(void)
{
    REGS();
    switch (pc) {
    case 0x80A56D4u: goto L_80A56D4;
    case 0x80A56D6u: goto L_80A56D6;
    case 0x80A56D8u: goto L_80A56D8;
    case 0x80A56DAu: goto L_80A56DA;
    case 0x80A56DCu: goto L_80A56DC;
    case 0x80A56DEu: goto L_80A56DE;
    case 0x80A56E0u: goto L_80A56E0;
    case 0x80A56E2u: goto L_80A56E2;
    case 0x80A56E4u: goto L_80A56E4;
    case 0x80A56E6u: goto L_80A56E6;
    case 0x80A56E8u: goto L_80A56E8;
    case 0x80A56EAu: goto L_80A56EA;
    case 0x80A56ECu: goto L_80A56EC;
    case 0x80A56EEu: goto L_80A56EE;
    case 0x80A56F0u: goto L_80A56F0;
    case 0x80A56F2u: goto L_80A56F2;
    case 0x80A56F4u: goto L_80A56F4;
    case 0x80A56F6u: goto L_80A56F6;
    case 0x80A56F8u: goto L_80A56F8;
    case 0x80A56FAu: goto L_80A56FA;
    case 0x80A56FCu: goto L_80A56FC;
    case 0x80A56FEu: goto L_80A56FE;
    case 0x80A5700u: goto L_80A5700;
    case 0x80A5702u: goto L_80A5702;
    case 0x80A5704u: goto L_80A5704;
    case 0x80A5706u: goto L_80A5706;
    case 0x80A5708u: goto L_80A5708;
    case 0x80A570Au: goto L_80A570A;
    case 0x80A570Cu: goto L_80A570C;
    case 0x80A570Eu: goto L_80A570E;
    case 0x80A5710u: goto L_80A5710;
    case 0x80A5712u: goto L_80A5712;
    case 0x80A5714u: goto L_80A5714;
    case 0x80A5716u: goto L_80A5716;
    default: goto bad;
    }
L_80A56D4: cyc -= 2; r4 = 0x80u; NZ(r4);
L_80A56D6: cyc -= 2; goto L_80A56E8;
L_80A56D8: cyc -= 2; r4 = 0x81u; NZ(r4);
L_80A56DA: cyc -= 2; goto L_80A56E8;
L_80A56DC: cyc -= 2; r14 = 0x80A56E0u;
L_80A56DE: cyc -= 2; { u32 t = r14 + 56; r14 = 0x80A56E1u; pc = t & ~1u; goto out; }
L_80A56E0: cyc -= 2; r4 = 0x7Fu; NZ(r4);
L_80A56E2: cyc -= 2; CMP(r0, 0x0u);
L_80A56E4: cyc -= 2; if (!fz) goto L_80A56E8;
L_80A56E6: cyc -= 2; r4 = 0xFFu; NZ(r4);
L_80A56E8: cyc -= 2; r0 = rd8(r5 + 1);
L_80A56EA: cyc -= 2; ADDS(r0, r0, 0x50u);
L_80A56EC: cyc -= 2; r1 = ldr16(r6 + 22);
L_80A56EE: cyc -= 2; SUBS(r0, r0, r1);
L_80A56F0: cyc -= 2; w16(r7 + 0, r0);
L_80A56F2: cyc -= 2; r0 = rd8(r5 + 2);
L_80A56F4: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A56F6: cyc -= 2; r1 = ldr16(r6 + 24);
L_80A56F8: cyc -= 2; SUBS(r0, r0, r1);
L_80A56FA: cyc -= 2; w16(r7 + 2, r0);
L_80A56FC: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A56FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5700: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A5702: cyc -= 2; r14 = 0x80AC706u;
L_80A5704: cyc -= 2; { u32 t = r14 + 2738; r14 = 0x80A5707u; pc = t & ~1u; goto out; }
L_80A5706: cyc -= 2; ADDS(r5, r5, 0x3u);
L_80A5708: cyc -= 2; r0 = rd8(r5 + 0);
L_80A570A: cyc -= 2; CMP(r0, 0x0u);
L_80A570C: cyc -= 2; if (!fz) { pc = 0x80A567Eu; goto out; }
L_80A570E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80A5710: cyc -= 2; r8_ = r3;
L_80A5712: cyc -= 2; r9 = r4;
L_80A5714: cyc -= 2; r10 = r5;
L_80A5716: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5718u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8964(void)
{
    REGS();
    switch (pc) {
    case 0x80A5718u: goto L_80A5718;
    case 0x80A571Au: goto L_80A571A;
    case 0x80A571Cu: goto L_80A571C;
    case 0x80A571Eu: goto L_80A571E;
    case 0x80A5720u: goto L_80A5720;
    case 0x80A5722u: goto L_80A5722;
    case 0x80A5724u: goto L_80A5724;
    case 0x80A5726u: goto L_80A5726;
    case 0x80A5728u: goto L_80A5728;
    case 0x80A572Au: goto L_80A572A;
    case 0x80A572Cu: goto L_80A572C;
    case 0x80A572Eu: goto L_80A572E;
    case 0x80A5730u: goto L_80A5730;
    case 0x80A5732u: goto L_80A5732;
    case 0x80A5734u: goto L_80A5734;
    case 0x80A5736u: goto L_80A5736;
    default: goto bad;
    }
L_80A5718: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A571A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A571C: cyc -= 2; r0 = 0x2033A90u;
L_80A571E: cyc -= 2; r0 = rd8(r0 + 3);
L_80A5720: cyc -= 2; CMP(r0, 0x6u);
L_80A5722: cyc -= 2; if (!fz) goto L_80A5734;
L_80A5724: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_80A5726: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A5728: cyc -= 2; r1 = 0x7Bu; NZ(r1);
L_80A572A: cyc -= 2; r14 = 0x807B72Eu;
L_80A572C: cyc -= 2; { u32 t = r14 + 3590; r14 = 0x80A572Fu; pc = t & ~1u; goto out; }
L_80A572E: cyc -= 2; CMP(r0, 0x0u);
L_80A5730: cyc -= 2; if (fz) goto L_80A5734;
L_80A5732: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A5734: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A5736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8965(void)
{
    REGS();
    switch (pc) {
    case 0x80A573Cu: goto L_80A573C;
    case 0x80A573Eu: goto L_80A573E;
    case 0x80A5740u: goto L_80A5740;
    case 0x80A5742u: goto L_80A5742;
    case 0x80A5744u: goto L_80A5744;
    case 0x80A5746u: goto L_80A5746;
    case 0x80A5748u: goto L_80A5748;
    case 0x80A574Au: goto L_80A574A;
    case 0x80A574Cu: goto L_80A574C;
    case 0x80A574Eu: goto L_80A574E;
    case 0x80A5750u: goto L_80A5750;
    case 0x80A5752u: goto L_80A5752;
    case 0x80A5754u: goto L_80A5754;
    case 0x80A5756u: goto L_80A5756;
    case 0x80A5758u: goto L_80A5758;
    case 0x80A575Au: goto L_80A575A;
    case 0x80A575Cu: goto L_80A575C;
    case 0x80A575Eu: goto L_80A575E;
    case 0x80A5760u: goto L_80A5760;
    case 0x80A5762u: goto L_80A5762;
    case 0x80A5764u: goto L_80A5764;
    case 0x80A5766u: goto L_80A5766;
    case 0x80A5768u: goto L_80A5768;
    case 0x80A576Au: goto L_80A576A;
    case 0x80A576Cu: goto L_80A576C;
    case 0x80A576Eu: goto L_80A576E;
    case 0x80A5770u: goto L_80A5770;
    case 0x80A5772u: goto L_80A5772;
    case 0x80A5774u: goto L_80A5774;
    case 0x80A5776u: goto L_80A5776;
    case 0x80A5778u: goto L_80A5778;
    case 0x80A577Au: goto L_80A577A;
    case 0x80A577Cu: goto L_80A577C;
    case 0x80A577Eu: goto L_80A577E;
    case 0x80A5780u: goto L_80A5780;
    case 0x80A5782u: goto L_80A5782;
    case 0x80A5784u: goto L_80A5784;
    case 0x80A5786u: goto L_80A5786;
    case 0x80A5788u: goto L_80A5788;
    case 0x80A578Au: goto L_80A578A;
    case 0x80A578Cu: goto L_80A578C;
    default: goto bad;
    }
L_80A573C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A573E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A5740: cyc -= 2; CMP(r4, 0x1Fu);
L_80A5742: cyc -= 2; if (fc && !fz) goto L_80A5750;
L_80A5744: cyc -= 2; CMP(r4, 0x1Cu);
L_80A5746: cyc -= 2; if (!fc) goto L_80A5750;
L_80A5748: cyc -= 2; r0 = 0x2002A40u;
L_80A574A: cyc -= 2; ADDS(r0, r0, r4);
L_80A574C: cyc -= 2; ADDS(r0, r0, 0x9Au);
L_80A574E: cyc -= 2; r4 = rd8(r0 + 0);
L_80A5750: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A5752: cyc -= 2; r1 = 0x6010000u;
L_80A5754: cyc -= 2; ADDS(r5, r0, r1);
L_80A5756: cyc -= 2; r1 = 0x80FD51Cu;
L_80A5758: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A575A: cyc -= 2; ADDS(r0, r0, r1);
L_80A575C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A575E: cyc -= 2; r1 = rd8(r0 + 0);
L_80A5760: cyc -= 2; r3 = 0x8003E6Cu;
L_80A5762: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A5764: cyc -= 2; r0 = ldr32(r3 + 4);
L_80A5766: cyc -= 2; ADDS(r0, r0, r1);
L_80A5768: cyc -= 2; r2 = 0x40000D4u;
L_80A576A: cyc -= 2; r1 = ldr16(r0 + 2);
L_80A576C: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A576E: cyc -= 2; r0 = ldr32(r3 + 8);
L_80A5770: cyc -= 2; ADDS(r0, r0, r1);
L_80A5772: cyc -= 2; w32(r2 + 0, r0);
L_80A5774: cyc -= 2; w32(r2 + 4, r5);
L_80A5776: cyc -= 2; r0 = 0x84000040u;
L_80A5778: cyc -= 2; w32(r2 + 8, r0);
L_80A577A: cyc -= 2; r0 = ldr32(r2 + 8);
L_80A577C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A577E: cyc -= 2; SUBS(r0, 0u, r0);
L_80A5780: cyc -= 2; CMP(r4, 0x7u);
L_80A5782: cyc -= 2; if (!fc) { pc = 0x80A57B2u; goto out; }
L_80A5784: cyc -= 2; CMP(r4, 0x8u);
L_80A5786: cyc -= 2; if (fc && !fz) { pc = 0x80A57A8u; goto out; }
L_80A5788: cyc -= 2; r0 = 0x2002A40u;
L_80A578A: cyc -= 2; ADDS(r0, r0, 0xACu);
L_80A578C: cyc -= 2; { pc = 0x80A57B0u; goto out; }
    pc = 0x80A578Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8966(void)
{
    REGS();
    switch (pc) {
    case 0x80A57A8u: goto L_80A57A8;
    case 0x80A57AAu: goto L_80A57AA;
    case 0x80A57ACu: goto L_80A57AC;
    case 0x80A57AEu: goto L_80A57AE;
    case 0x80A57B0u: goto L_80A57B0;
    case 0x80A57B2u: goto L_80A57B2;
    case 0x80A57B4u: goto L_80A57B4;
    case 0x80A57B6u: goto L_80A57B6;
    case 0x80A57B8u: goto L_80A57B8;
    case 0x80A57BAu: goto L_80A57BA;
    case 0x80A57BCu: goto L_80A57BC;
    case 0x80A57BEu: goto L_80A57BE;
    case 0x80A57C0u: goto L_80A57C0;
    case 0x80A57C2u: goto L_80A57C2;
    case 0x80A57C4u: goto L_80A57C4;
    case 0x80A57C6u: goto L_80A57C6;
    case 0x80A57C8u: goto L_80A57C8;
    case 0x80A57CAu: goto L_80A57CA;
    case 0x80A57CCu: goto L_80A57CC;
    case 0x80A57CEu: goto L_80A57CE;
    case 0x80A57D0u: goto L_80A57D0;
    case 0x80A57D2u: goto L_80A57D2;
    case 0x80A57D4u: goto L_80A57D4;
    case 0x80A57D6u: goto L_80A57D6;
    case 0x80A57D8u: goto L_80A57D8;
    case 0x80A57DAu: goto L_80A57DA;
    case 0x80A57DCu: goto L_80A57DC;
    case 0x80A57DEu: goto L_80A57DE;
    case 0x80A57E0u: goto L_80A57E0;
    case 0x80A57E2u: goto L_80A57E2;
    case 0x80A57E4u: goto L_80A57E4;
    case 0x80A57E6u: goto L_80A57E6;
    case 0x80A57E8u: goto L_80A57E8;
    case 0x80A57EAu: goto L_80A57EA;
    default: goto bad;
    }
L_80A57A8: cyc -= 2; CMP(r4, 0xAu);
L_80A57AA: cyc -= 2; if (fc && !fz) goto L_80A57B2;
L_80A57AC: cyc -= 2; r0 = 0x2002A40u;
L_80A57AE: cyc -= 2; ADDS(r0, r0, 0xADu);
L_80A57B0: cyc -= 2; r0 = rd8(r0 + 0);
L_80A57B2: cyc -= 2; CMP(r0, 0x0u);
L_80A57B4: cyc -= 2; if (fn != fv) goto L_80A57EA;
L_80A57B6: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A57B8: cyc -= 2; r14 = 0x80B07BCu;
L_80A57BA: cyc -= 2; { u32 t = r14 + 624; r14 = 0x80A57BDu; pc = t & ~1u; goto out; }
L_80A57BC: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A57BE: cyc -= 2; CMP(r0, 0x9u);
L_80A57C0: cyc -= 2; if (fz || fn != fv) goto L_80A57C4;
L_80A57C2: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A57C4: cyc -= 2; r1 = 0x40000D4u;
L_80A57C6: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A57C8: cyc -= 2; r2 = 0x85C3B30u;
L_80A57CA: cyc -= 2; ADDS(r0, r0, r2);
L_80A57CC: cyc -= 2; w32(r1 + 0, r0);
L_80A57CE: cyc -= 2; w32(r1 + 4, r5);
L_80A57D0: cyc -= 2; r3 = 0x84000008u;
L_80A57D2: cyc -= 2; w32(r1 + 8, r3);
L_80A57D4: cyc -= 2; r0 = ldr32(r1 + 8);
L_80A57D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A57D8: cyc -= 2; ADDS(r0, r0, 0xAu);
L_80A57DA: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A57DC: cyc -= 2; ADDS(r0, r0, r2);
L_80A57DE: cyc -= 2; w32(r1 + 0, r0);
L_80A57E0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A57E2: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80A57E4: cyc -= 2; w32(r1 + 4, r0);
L_80A57E6: cyc -= 2; w32(r1 + 8, r3);
L_80A57E8: cyc -= 2; r0 = ldr32(r1 + 8);
L_80A57EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A57ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8967(void)
{
    REGS();
    switch (pc) {
    case 0x80A57FCu: goto L_80A57FC;
    case 0x80A57FEu: goto L_80A57FE;
    case 0x80A5800u: goto L_80A5800;
    case 0x80A5802u: goto L_80A5802;
    case 0x80A5804u: goto L_80A5804;
    case 0x80A5806u: goto L_80A5806;
    case 0x80A5808u: goto L_80A5808;
    case 0x80A580Au: goto L_80A580A;
    case 0x80A580Cu: goto L_80A580C;
    case 0x80A580Eu: goto L_80A580E;
    default: goto bad;
    }
L_80A57FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A57FE: cyc -= 2; r1 = 0x8128490u;
L_80A5800: cyc -= 2; r0 = 0x2000080u;
L_80A5802: cyc -= 2; r0 = rd8(r0 + 5);
L_80A5804: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5806: cyc -= 2; ADDS(r0, r0, r1);
L_80A5808: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A580A: cyc -= 2; r14 = 0x800080Eu;
L_80A580C: cyc -= 2; { u32 t = r14 + 1836; r14 = 0x80A580Fu; pc = t & ~1u; goto out; }
L_80A580E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5810u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8968(void)
{
    REGS();
    switch (pc) {
    case 0x80A5818u: goto L_80A5818;
    case 0x80A581Au: goto L_80A581A;
    case 0x80A581Cu: goto L_80A581C;
    case 0x80A581Eu: goto L_80A581E;
    case 0x80A5820u: goto L_80A5820;
    case 0x80A5822u: goto L_80A5822;
    case 0x80A5824u: goto L_80A5824;
    case 0x80A5826u: goto L_80A5826;
    case 0x80A5828u: goto L_80A5828;
    case 0x80A582Au: goto L_80A582A;
    case 0x80A582Cu: goto L_80A582C;
    case 0x80A582Eu: goto L_80A582E;
    case 0x80A5830u: goto L_80A5830;
    default: goto bad;
    }
L_80A5818: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A581A: cyc -= 2; r0 = 0x8128498u;
L_80A581C: cyc -= 2; r14 = 0x80A6820u;
L_80A581E: cyc -= 2; { u32 t = r14 + 132; r14 = 0x80A5821u; pc = t & ~1u; goto out; }
L_80A5820: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5822: cyc -= 2; r14 = 0x801D826u;
L_80A5824: cyc -= 2; { u32 t = r14 + 3914; r14 = 0x80A5827u; pc = t & ~1u; goto out; }
L_80A5826: cyc -= 2; r14 = 0x80A382Au;
L_80A5828: cyc -= 2; { u32 t = r14 + 902; r14 = 0x80A582Bu; pc = t & ~1u; goto out; }
L_80A582A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A582C: cyc -= 2; r14 = 0x80A6830u;
L_80A582E: cyc -= 2; { u32 t = r14 + 220; r14 = 0x80A5831u; pc = t & ~1u; goto out; }
L_80A5830: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8969(void)
{
    REGS();
    switch (pc) {
    case 0x80A5838u: goto L_80A5838;
    case 0x80A583Au: goto L_80A583A;
    case 0x80A583Cu: goto L_80A583C;
    case 0x80A583Eu: goto L_80A583E;
    case 0x80A5840u: goto L_80A5840;
    case 0x80A5842u: goto L_80A5842;
    case 0x80A5844u: goto L_80A5844;
    case 0x80A5846u: goto L_80A5846;
    case 0x80A5848u: goto L_80A5848;
    case 0x80A584Au: goto L_80A584A;
    case 0x80A584Cu: goto L_80A584C;
    case 0x80A584Eu: goto L_80A584E;
    case 0x80A5850u: goto L_80A5850;
    case 0x80A5852u: goto L_80A5852;
    case 0x80A5854u: goto L_80A5854;
    case 0x80A5856u: goto L_80A5856;
    case 0x80A5858u: goto L_80A5858;
    case 0x80A585Au: goto L_80A585A;
    case 0x80A585Cu: goto L_80A585C;
    case 0x80A585Eu: goto L_80A585E;
    case 0x80A5860u: goto L_80A5860;
    case 0x80A5862u: goto L_80A5862;
    case 0x80A5864u: goto L_80A5864;
    case 0x80A5866u: goto L_80A5866;
    case 0x80A5868u: goto L_80A5868;
    case 0x80A586Au: goto L_80A586A;
    case 0x80A586Cu: goto L_80A586C;
    case 0x80A586Eu: goto L_80A586E;
    case 0x80A5870u: goto L_80A5870;
    case 0x80A5872u: goto L_80A5872;
    case 0x80A5874u: goto L_80A5874;
    case 0x80A5876u: goto L_80A5876;
    case 0x80A5878u: goto L_80A5878;
    case 0x80A587Au: goto L_80A587A;
    case 0x80A587Cu: goto L_80A587C;
    case 0x80A587Eu: goto L_80A587E;
    case 0x80A5880u: goto L_80A5880;
    case 0x80A5882u: goto L_80A5882;
    case 0x80A5884u: goto L_80A5884;
    case 0x80A5886u: goto L_80A5886;
    case 0x80A5888u: goto L_80A5888;
    case 0x80A588Au: goto L_80A588A;
    case 0x80A588Cu: goto L_80A588C;
    case 0x80A588Eu: goto L_80A588E;
    case 0x80A5890u: goto L_80A5890;
    case 0x80A5892u: goto L_80A5892;
    case 0x80A5894u: goto L_80A5894;
    case 0x80A5896u: goto L_80A5896;
    case 0x80A5898u: goto L_80A5898;
    case 0x80A589Au: goto L_80A589A;
    case 0x80A589Cu: goto L_80A589C;
    case 0x80A589Eu: goto L_80A589E;
    case 0x80A58A0u: goto L_80A58A0;
    case 0x80A58A2u: goto L_80A58A2;
    case 0x80A58A4u: goto L_80A58A4;
    case 0x80A58A6u: goto L_80A58A6;
    case 0x80A58A8u: goto L_80A58A8;
    case 0x80A58AAu: goto L_80A58AA;
    case 0x80A58ACu: goto L_80A58AC;
    case 0x80A58AEu: goto L_80A58AE;
    case 0x80A58B0u: goto L_80A58B0;
    case 0x80A58B2u: goto L_80A58B2;
    case 0x80A58B4u: goto L_80A58B4;
    case 0x80A58B6u: goto L_80A58B6;
    case 0x80A58B8u: goto L_80A58B8;
    case 0x80A58BAu: goto L_80A58BA;
    case 0x80A58BCu: goto L_80A58BC;
    default: goto bad;
    }
L_80A5838: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A583A: cyc -= 2; r7 = r9;
L_80A583C: cyc -= 2; r6 = r8_;
L_80A583E: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A5840: cyc -= 2; r14 = 0x80A4844u;
L_80A5842: cyc -= 2; { u32 t = r14 + 452; r14 = 0x80A5845u; pc = t & ~1u; goto out; }
L_80A5844: cyc -= 2; CMP(r0, 0x0u);
L_80A5846: cyc -= 2; if (fz) goto L_80A58B6;
L_80A5848: cyc -= 2; r0 = 0x2000080u;
L_80A584A: cyc -= 2; r1 = 0x8128489u;
L_80A584C: cyc -= 2; w32(r0 + 12, r1);
L_80A584E: cyc -= 2; r1 = 0x3001010u;
L_80A5850: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5852: cyc -= 2; w16(r1 + 4, r0);
L_80A5854: cyc -= 2; w16(r1 + 6, r0);
L_80A5856: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A5858: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A585A: cyc -= 2; r0 = 0x2002A40u;
L_80A585C: cyc -= 2; r2 = 0x8Cu; NZ(r2);
L_80A585E: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A5860: cyc -= 2; ADDS(r3, r0, r2);
L_80A5862: cyc -= 2; r2 = rd8(r3 + 0);
L_80A5864: cyc -= 2; CMP(r2, 0x0u);
L_80A5866: cyc -= 2; if (fz) goto L_80A58B6;
L_80A5868: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A586A: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A586C: cyc -= 2; r9 = r1;
L_80A586E: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80A5870: cyc -= 2; r8_ = r3;
L_80A5872: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A5874: cyc -= 2; r1 &= r5; NZ(r1);
L_80A5876: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5878: cyc -= 2; ADDS(r0, r0, r1);
L_80A587A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A587C: cyc -= 2; ADDS(r0, r0, 0x2Bu);
L_80A587E: cyc -= 2; w16(r6 + 0, r0);
L_80A5880: cyc -= 2; { u32 v = r5; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_80A5882: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5884: cyc -= 2; ADDS(r0, r0, r1);
L_80A5886: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5888: cyc -= 2; ADDS(r0, r0, 0x34u);
L_80A588A: cyc -= 2; w16(r6 + 2, r0);
L_80A588C: cyc -= 2; r3 = 0x12Bu;
L_80A588E: cyc -= 2; ADDS(r0, r7, r3);
L_80A5890: cyc -= 2; ADDS(r0, r4, r0);
L_80A5892: cyc -= 2; r1 = rd8(r0 + 0);
L_80A5894: cyc -= 2; r0 = 0x2000080u;
L_80A5896: cyc -= 2; r3 = r9;
L_80A5898: cyc -= 2; w8(r0 + 1, r3);
L_80A589A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A589C: cyc -= 2; r14 = 0x80A38A0u;
L_80A589E: cyc -= 2; { u32 t = r14 + 600; r14 = 0x80A58A1u; pc = t & ~1u; goto out; }
L_80A58A0: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A58A2: cyc -= 2; CMP(r5, 0xAu);
L_80A58A4: cyc -= 2; if (fc && !fz) goto L_80A58B6;
L_80A58A6: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A58A8: cyc -= 2; CMP(r4, 0x11u);
L_80A58AA: cyc -= 2; if (fc && !fz) goto L_80A58B6;
L_80A58AC: cyc -= 2; r1 = r8_;
L_80A58AE: cyc -= 2; ADDS(r0, r4, r1);
L_80A58B0: cyc -= 2; r2 = rd8(r0 + 0);
L_80A58B2: cyc -= 2; CMP(r2, 0x0u);
L_80A58B4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A5872u; goto out; } goto L_80A5872; }
L_80A58B6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
L_80A58B8: cyc -= 2; r8_ = r3;
L_80A58BA: cyc -= 2; r9 = r4;
L_80A58BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A58BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8970(void)
{
    REGS();
    switch (pc) {
    case 0x80A58D4u: goto L_80A58D4;
    case 0x80A58D6u: goto L_80A58D6;
    case 0x80A58D8u: goto L_80A58D8;
    case 0x80A58DAu: goto L_80A58DA;
    case 0x80A58DCu: goto L_80A58DC;
    case 0x80A58DEu: goto L_80A58DE;
    case 0x80A58E0u: goto L_80A58E0;
    case 0x80A58E2u: goto L_80A58E2;
    case 0x80A58E4u: goto L_80A58E4;
    case 0x80A58E6u: goto L_80A58E6;
    case 0x80A58E8u: goto L_80A58E8;
    case 0x80A58EAu: goto L_80A58EA;
    case 0x80A58ECu: goto L_80A58EC;
    case 0x80A58EEu: goto L_80A58EE;
    case 0x80A58F0u: goto L_80A58F0;
    default: goto bad;
    }
L_80A58D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A58D6: cyc -= 2; r1 = 0x81284E8u;
L_80A58D8: cyc -= 2; r4 = 0x2000080u;
L_80A58DA: cyc -= 2; r0 = rd8(r4 + 5);
L_80A58DC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A58DE: cyc -= 2; ADDS(r0, r0, r1);
L_80A58E0: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A58E2: cyc -= 2; r14 = 0x80008E6u;
L_80A58E4: cyc -= 2; { u32 t = r14 + 1620; r14 = 0x80A58E7u; pc = t & ~1u; goto out; }
L_80A58E6: cyc -= 2; r14 = 0x80A58EAu;
L_80A58E8: cyc -= 2; { u32 t = r14 + 134; r14 = 0x80A58EBu; pc = t & ~1u; goto out; }
L_80A58EA: cyc -= 2; r0 = rd8(r4 + 3);
L_80A58EC: cyc -= 2; r14 = 0x80A58F0u;
L_80A58EE: cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80A58F1u; pc = t & ~1u; goto out; }
L_80A58F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A58F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8971(void)
{
    REGS();
    switch (pc) {
    case 0x80A58FCu: goto L_80A58FC;
    case 0x80A58FEu: goto L_80A58FE;
    case 0x80A5900u: goto L_80A5900;
    case 0x80A5902u: goto L_80A5902;
    case 0x80A5904u: goto L_80A5904;
    case 0x80A5906u: goto L_80A5906;
    case 0x80A5908u: goto L_80A5908;
    case 0x80A590Au: goto L_80A590A;
    case 0x80A590Cu: goto L_80A590C;
    case 0x80A590Eu: goto L_80A590E;
    case 0x80A5910u: goto L_80A5910;
    default: goto bad;
    }
L_80A58FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A58FE: cyc -= 2; r0 = 0x2000080u;
L_80A5900: cyc -= 2; r1 = 0x81284F0u;
L_80A5902: cyc -= 2; w32(r0 + 12, r1);
L_80A5904: cyc -= 2; r0 = 0x81284F4u;
L_80A5906: cyc -= 2; r14 = 0x80A590Au;
L_80A5908: cyc -= 2; { u32 t = r14 + 3994; r14 = 0x80A590Bu; pc = t & ~1u; goto out; }
L_80A590A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A590C: cyc -= 2; r14 = 0x80A5910u;
L_80A590E: cyc -= 2; { u32 t = r14 + 4092; r14 = 0x80A5911u; pc = t & ~1u; goto out; }
L_80A5910: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8972(void)
{
    REGS();
    switch (pc) {
    case 0x80A5920u: goto L_80A5920;
    case 0x80A5922u: goto L_80A5922;
    case 0x80A5924u: goto L_80A5924;
    case 0x80A5926u: goto L_80A5926;
    case 0x80A5928u: goto L_80A5928;
    case 0x80A592Au: goto L_80A592A;
    case 0x80A592Cu: goto L_80A592C;
    case 0x80A592Eu: goto L_80A592E;
    case 0x80A5930u: goto L_80A5930;
    case 0x80A5932u: goto L_80A5932;
    case 0x80A5934u: goto L_80A5934;
    case 0x80A5936u: goto L_80A5936;
    case 0x80A5938u: goto L_80A5938;
    case 0x80A593Au: goto L_80A593A;
    case 0x80A593Cu: goto L_80A593C;
    default: goto bad;
    }
L_80A5920: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A5922: cyc -= 2; r14 = 0x80A4926u;
L_80A5924: cyc -= 2; { u32 t = r14 + 226; r14 = 0x80A5927u; pc = t & ~1u; goto out; }
L_80A5926: cyc -= 2; CMP(r0, 0x0u);
L_80A5928: cyc -= 2; if (fz) { pc = 0x80A596Cu; goto out; }
L_80A592A: cyc -= 2; r1 = 0x2000080u;
L_80A592C: cyc -= 2; r2 = rd8(r1 + 3);
L_80A592E: cyc -= 2; r0 = 0x3000FF0u;
L_80A5930: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A5932: cyc -= 2; CMP(r0, 0x10u);
L_80A5934: cyc -= 2; if (fz) { pc = 0x80A5948u; goto out; }
L_80A5936: cyc -= 2; CMP(r0, 0x20u);
L_80A5938: cyc -= 2; if (!fz) { pc = 0x80A594Au; goto out; }
L_80A593A: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80A593C: cyc -= 2; { pc = 0x80A594Au; goto out; }
    pc = 0x80A593Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8973(void)
{
    REGS();
    switch (pc) {
    case 0x80A5948u: goto L_80A5948;
    case 0x80A594Au: goto L_80A594A;
    case 0x80A594Cu: goto L_80A594C;
    case 0x80A594Eu: goto L_80A594E;
    case 0x80A5950u: goto L_80A5950;
    case 0x80A5952u: goto L_80A5952;
    case 0x80A5954u: goto L_80A5954;
    case 0x80A5956u: goto L_80A5956;
    case 0x80A5958u: goto L_80A5958;
    case 0x80A595Au: goto L_80A595A;
    case 0x80A595Cu: goto L_80A595C;
    case 0x80A595Eu: goto L_80A595E;
    case 0x80A5960u: goto L_80A5960;
    case 0x80A5962u: goto L_80A5962;
    case 0x80A5964u: goto L_80A5964;
    case 0x80A5966u: goto L_80A5966;
    case 0x80A5968u: goto L_80A5968;
    case 0x80A596Au: goto L_80A596A;
    case 0x80A596Cu: goto L_80A596C;
    default: goto bad;
    }
L_80A5948: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A594A: cyc -= 2; ADDS(r3, r2, 0x0u);
L_80A594C: cyc -= 2; ADDS(r3, r3, 0x8u);
L_80A594E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A5950: cyc -= 2; CMP(r3, 0x0u);
L_80A5952: cyc -= 2; if (fn == fv) goto L_80A5958;
L_80A5954: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A5956: cyc -= 2; ADDS(r0, r0, 0xFu);
L_80A5958: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
L_80A595A: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A595C: cyc -= 2; SUBS(r2, r3, r0);
L_80A595E: cyc -= 2; r0 = rd8(r1 + 3);
L_80A5960: cyc -= 2; CMP(r0, r2);
L_80A5962: cyc -= 2; if (fz) goto L_80A596C;
L_80A5964: cyc -= 2; w8(r1 + 3, r2);
L_80A5966: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A5968: cyc -= 2; r14 = 0x80A296Cu;
L_80A596A: cyc -= 2; { u32 t = r14 + 276; r14 = 0x80A596Du; pc = t & ~1u; goto out; }
L_80A596C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A596Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8974(void)
{
    REGS();
    switch (pc) {
    case 0x80A5970u: goto L_80A5970;
    case 0x80A5972u: goto L_80A5972;
    case 0x80A5974u: goto L_80A5974;
    case 0x80A5976u: goto L_80A5976;
    case 0x80A5978u: goto L_80A5978;
    case 0x80A597Au: goto L_80A597A;
    case 0x80A597Cu: goto L_80A597C;
    case 0x80A597Eu: goto L_80A597E;
    case 0x80A5980u: goto L_80A5980;
    case 0x80A5982u: goto L_80A5982;
    case 0x80A5984u: goto L_80A5984;
    case 0x80A5986u: goto L_80A5986;
    case 0x80A5988u: goto L_80A5988;
    case 0x80A598Au: goto L_80A598A;
    case 0x80A598Cu: goto L_80A598C;
    case 0x80A598Eu: goto L_80A598E;
    case 0x80A5990u: goto L_80A5990;
    case 0x80A5992u: goto L_80A5992;
    case 0x80A5994u: goto L_80A5994;
    case 0x80A5996u: goto L_80A5996;
    case 0x80A5998u: goto L_80A5998;
    case 0x80A599Au: goto L_80A599A;
    case 0x80A599Cu: goto L_80A599C;
    case 0x80A599Eu: goto L_80A599E;
    case 0x80A59A0u: goto L_80A59A0;
    case 0x80A59A2u: goto L_80A59A2;
    case 0x80A59A4u: goto L_80A59A4;
    case 0x80A59A6u: goto L_80A59A6;
    case 0x80A59A8u: goto L_80A59A8;
    case 0x80A59AAu: goto L_80A59AA;
    case 0x80A59ACu: goto L_80A59AC;
    case 0x80A59AEu: goto L_80A59AE;
    case 0x80A59B0u: goto L_80A59B0;
    case 0x80A59B2u: goto L_80A59B2;
    case 0x80A59B4u: goto L_80A59B4;
    case 0x80A59B6u: goto L_80A59B6;
    case 0x80A59B8u: goto L_80A59B8;
    case 0x80A59BAu: goto L_80A59BA;
    case 0x80A59BCu: goto L_80A59BC;
    case 0x80A59BEu: goto L_80A59BE;
    case 0x80A59C0u: goto L_80A59C0;
    case 0x80A59C2u: goto L_80A59C2;
    case 0x80A59C4u: goto L_80A59C4;
    case 0x80A59C6u: goto L_80A59C6;
    case 0x80A59C8u: goto L_80A59C8;
    case 0x80A59CAu: goto L_80A59CA;
    case 0x80A59CCu: goto L_80A59CC;
    case 0x80A59CEu: goto L_80A59CE;
    case 0x80A59D0u: goto L_80A59D0;
    case 0x80A59D2u: goto L_80A59D2;
    case 0x80A59D4u: goto L_80A59D4;
    case 0x80A59D6u: goto L_80A59D6;
    case 0x80A59D8u: goto L_80A59D8;
    case 0x80A59DAu: goto L_80A59DA;
    case 0x80A59DCu: goto L_80A59DC;
    case 0x80A59DEu: goto L_80A59DE;
    case 0x80A59E0u: goto L_80A59E0;
    case 0x80A59E2u: goto L_80A59E2;
    case 0x80A59E4u: goto L_80A59E4;
    case 0x80A59E6u: goto L_80A59E6;
    case 0x80A59E8u: goto L_80A59E8;
    case 0x80A59EAu: goto L_80A59EA;
    case 0x80A59ECu: goto L_80A59EC;
    case 0x80A59EEu: goto L_80A59EE;
    case 0x80A59F0u: goto L_80A59F0;
    case 0x80A59F2u: goto L_80A59F2;
    case 0x80A59F4u: goto L_80A59F4;
    case 0x80A59F6u: goto L_80A59F6;
    case 0x80A59F8u: goto L_80A59F8;
    case 0x80A59FAu: goto L_80A59FA;
    case 0x80A59FCu: goto L_80A59FC;
    case 0x80A59FEu: goto L_80A59FE;
    case 0x80A5A00u: goto L_80A5A00;
    case 0x80A5A02u: goto L_80A5A02;
    case 0x80A5A04u: goto L_80A5A04;
    case 0x80A5A06u: goto L_80A5A06;
    case 0x80A5A08u: goto L_80A5A08;
    case 0x80A5A0Au: goto L_80A5A0A;
    case 0x80A5A0Cu: goto L_80A5A0C;
    case 0x80A5A0Eu: goto L_80A5A0E;
    case 0x80A5A10u: goto L_80A5A10;
    case 0x80A5A12u: goto L_80A5A12;
    case 0x80A5A14u: goto L_80A5A14;
    case 0x80A5A16u: goto L_80A5A16;
    case 0x80A5A18u: goto L_80A5A18;
    case 0x80A5A1Au: goto L_80A5A1A;
    case 0x80A5A1Cu: goto L_80A5A1C;
    case 0x80A5A1Eu: goto L_80A5A1E;
    case 0x80A5A20u: goto L_80A5A20;
    case 0x80A5A22u: goto L_80A5A22;
    case 0x80A5A24u: goto L_80A5A24;
    case 0x80A5A26u: goto L_80A5A26;
    case 0x80A5A28u: goto L_80A5A28;
    case 0x80A5A2Au: goto L_80A5A2A;
    case 0x80A5A2Cu: goto L_80A5A2C;
    case 0x80A5A2Eu: goto L_80A5A2E;
    case 0x80A5A30u: goto L_80A5A30;
    case 0x80A5A32u: goto L_80A5A32;
    case 0x80A5A34u: goto L_80A5A34;
    case 0x80A5A36u: goto L_80A5A36;
    case 0x80A5A38u: goto L_80A5A38;
    case 0x80A5A3Au: goto L_80A5A3A;
    case 0x80A5A3Cu: goto L_80A5A3C;
    case 0x80A5A3Eu: goto L_80A5A3E;
    case 0x80A5A40u: goto L_80A5A40;
    case 0x80A5A42u: goto L_80A5A42;
    case 0x80A5A44u: goto L_80A5A44;
    case 0x80A5A46u: goto L_80A5A46;
    case 0x80A5A48u: goto L_80A5A48;
    case 0x80A5A4Au: goto L_80A5A4A;
    case 0x80A5A4Cu: goto L_80A5A4C;
    default: goto bad;
    }
L_80A5970: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A5972: cyc -= 2; r7 = r8_;
L_80A5974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80A5976: cyc -= 2; r6 = 0x3001010u;
L_80A5978: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A597A: cyc -= 2; w16(r6 + 4, r0);
L_80A597C: cyc -= 2; w16(r6 + 6, r0);
L_80A597E: cyc -= 2; r7 = 0xC0u; NZ(r7);
L_80A5980: cyc -= 2; { u32 v = r7; fc = (v >> 28) & 1; r7 = v << 4; NZ(r7); }
L_80A5982: cyc -= 2; w16(r6 + 8, r7);
L_80A5984: cyc -= 2; r0 = 0x2Fu; NZ(r0);
L_80A5986: cyc -= 2; r8_ = r0;
L_80A5988: cyc -= 2; r2 = r8_;
L_80A598A: cyc -= 2; w16(r6 + 2, r2);
L_80A598C: cyc -= 2; r4 = 0x2000080u;
L_80A598E: cyc -= 2; r1 = rd8(r4 + 3);
L_80A5990: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5992: cyc -= 2; SUBS(r0, r0, r1);
L_80A5994: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5996: cyc -= 2; SUBS(r0, r0, r1);
L_80A5998: cyc -= 2; ADDS(r0, r0, 0x1Au);
L_80A599A: cyc -= 2; w16(r6 + 0, r0);
L_80A599C: cyc -= 2; r0 = 0x3001000u;
L_80A599E: cyc -= 2; r1 = ldr16(r0 + 12);
L_80A59A0: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A59A2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A59A4: cyc -= 2; r1 = 0x9u; NZ(r1);
L_80A59A6: cyc -= 2; CMP(r0, 0x0u);
L_80A59A8: cyc -= 2; if (fz) goto L_80A59AC;
L_80A59AA: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A59AC: cyc -= 2; r5 = 0x1FBu;
L_80A59AE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A59B0: cyc -= 2; r14 = 0x80AC9B4u;
L_80A59B2: cyc -= 2; { u32 t = r14 + 2052; r14 = 0x80A59B5u; pc = t & ~1u; goto out; }
L_80A59B4: cyc -= 2; r0 = rd8(r4 + 3);
L_80A59B6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A59B8: cyc -= 2; r1 = 0x81284A8u;
L_80A59BA: cyc -= 2; ADDS(r4, r0, r1);
L_80A59BC: cyc -= 2; r0 = rd8(r4 + 0);
L_80A59BE: cyc -= 2; r14 = 0x807B9C2u;
L_80A59C0: cyc -= 2; { u32 t = r14 + 2790; r14 = 0x80A59C3u; pc = t & ~1u; goto out; }
L_80A59C2: cyc -= 2; CMP(r0, 0x0u);
L_80A59C4: cyc -= 2; if (fz) goto L_80A5A0E;
L_80A59C6: cyc -= 2; w16(r6 + 8, r7);
L_80A59C8: cyc -= 2; r0 = 0xCCu; NZ(r0);
L_80A59CA: cyc -= 2; w16(r6 + 0, r0);
L_80A59CC: cyc -= 2; r0 = 0x88u; NZ(r0);
L_80A59CE: cyc -= 2; w16(r6 + 2, r0);
L_80A59D0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A59D2: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80A59D4: cyc -= 2; r14 = 0x80AC9D8u;
L_80A59D6: cyc -= 2; { u32 t = r14 + 2016; r14 = 0x80A59D9u; pc = t & ~1u; goto out; }
L_80A59D8: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80A59DA: cyc -= 2; w16(r6 + 0, r0);
L_80A59DC: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80A59DE: cyc -= 2; w16(r6 + 2, r0);
L_80A59E0: cyc -= 2; r0 = rd8(r4 + 1);
L_80A59E2: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_80A59E4: cyc -= 2; r2 = 0xD8u; NZ(r2);
L_80A59E6: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80A59E8: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A59EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80A59EC: cyc -= 2; w16(r6 + 8, r0);
L_80A59EE: cyc -= 2; r1 = rd8(r4 + 2);
L_80A59F0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A59F2: cyc -= 2; r14 = 0x80AC9F6u;
L_80A59F4: cyc -= 2; { u32 t = r14 + 1986; r14 = 0x80A59F7u; pc = t & ~1u; goto out; }
L_80A59F6: cyc -= 2; r0 = rd8(r4 + 1);
L_80A59F8: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_80A59FA: cyc -= 2; r0 |= r7; NZ(r0);
L_80A59FC: cyc -= 2; w16(r6 + 8, r0);
L_80A59FE: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80A5A00: cyc -= 2; w16(r6 + 0, r0);
L_80A5A02: cyc -= 2; r0 = 0x68u; NZ(r0);
L_80A5A04: cyc -= 2; w16(r6 + 2, r0);
L_80A5A06: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A5A08: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A5A0A: cyc -= 2; r14 = 0x80ACA0Eu;
L_80A5A0C: cyc -= 2; { u32 t = r14 + 1962; r14 = 0x80A5A0Fu; pc = t & ~1u; goto out; }
L_80A5A0E: cyc -= 2; r0 = r8_;
L_80A5A10: cyc -= 2; w16(r6 + 2, r0);
L_80A5A12: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A5A14: cyc -= 2; ADDS(r7, r6, 0x0u);
L_80A5A16: cyc -= 2; r6 = 0x18u; NZ(r6);
L_80A5A18: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A5A1A: cyc -= 2; r0 = 0x81284A8u;
L_80A5A1C: cyc -= 2; ADDS(r4, r1, r0);
L_80A5A1E: cyc -= 2; r0 = rd8(r4 + 0);
L_80A5A20: cyc -= 2; r14 = 0x807BA24u;
L_80A5A22: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80A5A25u; pc = t & ~1u; goto out; }
L_80A5A24: cyc -= 2; CMP(r0, 0x0u);
L_80A5A26: cyc -= 2; if (fz) goto L_80A5A40;
L_80A5A28: cyc -= 2; r0 = rd8(r4 + 1);
L_80A5A2A: cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
L_80A5A2C: cyc -= 2; r2 = 0xC0u; NZ(r2);
L_80A5A2E: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80A5A30: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A5A32: cyc -= 2; r0 |= r1; NZ(r0);
L_80A5A34: cyc -= 2; w16(r7 + 8, r0);
L_80A5A36: cyc -= 2; w16(r7 + 0, r6);
L_80A5A38: cyc -= 2; r0 = 0x1FBu;
L_80A5A3A: cyc -= 2; r1 = 0xAu; NZ(r1);
L_80A5A3C: cyc -= 2; r14 = 0x80ACA40u;
L_80A5A3E: cyc -= 2; { u32 t = r14 + 1912; r14 = 0x80A5A41u; pc = t & ~1u; goto out; }
L_80A5A40: cyc -= 2; ADDS(r6, r6, 0x1Bu);
L_80A5A42: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A5A44: cyc -= 2; CMP(r5, 0x7u);
L_80A5A46: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A5A18u; goto out; } goto L_80A5A18; }
L_80A5A48: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A5A4A: cyc -= 2; r8_ = r3;
L_80A5A4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8975(void)
{
    REGS();
    switch (pc) {
    case 0x80A5A64u: goto L_80A5A64;
    case 0x80A5A66u: goto L_80A5A66;
    case 0x80A5A68u: goto L_80A5A68;
    case 0x80A5A6Au: goto L_80A5A6A;
    case 0x80A5A6Cu: goto L_80A5A6C;
    case 0x80A5A6Eu: goto L_80A5A6E;
    case 0x80A5A70u: goto L_80A5A70;
    case 0x80A5A72u: goto L_80A5A72;
    case 0x80A5A74u: goto L_80A5A74;
    case 0x80A5A76u: goto L_80A5A76;
    case 0x80A5A78u: goto L_80A5A78;
    case 0x80A5A7Au: goto L_80A5A7A;
    default: goto bad;
    }
L_80A5A64: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A5A66: cyc -= 2; r1 = 0x8128504u;
L_80A5A68: cyc -= 2; r0 = 0x2000080u;
L_80A5A6A: cyc -= 2; r0 = rd8(r0 + 5);
L_80A5A6C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5A6E: cyc -= 2; ADDS(r0, r0, r1);
L_80A5A70: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A5A72: cyc -= 2; r14 = 0x8000A76u;
L_80A5A74: cyc -= 2; { u32 t = r14 + 1220; r14 = 0x80A5A77u; pc = t & ~1u; goto out; }
L_80A5A76: cyc -= 2; r14 = 0x80A5A7Au;
L_80A5A78: cyc -= 2; { u32 t = r14 + 242; r14 = 0x80A5A7Bu; pc = t & ~1u; goto out; }
L_80A5A7A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5A7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8976(void)
{
    REGS();
    switch (pc) {
    case 0x80A5A84u: goto L_80A5A84;
    case 0x80A5A86u: goto L_80A5A86;
    case 0x80A5A88u: goto L_80A5A88;
    case 0x80A5A8Au: goto L_80A5A8A;
    case 0x80A5A8Cu: goto L_80A5A8C;
    case 0x80A5A8Eu: goto L_80A5A8E;
    case 0x80A5A90u: goto L_80A5A90;
    case 0x80A5A92u: goto L_80A5A92;
    case 0x80A5A94u: goto L_80A5A94;
    case 0x80A5A96u: goto L_80A5A96;
    case 0x80A5A98u: goto L_80A5A98;
    case 0x80A5A9Au: goto L_80A5A9A;
    case 0x80A5A9Cu: goto L_80A5A9C;
    case 0x80A5A9Eu: goto L_80A5A9E;
    case 0x80A5AA0u: goto L_80A5AA0;
    case 0x80A5AA2u: goto L_80A5AA2;
    case 0x80A5AA4u: goto L_80A5AA4;
    case 0x80A5AA6u: goto L_80A5AA6;
    case 0x80A5AA8u: goto L_80A5AA8;
    case 0x80A5AAAu: goto L_80A5AAA;
    case 0x80A5AACu: goto L_80A5AAC;
    case 0x80A5AAEu: goto L_80A5AAE;
    case 0x80A5AB0u: goto L_80A5AB0;
    case 0x80A5AB2u: goto L_80A5AB2;
    case 0x80A5AB4u: goto L_80A5AB4;
    default: goto bad;
    }
L_80A5A84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A5A86: cyc -= 2; r0 = 0x8128510u;
L_80A5A88: cyc -= 2; r14 = 0x80A5A8Cu;
L_80A5A8A: cyc -= 2; { u32 t = r14 + 3608; r14 = 0x80A5A8Du; pc = t & ~1u; goto out; }
L_80A5A8C: cyc -= 2; r4 = 0x2000080u;
L_80A5A8E: cyc -= 2; r0 = 0x812850Cu;
L_80A5A90: cyc -= 2; w32(r4 + 12, r0);
L_80A5A92: cyc -= 2; r0 = 0x81u; NZ(r0);
L_80A5A94: cyc -= 2; r14 = 0x801CA98u;
L_80A5A96: cyc -= 2; { u32 t = r14 + 3468; r14 = 0x80A5A99u; pc = t & ~1u; goto out; }
L_80A5A98: cyc -= 2; r1 = 0x3000F50u;
L_80A5A9A: cyc -= 2; r0 = 0xFFFCu;
L_80A5A9C: cyc -= 2; w16(r1 + 24, r0);
L_80A5A9E: cyc -= 2; w16(r1 + 36, r0);
L_80A5AA0: cyc -= 2; r2 = 0x2002A40u;
L_80A5AA2: cyc -= 2; r0 = ldr32(r2 + 64);
L_80A5AA4: cyc -= 2; r1 = 0x10780u;
L_80A5AA6: cyc -= 2; r0 |= r1; NZ(r0);
L_80A5AA8: cyc -= 2; w32(r2 + 64, r0);
L_80A5AAA: cyc -= 2; r14 = 0x80A5AAEu;
L_80A5AAC: cyc -= 2; { u32 t = r14 + 3210; r14 = 0x80A5AAFu; pc = t & ~1u; goto out; }
L_80A5AAE: cyc -= 2; w16(r4 + 16, r0);
L_80A5AB0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A5AB2: cyc -= 2; w8(r4 + 5, r0);
L_80A5AB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5AB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8977(void)
{
    REGS();
    switch (pc) {
    case 0x80A5AD4u: goto L_80A5AD4;
    case 0x80A5AD6u: goto L_80A5AD6;
    case 0x80A5AD8u: goto L_80A5AD8;
    case 0x80A5ADAu: goto L_80A5ADA;
    case 0x80A5ADCu: goto L_80A5ADC;
    case 0x80A5ADEu: goto L_80A5ADE;
    case 0x80A5AE0u: goto L_80A5AE0;
    case 0x80A5AE2u: goto L_80A5AE2;
    case 0x80A5AE4u: goto L_80A5AE4;
    case 0x80A5AE6u: goto L_80A5AE6;
    case 0x80A5AE8u: goto L_80A5AE8;
    case 0x80A5AEAu: goto L_80A5AEA;
    case 0x80A5AECu: goto L_80A5AEC;
    case 0x80A5AEEu: goto L_80A5AEE;
    case 0x80A5AF0u: goto L_80A5AF0;
    case 0x80A5AF2u: goto L_80A5AF2;
    case 0x80A5AF4u: goto L_80A5AF4;
    case 0x80A5AF6u: goto L_80A5AF6;
    case 0x80A5AF8u: goto L_80A5AF8;
    case 0x80A5AFAu: goto L_80A5AFA;
    case 0x80A5AFCu: goto L_80A5AFC;
    case 0x80A5AFEu: goto L_80A5AFE;
    case 0x80A5B00u: goto L_80A5B00;
    default: goto bad;
    }
L_80A5AD4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A5AD6: cyc -= 2; r14 = 0x80A3ADAu;
L_80A5AD8: cyc -= 2; { u32 t = r14 + 3886; r14 = 0x80A5ADBu; pc = t & ~1u; goto out; }
L_80A5ADA: cyc -= 2; CMP(r0, 0x0u);
L_80A5ADC: cyc -= 2; if (fz) { pc = 0x80A5B66u; goto out; }
L_80A5ADE: cyc -= 2; r0 = 0x2000080u;
L_80A5AE0: cyc -= 2; r3 = rd8(r0 + 3);
L_80A5AE2: cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A5AE4: cyc -= 2; r0 = 0x8128520u;
L_80A5AE6: cyc -= 2; ADDS(r1, r1, r0);
L_80A5AE8: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A5AEA: cyc -= 2; SUBS(r4, 0u, r4);
L_80A5AEC: cyc -= 2; r0 = 0x3000FF0u;
L_80A5AEE: cyc -= 2; r2 = ldr16(r0 + 2);
L_80A5AF0: cyc -= 2; CMP(r2, 0x20u);
L_80A5AF2: cyc -= 2; if (fz) { pc = 0x80A5B42u; goto out; }
L_80A5AF4: cyc -= 2; CMP(r2, 0x20u);
L_80A5AF6: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A5B10u; goto out; }
L_80A5AF8: cyc -= 2; CMP(r2, 0x1u);
L_80A5AFA: cyc -= 2; if (fz) { pc = 0x80A5B1Au; goto out; }
L_80A5AFC: cyc -= 2; CMP(r2, 0x10u);
L_80A5AFE: cyc -= 2; if (fz) { pc = 0x80A5B48u; goto out; }
L_80A5B00: cyc -= 2; { pc = 0x80A5B4Eu; goto out; }
    pc = 0x80A5B02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8978(void)
{
    REGS();
    switch (pc) {
    case 0x80A5B10u: goto L_80A5B10;
    case 0x80A5B12u: goto L_80A5B12;
    case 0x80A5B14u: goto L_80A5B14;
    case 0x80A5B16u: goto L_80A5B16;
    case 0x80A5B18u: goto L_80A5B18;
    case 0x80A5B1Au: goto L_80A5B1A;
    case 0x80A5B1Cu: goto L_80A5B1C;
    case 0x80A5B1Eu: goto L_80A5B1E;
    case 0x80A5B20u: goto L_80A5B20;
    case 0x80A5B22u: goto L_80A5B22;
    case 0x80A5B24u: goto L_80A5B24;
    case 0x80A5B26u: goto L_80A5B26;
    case 0x80A5B28u: goto L_80A5B28;
    case 0x80A5B2Au: goto L_80A5B2A;
    case 0x80A5B2Cu: goto L_80A5B2C;
    case 0x80A5B2Eu: goto L_80A5B2E;
    case 0x80A5B30u: goto L_80A5B30;
    case 0x80A5B32u: goto L_80A5B32;
    default: goto bad;
    }
L_80A5B10: cyc -= 2; CMP(r2, 0x40u);
L_80A5B12: cyc -= 2; if (fz) { pc = 0x80A5B38u; goto out; }
L_80A5B14: cyc -= 2; CMP(r2, 0x80u);
L_80A5B16: cyc -= 2; if (fz) { pc = 0x80A5B3Eu; goto out; }
L_80A5B18: cyc -= 2; { pc = 0x80A5B4Eu; goto out; }
L_80A5B1A: cyc -= 2; r0 = 0x2002A40u;
L_80A5B1C: cyc -= 2; r2 = lsl_r(r2, r3 & 255, &fc); NZ(r2);
L_80A5B1E: cyc -= 2; r0 = ldr32(r0 + 64);
L_80A5B20: cyc -= 2; r0 &= r2; NZ(r0);
L_80A5B22: cyc -= 2; CMP(r0, 0x0u);
L_80A5B24: cyc -= 2; if (fz) { pc = 0x80A5B4Eu; goto out; }
L_80A5B26: cyc -= 2; r0 = 0x6Au; NZ(r0);
L_80A5B28: cyc -= 2; r14 = 0x80A1B2Cu;
L_80A5B2A: cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80A5B2Du; pc = t & ~1u; goto out; }
L_80A5B2C: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A5B2E: cyc -= 2; r14 = 0x80A3B32u;
L_80A5B30: cyc -= 2; { u32 t = r14 + 2922; r14 = 0x80A5B33u; pc = t & ~1u; goto out; }
L_80A5B32: cyc -= 2; { pc = 0x80A5B4Eu; goto out; }
    pc = 0x80A5B34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8979(void)
{
    REGS();
    switch (pc) {
    case 0x80A5B38u: goto L_80A5B38;
    case 0x80A5B3Au: goto L_80A5B3A;
    case 0x80A5B3Cu: goto L_80A5B3C;
    case 0x80A5B3Eu: goto L_80A5B3E;
    case 0x80A5B40u: goto L_80A5B40;
    case 0x80A5B42u: goto L_80A5B42;
    case 0x80A5B44u: goto L_80A5B44;
    case 0x80A5B46u: goto L_80A5B46;
    case 0x80A5B48u: goto L_80A5B48;
    case 0x80A5B4Au: goto L_80A5B4A;
    case 0x80A5B4Cu: goto L_80A5B4C;
    case 0x80A5B4Eu: goto L_80A5B4E;
    case 0x80A5B50u: goto L_80A5B50;
    case 0x80A5B52u: goto L_80A5B52;
    case 0x80A5B54u: goto L_80A5B54;
    case 0x80A5B56u: goto L_80A5B56;
    case 0x80A5B58u: goto L_80A5B58;
    case 0x80A5B5Au: goto L_80A5B5A;
    case 0x80A5B5Cu: goto L_80A5B5C;
    case 0x80A5B5Eu: goto L_80A5B5E;
    case 0x80A5B60u: goto L_80A5B60;
    case 0x80A5B62u: goto L_80A5B62;
    case 0x80A5B64u: goto L_80A5B64;
    case 0x80A5B66u: goto L_80A5B66;
    default: goto bad;
    }
L_80A5B38: cyc -= 2; r0 = rd8(r1 + 0);
L_80A5B3A: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v << 27; NZ(r0); }
L_80A5B3C: cyc -= 2; goto L_80A5B4C;
L_80A5B3E: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A5B40: cyc -= 2; goto L_80A5B4A;
L_80A5B42: cyc -= 2; r0 = rd8(r1 + 2);
L_80A5B44: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v << 27; NZ(r0); }
L_80A5B46: cyc -= 2; goto L_80A5B4C;
L_80A5B48: cyc -= 2; r0 = ldr16(r1 + 2);
L_80A5B4A: cyc -= 2; { u32 v = r0; fc = (v >> 10) & 1; r0 = v << 22; NZ(r0); }
L_80A5B4C: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r4 = v >> 27; NZ(r4); }
L_80A5B4E: cyc -= 2; CMP(r4, 0x0u);
L_80A5B50: cyc -= 2; if (fn != fv) goto L_80A5B5C;
L_80A5B52: cyc -= 2; r0 = 0x2000080u;
L_80A5B54: cyc -= 2; w8(r0 + 3, r4);
L_80A5B56: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A5B58: cyc -= 2; r14 = 0x80A1B5Cu;
L_80A5B5A: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x80A5B5Du; pc = t & ~1u; goto out; }
L_80A5B5C: cyc -= 2; r0 = 0x2000080u;
L_80A5B5E: cyc -= 2; r0 = rd8(r0 + 3);
L_80A5B60: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A5B62: cyc -= 2; r14 = 0x80A5B66u;
L_80A5B64: cyc -= 2; { u32 t = r14 + 3142; r14 = 0x80A5B67u; pc = t & ~1u; goto out; }
L_80A5B66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5B68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8980(void)
{
    REGS();
    switch (pc) {
    case 0x80A5B6Cu: goto L_80A5B6C;
    case 0x80A5B6Eu: goto L_80A5B6E;
    case 0x80A5B70u: goto L_80A5B70;
    case 0x80A5B72u: goto L_80A5B72;
    case 0x80A5B74u: goto L_80A5B74;
    case 0x80A5B76u: goto L_80A5B76;
    case 0x80A5B78u: goto L_80A5B78;
    case 0x80A5B7Au: goto L_80A5B7A;
    case 0x80A5B7Cu: goto L_80A5B7C;
    case 0x80A5B7Eu: goto L_80A5B7E;
    case 0x80A5B80u: goto L_80A5B80;
    case 0x80A5B82u: goto L_80A5B82;
    case 0x80A5B84u: goto L_80A5B84;
    case 0x80A5B86u: goto L_80A5B86;
    case 0x80A5B88u: goto L_80A5B88;
    case 0x80A5B8Au: goto L_80A5B8A;
    case 0x80A5B8Cu: goto L_80A5B8C;
    case 0x80A5B8Eu: goto L_80A5B8E;
    case 0x80A5B90u: goto L_80A5B90;
    case 0x80A5B92u: goto L_80A5B92;
    case 0x80A5B94u: goto L_80A5B94;
    case 0x80A5B96u: goto L_80A5B96;
    case 0x80A5B98u: goto L_80A5B98;
    case 0x80A5B9Au: goto L_80A5B9A;
    case 0x80A5B9Cu: goto L_80A5B9C;
    case 0x80A5B9Eu: goto L_80A5B9E;
    case 0x80A5BA0u: goto L_80A5BA0;
    case 0x80A5BA2u: goto L_80A5BA2;
    case 0x80A5BA4u: goto L_80A5BA4;
    case 0x80A5BA6u: goto L_80A5BA6;
    case 0x80A5BA8u: goto L_80A5BA8;
    case 0x80A5BAAu: goto L_80A5BAA;
    case 0x80A5BACu: goto L_80A5BAC;
    case 0x80A5BAEu: goto L_80A5BAE;
    case 0x80A5BB0u: goto L_80A5BB0;
    case 0x80A5BB2u: goto L_80A5BB2;
    case 0x80A5BB4u: goto L_80A5BB4;
    case 0x80A5BB6u: goto L_80A5BB6;
    case 0x80A5BB8u: goto L_80A5BB8;
    case 0x80A5BBAu: goto L_80A5BBA;
    case 0x80A5BBCu: goto L_80A5BBC;
    case 0x80A5BBEu: goto L_80A5BBE;
    case 0x80A5BC0u: goto L_80A5BC0;
    case 0x80A5BC2u: goto L_80A5BC2;
    case 0x80A5BC4u: goto L_80A5BC4;
    case 0x80A5BC6u: goto L_80A5BC6;
    case 0x80A5BC8u: goto L_80A5BC8;
    case 0x80A5BCAu: goto L_80A5BCA;
    case 0x80A5BCCu: goto L_80A5BCC;
    case 0x80A5BCEu: goto L_80A5BCE;
    case 0x80A5BD0u: goto L_80A5BD0;
    case 0x80A5BD2u: goto L_80A5BD2;
    case 0x80A5BD4u: goto L_80A5BD4;
    case 0x80A5BD6u: goto L_80A5BD6;
    case 0x80A5BD8u: goto L_80A5BD8;
    case 0x80A5BDAu: goto L_80A5BDA;
    case 0x80A5BDCu: goto L_80A5BDC;
    case 0x80A5BDEu: goto L_80A5BDE;
    case 0x80A5BE0u: goto L_80A5BE0;
    case 0x80A5BE2u: goto L_80A5BE2;
    case 0x80A5BE4u: goto L_80A5BE4;
    case 0x80A5BE6u: goto L_80A5BE6;
    case 0x80A5BE8u: goto L_80A5BE8;
    case 0x80A5BEAu: goto L_80A5BEA;
    case 0x80A5BECu: goto L_80A5BEC;
    case 0x80A5BEEu: goto L_80A5BEE;
    case 0x80A5BF0u: goto L_80A5BF0;
    case 0x80A5BF2u: goto L_80A5BF2;
    case 0x80A5BF4u: goto L_80A5BF4;
    case 0x80A5BF6u: goto L_80A5BF6;
    case 0x80A5BF8u: goto L_80A5BF8;
    case 0x80A5BFAu: goto L_80A5BFA;
    case 0x80A5BFCu: goto L_80A5BFC;
    case 0x80A5BFEu: goto L_80A5BFE;
    case 0x80A5C00u: goto L_80A5C00;
    case 0x80A5C02u: goto L_80A5C02;
    case 0x80A5C04u: goto L_80A5C04;
    case 0x80A5C06u: goto L_80A5C06;
    case 0x80A5C08u: goto L_80A5C08;
    case 0x80A5C0Au: goto L_80A5C0A;
    case 0x80A5C0Cu: goto L_80A5C0C;
    case 0x80A5C0Eu: goto L_80A5C0E;
    case 0x80A5C10u: goto L_80A5C10;
    case 0x80A5C12u: goto L_80A5C12;
    case 0x80A5C14u: goto L_80A5C14;
    default: goto bad;
    }
L_80A5B6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A5B6E: cyc -= 2; r0 = 0x2000080u;
L_80A5B70: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A5B72: cyc -= 2; ADDS(r4, r4, 0x2Cu);
L_80A5B74: cyc -= 2; r0 = rd8(r4 + 0);
L_80A5B76: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A5B78: cyc -= 2; w8(r4 + 0, r0);
L_80A5B7A: cyc -= 2; r6 = 0x20u; NZ(r6);
L_80A5B7C: cyc -= 2; r0 &= r6; NZ(r0);
L_80A5B7E: cyc -= 2; CMP(r0, 0x0u);
L_80A5B80: cyc -= 2; if (fz) goto L_80A5B86;
L_80A5B82: cyc -= 2; r14 = 0x80A5B86u;
L_80A5B84: cyc -= 2; { u32 t = r14 + 166; r14 = 0x80A5B87u; pc = t & ~1u; goto out; }
L_80A5B86: cyc -= 2; r5 = 0x3001010u;
L_80A5B88: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A5B8A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5B8C: cyc -= 2; w16(r5 + 4, r0);
L_80A5B8E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5B90: cyc -= 2; w16(r5 + 6, r0);
L_80A5B92: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80A5B94: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80A5B96: cyc -= 2; w16(r5 + 8, r0);
L_80A5B98: cyc -= 2; r1 = rd8(r4 + 0);
L_80A5B9A: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A5B9C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5B9E: cyc -= 2; CMP(r0, 0x0u);
L_80A5BA0: cyc -= 2; if (!fz) goto L_80A5BE0;
L_80A5BA2: cyc -= 2; r4 = 0x30010A0u;
L_80A5BA4: cyc -= 2; r1 = ldr16(r4 + 32);
L_80A5BA6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5BA8: cyc -= 2; ADDS(r0, r0, r1);
L_80A5BAA: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A5BAC: cyc -= 2; r1 = 0xF9u; NZ(r1);
L_80A5BAE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A5BB0: cyc -= 2; r14 = 0x8000BB4u;
L_80A5BB2: cyc -= 2; { u32 t = r14 + 884; r14 = 0x80A5BB5u; pc = t & ~1u; goto out; }
L_80A5BB4: cyc -= 2; ADDS(r0, r0, 0x28u);
L_80A5BB6: cyc -= 2; w16(r5 + 0, r0);
L_80A5BB8: cyc -= 2; r0 = ldr16(r4 + 34);
L_80A5BBA: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80A5BBC: cyc -= 2; r1 = 0xC6u; NZ(r1);
L_80A5BBE: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A5BC0: cyc -= 2; r14 = 0x8000BC4u;
L_80A5BC2: cyc -= 2; { u32 t = r14 + 868; r14 = 0x80A5BC5u; pc = t & ~1u; goto out; }
L_80A5BC4: cyc -= 2; ADDS(r0, r0, 0xCu);
L_80A5BC6: cyc -= 2; w16(r5 + 2, r0);
L_80A5BC8: cyc -= 2; r0 = 0x3003F80u;
L_80A5BCA: cyc -= 2; r0 = ldr32(r0 + 48);
L_80A5BCC: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A5BCE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5BD0: cyc -= 2; r1 = 0x59u; NZ(r1);
L_80A5BD2: cyc -= 2; CMP(r0, 0x0u);
L_80A5BD4: cyc -= 2; if (fz) goto L_80A5BD8;
L_80A5BD6: cyc -= 2; r1 = 0x5Au; NZ(r1);
L_80A5BD8: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A5BDA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5BDC: cyc -= 2; r14 = 0x80ACBE0u;
L_80A5BDE: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x80A5BE1u; pc = t & ~1u; goto out; }
L_80A5BE0: cyc -= 2; r3 = 0x2000080u;
L_80A5BE2: cyc -= 2; r0 = rd8(r3 + 3);
L_80A5BE4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5BE6: cyc -= 2; r1 = 0x8128520u;
L_80A5BE8: cyc -= 2; ADDS(r0, r0, r1);
L_80A5BEA: cyc -= 2; r2 = 0x3001010u;
L_80A5BEC: cyc -= 2; r1 = rd8(r0 + 6);
L_80A5BEE: cyc -= 2; w16(r2 + 0, r1);
L_80A5BF0: cyc -= 2; r0 = rd8(r0 + 7);
L_80A5BF2: cyc -= 2; w16(r2 + 2, r0);
L_80A5BF4: cyc -= 2; r0 = rd8(r3 + 3);
L_80A5BF6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A5BF8: cyc -= 2; ADDS(r2, r2, r0);
L_80A5BFA: cyc -= 2; ADDS(r2, r2, 0x26u);
L_80A5BFC: cyc -= 2; ADDS(r3, r3, 0x2Cu);
L_80A5BFE: cyc -= 2; r1 = rd8(r3 + 0);
L_80A5C00: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80A5C02: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A5C04: cyc -= 2; r0 &= ~r1; NZ(r0);
L_80A5C06: cyc -= 2; ADDS(r1, r2, r0);
L_80A5C08: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A5C0A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5C0C: cyc -= 2; r14 = 0x80ACC10u;
L_80A5C0E: cyc -= 2; { u32 t = r14 + 1448; r14 = 0x80A5C11u; pc = t & ~1u; goto out; }
L_80A5C10: cyc -= 2; r14 = 0x80A5C14u;
L_80A5C12: cyc -= 2; { u32 t = r14 + 120; r14 = 0x80A5C15u; pc = t & ~1u; goto out; }
L_80A5C14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5C16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8981(void)
{
    REGS();
    switch (pc) {
    case 0x80A5C2Cu: goto L_80A5C2C;
    case 0x80A5C2Eu: goto L_80A5C2E;
    case 0x80A5C30u: goto L_80A5C30;
    case 0x80A5C32u: goto L_80A5C32;
    case 0x80A5C34u: goto L_80A5C34;
    case 0x80A5C36u: goto L_80A5C36;
    case 0x80A5C38u: goto L_80A5C38;
    case 0x80A5C3Au: goto L_80A5C3A;
    case 0x80A5C3Cu: goto L_80A5C3C;
    case 0x80A5C3Eu: goto L_80A5C3E;
    case 0x80A5C40u: goto L_80A5C40;
    case 0x80A5C42u: goto L_80A5C42;
    case 0x80A5C44u: goto L_80A5C44;
    case 0x80A5C46u: goto L_80A5C46;
    case 0x80A5C48u: goto L_80A5C48;
    case 0x80A5C4Au: goto L_80A5C4A;
    case 0x80A5C4Cu: goto L_80A5C4C;
    case 0x80A5C4Eu: goto L_80A5C4E;
    case 0x80A5C50u: goto L_80A5C50;
    case 0x80A5C52u: goto L_80A5C52;
    case 0x80A5C54u: goto L_80A5C54;
    case 0x80A5C56u: goto L_80A5C56;
    case 0x80A5C58u: goto L_80A5C58;
    case 0x80A5C5Au: goto L_80A5C5A;
    case 0x80A5C5Cu: goto L_80A5C5C;
    case 0x80A5C5Eu: goto L_80A5C5E;
    case 0x80A5C60u: goto L_80A5C60;
    case 0x80A5C62u: goto L_80A5C62;
    case 0x80A5C64u: goto L_80A5C64;
    case 0x80A5C66u: goto L_80A5C66;
    case 0x80A5C68u: goto L_80A5C68;
    case 0x80A5C6Au: goto L_80A5C6A;
    case 0x80A5C6Cu: goto L_80A5C6C;
    case 0x80A5C6Eu: goto L_80A5C6E;
    case 0x80A5C70u: goto L_80A5C70;
    case 0x80A5C72u: goto L_80A5C72;
    case 0x80A5C74u: goto L_80A5C74;
    case 0x80A5C76u: goto L_80A5C76;
    case 0x80A5C78u: goto L_80A5C78;
    default: goto bad;
    }
L_80A5C2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A5C2E: cyc -= 2; r2 = 0x3001010u;
L_80A5C30: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A5C32: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A5C34: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5C36: cyc -= 2; w16(r2 + 4, r0);
L_80A5C38: cyc -= 2; w16(r2 + 6, r1);
L_80A5C3A: cyc -= 2; w16(r2 + 8, r1);
L_80A5C3C: cyc -= 2; r0 = 0x2002A40u;
L_80A5C3E: cyc -= 2; r1 = 0x2000080u;
L_80A5C40: cyc -= 2; r0 = ldr16(r0 + 32);
L_80A5C42: cyc -= 2; r5 = ldr16(r1 + 16);
L_80A5C44: cyc -= 2; r5 &= r0; NZ(r5);
L_80A5C46: cyc -= 2; r4 = 0x8128690u;
L_80A5C48: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A5C4A: cyc -= 2; r0 = rd8(r4 + 0);
L_80A5C4C: cyc -= 2; CMP(r0, 0x0u);
L_80A5C4E: cyc -= 2; if (fz) goto L_80A5C78;
L_80A5C50: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A5C52: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A5C54: cyc -= 2; r0 = lsl_r(r0, r6 & 255, &fc); NZ(r0);
L_80A5C56: cyc -= 2; r0 &= r5; NZ(r0);
L_80A5C58: cyc -= 2; CMP(r0, 0x0u);
L_80A5C5A: cyc -= 2; if (fz) goto L_80A5C6E;
L_80A5C5C: cyc -= 2; r0 = rd8(r4 + 1);
L_80A5C5E: cyc -= 2; w16(r7 + 0, r0);
L_80A5C60: cyc -= 2; r0 = rd8(r4 + 2);
L_80A5C62: cyc -= 2; w16(r7 + 2, r0);
L_80A5C64: cyc -= 2; r1 = rd8(r4 + 0);
L_80A5C66: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A5C68: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5C6A: cyc -= 2; r14 = 0x80ACC6Eu;
L_80A5C6C: cyc -= 2; { u32 t = r14 + 1354; r14 = 0x80A5C6Fu; pc = t & ~1u; goto out; }
L_80A5C6E: cyc -= 2; ADDS(r6, r6, 0x1u);
L_80A5C70: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80A5C72: cyc -= 2; r0 = rd8(r4 + 0);
L_80A5C74: cyc -= 2; CMP(r0, 0x0u);
L_80A5C76: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A5C52u; goto out; } goto L_80A5C52; }
L_80A5C78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5C7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8982(void)
{
    REGS();
    switch (pc) {
    case 0x80A5C8Cu: goto L_80A5C8C;
    case 0x80A5C8Eu: goto L_80A5C8E;
    case 0x80A5C90u: goto L_80A5C90;
    case 0x80A5C92u: goto L_80A5C92;
    case 0x80A5C94u: goto L_80A5C94;
    case 0x80A5C96u: goto L_80A5C96;
    case 0x80A5C98u: goto L_80A5C98;
    case 0x80A5C9Au: goto L_80A5C9A;
    case 0x80A5C9Cu: goto L_80A5C9C;
    case 0x80A5C9Eu: goto L_80A5C9E;
    case 0x80A5CA0u: goto L_80A5CA0;
    case 0x80A5CA2u: goto L_80A5CA2;
    case 0x80A5CA4u: goto L_80A5CA4;
    case 0x80A5CA6u: goto L_80A5CA6;
    case 0x80A5CA8u: goto L_80A5CA8;
    case 0x80A5CAAu: goto L_80A5CAA;
    case 0x80A5CACu: goto L_80A5CAC;
    case 0x80A5CAEu: goto L_80A5CAE;
    case 0x80A5CB0u: goto L_80A5CB0;
    case 0x80A5CB2u: goto L_80A5CB2;
    case 0x80A5CB4u: goto L_80A5CB4;
    case 0x80A5CB6u: goto L_80A5CB6;
    case 0x80A5CB8u: goto L_80A5CB8;
    case 0x80A5CBAu: goto L_80A5CBA;
    case 0x80A5CBCu: goto L_80A5CBC;
    case 0x80A5CBEu: goto L_80A5CBE;
    case 0x80A5CC0u: goto L_80A5CC0;
    case 0x80A5CC2u: goto L_80A5CC2;
    case 0x80A5CC4u: goto L_80A5CC4;
    case 0x80A5CC6u: goto L_80A5CC6;
    case 0x80A5CC8u: goto L_80A5CC8;
    case 0x80A5CCAu: goto L_80A5CCA;
    case 0x80A5CCCu: goto L_80A5CCC;
    case 0x80A5CCEu: goto L_80A5CCE;
    case 0x80A5CD0u: goto L_80A5CD0;
    case 0x80A5CD2u: goto L_80A5CD2;
    case 0x80A5CD4u: goto L_80A5CD4;
    case 0x80A5CD6u: goto L_80A5CD6;
    case 0x80A5CD8u: goto L_80A5CD8;
    default: goto bad;
    }
L_80A5C8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A5C8E: cyc -= 2; r0 = 0x3001010u;
L_80A5C90: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A5C92: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A5C94: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A5C96: cyc -= 2; w16(r0 + 4, r1);
L_80A5C98: cyc -= 2; w16(r0 + 6, r2);
L_80A5C9A: cyc -= 2; w16(r0 + 8, r2);
L_80A5C9C: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A5C9E: cyc -= 2; r7 = 0x2002A40u;
L_80A5CA0: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A5CA2: cyc -= 2; r5 = 0x28u; NZ(r5);
L_80A5CA4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A5CA6: cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
L_80A5CA8: cyc -= 2; r0 = ldr32(r7 + 64);
L_80A5CAA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5CAC: cyc -= 2; CMP(r0, 0x0u);
L_80A5CAE: cyc -= 2; if (!fz) goto L_80A5CC8;
L_80A5CB0: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A5CB2: cyc -= 2; r0 = 0x8128520u;
L_80A5CB4: cyc -= 2; ADDS(r1, r1, r0);
L_80A5CB6: cyc -= 2; r0 = rd8(r1 + 6);
L_80A5CB8: cyc -= 2; w16(r6 + 0, r0);
L_80A5CBA: cyc -= 2; r0 = rd8(r1 + 7);
L_80A5CBC: cyc -= 2; w16(r6 + 2, r0);
L_80A5CBE: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A5CC0: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5CC2: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A5CC4: cyc -= 2; r14 = 0x80ACCC8u;
L_80A5CC6: cyc -= 2; { u32 t = r14 + 1264; r14 = 0x80A5CC9u; pc = t & ~1u; goto out; }
L_80A5CC8: cyc -= 2; ADDS(r5, r5, 0x3u);
L_80A5CCA: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A5CCC: cyc -= 2; CMP(r4, 0x10u);
L_80A5CCE: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A5CA4u; goto out; } goto L_80A5CA4; }
L_80A5CD0: cyc -= 2; r0 = 0x3000F50u;
L_80A5CD2: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80A5CD4: cyc -= 2; r1 = 0x3D3Fu;
L_80A5CD6: cyc -= 2; w16(r0 + 0, r1);
L_80A5CD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5CDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8983(void)
{
    REGS();
    switch (pc) {
    case 0x80A5CF0u: goto L_80A5CF0;
    case 0x80A5CF2u: goto L_80A5CF2;
    case 0x80A5CF4u: goto L_80A5CF4;
    case 0x80A5CF6u: goto L_80A5CF6;
    case 0x80A5CF8u: goto L_80A5CF8;
    case 0x80A5CFAu: goto L_80A5CFA;
    case 0x80A5CFCu: goto L_80A5CFC;
    case 0x80A5CFEu: goto L_80A5CFE;
    case 0x80A5D00u: goto L_80A5D00;
    case 0x80A5D02u: goto L_80A5D02;
    case 0x80A5D04u: goto L_80A5D04;
    case 0x80A5D06u: goto L_80A5D06;
    case 0x80A5D08u: goto L_80A5D08;
    case 0x80A5D0Au: goto L_80A5D0A;
    case 0x80A5D0Cu: goto L_80A5D0C;
    case 0x80A5D0Eu: goto L_80A5D0E;
    case 0x80A5D10u: goto L_80A5D10;
    case 0x80A5D12u: goto L_80A5D12;
    case 0x80A5D14u: goto L_80A5D14;
    case 0x80A5D16u: goto L_80A5D16;
    case 0x80A5D18u: goto L_80A5D18;
    case 0x80A5D1Au: goto L_80A5D1A;
    case 0x80A5D1Cu: goto L_80A5D1C;
    case 0x80A5D1Eu: goto L_80A5D1E;
    default: goto bad;
    }
L_80A5CF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A5CF2: cyc -= 2; r14 = 0x80ACCF6u;
L_80A5CF4: cyc -= 2; { u32 t = r14 + 954; r14 = 0x80A5CF7u; pc = t & ~1u; goto out; }
L_80A5CF6: cyc -= 2; r1 = 0x81285A8u;
L_80A5CF8: cyc -= 2; r4 = 0x2000080u;
L_80A5CFA: cyc -= 2; r0 = rd8(r4 + 5);
L_80A5CFC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5CFE: cyc -= 2; ADDS(r0, r0, r1);
L_80A5D00: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A5D02: cyc -= 2; r14 = 0x8000D06u;
L_80A5D04: cyc -= 2; { u32 t = r14 + 564; r14 = 0x80A5D07u; pc = t & ~1u; goto out; }
L_80A5D06: cyc -= 2; ADDS(r4, r4, 0x2Cu);
L_80A5D08: cyc -= 2; r1 = rd8(r4 + 0);
L_80A5D0A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A5D0C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5D0E: cyc -= 2; CMP(r0, 0x0u);
L_80A5D10: cyc -= 2; if (fz) goto L_80A5D16;
L_80A5D12: cyc -= 2; r14 = 0x80A4D16u;
L_80A5D14: cyc -= 2; { u32 t = r14 + 3862; r14 = 0x80A5D17u; pc = t & ~1u; goto out; }
L_80A5D16: cyc -= 2; r14 = 0x80A4D1Au;
L_80A5D18: cyc -= 2; { u32 t = r14 + 3954; r14 = 0x80A5D1Bu; pc = t & ~1u; goto out; }
L_80A5D1A: cyc -= 2; r14 = 0x80ACD1Eu;
L_80A5D1C: cyc -= 2; { u32 t = r14 + 926; r14 = 0x80A5D1Fu; pc = t & ~1u; goto out; }
L_80A5D1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5D20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8984(void)
{
    REGS();
    switch (pc) {
    case 0x80A5D28u: goto L_80A5D28;
    case 0x80A5D2Au: goto L_80A5D2A;
    case 0x80A5D2Cu: goto L_80A5D2C;
    case 0x80A5D2Eu: goto L_80A5D2E;
    case 0x80A5D30u: goto L_80A5D30;
    case 0x80A5D32u: goto L_80A5D32;
    case 0x80A5D34u: goto L_80A5D34;
    case 0x80A5D36u: goto L_80A5D36;
    case 0x80A5D38u: goto L_80A5D38;
    case 0x80A5D3Au: goto L_80A5D3A;
    case 0x80A5D3Cu: goto L_80A5D3C;
    case 0x80A5D3Eu: goto L_80A5D3E;
    case 0x80A5D40u: goto L_80A5D40;
    case 0x80A5D42u: goto L_80A5D42;
    case 0x80A5D44u: goto L_80A5D44;
    case 0x80A5D46u: goto L_80A5D46;
    case 0x80A5D48u: goto L_80A5D48;
    case 0x80A5D4Au: goto L_80A5D4A;
    case 0x80A5D4Cu: goto L_80A5D4C;
    case 0x80A5D4Eu: goto L_80A5D4E;
    case 0x80A5D50u: goto L_80A5D50;
    case 0x80A5D52u: goto L_80A5D52;
    case 0x80A5D54u: goto L_80A5D54;
    case 0x80A5D56u: goto L_80A5D56;
    case 0x80A5D58u: goto L_80A5D58;
    case 0x80A5D5Au: goto L_80A5D5A;
    case 0x80A5D5Cu: goto L_80A5D5C;
    case 0x80A5D5Eu: goto L_80A5D5E;
    case 0x80A5D60u: goto L_80A5D60;
    case 0x80A5D62u: goto L_80A5D62;
    case 0x80A5D64u: goto L_80A5D64;
    case 0x80A5D66u: goto L_80A5D66;
    case 0x80A5D68u: goto L_80A5D68;
    case 0x80A5D6Au: goto L_80A5D6A;
    case 0x80A5D6Cu: goto L_80A5D6C;
    case 0x80A5D6Eu: goto L_80A5D6E;
    case 0x80A5D70u: goto L_80A5D70;
    case 0x80A5D72u: goto L_80A5D72;
    case 0x80A5D74u: goto L_80A5D74;
    case 0x80A5D76u: goto L_80A5D76;
    case 0x80A5D78u: goto L_80A5D78;
    case 0x80A5D7Au: goto L_80A5D7A;
    case 0x80A5D7Cu: goto L_80A5D7C;
    case 0x80A5D7Eu: goto L_80A5D7E;
    case 0x80A5D80u: goto L_80A5D80;
    case 0x80A5D82u: goto L_80A5D82;
    default: goto bad;
    }
L_80A5D28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A5D2A: cyc -= 2; r14 = 0x80A3D2Eu;
L_80A5D2C: cyc -= 2; { u32 t = r14 + 2078; r14 = 0x80A5D2Fu; pc = t & ~1u; goto out; }
L_80A5D2E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A5D30: cyc -= 2; r14 = 0x80A3D34u;
L_80A5D32: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x80A5D35u; pc = t & ~1u; goto out; }
L_80A5D34: cyc -= 2; r14 = 0x80A4D38u;
L_80A5D36: cyc -= 2; { u32 t = r14 + 3404; r14 = 0x80A5D39u; pc = t & ~1u; goto out; }
L_80A5D38: cyc -= 2; r2 = 0x3000F50u;
L_80A5D3A: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A5D3C: cyc -= 2; r0 = 0xF7FFu;
L_80A5D3E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5D40: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A5D42: cyc -= 2; w16(r2 + 0, r0);
L_80A5D44: cyc -= 2; r0 = 0x20176A0u;
L_80A5D46: cyc -= 2; ADDS(r0, r0, 0xA2u);
L_80A5D48: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A5D4A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5D4C: cyc -= 2; r14 = 0x801CD50u;
L_80A5D4E: cyc -= 2; { u32 t = r14 + 2692; r14 = 0x80A5D51u; pc = t & ~1u; goto out; }
L_80A5D50: cyc -= 2; r1 = 0x8128684u;
L_80A5D52: cyc -= 2; r0 = 0x2032EC0u;
L_80A5D54: cyc -= 2; r0 = rd8(r0 + 3);
L_80A5D56: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5D58: cyc -= 2; ADDS(r0, r0, r1);
L_80A5D5A: cyc -= 2; r2 = ldr16(r0 + 0);
L_80A5D5C: cyc -= 2; r3 = 0x2002A40u;
L_80A5D5E: cyc -= 2; r1 = ldr16(r3 + 32);
L_80A5D60: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A5D62: cyc -= 2; r0 |= r1; NZ(r0);
L_80A5D64: cyc -= 2; w16(r3 + 32, r0);
L_80A5D66: cyc -= 2; r1 = 0x2000080u;
L_80A5D68: cyc -= 2; r0 = ldr16(r1 + 16);
L_80A5D6A: cyc -= 2; r2 &= r0; NZ(r2);
L_80A5D6C: cyc -= 2; w16(r1 + 18, r2);
L_80A5D6E: cyc -= 2; w16(r1 + 16, r4);
L_80A5D70: cyc -= 2; r0 = 0x3Cu; NZ(r0);
L_80A5D72: cyc -= 2; w16(r1 + 8, r0);
L_80A5D74: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A5D76: cyc -= 2; r14 = 0x80A5D7Au;
L_80A5D78: cyc -= 2; { u32 t = r14 + 2962; r14 = 0x80A5D7Bu; pc = t & ~1u; goto out; }
L_80A5D7A: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A5D7C: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A5D7E: cyc -= 2; r14 = 0x804ED82u;
L_80A5D80: cyc -= 2; { u32 t = r14 + 3854; r14 = 0x80A5D83u; pc = t & ~1u; goto out; }
L_80A5D82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5D84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8985(void)
{
    REGS();
    switch (pc) {
    case 0x80A5DA0u: goto L_80A5DA0;
    case 0x80A5DA2u: goto L_80A5DA2;
    case 0x80A5DA4u: goto L_80A5DA4;
    case 0x80A5DA6u: goto L_80A5DA6;
    case 0x80A5DA8u: goto L_80A5DA8;
    case 0x80A5DAAu: goto L_80A5DAA;
    case 0x80A5DACu: goto L_80A5DAC;
    case 0x80A5DAEu: goto L_80A5DAE;
    case 0x80A5DB0u: goto L_80A5DB0;
    case 0x80A5DB2u: goto L_80A5DB2;
    case 0x80A5DB4u: goto L_80A5DB4;
    case 0x80A5DB6u: goto L_80A5DB6;
    case 0x80A5DB8u: goto L_80A5DB8;
    case 0x80A5DBAu: goto L_80A5DBA;
    case 0x80A5DBCu: goto L_80A5DBC;
    case 0x80A5DBEu: goto L_80A5DBE;
    case 0x80A5DC0u: goto L_80A5DC0;
    case 0x80A5DC2u: goto L_80A5DC2;
    case 0x80A5DC4u: goto L_80A5DC4;
    case 0x80A5DC6u: goto L_80A5DC6;
    case 0x80A5DC8u: goto L_80A5DC8;
    case 0x80A5DCAu: goto L_80A5DCA;
    case 0x80A5DCCu: goto L_80A5DCC;
    case 0x80A5DCEu: goto L_80A5DCE;
    case 0x80A5DD0u: goto L_80A5DD0;
    case 0x80A5DD2u: goto L_80A5DD2;
    case 0x80A5DD4u: goto L_80A5DD4;
    default: goto bad;
    }
L_80A5DA0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A5DA2: cyc -= 2; r0 = 0x3000FD0u;
L_80A5DA4: cyc -= 2; r0 = rd8(r0 + 0);
L_80A5DA6: cyc -= 2; CMP(r0, 0x0u);
L_80A5DA8: cyc -= 2; if (!fz) { pc = 0x80A5DF4u; goto out; }
L_80A5DAA: cyc -= 2; r4 = 0x2000080u;
L_80A5DAC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A5DAE: cyc -= 2; ADDS(r1, r1, 0x2Cu);
L_80A5DB0: cyc -= 2; r0 = rd8(r1 + 0);
L_80A5DB2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A5DB4: cyc -= 2; w8(r1 + 0, r0);
L_80A5DB6: cyc -= 2; r0 = ldr16(r4 + 8);
L_80A5DB8: cyc -= 2; CMP(r0, 0x0u);
L_80A5DBA: cyc -= 2; if (fz) { pc = 0x80A5DE0u; goto out; }
L_80A5DBC: cyc -= 2; CMP(r0, 0x1Eu);
L_80A5DBE: cyc -= 2; if (!fz) goto L_80A5DCE;
L_80A5DC0: cyc -= 2; r0 = ldr16(r4 + 18);
L_80A5DC2: cyc -= 2; w16(r4 + 16, r0);
L_80A5DC4: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A5DC6: cyc -= 2; w8(r1 + 0, r0);
L_80A5DC8: cyc -= 2; ADDS(r0, r0, 0xE3u);
L_80A5DCA: cyc -= 2; r14 = 0x80A1DCEu;
L_80A5DCC: cyc -= 2; { u32 t = r14 + 3250; r14 = 0x80A5DCFu; pc = t & ~1u; goto out; }
L_80A5DCE: cyc -= 2; r0 = ldr16(r4 + 8);
L_80A5DD0: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A5DD2: cyc -= 2; w16(r4 + 8, r0);
L_80A5DD4: cyc -= 2; { pc = 0x80A5DF4u; goto out; }
    pc = 0x80A5DD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8986(void)
{
    REGS();
    switch (pc) {
    case 0x80A5DE0u: goto L_80A5DE0;
    case 0x80A5DE2u: goto L_80A5DE2;
    case 0x80A5DE4u: goto L_80A5DE4;
    case 0x80A5DE6u: goto L_80A5DE6;
    case 0x80A5DE8u: goto L_80A5DE8;
    case 0x80A5DEAu: goto L_80A5DEA;
    case 0x80A5DECu: goto L_80A5DEC;
    case 0x80A5DEEu: goto L_80A5DEE;
    case 0x80A5DF0u: goto L_80A5DF0;
    case 0x80A5DF2u: goto L_80A5DF2;
    case 0x80A5DF4u: goto L_80A5DF4;
    default: goto bad;
    }
L_80A5DE0: cyc -= 2; r0 = 0x3000FF0u;
L_80A5DE2: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A5DE4: cyc -= 2; CMP(r0, 0x1u);
L_80A5DE6: cyc -= 2; if (fn != fv) goto L_80A5DF4;
L_80A5DE8: cyc -= 2; CMP(r0, 0x2u);
L_80A5DEA: cyc -= 2; if (fz || fn != fv) goto L_80A5DF0;
L_80A5DEC: cyc -= 2; CMP(r0, 0x8u);
L_80A5DEE: cyc -= 2; if (!fz) goto L_80A5DF4;
L_80A5DF0: cyc -= 2; r14 = 0x80A5DF4u;
L_80A5DF2: cyc -= 2; { u32 t = r14 + 3040; r14 = 0x80A5DF5u; pc = t & ~1u; goto out; }
L_80A5DF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5DF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8987(void)
{
    REGS();
    switch (pc) {
    case 0x80A5DFCu: goto L_80A5DFC;
    case 0x80A5DFEu: goto L_80A5DFE;
    case 0x80A5E00u: goto L_80A5E00;
    case 0x80A5E02u: goto L_80A5E02;
    case 0x80A5E04u: goto L_80A5E04;
    case 0x80A5E06u: goto L_80A5E06;
    case 0x80A5E08u: goto L_80A5E08;
    case 0x80A5E0Au: goto L_80A5E0A;
    case 0x80A5E0Cu: goto L_80A5E0C;
    case 0x80A5E0Eu: goto L_80A5E0E;
    case 0x80A5E10u: goto L_80A5E10;
    case 0x80A5E12u: goto L_80A5E12;
    case 0x80A5E14u: goto L_80A5E14;
    case 0x80A5E16u: goto L_80A5E16;
    case 0x80A5E18u: goto L_80A5E18;
    case 0x80A5E1Au: goto L_80A5E1A;
    case 0x80A5E1Cu: goto L_80A5E1C;
    case 0x80A5E1Eu: goto L_80A5E1E;
    case 0x80A5E20u: goto L_80A5E20;
    case 0x80A5E22u: goto L_80A5E22;
    case 0x80A5E24u: goto L_80A5E24;
    case 0x80A5E26u: goto L_80A5E26;
    case 0x80A5E28u: goto L_80A5E28;
    case 0x80A5E2Au: goto L_80A5E2A;
    case 0x80A5E2Cu: goto L_80A5E2C;
    case 0x80A5E2Eu: goto L_80A5E2E;
    case 0x80A5E30u: goto L_80A5E30;
    default: goto bad;
    }
L_80A5DFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A5DFE: cyc -= 2; r1 = 0x81285B0u;
L_80A5E00: cyc -= 2; r4 = 0x2000080u;
L_80A5E02: cyc -= 2; r0 = rd8(r4 + 5);
L_80A5E04: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A5E06: cyc -= 2; ADDS(r0, r0, r1);
L_80A5E08: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A5E0A: cyc -= 2; r14 = 0x8000E0Eu;
L_80A5E0C: cyc -= 2; { u32 t = r14 + 300; r14 = 0x80A5E0Fu; pc = t & ~1u; goto out; }
L_80A5E0E: cyc -= 2; r1 = rd8(r4 + 3);
L_80A5E10: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A5E12: cyc -= 2; r0 = 0x81285CCu;
L_80A5E14: cyc -= 2; ADDS(r1, r1, r0);
L_80A5E16: cyc -= 2; r2 = 0x3000F50u;
L_80A5E18: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A5E1A: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A5E1C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A5E1E: cyc -= 2; w16(r2 + 24, r0);
L_80A5E20: cyc -= 2; r1 = rd8(r1 + 6);
L_80A5E22: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A5E24: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80A5E26: cyc -= 2; r0 = ldr16(r4 + 10);
L_80A5E28: cyc -= 2; SUBS(r0, r0, r1);
L_80A5E2A: cyc -= 2; w16(r2 + 36, r0);
L_80A5E2C: cyc -= 2; r14 = 0x80A5E30u;
L_80A5E2E: cyc -= 2; { u32 t = r14 + 148; r14 = 0x80A5E31u; pc = t & ~1u; goto out; }
L_80A5E30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5E32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8988(void)
{
    REGS();
    switch (pc) {
    case 0x80A5E44u: goto L_80A5E44;
    case 0x80A5E46u: goto L_80A5E46;
    case 0x80A5E48u: goto L_80A5E48;
    case 0x80A5E4Au: goto L_80A5E4A;
    case 0x80A5E4Cu: goto L_80A5E4C;
    case 0x80A5E4Eu: goto L_80A5E4E;
    case 0x80A5E50u: goto L_80A5E50;
    case 0x80A5E52u: goto L_80A5E52;
    case 0x80A5E54u: goto L_80A5E54;
    case 0x80A5E56u: goto L_80A5E56;
    case 0x80A5E58u: goto L_80A5E58;
    case 0x80A5E5Au: goto L_80A5E5A;
    case 0x80A5E5Cu: goto L_80A5E5C;
    case 0x80A5E5Eu: goto L_80A5E5E;
    case 0x80A5E60u: goto L_80A5E60;
    case 0x80A5E62u: goto L_80A5E62;
    default: goto bad;
    }
L_80A5E44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A5E46: cyc -= 2; r0 = 0x81285BCu;
L_80A5E48: cyc -= 2; r14 = 0x80A5E4Cu;
L_80A5E4A: cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80A5E4Du; pc = t & ~1u; goto out; }
L_80A5E4C: cyc -= 2; r0 = 0x2034490u;
L_80A5E4E: cyc -= 2; r0 = rd8(r0 + 6);
L_80A5E50: cyc -= 2; r1 = 0x2000080u;
L_80A5E52: cyc -= 2; w8(r1 + 3, r0);
L_80A5E54: cyc -= 2; r14 = 0x80A5E58u;
L_80A5E56: cyc -= 2; { u32 t = r14 + 352; r14 = 0x80A5E59u; pc = t & ~1u; goto out; }
L_80A5E58: cyc -= 2; r14 = 0x80A5E5Cu;
L_80A5E5A: cyc -= 2; { u32 t = r14 + 620; r14 = 0x80A5E5Du; pc = t & ~1u; goto out; }
L_80A5E5C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A5E5E: cyc -= 2; r14 = 0x80A5E62u;
L_80A5E60: cyc -= 2; { u32 t = r14 + 2730; r14 = 0x80A5E63u; pc = t & ~1u; goto out; }
L_80A5E62: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5E64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8989(void)
{
    REGS();
    switch (pc) {
    case 0x80A5E70u: goto L_80A5E70;
    case 0x80A5E72u: goto L_80A5E72;
    case 0x80A5E74u: goto L_80A5E74;
    case 0x80A5E76u: goto L_80A5E76;
    case 0x80A5E78u: goto L_80A5E78;
    case 0x80A5E7Au: goto L_80A5E7A;
    case 0x80A5E7Cu: goto L_80A5E7C;
    case 0x80A5E7Eu: goto L_80A5E7E;
    case 0x80A5E80u: goto L_80A5E80;
    case 0x80A5E82u: goto L_80A5E82;
    case 0x80A5E84u: goto L_80A5E84;
    case 0x80A5E86u: goto L_80A5E86;
    case 0x80A5E88u: goto L_80A5E88;
    case 0x80A5E8Au: goto L_80A5E8A;
    case 0x80A5E8Cu: goto L_80A5E8C;
    case 0x80A5E8Eu: goto L_80A5E8E;
    default: goto bad;
    }
L_80A5E70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A5E72: cyc -= 2; r2 = 0x2000080u;
L_80A5E74: cyc -= 2; r0 = 0x81285B8u;
L_80A5E76: cyc -= 2; w32(r2 + 12, r0);
L_80A5E78: cyc -= 2; r0 = rd8(r2 + 3);
L_80A5E7A: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5E7C: cyc -= 2; r1 = 0x81285CCu;
L_80A5E7E: cyc -= 2; ADDS(r3, r0, r1);
L_80A5E80: cyc -= 2; r1 = ldr16(r2 + 10);
L_80A5E82: cyc -= 2; r0 = 0x3000FF0u;
L_80A5E84: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A5E86: cyc -= 2; CMP(r0, 0x40u);
L_80A5E88: cyc -= 2; if (fz) { pc = 0x80A5EA0u; goto out; }
L_80A5E8A: cyc -= 2; CMP(r0, 0x80u);
L_80A5E8C: cyc -= 2; if (fz) { pc = 0x80A5EA8u; goto out; }
L_80A5E8E: cyc -= 2; { pc = 0x80A5EB6u; goto out; }
    pc = 0x80A5E90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8990(void)
{
    REGS();
    switch (pc) {
    case 0x80A5EA0u: goto L_80A5EA0;
    case 0x80A5EA2u: goto L_80A5EA2;
    case 0x80A5EA4u: goto L_80A5EA4;
    case 0x80A5EA6u: goto L_80A5EA6;
    case 0x80A5EA8u: goto L_80A5EA8;
    case 0x80A5EAAu: goto L_80A5EAA;
    case 0x80A5EACu: goto L_80A5EAC;
    case 0x80A5EAEu: goto L_80A5EAE;
    case 0x80A5EB0u: goto L_80A5EB0;
    case 0x80A5EB2u: goto L_80A5EB2;
    case 0x80A5EB4u: goto L_80A5EB4;
    case 0x80A5EB6u: goto L_80A5EB6;
    case 0x80A5EB8u: goto L_80A5EB8;
    case 0x80A5EBAu: goto L_80A5EBA;
    case 0x80A5EBCu: goto L_80A5EBC;
    case 0x80A5EBEu: goto L_80A5EBE;
    case 0x80A5EC0u: goto L_80A5EC0;
    default: goto bad;
    }
L_80A5EA0: cyc -= 2; CMP(r1, 0x0u);
L_80A5EA2: cyc -= 2; if (fz) goto L_80A5EB6;
L_80A5EA4: cyc -= 2; SUBS(r1, r1, 0x2u);
L_80A5EA6: cyc -= 2; goto L_80A5EB6;
L_80A5EA8: cyc -= 2; r0 = rd8(r3 + 2);
L_80A5EAA: cyc -= 2; CMP(r0, r1);
L_80A5EAC: cyc -= 2; if (!fc || fz) goto L_80A5EB0;
L_80A5EAE: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A5EB0: cyc -= 2; CMP(r0, r1);
L_80A5EB2: cyc -= 2; if (fc) goto L_80A5EB6;
L_80A5EB4: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A5EB6: cyc -= 2; w16(r2 + 10, r1);
L_80A5EB8: cyc -= 2; r0 = rd8(r2 + 3);
L_80A5EBA: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A5EBC: cyc -= 2; r14 = 0x80A5EC0u;
L_80A5EBE: cyc -= 2; { u32 t = r14 + 2284; r14 = 0x80A5EC1u; pc = t & ~1u; goto out; }
L_80A5EC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5EC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8991(void)
{
    REGS();
    switch (pc) {
    case 0x80A5EC4u: goto L_80A5EC4;
    case 0x80A5EC6u: goto L_80A5EC6;
    case 0x80A5EC8u: goto L_80A5EC8;
    case 0x80A5ECAu: goto L_80A5ECA;
    case 0x80A5ECCu: goto L_80A5ECC;
    case 0x80A5ECEu: goto L_80A5ECE;
    case 0x80A5ED0u: goto L_80A5ED0;
    case 0x80A5ED2u: goto L_80A5ED2;
    case 0x80A5ED4u: goto L_80A5ED4;
    case 0x80A5ED6u: goto L_80A5ED6;
    case 0x80A5ED8u: goto L_80A5ED8;
    case 0x80A5EDAu: goto L_80A5EDA;
    case 0x80A5EDCu: goto L_80A5EDC;
    case 0x80A5EDEu: goto L_80A5EDE;
    case 0x80A5EE0u: goto L_80A5EE0;
    case 0x80A5EE2u: goto L_80A5EE2;
    case 0x80A5EE4u: goto L_80A5EE4;
    case 0x80A5EE6u: goto L_80A5EE6;
    case 0x80A5EE8u: goto L_80A5EE8;
    case 0x80A5EEAu: goto L_80A5EEA;
    case 0x80A5EECu: goto L_80A5EEC;
    case 0x80A5EEEu: goto L_80A5EEE;
    case 0x80A5EF0u: goto L_80A5EF0;
    case 0x80A5EF2u: goto L_80A5EF2;
    case 0x80A5EF4u: goto L_80A5EF4;
    case 0x80A5EF6u: goto L_80A5EF6;
    case 0x80A5EF8u: goto L_80A5EF8;
    case 0x80A5EFAu: goto L_80A5EFA;
    case 0x80A5EFCu: goto L_80A5EFC;
    case 0x80A5EFEu: goto L_80A5EFE;
    case 0x80A5F00u: goto L_80A5F00;
    case 0x80A5F02u: goto L_80A5F02;
    case 0x80A5F04u: goto L_80A5F04;
    case 0x80A5F06u: goto L_80A5F06;
    case 0x80A5F08u: goto L_80A5F08;
    case 0x80A5F0Au: goto L_80A5F0A;
    case 0x80A5F0Cu: goto L_80A5F0C;
    case 0x80A5F0Eu: goto L_80A5F0E;
    case 0x80A5F10u: goto L_80A5F10;
    case 0x80A5F12u: goto L_80A5F12;
    case 0x80A5F14u: goto L_80A5F14;
    case 0x80A5F16u: goto L_80A5F16;
    case 0x80A5F18u: goto L_80A5F18;
    case 0x80A5F1Au: goto L_80A5F1A;
    case 0x80A5F1Cu: goto L_80A5F1C;
    case 0x80A5F1Eu: goto L_80A5F1E;
    case 0x80A5F20u: goto L_80A5F20;
    case 0x80A5F22u: goto L_80A5F22;
    case 0x80A5F24u: goto L_80A5F24;
    case 0x80A5F26u: goto L_80A5F26;
    case 0x80A5F28u: goto L_80A5F28;
    case 0x80A5F2Au: goto L_80A5F2A;
    case 0x80A5F2Cu: goto L_80A5F2C;
    case 0x80A5F2Eu: goto L_80A5F2E;
    case 0x80A5F30u: goto L_80A5F30;
    case 0x80A5F32u: goto L_80A5F32;
    case 0x80A5F34u: goto L_80A5F34;
    case 0x80A5F36u: goto L_80A5F36;
    case 0x80A5F38u: goto L_80A5F38;
    case 0x80A5F3Au: goto L_80A5F3A;
    case 0x80A5F3Cu: goto L_80A5F3C;
    case 0x80A5F3Eu: goto L_80A5F3E;
    case 0x80A5F40u: goto L_80A5F40;
    case 0x80A5F42u: goto L_80A5F42;
    case 0x80A5F44u: goto L_80A5F44;
    case 0x80A5F46u: goto L_80A5F46;
    case 0x80A5F48u: goto L_80A5F48;
    case 0x80A5F4Au: goto L_80A5F4A;
    case 0x80A5F4Cu: goto L_80A5F4C;
    case 0x80A5F4Eu: goto L_80A5F4E;
    case 0x80A5F50u: goto L_80A5F50;
    case 0x80A5F52u: goto L_80A5F52;
    case 0x80A5F54u: goto L_80A5F54;
    case 0x80A5F56u: goto L_80A5F56;
    case 0x80A5F58u: goto L_80A5F58;
    case 0x80A5F5Au: goto L_80A5F5A;
    case 0x80A5F5Cu: goto L_80A5F5C;
    case 0x80A5F5Eu: goto L_80A5F5E;
    case 0x80A5F60u: goto L_80A5F60;
    case 0x80A5F62u: goto L_80A5F62;
    case 0x80A5F64u: goto L_80A5F64;
    case 0x80A5F66u: goto L_80A5F66;
    case 0x80A5F68u: goto L_80A5F68;
    case 0x80A5F6Au: goto L_80A5F6A;
    case 0x80A5F6Cu: goto L_80A5F6C;
    case 0x80A5F6Eu: goto L_80A5F6E;
    case 0x80A5F70u: goto L_80A5F70;
    default: goto bad;
    }
L_80A5EC4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A5EC6: cyc -= 2; r7 = r10;
L_80A5EC8: cyc -= 2; r6 = r9;
L_80A5ECA: cyc -= 2; r5 = r8_;
L_80A5ECC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A5ECE: cyc -= 2; r6 = 0x3001010u;
L_80A5ED0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5ED2: cyc -= 2; w16(r6 + 4, r0);
L_80A5ED4: cyc -= 2; w16(r6 + 6, r0);
L_80A5ED6: cyc -= 2; r0 = 0x78u; NZ(r0);
L_80A5ED8: cyc -= 2; w16(r6 + 0, r0);
L_80A5EDA: cyc -= 2; r4 = 0x2000080u;
L_80A5EDC: cyc -= 2; r0 = rd8(r4 + 3);
L_80A5EDE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A5EE0: cyc -= 2; r1 = 0x81285CCu;
L_80A5EE2: cyc -= 2; ADDS(r5, r0, r1);
L_80A5EE4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A5EE6: cyc -= 2; ADDS(r1, r1, 0x2Cu);
L_80A5EE8: cyc -= 2; r0 = rd8(r1 + 0);
L_80A5EEA: cyc -= 2; ADDS(r2, r0, 0x1u);
L_80A5EEC: cyc -= 2; w8(r1 + 0, r2);
L_80A5EEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A5EF0: cyc -= 2; ADDS(r0, r0, 0x2Bu);
L_80A5EF2: cyc -= 2; r0 = rd8(r0 + 0);
L_80A5EF4: cyc -= 2; CMP(r0, 0x1u);
L_80A5EF6: cyc -= 2; if (fz) goto L_80A5F30;
L_80A5EF8: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A5EFA: cyc -= 2; r2 &= r0; NZ(r2);
L_80A5EFC: cyc -= 2; CMP(r2, 0x0u);
L_80A5EFE: cyc -= 2; if (fz) goto L_80A5F30;
L_80A5F00: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A5F02: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A5F04: cyc -= 2; w16(r6 + 8, r0);
L_80A5F06: cyc -= 2; r0 = ldr16(r4 + 10);
L_80A5F08: cyc -= 2; CMP(r0, 0x0u);
L_80A5F0A: cyc -= 2; if (fz) goto L_80A5F1A;
L_80A5F0C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80A5F0E: cyc -= 2; w16(r6 + 2, r0);
L_80A5F10: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A5F12: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5F14: cyc -= 2; r1 = 0x71u; NZ(r1);
L_80A5F16: cyc -= 2; r14 = 0x80ACF1Au;
L_80A5F18: cyc -= 2; { u32 t = r14 + 670; r14 = 0x80A5F1Bu; pc = t & ~1u; goto out; }
L_80A5F1A: cyc -= 2; r0 = rd8(r5 + 2);
L_80A5F1C: cyc -= 2; r4 = ldr16(r4 + 10);
L_80A5F1E: cyc -= 2; CMP(r0, r4);
L_80A5F20: cyc -= 2; if (!fc || fz) goto L_80A5F30;
L_80A5F22: cyc -= 2; r0 = 0x84u; NZ(r0);
L_80A5F24: cyc -= 2; w16(r6 + 2, r0);
L_80A5F26: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A5F28: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A5F2A: cyc -= 2; r1 = 0x72u; NZ(r1);
L_80A5F2C: cyc -= 2; r14 = 0x80ACF30u;
L_80A5F2E: cyc -= 2; { u32 t = r14 + 648; r14 = 0x80A5F31u; pc = t & ~1u; goto out; }
L_80A5F30: cyc -= 2; r0 = rd8(r5 + 7);
L_80A5F32: cyc -= 2; r10 = r0;
L_80A5F34: cyc -= 2; r5 = rd8(r5 + 3);
L_80A5F36: cyc -= 2; r9 = r5;
L_80A5F38: cyc -= 2; r1 = 0x2000080u;
L_80A5F3A: cyc -= 2; r0 = ldr16(r1 + 10);
L_80A5F3C: cyc -= 2; r8_ = r0;
L_80A5F3E: cyc -= 2; r2 = 0x3001010u;
L_80A5F40: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A5F42: cyc -= 2; w16(r2 + 4, r0);
L_80A5F44: cyc -= 2; w16(r2 + 6, r0);
L_80A5F46: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A5F48: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A5F4A: cyc -= 2; w16(r2 + 8, r0);
L_80A5F4C: cyc -= 2; ADDS(r1, r1, 0x2Cu);
L_80A5F4E: cyc -= 2; r1 = rd8(r1 + 0);
L_80A5F50: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A5F52: cyc -= 2; r0 &= r1; NZ(r0);
L_80A5F54: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A5F56: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
L_80A5F58: cyc -= 2; r4 = 0x2019EE0u;
L_80A5F5A: cyc -= 2; r0 = ldr16(r4 + 2);
L_80A5F5C: cyc -= 2; CMP(r0, 0x0u);
L_80A5F5E: cyc -= 2; if (fz) { pc = 0x80A5FAEu; goto out; }
L_80A5F60: cyc -= 2; SUBS(r5, 0u, r6);
L_80A5F62: cyc -= 2; r5 |= r6; NZ(r5);
L_80A5F64: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A5F66: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A5F68: cyc -= 2; r0 = rd8(r4 + 0);
L_80A5F6A: cyc -= 2; CMP(r0, 0x1u);
L_80A5F6C: cyc -= 2; if (!fz) { pc = 0x80A5F84u; goto out; }
L_80A5F6E: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80A5F70: cyc -= 2; { pc = 0x80A5F8Au; goto out; }
    pc = 0x80A5F72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8992(void)
{
    REGS();
    switch (pc) {
    case 0x80A5F84u: goto L_80A5F84;
    case 0x80A5F86u: goto L_80A5F86;
    case 0x80A5F88u: goto L_80A5F88;
    case 0x80A5F8Au: goto L_80A5F8A;
    case 0x80A5F8Cu: goto L_80A5F8C;
    case 0x80A5F8Eu: goto L_80A5F8E;
    case 0x80A5F90u: goto L_80A5F90;
    case 0x80A5F92u: goto L_80A5F92;
    case 0x80A5F94u: goto L_80A5F94;
    case 0x80A5F96u: goto L_80A5F96;
    case 0x80A5F98u: goto L_80A5F98;
    case 0x80A5F9Au: goto L_80A5F9A;
    case 0x80A5F9Cu: goto L_80A5F9C;
    case 0x80A5F9Eu: goto L_80A5F9E;
    case 0x80A5FA0u: goto L_80A5FA0;
    case 0x80A5FA2u: goto L_80A5FA2;
    case 0x80A5FA4u: goto L_80A5FA4;
    case 0x80A5FA6u: goto L_80A5FA6;
    case 0x80A5FA8u: goto L_80A5FA8;
    case 0x80A5FAAu: goto L_80A5FAA;
    case 0x80A5FACu: goto L_80A5FAC;
    case 0x80A5FAEu: goto L_80A5FAE;
    case 0x80A5FB0u: goto L_80A5FB0;
    case 0x80A5FB2u: goto L_80A5FB2;
    case 0x80A5FB4u: goto L_80A5FB4;
    case 0x80A5FB6u: goto L_80A5FB6;
    default: goto bad;
    }
L_80A5F84: cyc -= 2; CMP(r6, 0x0u);
L_80A5F86: cyc -= 2; if (!fz) goto L_80A5F8A;
L_80A5F88: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A5F8A: cyc -= 2; CMP(r1, 0x0u);
L_80A5F8C: cyc -= 2; if (fz) goto L_80A5FA6;
L_80A5F8E: cyc -= 2; r0 = ldr16(r4 + 4);
L_80A5F90: cyc -= 2; r0 = r0 + r10;
L_80A5F92: cyc -= 2; w16(r7 + 0, r0);
L_80A5F94: cyc -= 2; r0 = ldr16(r4 + 6);
L_80A5F96: cyc -= 2; r0 = r0 + r9;
L_80A5F98: cyc -= 2; r1 = r8_;
L_80A5F9A: cyc -= 2; SUBS(r0, r0, r1);
L_80A5F9C: cyc -= 2; w16(r7 + 2, r0);
L_80A5F9E: cyc -= 2; r0 = ldr16(r4 + 2);
L_80A5FA0: cyc -= 2; r1 = rd8(r4 + 1);
L_80A5FA2: cyc -= 2; r14 = 0x80ACFA6u;
L_80A5FA4: cyc -= 2; { u32 t = r14 + 530; r14 = 0x80A5FA7u; pc = t & ~1u; goto out; }
L_80A5FA6: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80A5FA8: cyc -= 2; r0 = ldr16(r4 + 2);
L_80A5FAA: cyc -= 2; CMP(r0, 0x0u);
L_80A5FAC: cyc -= 2; if (!fz) { pc = 0x80A5F66u; goto out; }
L_80A5FAE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80A5FB0: cyc -= 2; r8_ = r3;
L_80A5FB2: cyc -= 2; r9 = r4;
L_80A5FB4: cyc -= 2; r10 = r5;
L_80A5FB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A5FB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8993(void)
{
    REGS();
    switch (pc) {
    case 0x80A5FB8u: goto L_80A5FB8;
    case 0x80A5FBAu: goto L_80A5FBA;
    case 0x80A5FBCu: goto L_80A5FBC;
    case 0x80A5FBEu: goto L_80A5FBE;
    case 0x80A5FC0u: goto L_80A5FC0;
    case 0x80A5FC2u: goto L_80A5FC2;
    case 0x80A5FC4u: goto L_80A5FC4;
    case 0x80A5FC6u: goto L_80A5FC6;
    case 0x80A5FC8u: goto L_80A5FC8;
    case 0x80A5FCAu: goto L_80A5FCA;
    case 0x80A5FCCu: goto L_80A5FCC;
    case 0x80A5FCEu: goto L_80A5FCE;
    case 0x80A5FD0u: goto L_80A5FD0;
    case 0x80A5FD2u: goto L_80A5FD2;
    case 0x80A5FD4u: goto L_80A5FD4;
    case 0x80A5FD6u: goto L_80A5FD6;
    case 0x80A5FD8u: goto L_80A5FD8;
    case 0x80A5FDAu: goto L_80A5FDA;
    case 0x80A5FDCu: goto L_80A5FDC;
    case 0x80A5FDEu: goto L_80A5FDE;
    case 0x80A5FE0u: goto L_80A5FE0;
    case 0x80A5FE2u: goto L_80A5FE2;
    case 0x80A5FE4u: goto L_80A5FE4;
    case 0x80A5FE6u: goto L_80A5FE6;
    case 0x80A5FE8u: goto L_80A5FE8;
    case 0x80A5FEAu: goto L_80A5FEA;
    case 0x80A5FECu: goto L_80A5FEC;
    case 0x80A5FEEu: goto L_80A5FEE;
    case 0x80A5FF0u: goto L_80A5FF0;
    case 0x80A5FF2u: goto L_80A5FF2;
    case 0x80A5FF4u: goto L_80A5FF4;
    case 0x80A5FF6u: goto L_80A5FF6;
    case 0x80A5FF8u: goto L_80A5FF8;
    case 0x80A5FFAu: goto L_80A5FFA;
    case 0x80A5FFCu: goto L_80A5FFC;
    case 0x80A5FFEu: goto L_80A5FFE;
    case 0x80A6000u: goto L_80A6000;
    case 0x80A6002u: goto L_80A6002;
    case 0x80A6004u: goto L_80A6004;
    case 0x80A6006u: goto L_80A6006;
    case 0x80A6008u: goto L_80A6008;
    case 0x80A600Au: goto L_80A600A;
    case 0x80A600Cu: goto L_80A600C;
    case 0x80A600Eu: goto L_80A600E;
    case 0x80A6010u: goto L_80A6010;
    case 0x80A6012u: goto L_80A6012;
    case 0x80A6014u: goto L_80A6014;
    case 0x80A6016u: goto L_80A6016;
    case 0x80A6018u: goto L_80A6018;
    case 0x80A601Au: goto L_80A601A;
    case 0x80A601Cu: goto L_80A601C;
    case 0x80A601Eu: goto L_80A601E;
    case 0x80A6020u: goto L_80A6020;
    case 0x80A6022u: goto L_80A6022;
    case 0x80A6024u: goto L_80A6024;
    case 0x80A6026u: goto L_80A6026;
    case 0x80A6028u: goto L_80A6028;
    case 0x80A602Au: goto L_80A602A;
    case 0x80A602Cu: goto L_80A602C;
    case 0x80A602Eu: goto L_80A602E;
    case 0x80A6030u: goto L_80A6030;
    case 0x80A6032u: goto L_80A6032;
    case 0x80A6034u: goto L_80A6034;
    case 0x80A6036u: goto L_80A6036;
    case 0x80A6038u: goto L_80A6038;
    case 0x80A603Au: goto L_80A603A;
    case 0x80A603Cu: goto L_80A603C;
    case 0x80A603Eu: goto L_80A603E;
    case 0x80A6040u: goto L_80A6040;
    case 0x80A6042u: goto L_80A6042;
    case 0x80A6044u: goto L_80A6044;
    case 0x80A6046u: goto L_80A6046;
    case 0x80A6048u: goto L_80A6048;
    case 0x80A604Au: goto L_80A604A;
    case 0x80A604Cu: goto L_80A604C;
    case 0x80A604Eu: goto L_80A604E;
    case 0x80A6050u: goto L_80A6050;
    case 0x80A6052u: goto L_80A6052;
    case 0x80A6054u: goto L_80A6054;
    case 0x80A6056u: goto L_80A6056;
    case 0x80A6058u: goto L_80A6058;
    case 0x80A605Au: goto L_80A605A;
    case 0x80A605Cu: goto L_80A605C;
    case 0x80A605Eu: goto L_80A605E;
    case 0x80A6060u: goto L_80A6060;
    case 0x80A6062u: goto L_80A6062;
    case 0x80A6064u: goto L_80A6064;
    case 0x80A6066u: goto L_80A6066;
    case 0x80A6068u: goto L_80A6068;
    case 0x80A606Au: goto L_80A606A;
    case 0x80A606Cu: goto L_80A606C;
    case 0x80A606Eu: goto L_80A606E;
    case 0x80A6070u: goto L_80A6070;
    case 0x80A6072u: goto L_80A6072;
    case 0x80A6074u: goto L_80A6074;
    case 0x80A6076u: goto L_80A6076;
    case 0x80A6078u: goto L_80A6078;
    case 0x80A607Au: goto L_80A607A;
    case 0x80A607Cu: goto L_80A607C;
    case 0x80A607Eu: goto L_80A607E;
    case 0x80A6080u: goto L_80A6080;
    case 0x80A6082u: goto L_80A6082;
    case 0x80A6084u: goto L_80A6084;
    case 0x80A6086u: goto L_80A6086;
    case 0x80A6088u: goto L_80A6088;
    case 0x80A608Au: goto L_80A608A;
    case 0x80A608Cu: goto L_80A608C;
    case 0x80A608Eu: goto L_80A608E;
    case 0x80A6090u: goto L_80A6090;
    case 0x80A6092u: goto L_80A6092;
    case 0x80A6094u: goto L_80A6094;
    case 0x80A6096u: goto L_80A6096;
    case 0x80A6098u: goto L_80A6098;
    case 0x80A609Au: goto L_80A609A;
    case 0x80A609Cu: goto L_80A609C;
    case 0x80A609Eu: goto L_80A609E;
    default: goto bad;
    }
L_80A5FB8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A5FBA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A5FBC: cyc -= 2; ADDS(r0, r0, 0xBAu);
L_80A5FBE: cyc -= 2; r14 = 0x801CFC2u;
L_80A5FC0: cyc -= 2; { u32 t = r14 + 1930; r14 = 0x80A5FC3u; pc = t & ~1u; goto out; }
L_80A5FC2: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A5FC4: cyc -= 2; ADDS(r5, r5, 0x5Fu);
L_80A5FC6: cyc -= 2; CMP(r4, 0xBu);
L_80A5FC8: cyc -= 2; if (fz) goto L_80A5FE8;
L_80A5FCA: cyc -= 2; CMP(r4, 0xBu);
L_80A5FCC: cyc -= 2; if (fc && !fz) goto L_80A5FD4;
L_80A5FCE: cyc -= 2; CMP(r4, 0x9u);
L_80A5FD0: cyc -= 2; if (fz) goto L_80A5FDA;
L_80A5FD2: cyc -= 2; goto L_80A6016;
L_80A5FD4: cyc -= 2; CMP(r4, 0xEu);
L_80A5FD6: cyc -= 2; if (fz) goto L_80A5FF6;
L_80A5FD8: cyc -= 2; goto L_80A6016;
L_80A5FDA: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80A5FDC: cyc -= 2; r14 = 0x807BFE0u;
L_80A5FDE: cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80A5FE1u; pc = t & ~1u; goto out; }
L_80A5FE0: cyc -= 2; CMP(r0, 0x0u);
L_80A5FE2: cyc -= 2; if (fz) goto L_80A6016;
L_80A5FE4: cyc -= 2; r5 = 0x70u; NZ(r5);
L_80A5FE6: cyc -= 2; goto L_80A6016;
L_80A5FE8: cyc -= 2; r0 = 0xEu; NZ(r0);
L_80A5FEA: cyc -= 2; r14 = 0x801DFEEu;
L_80A5FEC: cyc -= 2; { u32 t = r14 + 2110; r14 = 0x80A5FEFu; pc = t & ~1u; goto out; }
L_80A5FEE: cyc -= 2; CMP(r0, 0x0u);
L_80A5FF0: cyc -= 2; if (fz) goto L_80A6016;
L_80A5FF2: cyc -= 2; r5 = 0x71u; NZ(r5);
L_80A5FF4: cyc -= 2; goto L_80A6016;
L_80A5FF6: cyc -= 2; r1 = 0x2032EC0u;
L_80A5FF8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A5FFA: cyc -= 2; ADDS(r0, r0, 0x20u);
L_80A5FFC: cyc -= 2; r0 = rd8(r0 + 0);
L_80A5FFE: cyc -= 2; CMP(r0, 0x8u);
L_80A6000: cyc -= 2; if (!fz) goto L_80A6016;
L_80A6002: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A6004: cyc -= 2; ADDS(r0, r0, 0x21u);
L_80A6006: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6008: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A600A: cyc -= 2; r14 = 0x800000Eu;
L_80A600C: cyc -= 2; { u32 t = r14 + 3874; r14 = 0x80A600Fu; pc = t & ~1u; goto out; }
L_80A600E: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A6010: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A6012: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A6014: cyc -= 2; ADDS(r5, r5, 0x72u);
L_80A6016: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6018: cyc -= 2; r14 = 0x801D01Cu;
L_80A601A: cyc -= 2; { u32 t = r14 + 2056; r14 = 0x80A601Du; pc = t & ~1u; goto out; }
L_80A601C: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A601E: cyc -= 2; r0 = 0x81285CCu;
L_80A6020: cyc -= 2; ADDS(r4, r1, r0);
L_80A6022: cyc -= 2; r0 = 0x3003DE4u;
L_80A6024: cyc -= 2; r1 = rd8(r0 + 0);
L_80A6026: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A6028: cyc -= 2; ADDS(r0, r0, r1);
L_80A602A: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80A602C: cyc -= 2; r1 = 0x2017AA0u;
L_80A602E: cyc -= 2; ADDS(r1, r0, r1);
L_80A6030: cyc -= 2; r2 = 0x1E0Au;
L_80A6032: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A6034: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80A6036: cyc -= 2; w16(r1 + 0, r0);
L_80A6038: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A603A: cyc -= 2; SUBS(r2, r2, 0x1u);
L_80A603C: cyc -= 2; CMP(r2, 0x0u);
L_80A603E: cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80A6036u; goto out; } goto L_80A6036; }
L_80A6040: cyc -= 2; r2 = 0x8u; NZ(r2);
L_80A6042: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A6044: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A6046: cyc -= 2; r3 = rd8(r4 + 4);
L_80A6048: cyc -= 2; ADDS(r0, r0, r3);
L_80A604A: cyc -= 2; r5 = 0x3003DE4u;
L_80A604C: cyc -= 2; r6 = 0x2017AA0u;
L_80A604E: cyc -= 2; CMP(r2, r0);
L_80A6050: cyc -= 2; if (fn == fv) goto L_80A6068;
L_80A6052: cyc -= 2; r7 = 0x1E0Bu;
L_80A6054: cyc -= 2; ADDS(r3, r7, 0x0u);
L_80A6056: cyc -= 2; w16(r1 + 0, r3);
L_80A6058: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A605A: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A605C: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A605E: cyc -= 2; r0 = ldrsb(r4 + r0);
L_80A6060: cyc -= 2; r7 = rd8(r4 + 4);
L_80A6062: cyc -= 2; ADDS(r0, r0, r7);
L_80A6064: cyc -= 2; CMP(r2, r0);
L_80A6066: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80A6056u; goto out; } goto L_80A6056; }
L_80A6068: cyc -= 2; CMP(r2, 0x9Fu);
L_80A606A: cyc -= 2; if (!fz && fn == fv) goto L_80A607A;
L_80A606C: cyc -= 2; r3 = 0x1E0Au;
L_80A606E: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A6070: cyc -= 2; w16(r1 + 0, r0);
L_80A6072: cyc -= 2; ADDS(r1, r1, 0x2u);
L_80A6074: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A6076: cyc -= 2; CMP(r2, 0x9Fu);
L_80A6078: cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80A6070u; goto out; } goto L_80A6070; }
L_80A607A: cyc -= 2; r1 = rd8(r5 + 0);
L_80A607C: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A607E: cyc -= 2; ADDS(r0, r0, r1);
L_80A6080: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
L_80A6082: cyc -= 2; ADDS(r0, r0, r6);
L_80A6084: cyc -= 2; r1 = 0x400000Eu;
L_80A6086: cyc -= 2; r2 = 0xA2600001u;
L_80A6088: cyc -= 2; r14 = 0x805508Cu;
L_80A608A: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80A608Du; pc = t & ~1u; goto out; }
L_80A608C: cyc -= 2; r1 = 0x2000080u;
L_80A608E: cyc -= 2; r0 = rd8(r4 + 2);
L_80A6090: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
L_80A6092: cyc -= 2; w16(r1 + 10, r0);
L_80A6094: cyc -= 2; r0 = 0x2019EE0u;
L_80A6096: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A6098: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A609A: cyc -= 2; r14 = 0x801D09Eu;
L_80A609C: cyc -= 2; { u32 t = r14 + 1482; r14 = 0x80A609Fu; pc = t & ~1u; goto out; }
L_80A609E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A60A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8994(void)
{
    REGS();
    switch (pc) {
    case 0x80A60C8u: goto L_80A60C8;
    case 0x80A60CAu: goto L_80A60CA;
    case 0x80A60CCu: goto L_80A60CC;
    case 0x80A60CEu: goto L_80A60CE;
    case 0x80A60D0u: goto L_80A60D0;
    case 0x80A60D2u: goto L_80A60D2;
    case 0x80A60D4u: goto L_80A60D4;
    case 0x80A60D6u: goto L_80A60D6;
    case 0x80A60D8u: goto L_80A60D8;
    case 0x80A60DAu: goto L_80A60DA;
    case 0x80A60DCu: goto L_80A60DC;
    case 0x80A60DEu: goto L_80A60DE;
    case 0x80A60E0u: goto L_80A60E0;
    case 0x80A60E2u: goto L_80A60E2;
    case 0x80A60E4u: goto L_80A60E4;
    case 0x80A60E6u: goto L_80A60E6;
    case 0x80A60E8u: goto L_80A60E8;
    case 0x80A60EAu: goto L_80A60EA;
    case 0x80A60ECu: goto L_80A60EC;
    case 0x80A60EEu: goto L_80A60EE;
    case 0x80A60F0u: goto L_80A60F0;
    case 0x80A60F2u: goto L_80A60F2;
    case 0x80A60F4u: goto L_80A60F4;
    case 0x80A60F6u: goto L_80A60F6;
    case 0x80A60F8u: goto L_80A60F8;
    case 0x80A60FAu: goto L_80A60FA;
    case 0x80A60FCu: goto L_80A60FC;
    case 0x80A60FEu: goto L_80A60FE;
    default: goto bad;
    }
L_80A60C8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A60CA: cyc -= 2; r0 = 0x3003F80u;
L_80A60CC: cyc -= 2; r0 = ldr32(r0 + 48);
L_80A60CE: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A60D0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A60D2: cyc -= 2; r4 = 0x64u; NZ(r4);
L_80A60D4: cyc -= 2; CMP(r0, 0x0u);
L_80A60D6: cyc -= 2; if (fz) goto L_80A60DA;
L_80A60D8: cyc -= 2; r4 = 0x65u; NZ(r4);
L_80A60DA: cyc -= 2; r1 = 0x30010A0u;
L_80A60DC: cyc -= 2; r0 = ldr16(r1 + 32);
L_80A60DE: cyc -= 2; r1 = ldr16(r1 + 34);
L_80A60E0: cyc -= 2; r2 = 0xFDu; NZ(r2);
L_80A60E2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A60E4: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A60E6: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80A60E8: cyc -= 2; ADDS(r3, r4, r3);
L_80A60EA: cyc -= 2; r14 = 0x80A60EEu;
L_80A60EC: cyc -= 2; { u32 t = r14 + 142; r14 = 0x80A60EFu; pc = t & ~1u; goto out; }
L_80A60EE: cyc -= 2; r14 = 0x80A60F2u;
L_80A60F0: cyc -= 2; { u32 t = r14 + 1606; r14 = 0x80A60F3u; pc = t & ~1u; goto out; }
L_80A60F2: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A60F4: cyc -= 2; r0 = 0x2002A40u;
L_80A60F6: cyc -= 2; r0 = ldr16(r0 + 32);
L_80A60F8: cyc -= 2; r6 &= r0; NZ(r6);
L_80A60FA: cyc -= 2; r4 = 0x8128690u;
L_80A60FC: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A60FE: cyc -= 2; { pc = 0x80A612Cu; goto out; }
    pc = 0x80A6100u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8995(void)
{
    REGS();
    switch (pc) {
    case 0x80A6110u: goto L_80A6110;
    case 0x80A6112u: goto L_80A6112;
    case 0x80A6114u: goto L_80A6114;
    case 0x80A6116u: goto L_80A6116;
    case 0x80A6118u: goto L_80A6118;
    case 0x80A611Au: goto L_80A611A;
    case 0x80A611Cu: goto L_80A611C;
    case 0x80A611Eu: goto L_80A611E;
    case 0x80A6120u: goto L_80A6120;
    case 0x80A6122u: goto L_80A6122;
    case 0x80A6124u: goto L_80A6124;
    case 0x80A6126u: goto L_80A6126;
    case 0x80A6128u: goto L_80A6128;
    case 0x80A612Au: goto L_80A612A;
    case 0x80A612Cu: goto L_80A612C;
    case 0x80A612Eu: goto L_80A612E;
    case 0x80A6130u: goto L_80A6130;
    case 0x80A6132u: goto L_80A6132;
    case 0x80A6134u: goto L_80A6134;
    case 0x80A6136u: goto L_80A6136;
    case 0x80A6138u: goto L_80A6138;
    case 0x80A613Au: goto L_80A613A;
    case 0x80A613Cu: goto L_80A613C;
    case 0x80A613Eu: goto L_80A613E;
    case 0x80A6140u: goto L_80A6140;
    case 0x80A6142u: goto L_80A6142;
    case 0x80A6144u: goto L_80A6144;
    case 0x80A6146u: goto L_80A6146;
    case 0x80A6148u: goto L_80A6148;
    case 0x80A614Au: goto L_80A614A;
    case 0x80A614Cu: goto L_80A614C;
    case 0x80A614Eu: goto L_80A614E;
    case 0x80A6150u: goto L_80A6150;
    case 0x80A6152u: goto L_80A6152;
    case 0x80A6154u: goto L_80A6154;
    case 0x80A6156u: goto L_80A6156;
    case 0x80A6158u: goto L_80A6158;
    case 0x80A615Au: goto L_80A615A;
    case 0x80A615Cu: goto L_80A615C;
    case 0x80A615Eu: goto L_80A615E;
    case 0x80A6160u: goto L_80A6160;
    case 0x80A6162u: goto L_80A6162;
    case 0x80A6164u: goto L_80A6164;
    case 0x80A6166u: goto L_80A6166;
    case 0x80A6168u: goto L_80A6168;
    case 0x80A616Au: goto L_80A616A;
    case 0x80A616Cu: goto L_80A616C;
    case 0x80A616Eu: goto L_80A616E;
    case 0x80A6170u: goto L_80A6170;
    default: goto bad;
    }
L_80A6110: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A6112: cyc -= 2; r0 = lsl_r(r0, r5 & 255, &fc); NZ(r0);
L_80A6114: cyc -= 2; r0 &= r6; NZ(r0);
L_80A6116: cyc -= 2; CMP(r0, 0x0u);
L_80A6118: cyc -= 2; if (fz) goto L_80A6128;
L_80A611A: cyc -= 2; r0 = ldr16(r4 + 4);
L_80A611C: cyc -= 2; r1 = ldr16(r4 + 6);
L_80A611E: cyc -= 2; r3 = rd8(r4 + 3);
L_80A6120: cyc -= 2; r2 = 0xFDu; NZ(r2);
L_80A6122: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A6124: cyc -= 2; r14 = 0x80A6128u;
L_80A6126: cyc -= 2; { u32 t = r14 + 84; r14 = 0x80A6129u; pc = t & ~1u; goto out; }
L_80A6128: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A612A: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80A612C: cyc -= 2; r0 = rd8(r4 + 0);
L_80A612E: cyc -= 2; CMP(r0, 0x0u);
L_80A6130: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A6110u; goto out; } goto L_80A6110; }
L_80A6132: cyc -= 2; r5 = 0xAu; NZ(r5);
L_80A6134: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6136: cyc -= 2; r14 = 0x801E13Au;
L_80A6138: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x80A613Bu; pc = t & ~1u; goto out; }
L_80A613A: cyc -= 2; CMP(r0, 0x0u);
L_80A613C: cyc -= 2; if (fz) goto L_80A616A;
L_80A613E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6140: cyc -= 2; r14 = 0x801E144u;
L_80A6142: cyc -= 2; { u32 t = r14 + 1796; r14 = 0x80A6145u; pc = t & ~1u; goto out; }
L_80A6144: cyc -= 2; CMP(r0, 0x0u);
L_80A6146: cyc -= 2; if (!fz) goto L_80A616A;
L_80A6148: cyc -= 2; r1 = 0x80C93E4u;
L_80A614A: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A614C: cyc -= 2; ADDS(r0, r0, r1);
L_80A614E: cyc -= 2; r3 = rd8(r0 + 7);
L_80A6150: cyc -= 2; r0 = rd8(r0 + 4);
L_80A6152: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A6154: cyc -= 2; ADDS(r1, r1, r0);
L_80A6156: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A6158: cyc -= 2; r0 = 0x80FD864u;
L_80A615A: cyc -= 2; ADDS(r1, r1, r0);
L_80A615C: cyc -= 2; r0 = ldr16(r1 + 12);
L_80A615E: cyc -= 2; r1 = ldr16(r1 + 14);
L_80A6160: cyc -= 2; ADDS(r3, r3, 0x64u);
L_80A6162: cyc -= 2; r2 = 0xFDu; NZ(r2);
L_80A6164: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A6166: cyc -= 2; r14 = 0x80A616Au;
L_80A6168: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A616Bu; pc = t & ~1u; goto out; }
L_80A616A: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A616C: cyc -= 2; CMP(r5, 0x64u);
L_80A616E: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A6134u; goto out; } goto L_80A6134; }
L_80A6170: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8996(void)
{
    REGS();
    switch (pc) {
    case 0x80A617Cu: goto L_80A617C;
    case 0x80A617Eu: goto L_80A617E;
    case 0x80A6180u: goto L_80A6180;
    case 0x80A6182u: goto L_80A6182;
    case 0x80A6184u: goto L_80A6184;
    case 0x80A6186u: goto L_80A6186;
    case 0x80A6188u: goto L_80A6188;
    case 0x80A618Au: goto L_80A618A;
    case 0x80A618Cu: goto L_80A618C;
    case 0x80A618Eu: goto L_80A618E;
    case 0x80A6190u: goto L_80A6190;
    case 0x80A6192u: goto L_80A6192;
    case 0x80A6194u: goto L_80A6194;
    case 0x80A6196u: goto L_80A6196;
    case 0x80A6198u: goto L_80A6198;
    case 0x80A619Au: goto L_80A619A;
    case 0x80A619Cu: goto L_80A619C;
    case 0x80A619Eu: goto L_80A619E;
    case 0x80A61A0u: goto L_80A61A0;
    case 0x80A61A2u: goto L_80A61A2;
    case 0x80A61A4u: goto L_80A61A4;
    case 0x80A61A6u: goto L_80A61A6;
    case 0x80A61A8u: goto L_80A61A8;
    case 0x80A61AAu: goto L_80A61AA;
    case 0x80A61ACu: goto L_80A61AC;
    case 0x80A61AEu: goto L_80A61AE;
    case 0x80A61B0u: goto L_80A61B0;
    case 0x80A61B2u: goto L_80A61B2;
    case 0x80A61B4u: goto L_80A61B4;
    case 0x80A61B6u: goto L_80A61B6;
    case 0x80A61B8u: goto L_80A61B8;
    case 0x80A61BAu: goto L_80A61BA;
    case 0x80A61BCu: goto L_80A61BC;
    case 0x80A61BEu: goto L_80A61BE;
    case 0x80A61C0u: goto L_80A61C0;
    case 0x80A61C2u: goto L_80A61C2;
    case 0x80A61C4u: goto L_80A61C4;
    default: goto bad;
    }
L_80A617C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A617E: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80A6180: cyc -= 2; ADDS(r5, r3, 0x0u);
L_80A6182: cyc -= 2; r14 = 0x80A6186u;
L_80A6184: cyc -= 2; { u32 t = r14 + 74; r14 = 0x80A6187u; pc = t & ~1u; goto out; }
L_80A6186: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A6188: cyc -= 2; CMP(r4, 0x0u);
L_80A618A: cyc -= 2; if (fz || fn != fv) goto L_80A61C4;
L_80A618C: cyc -= 2; r2 = 0x2000080u;
L_80A618E: cyc -= 2; ADDS(r2, r2, 0x2Du);
L_80A6190: cyc -= 2; r0 = rd8(r2 + 0);
L_80A6192: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A6194: cyc -= 2; r3 = 0x2019EE0u;
L_80A6196: cyc -= 2; ADDS(r0, r0, r3);
L_80A6198: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
L_80A619A: cyc -= 2; w8(r0 + 0, r1);
L_80A619C: cyc -= 2; r0 = rd8(r2 + 0);
L_80A619E: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A61A0: cyc -= 2; ADDS(r0, r0, r3);
L_80A61A2: cyc -= 2; w8(r0 + 1, r5);
L_80A61A4: cyc -= 2; r0 = rd8(r2 + 0);
L_80A61A6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A61A8: cyc -= 2; ADDS(r0, r0, r3);
L_80A61AA: cyc -= 2; w16(r0 + 2, r6);
L_80A61AC: cyc -= 2; r0 = rd8(r2 + 0);
L_80A61AE: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A61B0: cyc -= 2; ADDS(r0, r0, r3);
L_80A61B2: cyc -= 2; w16(r0 + 4, r4);
L_80A61B4: cyc -= 2; r0 = rd8(r2 + 0);
L_80A61B6: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A61B8: cyc -= 2; ADDS(r0, r0, r3);
L_80A61BA: cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
L_80A61BC: cyc -= 2; w16(r0 + 6, r1);
L_80A61BE: cyc -= 2; r0 = rd8(r2 + 0);
L_80A61C0: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A61C2: cyc -= 2; w8(r2 + 0, r0);
L_80A61C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A61C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8997(void)
{
    REGS();
    switch (pc) {
    case 0x80A61D0u: goto L_80A61D0;
    case 0x80A61D2u: goto L_80A61D2;
    case 0x80A61D4u: goto L_80A61D4;
    case 0x80A61D6u: goto L_80A61D6;
    case 0x80A61D8u: goto L_80A61D8;
    case 0x80A61DAu: goto L_80A61DA;
    case 0x80A61DCu: goto L_80A61DC;
    case 0x80A61DEu: goto L_80A61DE;
    case 0x80A61E0u: goto L_80A61E0;
    case 0x80A61E2u: goto L_80A61E2;
    case 0x80A61E4u: goto L_80A61E4;
    case 0x80A61E6u: goto L_80A61E6;
    case 0x80A61E8u: goto L_80A61E8;
    case 0x80A61EAu: goto L_80A61EA;
    case 0x80A61ECu: goto L_80A61EC;
    case 0x80A61EEu: goto L_80A61EE;
    case 0x80A61F0u: goto L_80A61F0;
    case 0x80A61F2u: goto L_80A61F2;
    case 0x80A61F4u: goto L_80A61F4;
    case 0x80A61F6u: goto L_80A61F6;
    case 0x80A61F8u: goto L_80A61F8;
    case 0x80A61FAu: goto L_80A61FA;
    default: goto bad;
    }
L_80A61D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A61D2: cyc -= 2; r13 -= 4;
L_80A61D4: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80A61D6: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A61D8: cyc -= 2; r0 |= r6; NZ(r0);
L_80A61DA: cyc -= 2; CMP(r0, 0x0u);
L_80A61DC: cyc -= 2; if (fz) goto L_80A61F6;
L_80A61DE: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A61E0: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A61E2: cyc -= 2; r14 = 0x80A61E6u;
L_80A61E4: cyc -= 2; { u32 t = r14 + 138; r14 = 0x80A61E7u; pc = t & ~1u; goto out; }
L_80A61E6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A61E8: cyc -= 2; CMP(r3, 0x0u);
L_80A61EA: cyc -= 2; if (fz) goto L_80A61F6;
L_80A61EC: cyc -= 2; r0 = 0x2000080u;
L_80A61EE: cyc -= 2; r1 = rd8(r0 + 3);
L_80A61F0: cyc -= 2; r2 = rd8(r3 + 4);
L_80A61F2: cyc -= 2; CMP(r1, r2);
L_80A61F4: cyc -= 2; if (fz) { pc = 0x80A6200u; goto out; }
L_80A61F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A61F8: cyc -= 2; SUBS(r0, 0u, r0);
L_80A61FA: cyc -= 2; { pc = 0x80A6264u; goto out; }
    pc = 0x80A61FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8998(void)
{
    REGS();
    switch (pc) {
    case 0x80A6200u: goto L_80A6200;
    case 0x80A6202u: goto L_80A6202;
    case 0x80A6204u: goto L_80A6204;
    case 0x80A6206u: goto L_80A6206;
    case 0x80A6208u: goto L_80A6208;
    case 0x80A620Au: goto L_80A620A;
    case 0x80A620Cu: goto L_80A620C;
    case 0x80A620Eu: goto L_80A620E;
    case 0x80A6210u: goto L_80A6210;
    case 0x80A6212u: goto L_80A6212;
    case 0x80A6214u: goto L_80A6214;
    case 0x80A6216u: goto L_80A6216;
    case 0x80A6218u: goto L_80A6218;
    case 0x80A621Au: goto L_80A621A;
    case 0x80A621Cu: goto L_80A621C;
    case 0x80A621Eu: goto L_80A621E;
    case 0x80A6220u: goto L_80A6220;
    case 0x80A6222u: goto L_80A6222;
    case 0x80A6224u: goto L_80A6224;
    case 0x80A6226u: goto L_80A6226;
    case 0x80A6228u: goto L_80A6228;
    case 0x80A622Au: goto L_80A622A;
    case 0x80A622Cu: goto L_80A622C;
    default: goto bad;
    }
L_80A6200: cyc -= 2; r1 = rd8(r0 + 3);
L_80A6202: cyc -= 2; CMP(r1, 0x7u);
L_80A6204: cyc -= 2; if (fz) goto L_80A6216;
L_80A6206: cyc -= 2; CMP(r1, 0x7u);
L_80A6208: cyc -= 2; if (!fz && fn == fv) goto L_80A6210;
L_80A620A: cyc -= 2; CMP(r1, 0x4u);
L_80A620C: cyc -= 2; if (fz) goto L_80A6216;
L_80A620E: cyc -= 2; { pc = 0x80A6238u; goto out; }
L_80A6210: cyc -= 2; CMP(r1, 0xFu);
L_80A6212: cyc -= 2; if (fz) { pc = 0x80A6234u; goto out; }
L_80A6214: cyc -= 2; { pc = 0x80A6238u; goto out; }
L_80A6216: cyc -= 2; r0 = rd8(r0 + 3);
L_80A6218: cyc -= 2; r2 = 0x7u; NZ(r2);
L_80A621A: cyc -= 2; CMP(r0, 0x4u);
L_80A621C: cyc -= 2; if (!fz) goto L_80A6220;
L_80A621E: cyc -= 2; r2 = 0x9u; NZ(r2);
L_80A6220: cyc -= 2; r1 = 0x811D95Cu;
L_80A6222: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A6224: cyc -= 2; ADDS(r0, r0, r1);
L_80A6226: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A6228: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A622A: cyc -= 2; SUBS(r6, r6, r0);
L_80A622C: cyc -= 2; { pc = 0x80A6238u; goto out; }
    pc = 0x80A622Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_8999(void)
{
    REGS();
    switch (pc) {
    case 0x80A6234u: goto L_80A6234;
    case 0x80A6236u: goto L_80A6236;
    case 0x80A6238u: goto L_80A6238;
    case 0x80A623Au: goto L_80A623A;
    case 0x80A623Cu: goto L_80A623C;
    case 0x80A623Eu: goto L_80A623E;
    case 0x80A6240u: goto L_80A6240;
    case 0x80A6242u: goto L_80A6242;
    case 0x80A6244u: goto L_80A6244;
    case 0x80A6246u: goto L_80A6246;
    case 0x80A6248u: goto L_80A6248;
    case 0x80A624Au: goto L_80A624A;
    case 0x80A624Cu: goto L_80A624C;
    case 0x80A624Eu: goto L_80A624E;
    case 0x80A6250u: goto L_80A6250;
    case 0x80A6252u: goto L_80A6252;
    case 0x80A6254u: goto L_80A6254;
    case 0x80A6256u: goto L_80A6256;
    case 0x80A6258u: goto L_80A6258;
    case 0x80A625Au: goto L_80A625A;
    case 0x80A625Cu: goto L_80A625C;
    case 0x80A625Eu: goto L_80A625E;
    case 0x80A6260u: goto L_80A6260;
    case 0x80A6262u: goto L_80A6262;
    case 0x80A6264u: goto L_80A6264;
    case 0x80A6266u: goto L_80A6266;
    default: goto bad;
    }
L_80A6234: cyc -= 2; r0 = 0xFFFFFEF8u;
L_80A6236: cyc -= 2; ADDS(r7, r7, r0);
L_80A6238: cyc -= 2; r0 = rd8(r3 + 0);
L_80A623A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A623C: cyc -= 2; SUBS(r0, r7, r0);
L_80A623E: cyc -= 2; r4 = 0x64u; NZ(r4);
L_80A6240: cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
L_80A6242: cyc -= 2; r5 = 0x23Au;
L_80A6244: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6246: cyc -= 2; w32(r13 + 0, r3);
L_80A6248: cyc -= 2; r14 = 0x800024Cu;
L_80A624A: cyc -= 2; { u32 t = r14 + 3292; r14 = 0x80A624Du; pc = t & ~1u; goto out; }
L_80A624C: cyc -= 2; ADDS(r7, r0, 0x0u);
L_80A624E: cyc -= 2; r3 = ldr32(r13 + 0);
L_80A6250: cyc -= 2; r0 = rd8(r3 + 1);
L_80A6252: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A6254: cyc -= 2; SUBS(r0, r6, r0);
L_80A6256: cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
L_80A6258: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A625A: cyc -= 2; r14 = 0x800025Eu;
L_80A625C: cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80A625Fu; pc = t & ~1u; goto out; }
L_80A625E: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A6260: cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A6262: cyc -= 2; r0 |= r7; NZ(r0);
L_80A6264: cyc -= 2; r13 += 4;
L_80A6266: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6268u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9000(void)
{
    REGS();
    switch (pc) {
    case 0x80A6270u: goto L_80A6270;
    case 0x80A6272u: goto L_80A6272;
    case 0x80A6274u: goto L_80A6274;
    case 0x80A6276u: goto L_80A6276;
    case 0x80A6278u: goto L_80A6278;
    case 0x80A627Au: goto L_80A627A;
    default: goto bad;
    }
L_80A6270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A6272: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A6274: cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
L_80A6276: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
L_80A6278: cyc -= 2; r2 = 0x81276CCu;
L_80A627A: cyc -= 2; { pc = 0x80A629Eu; goto out; }
    pc = 0x80A627Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9001(void)
{
    REGS();
    switch (pc) {
    case 0x80A6280u: goto L_80A6280;
    case 0x80A6282u: goto L_80A6282;
    case 0x80A6284u: goto L_80A6284;
    case 0x80A6286u: goto L_80A6286;
    case 0x80A6288u: goto L_80A6288;
    case 0x80A628Au: goto L_80A628A;
    case 0x80A628Cu: goto L_80A628C;
    case 0x80A628Eu: goto L_80A628E;
    case 0x80A6290u: goto L_80A6290;
    case 0x80A6292u: goto L_80A6292;
    case 0x80A6294u: goto L_80A6294;
    case 0x80A6296u: goto L_80A6296;
    case 0x80A6298u: goto L_80A6298;
    case 0x80A629Au: goto L_80A629A;
    case 0x80A629Cu: goto L_80A629C;
    case 0x80A629Eu: goto L_80A629E;
    case 0x80A62A0u: goto L_80A62A0;
    case 0x80A62A2u: goto L_80A62A2;
    case 0x80A62A4u: goto L_80A62A4;
    case 0x80A62A6u: goto L_80A62A6;
    case 0x80A62A8u: goto L_80A62A8;
    case 0x80A62AAu: goto L_80A62AA;
    case 0x80A62ACu: goto L_80A62AC;
    case 0x80A62AEu: goto L_80A62AE;
    case 0x80A62B0u: goto L_80A62B0;
    case 0x80A62B2u: goto L_80A62B2;
    case 0x80A62B4u: goto L_80A62B4;
    case 0x80A62B6u: goto L_80A62B6;
    case 0x80A62B8u: goto L_80A62B8;
    case 0x80A62BAu: goto L_80A62BA;
    case 0x80A62BCu: goto L_80A62BC;
    case 0x80A62BEu: goto L_80A62BE;
    case 0x80A62C0u: goto L_80A62C0;
    case 0x80A62C2u: goto L_80A62C2;
    case 0x80A62C4u: goto L_80A62C4;
    case 0x80A62C6u: goto L_80A62C6;
    case 0x80A62C8u: goto L_80A62C8;
    case 0x80A62CAu: goto L_80A62CA;
    case 0x80A62CCu: goto L_80A62CC;
    case 0x80A62CEu: goto L_80A62CE;
    case 0x80A62D0u: goto L_80A62D0;
    case 0x80A62D2u: goto L_80A62D2;
    case 0x80A62D4u: goto L_80A62D4;
    case 0x80A62D6u: goto L_80A62D6;
    case 0x80A62D8u: goto L_80A62D8;
    case 0x80A62DAu: goto L_80A62DA;
    case 0x80A62DCu: goto L_80A62DC;
    case 0x80A62DEu: goto L_80A62DE;
    case 0x80A62E0u: goto L_80A62E0;
    default: goto bad;
    }
L_80A6280: cyc -= 2; r0 = rd8(r2 + 0);
L_80A6282: cyc -= 2; CMP(r0, r3);
L_80A6284: cyc -= 2; if (fc && !fz) goto L_80A629C;
L_80A6286: cyc -= 2; r0 = rd8(r2 + 2);
L_80A6288: cyc -= 2; CMP(r0, r3);
L_80A628A: cyc -= 2; if (!fc) goto L_80A629C;
L_80A628C: cyc -= 2; r0 = rd8(r2 + 1);
L_80A628E: cyc -= 2; CMP(r0, r1);
L_80A6290: cyc -= 2; if (fc && !fz) goto L_80A629C;
L_80A6292: cyc -= 2; r0 = rd8(r2 + 3);
L_80A6294: cyc -= 2; CMP(r0, r1);
L_80A6296: cyc -= 2; if (!fc) goto L_80A629C;
L_80A6298: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A629A: cyc -= 2; goto L_80A62A6;
L_80A629C: cyc -= 2; ADDS(r2, r2, 0x8u);
L_80A629E: cyc -= 2; r0 = rd8(r2 + 0);
L_80A62A0: cyc -= 2; CMP(r0, 0xFFu);
L_80A62A2: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A6280u; goto out; } goto L_80A6280; }
L_80A62A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A62A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A62A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A62AA: cyc -= 2; r14 = 0x80AC2AEu;
L_80A62AC: cyc -= 2; { u32 t = r14 + 3586; r14 = 0x80A62AFu; pc = t & ~1u; goto out; }
L_80A62AE: cyc -= 2; r1 = 0x8128654u;
L_80A62B0: cyc -= 2; r4 = 0x2000080u;
L_80A62B2: cyc -= 2; r0 = rd8(r4 + 5);
L_80A62B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A62B6: cyc -= 2; ADDS(r0, r0, r1);
L_80A62B8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A62BA: cyc -= 2; r14 = 0x80002BEu;
L_80A62BC: cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80A62BFu; pc = t & ~1u; goto out; }
L_80A62BE: cyc -= 2; r1 = rd8(r4 + 3);
L_80A62C0: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
L_80A62C2: cyc -= 2; r0 = 0x81285CCu;
L_80A62C4: cyc -= 2; ADDS(r1, r1, r0);
L_80A62C6: cyc -= 2; r2 = 0x3000F50u;
L_80A62C8: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A62CA: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A62CC: cyc -= 2; SUBS(r0, 0u, r0);
L_80A62CE: cyc -= 2; w16(r2 + 24, r0);
L_80A62D0: cyc -= 2; r1 = rd8(r1 + 6);
L_80A62D2: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A62D4: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80A62D6: cyc -= 2; r0 = ldr16(r4 + 10);
L_80A62D8: cyc -= 2; SUBS(r0, r0, r1);
L_80A62DA: cyc -= 2; w16(r2 + 36, r0);
L_80A62DC: cyc -= 2; r14 = 0x80AC2E0u;
L_80A62DE: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80A62E1u; pc = t & ~1u; goto out; }
L_80A62E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A62E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9002(void)
{
    REGS();
    switch (pc) {
    case 0x80A62F4u: goto L_80A62F4;
    case 0x80A62F6u: goto L_80A62F6;
    case 0x80A62F8u: goto L_80A62F8;
    case 0x80A62FAu: goto L_80A62FA;
    case 0x80A62FCu: goto L_80A62FC;
    case 0x80A62FEu: goto L_80A62FE;
    case 0x80A6300u: goto L_80A6300;
    case 0x80A6302u: goto L_80A6302;
    case 0x80A6304u: goto L_80A6304;
    case 0x80A6306u: goto L_80A6306;
    case 0x80A6308u: goto L_80A6308;
    case 0x80A630Au: goto L_80A630A;
    case 0x80A630Cu: goto L_80A630C;
    case 0x80A630Eu: goto L_80A630E;
    case 0x80A6310u: goto L_80A6310;
    case 0x80A6312u: goto L_80A6312;
    case 0x80A6314u: goto L_80A6314;
    case 0x80A6316u: goto L_80A6316;
    case 0x80A6318u: goto L_80A6318;
    case 0x80A631Au: goto L_80A631A;
    case 0x80A631Cu: goto L_80A631C;
    case 0x80A631Eu: goto L_80A631E;
    case 0x80A6320u: goto L_80A6320;
    case 0x80A6322u: goto L_80A6322;
    case 0x80A6324u: goto L_80A6324;
    case 0x80A6326u: goto L_80A6326;
    case 0x80A6328u: goto L_80A6328;
    case 0x80A632Au: goto L_80A632A;
    case 0x80A632Cu: goto L_80A632C;
    case 0x80A632Eu: goto L_80A632E;
    case 0x80A6330u: goto L_80A6330;
    case 0x80A6332u: goto L_80A6332;
    case 0x80A6334u: goto L_80A6334;
    case 0x80A6336u: goto L_80A6336;
    case 0x80A6338u: goto L_80A6338;
    case 0x80A633Au: goto L_80A633A;
    case 0x80A633Cu: goto L_80A633C;
    case 0x80A633Eu: goto L_80A633E;
    case 0x80A6340u: goto L_80A6340;
    case 0x80A6342u: goto L_80A6342;
    case 0x80A6344u: goto L_80A6344;
    case 0x80A6346u: goto L_80A6346;
    case 0x80A6348u: goto L_80A6348;
    case 0x80A634Au: goto L_80A634A;
    case 0x80A634Cu: goto L_80A634C;
    case 0x80A634Eu: goto L_80A634E;
    case 0x80A6350u: goto L_80A6350;
    case 0x80A6352u: goto L_80A6352;
    case 0x80A6354u: goto L_80A6354;
    case 0x80A6356u: goto L_80A6356;
    case 0x80A6358u: goto L_80A6358;
    case 0x80A635Au: goto L_80A635A;
    case 0x80A635Cu: goto L_80A635C;
    case 0x80A635Eu: goto L_80A635E;
    case 0x80A6360u: goto L_80A6360;
    case 0x80A6362u: goto L_80A6362;
    case 0x80A6364u: goto L_80A6364;
    case 0x80A6366u: goto L_80A6366;
    case 0x80A6368u: goto L_80A6368;
    case 0x80A636Au: goto L_80A636A;
    case 0x80A636Cu: goto L_80A636C;
    case 0x80A636Eu: goto L_80A636E;
    case 0x80A6370u: goto L_80A6370;
    case 0x80A6372u: goto L_80A6372;
    case 0x80A6374u: goto L_80A6374;
    case 0x80A6376u: goto L_80A6376;
    case 0x80A6378u: goto L_80A6378;
    case 0x80A637Au: goto L_80A637A;
    case 0x80A637Cu: goto L_80A637C;
    case 0x80A637Eu: goto L_80A637E;
    case 0x80A6380u: goto L_80A6380;
    case 0x80A6382u: goto L_80A6382;
    case 0x80A6384u: goto L_80A6384;
    case 0x80A6386u: goto L_80A6386;
    case 0x80A6388u: goto L_80A6388;
    case 0x80A638Au: goto L_80A638A;
    case 0x80A638Cu: goto L_80A638C;
    case 0x80A638Eu: goto L_80A638E;
    case 0x80A6390u: goto L_80A6390;
    case 0x80A6392u: goto L_80A6392;
    case 0x80A6394u: goto L_80A6394;
    case 0x80A6396u: goto L_80A6396;
    case 0x80A6398u: goto L_80A6398;
    case 0x80A639Au: goto L_80A639A;
    case 0x80A639Cu: goto L_80A639C;
    case 0x80A639Eu: goto L_80A639E;
    case 0x80A63A0u: goto L_80A63A0;
    case 0x80A63A2u: goto L_80A63A2;
    case 0x80A63A4u: goto L_80A63A4;
    case 0x80A63A6u: goto L_80A63A6;
    case 0x80A63A8u: goto L_80A63A8;
    case 0x80A63AAu: goto L_80A63AA;
    case 0x80A63ACu: goto L_80A63AC;
    case 0x80A63AEu: goto L_80A63AE;
    case 0x80A63B0u: goto L_80A63B0;
    case 0x80A63B2u: goto L_80A63B2;
    case 0x80A63B4u: goto L_80A63B4;
    case 0x80A63B6u: goto L_80A63B6;
    case 0x80A63B8u: goto L_80A63B8;
    case 0x80A63BAu: goto L_80A63BA;
    case 0x80A63BCu: goto L_80A63BC;
    case 0x80A63BEu: goto L_80A63BE;
    case 0x80A63C0u: goto L_80A63C0;
    case 0x80A63C2u: goto L_80A63C2;
    case 0x80A63C4u: goto L_80A63C4;
    case 0x80A63C6u: goto L_80A63C6;
    case 0x80A63C8u: goto L_80A63C8;
    case 0x80A63CAu: goto L_80A63CA;
    case 0x80A63CCu: goto L_80A63CC;
    case 0x80A63CEu: goto L_80A63CE;
    case 0x80A63D0u: goto L_80A63D0;
    case 0x80A63D2u: goto L_80A63D2;
    case 0x80A63D4u: goto L_80A63D4;
    case 0x80A63D6u: goto L_80A63D6;
    case 0x80A63D8u: goto L_80A63D8;
    case 0x80A63DAu: goto L_80A63DA;
    case 0x80A63DCu: goto L_80A63DC;
    case 0x80A63DEu: goto L_80A63DE;
    default: goto bad;
    }
L_80A62F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A62F6: cyc -= 2; r7 = r8_;
L_80A62F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80A62FA: cyc -= 2; r14 = 0x80A42FEu;
L_80A62FC: cyc -= 2; { u32 t = r14 + 590; r14 = 0x80A62FFu; pc = t & ~1u; goto out; }
L_80A62FE: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A6300: cyc -= 2; r14 = 0x80A4304u;
L_80A6302: cyc -= 2; { u32 t = r14 + 716; r14 = 0x80A6305u; pc = t & ~1u; goto out; }
L_80A6304: cyc -= 2; r0 = 0x2022740u;
L_80A6306: cyc -= 2; r2 = rd8(r0 + 3);
L_80A6308: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80A630A: cyc -= 2; r0 = 0x80C93E4u;
L_80A630C: cyc -= 2; ADDS(r2, r2, r0);
L_80A630E: cyc -= 2; r1 = rd8(r2 + 4);
L_80A6310: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A6312: cyc -= 2; ADDS(r0, r0, r1);
L_80A6314: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A6316: cyc -= 2; r1 = 0x80FD864u;
L_80A6318: cyc -= 2; ADDS(r0, r0, r1);
L_80A631A: cyc -= 2; r2 = rd8(r2 + 7);
L_80A631C: cyc -= 2; r8_ = r2;
L_80A631E: cyc -= 2; r6 = ldr16(r0 + 12);
L_80A6320: cyc -= 2; r5 = ldr16(r0 + 14);
L_80A6322: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A6324: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6326: cyc -= 2; r14 = 0x80A532Au;
L_80A6328: cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80A632Bu; pc = t & ~1u; goto out; }
L_80A632A: cyc -= 2; r4 = rd8(r0 + 4);
L_80A632C: cyc -= 2; r7 = 0x2000080u;
L_80A632E: cyc -= 2; w8(r7 + 3, r4);
L_80A6330: cyc -= 2; ADDS(r1, r7, 0x0u);
L_80A6332: cyc -= 2; ADDS(r1, r1, 0x2Bu);
L_80A6334: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A6336: cyc -= 2; w8(r1 + 0, r0);
L_80A6338: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A633A: cyc -= 2; r14 = 0x80A533Eu;
L_80A633C: cyc -= 2; { u32 t = r14 + 3194; r14 = 0x80A633Fu; pc = t & ~1u; goto out; }
L_80A633E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6340: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A6342: cyc -= 2; r14 = 0x80A6346u;
L_80A6344: cyc -= 2; { u32 t = r14 + 1126; r14 = 0x80A6347u; pc = t & ~1u; goto out; }
L_80A6346: cyc -= 2; r4 = 0x475Fu;
L_80A6348: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A634A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A634C: cyc -= 2; r14 = 0x801D350u;
L_80A634E: cyc -= 2; { u32 t = r14 + 1156; r14 = 0x80A6351u; pc = t & ~1u; goto out; }
L_80A6350: cyc -= 2; r0 = 0x5Fu; NZ(r0);
L_80A6352: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A6354: cyc -= 2; r14 = 0x801D358u;
L_80A6356: cyc -= 2; { u32 t = r14 + 1148; r14 = 0x80A6359u; pc = t & ~1u; goto out; }
L_80A6358: cyc -= 2; r0 = 0x5001u;
L_80A635A: cyc -= 2; r1 = 0x2001A40u;
L_80A635C: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A635E: cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
L_80A6360: cyc -= 2; r14 = 0x801D364u;
L_80A6362: cyc -= 2; { u32 t = r14 + 704; r14 = 0x80A6365u; pc = t & ~1u; goto out; }
L_80A6364: cyc -= 2; r0 = 0x3003F80u;
L_80A6366: cyc -= 2; r0 = ldr32(r0 + 48);
L_80A6368: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A636A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A636C: cyc -= 2; r2 = 0x64u; NZ(r2);
L_80A636E: cyc -= 2; CMP(r0, 0x0u);
L_80A6370: cyc -= 2; if (fz) goto L_80A6374;
L_80A6372: cyc -= 2; r2 = 0x65u; NZ(r2);
L_80A6374: cyc -= 2; r1 = 0x30010A0u;
L_80A6376: cyc -= 2; r0 = ldr16(r1 + 32);
L_80A6378: cyc -= 2; r1 = ldr16(r1 + 34);
L_80A637A: cyc -= 2; r4 = 0xFDu; NZ(r4);
L_80A637C: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_80A637E: cyc -= 2; r3 = 0x80u; NZ(r3);
L_80A6380: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
L_80A6382: cyc -= 2; ADDS(r3, r2, r3);
L_80A6384: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A6386: cyc -= 2; r14 = 0x80A538Au;
L_80A6388: cyc -= 2; { u32 t = r14 + 3570; r14 = 0x80A638Bu; pc = t & ~1u; goto out; }
L_80A638A: cyc -= 2; r3 = r8_;
L_80A638C: cyc -= 2; ADDS(r3, r3, 0x64u);
L_80A638E: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A6390: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6392: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A6394: cyc -= 2; r14 = 0x80A5398u;
L_80A6396: cyc -= 2; { u32 t = r14 + 3556; r14 = 0x80A6399u; pc = t & ~1u; goto out; }
L_80A6398: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A639A: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A639C: cyc -= 2; r14 = 0x80A53A0u;
L_80A639E: cyc -= 2; { u32 t = r14 + 3632; r14 = 0x80A63A1u; pc = t & ~1u; goto out; }
L_80A63A0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = (u32)((s32)v >> 16); NZ(r5); }
L_80A63A2: cyc -= 2; r0 = rd8(r7 + 3);
L_80A63A4: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A63A6: cyc -= 2; r1 = 0x81285CCu;
L_80A63A8: cyc -= 2; ADDS(r1, r0, r1);
L_80A63AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A63AC: cyc -= 2; w16(r7 + 10, r0);
L_80A63AE: cyc -= 2; r0 = rd8(r1 + 2);
L_80A63B0: cyc -= 2; CMP(r0, 0x0u);
L_80A63B2: cyc -= 2; if (fz) goto L_80A63C6;
L_80A63B4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A63B6: cyc -= 2; SUBS(r0, r0, 0x3Cu);
L_80A63B8: cyc -= 2; CMP(r0, 0x0u);
L_80A63BA: cyc -= 2; if (fz || fn != fv) goto L_80A63C6;
L_80A63BC: cyc -= 2; r1 = rd8(r1 + 2);
L_80A63BE: cyc -= 2; CMP(r1, r0);
L_80A63C0: cyc -= 2; if (fn == fv) goto L_80A63C4;
L_80A63C2: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A63C4: cyc -= 2; w16(r7 + 10, r0);
L_80A63C6: cyc -= 2; r1 = 0x2000080u;
L_80A63C8: cyc -= 2; r0 = 0x1Eu; NZ(r0);
L_80A63CA: cyc -= 2; w16(r1 + 8, r0);
L_80A63CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A63CE: cyc -= 2; r14 = 0x80A63D2u;
L_80A63D0: cyc -= 2; { u32 t = r14 + 1338; r14 = 0x80A63D3u; pc = t & ~1u; goto out; }
L_80A63D2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A63D4: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A63D6: cyc -= 2; r14 = 0x804F3DAu;
L_80A63D8: cyc -= 2; { u32 t = r14 + 2230; r14 = 0x80A63DBu; pc = t & ~1u; goto out; }
L_80A63DA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A63DC: cyc -= 2; r8_ = r3;
L_80A63DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A63E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9003(void)
{
    REGS();
    switch (pc) {
    case 0x80A6408u: goto L_80A6408;
    case 0x80A640Au: goto L_80A640A;
    case 0x80A640Cu: goto L_80A640C;
    case 0x80A640Eu: goto L_80A640E;
    case 0x80A6410u: goto L_80A6410;
    case 0x80A6412u: goto L_80A6412;
    case 0x80A6414u: goto L_80A6414;
    case 0x80A6416u: goto L_80A6416;
    case 0x80A6418u: goto L_80A6418;
    case 0x80A641Au: goto L_80A641A;
    case 0x80A641Cu: goto L_80A641C;
    case 0x80A641Eu: goto L_80A641E;
    default: goto bad;
    }
L_80A6408: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A640A: cyc -= 2; r0 = 0x3000FD0u;
L_80A640C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A640E: cyc -= 2; CMP(r0, 0x0u);
L_80A6410: cyc -= 2; if (!fz) { pc = 0x80A6456u; goto out; }
L_80A6412: cyc -= 2; r0 = 0x2000080u;
L_80A6414: cyc -= 2; r0 = ldr16(r0 + 8);
L_80A6416: cyc -= 2; CMP(r0, 0x0u);
L_80A6418: cyc -= 2; if (fz) { pc = 0x80A6428u; goto out; }
L_80A641A: cyc -= 2; CMP(r0, 0x1u);
L_80A641C: cyc -= 2; if (fz) { pc = 0x80A6448u; goto out; }
L_80A641E: cyc -= 2; { pc = 0x80A644Eu; goto out; }
    pc = 0x80A6420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9004(void)
{
    REGS();
    switch (pc) {
    case 0x80A6428u: goto L_80A6428;
    case 0x80A642Au: goto L_80A642A;
    case 0x80A642Cu: goto L_80A642C;
    case 0x80A642Eu: goto L_80A642E;
    case 0x80A6430u: goto L_80A6430;
    case 0x80A6432u: goto L_80A6432;
    case 0x80A6434u: goto L_80A6434;
    case 0x80A6436u: goto L_80A6436;
    case 0x80A6438u: goto L_80A6438;
    case 0x80A643Au: goto L_80A643A;
    case 0x80A643Cu: goto L_80A643C;
    case 0x80A643Eu: goto L_80A643E;
    case 0x80A6440u: goto L_80A6440;
    default: goto bad;
    }
L_80A6428: cyc -= 2; r14 = 0x80A542Cu;
L_80A642A: cyc -= 2; { u32 t = r14 + 2712; r14 = 0x80A642Du; pc = t & ~1u; goto out; }
L_80A642C: cyc -= 2; r0 = 0x3000FF0u;
L_80A642E: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A6430: cyc -= 2; CMP(r0, 0x1u);
L_80A6432: cyc -= 2; if (fn != fv) { pc = 0x80A6456u; goto out; }
L_80A6434: cyc -= 2; CMP(r0, 0x2u);
L_80A6436: cyc -= 2; if (fz || fn != fv) goto L_80A643C;
L_80A6438: cyc -= 2; CMP(r0, 0x8u);
L_80A643A: cyc -= 2; if (!fz) { pc = 0x80A6456u; goto out; }
L_80A643C: cyc -= 2; r14 = 0x80A6440u;
L_80A643E: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80A6441u; pc = t & ~1u; goto out; }
L_80A6440: cyc -= 2; { pc = 0x80A6456u; goto out; }
    pc = 0x80A6442u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9005(void)
{
    REGS();
    switch (pc) {
    case 0x80A6448u: goto L_80A6448;
    case 0x80A644Au: goto L_80A644A;
    case 0x80A644Cu: goto L_80A644C;
    case 0x80A644Eu: goto L_80A644E;
    case 0x80A6450u: goto L_80A6450;
    case 0x80A6452u: goto L_80A6452;
    case 0x80A6454u: goto L_80A6454;
    case 0x80A6456u: goto L_80A6456;
    default: goto bad;
    }
L_80A6448: cyc -= 2; r0 = 0x103u;
L_80A644A: cyc -= 2; r14 = 0x80A244Eu;
L_80A644C: cyc -= 2; { u32 t = r14 + 1586; r14 = 0x80A644Fu; pc = t & ~1u; goto out; }
L_80A644E: cyc -= 2; r1 = 0x2000080u;
L_80A6450: cyc -= 2; r0 = ldr16(r1 + 8);
L_80A6452: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A6454: cyc -= 2; w16(r1 + 8, r0);
L_80A6456: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6458u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9006(void)
{
    REGS();
    switch (pc) {
    case 0x80A6460u: goto L_80A6460;
    case 0x80A6462u: goto L_80A6462;
    case 0x80A6464u: goto L_80A6464;
    case 0x80A6466u: goto L_80A6466;
    case 0x80A6468u: goto L_80A6468;
    case 0x80A646Au: goto L_80A646A;
    case 0x80A646Cu: goto L_80A646C;
    case 0x80A646Eu: goto L_80A646E;
    case 0x80A6470u: goto L_80A6470;
    case 0x80A6472u: goto L_80A6472;
    case 0x80A6474u: goto L_80A6474;
    case 0x80A6476u: goto L_80A6476;
    case 0x80A6478u: goto L_80A6478;
    case 0x80A647Au: goto L_80A647A;
    case 0x80A647Cu: goto L_80A647C;
    case 0x80A647Eu: goto L_80A647E;
    case 0x80A6480u: goto L_80A6480;
    case 0x80A6482u: goto L_80A6482;
    case 0x80A6484u: goto L_80A6484;
    case 0x80A6486u: goto L_80A6486;
    case 0x80A6488u: goto L_80A6488;
    default: goto bad;
    }
L_80A6460: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A6462: cyc -= 2; r14 = 0x80AC466u;
L_80A6464: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80A6467u; pc = t & ~1u; goto out; }
L_80A6466: cyc -= 2; r1 = 0x812865Cu;
L_80A6468: cyc -= 2; r4 = 0x2000080u;
L_80A646A: cyc -= 2; r0 = rd8(r4 + 5);
L_80A646C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A646E: cyc -= 2; ADDS(r0, r0, r1);
L_80A6470: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A6472: cyc -= 2; r14 = 0x8000476u;
L_80A6474: cyc -= 2; { u32 t = r14 + 2756; r14 = 0x80A6477u; pc = t & ~1u; goto out; }
L_80A6476: cyc -= 2; r0 = rd8(r4 + 0);
L_80A6478: cyc -= 2; CMP(r0, 0x0u);
L_80A647A: cyc -= 2; if (fz) goto L_80A6480;
L_80A647C: cyc -= 2; r14 = 0x80A6480u;
L_80A647E: cyc -= 2; { u32 t = r14 + 488; r14 = 0x80A6481u; pc = t & ~1u; goto out; }
L_80A6480: cyc -= 2; r14 = 0x80A5484u;
L_80A6482: cyc -= 2; { u32 t = r14 + 2056; r14 = 0x80A6485u; pc = t & ~1u; goto out; }
L_80A6484: cyc -= 2; r14 = 0x80AC488u;
L_80A6486: cyc -= 2; { u32 t = r14 + 3124; r14 = 0x80A6489u; pc = t & ~1u; goto out; }
L_80A6488: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A648Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9007(void)
{
    REGS();
    switch (pc) {
    case 0x80A6494u: goto L_80A6494;
    case 0x80A6496u: goto L_80A6496;
    case 0x80A6498u: goto L_80A6498;
    case 0x80A649Au: goto L_80A649A;
    case 0x80A649Cu: goto L_80A649C;
    case 0x80A649Eu: goto L_80A649E;
    case 0x80A64A0u: goto L_80A64A0;
    case 0x80A64A2u: goto L_80A64A2;
    case 0x80A64A4u: goto L_80A64A4;
    case 0x80A64A6u: goto L_80A64A6;
    case 0x80A64A8u: goto L_80A64A8;
    case 0x80A64AAu: goto L_80A64AA;
    case 0x80A64ACu: goto L_80A64AC;
    case 0x80A64AEu: goto L_80A64AE;
    case 0x80A64B0u: goto L_80A64B0;
    case 0x80A64B2u: goto L_80A64B2;
    case 0x80A64B4u: goto L_80A64B4;
    case 0x80A64B6u: goto L_80A64B6;
    case 0x80A64B8u: goto L_80A64B8;
    case 0x80A64BAu: goto L_80A64BA;
    case 0x80A64BCu: goto L_80A64BC;
    default: goto bad;
    }
L_80A6494: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A6496: cyc -= 2; r14 = 0x80A449Au;
L_80A6498: cyc -= 2; { u32 t = r14 + 178; r14 = 0x80A649Bu; pc = t & ~1u; goto out; }
L_80A649A: cyc -= 2; r0 = 0xDu; NZ(r0);
L_80A649C: cyc -= 2; r14 = 0x80A44A0u;
L_80A649E: cyc -= 2; { u32 t = r14 + 304; r14 = 0x80A64A1u; pc = t & ~1u; goto out; }
L_80A64A0: cyc -= 2; r14 = 0x80A54A4u;
L_80A64A2: cyc -= 2; { u32 t = r14 + 1504; r14 = 0x80A64A5u; pc = t & ~1u; goto out; }
L_80A64A4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A64A6: cyc -= 2; r14 = 0x80A64AAu;
L_80A64A8: cyc -= 2; { u32 t = r14 + 182; r14 = 0x80A64ABu; pc = t & ~1u; goto out; }
L_80A64AA: cyc -= 2; r1 = 0x2000080u;
L_80A64AC: cyc -= 2; w8(r1 + 3, r0);
L_80A64AE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A64B0: cyc -= 2; r14 = 0x80A64B4u;
L_80A64B2: cyc -= 2; { u32 t = r14 + 1112; r14 = 0x80A64B5u; pc = t & ~1u; goto out; }
L_80A64B4: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A64B6: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A64B8: cyc -= 2; r14 = 0x804F4BCu;
L_80A64BA: cyc -= 2; { u32 t = r14 + 2004; r14 = 0x80A64BDu; pc = t & ~1u; goto out; }
L_80A64BC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A64BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9008(void)
{
    REGS();
    switch (pc) {
    case 0x80A64C4u: goto L_80A64C4;
    case 0x80A64C6u: goto L_80A64C6;
    case 0x80A64C8u: goto L_80A64C8;
    case 0x80A64CAu: goto L_80A64CA;
    case 0x80A64CCu: goto L_80A64CC;
    case 0x80A64CEu: goto L_80A64CE;
    case 0x80A64D0u: goto L_80A64D0;
    case 0x80A64D2u: goto L_80A64D2;
    case 0x80A64D4u: goto L_80A64D4;
    case 0x80A64D6u: goto L_80A64D6;
    case 0x80A64D8u: goto L_80A64D8;
    case 0x80A64DAu: goto L_80A64DA;
    case 0x80A64DCu: goto L_80A64DC;
    case 0x80A64DEu: goto L_80A64DE;
    case 0x80A64E0u: goto L_80A64E0;
    case 0x80A64E2u: goto L_80A64E2;
    case 0x80A64E4u: goto L_80A64E4;
    case 0x80A64E6u: goto L_80A64E6;
    case 0x80A64E8u: goto L_80A64E8;
    case 0x80A64EAu: goto L_80A64EA;
    case 0x80A64ECu: goto L_80A64EC;
    case 0x80A64EEu: goto L_80A64EE;
    case 0x80A64F0u: goto L_80A64F0;
    default: goto bad;
    }
L_80A64C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A64C6: cyc -= 2; r0 = 0x3000FD0u;
L_80A64C8: cyc -= 2; r0 = rd8(r0 + 0);
L_80A64CA: cyc -= 2; CMP(r0, 0x0u);
L_80A64CC: cyc -= 2; if (!fz) { pc = 0x80A655Au; goto out; }
L_80A64CE: cyc -= 2; r1 = 0x2000080u;
L_80A64D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A64D2: cyc -= 2; w8(r1 + 0, r0);
L_80A64D4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A64D6: cyc -= 2; r0 = 0x3000FF0u;
L_80A64D8: cyc -= 2; r0 = ldr16(r0 + 2);
L_80A64DA: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80A64DC: cyc -= 2; CMP(r0, 0x10u);
L_80A64DE: cyc -= 2; if (fz) { pc = 0x80A6520u; goto out; }
L_80A64E0: cyc -= 2; CMP(r0, 0x10u);
L_80A64E2: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A6506u; goto out; }
L_80A64E4: cyc -= 2; CMP(r0, 0x2u);
L_80A64E6: cyc -= 2; if (fz) { pc = 0x80A6538u; goto out; }
L_80A64E8: cyc -= 2; CMP(r0, 0x2u);
L_80A64EA: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A6500u; goto out; }
L_80A64EC: cyc -= 2; CMP(r0, 0x1u);
L_80A64EE: cyc -= 2; if (fz) { pc = 0x80A6524u; goto out; }
L_80A64F0: cyc -= 2; { pc = 0x80A6540u; goto out; }
    pc = 0x80A64F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9009(void)
{
    REGS();
    switch (pc) {
    case 0x80A6500u: goto L_80A6500;
    case 0x80A6502u: goto L_80A6502;
    case 0x80A6504u: goto L_80A6504;
    case 0x80A6506u: goto L_80A6506;
    case 0x80A6508u: goto L_80A6508;
    case 0x80A650Au: goto L_80A650A;
    case 0x80A650Cu: goto L_80A650C;
    case 0x80A650Eu: goto L_80A650E;
    case 0x80A6510u: goto L_80A6510;
    case 0x80A6512u: goto L_80A6512;
    case 0x80A6514u: goto L_80A6514;
    case 0x80A6516u: goto L_80A6516;
    case 0x80A6518u: goto L_80A6518;
    case 0x80A651Au: goto L_80A651A;
    case 0x80A651Cu: goto L_80A651C;
    case 0x80A651Eu: goto L_80A651E;
    case 0x80A6520u: goto L_80A6520;
    case 0x80A6522u: goto L_80A6522;
    case 0x80A6524u: goto L_80A6524;
    case 0x80A6526u: goto L_80A6526;
    case 0x80A6528u: goto L_80A6528;
    case 0x80A652Au: goto L_80A652A;
    case 0x80A652Cu: goto L_80A652C;
    case 0x80A652Eu: goto L_80A652E;
    case 0x80A6530u: goto L_80A6530;
    case 0x80A6532u: goto L_80A6532;
    default: goto bad;
    }
L_80A6500: cyc -= 2; CMP(r0, 0x8u);
L_80A6502: cyc -= 2; if (fz) goto L_80A6524;
L_80A6504: cyc -= 2; { pc = 0x80A6540u; goto out; }
L_80A6506: cyc -= 2; CMP(r0, 0x40u);
L_80A6508: cyc -= 2; if (fz) goto L_80A651A;
L_80A650A: cyc -= 2; CMP(r0, 0x40u);
L_80A650C: cyc -= 2; if (!fz && fn == fv) goto L_80A6514;
L_80A650E: cyc -= 2; CMP(r0, 0x20u);
L_80A6510: cyc -= 2; if (fz) goto L_80A651A;
L_80A6512: cyc -= 2; { pc = 0x80A6540u; goto out; }
L_80A6514: cyc -= 2; CMP(r0, 0x80u);
L_80A6516: cyc -= 2; if (fz) goto L_80A6520;
L_80A6518: cyc -= 2; { pc = 0x80A6540u; goto out; }
L_80A651A: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A651C: cyc -= 2; SUBS(r4, 0u, r4);
L_80A651E: cyc -= 2; { pc = 0x80A6544u; goto out; }
L_80A6520: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A6522: cyc -= 2; { pc = 0x80A6544u; goto out; }
L_80A6524: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A6526: cyc -= 2; w8(r2 + 0, r0);
L_80A6528: cyc -= 2; r14 = 0x80A652Cu;
L_80A652A: cyc -= 2; { u32 t = r14 + 992; r14 = 0x80A652Du; pc = t & ~1u; goto out; }
L_80A652C: cyc -= 2; r0 = 0x704u;
L_80A652E: cyc -= 2; r14 = 0x8055532u;
L_80A6530: cyc -= 2; { u32 t = r14 + 2502; r14 = 0x80A6533u; pc = t & ~1u; goto out; }
L_80A6532: cyc -= 2; { pc = 0x80A6540u; goto out; }
    pc = 0x80A6534u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9010(void)
{
    REGS();
    switch (pc) {
    case 0x80A6538u: goto L_80A6538;
    case 0x80A653Au: goto L_80A653A;
    case 0x80A653Cu: goto L_80A653C;
    case 0x80A653Eu: goto L_80A653E;
    case 0x80A6540u: goto L_80A6540;
    case 0x80A6542u: goto L_80A6542;
    case 0x80A6544u: goto L_80A6544;
    case 0x80A6546u: goto L_80A6546;
    case 0x80A6548u: goto L_80A6548;
    case 0x80A654Au: goto L_80A654A;
    case 0x80A654Cu: goto L_80A654C;
    case 0x80A654Eu: goto L_80A654E;
    case 0x80A6550u: goto L_80A6550;
    case 0x80A6552u: goto L_80A6552;
    case 0x80A6554u: goto L_80A6554;
    case 0x80A6556u: goto L_80A6556;
    case 0x80A6558u: goto L_80A6558;
    case 0x80A655Au: goto L_80A655A;
    default: goto bad;
    }
L_80A6538: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A653A: cyc -= 2; w8(r1 + 0, r0);
L_80A653C: cyc -= 2; r14 = 0x80A6540u;
L_80A653E: cyc -= 2; { u32 t = r14 + 972; r14 = 0x80A6541u; pc = t & ~1u; goto out; }
L_80A6540: cyc -= 2; CMP(r4, 0x0u);
L_80A6542: cyc -= 2; if (fz) goto L_80A655A;
L_80A6544: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6546: cyc -= 2; r14 = 0x80A654Au;
L_80A6548: cyc -= 2; { u32 t = r14 + 22; r14 = 0x80A654Bu; pc = t & ~1u; goto out; }
L_80A654A: cyc -= 2; r1 = 0x2000080u;
L_80A654C: cyc -= 2; r2 = rd8(r1 + 3);
L_80A654E: cyc -= 2; CMP(r0, r2);
L_80A6550: cyc -= 2; if (fz) goto L_80A655A;
L_80A6552: cyc -= 2; w8(r1 + 3, r0);
L_80A6554: cyc -= 2; r0 = 0x69u; NZ(r0);
L_80A6556: cyc -= 2; r14 = 0x80A255Au;
L_80A6558: cyc -= 2; { u32 t = r14 + 1318; r14 = 0x80A655Bu; pc = t & ~1u; goto out; }
L_80A655A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A655Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9011(void)
{
    REGS();
    switch (pc) {
    case 0x80A6560u: goto L_80A6560;
    case 0x80A6562u: goto L_80A6562;
    case 0x80A6564u: goto L_80A6564;
    case 0x80A6566u: goto L_80A6566;
    case 0x80A6568u: goto L_80A6568;
    case 0x80A656Au: goto L_80A656A;
    case 0x80A656Cu: goto L_80A656C;
    case 0x80A656Eu: goto L_80A656E;
    case 0x80A6570u: goto L_80A6570;
    case 0x80A6572u: goto L_80A6572;
    case 0x80A6574u: goto L_80A6574;
    case 0x80A6576u: goto L_80A6576;
    case 0x80A6578u: goto L_80A6578;
    case 0x80A657Au: goto L_80A657A;
    case 0x80A657Cu: goto L_80A657C;
    case 0x80A657Eu: goto L_80A657E;
    case 0x80A6580u: goto L_80A6580;
    case 0x80A6582u: goto L_80A6582;
    case 0x80A6584u: goto L_80A6584;
    case 0x80A6586u: goto L_80A6586;
    case 0x80A6588u: goto L_80A6588;
    case 0x80A658Au: goto L_80A658A;
    case 0x80A658Cu: goto L_80A658C;
    case 0x80A658Eu: goto L_80A658E;
    default: goto bad;
    }
L_80A6560: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A6562: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A6564: cyc -= 2; r0 = 0x2002A40u;
L_80A6566: cyc -= 2; r0 = ldr32(r0 + 64);
L_80A6568: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
L_80A656A: cyc -= 2; r0 = 0x2000080u;
L_80A656C: cyc -= 2; r1 = rd8(r0 + 3);
L_80A656E: cyc -= 2; CMP(r3, 0x0u);
L_80A6570: cyc -= 2; if (!fz) { pc = 0x80A6598u; goto out; }
L_80A6572: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A6574: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A6576: cyc -= 2; r0 &= r2; NZ(r0);
L_80A6578: cyc -= 2; CMP(r0, 0x0u);
L_80A657A: cyc -= 2; if (!fz) { pc = 0x80A65B2u; goto out; }
L_80A657C: cyc -= 2; r3 = 0x1u; NZ(r3);
L_80A657E: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A6580: cyc -= 2; CMP(r1, 0x7u);
L_80A6582: cyc -= 2; if (fc && !fz) { pc = 0x80A65B2u; goto out; }
L_80A6584: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A6586: cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
L_80A6588: cyc -= 2; r0 &= r2; NZ(r0);
L_80A658A: cyc -= 2; CMP(r0, 0x0u);
L_80A658C: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80A657Eu; goto out; } goto L_80A657E; }
L_80A658E: cyc -= 2; { pc = 0x80A65B2u; goto out; }
    pc = 0x80A6590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9012(void)
{
    REGS();
    switch (pc) {
    case 0x80A6598u: goto L_80A6598;
    case 0x80A659Au: goto L_80A659A;
    case 0x80A659Cu: goto L_80A659C;
    case 0x80A659Eu: goto L_80A659E;
    case 0x80A65A0u: goto L_80A65A0;
    case 0x80A65A2u: goto L_80A65A2;
    case 0x80A65A4u: goto L_80A65A4;
    case 0x80A65A6u: goto L_80A65A6;
    case 0x80A65A8u: goto L_80A65A8;
    case 0x80A65AAu: goto L_80A65AA;
    case 0x80A65ACu: goto L_80A65AC;
    case 0x80A65AEu: goto L_80A65AE;
    case 0x80A65B0u: goto L_80A65B0;
    case 0x80A65B2u: goto L_80A65B2;
    case 0x80A65B4u: goto L_80A65B4;
    case 0x80A65B6u: goto L_80A65B6;
    case 0x80A65B8u: goto L_80A65B8;
    default: goto bad;
    }
L_80A6598: cyc -= 2; CMP(r2, 0x0u);
L_80A659A: cyc -= 2; if (fz) goto L_80A65B2;
L_80A659C: cyc -= 2; r4 = 0x7u; NZ(r4);
L_80A659E: cyc -= 2; r5 = 0x1u; NZ(r5);
L_80A65A0: cyc -= 2; ADDS(r0, r1, r3);
L_80A65A2: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A65A4: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80A65A6: cyc -= 2; r1 &= r4; NZ(r1);
L_80A65A8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A65AA: cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
L_80A65AC: cyc -= 2; r0 &= r2; NZ(r0);
L_80A65AE: cyc -= 2; CMP(r0, 0x0u);
L_80A65B0: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80A65A0u; goto out; } goto L_80A65A0; }
L_80A65B2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A65B4: cyc -= 2; r1 &= r0; NZ(r1);
L_80A65B6: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A65B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A65BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9013(void)
{
    REGS();
    switch (pc) {
    case 0x80A65BCu: goto L_80A65BC;
    case 0x80A65BEu: goto L_80A65BE;
    case 0x80A65C0u: goto L_80A65C0;
    case 0x80A65C2u: goto L_80A65C2;
    case 0x80A65C4u: goto L_80A65C4;
    case 0x80A65C6u: goto L_80A65C6;
    case 0x80A65C8u: goto L_80A65C8;
    case 0x80A65CAu: goto L_80A65CA;
    case 0x80A65CCu: goto L_80A65CC;
    case 0x80A65CEu: goto L_80A65CE;
    case 0x80A65D0u: goto L_80A65D0;
    default: goto bad;
    }
L_80A65BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A65BE: cyc -= 2; r14 = 0x80555C2u;
L_80A65C0: cyc -= 2; { u32 t = r14 + 2294; r14 = 0x80A65C3u; pc = t & ~1u; goto out; }
L_80A65C2: cyc -= 2; CMP(r0, 0x0u);
L_80A65C4: cyc -= 2; if (fz) goto L_80A65CC;
L_80A65C6: cyc -= 2; CMP(r0, 0x1u);
L_80A65C8: cyc -= 2; if (fz) { pc = 0x80A65D8u; goto out; }
L_80A65CA: cyc -= 2; { pc = 0x80A65EAu; goto out; }
L_80A65CC: cyc -= 2; r1 = 0x2000080u;
L_80A65CE: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A65D0: cyc -= 2; { pc = 0x80A65DCu; goto out; }
    pc = 0x80A65D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9014(void)
{
    REGS();
    switch (pc) {
    case 0x80A65D8u: goto L_80A65D8;
    case 0x80A65DAu: goto L_80A65DA;
    case 0x80A65DCu: goto L_80A65DC;
    case 0x80A65DEu: goto L_80A65DE;
    case 0x80A65E0u: goto L_80A65E0;
    case 0x80A65E2u: goto L_80A65E2;
    case 0x80A65E4u: goto L_80A65E4;
    case 0x80A65E6u: goto L_80A65E6;
    case 0x80A65E8u: goto L_80A65E8;
    case 0x80A65EAu: goto L_80A65EA;
    default: goto bad;
    }
L_80A65D8: cyc -= 2; r1 = 0x2000080u;
L_80A65DA: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A65DC: cyc -= 2; w8(r1 + 0, r0);
L_80A65DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A65E0: cyc -= 2; CMP(r0, 0x0u);
L_80A65E2: cyc -= 2; if (fz) goto L_80A65EA;
L_80A65E4: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A65E6: cyc -= 2; r14 = 0x80A65EAu;
L_80A65E8: cyc -= 2; { u32 t = r14 + 802; r14 = 0x80A65EBu; pc = t & ~1u; goto out; }
L_80A65EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A65ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9015(void)
{
    REGS();
    switch (pc) {
    case 0x80A65F0u: goto L_80A65F0;
    case 0x80A65F2u: goto L_80A65F2;
    case 0x80A65F4u: goto L_80A65F4;
    case 0x80A65F6u: goto L_80A65F6;
    case 0x80A65F8u: goto L_80A65F8;
    case 0x80A65FAu: goto L_80A65FA;
    case 0x80A65FCu: goto L_80A65FC;
    case 0x80A65FEu: goto L_80A65FE;
    case 0x80A6600u: goto L_80A6600;
    case 0x80A6602u: goto L_80A6602;
    case 0x80A6604u: goto L_80A6604;
    case 0x80A6606u: goto L_80A6606;
    case 0x80A6608u: goto L_80A6608;
    default: goto bad;
    }
L_80A65F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A65F2: cyc -= 2; r0 = 0x2000080u;
L_80A65F4: cyc -= 2; r0 = rd8(r0 + 0);
L_80A65F6: cyc -= 2; CMP(r0, 0x2u);
L_80A65F8: cyc -= 2; if (!fz) { pc = 0x80A6610u; goto out; }
L_80A65FA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A65FC: cyc -= 2; r14 = 0x80A6600u;
L_80A65FE: cyc -= 2; { u32 t = r14 + 780; r14 = 0x80A6601u; pc = t & ~1u; goto out; }
L_80A6600: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A6602: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A6604: cyc -= 2; r14 = 0x804F608u;
L_80A6606: cyc -= 2; { u32 t = r14 + 1672; r14 = 0x80A6609u; pc = t & ~1u; goto out; }
L_80A6608: cyc -= 2; { pc = 0x80A6632u; goto out; }
    pc = 0x80A660Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9016(void)
{
    REGS();
    switch (pc) {
    case 0x80A6610u: goto L_80A6610;
    case 0x80A6612u: goto L_80A6612;
    case 0x80A6614u: goto L_80A6614;
    case 0x80A6616u: goto L_80A6616;
    case 0x80A6618u: goto L_80A6618;
    case 0x80A661Au: goto L_80A661A;
    case 0x80A661Cu: goto L_80A661C;
    case 0x80A661Eu: goto L_80A661E;
    case 0x80A6620u: goto L_80A6620;
    case 0x80A6622u: goto L_80A6622;
    case 0x80A6624u: goto L_80A6624;
    case 0x80A6626u: goto L_80A6626;
    case 0x80A6628u: goto L_80A6628;
    case 0x80A662Au: goto L_80A662A;
    case 0x80A662Cu: goto L_80A662C;
    case 0x80A662Eu: goto L_80A662E;
    case 0x80A6630u: goto L_80A6630;
    case 0x80A6632u: goto L_80A6632;
    default: goto bad;
    }
L_80A6610: cyc -= 2; r14 = 0x8078614u;
L_80A6612: cyc -= 2; { u32 t = r14 + 1512; r14 = 0x80A6615u; pc = t & ~1u; goto out; }
L_80A6614: cyc -= 2; r0 = 0x3001160u;
L_80A6616: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A6618: cyc -= 2; ADDS(r1, r1, 0x58u);
L_80A661A: cyc -= 2; r1 = rd8(r1 + 0);
L_80A661C: cyc -= 2; r2 = ldr16(r0 + 18);
L_80A661E: cyc -= 2; r14 = 0x8003622u;
L_80A6620: cyc -= 2; { u32 t = r14 + 3398; r14 = 0x80A6623u; pc = t & ~1u; goto out; }
L_80A6622: cyc -= 2; r14 = 0x80A6626u;
L_80A6624: cyc -= 2; { u32 t = r14 + 942; r14 = 0x80A6627u; pc = t & ~1u; goto out; }
L_80A6626: cyc -= 2; r1 = 0x2034490u;
L_80A6628: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A662A: cyc -= 2; w8(r1 + 0, r0);
L_80A662C: cyc -= 2; r0 = 0x6Cu; NZ(r0);
L_80A662E: cyc -= 2; r14 = 0x80A2632u;
L_80A6630: cyc -= 2; { u32 t = r14 + 1102; r14 = 0x80A6633u; pc = t & ~1u; goto out; }
L_80A6632: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6634u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9017(void)
{
    REGS();
    switch (pc) {
    case 0x80A663Cu: goto L_80A663C;
    case 0x80A663Eu: goto L_80A663E;
    case 0x80A6640u: goto L_80A6640;
    case 0x80A6642u: goto L_80A6642;
    case 0x80A6644u: goto L_80A6644;
    case 0x80A6646u: goto L_80A6646;
    case 0x80A6648u: goto L_80A6648;
    case 0x80A664Au: goto L_80A664A;
    case 0x80A664Cu: goto L_80A664C;
    case 0x80A664Eu: goto L_80A664E;
    case 0x80A6650u: goto L_80A6650;
    case 0x80A6652u: goto L_80A6652;
    case 0x80A6654u: goto L_80A6654;
    case 0x80A6656u: goto L_80A6656;
    case 0x80A6658u: goto L_80A6658;
    default: goto bad;
    }
L_80A663C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A663E: cyc -= 2; r0 = 0x3000FD0u;
L_80A6640: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6642: cyc -= 2; CMP(r0, 0x0u);
L_80A6644: cyc -= 2; if (!fz) goto L_80A6658;
L_80A6646: cyc -= 2; r0 = 0x2000080u;
L_80A6648: cyc -= 2; r1 = rd8(r0 + 3);
L_80A664A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A664C: cyc -= 2; ADDS(r0, r0, r1);
L_80A664E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A6650: cyc -= 2; r1 = 0x812775Cu;
L_80A6652: cyc -= 2; ADDS(r0, r0, r1);
L_80A6654: cyc -= 2; r14 = 0x80A6658u;
L_80A6656: cyc -= 2; { u32 t = r14 + 916; r14 = 0x80A6659u; pc = t & ~1u; goto out; }
L_80A6658: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A665Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9018(void)
{
    REGS();
    switch (pc) {
    case 0x80A6668u: goto L_80A6668;
    case 0x80A666Au: goto L_80A666A;
    case 0x80A666Cu: goto L_80A666C;
    case 0x80A666Eu: goto L_80A666E;
    case 0x80A6670u: goto L_80A6670;
    case 0x80A6672u: goto L_80A6672;
    case 0x80A6674u: goto L_80A6674;
    case 0x80A6676u: goto L_80A6676;
    case 0x80A6678u: goto L_80A6678;
    case 0x80A667Au: goto L_80A667A;
    case 0x80A667Cu: goto L_80A667C;
    case 0x80A667Eu: goto L_80A667E;
    case 0x80A6680u: goto L_80A6680;
    case 0x80A6682u: goto L_80A6682;
    case 0x80A6684u: goto L_80A6684;
    case 0x80A6686u: goto L_80A6686;
    case 0x80A6688u: goto L_80A6688;
    case 0x80A668Au: goto L_80A668A;
    case 0x80A668Cu: goto L_80A668C;
    case 0x80A668Eu: goto L_80A668E;
    case 0x80A6690u: goto L_80A6690;
    case 0x80A6692u: goto L_80A6692;
    case 0x80A6694u: goto L_80A6694;
    case 0x80A6696u: goto L_80A6696;
    case 0x80A6698u: goto L_80A6698;
    case 0x80A669Au: goto L_80A669A;
    case 0x80A669Cu: goto L_80A669C;
    case 0x80A669Eu: goto L_80A669E;
    case 0x80A66A0u: goto L_80A66A0;
    case 0x80A66A2u: goto L_80A66A2;
    case 0x80A66A4u: goto L_80A66A4;
    case 0x80A66A6u: goto L_80A66A6;
    case 0x80A66A8u: goto L_80A66A8;
    case 0x80A66AAu: goto L_80A66AA;
    case 0x80A66ACu: goto L_80A66AC;
    case 0x80A66AEu: goto L_80A66AE;
    case 0x80A66B0u: goto L_80A66B0;
    case 0x80A66B2u: goto L_80A66B2;
    case 0x80A66B4u: goto L_80A66B4;
    case 0x80A66B6u: goto L_80A66B6;
    case 0x80A66B8u: goto L_80A66B8;
    case 0x80A66BAu: goto L_80A66BA;
    case 0x80A66BCu: goto L_80A66BC;
    case 0x80A66BEu: goto L_80A66BE;
    case 0x80A66C0u: goto L_80A66C0;
    case 0x80A66C2u: goto L_80A66C2;
    case 0x80A66C4u: goto L_80A66C4;
    case 0x80A66C6u: goto L_80A66C6;
    case 0x80A66C8u: goto L_80A66C8;
    case 0x80A66CAu: goto L_80A66CA;
    default: goto bad;
    }
L_80A6668: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A666A: cyc -= 2; r1 = 0x3001010u;
L_80A666C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A666E: cyc -= 2; w16(r1 + 4, r0);
L_80A6670: cyc -= 2; w16(r1 + 6, r0);
L_80A6672: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A6674: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A6676: cyc -= 2; w16(r1 + 8, r0);
L_80A6678: cyc -= 2; r1 = 0x2000080u;
L_80A667A: cyc -= 2; ADDS(r4, r1, 0x0u);
L_80A667C: cyc -= 2; ADDS(r4, r4, 0x2Cu);
L_80A667E: cyc -= 2; r0 = rd8(r4 + 0);
L_80A6680: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A6682: cyc -= 2; w8(r4 + 0, r0);
L_80A6684: cyc -= 2; r0 = rd8(r1 + 3);
L_80A6686: cyc -= 2; r14 = 0x80A668Au;
L_80A6688: cyc -= 2; { u32 t = r14 + 78; r14 = 0x80A668Bu; pc = t & ~1u; goto out; }
L_80A668A: cyc -= 2; r1 = rd8(r4 + 0);
L_80A668C: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A668E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A6690: cyc -= 2; r1 = 0x5Eu; NZ(r1);
L_80A6692: cyc -= 2; CMP(r0, 0x0u);
L_80A6694: cyc -= 2; if (fz) goto L_80A6698;
L_80A6696: cyc -= 2; r1 = 0x5Du; NZ(r1);
L_80A6698: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A669A: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A669C: cyc -= 2; r14 = 0x80AC6A0u;
L_80A669E: cyc -= 2; { u32 t = r14 + 2840; r14 = 0x80A66A1u; pc = t & ~1u; goto out; }
L_80A66A0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A66A2: cyc -= 2; r5 = 0x2002A40u;
L_80A66A4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A66A6: cyc -= 2; ADDS(r0, r0, 0x18u);
L_80A66A8: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A66AA: cyc -= 2; r1 = lsl_r(r1, r0 & 255, &fc); NZ(r1);
L_80A66AC: cyc -= 2; r0 = ldr32(r5 + 64);
L_80A66AE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A66B0: cyc -= 2; CMP(r0, 0x0u);
L_80A66B2: cyc -= 2; if (fz) goto L_80A66C4;
L_80A66B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A66B6: cyc -= 2; r14 = 0x80A66BAu;
L_80A66B8: cyc -= 2; { u32 t = r14 + 30; r14 = 0x80A66BBu; pc = t & ~1u; goto out; }
L_80A66BA: cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80A66BC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A66BE: cyc -= 2; r1 = 0x5Cu; NZ(r1);
L_80A66C0: cyc -= 2; r14 = 0x80AC6C4u;
L_80A66C2: cyc -= 2; { u32 t = r14 + 2804; r14 = 0x80A66C5u; pc = t & ~1u; goto out; }
L_80A66C4: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A66C6: cyc -= 2; CMP(r4, 0x7u);
L_80A66C8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A66A4u; goto out; } goto L_80A66A4; }
L_80A66CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A66CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9019(void)
{
    REGS();
    switch (pc) {
    case 0x80A66D8u: goto L_80A66D8;
    case 0x80A66DAu: goto L_80A66DA;
    case 0x80A66DCu: goto L_80A66DC;
    case 0x80A66DEu: goto L_80A66DE;
    case 0x80A66E0u: goto L_80A66E0;
    case 0x80A66E2u: goto L_80A66E2;
    case 0x80A66E4u: goto L_80A66E4;
    case 0x80A66E6u: goto L_80A66E6;
    case 0x80A66E8u: goto L_80A66E8;
    case 0x80A66EAu: goto L_80A66EA;
    case 0x80A66ECu: goto L_80A66EC;
    case 0x80A66EEu: goto L_80A66EE;
    case 0x80A66F0u: goto L_80A66F0;
    case 0x80A66F2u: goto L_80A66F2;
    case 0x80A66F4u: goto L_80A66F4;
    case 0x80A66F6u: goto L_80A66F6;
    case 0x80A66F8u: goto L_80A66F8;
    case 0x80A66FAu: goto L_80A66FA;
    case 0x80A66FCu: goto L_80A66FC;
    case 0x80A66FEu: goto L_80A66FE;
    case 0x80A6700u: goto L_80A6700;
    case 0x80A6702u: goto L_80A6702;
    case 0x80A6704u: goto L_80A6704;
    case 0x80A6706u: goto L_80A6706;
    case 0x80A6708u: goto L_80A6708;
    case 0x80A670Au: goto L_80A670A;
    case 0x80A670Cu: goto L_80A670C;
    case 0x80A670Eu: goto L_80A670E;
    case 0x80A6710u: goto L_80A6710;
    case 0x80A6712u: goto L_80A6712;
    case 0x80A6714u: goto L_80A6714;
    case 0x80A6716u: goto L_80A6716;
    case 0x80A6718u: goto L_80A6718;
    case 0x80A671Au: goto L_80A671A;
    case 0x80A671Cu: goto L_80A671C;
    case 0x80A671Eu: goto L_80A671E;
    case 0x80A6720u: goto L_80A6720;
    case 0x80A6722u: goto L_80A6722;
    case 0x80A6724u: goto L_80A6724;
    case 0x80A6726u: goto L_80A6726;
    case 0x80A6728u: goto L_80A6728;
    case 0x80A672Au: goto L_80A672A;
    default: goto bad;
    }
L_80A66D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A66DA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A66DC: cyc -= 2; ADDS(r1, r1, r0);
L_80A66DE: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A66E0: cyc -= 2; r0 = 0x812775Cu;
L_80A66E2: cyc -= 2; ADDS(r1, r1, r0);
L_80A66E4: cyc -= 2; r3 = ldr16(r1 + 6);
L_80A66E6: cyc -= 2; r4 = ldr16(r1 + 8);
L_80A66E8: cyc -= 2; r0 = 0x811D95Cu;
L_80A66EA: cyc -= 2; r2 = rd8(r1 + 11);
L_80A66EC: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A66EE: cyc -= 2; ADDS(r2, r2, r0);
L_80A66F0: cyc -= 2; r1 = rd8(r1 + 12);
L_80A66F2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A66F4: cyc -= 2; ADDS(r0, r0, r1);
L_80A66F6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A66F8: cyc -= 2; r1 = ldr32(r2 + 0);
L_80A66FA: cyc -= 2; ADDS(r1, r1, r0);
L_80A66FC: cyc -= 2; r0 = ldr16(r1 + 0);
L_80A66FE: cyc -= 2; ADDS(r3, r3, r0);
L_80A6700: cyc -= 2; r0 = ldr16(r1 + 2);
L_80A6702: cyc -= 2; ADDS(r4, r4, r0);
L_80A6704: cyc -= 2; r6 = 0x3001010u;
L_80A6706: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A6708: cyc -= 2; ADDS(r0, r0, r3);
L_80A670A: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A670C: cyc -= 2; r5 = 0xF9u; NZ(r5);
L_80A670E: cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
L_80A6710: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6712: cyc -= 2; r14 = 0x8000716u;
L_80A6714: cyc -= 2; { u32 t = r14 + 2066; r14 = 0x80A6717u; pc = t & ~1u; goto out; }
L_80A6716: cyc -= 2; ADDS(r0, r0, 0x28u);
L_80A6718: cyc -= 2; w16(r6 + 0, r0);
L_80A671A: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A671C: cyc -= 2; ADDS(r0, r0, r4);
L_80A671E: cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
L_80A6720: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6722: cyc -= 2; r14 = 0x8000726u;
L_80A6724: cyc -= 2; { u32 t = r14 + 2050; r14 = 0x80A6727u; pc = t & ~1u; goto out; }
L_80A6726: cyc -= 2; ADDS(r0, r0, 0xCu);
L_80A6728: cyc -= 2; w16(r6 + 2, r0);
L_80A672A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A672Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9020(void)
{
    REGS();
    switch (pc) {
    case 0x80A6738u: goto L_80A6738;
    case 0x80A673Au: goto L_80A673A;
    case 0x80A673Cu: goto L_80A673C;
    case 0x80A673Eu: goto L_80A673E;
    case 0x80A6740u: goto L_80A6740;
    default: goto bad;
    }
L_80A6738: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A673A: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A673C: cyc -= 2; r4 = 0x8128670u;
L_80A673E: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A6740: cyc -= 2; { pc = 0x80A6758u; goto out; }
    pc = 0x80A6742u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9021(void)
{
    REGS();
    switch (pc) {
    case 0x80A6748u: goto L_80A6748;
    case 0x80A674Au: goto L_80A674A;
    case 0x80A674Cu: goto L_80A674C;
    case 0x80A674Eu: goto L_80A674E;
    case 0x80A6750u: goto L_80A6750;
    case 0x80A6752u: goto L_80A6752;
    case 0x80A6754u: goto L_80A6754;
    case 0x80A6756u: goto L_80A6756;
    case 0x80A6758u: goto L_80A6758;
    case 0x80A675Au: goto L_80A675A;
    case 0x80A675Cu: goto L_80A675C;
    case 0x80A675Eu: goto L_80A675E;
    case 0x80A6760u: goto L_80A6760;
    default: goto bad;
    }
L_80A6748: cyc -= 2; r0 = rd8(r4 + 0);
L_80A674A: cyc -= 2; r1 = rd8(r4 + 1);
L_80A674C: cyc -= 2; r14 = 0x807B750u;
L_80A674E: cyc -= 2; { u32 t = r14 + 3576; r14 = 0x80A6751u; pc = t & ~1u; goto out; }
L_80A6750: cyc -= 2; r0 = lsl_r(r0, r5 & 255, &fc); NZ(r0);
L_80A6752: cyc -= 2; r6 |= r0; NZ(r6);
L_80A6754: cyc -= 2; ADDS(r5, r5, 0x1u);
L_80A6756: cyc -= 2; ADDS(r4, r4, 0x2u);
L_80A6758: cyc -= 2; r0 = rd8(r4 + 0);
L_80A675A: cyc -= 2; CMP(r0, 0x0u);
L_80A675C: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A6748u; goto out; } goto L_80A6748; }
L_80A675E: cyc -= 2; r0 = ~r6; NZ(r0);
L_80A6760: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9022(void)
{
    REGS();
    switch (pc) {
    case 0x80A6764u: goto L_80A6764;
    case 0x80A6766u: goto L_80A6766;
    case 0x80A6768u: goto L_80A6768;
    case 0x80A676Au: goto L_80A676A;
    case 0x80A676Cu: goto L_80A676C;
    case 0x80A676Eu: goto L_80A676E;
    case 0x80A6770u: goto L_80A6770;
    case 0x80A6772u: goto L_80A6772;
    case 0x80A6774u: goto L_80A6774;
    case 0x80A6776u: goto L_80A6776;
    case 0x80A6778u: goto L_80A6778;
    case 0x80A677Au: goto L_80A677A;
    case 0x80A677Cu: goto L_80A677C;
    case 0x80A677Eu: goto L_80A677E;
    case 0x80A6780u: goto L_80A6780;
    case 0x80A6782u: goto L_80A6782;
    case 0x80A6784u: goto L_80A6784;
    case 0x80A6786u: goto L_80A6786;
    case 0x80A6788u: goto L_80A6788;
    case 0x80A678Au: goto L_80A678A;
    case 0x80A678Cu: goto L_80A678C;
    case 0x80A678Eu: goto L_80A678E;
    case 0x80A6790u: goto L_80A6790;
    case 0x80A6792u: goto L_80A6792;
    case 0x80A6794u: goto L_80A6794;
    case 0x80A6796u: goto L_80A6796;
    case 0x80A6798u: goto L_80A6798;
    default: goto bad;
    }
L_80A6764: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A6766: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A6768: cyc -= 2; r1 = 0x2000080u;
L_80A676A: cyc -= 2; r0 = ldr16(r1 + 46);
L_80A676C: cyc -= 2; CMP(r0, r4);
L_80A676E: cyc -= 2; if (fz) goto L_80A6792;
L_80A6770: cyc -= 2; w16(r1 + 46, r4);
L_80A6772: cyc -= 2; r0 = 0x20350F0u;
L_80A6774: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A6776: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A6778: cyc -= 2; r14 = 0x801C77Cu;
L_80A677A: cyc -= 2; { u32 t = r14 + 3820; r14 = 0x80A677Du; pc = t & ~1u; goto out; }
L_80A677C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A677E: cyc -= 2; r0 &= r4; NZ(r0);
L_80A6780: cyc -= 2; CMP(r0, 0x0u);
L_80A6782: cyc -= 2; if (fz) goto L_80A678C;
L_80A6784: cyc -= 2; r1 = 0x81286E0u;
L_80A6786: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6788: cyc -= 2; r14 = 0x805E78Cu;
L_80A678A: cyc -= 2; { u32 t = r14 + 1896; r14 = 0x80A678Du; pc = t & ~1u; goto out; }
L_80A678C: cyc -= 2; r1 = 0x3000F50u;
L_80A678E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A6790: cyc -= 2; w16(r1 + 14, r0);
L_80A6792: cyc -= 2; r1 = 0x3000F50u;
L_80A6794: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A6796: cyc -= 2; w16(r1 + 12, r0);
L_80A6798: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A679Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9023(void)
{
    REGS();
    switch (pc) {
    case 0x80A67ACu: goto L_80A67AC;
    case 0x80A67AEu: goto L_80A67AE;
    case 0x80A67B0u: goto L_80A67B0;
    case 0x80A67B2u: goto L_80A67B2;
    case 0x80A67B4u: goto L_80A67B4;
    case 0x80A67B6u: goto L_80A67B6;
    case 0x80A67B8u: goto L_80A67B8;
    case 0x80A67BAu: goto L_80A67BA;
    case 0x80A67BCu: goto L_80A67BC;
    case 0x80A67BEu: goto L_80A67BE;
    case 0x80A67C0u: goto L_80A67C0;
    case 0x80A67C2u: goto L_80A67C2;
    case 0x80A67C4u: goto L_80A67C4;
    case 0x80A67C6u: goto L_80A67C6;
    case 0x80A67C8u: goto L_80A67C8;
    case 0x80A67CAu: goto L_80A67CA;
    case 0x80A67CCu: goto L_80A67CC;
    case 0x80A67CEu: goto L_80A67CE;
    case 0x80A67D0u: goto L_80A67D0;
    case 0x80A67D2u: goto L_80A67D2;
    case 0x80A67D4u: goto L_80A67D4;
    case 0x80A67D6u: goto L_80A67D6;
    case 0x80A67D8u: goto L_80A67D8;
    default: goto bad;
    }
L_80A67AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A67AE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A67B0: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A67B2: cyc -= 2; CMP(r1, 0x1u);
L_80A67B4: cyc -= 2; if (fz) { pc = 0x80A67E8u; goto out; }
L_80A67B6: cyc -= 2; CMP(r1, 0x1u);
L_80A67B8: cyc -= 2; if (!fc) goto L_80A67C0;
L_80A67BA: cyc -= 2; CMP(r1, 0x2u);
L_80A67BC: cyc -= 2; if (fz) goto L_80A67CE;
L_80A67BE: cyc -= 2; { pc = 0x80A67F2u; goto out; }
L_80A67C0: cyc -= 2; r0 = 0x2002A40u;
L_80A67C2: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A67C4: cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
L_80A67C6: cyc -= 2; r0 = ldr32(r0 + 64);
L_80A67C8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A67CA: cyc -= 2; CMP(r0, 0x0u);
L_80A67CC: cyc -= 2; if (fz) { pc = 0x80A67F2u; goto out; }
L_80A67CE: cyc -= 2; r1 = 0x81276CCu;
L_80A67D0: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A67D2: cyc -= 2; ADDS(r0, r0, r1);
L_80A67D4: cyc -= 2; r4 = ldr16(r0 + 6);
L_80A67D6: cyc -= 2; r5 = 0x81286F8u;
L_80A67D8: cyc -= 2; { pc = 0x80A67F2u; goto out; }
    pc = 0x80A67DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9024(void)
{
    REGS();
    switch (pc) {
    case 0x80A67E8u: goto L_80A67E8;
    case 0x80A67EAu: goto L_80A67EA;
    case 0x80A67ECu: goto L_80A67EC;
    case 0x80A67EEu: goto L_80A67EE;
    case 0x80A67F0u: goto L_80A67F0;
    case 0x80A67F2u: goto L_80A67F2;
    case 0x80A67F4u: goto L_80A67F4;
    case 0x80A67F6u: goto L_80A67F6;
    case 0x80A67F8u: goto L_80A67F8;
    case 0x80A67FAu: goto L_80A67FA;
    case 0x80A67FCu: goto L_80A67FC;
    case 0x80A67FEu: goto L_80A67FE;
    case 0x80A6800u: goto L_80A6800;
    case 0x80A6802u: goto L_80A6802;
    case 0x80A6804u: goto L_80A6804;
    case 0x80A6806u: goto L_80A6806;
    case 0x80A6808u: goto L_80A6808;
    case 0x80A680Au: goto L_80A680A;
    case 0x80A680Cu: goto L_80A680C;
    case 0x80A680Eu: goto L_80A680E;
    case 0x80A6810u: goto L_80A6810;
    case 0x80A6812u: goto L_80A6812;
    case 0x80A6814u: goto L_80A6814;
    case 0x80A6816u: goto L_80A6816;
    case 0x80A6818u: goto L_80A6818;
    case 0x80A681Au: goto L_80A681A;
    case 0x80A681Cu: goto L_80A681C;
    case 0x80A681Eu: goto L_80A681E;
    case 0x80A6820u: goto L_80A6820;
    case 0x80A6822u: goto L_80A6822;
    default: goto bad;
    }
L_80A67E8: cyc -= 2; r1 = 0x8128728u;
L_80A67EA: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A67EC: cyc -= 2; ADDS(r0, r0, r1);
L_80A67EE: cyc -= 2; r4 = ldr16(r0 + 0);
L_80A67F0: cyc -= 2; r5 = 0x8128710u;
L_80A67F2: cyc -= 2; r1 = 0x2000080u;
L_80A67F4: cyc -= 2; r0 = ldr16(r1 + 46);
L_80A67F6: cyc -= 2; CMP(r0, r4);
L_80A67F8: cyc -= 2; if (fz) goto L_80A681C;
L_80A67FA: cyc -= 2; w16(r1 + 46, r4);
L_80A67FC: cyc -= 2; r0 = 0x20350F0u;
L_80A67FE: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A6800: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A6802: cyc -= 2; r14 = 0x801C806u;
L_80A6804: cyc -= 2; { u32 t = r14 + 3682; r14 = 0x80A6807u; pc = t & ~1u; goto out; }
L_80A6806: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A6808: cyc -= 2; r0 &= r4; NZ(r0);
L_80A680A: cyc -= 2; CMP(r0, 0x0u);
L_80A680C: cyc -= 2; if (fz) goto L_80A6816;
L_80A680E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6810: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6812: cyc -= 2; r14 = 0x805E816u;
L_80A6814: cyc -= 2; { u32 t = r14 + 1758; r14 = 0x80A6817u; pc = t & ~1u; goto out; }
L_80A6816: cyc -= 2; r1 = 0x3000F50u;
L_80A6818: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A681A: cyc -= 2; w16(r1 + 14, r0);
L_80A681C: cyc -= 2; r1 = 0x3000F50u;
L_80A681E: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A6820: cyc -= 2; w16(r1 + 12, r0);
L_80A6822: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9025(void)
{
    REGS();
    switch (pc) {
    case 0x80A6838u: goto L_80A6838;
    case 0x80A683Au: goto L_80A683A;
    case 0x80A683Cu: goto L_80A683C;
    case 0x80A683Eu: goto L_80A683E;
    case 0x80A6840u: goto L_80A6840;
    case 0x80A6842u: goto L_80A6842;
    case 0x80A6844u: goto L_80A6844;
    case 0x80A6846u: goto L_80A6846;
    case 0x80A6848u: goto L_80A6848;
    case 0x80A684Au: goto L_80A684A;
    case 0x80A684Cu: goto L_80A684C;
    case 0x80A684Eu: goto L_80A684E;
    case 0x80A6850u: goto L_80A6850;
    case 0x80A6852u: goto L_80A6852;
    case 0x80A6854u: goto L_80A6854;
    case 0x80A6856u: goto L_80A6856;
    case 0x80A6858u: goto L_80A6858;
    case 0x80A685Au: goto L_80A685A;
    case 0x80A685Cu: goto L_80A685C;
    case 0x80A685Eu: goto L_80A685E;
    case 0x80A6860u: goto L_80A6860;
    case 0x80A6862u: goto L_80A6862;
    case 0x80A6864u: goto L_80A6864;
    case 0x80A6866u: goto L_80A6866;
    case 0x80A6868u: goto L_80A6868;
    case 0x80A686Au: goto L_80A686A;
    case 0x80A686Cu: goto L_80A686C;
    case 0x80A686Eu: goto L_80A686E;
    case 0x80A6870u: goto L_80A6870;
    case 0x80A6872u: goto L_80A6872;
    case 0x80A6874u: goto L_80A6874;
    case 0x80A6876u: goto L_80A6876;
    case 0x80A6878u: goto L_80A6878;
    case 0x80A687Au: goto L_80A687A;
    case 0x80A687Cu: goto L_80A687C;
    case 0x80A687Eu: goto L_80A687E;
    case 0x80A6880u: goto L_80A6880;
    case 0x80A6882u: goto L_80A6882;
    case 0x80A6884u: goto L_80A6884;
    default: goto bad;
    }
L_80A6838: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A683A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A683C: cyc -= 2; r1 = 0x2000080u;
L_80A683E: cyc -= 2; r0 = ldr16(r1 + 46);
L_80A6840: cyc -= 2; CMP(r0, r5);
L_80A6842: cyc -= 2; if (fz) goto L_80A6884;
L_80A6844: cyc -= 2; w16(r1 + 46, r5);
L_80A6846: cyc -= 2; r4 = 0x2022130u;
L_80A6848: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A684A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A684C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A684E: cyc -= 2; r14 = 0x801C852u;
L_80A6850: cyc -= 2; { u32 t = r14 + 3606; r14 = 0x80A6853u; pc = t & ~1u; goto out; }
L_80A6852: cyc -= 2; r0 = 0xFFFFFE00u;
L_80A6854: cyc -= 2; ADDS(r4, r4, r0);
L_80A6856: cyc -= 2; r1 = 0x600E000u;
L_80A6858: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A685A: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
L_80A685C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A685E: cyc -= 2; r14 = 0x801C862u;
L_80A6860: cyc -= 2; { u32 t = r14 + 3650; r14 = 0x80A6863u; pc = t & ~1u; goto out; }
L_80A6862: cyc -= 2; r1 = 0x81284A8u;
L_80A6864: cyc -= 2; { u32 v = r5; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_80A6866: cyc -= 2; ADDS(r4, r0, r1);
L_80A6868: cyc -= 2; r0 = rd8(r4 + 0);
L_80A686A: cyc -= 2; r14 = 0x807B86Eu;
L_80A686C: cyc -= 2; { u32 t = r14 + 3130; r14 = 0x80A686Fu; pc = t & ~1u; goto out; }
L_80A686E: cyc -= 2; CMP(r0, 0x0u);
L_80A6870: cyc -= 2; if (fz) goto L_80A687A;
L_80A6872: cyc -= 2; r0 = ldr16(r4 + 6);
L_80A6874: cyc -= 2; r1 = 0x812873Cu;
L_80A6876: cyc -= 2; r14 = 0x805E87Au;
L_80A6878: cyc -= 2; { u32 t = r14 + 1658; r14 = 0x80A687Bu; pc = t & ~1u; goto out; }
L_80A687A: cyc -= 2; r0 = 0x3000F50u;
L_80A687C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A687E: cyc -= 2; w16(r0 + 24, r1);
L_80A6880: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A6882: cyc -= 2; w16(r0 + 26, r1);
L_80A6884: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9026(void)
{
    REGS();
    switch (pc) {
    case 0x80A68A4u: goto L_80A68A4;
    case 0x80A68A6u: goto L_80A68A6;
    case 0x80A68A8u: goto L_80A68A8;
    case 0x80A68AAu: goto L_80A68AA;
    case 0x80A68ACu: goto L_80A68AC;
    case 0x80A68AEu: goto L_80A68AE;
    case 0x80A68B0u: goto L_80A68B0;
    case 0x80A68B2u: goto L_80A68B2;
    case 0x80A68B4u: goto L_80A68B4;
    case 0x80A68B6u: goto L_80A68B6;
    case 0x80A68B8u: goto L_80A68B8;
    case 0x80A68BAu: goto L_80A68BA;
    case 0x80A68BCu: goto L_80A68BC;
    case 0x80A68BEu: goto L_80A68BE;
    case 0x80A68C0u: goto L_80A68C0;
    case 0x80A68C2u: goto L_80A68C2;
    case 0x80A68C4u: goto L_80A68C4;
    case 0x80A68C6u: goto L_80A68C6;
    case 0x80A68C8u: goto L_80A68C8;
    case 0x80A68CAu: goto L_80A68CA;
    case 0x80A68CCu: goto L_80A68CC;
    case 0x80A68CEu: goto L_80A68CE;
    case 0x80A68D0u: goto L_80A68D0;
    case 0x80A68D2u: goto L_80A68D2;
    case 0x80A68D4u: goto L_80A68D4;
    case 0x80A68D6u: goto L_80A68D6;
    case 0x80A68D8u: goto L_80A68D8;
    case 0x80A68DAu: goto L_80A68DA;
    case 0x80A68DCu: goto L_80A68DC;
    case 0x80A68DEu: goto L_80A68DE;
    case 0x80A68E0u: goto L_80A68E0;
    case 0x80A68E2u: goto L_80A68E2;
    case 0x80A68E4u: goto L_80A68E4;
    case 0x80A68E6u: goto L_80A68E6;
    case 0x80A68E8u: goto L_80A68E8;
    case 0x80A68EAu: goto L_80A68EA;
    case 0x80A68ECu: goto L_80A68EC;
    case 0x80A68EEu: goto L_80A68EE;
    case 0x80A68F0u: goto L_80A68F0;
    case 0x80A68F2u: goto L_80A68F2;
    case 0x80A68F4u: goto L_80A68F4;
    case 0x80A68F6u: goto L_80A68F6;
    case 0x80A68F8u: goto L_80A68F8;
    case 0x80A68FAu: goto L_80A68FA;
    case 0x80A68FCu: goto L_80A68FC;
    case 0x80A68FEu: goto L_80A68FE;
    case 0x80A6900u: goto L_80A6900;
    case 0x80A6902u: goto L_80A6902;
    case 0x80A6904u: goto L_80A6904;
    case 0x80A6906u: goto L_80A6906;
    default: goto bad;
    }
L_80A68A4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A68A6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A68A8: cyc -= 2; r4 = 0x200AF34u;
L_80A68AA: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A68AC: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A68AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A68B0: cyc -= 2; r14 = 0x801C8B4u;
L_80A68B2: cyc -= 2; { u32 t = r14 + 3508; r14 = 0x80A68B5u; pc = t & ~1u; goto out; }
L_80A68B4: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A68B6: cyc -= 2; SUBS(r2, r2, 0x34u);
L_80A68B8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A68BA: cyc -= 2; w8(r2 + 19, r0);
L_80A68BC: cyc -= 2; w8(r2 + 20, r0);
L_80A68BE: cyc -= 2; r0 = rd8(r5 + 0);
L_80A68C0: cyc -= 2; w16(r2 + 22, r0);
L_80A68C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A68C4: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80A68C6: cyc -= 2; w16(r2 + 28, r0);
L_80A68C8: cyc -= 2; r1 = rd8(r5 + 2);
L_80A68CA: cyc -= 2; SUBS(r0, r4, 0x4u);
L_80A68CC: cyc -= 2; w8(r0 + 0, r1);
L_80A68CE: cyc -= 2; r0 = rd8(r5 + 3);
L_80A68D0: cyc -= 2; w16(r2 + 24, r0);
L_80A68D2: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A68D4: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80A68D6: cyc -= 2; w16(r2 + 30, r0);
L_80A68D8: cyc -= 2; r1 = rd8(r5 + 5);
L_80A68DA: cyc -= 2; SUBS(r0, r4, 0x3u);
L_80A68DC: cyc -= 2; w8(r0 + 0, r1);
L_80A68DE: cyc -= 2; r0 = rd8(r5 + 6);
L_80A68E0: cyc -= 2; w16(r2 + 26, r0);
L_80A68E2: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A68E4: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80A68E6: cyc -= 2; w16(r2 + 32, r0);
L_80A68E8: cyc -= 2; r0 = rd8(r5 + 8);
L_80A68EA: cyc -= 2; SUBS(r4, r4, 0x2u);
L_80A68EC: cyc -= 2; w8(r4 + 0, r0);
L_80A68EE: cyc -= 2; ADDS(r5, r5, 0x9u);
L_80A68F0: cyc -= 2; r4 = 0x1u; NZ(r4);
L_80A68F2: cyc -= 2; SUBS(r4, 0u, r4);
L_80A68F4: cyc -= 2; r0 = rd8(r5 + 0);
L_80A68F6: cyc -= 2; r1 = rd8(r5 + 1);
L_80A68F8: cyc -= 2; r14 = 0x801C8FCu;
L_80A68FA: cyc -= 2; { u32 t = r14 + 424; r14 = 0x80A68FDu; pc = t & ~1u; goto out; }
L_80A68FC: cyc -= 2; ADDS(r5, r5, 0x2u);
L_80A68FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A6900: cyc -= 2; r0 = ldrsb(r5 + r0);
L_80A6902: cyc -= 2; CMP(r0, r4);
L_80A6904: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A68F4u; goto out; } goto L_80A68F4; }
L_80A6906: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6908u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9027(void)
{
    REGS();
    switch (pc) {
    case 0x80A690Cu: goto L_80A690C;
    case 0x80A690Eu: goto L_80A690E;
    case 0x80A6910u: goto L_80A6910;
    case 0x80A6912u: goto L_80A6912;
    case 0x80A6914u: goto L_80A6914;
    case 0x80A6916u: goto L_80A6916;
    default: goto bad;
    }
L_80A690C: cyc -= 2; r1 = 0x2000080u;
L_80A690E: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A6910: cyc -= 2; w8(r1 + 5, r0);
L_80A6912: cyc -= 2; w8(r1 + 6, r2);
L_80A6914: cyc -= 2; w8(r1 + 7, r2);
L_80A6916: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A6918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9028(void)
{
    REGS();
    switch (pc) {
    case 0x80A691Cu: goto L_80A691C;
    case 0x80A691Eu: goto L_80A691E;
    case 0x80A6920u: goto L_80A6920;
    case 0x80A6922u: goto L_80A6922;
    case 0x80A6924u: goto L_80A6924;
    case 0x80A6926u: goto L_80A6926;
    case 0x80A6928u: goto L_80A6928;
    default: goto bad;
    }
L_80A691C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A691E: cyc -= 2; r0 = 0x2032EC0u;
L_80A6920: cyc -= 2; r1 = 0xEDu; NZ(r1);
L_80A6922: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A6924: cyc -= 2; r14 = 0x801C928u;
L_80A6926: cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80A6929u; pc = t & ~1u; goto out; }
L_80A6928: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A692Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9029(void)
{
    REGS();
    switch (pc) {
    case 0x80A6930u: goto L_80A6930;
    case 0x80A6932u: goto L_80A6932;
    case 0x80A6934u: goto L_80A6934;
    case 0x80A6936u: goto L_80A6936;
    case 0x80A6938u: goto L_80A6938;
    case 0x80A693Au: goto L_80A693A;
    case 0x80A693Cu: goto L_80A693C;
    case 0x80A693Eu: goto L_80A693E;
    case 0x80A6940u: goto L_80A6940;
    case 0x80A6942u: goto L_80A6942;
    case 0x80A6944u: goto L_80A6944;
    case 0x80A6946u: goto L_80A6946;
    case 0x80A6948u: goto L_80A6948;
    case 0x80A694Au: goto L_80A694A;
    case 0x80A694Cu: goto L_80A694C;
    case 0x80A694Eu: goto L_80A694E;
    case 0x80A6950u: goto L_80A6950;
    case 0x80A6952u: goto L_80A6952;
    default: goto bad;
    }
L_80A6930: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A6932: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A6934: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A6936: cyc -= 2; r4 = 0x2032EC0u;
L_80A6938: cyc -= 2; r0 = rd8(r4 + 0);
L_80A693A: cyc -= 2; CMP(r0, 0x0u);
L_80A693C: cyc -= 2; if (!fz) { pc = 0x80A695Cu; goto out; }
L_80A693E: cyc -= 2; r1 = 0xEDu; NZ(r1);
L_80A6940: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A6942: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6944: cyc -= 2; r14 = 0x801C948u;
L_80A6946: cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80A6949u; pc = t & ~1u; goto out; }
L_80A6948: cyc -= 2; w8(r4 + 2, r5);
L_80A694A: cyc -= 2; w8(r4 + 3, r6);
L_80A694C: cyc -= 2; r0 = 0x3001000u;
L_80A694E: cyc -= 2; r0 = rd8(r0 + 4);
L_80A6950: cyc -= 2; w8(r4 + 7, r0);
L_80A6952: cyc -= 2; { pc = 0x80A6964u; goto out; }
    pc = 0x80A6954u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9030(void)
{
    REGS();
    switch (pc) {
    case 0x80A695Cu: goto L_80A695C;
    case 0x80A695Eu: goto L_80A695E;
    case 0x80A6960u: goto L_80A6960;
    case 0x80A6962u: goto L_80A6962;
    case 0x80A6964u: goto L_80A6964;
    case 0x80A6966u: goto L_80A6966;
    case 0x80A6968u: goto L_80A6968;
    case 0x80A696Au: goto L_80A696A;
    case 0x80A696Cu: goto L_80A696C;
    case 0x80A696Eu: goto L_80A696E;
    case 0x80A6970u: goto L_80A6970;
    case 0x80A6972u: goto L_80A6972;
    case 0x80A6974u: goto L_80A6974;
    case 0x80A6976u: goto L_80A6976;
    case 0x80A6978u: goto L_80A6978;
    case 0x80A697Au: goto L_80A697A;
    case 0x80A697Cu: goto L_80A697C;
    case 0x80A697Eu: goto L_80A697E;
    case 0x80A6980u: goto L_80A6980;
    case 0x80A6982u: goto L_80A6982;
    case 0x80A6984u: goto L_80A6984;
    case 0x80A6986u: goto L_80A6986;
    case 0x80A6988u: goto L_80A6988;
    default: goto bad;
    }
L_80A695C: cyc -= 2; w8(r4 + 4, r5);
L_80A695E: cyc -= 2; w8(r4 + 5, r6);
L_80A6960: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A6962: cyc -= 2; w8(r4 + 0, r0);
L_80A6964: cyc -= 2; r1 = 0x2032EC0u;
L_80A6966: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A6968: cyc -= 2; w8(r1 + 6, r0);
L_80A696A: cyc -= 2; r0 = 0xFFFFu;
L_80A696C: cyc -= 2; w16(r1 + 8, r0);
L_80A696E: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A6970: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A6972: cyc -= 2; w16(r1 + 10, r0);
L_80A6974: cyc -= 2; r1 = 0x3001000u;
L_80A6976: cyc -= 2; r0 = 0x7u; NZ(r0);
L_80A6978: cyc -= 2; w8(r1 + 4, r0);
L_80A697A: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A697C: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80A697E: cyc -= 2; r14 = 0x804F982u;
L_80A6980: cyc -= 2; { u32 t = r14 + 782; r14 = 0x80A6983u; pc = t & ~1u; goto out; }
L_80A6982: cyc -= 2; r0 = 0x2018EB0u;
L_80A6984: cyc -= 2; w8(r0 + 0, r4);
L_80A6986: cyc -= 2; w8(r0 + 1, r4);
L_80A6988: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A698Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9031(void)
{
    REGS();
    switch (pc) {
    case 0x80A699Cu: goto L_80A699C;
    case 0x80A699Eu: goto L_80A699E;
    case 0x80A69A0u: goto L_80A69A0;
    case 0x80A69A2u: goto L_80A69A2;
    case 0x80A69A4u: goto L_80A69A4;
    case 0x80A69A6u: goto L_80A69A6;
    case 0x80A69A8u: goto L_80A69A8;
    case 0x80A69AAu: goto L_80A69AA;
    default: goto bad;
    }
L_80A699C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A699E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A69A0: cyc -= 2; r3 = 0x2032EC0u;
L_80A69A2: cyc -= 2; r0 = rd8(r3 + 0);
L_80A69A4: cyc -= 2; CMP(r0, 0x0u);
L_80A69A6: cyc -= 2; if (!fz) { pc = 0x80A69B0u; goto out; }
L_80A69A8: cyc -= 2; w8(r3 + 14, r2);
L_80A69AA: cyc -= 2; { pc = 0x80A69B2u; goto out; }
    pc = 0x80A69ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9032(void)
{
    REGS();
    switch (pc) {
    case 0x80A69B0u: goto L_80A69B0;
    case 0x80A69B2u: goto L_80A69B2;
    case 0x80A69B4u: goto L_80A69B4;
    case 0x80A69B6u: goto L_80A69B6;
    case 0x80A69B8u: goto L_80A69B8;
    default: goto bad;
    }
L_80A69B0: cyc -= 2; w8(r3 + 15, r2);
L_80A69B2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A69B4: cyc -= 2; r14 = 0x80A59B8u;
L_80A69B6: cyc -= 2; { u32 t = r14 + 3960; r14 = 0x80A69B9u; pc = t & ~1u; goto out; }
L_80A69B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A69BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9033(void)
{
    REGS();
    switch (pc) {
    case 0x80A69BCu: goto L_80A69BC;
    case 0x80A69BEu: goto L_80A69BE;
    case 0x80A69C0u: goto L_80A69C0;
    case 0x80A69C2u: goto L_80A69C2;
    case 0x80A69C4u: goto L_80A69C4;
    case 0x80A69C6u: goto L_80A69C6;
    case 0x80A69C8u: goto L_80A69C8;
    case 0x80A69CAu: goto L_80A69CA;
    case 0x80A69CCu: goto L_80A69CC;
    default: goto bad;
    }
L_80A69BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A69BE: cyc -= 2; ADDS(r4, r2, 0x0u);
L_80A69C0: cyc -= 2; ADDS(r5, r3, 0x0u);
L_80A69C2: cyc -= 2; r14 = 0x80A59C6u;
L_80A69C4: cyc -= 2; { u32 t = r14 + 3946; r14 = 0x80A69C7u; pc = t & ~1u; goto out; }
L_80A69C6: cyc -= 2; r0 = 0x2032EC0u;
L_80A69C8: cyc -= 2; w16(r0 + 8, r4);
L_80A69CA: cyc -= 2; w16(r0 + 10, r5);
L_80A69CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A69CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9034(void)
{
    REGS();
    switch (pc) {
    case 0x80A69D4u: goto L_80A69D4;
    case 0x80A69D6u: goto L_80A69D6;
    case 0x80A69D8u: goto L_80A69D8;
    case 0x80A69DAu: goto L_80A69DA;
    case 0x80A69DCu: goto L_80A69DC;
    case 0x80A69DEu: goto L_80A69DE;
    case 0x80A69E0u: goto L_80A69E0;
    case 0x80A69E2u: goto L_80A69E2;
    case 0x80A69E4u: goto L_80A69E4;
    default: goto bad;
    }
L_80A69D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A69D6: cyc -= 2; r1 = 0x2032EC0u;
L_80A69D8: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A69DA: cyc -= 2; w8(r1 + 0, r0);
L_80A69DC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80A69DE: cyc -= 2; r1 = 0x20u; NZ(r1);
L_80A69E0: cyc -= 2; r14 = 0x804F9E4u;
L_80A69E2: cyc -= 2; { u32 t = r14 + 684; r14 = 0x80A69E5u; pc = t & ~1u; goto out; }
L_80A69E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A69E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9035(void)
{
    REGS();
    switch (pc) {
    case 0x80A69ECu: goto L_80A69EC;
    case 0x80A69EEu: goto L_80A69EE;
    case 0x80A69F0u: goto L_80A69F0;
    case 0x80A69F2u: goto L_80A69F2;
    case 0x80A69F4u: goto L_80A69F4;
    case 0x80A69F6u: goto L_80A69F6;
    case 0x80A69F8u: goto L_80A69F8;
    case 0x80A69FAu: goto L_80A69FA;
    case 0x80A69FCu: goto L_80A69FC;
    case 0x80A69FEu: goto L_80A69FE;
    case 0x80A6A00u: goto L_80A6A00;
    case 0x80A6A02u: goto L_80A6A02;
    case 0x80A6A04u: goto L_80A6A04;
    case 0x80A6A06u: goto L_80A6A06;
    case 0x80A6A08u: goto L_80A6A08;
    case 0x80A6A0Au: goto L_80A6A0A;
    case 0x80A6A0Cu: goto L_80A6A0C;
    default: goto bad;
    }
L_80A69EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A69EE: cyc -= 2; CMP(r0, 0x0u);
L_80A69F0: cyc -= 2; if (fz) goto L_80A69F6;
L_80A69F2: cyc -= 2; r14 = 0x807F9F6u;
L_80A69F4: cyc -= 2; { u32 t = r14 + 2090; r14 = 0x80A69F7u; pc = t & ~1u; goto out; }
L_80A69F6: cyc -= 2; r14 = 0x805D9FAu;
L_80A69F8: cyc -= 2; { u32 t = r14 + 2346; r14 = 0x80A69FBu; pc = t & ~1u; goto out; }
L_80A69FA: cyc -= 2; r14 = 0x805D9FEu;
L_80A69FC: cyc -= 2; { u32 t = r14 + 2558; r14 = 0x80A69FFu; pc = t & ~1u; goto out; }
L_80A69FE: cyc -= 2; r14 = 0x805DA02u;
L_80A6A00: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x80A6A03u; pc = t & ~1u; goto out; }
L_80A6A02: cyc -= 2; r0 = 0x3001000u;
L_80A6A04: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A6A06: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A6A08: cyc -= 2; w8(r0 + 3, r1);
L_80A6A0A: cyc -= 2; w8(r0 + 4, r2);
L_80A6A0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6A0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9036(void)
{
    REGS();
    switch (pc) {
    case 0x80A6A14u: goto L_80A6A14;
    case 0x80A6A16u: goto L_80A6A16;
    case 0x80A6A18u: goto L_80A6A18;
    case 0x80A6A1Au: goto L_80A6A1A;
    case 0x80A6A1Cu: goto L_80A6A1C;
    case 0x80A6A1Eu: goto L_80A6A1E;
    case 0x80A6A20u: goto L_80A6A20;
    case 0x80A6A22u: goto L_80A6A22;
    case 0x80A6A24u: goto L_80A6A24;
    case 0x80A6A26u: goto L_80A6A26;
    case 0x80A6A28u: goto L_80A6A28;
    case 0x80A6A2Au: goto L_80A6A2A;
    case 0x80A6A2Cu: goto L_80A6A2C;
    case 0x80A6A2Eu: goto L_80A6A2E;
    case 0x80A6A30u: goto L_80A6A30;
    case 0x80A6A32u: goto L_80A6A32;
    case 0x80A6A34u: goto L_80A6A34;
    case 0x80A6A36u: goto L_80A6A36;
    case 0x80A6A38u: goto L_80A6A38;
    case 0x80A6A3Au: goto L_80A6A3A;
    case 0x80A6A3Cu: goto L_80A6A3C;
    case 0x80A6A3Eu: goto L_80A6A3E;
    default: goto bad;
    }
L_80A6A14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A6A16: cyc -= 2; r0 = 0x2032EC0u;
L_80A6A18: cyc -= 2; r1 = rd8(r0 + 0);
L_80A6A1A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A6A1C: cyc -= 2; CMP(r1, 0x2u);
L_80A6A1E: cyc -= 2; if (fc && !fz) goto L_80A6A30;
L_80A6A20: cyc -= 2; r3 = rd8(r2 + 4);
L_80A6A22: cyc -= 2; CMP(r3, 0x0u);
L_80A6A24: cyc -= 2; if (fz) goto L_80A6A30;
L_80A6A26: cyc -= 2; r0 = rd8(r2 + 5);
L_80A6A28: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A6A2A: cyc -= 2; w8(r2 + 3, r0);
L_80A6A2C: cyc -= 2; w8(r2 + 2, r3);
L_80A6A2E: cyc -= 2; w8(r2 + 4, r1);
L_80A6A30: cyc -= 2; r0 = 0x8128754u;
L_80A6A32: cyc -= 2; r1 = rd8(r2 + 0);
L_80A6A34: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A6A36: cyc -= 2; ADDS(r1, r1, r0);
L_80A6A38: cyc -= 2; r0 = ldr32(r1 + 0);
L_80A6A3A: cyc -= 2; r14 = 0x8000A3Eu;
L_80A6A3C: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A6A3Fu; pc = t & ~1u; goto out; }
L_80A6A3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9037(void)
{
    REGS();
    switch (pc) {
    case 0x80A6A48u: goto L_80A6A48;
    case 0x80A6A4Au: goto L_80A6A4A;
    case 0x80A6A4Cu: goto L_80A6A4C;
    case 0x80A6A4Eu: goto L_80A6A4E;
    case 0x80A6A50u: goto L_80A6A50;
    case 0x80A6A52u: goto L_80A6A52;
    case 0x80A6A54u: goto L_80A6A54;
    case 0x80A6A56u: goto L_80A6A56;
    case 0x80A6A58u: goto L_80A6A58;
    case 0x80A6A5Au: goto L_80A6A5A;
    case 0x80A6A5Cu: goto L_80A6A5C;
    case 0x80A6A5Eu: goto L_80A6A5E;
    case 0x80A6A60u: goto L_80A6A60;
    case 0x80A6A62u: goto L_80A6A62;
    case 0x80A6A64u: goto L_80A6A64;
    case 0x80A6A66u: goto L_80A6A66;
    case 0x80A6A68u: goto L_80A6A68;
    case 0x80A6A6Au: goto L_80A6A6A;
    case 0x80A6A6Cu: goto L_80A6A6C;
    case 0x80A6A6Eu: goto L_80A6A6E;
    case 0x80A6A70u: goto L_80A6A70;
    case 0x80A6A72u: goto L_80A6A72;
    case 0x80A6A74u: goto L_80A6A74;
    case 0x80A6A76u: goto L_80A6A76;
    case 0x80A6A78u: goto L_80A6A78;
    case 0x80A6A7Au: goto L_80A6A7A;
    case 0x80A6A7Cu: goto L_80A6A7C;
    case 0x80A6A7Eu: goto L_80A6A7E;
    case 0x80A6A80u: goto L_80A6A80;
    case 0x80A6A82u: goto L_80A6A82;
    case 0x80A6A84u: goto L_80A6A84;
    case 0x80A6A86u: goto L_80A6A86;
    case 0x80A6A88u: goto L_80A6A88;
    case 0x80A6A8Au: goto L_80A6A8A;
    case 0x80A6A8Cu: goto L_80A6A8C;
    case 0x80A6A8Eu: goto L_80A6A8E;
    case 0x80A6A90u: goto L_80A6A90;
    case 0x80A6A92u: goto L_80A6A92;
    case 0x80A6A94u: goto L_80A6A94;
    case 0x80A6A96u: goto L_80A6A96;
    case 0x80A6A98u: goto L_80A6A98;
    case 0x80A6A9Au: goto L_80A6A9A;
    case 0x80A6A9Cu: goto L_80A6A9C;
    case 0x80A6A9Eu: goto L_80A6A9E;
    case 0x80A6AA0u: goto L_80A6AA0;
    case 0x80A6AA2u: goto L_80A6AA2;
    case 0x80A6AA4u: goto L_80A6AA4;
    case 0x80A6AA6u: goto L_80A6AA6;
    case 0x80A6AA8u: goto L_80A6AA8;
    case 0x80A6AAAu: goto L_80A6AAA;
    case 0x80A6AACu: goto L_80A6AAC;
    case 0x80A6AAEu: goto L_80A6AAE;
    case 0x80A6AB0u: goto L_80A6AB0;
    case 0x80A6AB2u: goto L_80A6AB2;
    case 0x80A6AB4u: goto L_80A6AB4;
    case 0x80A6AB6u: goto L_80A6AB6;
    case 0x80A6AB8u: goto L_80A6AB8;
    case 0x80A6ABAu: goto L_80A6ABA;
    case 0x80A6ABCu: goto L_80A6ABC;
    case 0x80A6ABEu: goto L_80A6ABE;
    case 0x80A6AC0u: goto L_80A6AC0;
    case 0x80A6AC2u: goto L_80A6AC2;
    case 0x80A6AC4u: goto L_80A6AC4;
    case 0x80A6AC6u: goto L_80A6AC6;
    case 0x80A6AC8u: goto L_80A6AC8;
    case 0x80A6ACAu: goto L_80A6ACA;
    case 0x80A6ACCu: goto L_80A6ACC;
    case 0x80A6ACEu: goto L_80A6ACE;
    case 0x80A6AD0u: goto L_80A6AD0;
    case 0x80A6AD2u: goto L_80A6AD2;
    case 0x80A6AD4u: goto L_80A6AD4;
    case 0x80A6AD6u: goto L_80A6AD6;
    case 0x80A6AD8u: goto L_80A6AD8;
    case 0x80A6ADAu: goto L_80A6ADA;
    case 0x80A6ADCu: goto L_80A6ADC;
    default: goto bad;
    }
L_80A6A48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A6A4A: cyc -= 2; r0 = 0x3000FD0u;
L_80A6A4C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6A4E: cyc -= 2; CMP(r0, 0x0u);
L_80A6A50: cyc -= 2; if (!fz) goto L_80A6ADC;
L_80A6A52: cyc -= 2; r0 = 0x3000F50u;
L_80A6A54: cyc -= 2; r1 = 0x3001020u;
L_80A6A56: cyc -= 2; r2 = 0x7Cu; NZ(r2);
L_80A6A58: cyc -= 2; r14 = 0x801CA5Cu;
L_80A6A5A: cyc -= 2; { u32 t = r14 + 3144; r14 = 0x80A6A5Du; pc = t & ~1u; goto out; }
L_80A6A5C: cyc -= 2; r0 = 0x20176A0u;
L_80A6A5E: cyc -= 2; r1 = 0x2024090u;
L_80A6A60: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A6A62: cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
L_80A6A64: cyc -= 2; r14 = 0x801CA68u;
L_80A6A66: cyc -= 2; { u32 t = r14 + 3132; r14 = 0x80A6A69u; pc = t & ~1u; goto out; }
L_80A6A68: cyc -= 2; r0 = 0x2024490u;
L_80A6A6A: cyc -= 2; r4 = 0x2032F14u;
L_80A6A6C: cyc -= 2; r2 = 0x85u; NZ(r2);
L_80A6A6E: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A6A70: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A6A72: cyc -= 2; r14 = 0x801CA76u;
L_80A6A74: cyc -= 2; { u32 t = r14 + 3118; r14 = 0x80A6A77u; pc = t & ~1u; goto out; }
L_80A6A76: cyc -= 2; r0 = 0x2001A00u;
L_80A6A78: cyc -= 2; r2 = 0x85u; NZ(r2);
L_80A6A7A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A6A7C: cyc -= 2; ADDS(r1, r4, r2);
L_80A6A7E: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80A6A80: cyc -= 2; r14 = 0x801CA84u;
L_80A6A82: cyc -= 2; { u32 t = r14 + 3104; r14 = 0x80A6A85u; pc = t & ~1u; goto out; }
L_80A6A84: cyc -= 2; r0 = 0x3000BF0u;
L_80A6A86: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A6A88: cyc -= 2; SUBS(r1, r1, 0x38u);
L_80A6A8A: cyc -= 2; r2 = 0x38u; NZ(r2);
L_80A6A8C: cyc -= 2; r14 = 0x801CA90u;
L_80A6A8E: cyc -= 2; { u32 t = r14 + 3092; r14 = 0x80A6A91u; pc = t & ~1u; goto out; }
L_80A6A90: cyc -= 2; r0 = 0x3000420u;
L_80A6A92: cyc -= 2; r2 = 0x95u; NZ(r2);
L_80A6A94: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A6A96: cyc -= 2; ADDS(r1, r4, r2);
L_80A6A98: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A6A9A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A6A9C: cyc -= 2; r14 = 0x801CAA0u;
L_80A6A9E: cyc -= 2; { u32 t = r14 + 3076; r14 = 0x80A6AA1u; pc = t & ~1u; goto out; }
L_80A6AA0: cyc -= 2; r0 = 0x2033280u;
L_80A6AA2: cyc -= 2; r2 = 0xD5u; NZ(r2);
L_80A6AA4: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A6AA6: cyc -= 2; ADDS(r1, r4, r2);
L_80A6AA8: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80A6AAA: cyc -= 2; r14 = 0x801CAAEu;
L_80A6AAC: cyc -= 2; { u32 t = r14 + 3062; r14 = 0x80A6AAFu; pc = t & ~1u; goto out; }
L_80A6AAE: cyc -= 2; r14 = 0x805DAB2u;
L_80A6AB0: cyc -= 2; { u32 t = r14 + 2350; r14 = 0x80A6AB3u; pc = t & ~1u; goto out; }
L_80A6AB2: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A6AB4: cyc -= 2; SUBS(r1, r1, 0x54u);
L_80A6AB6: cyc -= 2; r0 = 0x30010A0u;
L_80A6AB8: cyc -= 2; ADDS(r0, r0, 0x2Fu);
L_80A6ABA: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6ABC: cyc -= 2; w8(r1 + 13, r0);
L_80A6ABE: cyc -= 2; r0 = 0x3003F80u;
L_80A6AC0: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_80A6AC2: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6AC4: cyc -= 2; w8(r1 + 12, r0);
L_80A6AC6: cyc -= 2; r0 = 0x2017654u;
L_80A6AC8: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A6ACA: cyc -= 2; w32(r1 + 16, r0);
L_80A6ACC: cyc -= 2; r0 = 0x2025EB0u;
L_80A6ACE: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A6AD0: cyc -= 2; w32(r1 + 20, r0);
L_80A6AD2: cyc -= 2; r0 = 0x200B650u;
L_80A6AD4: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A6AD6: cyc -= 2; w32(r1 + 24, r0);
L_80A6AD8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A6ADA: cyc -= 2; w8(r1 + 0, r0);
L_80A6ADC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9038(void)
{
    REGS();
    switch (pc) {
    case 0x80A6B20u: goto L_80A6B20;
    case 0x80A6B22u: goto L_80A6B22;
    case 0x80A6B24u: goto L_80A6B24;
    case 0x80A6B26u: goto L_80A6B26;
    case 0x80A6B28u: goto L_80A6B28;
    case 0x80A6B2Au: goto L_80A6B2A;
    case 0x80A6B2Cu: goto L_80A6B2C;
    case 0x80A6B2Eu: goto L_80A6B2E;
    case 0x80A6B30u: goto L_80A6B30;
    case 0x80A6B32u: goto L_80A6B32;
    case 0x80A6B34u: goto L_80A6B34;
    case 0x80A6B36u: goto L_80A6B36;
    case 0x80A6B38u: goto L_80A6B38;
    case 0x80A6B3Au: goto L_80A6B3A;
    case 0x80A6B3Cu: goto L_80A6B3C;
    case 0x80A6B3Eu: goto L_80A6B3E;
    case 0x80A6B40u: goto L_80A6B40;
    case 0x80A6B42u: goto L_80A6B42;
    case 0x80A6B44u: goto L_80A6B44;
    case 0x80A6B46u: goto L_80A6B46;
    case 0x80A6B48u: goto L_80A6B48;
    case 0x80A6B4Au: goto L_80A6B4A;
    case 0x80A6B4Cu: goto L_80A6B4C;
    case 0x80A6B4Eu: goto L_80A6B4E;
    case 0x80A6B50u: goto L_80A6B50;
    case 0x80A6B52u: goto L_80A6B52;
    case 0x80A6B54u: goto L_80A6B54;
    case 0x80A6B56u: goto L_80A6B56;
    case 0x80A6B58u: goto L_80A6B58;
    case 0x80A6B5Au: goto L_80A6B5A;
    case 0x80A6B5Cu: goto L_80A6B5C;
    case 0x80A6B5Eu: goto L_80A6B5E;
    case 0x80A6B60u: goto L_80A6B60;
    case 0x80A6B62u: goto L_80A6B62;
    case 0x80A6B64u: goto L_80A6B64;
    case 0x80A6B66u: goto L_80A6B66;
    case 0x80A6B68u: goto L_80A6B68;
    case 0x80A6B6Au: goto L_80A6B6A;
    case 0x80A6B6Cu: goto L_80A6B6C;
    case 0x80A6B6Eu: goto L_80A6B6E;
    case 0x80A6B70u: goto L_80A6B70;
    case 0x80A6B72u: goto L_80A6B72;
    case 0x80A6B74u: goto L_80A6B74;
    case 0x80A6B76u: goto L_80A6B76;
    case 0x80A6B78u: goto L_80A6B78;
    case 0x80A6B7Au: goto L_80A6B7A;
    case 0x80A6B7Cu: goto L_80A6B7C;
    default: goto bad;
    }
L_80A6B20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A6B22: cyc -= 2; r0 = 0x3000FD0u;
L_80A6B24: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6B26: cyc -= 2; CMP(r0, 0x0u);
L_80A6B28: cyc -= 2; if (!fz) goto L_80A6B7C;
L_80A6B2A: cyc -= 2; r14 = 0x805DB2Eu;
L_80A6B2C: cyc -= 2; { u32 t = r14 + 2038; r14 = 0x80A6B2Fu; pc = t & ~1u; goto out; }
L_80A6B2E: cyc -= 2; r0 = 0x2000080u;
L_80A6B30: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80A6B32: cyc -= 2; r14 = 0x801CB36u;
L_80A6B34: cyc -= 2; { u32 t = r14 + 2866; r14 = 0x80A6B37u; pc = t & ~1u; goto out; }
L_80A6B36: cyc -= 2; r0 = 0x3000BF0u;
L_80A6B38: cyc -= 2; r1 = 0x38u; NZ(r1);
L_80A6B3A: cyc -= 2; r14 = 0x801CB3Eu;
L_80A6B3C: cyc -= 2; { u32 t = r14 + 2858; r14 = 0x80A6B3Fu; pc = t & ~1u; goto out; }
L_80A6B3E: cyc -= 2; r0 = 0x3000420u;
L_80A6B40: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A6B42: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A6B44: cyc -= 2; r14 = 0x801CB48u;
L_80A6B46: cyc -= 2; { u32 t = r14 + 2848; r14 = 0x80A6B49u; pc = t & ~1u; goto out; }
L_80A6B48: cyc -= 2; r4 = 0x2033280u;
L_80A6B4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6B4C: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A6B4E: cyc -= 2; r14 = 0x801CB52u;
L_80A6B50: cyc -= 2; { u32 t = r14 + 2838; r14 = 0x80A6B53u; pc = t & ~1u; goto out; }
L_80A6B52: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A6B54: cyc -= 2; w8(r4 + 8, r0);
L_80A6B56: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A6B58: cyc -= 2; r14 = 0x801CB5Cu;
L_80A6B5A: cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80A6B5Du; pc = t & ~1u; goto out; }
L_80A6B5C: cyc -= 2; r14 = 0x8055B60u;
L_80A6B5E: cyc -= 2; { u32 t = r14 + 1080; r14 = 0x80A6B61u; pc = t & ~1u; goto out; }
L_80A6B60: cyc -= 2; r14 = 0x80ACB64u;
L_80A6B62: cyc -= 2; { u32 t = r14 + 2416; r14 = 0x80A6B65u; pc = t & ~1u; goto out; }
L_80A6B64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A6B66: cyc -= 2; r14 = 0x801CB6Au;
L_80A6B68: cyc -= 2; { u32 t = r14 + 1142; r14 = 0x80A6B6Bu; pc = t & ~1u; goto out; }
L_80A6B6A: cyc -= 2; r0 = 0x2024490u;
L_80A6B6C: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A6B6E: cyc -= 2; w8(r0 + 0, r2);
L_80A6B70: cyc -= 2; r1 = 0x2032EC0u;
L_80A6B72: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A6B74: cyc -= 2; w8(r1 + 0, r0);
L_80A6B76: cyc -= 2; r0 = 0x30010A0u;
L_80A6B78: cyc -= 2; ADDS(r0, r0, 0x30u);
L_80A6B7A: cyc -= 2; w8(r0 + 0, r2);
L_80A6B7C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6B7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9039(void)
{
    REGS();
    switch (pc) {
    case 0x80A6BA0u: goto L_80A6BA0;
    case 0x80A6BA2u: goto L_80A6BA2;
    case 0x80A6BA4u: goto L_80A6BA4;
    case 0x80A6BA6u: goto L_80A6BA6;
    case 0x80A6BA8u: goto L_80A6BA8;
    case 0x80A6BAAu: goto L_80A6BAA;
    case 0x80A6BACu: goto L_80A6BAC;
    case 0x80A6BAEu: goto L_80A6BAE;
    case 0x80A6BB0u: goto L_80A6BB0;
    case 0x80A6BB2u: goto L_80A6BB2;
    case 0x80A6BB4u: goto L_80A6BB4;
    case 0x80A6BB6u: goto L_80A6BB6;
    case 0x80A6BB8u: goto L_80A6BB8;
    case 0x80A6BBAu: goto L_80A6BBA;
    case 0x80A6BBCu: goto L_80A6BBC;
    case 0x80A6BBEu: goto L_80A6BBE;
    case 0x80A6BC0u: goto L_80A6BC0;
    case 0x80A6BC2u: goto L_80A6BC2;
    case 0x80A6BC4u: goto L_80A6BC4;
    case 0x80A6BC6u: goto L_80A6BC6;
    case 0x80A6BC8u: goto L_80A6BC8;
    case 0x80A6BCAu: goto L_80A6BCA;
    case 0x80A6BCCu: goto L_80A6BCC;
    case 0x80A6BCEu: goto L_80A6BCE;
    case 0x80A6BD0u: goto L_80A6BD0;
    case 0x80A6BD2u: goto L_80A6BD2;
    case 0x80A6BD4u: goto L_80A6BD4;
    case 0x80A6BD6u: goto L_80A6BD6;
    case 0x80A6BD8u: goto L_80A6BD8;
    case 0x80A6BDAu: goto L_80A6BDA;
    case 0x80A6BDCu: goto L_80A6BDC;
    case 0x80A6BDEu: goto L_80A6BDE;
    case 0x80A6BE0u: goto L_80A6BE0;
    case 0x80A6BE2u: goto L_80A6BE2;
    case 0x80A6BE4u: goto L_80A6BE4;
    case 0x80A6BE6u: goto L_80A6BE6;
    case 0x80A6BE8u: goto L_80A6BE8;
    case 0x80A6BEAu: goto L_80A6BEA;
    case 0x80A6BECu: goto L_80A6BEC;
    case 0x80A6BEEu: goto L_80A6BEE;
    case 0x80A6BF0u: goto L_80A6BF0;
    case 0x80A6BF2u: goto L_80A6BF2;
    case 0x80A6BF4u: goto L_80A6BF4;
    case 0x80A6BF6u: goto L_80A6BF6;
    case 0x80A6BF8u: goto L_80A6BF8;
    case 0x80A6BFAu: goto L_80A6BFA;
    case 0x80A6BFCu: goto L_80A6BFC;
    case 0x80A6BFEu: goto L_80A6BFE;
    case 0x80A6C00u: goto L_80A6C00;
    case 0x80A6C02u: goto L_80A6C02;
    case 0x80A6C04u: goto L_80A6C04;
    case 0x80A6C06u: goto L_80A6C06;
    case 0x80A6C08u: goto L_80A6C08;
    case 0x80A6C0Au: goto L_80A6C0A;
    case 0x80A6C0Cu: goto L_80A6C0C;
    case 0x80A6C0Eu: goto L_80A6C0E;
    case 0x80A6C10u: goto L_80A6C10;
    case 0x80A6C12u: goto L_80A6C12;
    case 0x80A6C14u: goto L_80A6C14;
    case 0x80A6C16u: goto L_80A6C16;
    case 0x80A6C18u: goto L_80A6C18;
    case 0x80A6C1Au: goto L_80A6C1A;
    case 0x80A6C1Cu: goto L_80A6C1C;
    case 0x80A6C1Eu: goto L_80A6C1E;
    case 0x80A6C20u: goto L_80A6C20;
    case 0x80A6C22u: goto L_80A6C22;
    case 0x80A6C24u: goto L_80A6C24;
    case 0x80A6C26u: goto L_80A6C26;
    case 0x80A6C28u: goto L_80A6C28;
    case 0x80A6C2Au: goto L_80A6C2A;
    case 0x80A6C2Cu: goto L_80A6C2C;
    case 0x80A6C2Eu: goto L_80A6C2E;
    case 0x80A6C30u: goto L_80A6C30;
    case 0x80A6C32u: goto L_80A6C32;
    case 0x80A6C34u: goto L_80A6C34;
    case 0x80A6C36u: goto L_80A6C36;
    case 0x80A6C38u: goto L_80A6C38;
    case 0x80A6C3Au: goto L_80A6C3A;
    case 0x80A6C3Cu: goto L_80A6C3C;
    case 0x80A6C3Eu: goto L_80A6C3E;
    case 0x80A6C40u: goto L_80A6C40;
    case 0x80A6C42u: goto L_80A6C42;
    case 0x80A6C44u: goto L_80A6C44;
    case 0x80A6C46u: goto L_80A6C46;
    case 0x80A6C48u: goto L_80A6C48;
    case 0x80A6C4Au: goto L_80A6C4A;
    case 0x80A6C4Cu: goto L_80A6C4C;
    case 0x80A6C4Eu: goto L_80A6C4E;
    case 0x80A6C50u: goto L_80A6C50;
    case 0x80A6C52u: goto L_80A6C52;
    case 0x80A6C54u: goto L_80A6C54;
    case 0x80A6C56u: goto L_80A6C56;
    case 0x80A6C58u: goto L_80A6C58;
    case 0x80A6C5Au: goto L_80A6C5A;
    case 0x80A6C5Cu: goto L_80A6C5C;
    default: goto bad;
    }
L_80A6BA0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A6BA2: cyc -= 2; r0 = 0x3000FD0u;
L_80A6BA4: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6BA6: cyc -= 2; CMP(r0, 0x0u);
L_80A6BA8: cyc -= 2; if (fz) goto L_80A6BAC;
L_80A6BAA: cyc -= 2; { pc = 0x80A6CB4u; goto out; }
L_80A6BAC: cyc -= 2; r14 = 0x805DBB0u;
L_80A6BAE: cyc -= 2; { u32 t = r14 + 1908; r14 = 0x80A6BB1u; pc = t & ~1u; goto out; }
L_80A6BB0: cyc -= 2; r14 = 0x805DBB4u;
L_80A6BB2: cyc -= 2; { u32 t = r14 + 2120; r14 = 0x80A6BB5u; pc = t & ~1u; goto out; }
L_80A6BB4: cyc -= 2; r1 = 0x2017654u;
L_80A6BB6: cyc -= 2; r5 = 0x2032EC0u;
L_80A6BB8: cyc -= 2; r0 = ldr32(r5 + 16);
L_80A6BBA: cyc -= 2; w32(r1 + 0, r0);
L_80A6BBC: cyc -= 2; r0 = 0x3003F80u;
L_80A6BBE: cyc -= 2; r1 = rd8(r5 + 12);
L_80A6BC0: cyc -= 2; ADDS(r0, r0, 0x8Bu);
L_80A6BC2: cyc -= 2; w8(r0 + 0, r1);
L_80A6BC4: cyc -= 2; r1 = 0x2025EB0u;
L_80A6BC6: cyc -= 2; r0 = ldr32(r5 + 20);
L_80A6BC8: cyc -= 2; w32(r1 + 0, r0);
L_80A6BCA: cyc -= 2; r1 = 0x200B650u;
L_80A6BCC: cyc -= 2; r0 = ldr32(r5 + 24);
L_80A6BCE: cyc -= 2; w32(r1 + 0, r0);
L_80A6BD0: cyc -= 2; r1 = 0xEAu; NZ(r1);
L_80A6BD2: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A6BD4: cyc -= 2; ADDS(r0, r5, r1);
L_80A6BD6: cyc -= 2; r1 = 0x2033280u;
L_80A6BD8: cyc -= 2; r2 = 0xCu; NZ(r2);
L_80A6BDA: cyc -= 2; r14 = 0x801CBDEu;
L_80A6BDC: cyc -= 2; { u32 t = r14 + 2758; r14 = 0x80A6BDFu; pc = t & ~1u; goto out; }
L_80A6BDE: cyc -= 2; r1 = 0xAAu; NZ(r1);
L_80A6BE0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A6BE2: cyc -= 2; ADDS(r0, r5, r1);
L_80A6BE4: cyc -= 2; r1 = 0x3000420u;
L_80A6BE6: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A6BE8: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_80A6BEA: cyc -= 2; r14 = 0x801CBEEu;
L_80A6BEC: cyc -= 2; { u32 t = r14 + 2742; r14 = 0x80A6BEFu; pc = t & ~1u; goto out; }
L_80A6BEE: cyc -= 2; r1 = 0x9Au; NZ(r1);
L_80A6BF0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A6BF2: cyc -= 2; ADDS(r0, r5, r1);
L_80A6BF4: cyc -= 2; r1 = 0x2001A00u;
L_80A6BF6: cyc -= 2; r2 = 0x40u; NZ(r2);
L_80A6BF8: cyc -= 2; r14 = 0x801CBFCu;
L_80A6BFA: cyc -= 2; { u32 t = r14 + 2728; r14 = 0x80A6BFDu; pc = t & ~1u; goto out; }
L_80A6BFC: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6BFE: cyc -= 2; ADDS(r0, r0, 0x54u);
L_80A6C00: cyc -= 2; r1 = 0x2024490u;
L_80A6C02: cyc -= 2; r2 = 0x85u; NZ(r2);
L_80A6C04: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A6C06: cyc -= 2; r14 = 0x801CC0Au;
L_80A6C08: cyc -= 2; { u32 t = r14 + 2714; r14 = 0x80A6C0Bu; pc = t & ~1u; goto out; }
L_80A6C0A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6C0C: cyc -= 2; ADDS(r0, r0, 0x1Cu);
L_80A6C0E: cyc -= 2; r4 = 0x3000BF0u;
L_80A6C10: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A6C12: cyc -= 2; r2 = 0x38u; NZ(r2);
L_80A6C14: cyc -= 2; r14 = 0x801CC18u;
L_80A6C16: cyc -= 2; { u32 t = r14 + 2700; r14 = 0x80A6C19u; pc = t & ~1u; goto out; }
L_80A6C18: cyc -= 2; r0 = 0x3001020u;
L_80A6C1A: cyc -= 2; r1 = 0x3000F50u;
L_80A6C1C: cyc -= 2; r2 = 0x7Cu; NZ(r2);
L_80A6C1E: cyc -= 2; r14 = 0x801CC22u;
L_80A6C20: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x80A6C23u; pc = t & ~1u; goto out; }
L_80A6C22: cyc -= 2; r0 = rd8(r4 + 4);
L_80A6C24: cyc -= 2; r14 = 0x8051C28u;
L_80A6C26: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80A6C29u; pc = t & ~1u; goto out; }
L_80A6C28: cyc -= 2; r4 = 0x2033A90u;
L_80A6C2A: cyc -= 2; w16(r4 + 4, r0);
L_80A6C2C: cyc -= 2; r14 = 0x8051C30u;
L_80A6C2E: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x80A6C31u; pc = t & ~1u; goto out; }
L_80A6C30: cyc -= 2; r1 = 0x85Cu;
L_80A6C32: cyc -= 2; ADDS(r4, r4, r1);
L_80A6C34: cyc -= 2; w32(r4 + 0, r0);
L_80A6C36: cyc -= 2; r0 = rd8(r5 + 6);
L_80A6C38: cyc -= 2; r14 = 0x8051C3Cu;
L_80A6C3A: cyc -= 2; { u32 t = r14 + 2012; r14 = 0x80A6C3Du; pc = t & ~1u; goto out; }
L_80A6C3C: cyc -= 2; r1 = rd8(r5 + 13);
L_80A6C3E: cyc -= 2; SUBS(r0, 0u, r1);
L_80A6C40: cyc -= 2; r0 |= r1; NZ(r0);
L_80A6C42: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_80A6C44: cyc -= 2; r14 = 0x801CC48u;
L_80A6C46: cyc -= 2; { u32 t = r14 + 1008; r14 = 0x80A6C49u; pc = t & ~1u; goto out; }
L_80A6C48: cyc -= 2; r14 = 0x80A6C4Cu;
L_80A6C4A: cyc -= 2; { u32 t = r14 + 160; r14 = 0x80A6C4Du; pc = t & ~1u; goto out; }
L_80A6C4C: cyc -= 2; r1 = ldr16(r5 + 8);
L_80A6C4E: cyc -= 2; r0 = 0xFFFFu;
L_80A6C50: cyc -= 2; CMP(r1, r0);
L_80A6C52: cyc -= 2; if (fz) { pc = 0x80A6CA0u; goto out; }
L_80A6C54: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A6C56: cyc -= 2; r1 = ldr16(r5 + 10);
L_80A6C58: cyc -= 2; r14 = 0x804FC5Cu;
L_80A6C5A: cyc -= 2; { u32 t = r14 + 52; r14 = 0x80A6C5Du; pc = t & ~1u; goto out; }
L_80A6C5C: cyc -= 2; { pc = 0x80A6CA6u; goto out; }
    pc = 0x80A6C5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9040(void)
{
    REGS();
    switch (pc) {
    case 0x80A6CA0u: goto L_80A6CA0;
    case 0x80A6CA2u: goto L_80A6CA2;
    case 0x80A6CA4u: goto L_80A6CA4;
    case 0x80A6CA6u: goto L_80A6CA6;
    case 0x80A6CA8u: goto L_80A6CA8;
    case 0x80A6CAAu: goto L_80A6CAA;
    case 0x80A6CACu: goto L_80A6CAC;
    case 0x80A6CAEu: goto L_80A6CAE;
    case 0x80A6CB0u: goto L_80A6CB0;
    case 0x80A6CB2u: goto L_80A6CB2;
    case 0x80A6CB4u: goto L_80A6CB4;
    default: goto bad;
    }
L_80A6CA0: cyc -= 2; r0 = ldr16(r5 + 10);
L_80A6CA2: cyc -= 2; r14 = 0x804FCA6u;
L_80A6CA4: cyc -= 2; { u32 t = r14 + 138; r14 = 0x80A6CA7u; pc = t & ~1u; goto out; }
L_80A6CA6: cyc -= 2; r1 = 0x2032EC0u;
L_80A6CA8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A6CAA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A6CAC: cyc -= 2; w8(r1 + 0, r0);
L_80A6CAE: cyc -= 2; r0 = 0x30010A0u;
L_80A6CB0: cyc -= 2; ADDS(r0, r0, 0x30u);
L_80A6CB2: cyc -= 2; w8(r0 + 0, r2);
L_80A6CB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9041(void)
{
    REGS();
    switch (pc) {
    case 0x80A6CC0u: goto L_80A6CC0;
    case 0x80A6CC2u: goto L_80A6CC2;
    case 0x80A6CC4u: goto L_80A6CC4;
    case 0x80A6CC6u: goto L_80A6CC6;
    case 0x80A6CC8u: goto L_80A6CC8;
    case 0x80A6CCAu: goto L_80A6CCA;
    case 0x80A6CCCu: goto L_80A6CCC;
    case 0x80A6CCEu: goto L_80A6CCE;
    case 0x80A6CD0u: goto L_80A6CD0;
    case 0x80A6CD2u: goto L_80A6CD2;
    case 0x80A6CD4u: goto L_80A6CD4;
    case 0x80A6CD6u: goto L_80A6CD6;
    case 0x80A6CD8u: goto L_80A6CD8;
    case 0x80A6CDAu: goto L_80A6CDA;
    case 0x80A6CDCu: goto L_80A6CDC;
    case 0x80A6CDEu: goto L_80A6CDE;
    default: goto bad;
    }
L_80A6CC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A6CC2: cyc -= 2; r14 = 0x80A6CC6u;
L_80A6CC4: cyc -= 2; { u32 t = r14 + 38; r14 = 0x80A6CC7u; pc = t & ~1u; goto out; }
L_80A6CC6: cyc -= 2; r0 = 0x3000FD0u;
L_80A6CC8: cyc -= 2; r3 = rd8(r0 + 0);
L_80A6CCA: cyc -= 2; CMP(r3, 0x0u);
L_80A6CCC: cyc -= 2; if (!fz) goto L_80A6CDE;
L_80A6CCE: cyc -= 2; r0 = 0x3001000u;
L_80A6CD0: cyc -= 2; r1 = 0x2032EC0u;
L_80A6CD2: cyc -= 2; r2 = rd8(r1 + 7);
L_80A6CD4: cyc -= 2; w8(r0 + 4, r2);
L_80A6CD6: cyc -= 2; w8(r1 + 0, r3);
L_80A6CD8: cyc -= 2; w8(r1 + 2, r3);
L_80A6CDA: cyc -= 2; r14 = 0x805DCDEu;
L_80A6CDC: cyc -= 2; { u32 t = r14 + 862; r14 = 0x80A6CDFu; pc = t & ~1u; goto out; }
L_80A6CDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6CE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9042(void)
{
    REGS();
    switch (pc) {
    case 0x80A6CECu: goto L_80A6CEC;
    case 0x80A6CEEu: goto L_80A6CEE;
    case 0x80A6CF0u: goto L_80A6CF0;
    case 0x80A6CF2u: goto L_80A6CF2;
    case 0x80A6CF4u: goto L_80A6CF4;
    case 0x80A6CF6u: goto L_80A6CF6;
    case 0x80A6CF8u: goto L_80A6CF8;
    case 0x80A6CFAu: goto L_80A6CFA;
    case 0x80A6CFCu: goto L_80A6CFC;
    case 0x80A6CFEu: goto L_80A6CFE;
    case 0x80A6D00u: goto L_80A6D00;
    case 0x80A6D02u: goto L_80A6D02;
    case 0x80A6D04u: goto L_80A6D04;
    case 0x80A6D06u: goto L_80A6D06;
    case 0x80A6D08u: goto L_80A6D08;
    case 0x80A6D0Au: goto L_80A6D0A;
    case 0x80A6D0Cu: goto L_80A6D0C;
    case 0x80A6D0Eu: goto L_80A6D0E;
    case 0x80A6D10u: goto L_80A6D10;
    case 0x80A6D12u: goto L_80A6D12;
    case 0x80A6D14u: goto L_80A6D14;
    case 0x80A6D16u: goto L_80A6D16;
    case 0x80A6D18u: goto L_80A6D18;
    default: goto bad;
    }
L_80A6CEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A6CEE: cyc -= 2; r14 = 0x805DCF2u;
L_80A6CF0: cyc -= 2; { u32 t = r14 + 830; r14 = 0x80A6CF3u; pc = t & ~1u; goto out; }
L_80A6CF2: cyc -= 2; r1 = 0x3001000u;
L_80A6CF4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A6CF6: cyc -= 2; w8(r1 + 11, r0);
L_80A6CF8: cyc -= 2; r14 = 0x80ACCFCu;
L_80A6CFA: cyc -= 2; { u32 t = r14 + 948; r14 = 0x80A6CFDu; pc = t & ~1u; goto out; }
L_80A6CFC: cyc -= 2; r14 = 0x805DD00u;
L_80A6CFE: cyc -= 2; { u32 t = r14 + 840; r14 = 0x80A6D01u; pc = t & ~1u; goto out; }
L_80A6D00: cyc -= 2; r14 = 0x805DD04u;
L_80A6D02: cyc -= 2; { u32 t = r14 + 892; r14 = 0x80A6D05u; pc = t & ~1u; goto out; }
L_80A6D04: cyc -= 2; r14 = 0x801BD08u;
L_80A6D06: cyc -= 2; { u32 t = r14 + 1652; r14 = 0x80A6D09u; pc = t & ~1u; goto out; }
L_80A6D08: cyc -= 2; r14 = 0x801BD0Cu;
L_80A6D0A: cyc -= 2; { u32 t = r14 + 1332; r14 = 0x80A6D0Du; pc = t & ~1u; goto out; }
L_80A6D0C: cyc -= 2; r14 = 0x8077D10u;
L_80A6D0E: cyc -= 2; { u32 t = r14 + 2512; r14 = 0x80A6D11u; pc = t & ~1u; goto out; }
L_80A6D10: cyc -= 2; r14 = 0x80ACD14u;
L_80A6D12: cyc -= 2; { u32 t = r14 + 1088; r14 = 0x80A6D15u; pc = t & ~1u; goto out; }
L_80A6D14: cyc -= 2; r14 = 0x80ACD18u;
L_80A6D16: cyc -= 2; { u32 t = r14 + 932; r14 = 0x80A6D19u; pc = t & ~1u; goto out; }
L_80A6D18: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6D1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9043(void)
{
    REGS();
    switch (pc) {
    case 0x80A6D20u: goto L_80A6D20;
    case 0x80A6D22u: goto L_80A6D22;
    case 0x80A6D24u: goto L_80A6D24;
    case 0x80A6D26u: goto L_80A6D26;
    case 0x80A6D28u: goto L_80A6D28;
    case 0x80A6D2Au: goto L_80A6D2A;
    case 0x80A6D2Cu: goto L_80A6D2C;
    case 0x80A6D2Eu: goto L_80A6D2E;
    case 0x80A6D30u: goto L_80A6D30;
    case 0x80A6D32u: goto L_80A6D32;
    default: goto bad;
    }
L_80A6D20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A6D22: cyc -= 2; r1 = 0x8128768u;
L_80A6D24: cyc -= 2; r0 = 0x2032EC0u;
L_80A6D26: cyc -= 2; r0 = rd8(r0 + 2);
L_80A6D28: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A6D2A: cyc -= 2; ADDS(r0, r0, r1);
L_80A6D2C: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A6D2E: cyc -= 2; r14 = 0x8000D32u;
L_80A6D30: cyc -= 2; { u32 t = r14 + 520; r14 = 0x80A6D33u; pc = t & ~1u; goto out; }
L_80A6D32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6D34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9044(void)
{
    REGS();
    switch (pc) {
    case 0x80A6D3Cu: goto L_80A6D3C;
    case 0x80A6D3Eu: goto L_80A6D3E;
    case 0x80A6D40u: goto L_80A6D40;
    case 0x80A6D42u: goto L_80A6D42;
    case 0x80A6D44u: goto L_80A6D44;
    case 0x80A6D46u: goto L_80A6D46;
    case 0x80A6D48u: goto L_80A6D48;
    case 0x80A6D4Au: goto L_80A6D4A;
    case 0x80A6D4Cu: goto L_80A6D4C;
    case 0x80A6D4Eu: goto L_80A6D4E;
    case 0x80A6D50u: goto L_80A6D50;
    case 0x80A6D52u: goto L_80A6D52;
    case 0x80A6D54u: goto L_80A6D54;
    case 0x80A6D56u: goto L_80A6D56;
    case 0x80A6D58u: goto L_80A6D58;
    case 0x80A6D5Au: goto L_80A6D5A;
    case 0x80A6D5Cu: goto L_80A6D5C;
    case 0x80A6D5Eu: goto L_80A6D5E;
    case 0x80A6D60u: goto L_80A6D60;
    case 0x80A6D62u: goto L_80A6D62;
    case 0x80A6D64u: goto L_80A6D64;
    case 0x80A6D66u: goto L_80A6D66;
    case 0x80A6D68u: goto L_80A6D68;
    case 0x80A6D6Au: goto L_80A6D6A;
    case 0x80A6D6Cu: goto L_80A6D6C;
    case 0x80A6D6Eu: goto L_80A6D6E;
    case 0x80A6D70u: goto L_80A6D70;
    case 0x80A6D72u: goto L_80A6D72;
    case 0x80A6D74u: goto L_80A6D74;
    case 0x80A6D76u: goto L_80A6D76;
    case 0x80A6D78u: goto L_80A6D78;
    case 0x80A6D7Au: goto L_80A6D7A;
    default: goto bad;
    }
L_80A6D3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A6D3E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A6D40: cyc -= 2; r1 = 0x8128794u;
L_80A6D42: cyc -= 2; r0 = rd8(r4 + 12);
L_80A6D44: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A6D46: cyc -= 2; ADDS(r0, r0, r1);
L_80A6D48: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A6D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6D4C: cyc -= 2; r14 = 0x8000D50u;
L_80A6D4E: cyc -= 2; { u32 t = r14 + 492; r14 = 0x80A6D51u; pc = t & ~1u; goto out; }
L_80A6D50: cyc -= 2; r0 = rd8(r4 + 10);
L_80A6D52: cyc -= 2; CMP(r0, 0x0u);
L_80A6D54: cyc -= 2; if (!fz) goto L_80A6D7A;
L_80A6D56: cyc -= 2; r1 = 0x3001160u;
L_80A6D58: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6D5A: cyc -= 2; r14 = 0x8077D5Eu;
L_80A6D5C: cyc -= 2; { u32 t = r14 + 2898; r14 = 0x80A6D5Fu; pc = t & ~1u; goto out; }
L_80A6D5E: cyc -= 2; r1 = ldr32(r4 + 72);
L_80A6D60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6D62: cyc -= 2; ADDS(r0, r0, 0x62u);
L_80A6D64: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6D66: cyc -= 2; r2 = rd8(r1 + 0);
L_80A6D68: cyc -= 2; ADDS(r0, r0, r2);
L_80A6D6A: cyc -= 2; w8(r1 + 0, r0);
L_80A6D6C: cyc -= 2; r1 = ldr32(r4 + 72);
L_80A6D6E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6D70: cyc -= 2; ADDS(r0, r0, 0x63u);
L_80A6D72: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6D74: cyc -= 2; r2 = rd8(r1 + 1);
L_80A6D76: cyc -= 2; ADDS(r0, r0, r2);
L_80A6D78: cyc -= 2; w8(r1 + 1, r0);
L_80A6D7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A6D7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9045(void)
{
    REGS();
    switch (pc) {
    case 0x80A6D84u: goto L_80A6D84;
    case 0x80A6D86u: goto L_80A6D86;
    case 0x80A6D88u: goto L_80A6D88;
    case 0x80A6D8Au: goto L_80A6D8A;
    case 0x80A6D8Cu: goto L_80A6D8C;
    case 0x80A6D8Eu: goto L_80A6D8E;
    case 0x80A6D90u: goto L_80A6D90;
    case 0x80A6D92u: goto L_80A6D92;
    case 0x80A6D94u: goto L_80A6D94;
    case 0x80A6D96u: goto L_80A6D96;
    case 0x80A6D98u: goto L_80A6D98;
    case 0x80A6D9Au: goto L_80A6D9A;
    case 0x80A6D9Cu: goto L_80A6D9C;
    case 0x80A6D9Eu: goto L_80A6D9E;
    case 0x80A6DA0u: goto L_80A6DA0;
    case 0x80A6DA2u: goto L_80A6DA2;
    case 0x80A6DA4u: goto L_80A6DA4;
    case 0x80A6DA6u: goto L_80A6DA6;
    case 0x80A6DA8u: goto L_80A6DA8;
    case 0x80A6DAAu: goto L_80A6DAA;
    case 0x80A6DACu: goto L_80A6DAC;
    case 0x80A6DAEu: goto L_80A6DAE;
    case 0x80A6DB0u: goto L_80A6DB0;
    case 0x80A6DB2u: goto L_80A6DB2;
    case 0x80A6DB4u: goto L_80A6DB4;
    case 0x80A6DB6u: goto L_80A6DB6;
    case 0x80A6DB8u: goto L_80A6DB8;
    case 0x80A6DBAu: goto L_80A6DBA;
    case 0x80A6DBCu: goto L_80A6DBC;
    case 0x80A6DBEu: goto L_80A6DBE;
    case 0x80A6DC0u: goto L_80A6DC0;
    case 0x80A6DC2u: goto L_80A6DC2;
    case 0x80A6DC4u: goto L_80A6DC4;
    case 0x80A6DC6u: goto L_80A6DC6;
    case 0x80A6DC8u: goto L_80A6DC8;
    case 0x80A6DCAu: goto L_80A6DCA;
    case 0x80A6DCCu: goto L_80A6DCC;
    case 0x80A6DCEu: goto L_80A6DCE;
    case 0x80A6DD0u: goto L_80A6DD0;
    case 0x80A6DD2u: goto L_80A6DD2;
    case 0x80A6DD4u: goto L_80A6DD4;
    case 0x80A6DD6u: goto L_80A6DD6;
    case 0x80A6DD8u: goto L_80A6DD8;
    case 0x80A6DDAu: goto L_80A6DDA;
    case 0x80A6DDCu: goto L_80A6DDC;
    case 0x80A6DDEu: goto L_80A6DDE;
    case 0x80A6DE0u: goto L_80A6DE0;
    case 0x80A6DE2u: goto L_80A6DE2;
    case 0x80A6DE4u: goto L_80A6DE4;
    case 0x80A6DE6u: goto L_80A6DE6;
    case 0x80A6DE8u: goto L_80A6DE8;
    case 0x80A6DEAu: goto L_80A6DEA;
    case 0x80A6DECu: goto L_80A6DEC;
    case 0x80A6DEEu: goto L_80A6DEE;
    case 0x80A6DF0u: goto L_80A6DF0;
    case 0x80A6DF2u: goto L_80A6DF2;
    case 0x80A6DF4u: goto L_80A6DF4;
    case 0x80A6DF6u: goto L_80A6DF6;
    case 0x80A6DF8u: goto L_80A6DF8;
    case 0x80A6DFAu: goto L_80A6DFA;
    case 0x80A6DFCu: goto L_80A6DFC;
    case 0x80A6DFEu: goto L_80A6DFE;
    case 0x80A6E00u: goto L_80A6E00;
    case 0x80A6E02u: goto L_80A6E02;
    case 0x80A6E04u: goto L_80A6E04;
    case 0x80A6E06u: goto L_80A6E06;
    case 0x80A6E08u: goto L_80A6E08;
    case 0x80A6E0Au: goto L_80A6E0A;
    case 0x80A6E0Cu: goto L_80A6E0C;
    case 0x80A6E0Eu: goto L_80A6E0E;
    case 0x80A6E10u: goto L_80A6E10;
    case 0x80A6E12u: goto L_80A6E12;
    case 0x80A6E14u: goto L_80A6E14;
    case 0x80A6E16u: goto L_80A6E16;
    case 0x80A6E18u: goto L_80A6E18;
    case 0x80A6E1Au: goto L_80A6E1A;
    case 0x80A6E1Cu: goto L_80A6E1C;
    case 0x80A6E1Eu: goto L_80A6E1E;
    case 0x80A6E20u: goto L_80A6E20;
    case 0x80A6E22u: goto L_80A6E22;
    case 0x80A6E24u: goto L_80A6E24;
    case 0x80A6E26u: goto L_80A6E26;
    case 0x80A6E28u: goto L_80A6E28;
    case 0x80A6E2Au: goto L_80A6E2A;
    case 0x80A6E2Cu: goto L_80A6E2C;
    case 0x80A6E2Eu: goto L_80A6E2E;
    case 0x80A6E30u: goto L_80A6E30;
    case 0x80A6E32u: goto L_80A6E32;
    case 0x80A6E34u: goto L_80A6E34;
    case 0x80A6E36u: goto L_80A6E36;
    case 0x80A6E38u: goto L_80A6E38;
    case 0x80A6E3Au: goto L_80A6E3A;
    case 0x80A6E3Cu: goto L_80A6E3C;
    case 0x80A6E3Eu: goto L_80A6E3E;
    case 0x80A6E40u: goto L_80A6E40;
    case 0x80A6E42u: goto L_80A6E42;
    case 0x80A6E44u: goto L_80A6E44;
    case 0x80A6E46u: goto L_80A6E46;
    case 0x80A6E48u: goto L_80A6E48;
    case 0x80A6E4Au: goto L_80A6E4A;
    default: goto bad;
    }
L_80A6D84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A6D86: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A6D88: cyc -= 2; r0 = rd8(r5 + 10);
L_80A6D8A: cyc -= 2; CMP(r0, 0x0u);
L_80A6D8C: cyc -= 2; if (!fz) goto L_80A6DA4;
L_80A6D8E: cyc -= 2; r1 = 0x3003F80u;
L_80A6D90: cyc -= 2; r0 = rd8(r1 + 4);
L_80A6D92: cyc -= 2; CMP(r0, 0x0u);
L_80A6D94: cyc -= 2; if (!fz) goto L_80A6DA4;
L_80A6D96: cyc -= 2; r1 = rd8(r1 + 2);
L_80A6D98: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A6D9A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A6D9C: cyc -= 2; CMP(r0, 0x0u);
L_80A6D9E: cyc -= 2; if (!fz) goto L_80A6DA4;
L_80A6DA0: cyc -= 2; r14 = 0x805DDA4u;
L_80A6DA2: cyc -= 2; { u32 t = r14 + 1124; r14 = 0x80A6DA5u; pc = t & ~1u; goto out; }
L_80A6DA4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6DA6: cyc -= 2; r14 = 0x806EDAAu;
L_80A6DA8: cyc -= 2; { u32 t = r14 + 2158; r14 = 0x80A6DABu; pc = t & ~1u; goto out; }
L_80A6DAA: cyc -= 2; CMP(r0, 0x0u);
L_80A6DAC: cyc -= 2; if (!fz) goto L_80A6DB2;
L_80A6DAE: cyc -= 2; r14 = 0x805DDB2u;
L_80A6DB0: cyc -= 2; { u32 t = r14 + 1110; r14 = 0x80A6DB3u; pc = t & ~1u; goto out; }
L_80A6DB2: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6DB4: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A6DB6: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80A6DB8: cyc -= 2; r14 = 0x80ACDBCu;
L_80A6DBA: cyc -= 2; { u32 t = r14 + 2504; r14 = 0x80A6DBDu; pc = t & ~1u; goto out; }
L_80A6DBC: cyc -= 2; r1 = 0x3001160u;
L_80A6DBE: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A6DC0: cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_80A6DC2: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6DC4: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A6DC6: cyc -= 2; r2 = 0x20u; NZ(r2);
L_80A6DC8: cyc -= 2; ADDS(r3, r5, 0x0u);
L_80A6DCA: cyc -= 2; ADDS(r3, r3, 0x3Cu);
L_80A6DCC: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A6DCE: cyc -= 2; r0 |= r2; NZ(r0);
L_80A6DD0: cyc -= 2; w8(r3 + 0, r0);
L_80A6DD2: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_80A6DD4: cyc -= 2; r0 = rd8(r1 + 0);
L_80A6DD6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6DD8: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_80A6DDA: cyc -= 2; w8(r1 + 0, r0);
L_80A6DDC: cyc -= 2; r1 = rd8(r5 + 17);
L_80A6DDE: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A6DE0: cyc -= 2; SUBS(r0, 0u, r0);
L_80A6DE2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A6DE4: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A6DE6: cyc -= 2; r0 |= r1; NZ(r0);
L_80A6DE8: cyc -= 2; w8(r5 + 17, r0);
L_80A6DEA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6DEC: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A6DEE: cyc -= 2; w8(r0 + 0, r4);
L_80A6DF0: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80A6DF2: cyc -= 2; w8(r0 + 0, r4);
L_80A6DF4: cyc -= 2; ADDS(r0, r0, 0x5u);
L_80A6DF6: cyc -= 2; w8(r0 + 0, r4);
L_80A6DF8: cyc -= 2; r0 = rd8(r5 + 12);
L_80A6DFA: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A6DFC: cyc -= 2; w8(r5 + 12, r0);
L_80A6DFE: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A6E00: cyc -= 2; w8(r5 + 30, r0);
L_80A6E02: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6E04: cyc -= 2; r14 = 0x8016E08u;
L_80A6E06: cyc -= 2; { u32 t = r14 + 2204; r14 = 0x80A6E09u; pc = t & ~1u; goto out; }
L_80A6E08: cyc -= 2; r0 = rd8(r5 + 10);
L_80A6E0A: cyc -= 2; CMP(r0, 0x0u);
L_80A6E0C: cyc -= 2; if (!fz) { pc = 0x80A6EB4u; goto out; }
L_80A6E0E: cyc -= 2; r2 = 0x3003F80u;
L_80A6E10: cyc -= 2; r1 = rd8(r2 + 2);
L_80A6E12: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A6E14: cyc -= 2; r0 &= r1; NZ(r0);
L_80A6E16: cyc -= 2; CMP(r0, 0x0u);
L_80A6E18: cyc -= 2; if (fz) { pc = 0x80A6E72u; goto out; }
L_80A6E1A: cyc -= 2; r1 = rd8(r5 + 16);
L_80A6E1C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A6E1E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A6E20: cyc -= 2; w8(r5 + 16, r0);
L_80A6E22: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A6E24: cyc -= 2; w8(r5 + 11, r0);
L_80A6E26: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A6E28: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A6E2A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6E2C: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80A6E2E: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_80A6E30: cyc -= 2; ADDS(r0, r0, 0x8u);
L_80A6E32: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6E34: cyc -= 2; ADDS(r1, r1, 0x44u);
L_80A6E36: cyc -= 2; w8(r1 + 0, r0);
L_80A6E38: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6E3A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A6E3C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6E3E: cyc -= 2; CMP(r0, 0x1u);
L_80A6E40: cyc -= 2; if (fz) { pc = 0x80A6E54u; goto out; }
L_80A6E42: cyc -= 2; CMP(r0, 0x6u);
L_80A6E44: cyc -= 2; if (!fz) { pc = 0x80A6E5Cu; goto out; }
L_80A6E46: cyc -= 2; SUBS(r1, r1, 0x4u);
L_80A6E48: cyc -= 2; r0 = 0x1Au; NZ(r0);
L_80A6E4A: cyc -= 2; { pc = 0x80A6E62u; goto out; }
    pc = 0x80A6E4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9046(void)
{
    REGS();
    switch (pc) {
    case 0x80A6E54u: goto L_80A6E54;
    case 0x80A6E56u: goto L_80A6E56;
    case 0x80A6E58u: goto L_80A6E58;
    case 0x80A6E5Au: goto L_80A6E5A;
    case 0x80A6E5Cu: goto L_80A6E5C;
    case 0x80A6E5Eu: goto L_80A6E5E;
    case 0x80A6E60u: goto L_80A6E60;
    case 0x80A6E62u: goto L_80A6E62;
    case 0x80A6E64u: goto L_80A6E64;
    case 0x80A6E66u: goto L_80A6E66;
    case 0x80A6E68u: goto L_80A6E68;
    case 0x80A6E6Au: goto L_80A6E6A;
    case 0x80A6E6Cu: goto L_80A6E6C;
    case 0x80A6E6Eu: goto L_80A6E6E;
    case 0x80A6E70u: goto L_80A6E70;
    case 0x80A6E72u: goto L_80A6E72;
    case 0x80A6E74u: goto L_80A6E74;
    case 0x80A6E76u: goto L_80A6E76;
    case 0x80A6E78u: goto L_80A6E78;
    case 0x80A6E7Au: goto L_80A6E7A;
    case 0x80A6E7Cu: goto L_80A6E7C;
    case 0x80A6E7Eu: goto L_80A6E7E;
    case 0x80A6E80u: goto L_80A6E80;
    case 0x80A6E82u: goto L_80A6E82;
    case 0x80A6E84u: goto L_80A6E84;
    case 0x80A6E86u: goto L_80A6E86;
    case 0x80A6E88u: goto L_80A6E88;
    case 0x80A6E8Au: goto L_80A6E8A;
    case 0x80A6E8Cu: goto L_80A6E8C;
    case 0x80A6E8Eu: goto L_80A6E8E;
    case 0x80A6E90u: goto L_80A6E90;
    case 0x80A6E92u: goto L_80A6E92;
    case 0x80A6E94u: goto L_80A6E94;
    case 0x80A6E96u: goto L_80A6E96;
    case 0x80A6E98u: goto L_80A6E98;
    case 0x80A6E9Au: goto L_80A6E9A;
    case 0x80A6E9Cu: goto L_80A6E9C;
    case 0x80A6E9Eu: goto L_80A6E9E;
    case 0x80A6EA0u: goto L_80A6EA0;
    case 0x80A6EA2u: goto L_80A6EA2;
    case 0x80A6EA4u: goto L_80A6EA4;
    case 0x80A6EA6u: goto L_80A6EA6;
    default: goto bad;
    }
L_80A6E54: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6E56: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80A6E58: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80A6E5A: cyc -= 2; goto L_80A6E62;
L_80A6E5C: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6E5E: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80A6E60: cyc -= 2; r0 = 0x19u; NZ(r0);
L_80A6E62: cyc -= 2; w8(r1 + 0, r0);
L_80A6E64: cyc -= 2; r0 = rd8(r5 + 12);
L_80A6E66: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A6E68: cyc -= 2; w8(r5 + 12, r0);
L_80A6E6A: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6E6C: cyc -= 2; r14 = 0x80A6E70u;
L_80A6E6E: cyc -= 2; { u32 t = r14 + 428; r14 = 0x80A6E71u; pc = t & ~1u; goto out; }
L_80A6E70: cyc -= 2; goto L_80A6E8A;
L_80A6E72: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A6E74: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A6E76: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6E78: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80A6E7A: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v >> 29; NZ(r0); }
L_80A6E7C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A6E7E: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A6E80: cyc -= 2; ADDS(r1, r1, 0x44u);
L_80A6E82: cyc -= 2; w8(r1 + 0, r0);
L_80A6E84: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6E86: cyc -= 2; r14 = 0x80A6E8Au;
L_80A6E88: cyc -= 2; { u32 t = r14 + 58; r14 = 0x80A6E8Bu; pc = t & ~1u; goto out; }
L_80A6E8A: cyc -= 2; r0 = 0x3003F80u;
L_80A6E8C: cyc -= 2; w32(r0 + 44, r5);
L_80A6E8E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6E90: cyc -= 2; r14 = 0x8078E94u;
L_80A6E92: cyc -= 2; { u32 t = r14 + 1904; r14 = 0x80A6E95u; pc = t & ~1u; goto out; }
L_80A6E94: cyc -= 2; r4 = 0x81287A4u;
L_80A6E96: cyc -= 2; r0 = 0x81287A0u;
L_80A6E98: cyc -= 2; r14 = 0x8001E9Cu;
L_80A6E9A: cyc -= 2; { u32 t = r14 + 2816; r14 = 0x80A6E9Du; pc = t & ~1u; goto out; }
L_80A6E9C: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A6E9E: cyc -= 2; ADDS(r0, r0, r4);
L_80A6EA0: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A6EA2: cyc -= 2; r14 = 0x80A1EA6u;
L_80A6EA4: cyc -= 2; { u32 t = r14 + 3034; r14 = 0x80A6EA7u; pc = t & ~1u; goto out; }
L_80A6EA6: cyc -= 2; { pc = 0x80A6EBAu; goto out; }
    pc = 0x80A6EA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9047(void)
{
    REGS();
    switch (pc) {
    case 0x80A6EB4u: goto L_80A6EB4;
    case 0x80A6EB6u: goto L_80A6EB6;
    case 0x80A6EB8u: goto L_80A6EB8;
    case 0x80A6EBAu: goto L_80A6EBA;
    case 0x80A6EBCu: goto L_80A6EBC;
    case 0x80A6EBEu: goto L_80A6EBE;
    case 0x80A6EC0u: goto L_80A6EC0;
    case 0x80A6EC2u: goto L_80A6EC2;
    case 0x80A6EC4u: goto L_80A6EC4;
    case 0x80A6EC6u: goto L_80A6EC6;
    case 0x80A6EC8u: goto L_80A6EC8;
    case 0x80A6ECAu: goto L_80A6ECA;
    case 0x80A6ECCu: goto L_80A6ECC;
    case 0x80A6ECEu: goto L_80A6ECE;
    case 0x80A6ED0u: goto L_80A6ED0;
    case 0x80A6ED2u: goto L_80A6ED2;
    case 0x80A6ED4u: goto L_80A6ED4;
    case 0x80A6ED6u: goto L_80A6ED6;
    case 0x80A6ED8u: goto L_80A6ED8;
    case 0x80A6EDAu: goto L_80A6EDA;
    case 0x80A6EDCu: goto L_80A6EDC;
    case 0x80A6EDEu: goto L_80A6EDE;
    case 0x80A6EE0u: goto L_80A6EE0;
    case 0x80A6EE2u: goto L_80A6EE2;
    case 0x80A6EE4u: goto L_80A6EE4;
    case 0x80A6EE6u: goto L_80A6EE6;
    case 0x80A6EE8u: goto L_80A6EE8;
    case 0x80A6EEAu: goto L_80A6EEA;
    case 0x80A6EECu: goto L_80A6EEC;
    case 0x80A6EEEu: goto L_80A6EEE;
    case 0x80A6EF0u: goto L_80A6EF0;
    case 0x80A6EF2u: goto L_80A6EF2;
    case 0x80A6EF4u: goto L_80A6EF4;
    case 0x80A6EF6u: goto L_80A6EF6;
    case 0x80A6EF8u: goto L_80A6EF8;
    case 0x80A6EFAu: goto L_80A6EFA;
    case 0x80A6EFCu: goto L_80A6EFC;
    case 0x80A6EFEu: goto L_80A6EFE;
    case 0x80A6F00u: goto L_80A6F00;
    case 0x80A6F02u: goto L_80A6F02;
    case 0x80A6F04u: goto L_80A6F04;
    case 0x80A6F06u: goto L_80A6F06;
    case 0x80A6F08u: goto L_80A6F08;
    case 0x80A6F0Au: goto L_80A6F0A;
    case 0x80A6F0Cu: goto L_80A6F0C;
    case 0x80A6F0Eu: goto L_80A6F0E;
    case 0x80A6F10u: goto L_80A6F10;
    default: goto bad;
    }
L_80A6EB4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A6EB6: cyc -= 2; r14 = 0x80A6EBAu;
L_80A6EB8: cyc -= 2; { u32 t = r14 + 10; r14 = 0x80A6EBBu; pc = t & ~1u; goto out; }
L_80A6EBA: cyc -= 2; r0 = 0x87u; NZ(r0);
L_80A6EBC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A6EBE: cyc -= 2; r14 = 0x80A1EC2u;
L_80A6EC0: cyc -= 2; { u32 t = r14 + 3006; r14 = 0x80A6EC3u; pc = t & ~1u; goto out; }
L_80A6EC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A6EC4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A6EC6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A6EC8: cyc -= 2; r0 = rd8(r4 + 10);
L_80A6ECA: cyc -= 2; CMP(r0, 0x0u);
L_80A6ECC: cyc -= 2; if (fz) goto L_80A6ED0;
L_80A6ECE: cyc -= 2; { pc = 0x80A6FD4u; goto out; }
L_80A6ED0: cyc -= 2; r5 = 0x3003F80u;
L_80A6ED2: cyc -= 2; r0 = ldr32(r5 + 44);
L_80A6ED4: cyc -= 2; CMP(r0, r4);
L_80A6ED6: cyc -= 2; if (fz) goto L_80A6EDC;
L_80A6ED8: cyc -= 2; r14 = 0x805DEDCu;
L_80A6EDA: cyc -= 2; { u32 t = r14 + 812; r14 = 0x80A6EDDu; pc = t & ~1u; goto out; }
L_80A6EDC: cyc -= 2; r0 = rd8(r5 + 4);
L_80A6EDE: cyc -= 2; CMP(r0, 0x0u);
L_80A6EE0: cyc -= 2; if (!fz) goto L_80A6EEA;
L_80A6EE2: cyc -= 2; w32(r5 + 44, r0);
L_80A6EE4: cyc -= 2; w8(r5 + 27, r0);
L_80A6EE6: cyc -= 2; r14 = 0x805DEEAu;
L_80A6EE8: cyc -= 2; { u32 t = r14 + 798; r14 = 0x80A6EEBu; pc = t & ~1u; goto out; }
L_80A6EEA: cyc -= 2; r2 = rd8(r5 + 27);
L_80A6EEC: cyc -= 2; CMP(r2, 0x0u);
L_80A6EEE: cyc -= 2; if (fz) { pc = 0x80A6F3Cu; goto out; }
L_80A6EF0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A6EF2: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80A6EF4: cyc -= 2; r0 = 0xDu; NZ(r0);
L_80A6EF6: cyc -= 2; w8(r1 + 0, r0);
L_80A6EF8: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A6EFA: cyc -= 2; r0 &= r2; NZ(r0);
L_80A6EFC: cyc -= 2; CMP(r0, 0x0u);
L_80A6EFE: cyc -= 2; if (fz) { pc = 0x80A6F20u; goto out; }
L_80A6F00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6F02: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A6F04: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6F06: cyc -= 2; CMP(r0, 0x1u);
L_80A6F08: cyc -= 2; if (fz) { pc = 0x80A6F18u; goto out; }
L_80A6F0A: cyc -= 2; CMP(r0, 0x6u);
L_80A6F0C: cyc -= 2; if (!fz) { pc = 0x80A6F1Cu; goto out; }
L_80A6F0E: cyc -= 2; r0 = 0xAu; NZ(r0);
L_80A6F10: cyc -= 2; { pc = 0x80A6F1Eu; goto out; }
    pc = 0x80A6F12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9048(void)
{
    REGS();
    switch (pc) {
    case 0x80A6F18u: goto L_80A6F18;
    case 0x80A6F1Au: goto L_80A6F1A;
    case 0x80A6F1Cu: goto L_80A6F1C;
    case 0x80A6F1Eu: goto L_80A6F1E;
    case 0x80A6F20u: goto L_80A6F20;
    case 0x80A6F22u: goto L_80A6F22;
    case 0x80A6F24u: goto L_80A6F24;
    case 0x80A6F26u: goto L_80A6F26;
    case 0x80A6F28u: goto L_80A6F28;
    case 0x80A6F2Au: goto L_80A6F2A;
    case 0x80A6F2Cu: goto L_80A6F2C;
    case 0x80A6F2Eu: goto L_80A6F2E;
    case 0x80A6F30u: goto L_80A6F30;
    case 0x80A6F32u: goto L_80A6F32;
    case 0x80A6F34u: goto L_80A6F34;
    case 0x80A6F36u: goto L_80A6F36;
    default: goto bad;
    }
L_80A6F18: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A6F1A: cyc -= 2; goto L_80A6F1E;
L_80A6F1C: cyc -= 2; r0 = 0x9u; NZ(r0);
L_80A6F1E: cyc -= 2; w8(r1 + 0, r0);
L_80A6F20: cyc -= 2; r0 = 0x3001160u;
L_80A6F22: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A6F24: cyc -= 2; r1 = rd8(r0 + 0);
L_80A6F26: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A6F28: cyc -= 2; r0 &= r1; NZ(r0);
L_80A6F2A: cyc -= 2; CMP(r0, 0x0u);
L_80A6F2C: cyc -= 2; if (fz) { pc = 0x80A6FBCu; goto out; }
L_80A6F2E: cyc -= 2; r0 = 0x8Bu; NZ(r0);
L_80A6F30: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A6F32: cyc -= 2; r14 = 0x80A1F36u;
L_80A6F34: cyc -= 2; { u32 t = r14 + 2890; r14 = 0x80A6F37u; pc = t & ~1u; goto out; }
L_80A6F36: cyc -= 2; { pc = 0x80A6FBCu; goto out; }
    pc = 0x80A6F38u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9049(void)
{
    REGS();
    switch (pc) {
    case 0x80A6F3Cu: goto L_80A6F3C;
    case 0x80A6F3Eu: goto L_80A6F3E;
    case 0x80A6F40u: goto L_80A6F40;
    case 0x80A6F42u: goto L_80A6F42;
    case 0x80A6F44u: goto L_80A6F44;
    case 0x80A6F46u: goto L_80A6F46;
    case 0x80A6F48u: goto L_80A6F48;
    case 0x80A6F4Au: goto L_80A6F4A;
    case 0x80A6F4Cu: goto L_80A6F4C;
    case 0x80A6F4Eu: goto L_80A6F4E;
    case 0x80A6F50u: goto L_80A6F50;
    case 0x80A6F52u: goto L_80A6F52;
    case 0x80A6F54u: goto L_80A6F54;
    case 0x80A6F56u: goto L_80A6F56;
    case 0x80A6F58u: goto L_80A6F58;
    case 0x80A6F5Au: goto L_80A6F5A;
    case 0x80A6F5Cu: goto L_80A6F5C;
    case 0x80A6F5Eu: goto L_80A6F5E;
    case 0x80A6F60u: goto L_80A6F60;
    case 0x80A6F62u: goto L_80A6F62;
    case 0x80A6F64u: goto L_80A6F64;
    case 0x80A6F66u: goto L_80A6F66;
    case 0x80A6F68u: goto L_80A6F68;
    case 0x80A6F6Au: goto L_80A6F6A;
    case 0x80A6F6Cu: goto L_80A6F6C;
    case 0x80A6F6Eu: goto L_80A6F6E;
    case 0x80A6F70u: goto L_80A6F70;
    case 0x80A6F72u: goto L_80A6F72;
    case 0x80A6F74u: goto L_80A6F74;
    case 0x80A6F76u: goto L_80A6F76;
    case 0x80A6F78u: goto L_80A6F78;
    case 0x80A6F7Au: goto L_80A6F7A;
    case 0x80A6F7Cu: goto L_80A6F7C;
    case 0x80A6F7Eu: goto L_80A6F7E;
    case 0x80A6F80u: goto L_80A6F80;
    case 0x80A6F82u: goto L_80A6F82;
    case 0x80A6F84u: goto L_80A6F84;
    case 0x80A6F86u: goto L_80A6F86;
    case 0x80A6F88u: goto L_80A6F88;
    case 0x80A6F8Au: goto L_80A6F8A;
    case 0x80A6F8Cu: goto L_80A6F8C;
    case 0x80A6F8Eu: goto L_80A6F8E;
    case 0x80A6F90u: goto L_80A6F90;
    case 0x80A6F92u: goto L_80A6F92;
    case 0x80A6F94u: goto L_80A6F94;
    case 0x80A6F96u: goto L_80A6F96;
    case 0x80A6F98u: goto L_80A6F98;
    case 0x80A6F9Au: goto L_80A6F9A;
    case 0x80A6F9Cu: goto L_80A6F9C;
    case 0x80A6F9Eu: goto L_80A6F9E;
    case 0x80A6FA0u: goto L_80A6FA0;
    case 0x80A6FA2u: goto L_80A6FA2;
    case 0x80A6FA4u: goto L_80A6FA4;
    case 0x80A6FA6u: goto L_80A6FA6;
    case 0x80A6FA8u: goto L_80A6FA8;
    case 0x80A6FAAu: goto L_80A6FAA;
    case 0x80A6FACu: goto L_80A6FAC;
    case 0x80A6FAEu: goto L_80A6FAE;
    case 0x80A6FB0u: goto L_80A6FB0;
    case 0x80A6FB2u: goto L_80A6FB2;
    case 0x80A6FB4u: goto L_80A6FB4;
    case 0x80A6FB6u: goto L_80A6FB6;
    case 0x80A6FB8u: goto L_80A6FB8;
    case 0x80A6FBAu: goto L_80A6FBA;
    case 0x80A6FBCu: goto L_80A6FBC;
    case 0x80A6FBEu: goto L_80A6FBE;
    case 0x80A6FC0u: goto L_80A6FC0;
    case 0x80A6FC2u: goto L_80A6FC2;
    case 0x80A6FC4u: goto L_80A6FC4;
    default: goto bad;
    }
L_80A6F3C: cyc -= 2; r0 = ldr32(r5 + 48);
L_80A6F3E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A6F40: cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
L_80A6F42: cyc -= 2; r0 &= r1; NZ(r0);
L_80A6F44: cyc -= 2; CMP(r0, 0x0u);
L_80A6F46: cyc -= 2; if (fz) goto L_80A6F62;
L_80A6F48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6F4A: cyc -= 2; ADDS(r0, r0, 0x68u);
L_80A6F4C: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6F4E: cyc -= 2; CMP(r0, 0x6u);
L_80A6F50: cyc -= 2; if (!fz) goto L_80A6F5A;
L_80A6F52: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A6F54: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80A6F56: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80A6F58: cyc -= 2; goto L_80A6F60;
L_80A6F5A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A6F5C: cyc -= 2; ADDS(r1, r1, 0x40u);
L_80A6F5E: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80A6F60: cyc -= 2; w8(r1 + 0, r0);
L_80A6F62: cyc -= 2; r0 = 0x3003F80u;
L_80A6F64: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A6F66: cyc -= 2; r0 = rd8(r0 + 0);
L_80A6F68: cyc -= 2; r2 = 0x3u; NZ(r2);
L_80A6F6A: cyc -= 2; r2 &= r0; NZ(r2);
L_80A6F6C: cyc -= 2; CMP(r2, 0x0u);
L_80A6F6E: cyc -= 2; if (fz) goto L_80A6FBC;
L_80A6F70: cyc -= 2; r0 = 0x3001160u;
L_80A6F72: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A6F74: cyc -= 2; r1 = rd8(r0 + 0);
L_80A6F76: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A6F78: cyc -= 2; r0 &= r1; NZ(r0);
L_80A6F7A: cyc -= 2; CMP(r0, 0x0u);
L_80A6F7C: cyc -= 2; if (fz) goto L_80A6FBC;
L_80A6F7E: cyc -= 2; r1 = 0x12u; NZ(r1);
L_80A6F80: cyc -= 2; CMP(r2, 0x1u);
L_80A6F82: cyc -= 2; if (!fz) goto L_80A6F86;
L_80A6F84: cyc -= 2; r1 = 0x14u; NZ(r1);
L_80A6F86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6F88: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A6F8A: cyc -= 2; r14 = 0x80A1F8Eu;
L_80A6F8C: cyc -= 2; { u32 t = r14 + 570; r14 = 0x80A6F8Fu; pc = t & ~1u; goto out; }
L_80A6F8E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A6F90: cyc -= 2; CMP(r2, 0x0u);
L_80A6F92: cyc -= 2; if (fz) goto L_80A6FBC;
L_80A6F94: cyc -= 2; r1 = rd8(r4 + 30);
L_80A6F96: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
L_80A6F98: cyc -= 2; r0 = 0x8128A1Au;
L_80A6F9A: cyc -= 2; ADDS(r1, r1, r0);
L_80A6F9C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A6F9E: cyc -= 2; r0 = ldrsb(r1 + r0);
L_80A6FA0: cyc -= 2; r3 = ldr16(r4 + 50);
L_80A6FA2: cyc -= 2; ADDS(r0, r0, r3);
L_80A6FA4: cyc -= 2; w16(r2 + 50, r0);
L_80A6FA6: cyc -= 2; r1 = rd8(r1 + 0);
L_80A6FA8: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A6FAA: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
L_80A6FAC: cyc -= 2; r0 = rd8(r4 + 24);
L_80A6FAE: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80A6FB0: cyc -= 2; CMP(r0, 0x0u);
L_80A6FB2: cyc -= 2; if (fn == fv) goto L_80A6FB6;
L_80A6FB4: cyc -= 2; SUBS(r1, 0u, r1);
L_80A6FB6: cyc -= 2; r0 = ldr16(r4 + 46);
L_80A6FB8: cyc -= 2; ADDS(r0, r0, r1);
L_80A6FBA: cyc -= 2; w16(r2 + 46, r0);
L_80A6FBC: cyc -= 2; r1 = 0x3001160u;
L_80A6FBE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6FC0: cyc -= 2; r14 = 0x80A6FC4u;
L_80A6FC2: cyc -= 2; { u32 t = r14 + 236; r14 = 0x80A6FC5u; pc = t & ~1u; goto out; }
L_80A6FC4: cyc -= 2; { pc = 0x80A6FFEu; goto out; }
    pc = 0x80A6FC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9050(void)
{
    REGS();
    switch (pc) {
    case 0x80A6FD4u: goto L_80A6FD4;
    case 0x80A6FD6u: goto L_80A6FD6;
    case 0x80A6FD8u: goto L_80A6FD8;
    case 0x80A6FDAu: goto L_80A6FDA;
    case 0x80A6FDCu: goto L_80A6FDC;
    case 0x80A6FDEu: goto L_80A6FDE;
    case 0x80A6FE0u: goto L_80A6FE0;
    case 0x80A6FE2u: goto L_80A6FE2;
    case 0x80A6FE4u: goto L_80A6FE4;
    case 0x80A6FE6u: goto L_80A6FE6;
    case 0x80A6FE8u: goto L_80A6FE8;
    case 0x80A6FEAu: goto L_80A6FEA;
    case 0x80A6FECu: goto L_80A6FEC;
    case 0x80A6FEEu: goto L_80A6FEE;
    case 0x80A6FF0u: goto L_80A6FF0;
    case 0x80A6FF2u: goto L_80A6FF2;
    case 0x80A6FF4u: goto L_80A6FF4;
    case 0x80A6FF6u: goto L_80A6FF6;
    case 0x80A6FF8u: goto L_80A6FF8;
    case 0x80A6FFAu: goto L_80A6FFA;
    case 0x80A6FFCu: goto L_80A6FFC;
    case 0x80A6FFEu: goto L_80A6FFE;
    case 0x80A7000u: goto L_80A7000;
    case 0x80A7002u: goto L_80A7002;
    case 0x80A7004u: goto L_80A7004;
    default: goto bad;
    }
L_80A6FD4: cyc -= 2; r1 = 0x3003F80u;
L_80A6FD6: cyc -= 2; r0 = rd8(r1 + 4);
L_80A6FD8: cyc -= 2; CMP(r0, 0x0u);
L_80A6FDA: cyc -= 2; if (fz) { pc = 0x80A700Cu; goto out; }
L_80A6FDC: cyc -= 2; r0 = ldr32(r1 + 44);
L_80A6FDE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A6FE0: cyc -= 2; ADDS(r2, r2, 0x40u);
L_80A6FE2: cyc -= 2; r0 = rd8(r2 + 0);
L_80A6FE4: cyc -= 2; CMP(r0, 0x0u);
L_80A6FE6: cyc -= 2; if (fz) { pc = 0x80A700Cu; goto out; }
L_80A6FE8: cyc -= 2; r1 = rd8(r4 + 16);
L_80A6FEA: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A6FEC: cyc -= 2; r0 |= r1; NZ(r0);
L_80A6FEE: cyc -= 2; w8(r4 + 16, r0);
L_80A6FF0: cyc -= 2; r1 = rd8(r2 + 0);
L_80A6FF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6FF4: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80A6FF6: cyc -= 2; w8(r0 + 0, r1);
L_80A6FF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A6FFA: cyc -= 2; r14 = 0x80A6FFEu;
L_80A6FFC: cyc -= 2; { u32 t = r14 + 590; r14 = 0x80A6FFFu; pc = t & ~1u; goto out; }
L_80A6FFE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7000: cyc -= 2; r14 = 0x80A7004u;
L_80A7002: cyc -= 2; { u32 t = r14 + 632; r14 = 0x80A7005u; pc = t & ~1u; goto out; }
L_80A7004: cyc -= 2; { pc = 0x80A7018u; goto out; }
    pc = 0x80A7006u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9051(void)
{
    REGS();
    switch (pc) {
    case 0x80A700Cu: goto L_80A700C;
    case 0x80A700Eu: goto L_80A700E;
    case 0x80A7010u: goto L_80A7010;
    case 0x80A7012u: goto L_80A7012;
    case 0x80A7014u: goto L_80A7014;
    case 0x80A7016u: goto L_80A7016;
    case 0x80A7018u: goto L_80A7018;
    default: goto bad;
    }
L_80A700C: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A700E: cyc -= 2; w8(r4 + 30, r0);
L_80A7010: cyc -= 2; r1 = rd8(r4 + 16);
L_80A7012: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A7014: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7016: cyc -= 2; w8(r4 + 16, r0);
L_80A7018: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A701Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9052(void)
{
    REGS();
    switch (pc) {
    case 0x80A701Cu: goto L_80A701C;
    case 0x80A701Eu: goto L_80A701E;
    case 0x80A7020u: goto L_80A7020;
    case 0x80A7022u: goto L_80A7022;
    case 0x80A7024u: goto L_80A7024;
    case 0x80A7026u: goto L_80A7026;
    case 0x80A7028u: goto L_80A7028;
    case 0x80A702Au: goto L_80A702A;
    case 0x80A702Cu: goto L_80A702C;
    case 0x80A702Eu: goto L_80A702E;
    case 0x80A7030u: goto L_80A7030;
    case 0x80A7032u: goto L_80A7032;
    case 0x80A7034u: goto L_80A7034;
    case 0x80A7036u: goto L_80A7036;
    case 0x80A7038u: goto L_80A7038;
    case 0x80A703Au: goto L_80A703A;
    case 0x80A703Cu: goto L_80A703C;
    case 0x80A703Eu: goto L_80A703E;
    case 0x80A7040u: goto L_80A7040;
    case 0x80A7042u: goto L_80A7042;
    case 0x80A7044u: goto L_80A7044;
    case 0x80A7046u: goto L_80A7046;
    case 0x80A7048u: goto L_80A7048;
    case 0x80A704Au: goto L_80A704A;
    case 0x80A704Cu: goto L_80A704C;
    case 0x80A704Eu: goto L_80A704E;
    case 0x80A7050u: goto L_80A7050;
    case 0x80A7052u: goto L_80A7052;
    case 0x80A7054u: goto L_80A7054;
    case 0x80A7056u: goto L_80A7056;
    default: goto bad;
    }
L_80A701C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A701E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7020: cyc -= 2; r5 = 0x3003F80u;
L_80A7022: cyc -= 2; r0 = ldr32(r5 + 44);
L_80A7024: cyc -= 2; CMP(r0, r4);
L_80A7026: cyc -= 2; if (fz) goto L_80A702C;
L_80A7028: cyc -= 2; r14 = 0x805E02Cu;
L_80A702A: cyc -= 2; { u32 t = r14 + 476; r14 = 0x80A702Du; pc = t & ~1u; goto out; }
L_80A702C: cyc -= 2; r0 = rd8(r5 + 4);
L_80A702E: cyc -= 2; CMP(r0, 0x0u);
L_80A7030: cyc -= 2; if (fz) { pc = 0x80A70A6u; goto out; }
L_80A7032: cyc -= 2; r0 = rd8(r5 + 2);
L_80A7034: cyc -= 2; CMP(r0, 0x0u);
L_80A7036: cyc -= 2; if (!fz) goto L_80A703E;
L_80A7038: cyc -= 2; w32(r5 + 44, r0);
L_80A703A: cyc -= 2; r14 = 0x805E03Eu;
L_80A703C: cyc -= 2; { u32 t = r14 + 458; r14 = 0x80A703Fu; pc = t & ~1u; goto out; }
L_80A703E: cyc -= 2; r2 = 0x3001160u;
L_80A7040: cyc -= 2; ADDS(r6, r2, 0x0u);
L_80A7042: cyc -= 2; ADDS(r6, r6, 0x5Au);
L_80A7044: cyc -= 2; r1 = rd8(r6 + 0);
L_80A7046: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7048: cyc -= 2; r0 &= r1; NZ(r0);
L_80A704A: cyc -= 2; CMP(r0, 0x0u);
L_80A704C: cyc -= 2; if (fz) { pc = 0x80A7060u; goto out; }
L_80A704E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A7050: cyc -= 2; w32(r5 + 44, r0);
L_80A7052: cyc -= 2; r14 = 0x805E056u;
L_80A7054: cyc -= 2; { u32 t = r14 + 434; r14 = 0x80A7057u; pc = t & ~1u; goto out; }
L_80A7056: cyc -= 2; { pc = 0x80A70ACu; goto out; }
    pc = 0x80A7058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9053(void)
{
    REGS();
    switch (pc) {
    case 0x80A7060u: goto L_80A7060;
    case 0x80A7062u: goto L_80A7062;
    case 0x80A7064u: goto L_80A7064;
    case 0x80A7066u: goto L_80A7066;
    case 0x80A7068u: goto L_80A7068;
    case 0x80A706Au: goto L_80A706A;
    case 0x80A706Cu: goto L_80A706C;
    case 0x80A706Eu: goto L_80A706E;
    case 0x80A7070u: goto L_80A7070;
    case 0x80A7072u: goto L_80A7072;
    case 0x80A7074u: goto L_80A7074;
    case 0x80A7076u: goto L_80A7076;
    case 0x80A7078u: goto L_80A7078;
    case 0x80A707Au: goto L_80A707A;
    case 0x80A707Cu: goto L_80A707C;
    case 0x80A707Eu: goto L_80A707E;
    case 0x80A7080u: goto L_80A7080;
    case 0x80A7082u: goto L_80A7082;
    case 0x80A7084u: goto L_80A7084;
    case 0x80A7086u: goto L_80A7086;
    case 0x80A7088u: goto L_80A7088;
    case 0x80A708Au: goto L_80A708A;
    case 0x80A708Cu: goto L_80A708C;
    case 0x80A708Eu: goto L_80A708E;
    case 0x80A7090u: goto L_80A7090;
    case 0x80A7092u: goto L_80A7092;
    case 0x80A7094u: goto L_80A7094;
    case 0x80A7096u: goto L_80A7096;
    case 0x80A7098u: goto L_80A7098;
    case 0x80A709Au: goto L_80A709A;
    case 0x80A709Cu: goto L_80A709C;
    case 0x80A709Eu: goto L_80A709E;
    case 0x80A70A0u: goto L_80A70A0;
    case 0x80A70A2u: goto L_80A70A2;
    case 0x80A70A4u: goto L_80A70A4;
    case 0x80A70A6u: goto L_80A70A6;
    case 0x80A70A8u: goto L_80A70A8;
    case 0x80A70AAu: goto L_80A70AA;
    case 0x80A70ACu: goto L_80A70AC;
    default: goto bad;
    }
L_80A7060: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7062: cyc -= 2; ADDS(r1, r2, 0x0u);
L_80A7064: cyc -= 2; r14 = 0x80A7068u;
L_80A7066: cyc -= 2; { u32 t = r14 + 72; r14 = 0x80A7069u; pc = t & ~1u; goto out; }
L_80A7068: cyc -= 2; r1 = rd8(r6 + 0);
L_80A706A: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A706C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A706E: cyc -= 2; CMP(r0, 0x0u);
L_80A7070: cyc -= 2; if (fz) goto L_80A7078;
L_80A7072: cyc -= 2; r0 = 0x77u; NZ(r0);
L_80A7074: cyc -= 2; r14 = 0x80A2078u;
L_80A7076: cyc -= 2; { u32 t = r14 + 2568; r14 = 0x80A7079u; pc = t & ~1u; goto out; }
L_80A7078: cyc -= 2; r0 = rd8(r4 + 30);
L_80A707A: cyc -= 2; CMP(r0, 0x8Au);
L_80A707C: cyc -= 2; if (!fc || fz) goto L_80A7082;
L_80A707E: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A7080: cyc -= 2; w8(r4 + 30, r0);
L_80A7082: cyc -= 2; r1 = rd8(r6 + 0);
L_80A7084: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A7086: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7088: cyc -= 2; CMP(r0, 0x0u);
L_80A708A: cyc -= 2; if (fz) goto L_80A709C;
L_80A708C: cyc -= 2; r0 = rd8(r4 + 16);
L_80A708E: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A7090: cyc -= 2; r0 |= r1; NZ(r0);
L_80A7092: cyc -= 2; w8(r4 + 16, r0);
L_80A7094: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7096: cyc -= 2; r14 = 0x80A709Au;
L_80A7098: cyc -= 2; { u32 t = r14 + 758; r14 = 0x80A709Bu; pc = t & ~1u; goto out; }
L_80A709A: cyc -= 2; goto L_80A70AC;
L_80A709C: cyc -= 2; r1 = rd8(r4 + 16);
L_80A709E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A70A0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A70A2: cyc -= 2; w8(r4 + 16, r0);
L_80A70A4: cyc -= 2; goto L_80A70AC;
L_80A70A6: cyc -= 2; w32(r5 + 44, r0);
L_80A70A8: cyc -= 2; r14 = 0x805E0ACu;
L_80A70AA: cyc -= 2; { u32 t = r14 + 348; r14 = 0x80A70ADu; pc = t & ~1u; goto out; }
L_80A70AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A70AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9054(void)
{
    REGS();
    switch (pc) {
    case 0x80A70B0u: goto L_80A70B0;
    case 0x80A70B2u: goto L_80A70B2;
    case 0x80A70B4u: goto L_80A70B4;
    case 0x80A70B6u: goto L_80A70B6;
    case 0x80A70B8u: goto L_80A70B8;
    case 0x80A70BAu: goto L_80A70BA;
    case 0x80A70BCu: goto L_80A70BC;
    case 0x80A70BEu: goto L_80A70BE;
    case 0x80A70C0u: goto L_80A70C0;
    case 0x80A70C2u: goto L_80A70C2;
    case 0x80A70C4u: goto L_80A70C4;
    case 0x80A70C6u: goto L_80A70C6;
    case 0x80A70C8u: goto L_80A70C8;
    case 0x80A70CAu: goto L_80A70CA;
    case 0x80A70CCu: goto L_80A70CC;
    case 0x80A70CEu: goto L_80A70CE;
    case 0x80A70D0u: goto L_80A70D0;
    case 0x80A70D2u: goto L_80A70D2;
    case 0x80A70D4u: goto L_80A70D4;
    case 0x80A70D6u: goto L_80A70D6;
    case 0x80A70D8u: goto L_80A70D8;
    case 0x80A70DAu: goto L_80A70DA;
    case 0x80A70DCu: goto L_80A70DC;
    case 0x80A70DEu: goto L_80A70DE;
    default: goto bad;
    }
L_80A70B0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A70B2: cyc -= 2; r7 = r8_;
L_80A70B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_80A70B6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A70B8: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A70BA: cyc -= 2; r0 = 0x3003F80u;
L_80A70BC: cyc -= 2; r1 = rd8(r0 + 27);
L_80A70BE: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A70C0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A70C2: cyc -= 2; CMP(r0, 0x0u);
L_80A70C4: cyc -= 2; if (fz) { pc = 0x80A70F4u; goto out; }
L_80A70C6: cyc -= 2; r0 = rd8(r6 + 30);
L_80A70C8: cyc -= 2; SUBS(r0, r0, 0x6Au);
L_80A70CA: cyc -= 2; w8(r4 + 30, r0);
L_80A70CC: cyc -= 2; r0 = 0x30010A0u;
L_80A70CE: cyc -= 2; r0 = ldr32(r0 + 0);
L_80A70D0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A70D2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A70D4: cyc -= 2; CMP(r0, 0x0u);
L_80A70D6: cyc -= 2; if (fz) { pc = 0x80A70E8u; goto out; }
L_80A70D8: cyc -= 2; r1 = rd8(r4 + 20);
L_80A70DA: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80A70DC: cyc -= 2; ADDS(r1, r1, 0xB1u);
L_80A70DE: cyc -= 2; { pc = 0x80A70EAu; goto out; }
    pc = 0x80A70E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9055(void)
{
    REGS();
    switch (pc) {
    case 0x80A70E8u: goto L_80A70E8;
    case 0x80A70EAu: goto L_80A70EA;
    case 0x80A70ECu: goto L_80A70EC;
    case 0x80A70EEu: goto L_80A70EE;
    case 0x80A70F0u: goto L_80A70F0;
    case 0x80A70F2u: goto L_80A70F2;
    case 0x80A70F4u: goto L_80A70F4;
    case 0x80A70F6u: goto L_80A70F6;
    case 0x80A70F8u: goto L_80A70F8;
    case 0x80A70FAu: goto L_80A70FA;
    case 0x80A70FCu: goto L_80A70FC;
    case 0x80A70FEu: goto L_80A70FE;
    case 0x80A7100u: goto L_80A7100;
    case 0x80A7102u: goto L_80A7102;
    case 0x80A7104u: goto L_80A7104;
    case 0x80A7106u: goto L_80A7106;
    case 0x80A7108u: goto L_80A7108;
    case 0x80A710Au: goto L_80A710A;
    case 0x80A710Cu: goto L_80A710C;
    case 0x80A710Eu: goto L_80A710E;
    case 0x80A7110u: goto L_80A7110;
    case 0x80A7112u: goto L_80A7112;
    case 0x80A7114u: goto L_80A7114;
    case 0x80A7116u: goto L_80A7116;
    case 0x80A7118u: goto L_80A7118;
    case 0x80A711Au: goto L_80A711A;
    case 0x80A711Cu: goto L_80A711C;
    case 0x80A711Eu: goto L_80A711E;
    case 0x80A7120u: goto L_80A7120;
    default: goto bad;
    }
L_80A70E8: cyc -= 2; r1 = rd8(r4 + 30);
L_80A70EA: cyc -= 2; r2 = ldr16(r4 + 18);
L_80A70EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A70EE: cyc -= 2; r14 = 0x80040F2u;
L_80A70F0: cyc -= 2; { u32 t = r14 + 630; r14 = 0x80A70F3u; pc = t & ~1u; goto out; }
L_80A70F2: cyc -= 2; goto L_80A710A;
L_80A70F4: cyc -= 2; r0 = rd8(r6 + 30);
L_80A70F6: cyc -= 2; SUBS(r0, r0, 0x6Au);
L_80A70F8: cyc -= 2; r1 = rd8(r4 + 30);
L_80A70FA: cyc -= 2; CMP(r0, r1);
L_80A70FC: cyc -= 2; if (fz) goto L_80A710A;
L_80A70FE: cyc -= 2; w8(r4 + 30, r0);
L_80A7100: cyc -= 2; r1 = rd8(r4 + 30);
L_80A7102: cyc -= 2; r2 = ldr16(r4 + 18);
L_80A7104: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7106: cyc -= 2; r14 = 0x800410Au;
L_80A7108: cyc -= 2; { u32 t = r14 + 606; r14 = 0x80A710Bu; pc = t & ~1u; goto out; }
L_80A710A: cyc -= 2; r2 = 0x3003F80u;
L_80A710C: cyc -= 2; r1 = rd8(r2 + 27);
L_80A710E: cyc -= 2; r0 = 0x40u; NZ(r0);
L_80A7110: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7112: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A7114: cyc -= 2; CMP(r0, 0x0u);
L_80A7116: cyc -= 2; if (fz) { pc = 0x80A7128u; goto out; }
L_80A7118: cyc -= 2; r1 = rd8(r4 + 24);
L_80A711A: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80A711C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A711E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7120: cyc -= 2; { pc = 0x80A7150u; goto out; }
    pc = 0x80A7122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9056(void)
{
    REGS();
    switch (pc) {
    case 0x80A7128u: goto L_80A7128;
    case 0x80A712Au: goto L_80A712A;
    case 0x80A712Cu: goto L_80A712C;
    case 0x80A712Eu: goto L_80A712E;
    case 0x80A7130u: goto L_80A7130;
    case 0x80A7132u: goto L_80A7132;
    case 0x80A7134u: goto L_80A7134;
    case 0x80A7136u: goto L_80A7136;
    case 0x80A7138u: goto L_80A7138;
    case 0x80A713Au: goto L_80A713A;
    case 0x80A713Cu: goto L_80A713C;
    case 0x80A713Eu: goto L_80A713E;
    case 0x80A7140u: goto L_80A7140;
    case 0x80A7142u: goto L_80A7142;
    case 0x80A7144u: goto L_80A7144;
    case 0x80A7146u: goto L_80A7146;
    case 0x80A7148u: goto L_80A7148;
    case 0x80A714Au: goto L_80A714A;
    case 0x80A714Cu: goto L_80A714C;
    case 0x80A714Eu: goto L_80A714E;
    case 0x80A7150u: goto L_80A7150;
    case 0x80A7152u: goto L_80A7152;
    case 0x80A7154u: goto L_80A7154;
    case 0x80A7156u: goto L_80A7156;
    case 0x80A7158u: goto L_80A7158;
    case 0x80A715Au: goto L_80A715A;
    case 0x80A715Cu: goto L_80A715C;
    case 0x80A715Eu: goto L_80A715E;
    case 0x80A7160u: goto L_80A7160;
    case 0x80A7162u: goto L_80A7162;
    case 0x80A7164u: goto L_80A7164;
    case 0x80A7166u: goto L_80A7166;
    case 0x80A7168u: goto L_80A7168;
    case 0x80A716Au: goto L_80A716A;
    case 0x80A716Cu: goto L_80A716C;
    case 0x80A716Eu: goto L_80A716E;
    case 0x80A7170u: goto L_80A7170;
    case 0x80A7172u: goto L_80A7172;
    case 0x80A7174u: goto L_80A7174;
    case 0x80A7176u: goto L_80A7176;
    case 0x80A7178u: goto L_80A7178;
    case 0x80A717Au: goto L_80A717A;
    case 0x80A717Cu: goto L_80A717C;
    case 0x80A717Eu: goto L_80A717E;
    case 0x80A7180u: goto L_80A7180;
    case 0x80A7182u: goto L_80A7182;
    case 0x80A7184u: goto L_80A7184;
    case 0x80A7186u: goto L_80A7186;
    case 0x80A7188u: goto L_80A7188;
    case 0x80A718Au: goto L_80A718A;
    case 0x80A718Cu: goto L_80A718C;
    case 0x80A718Eu: goto L_80A718E;
    case 0x80A7190u: goto L_80A7190;
    case 0x80A7192u: goto L_80A7192;
    case 0x80A7194u: goto L_80A7194;
    case 0x80A7196u: goto L_80A7196;
    case 0x80A7198u: goto L_80A7198;
    case 0x80A719Au: goto L_80A719A;
    case 0x80A719Cu: goto L_80A719C;
    case 0x80A719Eu: goto L_80A719E;
    case 0x80A71A0u: goto L_80A71A0;
    case 0x80A71A2u: goto L_80A71A2;
    case 0x80A71A4u: goto L_80A71A4;
    case 0x80A71A6u: goto L_80A71A6;
    case 0x80A71A8u: goto L_80A71A8;
    case 0x80A71AAu: goto L_80A71AA;
    case 0x80A71ACu: goto L_80A71AC;
    case 0x80A71AEu: goto L_80A71AE;
    case 0x80A71B0u: goto L_80A71B0;
    case 0x80A71B2u: goto L_80A71B2;
    case 0x80A71B4u: goto L_80A71B4;
    case 0x80A71B6u: goto L_80A71B6;
    case 0x80A71B8u: goto L_80A71B8;
    case 0x80A71BAu: goto L_80A71BA;
    case 0x80A71BCu: goto L_80A71BC;
    case 0x80A71BEu: goto L_80A71BE;
    case 0x80A71C0u: goto L_80A71C0;
    case 0x80A71C2u: goto L_80A71C2;
    case 0x80A71C4u: goto L_80A71C4;
    case 0x80A71C6u: goto L_80A71C6;
    case 0x80A71C8u: goto L_80A71C8;
    case 0x80A71CAu: goto L_80A71CA;
    case 0x80A71CCu: goto L_80A71CC;
    case 0x80A71CEu: goto L_80A71CE;
    case 0x80A71D0u: goto L_80A71D0;
    case 0x80A71D2u: goto L_80A71D2;
    case 0x80A71D4u: goto L_80A71D4;
    case 0x80A71D6u: goto L_80A71D6;
    case 0x80A71D8u: goto L_80A71D8;
    case 0x80A71DAu: goto L_80A71DA;
    case 0x80A71DCu: goto L_80A71DC;
    case 0x80A71DEu: goto L_80A71DE;
    case 0x80A71E0u: goto L_80A71E0;
    case 0x80A71E2u: goto L_80A71E2;
    case 0x80A71E4u: goto L_80A71E4;
    case 0x80A71E6u: goto L_80A71E6;
    case 0x80A71E8u: goto L_80A71E8;
    case 0x80A71EAu: goto L_80A71EA;
    case 0x80A71ECu: goto L_80A71EC;
    case 0x80A71EEu: goto L_80A71EE;
    case 0x80A71F0u: goto L_80A71F0;
    case 0x80A71F2u: goto L_80A71F2;
    case 0x80A71F4u: goto L_80A71F4;
    case 0x80A71F6u: goto L_80A71F6;
    case 0x80A71F8u: goto L_80A71F8;
    case 0x80A71FAu: goto L_80A71FA;
    case 0x80A71FCu: goto L_80A71FC;
    case 0x80A71FEu: goto L_80A71FE;
    case 0x80A7200u: goto L_80A7200;
    case 0x80A7202u: goto L_80A7202;
    case 0x80A7204u: goto L_80A7204;
    case 0x80A7206u: goto L_80A7206;
    case 0x80A7208u: goto L_80A7208;
    case 0x80A720Au: goto L_80A720A;
    case 0x80A720Cu: goto L_80A720C;
    case 0x80A720Eu: goto L_80A720E;
    case 0x80A7210u: goto L_80A7210;
    case 0x80A7212u: goto L_80A7212;
    case 0x80A7214u: goto L_80A7214;
    case 0x80A7216u: goto L_80A7216;
    case 0x80A7218u: goto L_80A7218;
    case 0x80A721Au: goto L_80A721A;
    case 0x80A721Cu: goto L_80A721C;
    case 0x80A721Eu: goto L_80A721E;
    case 0x80A7220u: goto L_80A7220;
    case 0x80A7222u: goto L_80A7222;
    case 0x80A7224u: goto L_80A7224;
    case 0x80A7226u: goto L_80A7226;
    case 0x80A7228u: goto L_80A7228;
    case 0x80A722Au: goto L_80A722A;
    case 0x80A722Cu: goto L_80A722C;
    case 0x80A722Eu: goto L_80A722E;
    case 0x80A7230u: goto L_80A7230;
    case 0x80A7232u: goto L_80A7232;
    case 0x80A7234u: goto L_80A7234;
    case 0x80A7236u: goto L_80A7236;
    case 0x80A7238u: goto L_80A7238;
    case 0x80A723Au: goto L_80A723A;
    case 0x80A723Cu: goto L_80A723C;
    case 0x80A723Eu: goto L_80A723E;
    case 0x80A7240u: goto L_80A7240;
    case 0x80A7242u: goto L_80A7242;
    case 0x80A7244u: goto L_80A7244;
    case 0x80A7246u: goto L_80A7246;
    case 0x80A7248u: goto L_80A7248;
    default: goto bad;
    }
L_80A7128: cyc -= 2; r1 = rd8(r6 + 20);
L_80A712A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A712C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A712E: cyc -= 2; CMP(r0, 0x0u);
L_80A7130: cyc -= 2; if (fz) goto L_80A713E;
L_80A7132: cyc -= 2; r0 = rd8(r6 + 24);
L_80A7134: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80A7136: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_80A7138: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A713A: cyc -= 2; r2 ^= r0; NZ(r2);
L_80A713C: cyc -= 2; goto L_80A7144;
L_80A713E: cyc -= 2; r0 = rd8(r6 + 24);
L_80A7140: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80A7142: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
L_80A7144: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
L_80A7146: cyc -= 2; r1 = rd8(r4 + 24);
L_80A7148: cyc -= 2; r0 = 0x41u; NZ(r0);
L_80A714A: cyc -= 2; SUBS(r0, 0u, r0);
L_80A714C: cyc -= 2; r0 &= r1; NZ(r0);
L_80A714E: cyc -= 2; r0 |= r2; NZ(r0);
L_80A7150: cyc -= 2; w8(r4 + 24, r0);
L_80A7152: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A7154: cyc -= 2; ADDS(r2, r2, 0x41u);
L_80A7156: cyc -= 2; r1 = rd8(r2 + 0);
L_80A7158: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A715A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A715C: cyc -= 2; r8_ = r2;
L_80A715E: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A7160: cyc -= 2; ADDS(r5, r5, 0x3Du);
L_80A7162: cyc -= 2; CMP(r0, 0x0u);
L_80A7164: cyc -= 2; if (fz) goto L_80A7214;
L_80A7166: cyc -= 2; ADDS(r3, r6, 0x0u);
L_80A7168: cyc -= 2; ADDS(r3, r3, 0x3Du);
L_80A716A: cyc -= 2; r0 = rd8(r3 + 0);
L_80A716C: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A716E: cyc -= 2; CMP(r0, 0x0u);
L_80A7170: cyc -= 2; if (fz) goto L_80A7178;
L_80A7172: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A7174: cyc -= 2; CMP(r0, 0x81u);
L_80A7176: cyc -= 2; if (!fz) goto L_80A71A6;
L_80A7178: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A717A: cyc -= 2; ADDS(r2, r2, 0x3Du);
L_80A717C: cyc -= 2; r0 = rd8(r2 + 0);
L_80A717E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A7180: cyc -= 2; w8(r3 + 0, r0);
L_80A7182: cyc -= 2; ADDS(r5, r4, 0x0u);
L_80A7184: cyc -= 2; ADDS(r5, r5, 0x3Eu);
L_80A7186: cyc -= 2; r0 = rd8(r5 + 0);
L_80A7188: cyc -= 2; ADDS(r3, r6, 0x0u);
L_80A718A: cyc -= 2; ADDS(r3, r3, 0x3Eu);
L_80A718C: cyc -= 2; w8(r3 + 0, r0);
L_80A718E: cyc -= 2; r3 = 0x42u; NZ(r3);
L_80A7190: cyc -= 2; ADDS(r3, r3, r4);
L_80A7192: cyc -= 2; r12 = r3;
L_80A7194: cyc -= 2; r0 = rd8(r3 + 0);
L_80A7196: cyc -= 2; ADDS(r3, r6, 0x0u);
L_80A7198: cyc -= 2; ADDS(r3, r3, 0x42u);
L_80A719A: cyc -= 2; w8(r3 + 0, r0);
L_80A719C: cyc -= 2; r0 = r12;
L_80A719E: cyc -= 2; w8(r0 + 0, r1);
L_80A71A0: cyc -= 2; w8(r5 + 0, r1);
L_80A71A2: cyc -= 2; w8(r2 + 0, r1);
L_80A71A4: cyc -= 2; ADDS(r5, r2, 0x0u);
L_80A71A6: cyc -= 2; r0 = ldr32(r7 + 48);
L_80A71A8: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A71AA: cyc -= 2; { u32 v = r1; fc = (v >> 12) & 1; r1 = v << 20; NZ(r1); }
L_80A71AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80A71AE: cyc -= 2; CMP(r0, 0x0u);
L_80A71B0: cyc -= 2; if (fz) goto L_80A71BC;
L_80A71B2: cyc -= 2; r1 = rd8(r7 + 27);
L_80A71B4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A71B6: cyc -= 2; r0 |= r1; NZ(r0);
L_80A71B8: cyc -= 2; w8(r7 + 27, r0);
L_80A71BA: cyc -= 2; goto L_80A7214;
L_80A71BC: cyc -= 2; r0 = rd8(r7 + 27);
L_80A71BE: cyc -= 2; CMP(r0, 0x0u);
L_80A71C0: cyc -= 2; if (fz) goto L_80A7214;
L_80A71C2: cyc -= 2; r1 = r8_;
L_80A71C4: cyc -= 2; r0 = rd8(r1 + 0);
L_80A71C6: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A71C8: cyc -= 2; r1 &= r0; NZ(r1);
L_80A71CA: cyc -= 2; CMP(r1, 0x43u);
L_80A71CC: cyc -= 2; if (fz) goto L_80A71DE;
L_80A71CE: cyc -= 2; CMP(r1, 0x43u);
L_80A71D0: cyc -= 2; if (!fz && fn == fv) goto L_80A71D8;
L_80A71D2: cyc -= 2; CMP(r1, 0xDu);
L_80A71D4: cyc -= 2; if (fz) goto L_80A71DE;
L_80A71D6: cyc -= 2; goto L_80A7200;
L_80A71D8: cyc -= 2; CMP(r1, 0x44u);
L_80A71DA: cyc -= 2; if (!fz) goto L_80A7200;
L_80A71DC: cyc -= 2; goto L_80A7214;
L_80A71DE: cyc -= 2; r1 = rd8(r7 + 27);
L_80A71E0: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A71E2: cyc -= 2; r0 |= r1; NZ(r0);
L_80A71E4: cyc -= 2; w8(r7 + 27, r0);
L_80A71E6: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A71E8: cyc -= 2; ADDS(r1, r1, 0x42u);
L_80A71EA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A71EC: cyc -= 2; w8(r1 + 0, r0);
L_80A71EE: cyc -= 2; r1 = rd8(r7 + 27);
L_80A71F0: cyc -= 2; r0 = 0x20u; NZ(r0);
L_80A71F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A71F4: cyc -= 2; CMP(r0, 0x0u);
L_80A71F6: cyc -= 2; if (!fz) goto L_80A7214;
L_80A71F8: cyc -= 2; r0 = 0xFEu; NZ(r0);
L_80A71FA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A71FC: cyc -= 2; w8(r7 + 27, r0);
L_80A71FE: cyc -= 2; goto L_80A7214;
L_80A7200: cyc -= 2; r0 = rd8(r7 + 27);
L_80A7202: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A7204: cyc -= 2; r1 &= r0; NZ(r1);
L_80A7206: cyc -= 2; CMP(r1, 0x0u);
L_80A7208: cyc -= 2; if (!fz) goto L_80A7214;
L_80A720A: cyc -= 2; w8(r7 + 27, r1);
L_80A720C: cyc -= 2; w8(r7 + 4, r1);
L_80A720E: cyc -= 2; w32(r7 + 44, r1);
L_80A7210: cyc -= 2; r14 = 0x805D214u;
L_80A7212: cyc -= 2; { u32 t = r14 + 4084; r14 = 0x80A7215u; pc = t & ~1u; goto out; }
L_80A7214: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A7216: cyc -= 2; r0 = rd8(r1 + 0);
L_80A7218: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A721A: cyc -= 2; r2 = ldrsb(r1 + r2);
L_80A721C: cyc -= 2; CMP(r2, 0x0u);
L_80A721E: cyc -= 2; if (fz) goto L_80A722E;
L_80A7220: cyc -= 2; CMP(r2, 0x0u);
L_80A7222: cyc -= 2; if (fz || fn != fv) goto L_80A722A;
L_80A7224: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A7226: cyc -= 2; w8(r1 + 0, r0);
L_80A7228: cyc -= 2; goto L_80A722E;
L_80A722A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A722C: cyc -= 2; w8(r5 + 0, r0);
L_80A722E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7230: cyc -= 2; r14 = 0x80A7234u;
L_80A7232: cyc -= 2; { u32 t = r14 + 24; r14 = 0x80A7235u; pc = t & ~1u; goto out; }
L_80A7234: cyc -= 2; r0 = rd8(r4 + 24);
L_80A7236: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80A7238: cyc -= 2; CMP(r0, 0x0u);
L_80A723A: cyc -= 2; if (fn == fv) goto L_80A7244;
L_80A723C: cyc -= 2; r1 = ldr32(r4 + 72);
L_80A723E: cyc -= 2; r0 = rd8(r1 + 0);
L_80A7240: cyc -= 2; SUBS(r0, 0u, r0);
L_80A7242: cyc -= 2; w8(r1 + 0, r0);
L_80A7244: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
L_80A7246: cyc -= 2; r8_ = r3;
L_80A7248: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A724Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9057(void)
{
    REGS();
    switch (pc) {
    case 0x80A724Cu: goto L_80A724C;
    case 0x80A724Eu: goto L_80A724E;
    case 0x80A7250u: goto L_80A7250;
    case 0x80A7252u: goto L_80A7252;
    case 0x80A7254u: goto L_80A7254;
    case 0x80A7256u: goto L_80A7256;
    case 0x80A7258u: goto L_80A7258;
    case 0x80A725Au: goto L_80A725A;
    case 0x80A725Cu: goto L_80A725C;
    case 0x80A725Eu: goto L_80A725E;
    case 0x80A7260u: goto L_80A7260;
    case 0x80A7262u: goto L_80A7262;
    case 0x80A7264u: goto L_80A7264;
    case 0x80A7266u: goto L_80A7266;
    case 0x80A7268u: goto L_80A7268;
    case 0x80A726Au: goto L_80A726A;
    case 0x80A726Cu: goto L_80A726C;
    case 0x80A726Eu: goto L_80A726E;
    case 0x80A7270u: goto L_80A7270;
    default: goto bad;
    }
L_80A724C: cyc -= 2; r1 = 0x3001160u;
L_80A724E: cyc -= 2; r1 = rd8(r1 + 30);
L_80A7250: cyc -= 2; SUBS(r1, r1, 0x6Au);
L_80A7252: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A7254: cyc -= 2; r2 = 0x81287CEu;
L_80A7256: cyc -= 2; ADDS(r1, r1, r2);
L_80A7258: cyc -= 2; r3 = ldr32(r0 + 72);
L_80A725A: cyc -= 2; r2 = rd8(r1 + 0);
L_80A725C: cyc -= 2; w8(r3 + 0, r2);
L_80A725E: cyc -= 2; r3 = ldr32(r0 + 72);
L_80A7260: cyc -= 2; r2 = rd8(r1 + 1);
L_80A7262: cyc -= 2; w8(r3 + 1, r2);
L_80A7264: cyc -= 2; r3 = ldr32(r0 + 72);
L_80A7266: cyc -= 2; r2 = rd8(r1 + 2);
L_80A7268: cyc -= 2; w8(r3 + 6, r2);
L_80A726A: cyc -= 2; r2 = ldr32(r0 + 72);
L_80A726C: cyc -= 2; r0 = rd8(r1 + 3);
L_80A726E: cyc -= 2; w8(r2 + 7, r0);
L_80A7270: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A7272u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9058(void)
{
    REGS();
    switch (pc) {
    case 0x80A727Cu: goto L_80A727C;
    case 0x80A727Eu: goto L_80A727E;
    case 0x80A7280u: goto L_80A7280;
    case 0x80A7282u: goto L_80A7282;
    case 0x80A7284u: goto L_80A7284;
    case 0x80A7286u: goto L_80A7286;
    case 0x80A7288u: goto L_80A7288;
    case 0x80A728Au: goto L_80A728A;
    case 0x80A728Cu: goto L_80A728C;
    case 0x80A728Eu: goto L_80A728E;
    case 0x80A7290u: goto L_80A7290;
    case 0x80A7292u: goto L_80A7292;
    case 0x80A7294u: goto L_80A7294;
    case 0x80A7296u: goto L_80A7296;
    case 0x80A7298u: goto L_80A7298;
    case 0x80A729Au: goto L_80A729A;
    case 0x80A729Cu: goto L_80A729C;
    case 0x80A729Eu: goto L_80A729E;
    case 0x80A72A0u: goto L_80A72A0;
    case 0x80A72A2u: goto L_80A72A2;
    case 0x80A72A4u: goto L_80A72A4;
    case 0x80A72A6u: goto L_80A72A6;
    case 0x80A72A8u: goto L_80A72A8;
    case 0x80A72AAu: goto L_80A72AA;
    case 0x80A72ACu: goto L_80A72AC;
    case 0x80A72AEu: goto L_80A72AE;
    case 0x80A72B0u: goto L_80A72B0;
    case 0x80A72B2u: goto L_80A72B2;
    case 0x80A72B4u: goto L_80A72B4;
    case 0x80A72B6u: goto L_80A72B6;
    case 0x80A72B8u: goto L_80A72B8;
    case 0x80A72BAu: goto L_80A72BA;
    case 0x80A72BCu: goto L_80A72BC;
    case 0x80A72BEu: goto L_80A72BE;
    case 0x80A72C0u: goto L_80A72C0;
    case 0x80A72C2u: goto L_80A72C2;
    case 0x80A72C4u: goto L_80A72C4;
    case 0x80A72C6u: goto L_80A72C6;
    case 0x80A72C8u: goto L_80A72C8;
    case 0x80A72CAu: goto L_80A72CA;
    case 0x80A72CCu: goto L_80A72CC;
    case 0x80A72CEu: goto L_80A72CE;
    case 0x80A72D0u: goto L_80A72D0;
    case 0x80A72D2u: goto L_80A72D2;
    case 0x80A72D4u: goto L_80A72D4;
    case 0x80A72D6u: goto L_80A72D6;
    default: goto bad;
    }
L_80A727C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A727E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7280: cyc -= 2; r6 = 0x3001160u;
L_80A7282: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A7284: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A7286: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7288: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A728A: cyc -= 2; r1 &= r0; NZ(r1);
L_80A728C: cyc -= 2; CMP(r1, 0x0u);
L_80A728E: cyc -= 2; if (fz) { pc = 0x80A7384u; goto out; }
L_80A7290: cyc -= 2; r2 = 0x81287AAu;
L_80A7292: cyc -= 2; SUBS(r0, r1, 0x1u);
L_80A7294: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A7296: cyc -= 2; ADDS(r1, r0, r2);
L_80A7298: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A729A: cyc -= 2; r3 = ldrsb(r1 + r3);
L_80A729C: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A729E: cyc -= 2; ADDS(r0, r0, r2);
L_80A72A0: cyc -= 2; r5 = 0x0u; NZ(r5);
L_80A72A2: cyc -= 2; r5 = ldrsb(r0 + r5);
L_80A72A4: cyc -= 2; r2 = 0x3003F80u;
L_80A72A6: cyc -= 2; r1 = rd8(r2 + 27);
L_80A72A8: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A72AA: cyc -= 2; r0 &= r1; NZ(r0);
L_80A72AC: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A72AE: cyc -= 2; CMP(r0, 0x0u);
L_80A72B0: cyc -= 2; if (!fz) goto L_80A72BC;
L_80A72B2: cyc -= 2; r0 = rd8(r6 + 24);
L_80A72B4: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
L_80A72B6: cyc -= 2; CMP(r0, 0x0u);
L_80A72B8: cyc -= 2; if (fn == fv) goto L_80A72BC;
L_80A72BA: cyc -= 2; SUBS(r3, 0u, r3);
L_80A72BC: cyc -= 2; r0 = rd8(r4 + 10);
L_80A72BE: cyc -= 2; CMP(r0, 0x0u);
L_80A72C0: cyc -= 2; if (fz) { pc = 0x80A72E4u; goto out; }
L_80A72C2: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A72C4: cyc -= 2; r2 = ldrsh(r4 + r0);
L_80A72C6: cyc -= 2; ADDS(r2, r2, r3);
L_80A72C8: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80A72CA: cyc -= 2; r3 = ldrsh(r4 + r1);
L_80A72CC: cyc -= 2; ADDS(r3, r3, r5);
L_80A72CE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A72D0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A72D2: cyc -= 2; r14 = 0x80082D6u;
L_80A72D4: cyc -= 2; { u32 t = r14 + 1368; r14 = 0x80A72D7u; pc = t & ~1u; goto out; }
L_80A72D6: cyc -= 2; { pc = 0x80A7384u; goto out; }
    pc = 0x80A72D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9059(void)
{
    REGS();
    switch (pc) {
    case 0x80A72E4u: goto L_80A72E4;
    case 0x80A72E6u: goto L_80A72E6;
    case 0x80A72E8u: goto L_80A72E8;
    case 0x80A72EAu: goto L_80A72EA;
    case 0x80A72ECu: goto L_80A72EC;
    case 0x80A72EEu: goto L_80A72EE;
    case 0x80A72F0u: goto L_80A72F0;
    case 0x80A72F2u: goto L_80A72F2;
    case 0x80A72F4u: goto L_80A72F4;
    case 0x80A72F6u: goto L_80A72F6;
    case 0x80A72F8u: goto L_80A72F8;
    case 0x80A72FAu: goto L_80A72FA;
    case 0x80A72FCu: goto L_80A72FC;
    case 0x80A72FEu: goto L_80A72FE;
    case 0x80A7300u: goto L_80A7300;
    case 0x80A7302u: goto L_80A7302;
    case 0x80A7304u: goto L_80A7304;
    case 0x80A7306u: goto L_80A7306;
    case 0x80A7308u: goto L_80A7308;
    case 0x80A730Au: goto L_80A730A;
    case 0x80A730Cu: goto L_80A730C;
    case 0x80A730Eu: goto L_80A730E;
    case 0x80A7310u: goto L_80A7310;
    case 0x80A7312u: goto L_80A7312;
    case 0x80A7314u: goto L_80A7314;
    case 0x80A7316u: goto L_80A7316;
    case 0x80A7318u: goto L_80A7318;
    case 0x80A731Au: goto L_80A731A;
    case 0x80A731Cu: goto L_80A731C;
    case 0x80A731Eu: goto L_80A731E;
    case 0x80A7320u: goto L_80A7320;
    case 0x80A7322u: goto L_80A7322;
    case 0x80A7324u: goto L_80A7324;
    case 0x80A7326u: goto L_80A7326;
    case 0x80A7328u: goto L_80A7328;
    case 0x80A732Au: goto L_80A732A;
    case 0x80A732Cu: goto L_80A732C;
    case 0x80A732Eu: goto L_80A732E;
    case 0x80A7330u: goto L_80A7330;
    case 0x80A7332u: goto L_80A7332;
    case 0x80A7334u: goto L_80A7334;
    case 0x80A7336u: goto L_80A7336;
    case 0x80A7338u: goto L_80A7338;
    default: goto bad;
    }
L_80A72E4: cyc -= 2; r0 = ldr32(r4 + 52);
L_80A72E6: cyc -= 2; CMP(r0, 0x0u);
L_80A72E8: cyc -= 2; if (!fz) { pc = 0x80A7384u; goto out; }
L_80A72EA: cyc -= 2; ADDS(r0, r7, 0x0u);
L_80A72EC: cyc -= 2; ADDS(r0, r0, 0xACu);
L_80A72EE: cyc -= 2; r0 = ldr16(r0 + 0);
L_80A72F0: cyc -= 2; r1 = 0x8u; NZ(r1);
L_80A72F2: cyc -= 2; r1 &= r0; NZ(r1);
L_80A72F4: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80A72F6: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
L_80A72F8: cyc -= 2; SUBS(r1, 0u, r1);
L_80A72FA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_80A72FC: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A72FE: cyc -= 2; r2 = ldrsh(r4 + r0);
L_80A7300: cyc -= 2; ADDS(r6, r3, 0x0u);
L_80A7302: cyc -= 2; ADDS(r2, r2, r6);
L_80A7304: cyc -= 2; r0 = 0x32u; NZ(r0);
L_80A7306: cyc -= 2; r3 = ldrsh(r4 + r0);
L_80A7308: cyc -= 2; ADDS(r3, r3, r5);
L_80A730A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A730C: cyc -= 2; r14 = 0x8008310u;
L_80A730E: cyc -= 2; { u32 t = r14 + 1310; r14 = 0x80A7311u; pc = t & ~1u; goto out; }
L_80A7310: cyc -= 2; CMP(r0, 0x0u);
L_80A7312: cyc -= 2; if (!fz) { pc = 0x80A7384u; goto out; }
L_80A7314: cyc -= 2; r2 = rd8(r7 + 27);
L_80A7316: cyc -= 2; CMP(r2, 0x0u);
L_80A7318: cyc -= 2; if (fz) { pc = 0x80A7384u; goto out; }
L_80A731A: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A731C: cyc -= 2; r0 &= r2; NZ(r0);
L_80A731E: cyc -= 2; CMP(r0, 0x0u);
L_80A7320: cyc -= 2; if (!fz) { pc = 0x80A7384u; goto out; }
L_80A7322: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7324: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A7326: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A7328: cyc -= 2; r14 = 0x7FFF32Cu;
L_80A732A: cyc -= 2; { u32 t = r14 + 4048; r14 = 0x80A732Du; pc = t & ~1u; goto out; }
L_80A732C: cyc -= 2; CMP(r0, 0x2Eu);
L_80A732E: cyc -= 2; if (!fz) { pc = 0x80A7344u; goto out; }
L_80A7330: cyc -= 2; r0 = 0x3001160u;
L_80A7332: cyc -= 2; r1 = 0x119u;
L_80A7334: cyc -= 2; r14 = 0x8004338u;
L_80A7336: cyc -= 2; { u32 t = r14 + 508; r14 = 0x80A7339u; pc = t & ~1u; goto out; }
L_80A7338: cyc -= 2; { pc = 0x80A734Cu; goto out; }
    pc = 0x80A733Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9060(void)
{
    REGS();
    switch (pc) {
    case 0x80A7344u: goto L_80A7344;
    case 0x80A7346u: goto L_80A7346;
    case 0x80A7348u: goto L_80A7348;
    case 0x80A734Au: goto L_80A734A;
    case 0x80A734Cu: goto L_80A734C;
    case 0x80A734Eu: goto L_80A734E;
    case 0x80A7350u: goto L_80A7350;
    case 0x80A7352u: goto L_80A7352;
    case 0x80A7354u: goto L_80A7354;
    case 0x80A7356u: goto L_80A7356;
    case 0x80A7358u: goto L_80A7358;
    case 0x80A735Au: goto L_80A735A;
    case 0x80A735Cu: goto L_80A735C;
    case 0x80A735Eu: goto L_80A735E;
    case 0x80A7360u: goto L_80A7360;
    case 0x80A7362u: goto L_80A7362;
    case 0x80A7364u: goto L_80A7364;
    case 0x80A7366u: goto L_80A7366;
    case 0x80A7368u: goto L_80A7368;
    case 0x80A736Au: goto L_80A736A;
    case 0x80A736Cu: goto L_80A736C;
    case 0x80A736Eu: goto L_80A736E;
    case 0x80A7370u: goto L_80A7370;
    case 0x80A7372u: goto L_80A7372;
    case 0x80A7374u: goto L_80A7374;
    case 0x80A7376u: goto L_80A7376;
    case 0x80A7378u: goto L_80A7378;
    case 0x80A737Au: goto L_80A737A;
    case 0x80A737Cu: goto L_80A737C;
    case 0x80A737Eu: goto L_80A737E;
    case 0x80A7380u: goto L_80A7380;
    case 0x80A7382u: goto L_80A7382;
    case 0x80A7384u: goto L_80A7384;
    default: goto bad;
    }
L_80A7344: cyc -= 2; r0 = 0x3001160u;
L_80A7346: cyc -= 2; r1 = 0x74u; NZ(r1);
L_80A7348: cyc -= 2; r14 = 0x800434Cu;
L_80A734A: cyc -= 2; { u32 t = r14 + 488; r14 = 0x80A734Du; pc = t & ~1u; goto out; }
L_80A734C: cyc -= 2; r0 = 0xFu; NZ(r0);
L_80A734E: cyc -= 2; r1 = 0x1Au; NZ(r1);
L_80A7350: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A7352: cyc -= 2; r14 = 0x80A1356u;
L_80A7354: cyc -= 2; { u32 t = r14 + 3622; r14 = 0x80A7357u; pc = t & ~1u; goto out; }
L_80A7356: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A7358: cyc -= 2; CMP(r2, 0x0u);
L_80A735A: cyc -= 2; if (fz) goto L_80A7384;
L_80A735C: cyc -= 2; r1 = 0x81287C6u;
L_80A735E: cyc -= 2; r0 = rd8(r4 + 20);
L_80A7360: cyc -= 2; ADDS(r0, r0, r1);
L_80A7362: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7364: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A7366: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A7368: cyc -= 2; r3 = ldr16(r4 + 46);
L_80A736A: cyc -= 2; ADDS(r0, r0, r3);
L_80A736C: cyc -= 2; w16(r2 + 46, r0);
L_80A736E: cyc -= 2; r0 = rd8(r4 + 20);
L_80A7370: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A7372: cyc -= 2; ADDS(r0, r0, r1);
L_80A7374: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7376: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A7378: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_80A737A: cyc -= 2; r1 = ldr16(r4 + 50);
L_80A737C: cyc -= 2; ADDS(r0, r0, r1);
L_80A737E: cyc -= 2; w16(r2 + 50, r0);
L_80A7380: cyc -= 2; r0 = ldr32(r4 + 52);
L_80A7382: cyc -= 2; w32(r2 + 52, r0);
L_80A7384: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9061(void)
{
    REGS();
    switch (pc) {
    case 0x80A7390u: goto L_80A7390;
    case 0x80A7392u: goto L_80A7392;
    case 0x80A7394u: goto L_80A7394;
    case 0x80A7396u: goto L_80A7396;
    case 0x80A7398u: goto L_80A7398;
    case 0x80A739Au: goto L_80A739A;
    case 0x80A739Cu: goto L_80A739C;
    case 0x80A739Eu: goto L_80A739E;
    case 0x80A73A0u: goto L_80A73A0;
    case 0x80A73A2u: goto L_80A73A2;
    case 0x80A73A4u: goto L_80A73A4;
    case 0x80A73A6u: goto L_80A73A6;
    case 0x80A73A8u: goto L_80A73A8;
    case 0x80A73AAu: goto L_80A73AA;
    case 0x80A73ACu: goto L_80A73AC;
    case 0x80A73AEu: goto L_80A73AE;
    case 0x80A73B0u: goto L_80A73B0;
    case 0x80A73B2u: goto L_80A73B2;
    case 0x80A73B4u: goto L_80A73B4;
    case 0x80A73B6u: goto L_80A73B6;
    case 0x80A73B8u: goto L_80A73B8;
    case 0x80A73BAu: goto L_80A73BA;
    case 0x80A73BCu: goto L_80A73BC;
    case 0x80A73BEu: goto L_80A73BE;
    case 0x80A73C0u: goto L_80A73C0;
    case 0x80A73C2u: goto L_80A73C2;
    case 0x80A73C4u: goto L_80A73C4;
    case 0x80A73C6u: goto L_80A73C6;
    case 0x80A73C8u: goto L_80A73C8;
    case 0x80A73CAu: goto L_80A73CA;
    case 0x80A73CCu: goto L_80A73CC;
    case 0x80A73CEu: goto L_80A73CE;
    case 0x80A73D0u: goto L_80A73D0;
    case 0x80A73D2u: goto L_80A73D2;
    case 0x80A73D4u: goto L_80A73D4;
    case 0x80A73D6u: goto L_80A73D6;
    case 0x80A73D8u: goto L_80A73D8;
    case 0x80A73DAu: goto L_80A73DA;
    case 0x80A73DCu: goto L_80A73DC;
    case 0x80A73DEu: goto L_80A73DE;
    case 0x80A73E0u: goto L_80A73E0;
    case 0x80A73E2u: goto L_80A73E2;
    case 0x80A73E4u: goto L_80A73E4;
    case 0x80A73E6u: goto L_80A73E6;
    case 0x80A73E8u: goto L_80A73E8;
    case 0x80A73EAu: goto L_80A73EA;
    case 0x80A73ECu: goto L_80A73EC;
    case 0x80A73EEu: goto L_80A73EE;
    case 0x80A73F0u: goto L_80A73F0;
    case 0x80A73F2u: goto L_80A73F2;
    default: goto bad;
    }
L_80A7390: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A7392: cyc -= 2; r7 = r10;
L_80A7394: cyc -= 2; r6 = r9;
L_80A7396: cyc -= 2; r5 = r8_;
L_80A7398: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80A739A: cyc -= 2; ADDS(r6, r0, 0x0u);
L_80A739C: cyc -= 2; r0 = 0x3003F80u;
L_80A739E: cyc -= 2; ADDS(r0, r0, 0xACu);
L_80A73A0: cyc -= 2; r1 = ldr16(r0 + 0);
L_80A73A2: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A73A4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A73A6: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
L_80A73A8: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_80A73AA: cyc -= 2; SUBS(r0, 0u, r0);
L_80A73AC: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_80A73AE: cyc -= 2; r10 = r0;
L_80A73B0: cyc -= 2; r7 = 0x10u; NZ(r7);
L_80A73B2: cyc -= 2; SUBS(r7, 0u, r7);
L_80A73B4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A73B6: cyc -= 2; r5 = 0x10u; NZ(r5);
L_80A73B8: cyc -= 2; SUBS(r5, 0u, r5);
L_80A73BA: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A73BC: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A73BE: cyc -= 2; ADDS(r1, r1, r7);
L_80A73C0: cyc -= 2; r9 = r1;
L_80A73C2: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A73C4: cyc -= 2; r8_ = r0;
L_80A73C6: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80A73C8: cyc -= 2; r2 = ldrsh(r6 + r0);
L_80A73CA: cyc -= 2; ADDS(r2, r2, r5);
L_80A73CC: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80A73CE: cyc -= 2; r3 = ldrsh(r6 + r1);
L_80A73D0: cyc -= 2; ADDS(r3, r3, r7);
L_80A73D2: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A73D4: cyc -= 2; r1 = r10;
L_80A73D6: cyc -= 2; r14 = 0x80083DAu;
L_80A73D8: cyc -= 2; { u32 t = r14 + 1108; r14 = 0x80A73DBu; pc = t & ~1u; goto out; }
L_80A73DA: cyc -= 2; ADDS(r5, r5, 0x10u);
L_80A73DC: cyc -= 2; ADDS(r4, r4, 0x1u);
L_80A73DE: cyc -= 2; CMP(r4, 0x2u);
L_80A73E0: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A73C6u; goto out; } goto L_80A73C6; }
L_80A73E2: cyc -= 2; r7 = r9;
L_80A73E4: cyc -= 2; r0 = r8_;
L_80A73E6: cyc -= 2; CMP(r0, 0x2u);
L_80A73E8: cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80A73B6u; goto out; } goto L_80A73B6; }
L_80A73EA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
L_80A73EC: cyc -= 2; r8_ = r3;
L_80A73EE: cyc -= 2; r9 = r4;
L_80A73F0: cyc -= 2; r10 = r5;
L_80A73F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A73F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9062(void)
{
    REGS();
    switch (pc) {
    case 0x80A73F8u: goto L_80A73F8;
    case 0x80A73FAu: goto L_80A73FA;
    case 0x80A73FCu: goto L_80A73FC;
    case 0x80A73FEu: goto L_80A73FE;
    case 0x80A7400u: goto L_80A7400;
    case 0x80A7402u: goto L_80A7402;
    case 0x80A7404u: goto L_80A7404;
    case 0x80A7406u: goto L_80A7406;
    case 0x80A7408u: goto L_80A7408;
    case 0x80A740Au: goto L_80A740A;
    case 0x80A740Cu: goto L_80A740C;
    case 0x80A740Eu: goto L_80A740E;
    case 0x80A7410u: goto L_80A7410;
    case 0x80A7412u: goto L_80A7412;
    case 0x80A7414u: goto L_80A7414;
    case 0x80A7416u: goto L_80A7416;
    case 0x80A7418u: goto L_80A7418;
    case 0x80A741Au: goto L_80A741A;
    case 0x80A741Cu: goto L_80A741C;
    case 0x80A741Eu: goto L_80A741E;
    case 0x80A7420u: goto L_80A7420;
    case 0x80A7422u: goto L_80A7422;
    case 0x80A7424u: goto L_80A7424;
    case 0x80A7426u: goto L_80A7426;
    case 0x80A7428u: goto L_80A7428;
    case 0x80A742Au: goto L_80A742A;
    default: goto bad;
    }
L_80A73F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A73FA: cyc -= 2; r14 = 0x80A73FEu;
L_80A73FC: cyc -= 2; { u32 t = r14 + 50; r14 = 0x80A73FFu; pc = t & ~1u; goto out; }
L_80A73FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7400: cyc -= 2; CMP(r4, 0x0u);
L_80A7402: cyc -= 2; if (fz) goto L_80A740E;
L_80A7404: cyc -= 2; r1 = rd8(r4 + 10);
L_80A7406: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A7408: cyc -= 2; r14 = 0x80A140Cu;
L_80A740A: cyc -= 2; { u32 t = r14 + 2940; r14 = 0x80A740Du; pc = t & ~1u; goto out; }
L_80A740C: cyc -= 2; w32(r4 + 80, r0);
L_80A740E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7410: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7412: cyc -= 2; r14 = 0x80A7416u;
L_80A7414: cyc -= 2; { u32 t = r14 + 26; r14 = 0x80A7417u; pc = t & ~1u; goto out; }
L_80A7416: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A7418: cyc -= 2; CMP(r2, 0x0u);
L_80A741A: cyc -= 2; if (fz) goto L_80A742A;
L_80A741C: cyc -= 2; r0 = 0x3001160u;
L_80A741E: cyc -= 2; w32(r2 + 80, r0);
L_80A7420: cyc -= 2; r1 = rd8(r2 + 10);
L_80A7422: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A7424: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A7426: cyc -= 2; r14 = 0x807842Au;
L_80A7428: cyc -= 2; { u32 t = r14 + 242; r14 = 0x80A742Bu; pc = t & ~1u; goto out; }
L_80A742A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A742Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9063(void)
{
    REGS();
    switch (pc) {
    case 0x80A7430u: goto L_80A7430;
    case 0x80A7432u: goto L_80A7432;
    case 0x80A7434u: goto L_80A7434;
    case 0x80A7436u: goto L_80A7436;
    case 0x80A7438u: goto L_80A7438;
    case 0x80A743Au: goto L_80A743A;
    case 0x80A743Cu: goto L_80A743C;
    case 0x80A743Eu: goto L_80A743E;
    case 0x80A7440u: goto L_80A7440;
    case 0x80A7442u: goto L_80A7442;
    case 0x80A7444u: goto L_80A7444;
    case 0x80A7446u: goto L_80A7446;
    case 0x80A7448u: goto L_80A7448;
    case 0x80A744Au: goto L_80A744A;
    case 0x80A744Cu: goto L_80A744C;
    case 0x80A744Eu: goto L_80A744E;
    case 0x80A7450u: goto L_80A7450;
    case 0x80A7452u: goto L_80A7452;
    case 0x80A7454u: goto L_80A7454;
    case 0x80A7456u: goto L_80A7456;
    case 0x80A7458u: goto L_80A7458;
    case 0x80A745Au: goto L_80A745A;
    case 0x80A745Cu: goto L_80A745C;
    case 0x80A745Eu: goto L_80A745E;
    case 0x80A7460u: goto L_80A7460;
    case 0x80A7462u: goto L_80A7462;
    case 0x80A7464u: goto L_80A7464;
    case 0x80A7466u: goto L_80A7466;
    case 0x80A7468u: goto L_80A7468;
    case 0x80A746Au: goto L_80A746A;
    case 0x80A746Cu: goto L_80A746C;
    default: goto bad;
    }
L_80A7430: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80A7432: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A7434: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A7436: cyc -= 2; ADDS(r7, r2, 0x0u);
L_80A7438: cyc -= 2; CMP(r5, 0x3Fu);
L_80A743A: cyc -= 2; if (!fz) goto L_80A744A;
L_80A743C: cyc -= 2; r0 = 0x2002A40u;
L_80A743E: cyc -= 2; ADDS(r0, r0, 0xBBu);
L_80A7440: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7442: cyc -= 2; CMP(r0, 0x0u);
L_80A7444: cyc -= 2; if (fz) goto L_80A744A;
L_80A7446: cyc -= 2; r5 = 0x57u; NZ(r5);
L_80A7448: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A744A: cyc -= 2; r14 = 0x805D44Eu;
L_80A744C: cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80A744Fu; pc = t & ~1u; goto out; }
L_80A744E: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7450: cyc -= 2; CMP(r4, 0x0u);
L_80A7452: cyc -= 2; if (fz) goto L_80A746A;
L_80A7454: cyc -= 2; w8(r4 + 10, r5);
L_80A7456: cyc -= 2; w8(r4 + 11, r6);
L_80A7458: cyc -= 2; w8(r4 + 14, r7);
L_80A745A: cyc -= 2; r0 = 0xBu; NZ(r0);
L_80A745C: cyc -= 2; w8(r4 + 9, r0);
L_80A745E: cyc -= 2; r0 = 0x6u; NZ(r0);
L_80A7460: cyc -= 2; w8(r4 + 8, r0);
L_80A7462: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7464: cyc -= 2; r1 = 0x6u; NZ(r1);
L_80A7466: cyc -= 2; r14 = 0x805E46Au;
L_80A7468: cyc -= 2; { u32 t = r14 + 74; r14 = 0x80A746Bu; pc = t & ~1u; goto out; }
L_80A746A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A746C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A746Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9064(void)
{
    REGS();
    switch (pc) {
    case 0x80A7474u: goto L_80A7474;
    case 0x80A7476u: goto L_80A7476;
    case 0x80A7478u: goto L_80A7478;
    case 0x80A747Au: goto L_80A747A;
    case 0x80A747Cu: goto L_80A747C;
    case 0x80A747Eu: goto L_80A747E;
    default: goto bad;
    }
L_80A7474: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7476: cyc -= 2; r0 = 0x2017660u;
L_80A7478: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80A747A: cyc -= 2; r14 = 0x801D47Eu;
L_80A747C: cyc -= 2; { u32 t = r14 + 490; r14 = 0x80A747Fu; pc = t & ~1u; goto out; }
L_80A747E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9065(void)
{
    REGS();
    switch (pc) {
    case 0x80A7484u: goto L_80A7484;
    case 0x80A7486u: goto L_80A7486;
    case 0x80A7488u: goto L_80A7488;
    case 0x80A748Au: goto L_80A748A;
    case 0x80A748Cu: goto L_80A748C;
    case 0x80A748Eu: goto L_80A748E;
    case 0x80A7490u: goto L_80A7490;
    default: goto bad;
    }
L_80A7484: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A7486: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A7488: cyc -= 2; ADDS(r6, r1, 0x0u);
L_80A748A: cyc -= 2; r4 = 0x2017660u;
L_80A748C: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A748E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A7490: cyc -= 2; { pc = 0x80A74A0u; goto out; }
    pc = 0x80A7492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9066(void)
{
    REGS();
    switch (pc) {
    case 0x80A7498u: goto L_80A7498;
    case 0x80A749Au: goto L_80A749A;
    case 0x80A749Cu: goto L_80A749C;
    case 0x80A749Eu: goto L_80A749E;
    case 0x80A74A0u: goto L_80A74A0;
    case 0x80A74A2u: goto L_80A74A2;
    case 0x80A74A4u: goto L_80A74A4;
    case 0x80A74A6u: goto L_80A74A6;
    case 0x80A74A8u: goto L_80A74A8;
    case 0x80A74AAu: goto L_80A74AA;
    case 0x80A74ACu: goto L_80A74AC;
    case 0x80A74AEu: goto L_80A74AE;
    case 0x80A74B0u: goto L_80A74B0;
    case 0x80A74B2u: goto L_80A74B2;
    case 0x80A74B4u: goto L_80A74B4;
    case 0x80A74B6u: goto L_80A74B6;
    case 0x80A74B8u: goto L_80A74B8;
    case 0x80A74BAu: goto L_80A74BA;
    case 0x80A74BCu: goto L_80A74BC;
    case 0x80A74BEu: goto L_80A74BE;
    case 0x80A74C0u: goto L_80A74C0;
    case 0x80A74C2u: goto L_80A74C2;
    case 0x80A74C4u: goto L_80A74C4;
    case 0x80A74C6u: goto L_80A74C6;
    case 0x80A74C8u: goto L_80A74C8;
    case 0x80A74CAu: goto L_80A74CA;
    case 0x80A74CCu: goto L_80A74CC;
    case 0x80A74CEu: goto L_80A74CE;
    case 0x80A74D0u: goto L_80A74D0;
    case 0x80A74D2u: goto L_80A74D2;
    case 0x80A74D4u: goto L_80A74D4;
    case 0x80A74D6u: goto L_80A74D6;
    case 0x80A74D8u: goto L_80A74D8;
    case 0x80A74DAu: goto L_80A74DA;
    case 0x80A74DCu: goto L_80A74DC;
    case 0x80A74DEu: goto L_80A74DE;
    case 0x80A74E0u: goto L_80A74E0;
    case 0x80A74E2u: goto L_80A74E2;
    case 0x80A74E4u: goto L_80A74E4;
    case 0x80A74E6u: goto L_80A74E6;
    case 0x80A74E8u: goto L_80A74E8;
    case 0x80A74EAu: goto L_80A74EA;
    case 0x80A74ECu: goto L_80A74EC;
    default: goto bad;
    }
L_80A7498: cyc -= 2; ADDS(r1, r1, 0x1u);
L_80A749A: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80A749C: cyc -= 2; CMP(r1, 0x7u);
L_80A749E: cyc -= 2; if (fc && !fz) goto L_80A74A8;
L_80A74A0: cyc -= 2; r0 = ldr16(r4 + 4);
L_80A74A2: cyc -= 2; CMP(r0, r5);
L_80A74A4: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A7498u; goto out; } goto L_80A7498; }
L_80A74A6: cyc -= 2; r2 = 0x1u; NZ(r2);
L_80A74A8: cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
L_80A74AA: cyc -= 2; r0 = rd8(r4 + 6);
L_80A74AC: cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v << 31; NZ(r0); }
L_80A74AE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
L_80A74B0: cyc -= 2; CMP(r1, r0);
L_80A74B2: cyc -= 2; if (!fz) goto L_80A74EC;
L_80A74B4: cyc -= 2; CMP(r2, 0x0u);
L_80A74B6: cyc -= 2; if (fz) goto L_80A74CA;
L_80A74B8: cyc -= 2; r0 = rd8(r4 + 1);
L_80A74BA: cyc -= 2; r14 = 0x807C4BEu;
L_80A74BC: cyc -= 2; { u32 t = r14 + 538; r14 = 0x80A74BFu; pc = t & ~1u; goto out; }
L_80A74BE: cyc -= 2; r0 = rd8(r4 + 2);
L_80A74C0: cyc -= 2; r1 = rd8(r4 + 3);
L_80A74C2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A74C4: cyc -= 2; r14 = 0x80A64C8u;
L_80A74C6: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80A74C9u; pc = t & ~1u; goto out; }
L_80A74C8: cyc -= 2; goto L_80A74D4;
L_80A74CA: cyc -= 2; r0 = 0x60u; NZ(r0);
L_80A74CC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A74CE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A74D0: cyc -= 2; r14 = 0x80A64D4u;
L_80A74D2: cyc -= 2; { u32 t = r14 + 3876; r14 = 0x80A74D5u; pc = t & ~1u; goto out; }
L_80A74D4: cyc -= 2; r0 = 0x74u; NZ(r0);
L_80A74D6: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A74D8: cyc -= 2; ADDS(r2, r6, 0x0u);
L_80A74DA: cyc -= 2; r14 = 0x807A4DEu;
L_80A74DC: cyc -= 2; { u32 t = r14 + 3358; r14 = 0x80A74DFu; pc = t & ~1u; goto out; }
L_80A74DE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A74E0: cyc -= 2; r1 = 0x78u; NZ(r1);
L_80A74E2: cyc -= 2; r14 = 0x805D4E6u;
L_80A74E4: cyc -= 2; { u32 t = r14 + 2690; r14 = 0x80A74E7u; pc = t & ~1u; goto out; }
L_80A74E6: cyc -= 2; r0 = 0x11Bu;
L_80A74E8: cyc -= 2; r14 = 0x80A24ECu;
L_80A74EA: cyc -= 2; { u32 t = r14 + 1428; r14 = 0x80A74EDu; pc = t & ~1u; goto out; }
L_80A74EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A74EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9067(void)
{
    REGS();
    switch (pc) {
    case 0x80A74F4u: goto L_80A74F4;
    case 0x80A74F6u: goto L_80A74F6;
    case 0x80A74F8u: goto L_80A74F8;
    case 0x80A74FAu: goto L_80A74FA;
    case 0x80A74FCu: goto L_80A74FC;
    case 0x80A74FEu: goto L_80A74FE;
    case 0x80A7500u: goto L_80A7500;
    case 0x80A7502u: goto L_80A7502;
    case 0x80A7504u: goto L_80A7504;
    case 0x80A7506u: goto L_80A7506;
    case 0x80A7508u: goto L_80A7508;
    case 0x80A750Au: goto L_80A750A;
    case 0x80A750Cu: goto L_80A750C;
    case 0x80A750Eu: goto L_80A750E;
    case 0x80A7510u: goto L_80A7510;
    case 0x80A7512u: goto L_80A7512;
    case 0x80A7514u: goto L_80A7514;
    case 0x80A7516u: goto L_80A7516;
    case 0x80A7518u: goto L_80A7518;
    case 0x80A751Au: goto L_80A751A;
    case 0x80A751Cu: goto L_80A751C;
    case 0x80A751Eu: goto L_80A751E;
    case 0x80A7520u: goto L_80A7520;
    case 0x80A7522u: goto L_80A7522;
    case 0x80A7524u: goto L_80A7524;
    case 0x80A7526u: goto L_80A7526;
    case 0x80A7528u: goto L_80A7528;
    case 0x80A752Au: goto L_80A752A;
    case 0x80A752Cu: goto L_80A752C;
    case 0x80A752Eu: goto L_80A752E;
    case 0x80A7530u: goto L_80A7530;
    case 0x80A7532u: goto L_80A7532;
    case 0x80A7534u: goto L_80A7534;
    case 0x80A7536u: goto L_80A7536;
    case 0x80A7538u: goto L_80A7538;
    default: goto bad;
    }
L_80A74F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A74F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A74F8: cyc -= 2; r4 = 0xC0u; NZ(r4);
L_80A74FA: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
L_80A74FC: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A74FE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A7500: cyc -= 2; r14 = 0x804A504u;
L_80A7502: cyc -= 2; { u32 t = r14 + 2368; r14 = 0x80A7505u; pc = t & ~1u; goto out; }
L_80A7504: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A7506: cyc -= 2; CMP(r1, 0x0u);
L_80A7508: cyc -= 2; if (fz) goto L_80A7530;
L_80A750A: cyc -= 2; r0 = ldr16(r1 + 4);
L_80A750C: cyc -= 2; CMP(r0, r5);
L_80A750E: cyc -= 2; if (!fz) goto L_80A7528;
L_80A7510: cyc -= 2; r0 = rd8(r1 + 0);
L_80A7512: cyc -= 2; CMP(r0, 0x5u);
L_80A7514: cyc -= 2; if (fz) goto L_80A751C;
L_80A7516: cyc -= 2; CMP(r0, 0x6u);
L_80A7518: cyc -= 2; if (fz) goto L_80A7522;
L_80A751A: cyc -= 2; goto L_80A7530;
L_80A751C: cyc -= 2; r6 = 0x0u; NZ(r6);
L_80A751E: cyc -= 2; r4 = ldr16(r1 + 6);
L_80A7520: cyc -= 2; goto L_80A7530;
L_80A7522: cyc -= 2; r6 = 0x1u; NZ(r6);
L_80A7524: cyc -= 2; r4 = ldr16(r1 + 6);
L_80A7526: cyc -= 2; goto L_80A7530;
L_80A7528: cyc -= 2; ADDS(r1, r1, 0x8u);
L_80A752A: cyc -= 2; r0 = ldr16(r1 + 4);
L_80A752C: cyc -= 2; CMP(r0, 0x0u);
L_80A752E: cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80A750Au; goto out; } goto L_80A750A; }
L_80A7530: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7532: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A7534: cyc -= 2; r14 = 0x80A7538u;
L_80A7536: cyc -= 2; { u32 t = r14 + 4; r14 = 0x80A7539u; pc = t & ~1u; goto out; }
L_80A7538: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A753Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9068(void)
{
    REGS();
    switch (pc) {
    case 0x80A753Cu: goto L_80A753C;
    case 0x80A753Eu: goto L_80A753E;
    case 0x80A7540u: goto L_80A7540;
    case 0x80A7542u: goto L_80A7542;
    case 0x80A7544u: goto L_80A7544;
    case 0x80A7546u: goto L_80A7546;
    case 0x80A7548u: goto L_80A7548;
    case 0x80A754Au: goto L_80A754A;
    case 0x80A754Cu: goto L_80A754C;
    case 0x80A754Eu: goto L_80A754E;
    case 0x80A7550u: goto L_80A7550;
    case 0x80A7552u: goto L_80A7552;
    case 0x80A7554u: goto L_80A7554;
    case 0x80A7556u: goto L_80A7556;
    case 0x80A7558u: goto L_80A7558;
    case 0x80A755Au: goto L_80A755A;
    case 0x80A755Cu: goto L_80A755C;
    case 0x80A755Eu: goto L_80A755E;
    case 0x80A7560u: goto L_80A7560;
    case 0x80A7562u: goto L_80A7562;
    case 0x80A7564u: goto L_80A7564;
    case 0x80A7566u: goto L_80A7566;
    case 0x80A7568u: goto L_80A7568;
    case 0x80A756Au: goto L_80A756A;
    case 0x80A756Cu: goto L_80A756C;
    case 0x80A756Eu: goto L_80A756E;
    default: goto bad;
    }
L_80A753C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A753E: cyc -= 2; CMP(r1, 0x0u);
L_80A7540: cyc -= 2; if (fz) goto L_80A754A;
L_80A7542: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A7544: cyc -= 2; r14 = 0x8077548u;
L_80A7546: cyc -= 2; { u32 t = r14 + 3980; r14 = 0x80A7549u; pc = t & ~1u; goto out; }
L_80A7548: cyc -= 2; goto L_80A754E;
L_80A754A: cyc -= 2; r14 = 0x805554Eu;
L_80A754C: cyc -= 2; { u32 t = r14 + 2474; r14 = 0x80A754Fu; pc = t & ~1u; goto out; }
L_80A754E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7550: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7552: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A7554: cyc -= 2; r0 = rd8(r3 + 9);
L_80A7556: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A7558: cyc -= 2; r1 = 0x813175Cu;
L_80A755A: cyc -= 2; ADDS(r2, r0, r1);
L_80A755C: cyc -= 2; r1 = ldr16(r2 + 0);
L_80A755E: cyc -= 2; r0 = 0xFFFFu;
L_80A7560: cyc -= 2; CMP(r1, r0);
L_80A7562: cyc -= 2; if (!fz) goto L_80A756C;
L_80A7564: cyc -= 2; r0 = rd8(r3 + 10);
L_80A7566: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A7568: cyc -= 2; r1 = ldr32(r2 + 4);
L_80A756A: cyc -= 2; ADDS(r2, r1, r0);
L_80A756C: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A756E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9069(void)
{
    REGS();
    switch (pc) {
    case 0x80A7578u: goto L_80A7578;
    case 0x80A757Au: goto L_80A757A;
    case 0x80A757Cu: goto L_80A757C;
    case 0x80A757Eu: goto L_80A757E;
    case 0x80A7580u: goto L_80A7580;
    case 0x80A7582u: goto L_80A7582;
    case 0x80A7584u: goto L_80A7584;
    case 0x80A7586u: goto L_80A7586;
    case 0x80A7588u: goto L_80A7588;
    case 0x80A758Au: goto L_80A758A;
    case 0x80A758Cu: goto L_80A758C;
    case 0x80A758Eu: goto L_80A758E;
    case 0x80A7590u: goto L_80A7590;
    case 0x80A7592u: goto L_80A7592;
    case 0x80A7594u: goto L_80A7594;
    case 0x80A7596u: goto L_80A7596;
    case 0x80A7598u: goto L_80A7598;
    case 0x80A759Au: goto L_80A759A;
    case 0x80A759Cu: goto L_80A759C;
    case 0x80A759Eu: goto L_80A759E;
    case 0x80A75A0u: goto L_80A75A0;
    case 0x80A75A2u: goto L_80A75A2;
    case 0x80A75A4u: goto L_80A75A4;
    case 0x80A75A6u: goto L_80A75A6;
    case 0x80A75A8u: goto L_80A75A8;
    case 0x80A75AAu: goto L_80A75AA;
    case 0x80A75ACu: goto L_80A75AC;
    case 0x80A75AEu: goto L_80A75AE;
    case 0x80A75B0u: goto L_80A75B0;
    case 0x80A75B2u: goto L_80A75B2;
    case 0x80A75B4u: goto L_80A75B4;
    case 0x80A75B6u: goto L_80A75B6;
    case 0x80A75B8u: goto L_80A75B8;
    case 0x80A75BAu: goto L_80A75BA;
    case 0x80A75BCu: goto L_80A75BC;
    case 0x80A75BEu: goto L_80A75BE;
    case 0x80A75C0u: goto L_80A75C0;
    case 0x80A75C2u: goto L_80A75C2;
    case 0x80A75C4u: goto L_80A75C4;
    case 0x80A75C6u: goto L_80A75C6;
    case 0x80A75C8u: goto L_80A75C8;
    case 0x80A75CAu: goto L_80A75CA;
    case 0x80A75CCu: goto L_80A75CC;
    case 0x80A75CEu: goto L_80A75CE;
    case 0x80A75D0u: goto L_80A75D0;
    case 0x80A75D2u: goto L_80A75D2;
    case 0x80A75D4u: goto L_80A75D4;
    case 0x80A75D6u: goto L_80A75D6;
    case 0x80A75D8u: goto L_80A75D8;
    case 0x80A75DAu: goto L_80A75DA;
    case 0x80A75DCu: goto L_80A75DC;
    case 0x80A75DEu: goto L_80A75DE;
    case 0x80A75E0u: goto L_80A75E0;
    case 0x80A75E2u: goto L_80A75E2;
    case 0x80A75E4u: goto L_80A75E4;
    case 0x80A75E6u: goto L_80A75E6;
    case 0x80A75E8u: goto L_80A75E8;
    case 0x80A75EAu: goto L_80A75EA;
    case 0x80A75ECu: goto L_80A75EC;
    case 0x80A75EEu: goto L_80A75EE;
    case 0x80A75F0u: goto L_80A75F0;
    case 0x80A75F2u: goto L_80A75F2;
    case 0x80A75F4u: goto L_80A75F4;
    case 0x80A75F6u: goto L_80A75F6;
    case 0x80A75F8u: goto L_80A75F8;
    case 0x80A75FAu: goto L_80A75FA;
    case 0x80A75FCu: goto L_80A75FC;
    case 0x80A75FEu: goto L_80A75FE;
    case 0x80A7600u: goto L_80A7600;
    case 0x80A7602u: goto L_80A7602;
    case 0x80A7604u: goto L_80A7604;
    case 0x80A7606u: goto L_80A7606;
    case 0x80A7608u: goto L_80A7608;
    case 0x80A760Au: goto L_80A760A;
    case 0x80A760Cu: goto L_80A760C;
    case 0x80A760Eu: goto L_80A760E;
    case 0x80A7610u: goto L_80A7610;
    case 0x80A7612u: goto L_80A7612;
    case 0x80A7614u: goto L_80A7614;
    case 0x80A7616u: goto L_80A7616;
    case 0x80A7618u: goto L_80A7618;
    case 0x80A761Au: goto L_80A761A;
    case 0x80A761Cu: goto L_80A761C;
    case 0x80A761Eu: goto L_80A761E;
    case 0x80A7620u: goto L_80A7620;
    case 0x80A7622u: goto L_80A7622;
    case 0x80A7624u: goto L_80A7624;
    case 0x80A7626u: goto L_80A7626;
    case 0x80A7628u: goto L_80A7628;
    case 0x80A762Au: goto L_80A762A;
    case 0x80A762Cu: goto L_80A762C;
    case 0x80A762Eu: goto L_80A762E;
    case 0x80A7630u: goto L_80A7630;
    case 0x80A7632u: goto L_80A7632;
    case 0x80A7634u: goto L_80A7634;
    case 0x80A7636u: goto L_80A7636;
    case 0x80A7638u: goto L_80A7638;
    case 0x80A763Au: goto L_80A763A;
    case 0x80A763Cu: goto L_80A763C;
    case 0x80A763Eu: goto L_80A763E;
    case 0x80A7640u: goto L_80A7640;
    case 0x80A7642u: goto L_80A7642;
    case 0x80A7644u: goto L_80A7644;
    default: goto bad;
    }
L_80A7578: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A757A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A757C: cyc -= 2; r1 = rd8(r4 + 16);
L_80A757E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7580: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7582: cyc -= 2; CMP(r0, 0x0u);
L_80A7584: cyc -= 2; if (!fz) goto L_80A7642;
L_80A7586: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7588: cyc -= 2; r14 = 0x80A658Cu;
L_80A758A: cyc -= 2; { u32 t = r14 + 4036; r14 = 0x80A758Du; pc = t & ~1u; goto out; }
L_80A758C: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A758E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7590: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A7592: cyc -= 2; r14 = 0x80A7596u;
L_80A7594: cyc -= 2; { u32 t = r14 + 178; r14 = 0x80A7597u; pc = t & ~1u; goto out; }
L_80A7596: cyc -= 2; CMP(r0, 0x0u);
L_80A7598: cyc -= 2; if (!fz) goto L_80A759E;
L_80A759A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A759C: cyc -= 2; goto L_80A7644;
L_80A759E: cyc -= 2; r1 = rd8(r4 + 16);
L_80A75A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A75A2: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80A75A4: cyc -= 2; r2 |= r0; NZ(r2);
L_80A75A6: cyc -= 2; w8(r4 + 16, r2);
L_80A75A8: cyc -= 2; r1 = rd8(r5 + 10);
L_80A75AA: cyc -= 2; r0 = 0x8u; NZ(r0);
L_80A75AC: cyc -= 2; r0 &= r1; NZ(r0);
L_80A75AE: cyc -= 2; CMP(r0, 0x0u);
L_80A75B0: cyc -= 2; if (fz) goto L_80A75B8;
L_80A75B2: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A75B4: cyc -= 2; r2 |= r0; NZ(r2);
L_80A75B6: cyc -= 2; w8(r4 + 16, r2);
L_80A75B8: cyc -= 2; r0 = ldr16(r5 + 8);
L_80A75BA: cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
L_80A75BC: cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v >> 20; NZ(r0); }
L_80A75BE: cyc -= 2; w16(r4 + 18, r0);
L_80A75C0: cyc -= 2; r2 = rd8(r4 + 24);
L_80A75C2: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80A75C4: cyc -= 2; CMP(r0, 0x0u);
L_80A75C6: cyc -= 2; if (!fz) goto L_80A75D8;
L_80A75C8: cyc -= 2; r1 = rd8(r5 + 10);
L_80A75CA: cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v << 26; NZ(r1); }
L_80A75CC: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80A75CE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A75D0: cyc -= 2; SUBS(r0, 0u, r0);
L_80A75D2: cyc -= 2; r0 &= r2; NZ(r0);
L_80A75D4: cyc -= 2; r0 |= r1; NZ(r0);
L_80A75D6: cyc -= 2; w8(r4 + 24, r0);
L_80A75D8: cyc -= 2; r1 = rd8(r5 + 10);
L_80A75DA: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
L_80A75DC: cyc -= 2; ADDS(r3, r4, 0x0u);
L_80A75DE: cyc -= 2; ADDS(r3, r3, 0x29u);
L_80A75E0: cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v >> 26; NZ(r1); }
L_80A75E2: cyc -= 2; r2 = rd8(r3 + 0);
L_80A75E4: cyc -= 2; r0 = 0x39u; NZ(r0);
L_80A75E6: cyc -= 2; SUBS(r0, 0u, r0);
L_80A75E8: cyc -= 2; r0 &= r2; NZ(r0);
L_80A75EA: cyc -= 2; r0 |= r1; NZ(r0);
L_80A75EC: cyc -= 2; w8(r3 + 0, r0);
L_80A75EE: cyc -= 2; r1 = rd8(r5 + 10);
L_80A75F0: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
L_80A75F2: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
L_80A75F4: cyc -= 2; r2 = rd8(r4 + 24);
L_80A75F6: cyc -= 2; r0 = 0x31u; NZ(r0);
L_80A75F8: cyc -= 2; SUBS(r0, 0u, r0);
L_80A75FA: cyc -= 2; r0 &= r2; NZ(r0);
L_80A75FC: cyc -= 2; r0 |= r1; NZ(r0);
L_80A75FE: cyc -= 2; w8(r4 + 24, r0);
L_80A7600: cyc -= 2; r1 = 0x24u; NZ(r1);
L_80A7602: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A7604: cyc -= 2; CMP(r0, 0x0u);
L_80A7606: cyc -= 2; if (!fz) goto L_80A760C;
L_80A7608: cyc -= 2; r0 = ldr16(r5 + 12);
L_80A760A: cyc -= 2; w16(r4 + 36, r0);
L_80A760C: cyc -= 2; r0 = rd8(r5 + 9);
L_80A760E: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_80A7610: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_80A7612: cyc -= 2; r1 = 0x7u; NZ(r1);
L_80A7614: cyc -= 2; r0 |= r1; NZ(r0);
L_80A7616: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A7618: cyc -= 2; ADDS(r1, r1, 0x3Cu);
L_80A761A: cyc -= 2; w8(r1 + 0, r0);
L_80A761C: cyc -= 2; r0 = rd8(r5 + 15);
L_80A761E: cyc -= 2; SUBS(r1, r1, 0x1u);
L_80A7620: cyc -= 2; w8(r1 + 0, r0);
L_80A7622: cyc -= 2; r0 = rd8(r5 + 14);
L_80A7624: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A7626: cyc -= 2; w8(r1 + 0, r0);
L_80A7628: cyc -= 2; r1 = rd8(r5 + 11);
L_80A762A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A762C: cyc -= 2; ADDS(r0, r0, 0x40u);
L_80A762E: cyc -= 2; w8(r0 + 0, r1);
L_80A7630: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A7632: cyc -= 2; ADDS(r1, r1, 0x45u);
L_80A7634: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_80A7636: cyc -= 2; w8(r1 + 0, r0);
L_80A7638: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A763A: cyc -= 2; w32(r4 + 72, r0);
L_80A763C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A763E: cyc -= 2; r14 = 0x8016642u;
L_80A7640: cyc -= 2; { u32 t = r14 + 1030; r14 = 0x80A7643u; pc = t & ~1u; goto out; }
L_80A7642: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7644: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7646u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9070(void)
{
    REGS();
    switch (pc) {
    case 0x80A7648u: goto L_80A7648;
    case 0x80A764Au: goto L_80A764A;
    case 0x80A764Cu: goto L_80A764C;
    case 0x80A764Eu: goto L_80A764E;
    case 0x80A7650u: goto L_80A7650;
    case 0x80A7652u: goto L_80A7652;
    case 0x80A7654u: goto L_80A7654;
    case 0x80A7656u: goto L_80A7656;
    case 0x80A7658u: goto L_80A7658;
    case 0x80A765Au: goto L_80A765A;
    case 0x80A765Cu: goto L_80A765C;
    case 0x80A765Eu: goto L_80A765E;
    case 0x80A7660u: goto L_80A7660;
    case 0x80A7662u: goto L_80A7662;
    case 0x80A7664u: goto L_80A7664;
    case 0x80A7666u: goto L_80A7666;
    case 0x80A7668u: goto L_80A7668;
    case 0x80A766Au: goto L_80A766A;
    default: goto bad;
    }
L_80A7648: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A764A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A764C: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A764E: cyc -= 2; r2 = ldr16(r5 + 0);
L_80A7650: cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
L_80A7652: cyc -= 2; CMP(r1, 0x0u);
L_80A7654: cyc -= 2; if (fz) { pc = 0x80A769Au; goto out; }
L_80A7656: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7658: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80A765A: cyc -= 2; r0 &= r2; NZ(r0);
L_80A765C: cyc -= 2; CMP(r0, 0x0u);
L_80A765E: cyc -= 2; if (fz) { pc = 0x80A7670u; goto out; }
L_80A7660: cyc -= 2; r0 = 0x3FFu;
L_80A7662: cyc -= 2; r0 &= r2; NZ(r0);
L_80A7664: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A7666: cyc -= 2; ADDS(r1, r1, 0x60u);
L_80A7668: cyc -= 2; w16(r1 + 0, r0);
L_80A766A: cyc -= 2; { pc = 0x80A769Au; goto out; }
    pc = 0x80A766Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9071(void)
{
    REGS();
    switch (pc) {
    case 0x80A7670u: goto L_80A7670;
    case 0x80A7672u: goto L_80A7672;
    case 0x80A7674u: goto L_80A7674;
    case 0x80A7676u: goto L_80A7676;
    case 0x80A7678u: goto L_80A7678;
    case 0x80A767Au: goto L_80A767A;
    case 0x80A767Cu: goto L_80A767C;
    case 0x80A767Eu: goto L_80A767E;
    case 0x80A7680u: goto L_80A7680;
    case 0x80A7682u: goto L_80A7682;
    case 0x80A7684u: goto L_80A7684;
    case 0x80A7686u: goto L_80A7686;
    case 0x80A7688u: goto L_80A7688;
    case 0x80A768Au: goto L_80A768A;
    case 0x80A768Cu: goto L_80A768C;
    case 0x80A768Eu: goto L_80A768E;
    case 0x80A7690u: goto L_80A7690;
    case 0x80A7692u: goto L_80A7692;
    case 0x80A7694u: goto L_80A7694;
    case 0x80A7696u: goto L_80A7696;
    case 0x80A7698u: goto L_80A7698;
    case 0x80A769Au: goto L_80A769A;
    case 0x80A769Cu: goto L_80A769C;
    case 0x80A769Eu: goto L_80A769E;
    case 0x80A76A0u: goto L_80A76A0;
    case 0x80A76A2u: goto L_80A76A2;
    case 0x80A76A4u: goto L_80A76A4;
    default: goto bad;
    }
L_80A7670: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7672: cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
L_80A7674: cyc -= 2; r0 &= r2; NZ(r0);
L_80A7676: cyc -= 2; CMP(r0, 0x0u);
L_80A7678: cyc -= 2; if (fz) goto L_80A768A;
L_80A767A: cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = v >> 20; NZ(r1); }
L_80A767C: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
L_80A767E: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
L_80A7680: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7682: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A7684: cyc -= 2; r14 = 0x80AD688u;
L_80A7686: cyc -= 2; { u32 t = r14 + 252; r14 = 0x80A7689u; pc = t & ~1u; goto out; }
L_80A7688: cyc -= 2; goto L_80A7692;
L_80A768A: cyc -= 2; r1 = ldr16(r5 + 0);
L_80A768C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A768E: cyc -= 2; r14 = 0x80AD692u;
L_80A7690: cyc -= 2; { u32 t = r14 + 130; r14 = 0x80A7693u; pc = t & ~1u; goto out; }
L_80A7692: cyc -= 2; CMP(r0, 0x0u);
L_80A7694: cyc -= 2; if (!fz) goto L_80A769A;
L_80A7696: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A7698: cyc -= 2; goto L_80A76A4;
L_80A769A: cyc -= 2; r1 = ldr16(r5 + 2);
L_80A769C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A769E: cyc -= 2; r14 = 0x801C6A2u;
L_80A76A0: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x80A76A3u; pc = t & ~1u; goto out; }
L_80A76A2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A76A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A76A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9072(void)
{
    REGS();
    switch (pc) {
    case 0x80A76A8u: goto L_80A76A8;
    case 0x80A76AAu: goto L_80A76AA;
    case 0x80A76ACu: goto L_80A76AC;
    case 0x80A76AEu: goto L_80A76AE;
    case 0x80A76B0u: goto L_80A76B0;
    case 0x80A76B2u: goto L_80A76B2;
    case 0x80A76B4u: goto L_80A76B4;
    case 0x80A76B6u: goto L_80A76B6;
    case 0x80A76B8u: goto L_80A76B8;
    case 0x80A76BAu: goto L_80A76BA;
    case 0x80A76BCu: goto L_80A76BC;
    case 0x80A76BEu: goto L_80A76BE;
    case 0x80A76C0u: goto L_80A76C0;
    case 0x80A76C2u: goto L_80A76C2;
    case 0x80A76C4u: goto L_80A76C4;
    case 0x80A76C6u: goto L_80A76C6;
    case 0x80A76C8u: goto L_80A76C8;
    case 0x80A76CAu: goto L_80A76CA;
    case 0x80A76CCu: goto L_80A76CC;
    default: goto bad;
    }
L_80A76A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A76AA: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A76AC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A76AE: cyc -= 2; r0 = ldrsh(r3 + r1);
L_80A76B0: cyc -= 2; r2 = 0x3000BF0u;
L_80A76B2: cyc -= 2; r1 = ldr16(r2 + 6);
L_80A76B4: cyc -= 2; SUBS(r0, r0, r1);
L_80A76B6: cyc -= 2; r1 = ldr16(r2 + 30);
L_80A76B8: cyc -= 2; CMP(r0, r1);
L_80A76BA: cyc -= 2; if (fc && !fz) goto L_80A76CA;
L_80A76BC: cyc -= 2; r1 = 0x32u; NZ(r1);
L_80A76BE: cyc -= 2; r0 = ldrsh(r3 + r1);
L_80A76C0: cyc -= 2; r1 = ldr16(r2 + 8);
L_80A76C2: cyc -= 2; SUBS(r0, r0, r1);
L_80A76C4: cyc -= 2; r2 = ldr16(r2 + 32);
L_80A76C6: cyc -= 2; CMP(r0, r2);
L_80A76C8: cyc -= 2; if (!fc || fz) { pc = 0x80A76D4u; goto out; }
L_80A76CA: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A76CC: cyc -= 2; { pc = 0x80A76D6u; goto out; }
    pc = 0x80A76CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9073(void)
{
    REGS();
    switch (pc) {
    case 0x80A76D4u: goto L_80A76D4;
    case 0x80A76D6u: goto L_80A76D6;
    case 0x80A76D8u: goto L_80A76D8;
    case 0x80A76DAu: goto L_80A76DA;
    case 0x80A76DCu: goto L_80A76DC;
    case 0x80A76DEu: goto L_80A76DE;
    case 0x80A76E0u: goto L_80A76E0;
    case 0x80A76E2u: goto L_80A76E2;
    case 0x80A76E4u: goto L_80A76E4;
    case 0x80A76E6u: goto L_80A76E6;
    case 0x80A76E8u: goto L_80A76E8;
    case 0x80A76EAu: goto L_80A76EA;
    case 0x80A76ECu: goto L_80A76EC;
    case 0x80A76EEu: goto L_80A76EE;
    case 0x80A76F0u: goto L_80A76F0;
    case 0x80A76F2u: goto L_80A76F2;
    case 0x80A76F4u: goto L_80A76F4;
    case 0x80A76F6u: goto L_80A76F6;
    case 0x80A76F8u: goto L_80A76F8;
    case 0x80A76FAu: goto L_80A76FA;
    case 0x80A76FCu: goto L_80A76FC;
    case 0x80A76FEu: goto L_80A76FE;
    case 0x80A7700u: goto L_80A7700;
    case 0x80A7702u: goto L_80A7702;
    case 0x80A7704u: goto L_80A7704;
    case 0x80A7706u: goto L_80A7706;
    case 0x80A7708u: goto L_80A7708;
    case 0x80A770Au: goto L_80A770A;
    case 0x80A770Cu: goto L_80A770C;
    case 0x80A770Eu: goto L_80A770E;
    case 0x80A7710u: goto L_80A7710;
    case 0x80A7712u: goto L_80A7712;
    case 0x80A7714u: goto L_80A7714;
    case 0x80A7716u: goto L_80A7716;
    case 0x80A7718u: goto L_80A7718;
    case 0x80A771Au: goto L_80A771A;
    case 0x80A771Cu: goto L_80A771C;
    case 0x80A771Eu: goto L_80A771E;
    case 0x80A7720u: goto L_80A7720;
    case 0x80A7722u: goto L_80A7722;
    case 0x80A7724u: goto L_80A7724;
    case 0x80A7726u: goto L_80A7726;
    case 0x80A7728u: goto L_80A7728;
    case 0x80A772Au: goto L_80A772A;
    case 0x80A772Cu: goto L_80A772C;
    case 0x80A772Eu: goto L_80A772E;
    case 0x80A7730u: goto L_80A7730;
    case 0x80A7732u: goto L_80A7732;
    case 0x80A7734u: goto L_80A7734;
    case 0x80A7736u: goto L_80A7736;
    case 0x80A7738u: goto L_80A7738;
    case 0x80A773Au: goto L_80A773A;
    case 0x80A773Cu: goto L_80A773C;
    case 0x80A773Eu: goto L_80A773E;
    case 0x80A7740u: goto L_80A7740;
    case 0x80A7742u: goto L_80A7742;
    case 0x80A7744u: goto L_80A7744;
    case 0x80A7746u: goto L_80A7746;
    case 0x80A7748u: goto L_80A7748;
    case 0x80A774Au: goto L_80A774A;
    case 0x80A774Cu: goto L_80A774C;
    case 0x80A774Eu: goto L_80A774E;
    case 0x80A7750u: goto L_80A7750;
    case 0x80A7752u: goto L_80A7752;
    case 0x80A7754u: goto L_80A7754;
    case 0x80A7756u: goto L_80A7756;
    case 0x80A7758u: goto L_80A7758;
    case 0x80A775Au: goto L_80A775A;
    case 0x80A775Cu: goto L_80A775C;
    case 0x80A775Eu: goto L_80A775E;
    case 0x80A7760u: goto L_80A7760;
    case 0x80A7762u: goto L_80A7762;
    case 0x80A7764u: goto L_80A7764;
    case 0x80A7766u: goto L_80A7766;
    case 0x80A7768u: goto L_80A7768;
    case 0x80A776Au: goto L_80A776A;
    case 0x80A776Cu: goto L_80A776C;
    case 0x80A776Eu: goto L_80A776E;
    case 0x80A7770u: goto L_80A7770;
    case 0x80A7772u: goto L_80A7772;
    default: goto bad;
    }
L_80A76D4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A76D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A76D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A76DA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A76DC: cyc -= 2; r14 = 0x805D6E0u;
L_80A76DE: cyc -= 2; { u32 t = r14 + 2592; r14 = 0x80A76E1u; pc = t & ~1u; goto out; }
L_80A76E0: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A76E2: cyc -= 2; CMP(r4, 0x0u);
L_80A76E4: cyc -= 2; if (fz) goto L_80A76F4;
L_80A76E6: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A76E8: cyc -= 2; w8(r4 + 8, r0);
L_80A76EA: cyc -= 2; w8(r4 + 9, r5);
L_80A76EC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A76EE: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A76F0: cyc -= 2; r14 = 0x805D6F4u;
L_80A76F2: cyc -= 2; { u32 t = r14 + 3520; r14 = 0x80A76F5u; pc = t & ~1u; goto out; }
L_80A76F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A76F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A76F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A76FA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A76FC: cyc -= 2; r0 = rd8(r4 + 12);
L_80A76FE: cyc -= 2; CMP(r0, 0x0u);
L_80A7700: cyc -= 2; if (!fz) goto L_80A771E;
L_80A7702: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7704: cyc -= 2; w8(r4 + 12, r0);
L_80A7706: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7708: cyc -= 2; r14 = 0x80A770Cu;
L_80A770A: cyc -= 2; { u32 t = r14 + 108; r14 = 0x80A770Du; pc = t & ~1u; goto out; }
L_80A770C: cyc -= 2; r0 = rd8(r4 + 10);
L_80A770E: cyc -= 2; CMP(r0, 0x3u);
L_80A7710: cyc -= 2; if (!fz) goto L_80A771E;
L_80A7712: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A7714: cyc -= 2; r1 = rd8(r0 + 20);
L_80A7716: cyc -= 2; ADDS(r1, r1, 0x18u);
L_80A7718: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A771A: cyc -= 2; r14 = 0x800371Eu;
L_80A771C: cyc -= 2; { u32 t = r14 + 3110; r14 = 0x80A771Fu; pc = t & ~1u; goto out; }
L_80A771E: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A7720: cyc -= 2; CMP(r0, 0x0u);
L_80A7722: cyc -= 2; if (fz) goto L_80A772C;
L_80A7724: cyc -= 2; ADDS(r0, r0, 0x45u);
L_80A7726: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7728: cyc -= 2; CMP(r0, 0x0u);
L_80A772A: cyc -= 2; if (!fz) goto L_80A7730;
L_80A772C: cyc -= 2; r14 = 0x805D730u;
L_80A772E: cyc -= 2; { u32 t = r14 + 2776; r14 = 0x80A7731u; pc = t & ~1u; goto out; }
L_80A7730: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A7732: cyc -= 2; ADDS(r2, r2, 0x41u);
L_80A7734: cyc -= 2; r1 = rd8(r2 + 0);
L_80A7736: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7738: cyc -= 2; r0 &= r1; NZ(r0);
L_80A773A: cyc -= 2; CMP(r0, 0x0u);
L_80A773C: cyc -= 2; if (fz) goto L_80A774E;
L_80A773E: cyc -= 2; r1 = ldr32(r4 + 76);
L_80A7740: cyc -= 2; r0 = 0x3001160u;
L_80A7742: cyc -= 2; CMP(r1, r0);
L_80A7744: cyc -= 2; if (!fz) goto L_80A774E;
L_80A7746: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A7748: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80A774A: cyc -= 2; r0 = 0xD3u; NZ(r0);
L_80A774C: cyc -= 2; w8(r1 + 0, r0);
L_80A774E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A7750: cyc -= 2; w8(r2 + 0, r0);
L_80A7752: cyc -= 2; r0 = ldr32(r4 + 80);
L_80A7754: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A7756: cyc -= 2; r14 = 0x806E75Au;
L_80A7758: cyc -= 2; { u32 t = r14 + 3410; r14 = 0x80A775Bu; pc = t & ~1u; goto out; }
L_80A775A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A775C: cyc -= 2; r14 = 0x80A7760u;
L_80A775E: cyc -= 2; { u32 t = r14 + 52; r14 = 0x80A7761u; pc = t & ~1u; goto out; }
L_80A7760: cyc -= 2; r0 = rd8(r4 + 10);
L_80A7762: cyc -= 2; CMP(r0, 0x3u);
L_80A7764: cyc -= 2; if (!fz) goto L_80A7772;
L_80A7766: cyc -= 2; r0 = ldr16(r4 + 50);
L_80A7768: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A776A: cyc -= 2; w16(r4 + 50, r0);
L_80A776C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A776E: cyc -= 2; r14 = 0x8003772u;
L_80A7770: cyc -= 2; { u32 t = r14 + 3038; r14 = 0x80A7773u; pc = t & ~1u; goto out; }
L_80A7772: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7774u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9074(void)
{
    REGS();
    switch (pc) {
    case 0x80A7778u: goto L_80A7778;
    case 0x80A777Au: goto L_80A777A;
    case 0x80A777Cu: goto L_80A777C;
    case 0x80A777Eu: goto L_80A777E;
    case 0x80A7780u: goto L_80A7780;
    case 0x80A7782u: goto L_80A7782;
    case 0x80A7784u: goto L_80A7784;
    case 0x80A7786u: goto L_80A7786;
    case 0x80A7788u: goto L_80A7788;
    case 0x80A778Au: goto L_80A778A;
    case 0x80A778Cu: goto L_80A778C;
    default: goto bad;
    }
L_80A7778: cyc -= 2; r3 = 0x8128AF0u;
L_80A777A: cyc -= 2; r2 = ldr32(r0 + 80);
L_80A777C: cyc -= 2; r1 = rd8(r0 + 10);
L_80A777E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A7780: cyc -= 2; r2 = rd8(r2 + 10);
L_80A7782: cyc -= 2; ADDS(r1, r1, r2);
L_80A7784: cyc -= 2; ADDS(r1, r1, r3);
L_80A7786: cyc -= 2; r1 = rd8(r1 + 0);
L_80A7788: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80A778A: cyc -= 2; w8(r0 + 0, r1);
L_80A778C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A778Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9075(void)
{
    REGS();
    switch (pc) {
    case 0x80A7794u: goto L_80A7794;
    case 0x80A7796u: goto L_80A7796;
    case 0x80A7798u: goto L_80A7798;
    case 0x80A779Au: goto L_80A779A;
    case 0x80A779Cu: goto L_80A779C;
    case 0x80A779Eu: goto L_80A779E;
    case 0x80A77A0u: goto L_80A77A0;
    case 0x80A77A2u: goto L_80A77A2;
    case 0x80A77A4u: goto L_80A77A4;
    default: goto bad;
    }
L_80A7794: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7796: cyc -= 2; r2 = 0x8128B04u;
L_80A7798: cyc -= 2; r1 = rd8(r0 + 10);
L_80A779A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A779C: cyc -= 2; ADDS(r1, r1, r2);
L_80A779E: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A77A0: cyc -= 2; r14 = 0x80007A4u;
L_80A77A2: cyc -= 2; { u32 t = r14 + 1944; r14 = 0x80A77A5u; pc = t & ~1u; goto out; }
L_80A77A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A77A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9076(void)
{
    REGS();
    switch (pc) {
    case 0x80A77ACu: goto L_80A77AC;
    case 0x80A77AEu: goto L_80A77AE;
    case 0x80A77B0u: goto L_80A77B0;
    case 0x80A77B2u: goto L_80A77B2;
    case 0x80A77B4u: goto L_80A77B4;
    case 0x80A77B6u: goto L_80A77B6;
    case 0x80A77B8u: goto L_80A77B8;
    case 0x80A77BAu: goto L_80A77BA;
    case 0x80A77BCu: goto L_80A77BC;
    case 0x80A77BEu: goto L_80A77BE;
    case 0x80A77C0u: goto L_80A77C0;
    case 0x80A77C2u: goto L_80A77C2;
    case 0x80A77C4u: goto L_80A77C4;
    case 0x80A77C6u: goto L_80A77C6;
    case 0x80A77C8u: goto L_80A77C8;
    case 0x80A77CAu: goto L_80A77CA;
    default: goto bad;
    }
L_80A77AC: cyc -= 2; r1 = ldr32(r0 + 80);
L_80A77AE: cyc -= 2; r3 = 0x8128B18u;
L_80A77B0: cyc -= 2; r2 = rd8(r1 + 20);
L_80A77B2: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
L_80A77B4: cyc -= 2; ADDS(r2, r2, r3);
L_80A77B6: cyc -= 2; ADDS(r1, r1, 0x5Au);
L_80A77B8: cyc -= 2; r3 = rd8(r1 + 0);
L_80A77BA: cyc -= 2; r1 = 0xFu; NZ(r1);
L_80A77BC: cyc -= 2; r1 &= r3; NZ(r1);
L_80A77BE: cyc -= 2; r2 = ldr32(r2 + 0);
L_80A77C0: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A77C2: cyc -= 2; ADDS(r1, r1, r2);
L_80A77C4: cyc -= 2; SUBS(r1, r1, 0x4u);
L_80A77C6: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A77C8: cyc -= 2; w32(r0 + 72, r1);
L_80A77CA: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A77CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9077(void)
{
    REGS();
    switch (pc) {
    case 0x80A77D0u: goto L_80A77D0;
    case 0x80A77D2u: goto L_80A77D2;
    case 0x80A77D4u: goto L_80A77D4;
    case 0x80A77D6u: goto L_80A77D6;
    case 0x80A77D8u: goto L_80A77D8;
    case 0x80A77DAu: goto L_80A77DA;
    case 0x80A77DCu: goto L_80A77DC;
    case 0x80A77DEu: goto L_80A77DE;
    default: goto bad;
    }
L_80A77D0: cyc -= 2; r1 = ldr32(r0 + 80);
L_80A77D2: cyc -= 2; r2 = 0x8128B28u;
L_80A77D4: cyc -= 2; r1 = rd8(r1 + 20);
L_80A77D6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A77D8: cyc -= 2; ADDS(r1, r1, r2);
L_80A77DA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A77DC: cyc -= 2; w32(r0 + 72, r1);
L_80A77DE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A77E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9078(void)
{
    REGS();
    switch (pc) {
    case 0x80A77E4u: goto L_80A77E4;
    case 0x80A77E6u: goto L_80A77E6;
    case 0x80A77E8u: goto L_80A77E8;
    case 0x80A77EAu: goto L_80A77EA;
    case 0x80A77ECu: goto L_80A77EC;
    case 0x80A77EEu: goto L_80A77EE;
    case 0x80A77F0u: goto L_80A77F0;
    case 0x80A77F2u: goto L_80A77F2;
    case 0x80A77F4u: goto L_80A77F4;
    case 0x80A77F6u: goto L_80A77F6;
    case 0x80A77F8u: goto L_80A77F8;
    case 0x80A77FAu: goto L_80A77FA;
    default: goto bad;
    }
L_80A77E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A77E6: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A77E8: cyc -= 2; r2 = ldr32(r3 + 80);
L_80A77EA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A77EC: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A77EE: cyc -= 2; r1 = rd8(r0 + 0);
L_80A77F0: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A77F2: cyc -= 2; r0 &= r1; NZ(r0);
L_80A77F4: cyc -= 2; CMP(r0, 0x0u);
L_80A77F6: cyc -= 2; if (fz) { pc = 0x80A7800u; goto out; }
L_80A77F8: cyc -= 2; r0 = 0x8128B48u;
L_80A77FA: cyc -= 2; { pc = 0x80A7802u; goto out; }
    pc = 0x80A77FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9079(void)
{
    REGS();
    switch (pc) {
    case 0x80A7800u: goto L_80A7800;
    case 0x80A7802u: goto L_80A7802;
    case 0x80A7804u: goto L_80A7804;
    case 0x80A7806u: goto L_80A7806;
    case 0x80A7808u: goto L_80A7808;
    case 0x80A780Au: goto L_80A780A;
    case 0x80A780Cu: goto L_80A780C;
    default: goto bad;
    }
L_80A7800: cyc -= 2; r0 = 0x8128B38u;
L_80A7802: cyc -= 2; r1 = rd8(r2 + 20);
L_80A7804: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A7806: cyc -= 2; ADDS(r1, r1, r0);
L_80A7808: cyc -= 2; r0 = ldr32(r1 + 0);
L_80A780A: cyc -= 2; w32(r3 + 72, r0);
L_80A780C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A780Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9080(void)
{
    REGS();
    switch (pc) {
    case 0x80A7814u: goto L_80A7814;
    case 0x80A7816u: goto L_80A7816;
    case 0x80A7818u: goto L_80A7818;
    case 0x80A781Au: goto L_80A781A;
    case 0x80A781Cu: goto L_80A781C;
    case 0x80A781Eu: goto L_80A781E;
    case 0x80A7820u: goto L_80A7820;
    case 0x80A7822u: goto L_80A7822;
    default: goto bad;
    }
L_80A7814: cyc -= 2; r1 = ldr32(r0 + 80);
L_80A7816: cyc -= 2; r2 = 0x8128B58u;
L_80A7818: cyc -= 2; r1 = rd8(r1 + 20);
L_80A781A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A781C: cyc -= 2; ADDS(r1, r1, r2);
L_80A781E: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A7820: cyc -= 2; w32(r0 + 72, r1);
L_80A7822: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A7824u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9081(void)
{
    REGS();
    switch (pc) {
    case 0x80A7828u: goto L_80A7828;
    case 0x80A782Au: goto L_80A782A;
    case 0x80A782Cu: goto L_80A782C;
    case 0x80A782Eu: goto L_80A782E;
    case 0x80A7830u: goto L_80A7830;
    case 0x80A7832u: goto L_80A7832;
    case 0x80A7834u: goto L_80A7834;
    case 0x80A7836u: goto L_80A7836;
    case 0x80A7838u: goto L_80A7838;
    case 0x80A783Au: goto L_80A783A;
    case 0x80A783Cu: goto L_80A783C;
    case 0x80A783Eu: goto L_80A783E;
    default: goto bad;
    }
L_80A7828: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A782A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A782C: cyc -= 2; r4 = 0x8128D08u;
L_80A782E: cyc -= 2; r14 = 0x8002832u;
L_80A7830: cyc -= 2; { u32 t = r14 + 18; r14 = 0x80A7833u; pc = t & ~1u; goto out; }
L_80A7832: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A7834: cyc -= 2; ADDS(r0, r0, r4);
L_80A7836: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A7838: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A783A: cyc -= 2; r14 = 0x800083Eu;
L_80A783C: cyc -= 2; { u32 t = r14 + 1790; r14 = 0x80A783Fu; pc = t & ~1u; goto out; }
L_80A783E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9082(void)
{
    REGS();
    switch (pc) {
    case 0x80A7844u: goto L_80A7844;
    case 0x80A7846u: goto L_80A7846;
    case 0x80A7848u: goto L_80A7848;
    case 0x80A784Au: goto L_80A784A;
    case 0x80A784Cu: goto L_80A784C;
    case 0x80A784Eu: goto L_80A784E;
    case 0x80A7850u: goto L_80A7850;
    case 0x80A7852u: goto L_80A7852;
    case 0x80A7854u: goto L_80A7854;
    default: goto bad;
    }
L_80A7844: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7846: cyc -= 2; r2 = 0x8128D1Cu;
L_80A7848: cyc -= 2; r1 = rd8(r0 + 12);
L_80A784A: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A784C: cyc -= 2; ADDS(r1, r1, r2);
L_80A784E: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A7850: cyc -= 2; r14 = 0x8000854u;
L_80A7852: cyc -= 2; { u32 t = r14 + 1768; r14 = 0x80A7855u; pc = t & ~1u; goto out; }
L_80A7854: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7856u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9083(void)
{
    REGS();
    switch (pc) {
    case 0x80A785Cu: goto L_80A785C;
    case 0x80A785Eu: goto L_80A785E;
    case 0x80A7860u: goto L_80A7860;
    case 0x80A7862u: goto L_80A7862;
    case 0x80A7864u: goto L_80A7864;
    case 0x80A7866u: goto L_80A7866;
    case 0x80A7868u: goto L_80A7868;
    case 0x80A786Au: goto L_80A786A;
    case 0x80A786Cu: goto L_80A786C;
    case 0x80A786Eu: goto L_80A786E;
    case 0x80A7870u: goto L_80A7870;
    case 0x80A7872u: goto L_80A7872;
    case 0x80A7874u: goto L_80A7874;
    case 0x80A7876u: goto L_80A7876;
    case 0x80A7878u: goto L_80A7878;
    case 0x80A787Au: goto L_80A787A;
    case 0x80A787Cu: goto L_80A787C;
    case 0x80A787Eu: goto L_80A787E;
    case 0x80A7880u: goto L_80A7880;
    case 0x80A7882u: goto L_80A7882;
    case 0x80A7884u: goto L_80A7884;
    case 0x80A7886u: goto L_80A7886;
    case 0x80A7888u: goto L_80A7888;
    case 0x80A788Au: goto L_80A788A;
    case 0x80A788Cu: goto L_80A788C;
    case 0x80A788Eu: goto L_80A788E;
    case 0x80A7890u: goto L_80A7890;
    case 0x80A7892u: goto L_80A7892;
    case 0x80A7894u: goto L_80A7894;
    case 0x80A7896u: goto L_80A7896;
    default: goto bad;
    }
L_80A785C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A785E: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A7860: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A7862: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7864: cyc -= 2; CMP(r0, 0x80u);
L_80A7866: cyc -= 2; if (!fz) goto L_80A7870;
L_80A7868: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A786A: cyc -= 2; r14 = 0x805D86Eu;
L_80A786C: cyc -= 2; { u32 t = r14 + 2518; r14 = 0x80A786Fu; pc = t & ~1u; goto out; }
L_80A786E: cyc -= 2; goto L_80A787E;
L_80A7870: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A7872: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A7874: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7876: cyc -= 2; w8(r1 + 21, r0);
L_80A7878: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A787A: cyc -= 2; r14 = 0x80A787Eu;
L_80A787C: cyc -= 2; { u32 t = r14 + 242; r14 = 0x80A787Fu; pc = t & ~1u; goto out; }
L_80A787E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7880: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7882: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A7884: cyc -= 2; w8(r0 + 12, r1);
L_80A7886: cyc -= 2; r1 = 0x30u; NZ(r1);
L_80A7888: cyc -= 2; w8(r0 + 14, r1);
L_80A788A: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A788C: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
L_80A788E: cyc -= 2; w32(r0 + 32, r1);
L_80A7890: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A7892: cyc -= 2; r14 = 0x8003896u;
L_80A7894: cyc -= 2; { u32 t = r14 + 2658; r14 = 0x80A7897u; pc = t & ~1u; goto out; }
L_80A7896: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7898u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9084(void)
{
    REGS();
    switch (pc) {
    case 0x80A7898u: goto L_80A7898;
    case 0x80A789Au: goto L_80A789A;
    case 0x80A789Cu: goto L_80A789C;
    case 0x80A789Eu: goto L_80A789E;
    case 0x80A78A0u: goto L_80A78A0;
    case 0x80A78A2u: goto L_80A78A2;
    case 0x80A78A4u: goto L_80A78A4;
    case 0x80A78A6u: goto L_80A78A6;
    case 0x80A78A8u: goto L_80A78A8;
    case 0x80A78AAu: goto L_80A78AA;
    case 0x80A78ACu: goto L_80A78AC;
    case 0x80A78AEu: goto L_80A78AE;
    case 0x80A78B0u: goto L_80A78B0;
    case 0x80A78B2u: goto L_80A78B2;
    case 0x80A78B4u: goto L_80A78B4;
    case 0x80A78B6u: goto L_80A78B6;
    case 0x80A78B8u: goto L_80A78B8;
    case 0x80A78BAu: goto L_80A78BA;
    case 0x80A78BCu: goto L_80A78BC;
    case 0x80A78BEu: goto L_80A78BE;
    case 0x80A78C0u: goto L_80A78C0;
    case 0x80A78C2u: goto L_80A78C2;
    case 0x80A78C4u: goto L_80A78C4;
    case 0x80A78C6u: goto L_80A78C6;
    case 0x80A78C8u: goto L_80A78C8;
    case 0x80A78CAu: goto L_80A78CA;
    case 0x80A78CCu: goto L_80A78CC;
    case 0x80A78CEu: goto L_80A78CE;
    case 0x80A78D0u: goto L_80A78D0;
    case 0x80A78D2u: goto L_80A78D2;
    case 0x80A78D4u: goto L_80A78D4;
    case 0x80A78D6u: goto L_80A78D6;
    case 0x80A78D8u: goto L_80A78D8;
    case 0x80A78DAu: goto L_80A78DA;
    case 0x80A78DCu: goto L_80A78DC;
    case 0x80A78DEu: goto L_80A78DE;
    case 0x80A78E0u: goto L_80A78E0;
    case 0x80A78E2u: goto L_80A78E2;
    case 0x80A78E4u: goto L_80A78E4;
    case 0x80A78E6u: goto L_80A78E6;
    case 0x80A78E8u: goto L_80A78E8;
    default: goto bad;
    }
L_80A7898: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A789A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A789C: cyc -= 2; r14 = 0x80038A0u;
L_80A789E: cyc -= 2; { u32 t = r14 + 2668; r14 = 0x80A78A1u; pc = t & ~1u; goto out; }
L_80A78A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A78A2: cyc -= 2; r14 = 0x80AD8A6u;
L_80A78A4: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80A78A7u; pc = t & ~1u; goto out; }
L_80A78A6: cyc -= 2; CMP(r0, 0x0u);
L_80A78A8: cyc -= 2; if (fz) goto L_80A78D4;
L_80A78AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A78AC: cyc -= 2; r14 = 0x80A68B0u;
L_80A78AE: cyc -= 2; { u32 t = r14 + 3576; r14 = 0x80A78B1u; pc = t & ~1u; goto out; }
L_80A78B0: cyc -= 2; CMP(r0, 0x0u);
L_80A78B2: cyc -= 2; if (fz) goto L_80A78BC;
L_80A78B4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A78B6: cyc -= 2; r14 = 0x805D8BAu;
L_80A78B8: cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80A78BBu; pc = t & ~1u; goto out; }
L_80A78BA: cyc -= 2; goto L_80A78E8;
L_80A78BC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A78BE: cyc -= 2; r14 = 0x80168C2u;
L_80A78C0: cyc -= 2; { u32 t = r14 + 596; r14 = 0x80A78C3u; pc = t & ~1u; goto out; }
L_80A78C2: cyc -= 2; r0 = rd8(r4 + 14);
L_80A78C4: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A78C6: cyc -= 2; w8(r4 + 14, r0);
L_80A78C8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A78CA: cyc -= 2; CMP(r0, 0x0u);
L_80A78CC: cyc -= 2; if (!fz) goto L_80A78E8;
L_80A78CE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A78D0: cyc -= 2; w8(r4 + 12, r0);
L_80A78D2: cyc -= 2; goto L_80A78E8;
L_80A78D4: cyc -= 2; r1 = ldr16(r4 + 42);
L_80A78D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A78D8: cyc -= 2; r14 = 0x80038DCu;
L_80A78DA: cyc -= 2; { u32 t = r14 + 2362; r14 = 0x80A78DDu; pc = t & ~1u; goto out; }
L_80A78DC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A78DE: cyc -= 2; r14 = 0x80A78E2u;
L_80A78E0: cyc -= 2; { u32 t = r14 + 142; r14 = 0x80A78E3u; pc = t & ~1u; goto out; }
L_80A78E2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A78E4: cyc -= 2; r14 = 0x80168E8u;
L_80A78E6: cyc -= 2; { u32 t = r14 + 558; r14 = 0x80A78E9u; pc = t & ~1u; goto out; }
L_80A78E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A78EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9085(void)
{
    REGS();
    switch (pc) {
    case 0x80A78ECu: goto L_80A78EC;
    case 0x80A78EEu: goto L_80A78EE;
    case 0x80A78F0u: goto L_80A78F0;
    case 0x80A78F2u: goto L_80A78F2;
    case 0x80A78F4u: goto L_80A78F4;
    case 0x80A78F6u: goto L_80A78F6;
    case 0x80A78F8u: goto L_80A78F8;
    case 0x80A78FAu: goto L_80A78FA;
    case 0x80A78FCu: goto L_80A78FC;
    case 0x80A78FEu: goto L_80A78FE;
    case 0x80A7900u: goto L_80A7900;
    case 0x80A7902u: goto L_80A7902;
    case 0x80A7904u: goto L_80A7904;
    case 0x80A7906u: goto L_80A7906;
    case 0x80A7908u: goto L_80A7908;
    case 0x80A790Au: goto L_80A790A;
    case 0x80A790Cu: goto L_80A790C;
    case 0x80A790Eu: goto L_80A790E;
    case 0x80A7910u: goto L_80A7910;
    case 0x80A7912u: goto L_80A7912;
    case 0x80A7914u: goto L_80A7914;
    case 0x80A7916u: goto L_80A7916;
    case 0x80A7918u: goto L_80A7918;
    case 0x80A791Au: goto L_80A791A;
    case 0x80A791Cu: goto L_80A791C;
    case 0x80A791Eu: goto L_80A791E;
    case 0x80A7920u: goto L_80A7920;
    case 0x80A7922u: goto L_80A7922;
    case 0x80A7924u: goto L_80A7924;
    case 0x80A7926u: goto L_80A7926;
    case 0x80A7928u: goto L_80A7928;
    case 0x80A792Au: goto L_80A792A;
    case 0x80A792Cu: goto L_80A792C;
    case 0x80A792Eu: goto L_80A792E;
    case 0x80A7930u: goto L_80A7930;
    case 0x80A7932u: goto L_80A7932;
    case 0x80A7934u: goto L_80A7934;
    case 0x80A7936u: goto L_80A7936;
    case 0x80A7938u: goto L_80A7938;
    case 0x80A793Au: goto L_80A793A;
    case 0x80A793Cu: goto L_80A793C;
    case 0x80A793Eu: goto L_80A793E;
    case 0x80A7940u: goto L_80A7940;
    case 0x80A7942u: goto L_80A7942;
    case 0x80A7944u: goto L_80A7944;
    case 0x80A7946u: goto L_80A7946;
    case 0x80A7948u: goto L_80A7948;
    case 0x80A794Au: goto L_80A794A;
    case 0x80A794Cu: goto L_80A794C;
    case 0x80A794Eu: goto L_80A794E;
    case 0x80A7950u: goto L_80A7950;
    case 0x80A7952u: goto L_80A7952;
    case 0x80A7954u: goto L_80A7954;
    case 0x80A7956u: goto L_80A7956;
    case 0x80A7958u: goto L_80A7958;
    case 0x80A795Au: goto L_80A795A;
    case 0x80A795Cu: goto L_80A795C;
    case 0x80A795Eu: goto L_80A795E;
    case 0x80A7960u: goto L_80A7960;
    case 0x80A7962u: goto L_80A7962;
    case 0x80A7964u: goto L_80A7964;
    case 0x80A7966u: goto L_80A7966;
    case 0x80A7968u: goto L_80A7968;
    case 0x80A796Au: goto L_80A796A;
    case 0x80A796Cu: goto L_80A796C;
    case 0x80A796Eu: goto L_80A796E;
    default: goto bad;
    }
L_80A78EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A78EE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A78F0: cyc -= 2; r14 = 0x806E8F4u;
L_80A78F2: cyc -= 2; { u32 t = r14 + 2024; r14 = 0x80A78F5u; pc = t & ~1u; goto out; }
L_80A78F4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A78F6: cyc -= 2; r14 = 0x80038FAu;
L_80A78F8: cyc -= 2; { u32 t = r14 + 2578; r14 = 0x80A78FBu; pc = t & ~1u; goto out; }
L_80A78FA: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A78FC: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A78FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7900: cyc -= 2; r14 = 0x8003904u;
L_80A7902: cyc -= 2; { u32 t = r14 + 1880; r14 = 0x80A7905u; pc = t & ~1u; goto out; }
L_80A7904: cyc -= 2; CMP(r0, 0x0u);
L_80A7906: cyc -= 2; if (!fz) goto L_80A790E;
L_80A7908: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A790A: cyc -= 2; r14 = 0x805D90Eu;
L_80A790C: cyc -= 2; { u32 t = r14 + 2358; r14 = 0x80A790Fu; pc = t & ~1u; goto out; }
L_80A790E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7910: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7912: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7914: cyc -= 2; r14 = 0x8003918u;
L_80A7916: cyc -= 2; { u32 t = r14 + 2548; r14 = 0x80A7919u; pc = t & ~1u; goto out; }
L_80A7918: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A791A: cyc -= 2; r14 = 0x80AD91Eu;
L_80A791C: cyc -= 2; { u32 t = r14 + 3282; r14 = 0x80A791Fu; pc = t & ~1u; goto out; }
L_80A791E: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A7920: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A7922: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7924: cyc -= 2; r14 = 0x8003928u;
L_80A7926: cyc -= 2; { u32 t = r14 + 3164; r14 = 0x80A7929u; pc = t & ~1u; goto out; }
L_80A7928: cyc -= 2; CMP(r0, 0x0u);
L_80A792A: cyc -= 2; if (fz) goto L_80A7932;
L_80A792C: cyc -= 2; CMP(r0, 0x1u);
L_80A792E: cyc -= 2; if (fz) goto L_80A793A;
L_80A7930: cyc -= 2; goto L_80A7952;
L_80A7932: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7934: cyc -= 2; r14 = 0x805D938u;
L_80A7936: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x80A7939u; pc = t & ~1u; goto out; }
L_80A7938: cyc -= 2; goto L_80A796E;
L_80A793A: cyc -= 2; r1 = rd8(r4 + 16);
L_80A793C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A793E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7940: cyc -= 2; w8(r4 + 16, r0);
L_80A7942: cyc -= 2; r0 = 0x90u; NZ(r0);
L_80A7944: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A7946: cyc -= 2; w16(r4 + 36, r0);
L_80A7948: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A794A: cyc -= 2; r14 = 0x800394Eu;
L_80A794C: cyc -= 2; { u32 t = r14 + 2936; r14 = 0x80A794Fu; pc = t & ~1u; goto out; }
L_80A794E: cyc -= 2; CMP(r0, 0x0u);
L_80A7950: cyc -= 2; if (!fz) goto L_80A796E;
L_80A7952: cyc -= 2; r1 = rd8(r4 + 16);
L_80A7954: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7956: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7958: cyc -= 2; CMP(r0, 0x0u);
L_80A795A: cyc -= 2; if (!fz) goto L_80A796E;
L_80A795C: cyc -= 2; r2 = rd8(r4 + 24);
L_80A795E: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80A7960: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80A7962: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7964: cyc -= 2; r1 ^= r0; NZ(r1);
L_80A7966: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A7968: cyc -= 2; r0 &= r2; NZ(r0);
L_80A796A: cyc -= 2; r0 |= r1; NZ(r0);
L_80A796C: cyc -= 2; w8(r4 + 24, r0);
L_80A796E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7970u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9086(void)
{
    REGS();
    switch (pc) {
    case 0x80A7970u: goto L_80A7970;
    case 0x80A7972u: goto L_80A7972;
    case 0x80A7974u: goto L_80A7974;
    case 0x80A7976u: goto L_80A7976;
    case 0x80A7978u: goto L_80A7978;
    case 0x80A797Au: goto L_80A797A;
    case 0x80A797Cu: goto L_80A797C;
    case 0x80A797Eu: goto L_80A797E;
    case 0x80A7980u: goto L_80A7980;
    case 0x80A7982u: goto L_80A7982;
    case 0x80A7984u: goto L_80A7984;
    case 0x80A7986u: goto L_80A7986;
    case 0x80A7988u: goto L_80A7988;
    case 0x80A798Au: goto L_80A798A;
    case 0x80A798Cu: goto L_80A798C;
    case 0x80A798Eu: goto L_80A798E;
    case 0x80A7990u: goto L_80A7990;
    case 0x80A7992u: goto L_80A7992;
    case 0x80A7994u: goto L_80A7994;
    case 0x80A7996u: goto L_80A7996;
    case 0x80A7998u: goto L_80A7998;
    case 0x80A799Au: goto L_80A799A;
    case 0x80A799Cu: goto L_80A799C;
    case 0x80A799Eu: goto L_80A799E;
    default: goto bad;
    }
L_80A7970: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A7972: cyc -= 2; w8(r0 + 12, r1);
L_80A7974: cyc -= 2; r2 = rd8(r0 + 16);
L_80A7976: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A7978: cyc -= 2; r1 &= r2; NZ(r1);
L_80A797A: cyc -= 2; w8(r0 + 16, r1);
L_80A797C: cyc -= 2; r1 = 0x40u; NZ(r1);
L_80A797E: cyc -= 2; w16(r0 + 36, r1);
L_80A7980: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A7982: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_80A7984: cyc -= 2; w32(r0 + 32, r1);
L_80A7986: cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80A7988: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A798A: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A798C: cyc -= 2; r4 = 0x8128D44u;
L_80A798E: cyc -= 2; r14 = 0x8001992u;
L_80A7990: cyc -= 2; { u32 t = r14 + 3762; r14 = 0x80A7993u; pc = t & ~1u; goto out; }
L_80A7992: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A7994: cyc -= 2; ADDS(r0, r0, r4);
L_80A7996: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A7998: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A799A: cyc -= 2; r14 = 0x800099Eu;
L_80A799C: cyc -= 2; { u32 t = r14 + 1438; r14 = 0x80A799Fu; pc = t & ~1u; goto out; }
L_80A799E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A79A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9087(void)
{
    REGS();
    switch (pc) {
    case 0x80A79A4u: goto L_80A79A4;
    case 0x80A79A6u: goto L_80A79A6;
    case 0x80A79A8u: goto L_80A79A8;
    case 0x80A79AAu: goto L_80A79AA;
    case 0x80A79ACu: goto L_80A79AC;
    case 0x80A79AEu: goto L_80A79AE;
    case 0x80A79B0u: goto L_80A79B0;
    case 0x80A79B2u: goto L_80A79B2;
    case 0x80A79B4u: goto L_80A79B4;
    default: goto bad;
    }
L_80A79A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A79A6: cyc -= 2; r2 = 0x8128D58u;
L_80A79A8: cyc -= 2; r1 = rd8(r0 + 12);
L_80A79AA: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A79AC: cyc -= 2; ADDS(r1, r1, r2);
L_80A79AE: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A79B0: cyc -= 2; r14 = 0x80009B4u;
L_80A79B2: cyc -= 2; { u32 t = r14 + 1416; r14 = 0x80A79B5u; pc = t & ~1u; goto out; }
L_80A79B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A79B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9088(void)
{
    REGS();
    switch (pc) {
    case 0x80A79BCu: goto L_80A79BC;
    case 0x80A79BEu: goto L_80A79BE;
    case 0x80A79C0u: goto L_80A79C0;
    case 0x80A79C2u: goto L_80A79C2;
    case 0x80A79C4u: goto L_80A79C4;
    case 0x80A79C6u: goto L_80A79C6;
    case 0x80A79C8u: goto L_80A79C8;
    case 0x80A79CAu: goto L_80A79CA;
    case 0x80A79CCu: goto L_80A79CC;
    case 0x80A79CEu: goto L_80A79CE;
    case 0x80A79D0u: goto L_80A79D0;
    case 0x80A79D2u: goto L_80A79D2;
    case 0x80A79D4u: goto L_80A79D4;
    case 0x80A79D6u: goto L_80A79D6;
    case 0x80A79D8u: goto L_80A79D8;
    case 0x80A79DAu: goto L_80A79DA;
    case 0x80A79DCu: goto L_80A79DC;
    case 0x80A79DEu: goto L_80A79DE;
    case 0x80A79E0u: goto L_80A79E0;
    case 0x80A79E2u: goto L_80A79E2;
    case 0x80A79E4u: goto L_80A79E4;
    case 0x80A79E6u: goto L_80A79E6;
    case 0x80A79E8u: goto L_80A79E8;
    case 0x80A79EAu: goto L_80A79EA;
    case 0x80A79ECu: goto L_80A79EC;
    default: goto bad;
    }
L_80A79BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A79BE: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A79C0: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A79C2: cyc -= 2; r0 = rd8(r0 + 0);
L_80A79C4: cyc -= 2; CMP(r0, 0x80u);
L_80A79C6: cyc -= 2; if (!fz) goto L_80A79D0;
L_80A79C8: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A79CA: cyc -= 2; r14 = 0x805D9CEu;
L_80A79CC: cyc -= 2; { u32 t = r14 + 2166; r14 = 0x80A79CFu; pc = t & ~1u; goto out; }
L_80A79CE: cyc -= 2; goto L_80A79D6;
L_80A79D0: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A79D2: cyc -= 2; r14 = 0x80A79D6u;
L_80A79D4: cyc -= 2; { u32 t = r14 + 250; r14 = 0x80A79D7u; pc = t & ~1u; goto out; }
L_80A79D6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A79D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A79DA: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A79DC: cyc -= 2; w8(r0 + 12, r1);
L_80A79DE: cyc -= 2; r1 = 0x3Cu; NZ(r1);
L_80A79E0: cyc -= 2; w8(r0 + 14, r1);
L_80A79E2: cyc -= 2; r1 = 0xFFFEu;
L_80A79E4: cyc -= 2; w16(r0 + 54, r1);
L_80A79E6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A79E8: cyc -= 2; r14 = 0x80039ECu;
L_80A79EA: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x80A79EDu; pc = t & ~1u; goto out; }
L_80A79EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A79EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9089(void)
{
    REGS();
    switch (pc) {
    case 0x80A79F4u: goto L_80A79F4;
    case 0x80A79F6u: goto L_80A79F6;
    case 0x80A79F8u: goto L_80A79F8;
    case 0x80A79FAu: goto L_80A79FA;
    case 0x80A79FCu: goto L_80A79FC;
    case 0x80A79FEu: goto L_80A79FE;
    case 0x80A7A00u: goto L_80A7A00;
    case 0x80A7A02u: goto L_80A7A02;
    case 0x80A7A04u: goto L_80A7A04;
    case 0x80A7A06u: goto L_80A7A06;
    case 0x80A7A08u: goto L_80A7A08;
    case 0x80A7A0Au: goto L_80A7A0A;
    case 0x80A7A0Cu: goto L_80A7A0C;
    case 0x80A7A0Eu: goto L_80A7A0E;
    case 0x80A7A10u: goto L_80A7A10;
    case 0x80A7A12u: goto L_80A7A12;
    case 0x80A7A14u: goto L_80A7A14;
    case 0x80A7A16u: goto L_80A7A16;
    case 0x80A7A18u: goto L_80A7A18;
    case 0x80A7A1Au: goto L_80A7A1A;
    case 0x80A7A1Cu: goto L_80A7A1C;
    case 0x80A7A1Eu: goto L_80A7A1E;
    case 0x80A7A20u: goto L_80A7A20;
    case 0x80A7A22u: goto L_80A7A22;
    case 0x80A7A24u: goto L_80A7A24;
    case 0x80A7A26u: goto L_80A7A26;
    case 0x80A7A28u: goto L_80A7A28;
    case 0x80A7A2Au: goto L_80A7A2A;
    case 0x80A7A2Cu: goto L_80A7A2C;
    case 0x80A7A2Eu: goto L_80A7A2E;
    case 0x80A7A30u: goto L_80A7A30;
    case 0x80A7A32u: goto L_80A7A32;
    case 0x80A7A34u: goto L_80A7A34;
    case 0x80A7A36u: goto L_80A7A36;
    case 0x80A7A38u: goto L_80A7A38;
    case 0x80A7A3Au: goto L_80A7A3A;
    case 0x80A7A3Cu: goto L_80A7A3C;
    case 0x80A7A3Eu: goto L_80A7A3E;
    default: goto bad;
    }
L_80A79F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A79F6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A79F8: cyc -= 2; r14 = 0x80039FCu;
L_80A79FA: cyc -= 2; { u32 t = r14 + 2320; r14 = 0x80A79FDu; pc = t & ~1u; goto out; }
L_80A79FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A79FE: cyc -= 2; r14 = 0x80ADA02u;
L_80A7A00: cyc -= 2; { u32 t = r14 + 3054; r14 = 0x80A7A03u; pc = t & ~1u; goto out; }
L_80A7A02: cyc -= 2; r0 = ldr16(r4 + 42);
L_80A7A04: cyc -= 2; CMP(r0, 0x0u);
L_80A7A06: cyc -= 2; if (!fz) goto L_80A7A38;
L_80A7A08: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A0A: cyc -= 2; r14 = 0x80A6A0Eu;
L_80A7A0C: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x80A7A0Fu; pc = t & ~1u; goto out; }
L_80A7A0E: cyc -= 2; CMP(r0, 0x0u);
L_80A7A10: cyc -= 2; if (fz) goto L_80A7A1A;
L_80A7A12: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A14: cyc -= 2; r14 = 0x805DA18u;
L_80A7A16: cyc -= 2; { u32 t = r14 + 2092; r14 = 0x80A7A19u; pc = t & ~1u; goto out; }
L_80A7A18: cyc -= 2; goto L_80A7A3E;
L_80A7A1A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A1C: cyc -= 2; r14 = 0x8016A20u;
L_80A7A1E: cyc -= 2; { u32 t = r14 + 246; r14 = 0x80A7A21u; pc = t & ~1u; goto out; }
L_80A7A20: cyc -= 2; r0 = rd8(r4 + 14);
L_80A7A22: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A7A24: cyc -= 2; w8(r4 + 14, r0);
L_80A7A26: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A7A28: cyc -= 2; CMP(r0, 0x0u);
L_80A7A2A: cyc -= 2; if (!fz) goto L_80A7A3E;
L_80A7A2C: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A7A2E: cyc -= 2; w8(r4 + 12, r0);
L_80A7A30: cyc -= 2; r0 = 0x90u; NZ(r0);
L_80A7A32: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A7A34: cyc -= 2; w16(r4 + 36, r0);
L_80A7A36: cyc -= 2; goto L_80A7A3E;
L_80A7A38: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A3A: cyc -= 2; r14 = 0x80A7A3Eu;
L_80A7A3C: cyc -= 2; { u32 t = r14 + 146; r14 = 0x80A7A3Fu; pc = t & ~1u; goto out; }
L_80A7A3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7A40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9090(void)
{
    REGS();
    switch (pc) {
    case 0x80A7A40u: goto L_80A7A40;
    case 0x80A7A42u: goto L_80A7A42;
    case 0x80A7A44u: goto L_80A7A44;
    case 0x80A7A46u: goto L_80A7A46;
    case 0x80A7A48u: goto L_80A7A48;
    case 0x80A7A4Au: goto L_80A7A4A;
    case 0x80A7A4Cu: goto L_80A7A4C;
    case 0x80A7A4Eu: goto L_80A7A4E;
    case 0x80A7A50u: goto L_80A7A50;
    case 0x80A7A52u: goto L_80A7A52;
    case 0x80A7A54u: goto L_80A7A54;
    case 0x80A7A56u: goto L_80A7A56;
    case 0x80A7A58u: goto L_80A7A58;
    case 0x80A7A5Au: goto L_80A7A5A;
    case 0x80A7A5Cu: goto L_80A7A5C;
    case 0x80A7A5Eu: goto L_80A7A5E;
    case 0x80A7A60u: goto L_80A7A60;
    case 0x80A7A62u: goto L_80A7A62;
    case 0x80A7A64u: goto L_80A7A64;
    case 0x80A7A66u: goto L_80A7A66;
    case 0x80A7A68u: goto L_80A7A68;
    case 0x80A7A6Au: goto L_80A7A6A;
    case 0x80A7A6Cu: goto L_80A7A6C;
    case 0x80A7A6Eu: goto L_80A7A6E;
    case 0x80A7A70u: goto L_80A7A70;
    case 0x80A7A72u: goto L_80A7A72;
    default: goto bad;
    }
L_80A7A40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7A42: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7A44: cyc -= 2; r14 = 0x8003A48u;
L_80A7A46: cyc -= 2; { u32 t = r14 + 2244; r14 = 0x80A7A49u; pc = t & ~1u; goto out; }
L_80A7A48: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A4A: cyc -= 2; r14 = 0x80ADA4Eu;
L_80A7A4C: cyc -= 2; { u32 t = r14 + 2978; r14 = 0x80A7A4Fu; pc = t & ~1u; goto out; }
L_80A7A4E: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A7A50: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A7A52: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A54: cyc -= 2; r14 = 0x8003A58u;
L_80A7A56: cyc -= 2; { u32 t = r14 + 1540; r14 = 0x80A7A59u; pc = t & ~1u; goto out; }
L_80A7A58: cyc -= 2; CMP(r0, 0x0u);
L_80A7A5A: cyc -= 2; if (!fz) goto L_80A7A72;
L_80A7A5C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A7A5E: cyc -= 2; w8(r4 + 12, r0);
L_80A7A60: cyc -= 2; r1 = rd8(r4 + 16);
L_80A7A62: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A7A64: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7A66: cyc -= 2; w8(r4 + 16, r0);
L_80A7A68: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80A7A6A: cyc -= 2; w16(r4 + 36, r0);
L_80A7A6C: cyc -= 2; r0 = 0xE0u; NZ(r0);
L_80A7A6E: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80A7A70: cyc -= 2; w32(r4 + 32, r0);
L_80A7A72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7A74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9091(void)
{
    REGS();
    switch (pc) {
    case 0x80A7A74u: goto L_80A7A74;
    case 0x80A7A76u: goto L_80A7A76;
    case 0x80A7A78u: goto L_80A7A78;
    case 0x80A7A7Au: goto L_80A7A7A;
    case 0x80A7A7Cu: goto L_80A7A7C;
    case 0x80A7A7Eu: goto L_80A7A7E;
    case 0x80A7A80u: goto L_80A7A80;
    case 0x80A7A82u: goto L_80A7A82;
    case 0x80A7A84u: goto L_80A7A84;
    case 0x80A7A86u: goto L_80A7A86;
    case 0x80A7A88u: goto L_80A7A88;
    case 0x80A7A8Au: goto L_80A7A8A;
    case 0x80A7A8Cu: goto L_80A7A8C;
    case 0x80A7A8Eu: goto L_80A7A8E;
    case 0x80A7A90u: goto L_80A7A90;
    case 0x80A7A92u: goto L_80A7A92;
    case 0x80A7A94u: goto L_80A7A94;
    case 0x80A7A96u: goto L_80A7A96;
    case 0x80A7A98u: goto L_80A7A98;
    case 0x80A7A9Au: goto L_80A7A9A;
    case 0x80A7A9Cu: goto L_80A7A9C;
    case 0x80A7A9Eu: goto L_80A7A9E;
    case 0x80A7AA0u: goto L_80A7AA0;
    case 0x80A7AA2u: goto L_80A7AA2;
    case 0x80A7AA4u: goto L_80A7AA4;
    case 0x80A7AA6u: goto L_80A7AA6;
    case 0x80A7AA8u: goto L_80A7AA8;
    case 0x80A7AAAu: goto L_80A7AAA;
    default: goto bad;
    }
L_80A7A74: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7A76: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7A78: cyc -= 2; r2 = rd8(r4 + 24);
L_80A7A7A: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80A7A7C: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80A7A7E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7A80: cyc -= 2; r1 ^= r0; NZ(r1);
L_80A7A82: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A7A84: cyc -= 2; r0 &= r2; NZ(r0);
L_80A7A86: cyc -= 2; r0 |= r1; NZ(r0);
L_80A7A88: cyc -= 2; w8(r4 + 24, r0);
L_80A7A8A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A8C: cyc -= 2; r14 = 0x806EA90u;
L_80A7A8E: cyc -= 2; { u32 t = r14 + 1612; r14 = 0x80A7A91u; pc = t & ~1u; goto out; }
L_80A7A90: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A92: cyc -= 2; r14 = 0x8003A96u;
L_80A7A94: cyc -= 2; { u32 t = r14 + 2166; r14 = 0x80A7A97u; pc = t & ~1u; goto out; }
L_80A7A96: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A7A98: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A7A9A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7A9C: cyc -= 2; r14 = 0x8003AA0u;
L_80A7A9E: cyc -= 2; { u32 t = r14 + 2788; r14 = 0x80A7AA1u; pc = t & ~1u; goto out; }
L_80A7AA0: cyc -= 2; CMP(r0, 0x0u);
L_80A7AA2: cyc -= 2; if (!fz) goto L_80A7AAA;
L_80A7AA4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7AA6: cyc -= 2; r14 = 0x805DAAAu;
L_80A7AA8: cyc -= 2; { u32 t = r14 + 1946; r14 = 0x80A7AABu; pc = t & ~1u; goto out; }
L_80A7AAA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7AACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9092(void)
{
    REGS();
    switch (pc) {
    case 0x80A7AACu: goto L_80A7AAC;
    case 0x80A7AAEu: goto L_80A7AAE;
    case 0x80A7AB0u: goto L_80A7AB0;
    case 0x80A7AB2u: goto L_80A7AB2;
    case 0x80A7AB4u: goto L_80A7AB4;
    case 0x80A7AB6u: goto L_80A7AB6;
    case 0x80A7AB8u: goto L_80A7AB8;
    case 0x80A7ABAu: goto L_80A7ABA;
    case 0x80A7ABCu: goto L_80A7ABC;
    case 0x80A7ABEu: goto L_80A7ABE;
    case 0x80A7AC0u: goto L_80A7AC0;
    case 0x80A7AC2u: goto L_80A7AC2;
    case 0x80A7AC4u: goto L_80A7AC4;
    case 0x80A7AC6u: goto L_80A7AC6;
    case 0x80A7AC8u: goto L_80A7AC8;
    case 0x80A7ACAu: goto L_80A7ACA;
    case 0x80A7ACCu: goto L_80A7ACC;
    case 0x80A7ACEu: goto L_80A7ACE;
    case 0x80A7AD0u: goto L_80A7AD0;
    case 0x80A7AD2u: goto L_80A7AD2;
    case 0x80A7AD4u: goto L_80A7AD4;
    case 0x80A7AD6u: goto L_80A7AD6;
    case 0x80A7AD8u: goto L_80A7AD8;
    case 0x80A7ADAu: goto L_80A7ADA;
    case 0x80A7ADCu: goto L_80A7ADC;
    case 0x80A7ADEu: goto L_80A7ADE;
    case 0x80A7AE0u: goto L_80A7AE0;
    case 0x80A7AE2u: goto L_80A7AE2;
    case 0x80A7AE4u: goto L_80A7AE4;
    case 0x80A7AE6u: goto L_80A7AE6;
    case 0x80A7AE8u: goto L_80A7AE8;
    case 0x80A7AEAu: goto L_80A7AEA;
    case 0x80A7AECu: goto L_80A7AEC;
    case 0x80A7AEEu: goto L_80A7AEE;
    default: goto bad;
    }
L_80A7AAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7AAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7AB0: cyc -= 2; r14 = 0x8003AB4u;
L_80A7AB2: cyc -= 2; { u32 t = r14 + 2136; r14 = 0x80A7AB5u; pc = t & ~1u; goto out; }
L_80A7AB4: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7AB6: cyc -= 2; r14 = 0x806EABAu;
L_80A7AB8: cyc -= 2; { u32 t = r14 + 1570; r14 = 0x80A7ABBu; pc = t & ~1u; goto out; }
L_80A7ABA: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A7ABC: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80A7ABE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7AC0: cyc -= 2; r14 = 0x8003AC4u;
L_80A7AC2: cyc -= 2; { u32 t = r14 + 1432; r14 = 0x80A7AC5u; pc = t & ~1u; goto out; }
L_80A7AC4: cyc -= 2; CMP(r0, 0x0u);
L_80A7AC6: cyc -= 2; if (!fz) goto L_80A7ACE;
L_80A7AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7ACA: cyc -= 2; r14 = 0x805DACEu;
L_80A7ACC: cyc -= 2; { u32 t = r14 + 1910; r14 = 0x80A7ACFu; pc = t & ~1u; goto out; }
L_80A7ACE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7AD0: cyc -= 2; r1 = 0x4u; NZ(r1);
L_80A7AD2: cyc -= 2; w8(r0 + 12, r1);
L_80A7AD4: cyc -= 2; r2 = rd8(r0 + 16);
L_80A7AD6: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A7AD8: cyc -= 2; r1 &= r2; NZ(r1);
L_80A7ADA: cyc -= 2; w8(r0 + 16, r1);
L_80A7ADC: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A7ADE: cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
L_80A7AE0: cyc -= 2; w32(r0 + 32, r1);
L_80A7AE2: cyc -= 2; r1 = rd8(r0 + 21);
L_80A7AE4: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80A7AE6: cyc -= 2; r1 ^= r2; NZ(r1);
L_80A7AE8: cyc -= 2; w8(r0 + 21, r1);
L_80A7AEA: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A7AEC: cyc -= 2; w16(r0 + 36, r1);
L_80A7AEE: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A7AF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9093(void)
{
    REGS();
    switch (pc) {
    case 0x80A7AF0u: goto L_80A7AF0;
    case 0x80A7AF2u: goto L_80A7AF2;
    case 0x80A7AF4u: goto L_80A7AF4;
    case 0x80A7AF6u: goto L_80A7AF6;
    case 0x80A7AF8u: goto L_80A7AF8;
    case 0x80A7AFAu: goto L_80A7AFA;
    case 0x80A7AFCu: goto L_80A7AFC;
    case 0x80A7AFEu: goto L_80A7AFE;
    case 0x80A7B00u: goto L_80A7B00;
    case 0x80A7B02u: goto L_80A7B02;
    case 0x80A7B04u: goto L_80A7B04;
    case 0x80A7B06u: goto L_80A7B06;
    default: goto bad;
    }
L_80A7AF0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A7AF2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A7AF4: cyc -= 2; r4 = 0x8128D88u;
L_80A7AF6: cyc -= 2; r14 = 0x8001AFAu;
L_80A7AF8: cyc -= 2; { u32 t = r14 + 3402; r14 = 0x80A7AFBu; pc = t & ~1u; goto out; }
L_80A7AFA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A7AFC: cyc -= 2; ADDS(r0, r0, r4);
L_80A7AFE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A7B00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7B02: cyc -= 2; r14 = 0x8000B06u;
L_80A7B04: cyc -= 2; { u32 t = r14 + 1078; r14 = 0x80A7B07u; pc = t & ~1u; goto out; }
L_80A7B06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7B08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9094(void)
{
    REGS();
    switch (pc) {
    case 0x80A7B0Cu: goto L_80A7B0C;
    case 0x80A7B0Eu: goto L_80A7B0E;
    case 0x80A7B10u: goto L_80A7B10;
    case 0x80A7B12u: goto L_80A7B12;
    case 0x80A7B14u: goto L_80A7B14;
    case 0x80A7B16u: goto L_80A7B16;
    case 0x80A7B18u: goto L_80A7B18;
    case 0x80A7B1Au: goto L_80A7B1A;
    case 0x80A7B1Cu: goto L_80A7B1C;
    default: goto bad;
    }
L_80A7B0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7B0E: cyc -= 2; r2 = 0x8128D9Cu;
L_80A7B10: cyc -= 2; r1 = rd8(r0 + 12);
L_80A7B12: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A7B14: cyc -= 2; ADDS(r1, r1, r2);
L_80A7B16: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A7B18: cyc -= 2; r14 = 0x8000B1Cu;
L_80A7B1A: cyc -= 2; { u32 t = r14 + 1056; r14 = 0x80A7B1Du; pc = t & ~1u; goto out; }
L_80A7B1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7B1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9095(void)
{
    REGS();
    switch (pc) {
    case 0x80A7B24u: goto L_80A7B24;
    case 0x80A7B26u: goto L_80A7B26;
    case 0x80A7B28u: goto L_80A7B28;
    case 0x80A7B2Au: goto L_80A7B2A;
    case 0x80A7B2Cu: goto L_80A7B2C;
    case 0x80A7B2Eu: goto L_80A7B2E;
    case 0x80A7B30u: goto L_80A7B30;
    case 0x80A7B32u: goto L_80A7B32;
    case 0x80A7B34u: goto L_80A7B34;
    case 0x80A7B36u: goto L_80A7B36;
    case 0x80A7B38u: goto L_80A7B38;
    case 0x80A7B3Au: goto L_80A7B3A;
    case 0x80A7B3Cu: goto L_80A7B3C;
    case 0x80A7B3Eu: goto L_80A7B3E;
    case 0x80A7B40u: goto L_80A7B40;
    case 0x80A7B42u: goto L_80A7B42;
    case 0x80A7B44u: goto L_80A7B44;
    case 0x80A7B46u: goto L_80A7B46;
    case 0x80A7B48u: goto L_80A7B48;
    case 0x80A7B4Au: goto L_80A7B4A;
    case 0x80A7B4Cu: goto L_80A7B4C;
    case 0x80A7B4Eu: goto L_80A7B4E;
    case 0x80A7B50u: goto L_80A7B50;
    case 0x80A7B52u: goto L_80A7B52;
    case 0x80A7B54u: goto L_80A7B54;
    case 0x80A7B56u: goto L_80A7B56;
    case 0x80A7B58u: goto L_80A7B58;
    case 0x80A7B5Au: goto L_80A7B5A;
    case 0x80A7B5Cu: goto L_80A7B5C;
    case 0x80A7B5Eu: goto L_80A7B5E;
    case 0x80A7B60u: goto L_80A7B60;
    case 0x80A7B62u: goto L_80A7B62;
    case 0x80A7B64u: goto L_80A7B64;
    case 0x80A7B66u: goto L_80A7B66;
    case 0x80A7B68u: goto L_80A7B68;
    case 0x80A7B6Au: goto L_80A7B6A;
    case 0x80A7B6Cu: goto L_80A7B6C;
    case 0x80A7B6Eu: goto L_80A7B6E;
    case 0x80A7B70u: goto L_80A7B70;
    case 0x80A7B72u: goto L_80A7B72;
    case 0x80A7B74u: goto L_80A7B74;
    case 0x80A7B76u: goto L_80A7B76;
    case 0x80A7B78u: goto L_80A7B78;
    case 0x80A7B7Au: goto L_80A7B7A;
    case 0x80A7B7Cu: goto L_80A7B7C;
    case 0x80A7B7Eu: goto L_80A7B7E;
    case 0x80A7B80u: goto L_80A7B80;
    case 0x80A7B82u: goto L_80A7B82;
    case 0x80A7B84u: goto L_80A7B84;
    case 0x80A7B86u: goto L_80A7B86;
    case 0x80A7B88u: goto L_80A7B88;
    case 0x80A7B8Au: goto L_80A7B8A;
    case 0x80A7B8Cu: goto L_80A7B8C;
    case 0x80A7B8Eu: goto L_80A7B8E;
    case 0x80A7B90u: goto L_80A7B90;
    case 0x80A7B92u: goto L_80A7B92;
    case 0x80A7B94u: goto L_80A7B94;
    case 0x80A7B96u: goto L_80A7B96;
    default: goto bad;
    }
L_80A7B24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7B26: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A7B28: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80A7B2A: cyc -= 2; ADDS(r2, r2, 0x41u);
L_80A7B2C: cyc -= 2; r0 = rd8(r2 + 0);
L_80A7B2E: cyc -= 2; CMP(r0, 0x80u);
L_80A7B30: cyc -= 2; if (!fz) goto L_80A7B50;
L_80A7B32: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A7B34: cyc -= 2; ADDS(r1, r1, 0x3Du);
L_80A7B36: cyc -= 2; r0 = 0x10u; NZ(r0);
L_80A7B38: cyc -= 2; w8(r1 + 0, r0);
L_80A7B3A: cyc -= 2; ADDS(r1, r1, 0x5u);
L_80A7B3C: cyc -= 2; r0 = 0xCu; NZ(r0);
L_80A7B3E: cyc -= 2; w8(r1 + 0, r0);
L_80A7B40: cyc -= 2; ADDS(r1, r1, 0x4u);
L_80A7B42: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A7B44: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A7B46: cyc -= 2; w16(r1 + 0, r0);
L_80A7B48: cyc -= 2; r0 = ldr32(r3 + 80);
L_80A7B4A: cyc -= 2; r1 = rd8(r2 + 0);
L_80A7B4C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A7B4E: cyc -= 2; w8(r0 + 0, r1);
L_80A7B50: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A7B52: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A7B54: cyc -= 2; r1 = rd8(r0 + 0);
L_80A7B56: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7B58: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7B5A: cyc -= 2; CMP(r0, 0x0u);
L_80A7B5C: cyc -= 2; if (fz) goto L_80A7B62;
L_80A7B5E: cyc -= 2; r0 = ldr32(r3 + 80);
L_80A7B60: cyc -= 2; goto L_80A7B66;
L_80A7B62: cyc -= 2; r0 = ldr32(r3 + 80);
L_80A7B64: cyc -= 2; SUBS(r1, 0u, r1);
L_80A7B66: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A7B68: cyc -= 2; w8(r0 + 0, r1);
L_80A7B6A: cyc -= 2; r0 = ldr32(r3 + 80);
L_80A7B6C: cyc -= 2; r1 = 0x42u; NZ(r1);
L_80A7B6E: cyc -= 2; ADDS(r1, r1, r3);
L_80A7B70: cyc -= 2; r12 = r1;
L_80A7B72: cyc -= 2; r1 = rd8(r1 + 0);
L_80A7B74: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80A7B76: cyc -= 2; w8(r0 + 0, r1);
L_80A7B78: cyc -= 2; r0 = ldr32(r3 + 80);
L_80A7B7A: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A7B7C: cyc -= 2; ADDS(r1, r1, 0x46u);
L_80A7B7E: cyc -= 2; r1 = ldr16(r1 + 0);
L_80A7B80: cyc -= 2; ADDS(r0, r0, 0x46u);
L_80A7B82: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A7B84: cyc -= 2; w16(r0 + 0, r1);
L_80A7B86: cyc -= 2; r0 = ldr32(r3 + 80);
L_80A7B88: cyc -= 2; ADDS(r1, r3, 0x0u);
L_80A7B8A: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80A7B8C: cyc -= 2; r1 = rd8(r1 + 0);
L_80A7B8E: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A7B90: cyc -= 2; w8(r0 + 0, r1);
L_80A7B92: cyc -= 2; r0 = r12;
L_80A7B94: cyc -= 2; w8(r0 + 0, r2);
L_80A7B96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9096(void)
{
    REGS();
    switch (pc) {
    case 0x80A7B98u: goto L_80A7B98;
    case 0x80A7B9Au: goto L_80A7B9A;
    case 0x80A7B9Cu: goto L_80A7B9C;
    case 0x80A7B9Eu: goto L_80A7B9E;
    case 0x80A7BA0u: goto L_80A7BA0;
    case 0x80A7BA2u: goto L_80A7BA2;
    case 0x80A7BA4u: goto L_80A7BA4;
    case 0x80A7BA6u: goto L_80A7BA6;
    case 0x80A7BA8u: goto L_80A7BA8;
    default: goto bad;
    }
L_80A7B98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7B9A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7B9C: cyc -= 2; r14 = 0x806EBA0u;
L_80A7B9E: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A7BA1u; pc = t & ~1u; goto out; }
L_80A7BA0: cyc -= 2; CMP(r0, 0x0u);
L_80A7BA2: cyc -= 2; if (fz) goto L_80A7BA8;
L_80A7BA4: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7BA6: cyc -= 2; w8(r4 + 12, r0);
L_80A7BA8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7BAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9097(void)
{
    REGS();
    switch (pc) {
    case 0x80A7BACu: goto L_80A7BAC;
    case 0x80A7BAEu: goto L_80A7BAE;
    case 0x80A7BB0u: goto L_80A7BB0;
    case 0x80A7BB2u: goto L_80A7BB2;
    case 0x80A7BB4u: goto L_80A7BB4;
    case 0x80A7BB6u: goto L_80A7BB6;
    case 0x80A7BB8u: goto L_80A7BB8;
    case 0x80A7BBAu: goto L_80A7BBA;
    case 0x80A7BBCu: goto L_80A7BBC;
    case 0x80A7BBEu: goto L_80A7BBE;
    case 0x80A7BC0u: goto L_80A7BC0;
    case 0x80A7BC2u: goto L_80A7BC2;
    case 0x80A7BC4u: goto L_80A7BC4;
    case 0x80A7BC6u: goto L_80A7BC6;
    case 0x80A7BC8u: goto L_80A7BC8;
    case 0x80A7BCAu: goto L_80A7BCA;
    case 0x80A7BCCu: goto L_80A7BCC;
    case 0x80A7BCEu: goto L_80A7BCE;
    case 0x80A7BD0u: goto L_80A7BD0;
    case 0x80A7BD2u: goto L_80A7BD2;
    case 0x80A7BD4u: goto L_80A7BD4;
    case 0x80A7BD6u: goto L_80A7BD6;
    case 0x80A7BD8u: goto L_80A7BD8;
    case 0x80A7BDAu: goto L_80A7BDA;
    case 0x80A7BDCu: goto L_80A7BDC;
    case 0x80A7BDEu: goto L_80A7BDE;
    case 0x80A7BE0u: goto L_80A7BE0;
    case 0x80A7BE2u: goto L_80A7BE2;
    case 0x80A7BE4u: goto L_80A7BE4;
    case 0x80A7BE6u: goto L_80A7BE6;
    case 0x80A7BE8u: goto L_80A7BE8;
    case 0x80A7BEAu: goto L_80A7BEA;
    case 0x80A7BECu: goto L_80A7BEC;
    case 0x80A7BEEu: goto L_80A7BEE;
    case 0x80A7BF0u: goto L_80A7BF0;
    case 0x80A7BF2u: goto L_80A7BF2;
    case 0x80A7BF4u: goto L_80A7BF4;
    case 0x80A7BF6u: goto L_80A7BF6;
    case 0x80A7BF8u: goto L_80A7BF8;
    case 0x80A7BFAu: goto L_80A7BFA;
    case 0x80A7BFCu: goto L_80A7BFC;
    case 0x80A7BFEu: goto L_80A7BFE;
    case 0x80A7C00u: goto L_80A7C00;
    case 0x80A7C02u: goto L_80A7C02;
    case 0x80A7C04u: goto L_80A7C04;
    case 0x80A7C06u: goto L_80A7C06;
    case 0x80A7C08u: goto L_80A7C08;
    case 0x80A7C0Au: goto L_80A7C0A;
    case 0x80A7C0Cu: goto L_80A7C0C;
    case 0x80A7C0Eu: goto L_80A7C0E;
    case 0x80A7C10u: goto L_80A7C10;
    case 0x80A7C12u: goto L_80A7C12;
    case 0x80A7C14u: goto L_80A7C14;
    case 0x80A7C16u: goto L_80A7C16;
    case 0x80A7C18u: goto L_80A7C18;
    default: goto bad;
    }
L_80A7BAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A7BAE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7BB0: cyc -= 2; r5 = ldr32(r4 + 80);
L_80A7BB2: cyc -= 2; CMP(r5, 0x0u);
L_80A7BB4: cyc -= 2; if (!fz) goto L_80A7BBA;
L_80A7BB6: cyc -= 2; r14 = 0x805DBBAu;
L_80A7BB8: cyc -= 2; { u32 t = r14 + 1614; r14 = 0x80A7BBBu; pc = t & ~1u; goto out; }
L_80A7BBA: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A7BBC: cyc -= 2; CMP(r0, 0x0u);
L_80A7BBE: cyc -= 2; if (!fz) goto L_80A7BC4;
L_80A7BC0: cyc -= 2; r14 = 0x805DBC4u;
L_80A7BC2: cyc -= 2; { u32 t = r14 + 1604; r14 = 0x80A7BC5u; pc = t & ~1u; goto out; }
L_80A7BC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7BC6: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A7BC8: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7BCA: cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
L_80A7BCC: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A7BCE: cyc -= 2; r1 = 0x8128DA4u;
L_80A7BD0: cyc -= 2; ADDS(r2, r0, r1);
L_80A7BD2: cyc -= 2; r1 = ldr32(r4 + 72);
L_80A7BD4: cyc -= 2; r0 = rd8(r2 + 0);
L_80A7BD6: cyc -= 2; w8(r1 + 0, r0);
L_80A7BD8: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A7BDA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7BDC: cyc -= 2; ADDS(r0, r0, 0x5Bu);
L_80A7BDE: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7BE0: cyc -= 2; CMP(r0, 0x40u);
L_80A7BE2: cyc -= 2; if (!fz) goto L_80A7BEC;
L_80A7BE4: cyc -= 2; r1 = ldr32(r4 + 72);
L_80A7BE6: cyc -= 2; r0 = rd8(r1 + 0);
L_80A7BE8: cyc -= 2; SUBS(r0, 0u, r0);
L_80A7BEA: cyc -= 2; w8(r1 + 0, r0);
L_80A7BEC: cyc -= 2; r1 = ldr32(r4 + 72);
L_80A7BEE: cyc -= 2; r0 = rd8(r2 + 0);
L_80A7BF0: cyc -= 2; w8(r1 + 1, r0);
L_80A7BF2: cyc -= 2; ADDS(r2, r2, 0x1u);
L_80A7BF4: cyc -= 2; r1 = ldr32(r4 + 72);
L_80A7BF6: cyc -= 2; r0 = rd8(r2 + 0);
L_80A7BF8: cyc -= 2; w8(r1 + 6, r0);
L_80A7BFA: cyc -= 2; r1 = ldr32(r4 + 72);
L_80A7BFC: cyc -= 2; r0 = rd8(r2 + 1);
L_80A7BFE: cyc -= 2; w8(r1 + 7, r0);
L_80A7C00: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7C02: cyc -= 2; ADDS(r0, r0, 0x43u);
L_80A7C04: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7C06: cyc -= 2; CMP(r0, 0x0u);
L_80A7C08: cyc -= 2; if (fz) { pc = 0x80A7C20u; goto out; }
L_80A7C0A: cyc -= 2; r1 = rd8(r4 + 16);
L_80A7C0C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7C0E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7C10: cyc -= 2; CMP(r0, 0x0u);
L_80A7C12: cyc -= 2; if (fz) { pc = 0x80A7C30u; goto out; }
L_80A7C14: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A7C16: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7C18: cyc -= 2; { pc = 0x80A7C2Eu; goto out; }
    pc = 0x80A7C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9098(void)
{
    REGS();
    switch (pc) {
    case 0x80A7C20u: goto L_80A7C20;
    case 0x80A7C22u: goto L_80A7C22;
    case 0x80A7C24u: goto L_80A7C24;
    case 0x80A7C26u: goto L_80A7C26;
    case 0x80A7C28u: goto L_80A7C28;
    case 0x80A7C2Au: goto L_80A7C2A;
    case 0x80A7C2Cu: goto L_80A7C2C;
    case 0x80A7C2Eu: goto L_80A7C2E;
    case 0x80A7C30u: goto L_80A7C30;
    default: goto bad;
    }
L_80A7C20: cyc -= 2; r1 = rd8(r4 + 16);
L_80A7C22: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7C24: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7C26: cyc -= 2; CMP(r0, 0x0u);
L_80A7C28: cyc -= 2; if (!fz) goto L_80A7C30;
L_80A7C2A: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7C2C: cyc -= 2; r0 |= r1; NZ(r0);
L_80A7C2E: cyc -= 2; w8(r4 + 16, r0);
L_80A7C30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9099(void)
{
    REGS();
    switch (pc) {
    case 0x80A7C34u: goto L_80A7C34;
    case 0x80A7C36u: goto L_80A7C36;
    case 0x80A7C38u: goto L_80A7C38;
    case 0x80A7C3Au: goto L_80A7C3A;
    case 0x80A7C3Cu: goto L_80A7C3C;
    case 0x80A7C3Eu: goto L_80A7C3E;
    case 0x80A7C40u: goto L_80A7C40;
    case 0x80A7C42u: goto L_80A7C42;
    case 0x80A7C44u: goto L_80A7C44;
    case 0x80A7C46u: goto L_80A7C46;
    case 0x80A7C48u: goto L_80A7C48;
    case 0x80A7C4Au: goto L_80A7C4A;
    default: goto bad;
    }
L_80A7C34: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A7C36: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A7C38: cyc -= 2; r4 = 0x8128E28u;
L_80A7C3A: cyc -= 2; r14 = 0x8001C3Eu;
L_80A7C3C: cyc -= 2; { u32 t = r14 + 3078; r14 = 0x80A7C3Fu; pc = t & ~1u; goto out; }
L_80A7C3E: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A7C40: cyc -= 2; ADDS(r0, r0, r4);
L_80A7C42: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A7C44: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7C46: cyc -= 2; r14 = 0x8000C4Au;
L_80A7C48: cyc -= 2; { u32 t = r14 + 754; r14 = 0x80A7C4Bu; pc = t & ~1u; goto out; }
L_80A7C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7C4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9100(void)
{
    REGS();
    switch (pc) {
    case 0x80A7C50u: goto L_80A7C50;
    case 0x80A7C52u: goto L_80A7C52;
    case 0x80A7C54u: goto L_80A7C54;
    case 0x80A7C56u: goto L_80A7C56;
    case 0x80A7C58u: goto L_80A7C58;
    case 0x80A7C5Au: goto L_80A7C5A;
    case 0x80A7C5Cu: goto L_80A7C5C;
    case 0x80A7C5Eu: goto L_80A7C5E;
    case 0x80A7C60u: goto L_80A7C60;
    default: goto bad;
    }
L_80A7C50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7C52: cyc -= 2; r2 = 0x8128E3Cu;
L_80A7C54: cyc -= 2; r1 = rd8(r0 + 12);
L_80A7C56: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A7C58: cyc -= 2; ADDS(r1, r1, r2);
L_80A7C5A: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A7C5C: cyc -= 2; r14 = 0x8000C60u;
L_80A7C5E: cyc -= 2; { u32 t = r14 + 732; r14 = 0x80A7C61u; pc = t & ~1u; goto out; }
L_80A7C60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7C62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9101(void)
{
    REGS();
    switch (pc) {
    case 0x80A7C68u: goto L_80A7C68;
    case 0x80A7C6Au: goto L_80A7C6A;
    case 0x80A7C6Cu: goto L_80A7C6C;
    case 0x80A7C6Eu: goto L_80A7C6E;
    case 0x80A7C70u: goto L_80A7C70;
    case 0x80A7C72u: goto L_80A7C72;
    case 0x80A7C74u: goto L_80A7C74;
    case 0x80A7C76u: goto L_80A7C76;
    case 0x80A7C78u: goto L_80A7C78;
    case 0x80A7C7Au: goto L_80A7C7A;
    case 0x80A7C7Cu: goto L_80A7C7C;
    case 0x80A7C7Eu: goto L_80A7C7E;
    case 0x80A7C80u: goto L_80A7C80;
    case 0x80A7C82u: goto L_80A7C82;
    case 0x80A7C84u: goto L_80A7C84;
    case 0x80A7C86u: goto L_80A7C86;
    case 0x80A7C88u: goto L_80A7C88;
    case 0x80A7C8Au: goto L_80A7C8A;
    case 0x80A7C8Cu: goto L_80A7C8C;
    case 0x80A7C8Eu: goto L_80A7C8E;
    case 0x80A7C90u: goto L_80A7C90;
    case 0x80A7C92u: goto L_80A7C92;
    case 0x80A7C94u: goto L_80A7C94;
    case 0x80A7C96u: goto L_80A7C96;
    case 0x80A7C98u: goto L_80A7C98;
    case 0x80A7C9Au: goto L_80A7C9A;
    case 0x80A7C9Cu: goto L_80A7C9C;
    case 0x80A7C9Eu: goto L_80A7C9E;
    case 0x80A7CA0u: goto L_80A7CA0;
    case 0x80A7CA2u: goto L_80A7CA2;
    case 0x80A7CA4u: goto L_80A7CA4;
    case 0x80A7CA6u: goto L_80A7CA6;
    case 0x80A7CA8u: goto L_80A7CA8;
    case 0x80A7CAAu: goto L_80A7CAA;
    case 0x80A7CACu: goto L_80A7CAC;
    case 0x80A7CAEu: goto L_80A7CAE;
    case 0x80A7CB0u: goto L_80A7CB0;
    case 0x80A7CB2u: goto L_80A7CB2;
    case 0x80A7CB4u: goto L_80A7CB4;
    case 0x80A7CB6u: goto L_80A7CB6;
    case 0x80A7CB8u: goto L_80A7CB8;
    case 0x80A7CBAu: goto L_80A7CBA;
    case 0x80A7CBCu: goto L_80A7CBC;
    case 0x80A7CBEu: goto L_80A7CBE;
    default: goto bad;
    }
L_80A7C68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7C6A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7C6C: cyc -= 2; ADDS(r2, r4, 0x0u);
L_80A7C6E: cyc -= 2; ADDS(r2, r2, 0x41u);
L_80A7C70: cyc -= 2; r0 = rd8(r2 + 0);
L_80A7C72: cyc -= 2; CMP(r0, 0x80u);
L_80A7C74: cyc -= 2; if (!fz) goto L_80A7C8E;
L_80A7C76: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7C78: cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80A7C7A: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7C7C: cyc -= 2; CMP(r0, 0x68u);
L_80A7C7E: cyc -= 2; if (!fz) goto L_80A7C86;
L_80A7C80: cyc -= 2; r0 = 0x86u; NZ(r0);
L_80A7C82: cyc -= 2; r14 = 0x8003C86u;
L_80A7C84: cyc -= 2; { u32 t = r14 + 2202; r14 = 0x80A7C87u; pc = t & ~1u; goto out; }
L_80A7C86: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7C88: cyc -= 2; r14 = 0x805DC8Cu;
L_80A7C8A: cyc -= 2; { u32 t = r14 + 1464; r14 = 0x80A7C8Du; pc = t & ~1u; goto out; }
L_80A7C8C: cyc -= 2; goto L_80A7CBE;
L_80A7C8E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7C90: cyc -= 2; ADDS(r0, r0, 0x3Eu);
L_80A7C92: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7C94: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A7C96: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A7C98: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7C9A: cyc -= 2; w8(r4 + 21, r0);
L_80A7C9C: cyc -= 2; r0 = rd8(r2 + 0);
L_80A7C9E: cyc -= 2; ADDS(r0, r0, 0x7Eu);
L_80A7CA0: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A7CA2: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A7CA4: cyc -= 2; CMP(r0, 0x1u);
L_80A7CA6: cyc -= 2; if (fc && !fz) goto L_80A7CB0;
L_80A7CA8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7CAA: cyc -= 2; r14 = 0x80A7CAEu;
L_80A7CAC: cyc -= 2; { u32 t = r14 + 458; r14 = 0x80A7CAFu; pc = t & ~1u; goto out; }
L_80A7CAE: cyc -= 2; goto L_80A7CBE;
L_80A7CB0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7CB2: cyc -= 2; r1 = 0x19u; NZ(r1);
L_80A7CB4: cyc -= 2; r14 = 0x8003CB8u;
L_80A7CB6: cyc -= 2; { u32 t = r14 + 1600; r14 = 0x80A7CB9u; pc = t & ~1u; goto out; }
L_80A7CB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7CBA: cyc -= 2; r14 = 0x80A7CBEu;
L_80A7CBC: cyc -= 2; { u32 t = r14 + 474; r14 = 0x80A7CBFu; pc = t & ~1u; goto out; }
L_80A7CBE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7CC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9102(void)
{
    REGS();
    switch (pc) {
    case 0x80A7CC0u: goto L_80A7CC0;
    case 0x80A7CC2u: goto L_80A7CC2;
    case 0x80A7CC4u: goto L_80A7CC4;
    case 0x80A7CC6u: goto L_80A7CC6;
    case 0x80A7CC8u: goto L_80A7CC8;
    case 0x80A7CCAu: goto L_80A7CCA;
    case 0x80A7CCCu: goto L_80A7CCC;
    case 0x80A7CCEu: goto L_80A7CCE;
    case 0x80A7CD0u: goto L_80A7CD0;
    case 0x80A7CD2u: goto L_80A7CD2;
    case 0x80A7CD4u: goto L_80A7CD4;
    case 0x80A7CD6u: goto L_80A7CD6;
    case 0x80A7CD8u: goto L_80A7CD8;
    case 0x80A7CDAu: goto L_80A7CDA;
    case 0x80A7CDCu: goto L_80A7CDC;
    case 0x80A7CDEu: goto L_80A7CDE;
    case 0x80A7CE0u: goto L_80A7CE0;
    case 0x80A7CE2u: goto L_80A7CE2;
    case 0x80A7CE4u: goto L_80A7CE4;
    case 0x80A7CE6u: goto L_80A7CE6;
    case 0x80A7CE8u: goto L_80A7CE8;
    case 0x80A7CEAu: goto L_80A7CEA;
    case 0x80A7CECu: goto L_80A7CEC;
    case 0x80A7CEEu: goto L_80A7CEE;
    case 0x80A7CF0u: goto L_80A7CF0;
    case 0x80A7CF2u: goto L_80A7CF2;
    case 0x80A7CF4u: goto L_80A7CF4;
    case 0x80A7CF6u: goto L_80A7CF6;
    default: goto bad;
    }
L_80A7CC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7CC2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7CC4: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A7CC6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7CC8: cyc -= 2; w8(r4 + 12, r0);
L_80A7CCA: cyc -= 2; r0 = 0x30u; NZ(r0);
L_80A7CCC: cyc -= 2; w8(r4 + 14, r0);
L_80A7CCE: cyc -= 2; w8(r4 + 15, r1);
L_80A7CD0: cyc -= 2; r0 = ldr16(r4 + 54);
L_80A7CD2: cyc -= 2; SUBS(r0, r0, 0x4u);
L_80A7CD4: cyc -= 2; w16(r4 + 54, r0);
L_80A7CD6: cyc -= 2; r0 = 0x15u; NZ(r0);
L_80A7CD8: cyc -= 2; r14 = 0x807BCDCu;
L_80A7CDA: cyc -= 2; { u32 t = r14 + 2424; r14 = 0x80A7CDDu; pc = t & ~1u; goto out; }
L_80A7CDC: cyc -= 2; CMP(r0, 0x0u);
L_80A7CDE: cyc -= 2; if (!fz) goto L_80A7CE8;
L_80A7CE0: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A7CE2: cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_80A7CE4: cyc -= 2; r0 = 0x68u; NZ(r0);
L_80A7CE6: cyc -= 2; w8(r1 + 0, r0);
L_80A7CE8: cyc -= 2; r0 = 0x18Du;
L_80A7CEA: cyc -= 2; r14 = 0x8003CEEu;
L_80A7CEC: cyc -= 2; { u32 t = r14 + 2098; r14 = 0x80A7CEFu; pc = t & ~1u; goto out; }
L_80A7CEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7CF0: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A7CF2: cyc -= 2; r14 = 0x8003CF6u;
L_80A7CF4: cyc -= 2; { u32 t = r14 + 1538; r14 = 0x80A7CF7u; pc = t & ~1u; goto out; }
L_80A7CF6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7CF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9103(void)
{
    REGS();
    switch (pc) {
    case 0x80A7CFCu: goto L_80A7CFC;
    case 0x80A7CFEu: goto L_80A7CFE;
    case 0x80A7D00u: goto L_80A7D00;
    case 0x80A7D02u: goto L_80A7D02;
    case 0x80A7D04u: goto L_80A7D04;
    case 0x80A7D06u: goto L_80A7D06;
    case 0x80A7D08u: goto L_80A7D08;
    case 0x80A7D0Au: goto L_80A7D0A;
    case 0x80A7D0Cu: goto L_80A7D0C;
    case 0x80A7D0Eu: goto L_80A7D0E;
    case 0x80A7D10u: goto L_80A7D10;
    case 0x80A7D12u: goto L_80A7D12;
    case 0x80A7D14u: goto L_80A7D14;
    case 0x80A7D16u: goto L_80A7D16;
    case 0x80A7D18u: goto L_80A7D18;
    case 0x80A7D1Au: goto L_80A7D1A;
    case 0x80A7D1Cu: goto L_80A7D1C;
    case 0x80A7D1Eu: goto L_80A7D1E;
    case 0x80A7D20u: goto L_80A7D20;
    case 0x80A7D22u: goto L_80A7D22;
    case 0x80A7D24u: goto L_80A7D24;
    case 0x80A7D26u: goto L_80A7D26;
    case 0x80A7D28u: goto L_80A7D28;
    case 0x80A7D2Au: goto L_80A7D2A;
    case 0x80A7D2Cu: goto L_80A7D2C;
    case 0x80A7D2Eu: goto L_80A7D2E;
    case 0x80A7D30u: goto L_80A7D30;
    case 0x80A7D32u: goto L_80A7D32;
    case 0x80A7D34u: goto L_80A7D34;
    case 0x80A7D36u: goto L_80A7D36;
    case 0x80A7D38u: goto L_80A7D38;
    case 0x80A7D3Au: goto L_80A7D3A;
    case 0x80A7D3Cu: goto L_80A7D3C;
    case 0x80A7D3Eu: goto L_80A7D3E;
    case 0x80A7D40u: goto L_80A7D40;
    case 0x80A7D42u: goto L_80A7D42;
    case 0x80A7D44u: goto L_80A7D44;
    case 0x80A7D46u: goto L_80A7D46;
    case 0x80A7D48u: goto L_80A7D48;
    case 0x80A7D4Au: goto L_80A7D4A;
    case 0x80A7D4Cu: goto L_80A7D4C;
    case 0x80A7D4Eu: goto L_80A7D4E;
    case 0x80A7D50u: goto L_80A7D50;
    case 0x80A7D52u: goto L_80A7D52;
    case 0x80A7D54u: goto L_80A7D54;
    case 0x80A7D56u: goto L_80A7D56;
    case 0x80A7D58u: goto L_80A7D58;
    case 0x80A7D5Au: goto L_80A7D5A;
    case 0x80A7D5Cu: goto L_80A7D5C;
    case 0x80A7D5Eu: goto L_80A7D5E;
    case 0x80A7D60u: goto L_80A7D60;
    case 0x80A7D62u: goto L_80A7D62;
    case 0x80A7D64u: goto L_80A7D64;
    case 0x80A7D66u: goto L_80A7D66;
    case 0x80A7D68u: goto L_80A7D68;
    case 0x80A7D6Au: goto L_80A7D6A;
    case 0x80A7D6Cu: goto L_80A7D6C;
    case 0x80A7D6Eu: goto L_80A7D6E;
    case 0x80A7D70u: goto L_80A7D70;
    case 0x80A7D72u: goto L_80A7D72;
    case 0x80A7D74u: goto L_80A7D74;
    case 0x80A7D76u: goto L_80A7D76;
    case 0x80A7D78u: goto L_80A7D78;
    case 0x80A7D7Au: goto L_80A7D7A;
    case 0x80A7D7Cu: goto L_80A7D7C;
    case 0x80A7D7Eu: goto L_80A7D7E;
    case 0x80A7D80u: goto L_80A7D80;
    case 0x80A7D82u: goto L_80A7D82;
    case 0x80A7D84u: goto L_80A7D84;
    case 0x80A7D86u: goto L_80A7D86;
    case 0x80A7D88u: goto L_80A7D88;
    case 0x80A7D8Au: goto L_80A7D8A;
    case 0x80A7D8Cu: goto L_80A7D8C;
    case 0x80A7D8Eu: goto L_80A7D8E;
    case 0x80A7D90u: goto L_80A7D90;
    case 0x80A7D92u: goto L_80A7D92;
    case 0x80A7D94u: goto L_80A7D94;
    case 0x80A7D96u: goto L_80A7D96;
    case 0x80A7D98u: goto L_80A7D98;
    case 0x80A7D9Au: goto L_80A7D9A;
    case 0x80A7D9Cu: goto L_80A7D9C;
    case 0x80A7D9Eu: goto L_80A7D9E;
    case 0x80A7DA0u: goto L_80A7DA0;
    case 0x80A7DA2u: goto L_80A7DA2;
    case 0x80A7DA4u: goto L_80A7DA4;
    case 0x80A7DA6u: goto L_80A7DA6;
    case 0x80A7DA8u: goto L_80A7DA8;
    case 0x80A7DAAu: goto L_80A7DAA;
    case 0x80A7DACu: goto L_80A7DAC;
    case 0x80A7DAEu: goto L_80A7DAE;
    default: goto bad;
    }
L_80A7CFC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A7CFE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7D00: cyc -= 2; r14 = 0x8003D04u;
L_80A7D02: cyc -= 2; { u32 t = r14 + 1544; r14 = 0x80A7D05u; pc = t & ~1u; goto out; }
L_80A7D04: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D06: cyc -= 2; r14 = 0x80ADD0Au;
L_80A7D08: cyc -= 2; { u32 t = r14 + 2278; r14 = 0x80A7D0Bu; pc = t & ~1u; goto out; }
L_80A7D0A: cyc -= 2; CMP(r0, 0x0u);
L_80A7D0C: cyc -= 2; if (fz) goto L_80A7D34;
L_80A7D0E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D10: cyc -= 2; r14 = 0x80A6D14u;
L_80A7D12: cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80A7D15u; pc = t & ~1u; goto out; }
L_80A7D14: cyc -= 2; CMP(r0, 0x0u);
L_80A7D16: cyc -= 2; if (fz) goto L_80A7D1C;
L_80A7D18: cyc -= 2; r14 = 0x805DD1Cu;
L_80A7D1A: cyc -= 2; { u32 t = r14 + 1260; r14 = 0x80A7D1Du; pc = t & ~1u; goto out; }
L_80A7D1C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D1E: cyc -= 2; r14 = 0x8015D22u;
L_80A7D20: cyc -= 2; { u32 t = r14 + 3572; r14 = 0x80A7D23u; pc = t & ~1u; goto out; }
L_80A7D22: cyc -= 2; r0 = rd8(r4 + 14);
L_80A7D24: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A7D26: cyc -= 2; w8(r4 + 14, r0);
L_80A7D28: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A7D2A: cyc -= 2; CMP(r0, 0x0u);
L_80A7D2C: cyc -= 2; if (!fz) goto L_80A7D50;
L_80A7D2E: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A7D30: cyc -= 2; w8(r4 + 12, r0);
L_80A7D32: cyc -= 2; goto L_80A7D50;
L_80A7D34: cyc -= 2; r1 = ldr16(r4 + 42);
L_80A7D36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D38: cyc -= 2; r14 = 0x8003D3Cu;
L_80A7D3A: cyc -= 2; { u32 t = r14 + 1242; r14 = 0x80A7D3Du; pc = t & ~1u; goto out; }
L_80A7D3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D3E: cyc -= 2; r14 = 0x8015D42u;
L_80A7D40: cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80A7D43u; pc = t & ~1u; goto out; }
L_80A7D42: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D44: cyc -= 2; r1 = 0x19u; NZ(r1);
L_80A7D46: cyc -= 2; r14 = 0x8003D4Au;
L_80A7D48: cyc -= 2; { u32 t = r14 + 1454; r14 = 0x80A7D4Bu; pc = t & ~1u; goto out; }
L_80A7D4A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D4C: cyc -= 2; r14 = 0x80A7D50u;
L_80A7D4E: cyc -= 2; { u32 t = r14 + 328; r14 = 0x80A7D51u; pc = t & ~1u; goto out; }
L_80A7D50: cyc -= 2; r0 = rd8(r4 + 15);
L_80A7D52: cyc -= 2; CMP(r0, 0x0u);
L_80A7D54: cyc -= 2; if (fz) goto L_80A7DAE;
L_80A7D56: cyc -= 2; r5 = ldr32(r4 + 80);
L_80A7D58: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A7D5A: cyc -= 2; CMP(r0, 0x0u);
L_80A7D5C: cyc -= 2; if (fz) goto L_80A7DAE;
L_80A7D5E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D60: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A7D62: cyc -= 2; r14 = 0x8016D66u;
L_80A7D64: cyc -= 2; { u32 t = r14 + 2674; r14 = 0x80A7D67u; pc = t & ~1u; goto out; }
L_80A7D66: cyc -= 2; CMP(r0, 0x0u);
L_80A7D68: cyc -= 2; if (fz) goto L_80A7DAE;
L_80A7D6A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D6C: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A7D6E: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A7D70: cyc -= 2; r2 = 0x10u; NZ(r2);
L_80A7D72: cyc -= 2; w8(r0 + 0, r2);
L_80A7D74: cyc -= 2; r0 = rd8(r4 + 21);
L_80A7D76: cyc -= 2; SUBS(r0, 0u, r0);
L_80A7D78: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A7D7A: cyc -= 2; ADDS(r1, r1, 0x3Eu);
L_80A7D7C: cyc -= 2; w8(r1 + 0, r0);
L_80A7D7E: cyc -= 2; ADDS(r1, r1, 0x3u);
L_80A7D80: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7D82: cyc -= 2; w8(r1 + 0, r0);
L_80A7D84: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7D86: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80A7D88: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A7D8A: cyc -= 2; w8(r0 + 0, r1);
L_80A7D8C: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A7D8E: cyc -= 2; w16(r0 + 0, r3);
L_80A7D90: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7D92: cyc -= 2; ADDS(r0, r0, 0x3Du);
L_80A7D94: cyc -= 2; w8(r0 + 0, r2);
L_80A7D96: cyc -= 2; r0 = rd8(r4 + 21);
L_80A7D98: cyc -= 2; ADDS(r2, r5, 0x0u);
L_80A7D9A: cyc -= 2; ADDS(r2, r2, 0x3Eu);
L_80A7D9C: cyc -= 2; w8(r2 + 0, r0);
L_80A7D9E: cyc -= 2; ADDS(r2, r2, 0x3u);
L_80A7DA0: cyc -= 2; r0 = 0xC2u; NZ(r0);
L_80A7DA2: cyc -= 2; w8(r2 + 0, r0);
L_80A7DA4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7DA6: cyc -= 2; ADDS(r0, r0, 0x42u);
L_80A7DA8: cyc -= 2; w8(r0 + 0, r1);
L_80A7DAA: cyc -= 2; ADDS(r0, r0, 0x4u);
L_80A7DAC: cyc -= 2; w16(r0 + 0, r3);
L_80A7DAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7DB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9104(void)
{
    REGS();
    switch (pc) {
    case 0x80A7DB0u: goto L_80A7DB0;
    case 0x80A7DB2u: goto L_80A7DB2;
    case 0x80A7DB4u: goto L_80A7DB4;
    case 0x80A7DB6u: goto L_80A7DB6;
    case 0x80A7DB8u: goto L_80A7DB8;
    case 0x80A7DBAu: goto L_80A7DBA;
    case 0x80A7DBCu: goto L_80A7DBC;
    case 0x80A7DBEu: goto L_80A7DBE;
    case 0x80A7DC0u: goto L_80A7DC0;
    case 0x80A7DC2u: goto L_80A7DC2;
    case 0x80A7DC4u: goto L_80A7DC4;
    case 0x80A7DC6u: goto L_80A7DC6;
    case 0x80A7DC8u: goto L_80A7DC8;
    case 0x80A7DCAu: goto L_80A7DCA;
    case 0x80A7DCCu: goto L_80A7DCC;
    case 0x80A7DCEu: goto L_80A7DCE;
    case 0x80A7DD0u: goto L_80A7DD0;
    case 0x80A7DD2u: goto L_80A7DD2;
    case 0x80A7DD4u: goto L_80A7DD4;
    case 0x80A7DD6u: goto L_80A7DD6;
    case 0x80A7DD8u: goto L_80A7DD8;
    case 0x80A7DDAu: goto L_80A7DDA;
    case 0x80A7DDCu: goto L_80A7DDC;
    case 0x80A7DDEu: goto L_80A7DDE;
    case 0x80A7DE0u: goto L_80A7DE0;
    case 0x80A7DE2u: goto L_80A7DE2;
    case 0x80A7DE4u: goto L_80A7DE4;
    case 0x80A7DE6u: goto L_80A7DE6;
    case 0x80A7DE8u: goto L_80A7DE8;
    case 0x80A7DEAu: goto L_80A7DEA;
    case 0x80A7DECu: goto L_80A7DEC;
    case 0x80A7DEEu: goto L_80A7DEE;
    case 0x80A7DF0u: goto L_80A7DF0;
    case 0x80A7DF2u: goto L_80A7DF2;
    case 0x80A7DF4u: goto L_80A7DF4;
    case 0x80A7DF6u: goto L_80A7DF6;
    case 0x80A7DF8u: goto L_80A7DF8;
    case 0x80A7DFAu: goto L_80A7DFA;
    case 0x80A7DFCu: goto L_80A7DFC;
    case 0x80A7DFEu: goto L_80A7DFE;
    case 0x80A7E00u: goto L_80A7E00;
    case 0x80A7E02u: goto L_80A7E02;
    case 0x80A7E04u: goto L_80A7E04;
    case 0x80A7E06u: goto L_80A7E06;
    default: goto bad;
    }
L_80A7DB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7DB2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7DB4: cyc -= 2; r14 = 0x8003DB8u;
L_80A7DB6: cyc -= 2; { u32 t = r14 + 1364; r14 = 0x80A7DB9u; pc = t & ~1u; goto out; }
L_80A7DB8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7DBA: cyc -= 2; r14 = 0x80ADDBEu;
L_80A7DBC: cyc -= 2; { u32 t = r14 + 2098; r14 = 0x80A7DBFu; pc = t & ~1u; goto out; }
L_80A7DBE: cyc -= 2; CMP(r0, 0x0u);
L_80A7DC0: cyc -= 2; if (fz) goto L_80A7DEA;
L_80A7DC2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7DC4: cyc -= 2; r14 = 0x80A6DC8u;
L_80A7DC6: cyc -= 2; { u32 t = r14 + 2272; r14 = 0x80A7DC9u; pc = t & ~1u; goto out; }
L_80A7DC8: cyc -= 2; CMP(r0, 0x0u);
L_80A7DCA: cyc -= 2; if (fz) goto L_80A7DD0;
L_80A7DCC: cyc -= 2; r14 = 0x805DDD0u;
L_80A7DCE: cyc -= 2; { u32 t = r14 + 1080; r14 = 0x80A7DD1u; pc = t & ~1u; goto out; }
L_80A7DD0: cyc -= 2; r0 = rd8(r4 + 14);
L_80A7DD2: cyc -= 2; SUBS(r0, r0, 0x1u);
L_80A7DD4: cyc -= 2; w8(r4 + 14, r0);
L_80A7DD6: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A7DD8: cyc -= 2; CMP(r0, 0x0u);
L_80A7DDA: cyc -= 2; if (!fz) goto L_80A7E06;
L_80A7DDC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7DDE: cyc -= 2; w8(r4 + 12, r0);
L_80A7DE0: cyc -= 2; r0 = rd8(r4 + 16);
L_80A7DE2: cyc -= 2; r1 = 0x80u; NZ(r1);
L_80A7DE4: cyc -= 2; r0 |= r1; NZ(r0);
L_80A7DE6: cyc -= 2; w8(r4 + 16, r0);
L_80A7DE8: cyc -= 2; goto L_80A7E06;
L_80A7DEA: cyc -= 2; r1 = ldr16(r4 + 42);
L_80A7DEC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7DEE: cyc -= 2; r14 = 0x8003DF2u;
L_80A7DF0: cyc -= 2; { u32 t = r14 + 1060; r14 = 0x80A7DF3u; pc = t & ~1u; goto out; }
L_80A7DF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7DF4: cyc -= 2; r14 = 0x8015DF8u;
L_80A7DF6: cyc -= 2; { u32 t = r14 + 3358; r14 = 0x80A7DF9u; pc = t & ~1u; goto out; }
L_80A7DF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7DFA: cyc -= 2; r1 = 0x19u; NZ(r1);
L_80A7DFC: cyc -= 2; r14 = 0x8003E00u;
L_80A7DFE: cyc -= 2; { u32 t = r14 + 1272; r14 = 0x80A7E01u; pc = t & ~1u; goto out; }
L_80A7E00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7E02: cyc -= 2; r14 = 0x80A7E06u;
L_80A7E04: cyc -= 2; { u32 t = r14 + 146; r14 = 0x80A7E07u; pc = t & ~1u; goto out; }
L_80A7E06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7E08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9105(void)
{
    REGS();
    switch (pc) {
    case 0x80A7E08u: goto L_80A7E08;
    case 0x80A7E0Au: goto L_80A7E0A;
    case 0x80A7E0Cu: goto L_80A7E0C;
    case 0x80A7E0Eu: goto L_80A7E0E;
    case 0x80A7E10u: goto L_80A7E10;
    case 0x80A7E12u: goto L_80A7E12;
    case 0x80A7E14u: goto L_80A7E14;
    case 0x80A7E16u: goto L_80A7E16;
    case 0x80A7E18u: goto L_80A7E18;
    case 0x80A7E1Au: goto L_80A7E1A;
    case 0x80A7E1Cu: goto L_80A7E1C;
    case 0x80A7E1Eu: goto L_80A7E1E;
    case 0x80A7E20u: goto L_80A7E20;
    default: goto bad;
    }
L_80A7E08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7E0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7E0C: cyc -= 2; r14 = 0x8003E10u;
L_80A7E0E: cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80A7E11u; pc = t & ~1u; goto out; }
L_80A7E10: cyc -= 2; ADDS(r4, r4, 0x5Au);
L_80A7E12: cyc -= 2; r1 = rd8(r4 + 0);
L_80A7E14: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7E16: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7E18: cyc -= 2; CMP(r0, 0x0u);
L_80A7E1A: cyc -= 2; if (fz) goto L_80A7E20;
L_80A7E1C: cyc -= 2; r14 = 0x805DE20u;
L_80A7E1E: cyc -= 2; { u32 t = r14 + 1000; r14 = 0x80A7E21u; pc = t & ~1u; goto out; }
L_80A7E20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9106(void)
{
    REGS();
    switch (pc) {
    case 0x80A7E24u: goto L_80A7E24;
    case 0x80A7E26u: goto L_80A7E26;
    case 0x80A7E28u: goto L_80A7E28;
    case 0x80A7E2Au: goto L_80A7E2A;
    case 0x80A7E2Cu: goto L_80A7E2C;
    case 0x80A7E2Eu: goto L_80A7E2E;
    case 0x80A7E30u: goto L_80A7E30;
    case 0x80A7E32u: goto L_80A7E32;
    case 0x80A7E34u: goto L_80A7E34;
    case 0x80A7E36u: goto L_80A7E36;
    case 0x80A7E38u: goto L_80A7E38;
    case 0x80A7E3Au: goto L_80A7E3A;
    case 0x80A7E3Cu: goto L_80A7E3C;
    case 0x80A7E3Eu: goto L_80A7E3E;
    case 0x80A7E40u: goto L_80A7E40;
    case 0x80A7E42u: goto L_80A7E42;
    case 0x80A7E44u: goto L_80A7E44;
    case 0x80A7E46u: goto L_80A7E46;
    case 0x80A7E48u: goto L_80A7E48;
    case 0x80A7E4Au: goto L_80A7E4A;
    case 0x80A7E4Cu: goto L_80A7E4C;
    case 0x80A7E4Eu: goto L_80A7E4E;
    case 0x80A7E50u: goto L_80A7E50;
    case 0x80A7E52u: goto L_80A7E52;
    case 0x80A7E54u: goto L_80A7E54;
    case 0x80A7E56u: goto L_80A7E56;
    case 0x80A7E58u: goto L_80A7E58;
    case 0x80A7E5Au: goto L_80A7E5A;
    case 0x80A7E5Cu: goto L_80A7E5C;
    case 0x80A7E5Eu: goto L_80A7E5E;
    case 0x80A7E60u: goto L_80A7E60;
    case 0x80A7E62u: goto L_80A7E62;
    case 0x80A7E64u: goto L_80A7E64;
    case 0x80A7E66u: goto L_80A7E66;
    case 0x80A7E68u: goto L_80A7E68;
    case 0x80A7E6Au: goto L_80A7E6A;
    case 0x80A7E6Cu: goto L_80A7E6C;
    case 0x80A7E6Eu: goto L_80A7E6E;
    case 0x80A7E70u: goto L_80A7E70;
    case 0x80A7E72u: goto L_80A7E72;
    case 0x80A7E74u: goto L_80A7E74;
    case 0x80A7E76u: goto L_80A7E76;
    default: goto bad;
    }
L_80A7E24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7E26: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7E28: cyc -= 2; r14 = 0x8003E2Cu;
L_80A7E2A: cyc -= 2; { u32 t = r14 + 1248; r14 = 0x80A7E2Du; pc = t & ~1u; goto out; }
L_80A7E2C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7E2E: cyc -= 2; r14 = 0x80ADE32u;
L_80A7E30: cyc -= 2; { u32 t = r14 + 1982; r14 = 0x80A7E33u; pc = t & ~1u; goto out; }
L_80A7E32: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A7E34: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A7E36: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7E38: cyc -= 2; r14 = 0x8003E3Cu;
L_80A7E3A: cyc -= 2; { u32 t = r14 + 1864; r14 = 0x80A7E3Du; pc = t & ~1u; goto out; }
L_80A7E3C: cyc -= 2; CMP(r0, 0x0u);
L_80A7E3E: cyc -= 2; if (fz) goto L_80A7E46;
L_80A7E40: cyc -= 2; CMP(r0, 0x1u);
L_80A7E42: cyc -= 2; if (fz) goto L_80A7E4C;
L_80A7E44: cyc -= 2; goto L_80A7E5A;
L_80A7E46: cyc -= 2; r14 = 0x805DE4Au;
L_80A7E48: cyc -= 2; { u32 t = r14 + 958; r14 = 0x80A7E4Bu; pc = t & ~1u; goto out; }
L_80A7E4A: cyc -= 2; goto L_80A7E76;
L_80A7E4C: cyc -= 2; r0 = rd8(r4 + 16);
L_80A7E4E: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A7E50: cyc -= 2; r1 &= r0; NZ(r1);
L_80A7E52: cyc -= 2; w8(r4 + 16, r1);
L_80A7E54: cyc -= 2; r0 = 0x90u; NZ(r0);
L_80A7E56: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A7E58: cyc -= 2; w16(r4 + 36, r0);
L_80A7E5A: cyc -= 2; r1 = rd8(r4 + 16);
L_80A7E5C: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A7E5E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7E60: cyc -= 2; CMP(r0, 0x0u);
L_80A7E62: cyc -= 2; if (!fz) goto L_80A7E76;
L_80A7E64: cyc -= 2; r2 = rd8(r4 + 24);
L_80A7E66: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_80A7E68: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_80A7E6A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A7E6C: cyc -= 2; r1 ^= r0; NZ(r1);
L_80A7E6E: cyc -= 2; SUBS(r0, r0, 0x5u);
L_80A7E70: cyc -= 2; r0 &= r2; NZ(r0);
L_80A7E72: cyc -= 2; r0 |= r1; NZ(r0);
L_80A7E74: cyc -= 2; w8(r4 + 24, r0);
L_80A7E76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7E78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9107(void)
{
    REGS();
    switch (pc) {
    case 0x80A7E78u: goto L_80A7E78;
    case 0x80A7E7Au: goto L_80A7E7A;
    case 0x80A7E7Cu: goto L_80A7E7C;
    case 0x80A7E7Eu: goto L_80A7E7E;
    case 0x80A7E80u: goto L_80A7E80;
    case 0x80A7E82u: goto L_80A7E82;
    case 0x80A7E84u: goto L_80A7E84;
    case 0x80A7E86u: goto L_80A7E86;
    case 0x80A7E88u: goto L_80A7E88;
    case 0x80A7E8Au: goto L_80A7E8A;
    case 0x80A7E8Cu: goto L_80A7E8C;
    case 0x80A7E8Eu: goto L_80A7E8E;
    case 0x80A7E90u: goto L_80A7E90;
    case 0x80A7E92u: goto L_80A7E92;
    case 0x80A7E94u: goto L_80A7E94;
    case 0x80A7E96u: goto L_80A7E96;
    case 0x80A7E98u: goto L_80A7E98;
    case 0x80A7E9Au: goto L_80A7E9A;
    case 0x80A7E9Cu: goto L_80A7E9C;
    case 0x80A7E9Eu: goto L_80A7E9E;
    case 0x80A7EA0u: goto L_80A7EA0;
    case 0x80A7EA2u: goto L_80A7EA2;
    case 0x80A7EA4u: goto L_80A7EA4;
    case 0x80A7EA6u: goto L_80A7EA6;
    case 0x80A7EA8u: goto L_80A7EA8;
    case 0x80A7EAAu: goto L_80A7EAA;
    case 0x80A7EACu: goto L_80A7EAC;
    case 0x80A7EAEu: goto L_80A7EAE;
    case 0x80A7EB0u: goto L_80A7EB0;
    case 0x80A7EB2u: goto L_80A7EB2;
    default: goto bad;
    }
L_80A7E78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7E7A: cyc -= 2; r1 = 0x2u; NZ(r1);
L_80A7E7C: cyc -= 2; w8(r0 + 12, r1);
L_80A7E7E: cyc -= 2; r2 = rd8(r0 + 16);
L_80A7E80: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A7E82: cyc -= 2; r1 &= r2; NZ(r1);
L_80A7E84: cyc -= 2; w8(r0 + 16, r1);
L_80A7E86: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A7E88: cyc -= 2; w8(r0 + 14, r1);
L_80A7E8A: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A7E8C: cyc -= 2; w8(r0 + 15, r1);
L_80A7E8E: cyc -= 2; r0 = 0x8Cu; NZ(r0);
L_80A7E90: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A7E92: cyc -= 2; r14 = 0x8003E96u;
L_80A7E94: cyc -= 2; { u32 t = r14 + 1674; r14 = 0x80A7E97u; pc = t & ~1u; goto out; }
L_80A7E96: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7E98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7E9A: cyc -= 2; r3 = 0x0u; NZ(r3);
L_80A7E9C: cyc -= 2; r1 = 0x3u; NZ(r1);
L_80A7E9E: cyc -= 2; w8(r0 + 12, r1);
L_80A7EA0: cyc -= 2; r2 = rd8(r0 + 16);
L_80A7EA2: cyc -= 2; r1 = 0x7Fu; NZ(r1);
L_80A7EA4: cyc -= 2; r1 &= r2; NZ(r1);
L_80A7EA6: cyc -= 2; w8(r0 + 16, r1);
L_80A7EA8: cyc -= 2; w16(r0 + 36, r3);
L_80A7EAA: cyc -= 2; r0 = 0xC7u; NZ(r0);
L_80A7EAC: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A7EAE: cyc -= 2; r14 = 0x8003EB2u;
L_80A7EB0: cyc -= 2; { u32 t = r14 + 1646; r14 = 0x80A7EB3u; pc = t & ~1u; goto out; }
L_80A7EB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7EB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9108(void)
{
    REGS();
    switch (pc) {
    case 0x80A7EB4u: goto L_80A7EB4;
    case 0x80A7EB6u: goto L_80A7EB6;
    case 0x80A7EB8u: goto L_80A7EB8;
    case 0x80A7EBAu: goto L_80A7EBA;
    case 0x80A7EBCu: goto L_80A7EBC;
    case 0x80A7EBEu: goto L_80A7EBE;
    case 0x80A7EC0u: goto L_80A7EC0;
    case 0x80A7EC2u: goto L_80A7EC2;
    case 0x80A7EC4u: goto L_80A7EC4;
    case 0x80A7EC6u: goto L_80A7EC6;
    case 0x80A7EC8u: goto L_80A7EC8;
    case 0x80A7ECAu: goto L_80A7ECA;
    default: goto bad;
    }
L_80A7EB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A7EB6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A7EB8: cyc -= 2; r4 = 0x8128E50u;
L_80A7EBA: cyc -= 2; r14 = 0x8001EBEu;
L_80A7EBC: cyc -= 2; { u32 t = r14 + 2438; r14 = 0x80A7EBFu; pc = t & ~1u; goto out; }
L_80A7EBE: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A7EC0: cyc -= 2; ADDS(r0, r0, r4);
L_80A7EC2: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A7EC4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7EC6: cyc -= 2; r14 = 0x8000ECAu;
L_80A7EC8: cyc -= 2; { u32 t = r14 + 114; r14 = 0x80A7ECBu; pc = t & ~1u; goto out; }
L_80A7ECA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7ECCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9109(void)
{
    REGS();
    switch (pc) {
    case 0x80A7ED0u: goto L_80A7ED0;
    case 0x80A7ED2u: goto L_80A7ED2;
    case 0x80A7ED4u: goto L_80A7ED4;
    case 0x80A7ED6u: goto L_80A7ED6;
    case 0x80A7ED8u: goto L_80A7ED8;
    case 0x80A7EDAu: goto L_80A7EDA;
    case 0x80A7EDCu: goto L_80A7EDC;
    case 0x80A7EDEu: goto L_80A7EDE;
    case 0x80A7EE0u: goto L_80A7EE0;
    default: goto bad;
    }
L_80A7ED0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A7ED2: cyc -= 2; r2 = 0x8128E64u;
L_80A7ED4: cyc -= 2; r1 = rd8(r0 + 12);
L_80A7ED6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A7ED8: cyc -= 2; ADDS(r1, r1, r2);
L_80A7EDA: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A7EDC: cyc -= 2; r14 = 0x8000EE0u;
L_80A7EDE: cyc -= 2; { u32 t = r14 + 92; r14 = 0x80A7EE1u; pc = t & ~1u; goto out; }
L_80A7EE0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7EE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9110(void)
{
    REGS();
    switch (pc) {
    case 0x80A7EE8u: goto L_80A7EE8;
    case 0x80A7EEAu: goto L_80A7EEA;
    case 0x80A7EECu: goto L_80A7EEC;
    case 0x80A7EEEu: goto L_80A7EEE;
    case 0x80A7EF0u: goto L_80A7EF0;
    case 0x80A7EF2u: goto L_80A7EF2;
    case 0x80A7EF4u: goto L_80A7EF4;
    case 0x80A7EF6u: goto L_80A7EF6;
    case 0x80A7EF8u: goto L_80A7EF8;
    case 0x80A7EFAu: goto L_80A7EFA;
    case 0x80A7EFCu: goto L_80A7EFC;
    case 0x80A7EFEu: goto L_80A7EFE;
    case 0x80A7F00u: goto L_80A7F00;
    case 0x80A7F02u: goto L_80A7F02;
    case 0x80A7F04u: goto L_80A7F04;
    case 0x80A7F06u: goto L_80A7F06;
    case 0x80A7F08u: goto L_80A7F08;
    case 0x80A7F0Au: goto L_80A7F0A;
    case 0x80A7F0Cu: goto L_80A7F0C;
    case 0x80A7F0Eu: goto L_80A7F0E;
    case 0x80A7F10u: goto L_80A7F10;
    case 0x80A7F12u: goto L_80A7F12;
    case 0x80A7F14u: goto L_80A7F14;
    case 0x80A7F16u: goto L_80A7F16;
    case 0x80A7F18u: goto L_80A7F18;
    case 0x80A7F1Au: goto L_80A7F1A;
    case 0x80A7F1Cu: goto L_80A7F1C;
    case 0x80A7F1Eu: goto L_80A7F1E;
    case 0x80A7F20u: goto L_80A7F20;
    case 0x80A7F22u: goto L_80A7F22;
    case 0x80A7F24u: goto L_80A7F24;
    case 0x80A7F26u: goto L_80A7F26;
    case 0x80A7F28u: goto L_80A7F28;
    case 0x80A7F2Au: goto L_80A7F2A;
    case 0x80A7F2Cu: goto L_80A7F2C;
    case 0x80A7F2Eu: goto L_80A7F2E;
    case 0x80A7F30u: goto L_80A7F30;
    case 0x80A7F32u: goto L_80A7F32;
    case 0x80A7F34u: goto L_80A7F34;
    case 0x80A7F36u: goto L_80A7F36;
    case 0x80A7F38u: goto L_80A7F38;
    case 0x80A7F3Au: goto L_80A7F3A;
    case 0x80A7F3Cu: goto L_80A7F3C;
    case 0x80A7F3Eu: goto L_80A7F3E;
    case 0x80A7F40u: goto L_80A7F40;
    case 0x80A7F42u: goto L_80A7F42;
    case 0x80A7F44u: goto L_80A7F44;
    case 0x80A7F46u: goto L_80A7F46;
    case 0x80A7F48u: goto L_80A7F48;
    case 0x80A7F4Au: goto L_80A7F4A;
    case 0x80A7F4Cu: goto L_80A7F4C;
    case 0x80A7F4Eu: goto L_80A7F4E;
    case 0x80A7F50u: goto L_80A7F50;
    case 0x80A7F52u: goto L_80A7F52;
    default: goto bad;
    }
L_80A7EE8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A7EEA: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7EEC: cyc -= 2; r1 = ldr32(r4 + 80);
L_80A7EEE: cyc -= 2; CMP(r1, 0x0u);
L_80A7EF0: cyc -= 2; if (!fz) goto L_80A7EF8;
L_80A7EF2: cyc -= 2; r14 = 0x805DEF6u;
L_80A7EF4: cyc -= 2; { u32 t = r14 + 786; r14 = 0x80A7EF7u; pc = t & ~1u; goto out; }
L_80A7EF6: cyc -= 2; { pc = 0x80A7F66u; goto out; }
L_80A7EF8: cyc -= 2; ADDS(r5, r1, 0x0u);
L_80A7EFA: cyc -= 2; ADDS(r5, r5, 0x83u);
L_80A7EFC: cyc -= 2; r1 = rd8(r5 + 0);
L_80A7EFE: cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_80A7F00: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A7F02: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7F04: cyc -= 2; CMP(r0, 0x3u);
L_80A7F06: cyc -= 2; if (!fz) { pc = 0x80A7F60u; goto out; }
L_80A7F08: cyc -= 2; r0 = 0x3003F80u;
L_80A7F0A: cyc -= 2; r0 = rd8(r0 + 15);
L_80A7F0C: cyc -= 2; CMP(r0, 0x0u);
L_80A7F0E: cyc -= 2; if (fz) { pc = 0x80A7F66u; goto out; }
L_80A7F10: cyc -= 2; r1 = 0x2Eu; NZ(r1);
L_80A7F12: cyc -= 2; r0 = ldrsh(r4 + r1);
L_80A7F14: cyc -= 2; r2 = 0x3000BF0u;
L_80A7F16: cyc -= 2; r1 = ldr16(r2 + 6);
L_80A7F18: cyc -= 2; SUBS(r0, r0, r1);
L_80A7F1A: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80A7F1C: cyc -= 2; r0 &= r3; NZ(r0);
L_80A7F1E: cyc -= 2; r6 = 0x32u; NZ(r6);
L_80A7F20: cyc -= 2; r1 = ldrsh(r4 + r6);
L_80A7F22: cyc -= 2; r2 = ldr16(r2 + 8);
L_80A7F24: cyc -= 2; SUBS(r1, r1, r2);
L_80A7F26: cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
L_80A7F28: cyc -= 2; r1 &= r3; NZ(r1);
L_80A7F2A: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A7F2C: cyc -= 2; r0 |= r1; NZ(r0);
L_80A7F2E: cyc -= 2; r1 = 0x3001160u;
L_80A7F30: cyc -= 2; ADDS(r1, r1, 0x38u);
L_80A7F32: cyc -= 2; r1 = rd8(r1 + 0);
L_80A7F34: cyc -= 2; r14 = 0x7FFFF38u;
L_80A7F36: cyc -= 2; { u32 t = r14 + 1008; r14 = 0x80A7F39u; pc = t & ~1u; goto out; }
L_80A7F38: cyc -= 2; CMP(r0, 0x0u);
L_80A7F3A: cyc -= 2; if (!fz) { pc = 0x80A7F66u; goto out; }
L_80A7F3C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7F3E: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A7F40: cyc -= 2; r0 = rd8(r0 + 0);
L_80A7F42: cyc -= 2; CMP(r0, 0x80u);
L_80A7F44: cyc -= 2; if (!fz) { pc = 0x80A7F66u; goto out; }
L_80A7F46: cyc -= 2; r1 = rd8(r5 + 0);
L_80A7F48: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A7F4A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7F4C: cyc -= 2; w8(r5 + 0, r0);
L_80A7F4E: cyc -= 2; r14 = 0x805DF52u;
L_80A7F50: cyc -= 2; { u32 t = r14 + 694; r14 = 0x80A7F53u; pc = t & ~1u; goto out; }
L_80A7F52: cyc -= 2; { pc = 0x80A7F66u; goto out; }
    pc = 0x80A7F54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9111(void)
{
    REGS();
    switch (pc) {
    case 0x80A7F60u: goto L_80A7F60;
    case 0x80A7F62u: goto L_80A7F62;
    case 0x80A7F64u: goto L_80A7F64;
    case 0x80A7F66u: goto L_80A7F66;
    case 0x80A7F68u: goto L_80A7F68;
    case 0x80A7F6Au: goto L_80A7F6A;
    case 0x80A7F6Cu: goto L_80A7F6C;
    case 0x80A7F6Eu: goto L_80A7F6E;
    case 0x80A7F70u: goto L_80A7F70;
    case 0x80A7F72u: goto L_80A7F72;
    case 0x80A7F74u: goto L_80A7F74;
    case 0x80A7F76u: goto L_80A7F76;
    case 0x80A7F78u: goto L_80A7F78;
    case 0x80A7F7Au: goto L_80A7F7A;
    case 0x80A7F7Cu: goto L_80A7F7C;
    default: goto bad;
    }
L_80A7F60: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7F62: cyc -= 2; r14 = 0x805DF66u;
L_80A7F64: cyc -= 2; { u32 t = r14 + 734; r14 = 0x80A7F67u; pc = t & ~1u; goto out; }
L_80A7F66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A7F68: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A7F6A: cyc -= 2; w8(r0 + 12, r1);
L_80A7F6C: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A7F6E: cyc -= 2; ADDS(r3, r3, 0x3Cu);
L_80A7F70: cyc -= 2; r2 = rd8(r3 + 0);
L_80A7F72: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A7F74: cyc -= 2; r1 |= r2; NZ(r1);
L_80A7F76: cyc -= 2; w8(r3 + 0, r1);
L_80A7F78: cyc -= 2; r1 = 0x8128E6Cu;
L_80A7F7A: cyc -= 2; w32(r0 + 72, r1);
L_80A7F7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80A7F7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9112(void)
{
    REGS();
    switch (pc) {
    case 0x80A7F84u: goto L_80A7F84;
    case 0x80A7F86u: goto L_80A7F86;
    case 0x80A7F88u: goto L_80A7F88;
    case 0x80A7F8Au: goto L_80A7F8A;
    case 0x80A7F8Cu: goto L_80A7F8C;
    case 0x80A7F8Eu: goto L_80A7F8E;
    case 0x80A7F90u: goto L_80A7F90;
    case 0x80A7F92u: goto L_80A7F92;
    case 0x80A7F94u: goto L_80A7F94;
    case 0x80A7F96u: goto L_80A7F96;
    case 0x80A7F98u: goto L_80A7F98;
    case 0x80A7F9Au: goto L_80A7F9A;
    case 0x80A7F9Cu: goto L_80A7F9C;
    case 0x80A7F9Eu: goto L_80A7F9E;
    case 0x80A7FA0u: goto L_80A7FA0;
    case 0x80A7FA2u: goto L_80A7FA2;
    case 0x80A7FA4u: goto L_80A7FA4;
    case 0x80A7FA6u: goto L_80A7FA6;
    case 0x80A7FA8u: goto L_80A7FA8;
    case 0x80A7FAAu: goto L_80A7FAA;
    case 0x80A7FACu: goto L_80A7FAC;
    case 0x80A7FAEu: goto L_80A7FAE;
    case 0x80A7FB0u: goto L_80A7FB0;
    case 0x80A7FB2u: goto L_80A7FB2;
    case 0x80A7FB4u: goto L_80A7FB4;
    case 0x80A7FB6u: goto L_80A7FB6;
    case 0x80A7FB8u: goto L_80A7FB8;
    case 0x80A7FBAu: goto L_80A7FBA;
    case 0x80A7FBCu: goto L_80A7FBC;
    default: goto bad;
    }
L_80A7F84: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A7F86: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A7F88: cyc -= 2; r4 = ldr32(r5 + 80);
L_80A7F8A: cyc -= 2; CMP(r4, 0x0u);
L_80A7F8C: cyc -= 2; if (!fz) goto L_80A7F92;
L_80A7F8E: cyc -= 2; r14 = 0x805DF92u;
L_80A7F90: cyc -= 2; { u32 t = r14 + 630; r14 = 0x80A7F93u; pc = t & ~1u; goto out; }
L_80A7F92: cyc -= 2; r0 = ldr32(r4 + 4);
L_80A7F94: cyc -= 2; CMP(r0, 0x0u);
L_80A7F96: cyc -= 2; if (!fz) goto L_80A7F9C;
L_80A7F98: cyc -= 2; r14 = 0x805DF9Cu;
L_80A7F9A: cyc -= 2; { u32 t = r14 + 620; r14 = 0x80A7F9Du; pc = t & ~1u; goto out; }
L_80A7F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7F9E: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80A7FA0: cyc -= 2; r1 = rd8(r0 + 0);
L_80A7FA2: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A7FA4: cyc -= 2; r0 &= r1; NZ(r0);
L_80A7FA6: cyc -= 2; CMP(r0, 0x3u);
L_80A7FA8: cyc -= 2; if (fz) goto L_80A7FAE;
L_80A7FAA: cyc -= 2; r14 = 0x805DFAEu;
L_80A7FAC: cyc -= 2; { u32 t = r14 + 602; r14 = 0x80A7FAFu; pc = t & ~1u; goto out; }
L_80A7FAE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A7FB0: cyc -= 2; ADDS(r1, r5, 0x0u);
L_80A7FB2: cyc -= 2; r14 = 0x806EFB6u;
L_80A7FB4: cyc -= 2; { u32 t = r14 + 1198; r14 = 0x80A7FB7u; pc = t & ~1u; goto out; }
L_80A7FB6: cyc -= 2; r0 = ldr16(r5 + 54);
L_80A7FB8: cyc -= 2; ADDS(r0, r0, 0x2u);
L_80A7FBA: cyc -= 2; w16(r5 + 54, r0);
L_80A7FBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7FBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9113(void)
{
    REGS();
    switch (pc) {
    case 0x80A7FC0u: goto L_80A7FC0;
    case 0x80A7FC2u: goto L_80A7FC2;
    case 0x80A7FC4u: goto L_80A7FC4;
    case 0x80A7FC6u: goto L_80A7FC6;
    case 0x80A7FC8u: goto L_80A7FC8;
    case 0x80A7FCAu: goto L_80A7FCA;
    case 0x80A7FCCu: goto L_80A7FCC;
    case 0x80A7FCEu: goto L_80A7FCE;
    case 0x80A7FD0u: goto L_80A7FD0;
    case 0x80A7FD2u: goto L_80A7FD2;
    case 0x80A7FD4u: goto L_80A7FD4;
    case 0x80A7FD6u: goto L_80A7FD6;
    default: goto bad;
    }
L_80A7FC0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A7FC2: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A7FC4: cyc -= 2; r4 = 0x8128E78u;
L_80A7FC6: cyc -= 2; r14 = 0x8001FCAu;
L_80A7FC8: cyc -= 2; { u32 t = r14 + 2170; r14 = 0x80A7FCBu; pc = t & ~1u; goto out; }
L_80A7FCA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A7FCC: cyc -= 2; ADDS(r0, r0, r4);
L_80A7FCE: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A7FD0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A7FD2: cyc -= 2; r14 = 0x7FFFFD6u;
L_80A7FD4: cyc -= 2; { u32 t = r14 + 3942; r14 = 0x80A7FD7u; pc = t & ~1u; goto out; }
L_80A7FD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A7FD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9114(void)
{
    REGS();
    switch (pc) {
    case 0x80A7FDCu: goto L_80A7FDC;
    case 0x80A7FDEu: goto L_80A7FDE;
    case 0x80A7FE0u: goto L_80A7FE0;
    case 0x80A7FE2u: goto L_80A7FE2;
    case 0x80A7FE4u: goto L_80A7FE4;
    case 0x80A7FE6u: goto L_80A7FE6;
    case 0x80A7FE8u: goto L_80A7FE8;
    case 0x80A7FEAu: goto L_80A7FEA;
    case 0x80A7FECu: goto L_80A7FEC;
    case 0x80A7FEEu: goto L_80A7FEE;
    case 0x80A7FF0u: goto L_80A7FF0;
    case 0x80A7FF2u: goto L_80A7FF2;
    case 0x80A7FF4u: goto L_80A7FF4;
    case 0x80A7FF6u: goto L_80A7FF6;
    case 0x80A7FF8u: goto L_80A7FF8;
    case 0x80A7FFAu: goto L_80A7FFA;
    case 0x80A7FFCu: goto L_80A7FFC;
    case 0x80A7FFEu: goto L_80A7FFE;
    case 0x80A8000u: goto L_80A8000;
    case 0x80A8002u: goto L_80A8002;
    case 0x80A8004u: goto L_80A8004;
    case 0x80A8006u: goto L_80A8006;
    case 0x80A8008u: goto L_80A8008;
    case 0x80A800Au: goto L_80A800A;
    case 0x80A800Cu: goto L_80A800C;
    default: goto bad;
    }
L_80A7FDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A7FDE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A7FE0: cyc -= 2; r0 = rd8(r4 + 10);
L_80A7FE2: cyc -= 2; CMP(r0, 0x1u);
L_80A7FE4: cyc -= 2; if (!fz) goto L_80A7FFC;
L_80A7FE6: cyc -= 2; r0 = ldr32(r4 + 84);
L_80A7FE8: cyc -= 2; CMP(r0, 0x0u);
L_80A7FEA: cyc -= 2; if (!fz) goto L_80A7FF0;
L_80A7FEC: cyc -= 2; r14 = 0x805DFF0u;
L_80A7FEE: cyc -= 2; { u32 t = r14 + 536; r14 = 0x80A7FF1u; pc = t & ~1u; goto out; }
L_80A7FF0: cyc -= 2; r0 = ldr32(r4 + 84);
L_80A7FF2: cyc -= 2; r0 = ldr32(r0 + 4);
L_80A7FF4: cyc -= 2; CMP(r0, 0x0u);
L_80A7FF6: cyc -= 2; if (!fz) goto L_80A7FFC;
L_80A7FF8: cyc -= 2; r14 = 0x805DFFCu;
L_80A7FFA: cyc -= 2; { u32 t = r14 + 524; r14 = 0x80A7FFDu; pc = t & ~1u; goto out; }
L_80A7FFC: cyc -= 2; r0 = 0x8128E8Cu;
L_80A7FFE: cyc -= 2; r1 = rd8(r4 + 12);
L_80A8000: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A8002: cyc -= 2; ADDS(r1, r1, r0);
L_80A8004: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A8006: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8008: cyc -= 2; r14 = 0x800000Cu;
L_80A800A: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80A800Du; pc = t & ~1u; goto out; }
L_80A800C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A800Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9115(void)
{
    REGS();
    switch (pc) {
    case 0x80A8014u: goto L_80A8014;
    case 0x80A8016u: goto L_80A8016;
    case 0x80A8018u: goto L_80A8018;
    case 0x80A801Au: goto L_80A801A;
    case 0x80A801Cu: goto L_80A801C;
    case 0x80A801Eu: goto L_80A801E;
    case 0x80A8020u: goto L_80A8020;
    case 0x80A8022u: goto L_80A8022;
    case 0x80A8024u: goto L_80A8024;
    case 0x80A8026u: goto L_80A8026;
    case 0x80A8028u: goto L_80A8028;
    case 0x80A802Au: goto L_80A802A;
    case 0x80A802Cu: goto L_80A802C;
    case 0x80A802Eu: goto L_80A802E;
    case 0x80A8030u: goto L_80A8030;
    case 0x80A8032u: goto L_80A8032;
    case 0x80A8034u: goto L_80A8034;
    case 0x80A8036u: goto L_80A8036;
    case 0x80A8038u: goto L_80A8038;
    case 0x80A803Au: goto L_80A803A;
    case 0x80A803Cu: goto L_80A803C;
    case 0x80A803Eu: goto L_80A803E;
    case 0x80A8040u: goto L_80A8040;
    case 0x80A8042u: goto L_80A8042;
    case 0x80A8044u: goto L_80A8044;
    case 0x80A8046u: goto L_80A8046;
    default: goto bad;
    }
L_80A8014: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A8016: cyc -= 2; ADDS(r1, r0, 0x0u);
L_80A8018: cyc -= 2; ADDS(r2, r1, 0x0u);
L_80A801A: cyc -= 2; ADDS(r2, r2, 0x46u);
L_80A801C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A801E: cyc -= 2; w16(r2 + 0, r0);
L_80A8020: cyc -= 2; r2 = rd8(r1 + 10);
L_80A8022: cyc -= 2; CMP(r2, 0x0u);
L_80A8024: cyc -= 2; if (!fz) { pc = 0x80A804Cu; goto out; }
L_80A8026: cyc -= 2; r0 = ldr32(r1 + 80);
L_80A8028: cyc -= 2; w32(r0 + 84, r2);
L_80A802A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_80A802C: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A802E: cyc -= 2; r0 = rd8(r0 + 0);
L_80A8030: cyc -= 2; CMP(r0, 0x80u);
L_80A8032: cyc -= 2; if (!fz) goto L_80A8042;
L_80A8034: cyc -= 2; r0 = 0x3003F80u;
L_80A8036: cyc -= 2; r1 = 0xF0u; NZ(r1);
L_80A8038: cyc -= 2; w8(r0 + 15, r1);
L_80A803A: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A803C: cyc -= 2; SUBS(r0, 0u, r0);
L_80A803E: cyc -= 2; r14 = 0x8052042u;
L_80A8040: cyc -= 2; { u32 t = r14 + 634; r14 = 0x80A8043u; pc = t & ~1u; goto out; }
L_80A8042: cyc -= 2; r14 = 0x805E046u;
L_80A8044: cyc -= 2; { u32 t = r14 + 450; r14 = 0x80A8047u; pc = t & ~1u; goto out; }
L_80A8046: cyc -= 2; { pc = 0x80A805Eu; goto out; }
    pc = 0x80A8048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9116(void)
{
    REGS();
    switch (pc) {
    case 0x80A804Cu: goto L_80A804C;
    case 0x80A804Eu: goto L_80A804E;
    case 0x80A8050u: goto L_80A8050;
    case 0x80A8052u: goto L_80A8052;
    case 0x80A8054u: goto L_80A8054;
    case 0x80A8056u: goto L_80A8056;
    case 0x80A8058u: goto L_80A8058;
    case 0x80A805Au: goto L_80A805A;
    case 0x80A805Cu: goto L_80A805C;
    case 0x80A805Eu: goto L_80A805E;
    case 0x80A8060u: goto L_80A8060;
    case 0x80A8062u: goto L_80A8062;
    case 0x80A8064u: goto L_80A8064;
    case 0x80A8066u: goto L_80A8066;
    case 0x80A8068u: goto L_80A8068;
    case 0x80A806Au: goto L_80A806A;
    case 0x80A806Cu: goto L_80A806C;
    case 0x80A806Eu: goto L_80A806E;
    case 0x80A8070u: goto L_80A8070;
    case 0x80A8072u: goto L_80A8072;
    case 0x80A8074u: goto L_80A8074;
    case 0x80A8076u: goto L_80A8076;
    case 0x80A8078u: goto L_80A8078;
    case 0x80A807Au: goto L_80A807A;
    case 0x80A807Cu: goto L_80A807C;
    case 0x80A807Eu: goto L_80A807E;
    case 0x80A8080u: goto L_80A8080;
    case 0x80A8082u: goto L_80A8082;
    case 0x80A8084u: goto L_80A8084;
    case 0x80A8086u: goto L_80A8086;
    case 0x80A8088u: goto L_80A8088;
    case 0x80A808Au: goto L_80A808A;
    case 0x80A808Cu: goto L_80A808C;
    case 0x80A808Eu: goto L_80A808E;
    case 0x80A8090u: goto L_80A8090;
    case 0x80A8092u: goto L_80A8092;
    case 0x80A8094u: goto L_80A8094;
    case 0x80A8096u: goto L_80A8096;
    case 0x80A8098u: goto L_80A8098;
    case 0x80A809Au: goto L_80A809A;
    default: goto bad;
    }
L_80A804C: cyc -= 2; r0 = rd8(r1 + 12);
L_80A804E: cyc -= 2; CMP(r0, 0x1u);
L_80A8050: cyc -= 2; if (fc && !fz) goto L_80A805E;
L_80A8052: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A8054: cyc -= 2; w8(r1 + 12, r0);
L_80A8056: cyc -= 2; r0 = ldr32(r1 + 80);
L_80A8058: cyc -= 2; ADDS(r0, r0, 0x83u);
L_80A805A: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80A805C: cyc -= 2; w8(r0 + 0, r1);
L_80A805E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A8060: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8062: cyc -= 2; ADDS(r3, r0, 0x0u);
L_80A8064: cyc -= 2; r4 = 0x0u; NZ(r4);
L_80A8066: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A8068: cyc -= 2; w8(r3 + 12, r0);
L_80A806A: cyc -= 2; w8(r3 + 13, r4);
L_80A806C: cyc -= 2; r1 = rd8(r3 + 24);
L_80A806E: cyc -= 2; SUBS(r0, r0, 0x32u);
L_80A8070: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8072: cyc -= 2; r1 = 0x10u; NZ(r1);
L_80A8074: cyc -= 2; r0 |= r1; NZ(r0);
L_80A8076: cyc -= 2; w8(r3 + 24, r0);
L_80A8078: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A807A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_80A807C: cyc -= 2; w32(r3 + 32, r0);
L_80A807E: cyc -= 2; r0 = 0x8128E9Cu;
L_80A8080: cyc -= 2; w32(r3 + 72, r0);
L_80A8082: cyc -= 2; ADDS(r2, r3, 0x0u);
L_80A8084: cyc -= 2; ADDS(r2, r2, 0x3Cu);
L_80A8086: cyc -= 2; r0 = rd8(r2 + 0);
L_80A8088: cyc -= 2; r1 |= r0; NZ(r1);
L_80A808A: cyc -= 2; w8(r2 + 0, r1);
L_80A808C: cyc -= 2; r0 = rd8(r3 + 10);
L_80A808E: cyc -= 2; CMP(r0, 0x1u);
L_80A8090: cyc -= 2; if (fz) { pc = 0x80A80B0u; goto out; }
L_80A8092: cyc -= 2; CMP(r0, 0x1u);
L_80A8094: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A80A0u; goto out; }
L_80A8096: cyc -= 2; CMP(r0, 0x0u);
L_80A8098: cyc -= 2; if (fz) { pc = 0x80A80A6u; goto out; }
L_80A809A: cyc -= 2; { pc = 0x80A80BEu; goto out; }
    pc = 0x80A809Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9117(void)
{
    REGS();
    switch (pc) {
    case 0x80A80A0u: goto L_80A80A0;
    case 0x80A80A2u: goto L_80A80A2;
    case 0x80A80A4u: goto L_80A80A4;
    case 0x80A80A6u: goto L_80A80A6;
    case 0x80A80A8u: goto L_80A80A8;
    case 0x80A80AAu: goto L_80A80AA;
    case 0x80A80ACu: goto L_80A80AC;
    case 0x80A80AEu: goto L_80A80AE;
    case 0x80A80B0u: goto L_80A80B0;
    case 0x80A80B2u: goto L_80A80B2;
    case 0x80A80B4u: goto L_80A80B4;
    case 0x80A80B6u: goto L_80A80B6;
    case 0x80A80B8u: goto L_80A80B8;
    case 0x80A80BAu: goto L_80A80BA;
    case 0x80A80BCu: goto L_80A80BC;
    case 0x80A80BEu: goto L_80A80BE;
    case 0x80A80C0u: goto L_80A80C0;
    case 0x80A80C2u: goto L_80A80C2;
    case 0x80A80C4u: goto L_80A80C4;
    case 0x80A80C6u: goto L_80A80C6;
    case 0x80A80C8u: goto L_80A80C8;
    case 0x80A80CAu: goto L_80A80CA;
    case 0x80A80CCu: goto L_80A80CC;
    case 0x80A80CEu: goto L_80A80CE;
    case 0x80A80D0u: goto L_80A80D0;
    case 0x80A80D2u: goto L_80A80D2;
    case 0x80A80D4u: goto L_80A80D4;
    case 0x80A80D6u: goto L_80A80D6;
    case 0x80A80D8u: goto L_80A80D8;
    case 0x80A80DAu: goto L_80A80DA;
    case 0x80A80DCu: goto L_80A80DC;
    case 0x80A80DEu: goto L_80A80DE;
    case 0x80A80E0u: goto L_80A80E0;
    case 0x80A80E2u: goto L_80A80E2;
    case 0x80A80E4u: goto L_80A80E4;
    case 0x80A80E6u: goto L_80A80E6;
    case 0x80A80E8u: goto L_80A80E8;
    case 0x80A80EAu: goto L_80A80EA;
    case 0x80A80ECu: goto L_80A80EC;
    case 0x80A80EEu: goto L_80A80EE;
    case 0x80A80F0u: goto L_80A80F0;
    case 0x80A80F2u: goto L_80A80F2;
    default: goto bad;
    }
L_80A80A0: cyc -= 2; CMP(r0, 0x2u);
L_80A80A2: cyc -= 2; if (fz) goto L_80A80B6;
L_80A80A4: cyc -= 2; goto L_80A80BE;
L_80A80A6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A80A8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A80AA: cyc -= 2; r14 = 0x80040AEu;
L_80A80AC: cyc -= 2; { u32 t = r14 + 586; r14 = 0x80A80AFu; pc = t & ~1u; goto out; }
L_80A80AE: cyc -= 2; goto L_80A80BE;
L_80A80B0: cyc -= 2; w8(r3 + 14, r4);
L_80A80B2: cyc -= 2; w8(r3 + 15, r4);
L_80A80B4: cyc -= 2; goto L_80A80BE;
L_80A80B6: cyc -= 2; ADDS(r0, r3, 0x0u);
L_80A80B8: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A80BA: cyc -= 2; r14 = 0x80040BEu;
L_80A80BC: cyc -= 2; { u32 t = r14 + 570; r14 = 0x80A80BFu; pc = t & ~1u; goto out; }
L_80A80BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80A80C0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_80A80C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A80C4: cyc -= 2; r6 = ldr32(r4 + 80);
L_80A80C6: cyc -= 2; CMP(r6, 0x0u);
L_80A80C8: cyc -= 2; if (!fz) goto L_80A80CE;
L_80A80CA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A80CC: cyc -= 2; w8(r4 + 12, r0);
L_80A80CE: cyc -= 2; r0 = ldr32(r6 + 4);
L_80A80D0: cyc -= 2; CMP(r0, 0x0u);
L_80A80D2: cyc -= 2; if (!fz) goto L_80A80D8;
L_80A80D4: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A80D6: cyc -= 2; w8(r4 + 12, r0);
L_80A80D8: cyc -= 2; r3 = 0xFFFF0000u;
L_80A80DA: cyc -= 2; ADDS(r0, r6, 0x0u);
L_80A80DC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A80DE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A80E0: cyc -= 2; r14 = 0x806F0E4u;
L_80A80E2: cyc -= 2; { u32 t = r14 + 932; r14 = 0x80A80E5u; pc = t & ~1u; goto out; }
L_80A80E4: cyc -= 2; r5 = rd8(r4 + 10);
L_80A80E6: cyc -= 2; CMP(r5, 0x1u);
L_80A80E8: cyc -= 2; if (fz) { pc = 0x80A8106u; goto out; }
L_80A80EA: cyc -= 2; CMP(r5, 0x1u);
L_80A80EC: cyc -= 2; if (!fz && fn == fv) { pc = 0x80A80F8u; goto out; }
L_80A80EE: cyc -= 2; CMP(r5, 0x0u);
L_80A80F0: cyc -= 2; if (fz) { pc = 0x80A80FEu; goto out; }
L_80A80F2: cyc -= 2; { pc = 0x80A817Au; goto out; }
    pc = 0x80A80F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9118(void)
{
    REGS();
    switch (pc) {
    case 0x80A80F8u: goto L_80A80F8;
    case 0x80A80FAu: goto L_80A80FA;
    case 0x80A80FCu: goto L_80A80FC;
    case 0x80A80FEu: goto L_80A80FE;
    case 0x80A8100u: goto L_80A8100;
    case 0x80A8102u: goto L_80A8102;
    case 0x80A8104u: goto L_80A8104;
    case 0x80A8106u: goto L_80A8106;
    case 0x80A8108u: goto L_80A8108;
    case 0x80A810Au: goto L_80A810A;
    case 0x80A810Cu: goto L_80A810C;
    case 0x80A810Eu: goto L_80A810E;
    case 0x80A8110u: goto L_80A8110;
    case 0x80A8112u: goto L_80A8112;
    case 0x80A8114u: goto L_80A8114;
    case 0x80A8116u: goto L_80A8116;
    case 0x80A8118u: goto L_80A8118;
    case 0x80A811Au: goto L_80A811A;
    case 0x80A811Cu: goto L_80A811C;
    case 0x80A811Eu: goto L_80A811E;
    case 0x80A8120u: goto L_80A8120;
    case 0x80A8122u: goto L_80A8122;
    case 0x80A8124u: goto L_80A8124;
    case 0x80A8126u: goto L_80A8126;
    case 0x80A8128u: goto L_80A8128;
    case 0x80A812Au: goto L_80A812A;
    case 0x80A812Cu: goto L_80A812C;
    case 0x80A812Eu: goto L_80A812E;
    case 0x80A8130u: goto L_80A8130;
    case 0x80A8132u: goto L_80A8132;
    case 0x80A8134u: goto L_80A8134;
    case 0x80A8136u: goto L_80A8136;
    case 0x80A8138u: goto L_80A8138;
    case 0x80A813Au: goto L_80A813A;
    case 0x80A813Cu: goto L_80A813C;
    case 0x80A813Eu: goto L_80A813E;
    case 0x80A8140u: goto L_80A8140;
    case 0x80A8142u: goto L_80A8142;
    case 0x80A8144u: goto L_80A8144;
    case 0x80A8146u: goto L_80A8146;
    case 0x80A8148u: goto L_80A8148;
    case 0x80A814Au: goto L_80A814A;
    case 0x80A814Cu: goto L_80A814C;
    case 0x80A814Eu: goto L_80A814E;
    case 0x80A8150u: goto L_80A8150;
    case 0x80A8152u: goto L_80A8152;
    case 0x80A8154u: goto L_80A8154;
    case 0x80A8156u: goto L_80A8156;
    case 0x80A8158u: goto L_80A8158;
    case 0x80A815Au: goto L_80A815A;
    case 0x80A815Cu: goto L_80A815C;
    case 0x80A815Eu: goto L_80A815E;
    case 0x80A8160u: goto L_80A8160;
    case 0x80A8162u: goto L_80A8162;
    case 0x80A8164u: goto L_80A8164;
    case 0x80A8166u: goto L_80A8166;
    case 0x80A8168u: goto L_80A8168;
    case 0x80A816Au: goto L_80A816A;
    case 0x80A816Cu: goto L_80A816C;
    case 0x80A816Eu: goto L_80A816E;
    case 0x80A8170u: goto L_80A8170;
    case 0x80A8172u: goto L_80A8172;
    case 0x80A8174u: goto L_80A8174;
    case 0x80A8176u: goto L_80A8176;
    case 0x80A8178u: goto L_80A8178;
    case 0x80A817Au: goto L_80A817A;
    default: goto bad;
    }
L_80A80F8: cyc -= 2; CMP(r5, 0x2u);
L_80A80FA: cyc -= 2; if (fz) goto L_80A815A;
L_80A80FC: cyc -= 2; goto L_80A817A;
L_80A80FE: cyc -= 2; r0 = ldr16(r4 + 54);
L_80A8100: cyc -= 2; ADDS(r0, r0, 0x10u);
L_80A8102: cyc -= 2; w16(r4 + 54, r0);
L_80A8104: cyc -= 2; goto L_80A817A;
L_80A8106: cyc -= 2; r0 = ldr16(r4 + 54);
L_80A8108: cyc -= 2; ADDS(r0, r0, 0xEu);
L_80A810A: cyc -= 2; w16(r4 + 54, r0);
L_80A810C: cyc -= 2; r0 = ldr32(r4 + 84);
L_80A810E: cyc -= 2; r14 = 0x8078112u;
L_80A8110: cyc -= 2; { u32 t = r14 + 622; r14 = 0x80A8113u; pc = t & ~1u; goto out; }
L_80A8112: cyc -= 2; r1 = ldr32(r4 + 84);
L_80A8114: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8116: cyc -= 2; r14 = 0x806F11Au;
L_80A8118: cyc -= 2; { u32 t = r14 + 842; r14 = 0x80A811Bu; pc = t & ~1u; goto out; }
L_80A811A: cyc -= 2; r0 = rd8(r4 + 14);
L_80A811C: cyc -= 2; ADDS(r1, r0, 0x1u);
L_80A811E: cyc -= 2; w8(r4 + 14, r1);
L_80A8120: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_80A8122: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
L_80A8124: cyc -= 2; CMP(r0, 0xFu);
L_80A8126: cyc -= 2; if (!fc || fz) goto L_80A817A;
L_80A8128: cyc -= 2; r2 = ldr32(r4 + 84);
L_80A812A: cyc -= 2; r0 = rd8(r2 + 14);
L_80A812C: cyc -= 2; CMP(r0, 0x0u);
L_80A812E: cyc -= 2; if (!fz) goto L_80A817A;
L_80A8130: cyc -= 2; r3 = 0x2u; NZ(r3);
L_80A8132: cyc -= 2; r1 &= r3; NZ(r1);
L_80A8134: cyc -= 2; CMP(r1, 0x0u);
L_80A8136: cyc -= 2; if (fz) goto L_80A813E;
L_80A8138: cyc -= 2; r0 = rd8(r2 + 15);
L_80A813A: cyc -= 2; ADDS(r0, r0, 0x1u);
L_80A813C: cyc -= 2; w8(r2 + 15, r0);
L_80A813E: cyc -= 2; r0 = ldr32(r4 + 84);
L_80A8140: cyc -= 2; r1 = rd8(r0 + 15);
L_80A8142: cyc -= 2; CMP(r1, 0x1Fu);
L_80A8144: cyc -= 2; if (fc && !fz) goto L_80A817A;
L_80A8146: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A8148: cyc -= 2; r0 &= r1; NZ(r0);
L_80A814A: cyc -= 2; CMP(r0, 0x3u);
L_80A814C: cyc -= 2; if (!fz) goto L_80A817A;
L_80A814E: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A8150: cyc -= 2; ADDS(r1, r1, 0x83u);
L_80A8152: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A8154: cyc -= 2; w8(r1 + 0, r0);
L_80A8156: cyc -= 2; w8(r4 + 12, r3);
L_80A8158: cyc -= 2; goto L_80A817A;
L_80A815A: cyc -= 2; r0 = ldr16(r4 + 54);
L_80A815C: cyc -= 2; ADDS(r0, r0, 0xEu);
L_80A815E: cyc -= 2; w16(r4 + 54, r0);
L_80A8160: cyc -= 2; r1 = 0x3001160u;
L_80A8162: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8164: cyc -= 2; r2 = 0xEu; NZ(r2);
L_80A8166: cyc -= 2; r3 = 0xEu; NZ(r3);
L_80A8168: cyc -= 2; r14 = 0x800416Cu;
L_80A816A: cyc -= 2; { u32 t = r14 + 204; r14 = 0x80A816Du; pc = t & ~1u; goto out; }
L_80A816C: cyc -= 2; CMP(r0, 0x0u);
L_80A816E: cyc -= 2; if (fz) goto L_80A817A;
L_80A8170: cyc -= 2; w8(r4 + 12, r5);
L_80A8172: cyc -= 2; ADDS(r1, r6, 0x0u);
L_80A8174: cyc -= 2; ADDS(r1, r1, 0x83u);
L_80A8176: cyc -= 2; r0 = 0xC0u; NZ(r0);
L_80A8178: cyc -= 2; w8(r1 + 0, r0);
L_80A817A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A817Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9119(void)
{
    REGS();
    switch (pc) {
    case 0x80A8180u: goto L_80A8180;
    case 0x80A8182u: goto L_80A8182;
    case 0x80A8184u: goto L_80A8184;
    case 0x80A8186u: goto L_80A8186;
    case 0x80A8188u: goto L_80A8188;
    case 0x80A818Au: goto L_80A818A;
    case 0x80A818Cu: goto L_80A818C;
    case 0x80A818Eu: goto L_80A818E;
    case 0x80A8190u: goto L_80A8190;
    case 0x80A8192u: goto L_80A8192;
    case 0x80A8194u: goto L_80A8194;
    case 0x80A8196u: goto L_80A8196;
    case 0x80A8198u: goto L_80A8198;
    case 0x80A819Au: goto L_80A819A;
    case 0x80A819Cu: goto L_80A819C;
    case 0x80A819Eu: goto L_80A819E;
    case 0x80A81A0u: goto L_80A81A0;
    case 0x80A81A2u: goto L_80A81A2;
    case 0x80A81A4u: goto L_80A81A4;
    case 0x80A81A6u: goto L_80A81A6;
    case 0x80A81A8u: goto L_80A81A8;
    case 0x80A81AAu: goto L_80A81AA;
    case 0x80A81ACu: goto L_80A81AC;
    case 0x80A81AEu: goto L_80A81AE;
    case 0x80A81B0u: goto L_80A81B0;
    case 0x80A81B2u: goto L_80A81B2;
    case 0x80A81B4u: goto L_80A81B4;
    case 0x80A81B6u: goto L_80A81B6;
    case 0x80A81B8u: goto L_80A81B8;
    case 0x80A81BAu: goto L_80A81BA;
    case 0x80A81BCu: goto L_80A81BC;
    case 0x80A81BEu: goto L_80A81BE;
    case 0x80A81C0u: goto L_80A81C0;
    case 0x80A81C2u: goto L_80A81C2;
    case 0x80A81C4u: goto L_80A81C4;
    case 0x80A81C6u: goto L_80A81C6;
    case 0x80A81C8u: goto L_80A81C8;
    case 0x80A81CAu: goto L_80A81CA;
    case 0x80A81CCu: goto L_80A81CC;
    case 0x80A81CEu: goto L_80A81CE;
    case 0x80A81D0u: goto L_80A81D0;
    case 0x80A81D2u: goto L_80A81D2;
    case 0x80A81D4u: goto L_80A81D4;
    case 0x80A81D6u: goto L_80A81D6;
    case 0x80A81D8u: goto L_80A81D8;
    case 0x80A81DAu: goto L_80A81DA;
    case 0x80A81DCu: goto L_80A81DC;
    case 0x80A81DEu: goto L_80A81DE;
    case 0x80A81E0u: goto L_80A81E0;
    case 0x80A81E2u: goto L_80A81E2;
    case 0x80A81E4u: goto L_80A81E4;
    case 0x80A81E6u: goto L_80A81E6;
    case 0x80A81E8u: goto L_80A81E8;
    case 0x80A81EAu: goto L_80A81EA;
    case 0x80A81ECu: goto L_80A81EC;
    case 0x80A81EEu: goto L_80A81EE;
    case 0x80A81F0u: goto L_80A81F0;
    case 0x80A81F2u: goto L_80A81F2;
    case 0x80A81F4u: goto L_80A81F4;
    case 0x80A81F6u: goto L_80A81F6;
    case 0x80A81F8u: goto L_80A81F8;
    case 0x80A81FAu: goto L_80A81FA;
    case 0x80A81FCu: goto L_80A81FC;
    case 0x80A81FEu: goto L_80A81FE;
    case 0x80A8200u: goto L_80A8200;
    case 0x80A8202u: goto L_80A8202;
    case 0x80A8204u: goto L_80A8204;
    case 0x80A8206u: goto L_80A8206;
    case 0x80A8208u: goto L_80A8208;
    case 0x80A820Au: goto L_80A820A;
    case 0x80A820Cu: goto L_80A820C;
    case 0x80A820Eu: goto L_80A820E;
    case 0x80A8210u: goto L_80A8210;
    case 0x80A8212u: goto L_80A8212;
    case 0x80A8214u: goto L_80A8214;
    case 0x80A8216u: goto L_80A8216;
    case 0x80A8218u: goto L_80A8218;
    case 0x80A821Au: goto L_80A821A;
    case 0x80A821Cu: goto L_80A821C;
    case 0x80A821Eu: goto L_80A821E;
    case 0x80A8220u: goto L_80A8220;
    case 0x80A8222u: goto L_80A8222;
    case 0x80A8224u: goto L_80A8224;
    case 0x80A8226u: goto L_80A8226;
    case 0x80A8228u: goto L_80A8228;
    case 0x80A822Au: goto L_80A822A;
    case 0x80A822Cu: goto L_80A822C;
    case 0x80A822Eu: goto L_80A822E;
    case 0x80A8230u: goto L_80A8230;
    case 0x80A8232u: goto L_80A8232;
    case 0x80A8234u: goto L_80A8234;
    case 0x80A8236u: goto L_80A8236;
    case 0x80A8238u: goto L_80A8238;
    case 0x80A823Au: goto L_80A823A;
    case 0x80A823Cu: goto L_80A823C;
    default: goto bad;
    }
L_80A8180: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A8182: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A8184: cyc -= 2; r0 = rd8(r5 + 10);
L_80A8186: cyc -= 2; CMP(r0, 0x1u);
L_80A8188: cyc -= 2; if (!fz) goto L_80A81AC;
L_80A818A: cyc -= 2; r4 = ldr32(r5 + 84);
L_80A818C: cyc -= 2; CMP(r4, 0x0u);
L_80A818E: cyc -= 2; if (!fz) goto L_80A8194;
L_80A8190: cyc -= 2; r14 = 0x805E194u;
L_80A8192: cyc -= 2; { u32 t = r14 + 116; r14 = 0x80A8195u; pc = t & ~1u; goto out; }
L_80A8194: cyc -= 2; r0 = ldr32(r4 + 4);
L_80A8196: cyc -= 2; CMP(r0, 0x0u);
L_80A8198: cyc -= 2; if (!fz) goto L_80A819E;
L_80A819A: cyc -= 2; r14 = 0x805E19Eu;
L_80A819C: cyc -= 2; { u32 t = r14 + 106; r14 = 0x80A819Fu; pc = t & ~1u; goto out; }
L_80A819E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A81A0: cyc -= 2; r14 = 0x80781A4u;
L_80A81A2: cyc -= 2; { u32 t = r14 + 476; r14 = 0x80A81A5u; pc = t & ~1u; goto out; }
L_80A81A4: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A81A6: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A81A8: cyc -= 2; r14 = 0x806F1ACu;
L_80A81AA: cyc -= 2; { u32 t = r14 + 696; r14 = 0x80A81ADu; pc = t & ~1u; goto out; }
L_80A81AC: cyc -= 2; r1 = 0xA0u; NZ(r1);
L_80A81AE: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
L_80A81B0: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A81B2: cyc -= 2; r14 = 0x80041B6u;
L_80A81B4: cyc -= 2; { u32 t = r14 + 974; r14 = 0x80A81B7u; pc = t & ~1u; goto out; }
L_80A81B6: cyc -= 2; CMP(r0, 0x1u);
L_80A81B8: cyc -= 2; if (!fz) goto L_80A823C;
L_80A81BA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A81BC: cyc -= 2; r14 = 0x80041C0u;
L_80A81BE: cyc -= 2; { u32 t = r14 + 704; r14 = 0x80A81C1u; pc = t & ~1u; goto out; }
L_80A81C0: cyc -= 2; CMP(r0, 0x0u);
L_80A81C2: cyc -= 2; if (fz) goto L_80A81F8;
L_80A81C4: cyc -= 2; CMP(r0, 0x2u);
L_80A81C6: cyc -= 2; if (fz) goto L_80A81D8;
L_80A81C8: cyc -= 2; CMP(r0, 0x2u);
L_80A81CA: cyc -= 2; if (fc && !fz) goto L_80A81D2;
L_80A81CC: cyc -= 2; CMP(r0, 0x1u);
L_80A81CE: cyc -= 2; if (fz) goto L_80A81DE;
L_80A81D0: cyc -= 2; goto L_80A81F4;
L_80A81D2: cyc -= 2; CMP(r0, 0x3u);
L_80A81D4: cyc -= 2; if (fz) goto L_80A81EA;
L_80A81D6: cyc -= 2; goto L_80A81F4;
L_80A81D8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A81DA: cyc -= 2; r1 = 0xBu; NZ(r1);
L_80A81DC: cyc -= 2; goto L_80A81E2;
L_80A81DE: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A81E0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_80A81E2: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A81E4: cyc -= 2; r14 = 0x80A11E8u;
L_80A81E6: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x80A81E9u; pc = t & ~1u; goto out; }
L_80A81E8: cyc -= 2; goto L_80A81F4;
L_80A81EA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A81EC: cyc -= 2; r1 = 0xCu; NZ(r1);
L_80A81EE: cyc -= 2; r2 = 0x0u; NZ(r2);
L_80A81F0: cyc -= 2; r14 = 0x80A11F4u;
L_80A81F2: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x80A81F5u; pc = t & ~1u; goto out; }
L_80A81F4: cyc -= 2; r14 = 0x805E1F8u;
L_80A81F6: cyc -= 2; { u32 t = r14 + 16; r14 = 0x80A81F9u; pc = t & ~1u; goto out; }
L_80A81F8: cyc -= 2; r0 = rd8(r5 + 10);
L_80A81FA: cyc -= 2; CMP(r0, 0x1u);
L_80A81FC: cyc -= 2; if (fz) goto L_80A8236;
L_80A81FE: cyc -= 2; CMP(r0, 0x1u);
L_80A8200: cyc -= 2; if (!fz && fn == fv) goto L_80A8208;
L_80A8202: cyc -= 2; CMP(r0, 0x0u);
L_80A8204: cyc -= 2; if (fz) goto L_80A820E;
L_80A8206: cyc -= 2; goto L_80A823C;
L_80A8208: cyc -= 2; CMP(r0, 0x2u);
L_80A820A: cyc -= 2; if (fz) goto L_80A8222;
L_80A820C: cyc -= 2; goto L_80A823C;
L_80A820E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8210: cyc -= 2; r1 = 0x1u; NZ(r1);
L_80A8212: cyc -= 2; r14 = 0x8004216u;
L_80A8214: cyc -= 2; { u32 t = r14 + 226; r14 = 0x80A8217u; pc = t & ~1u; goto out; }
L_80A8216: cyc -= 2; r0 = 0x84u; NZ(r0);
L_80A8218: cyc -= 2; r14 = 0x800421Cu;
L_80A821A: cyc -= 2; { u32 t = r14 + 772; r14 = 0x80A821Du; pc = t & ~1u; goto out; }
L_80A821C: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A821E: cyc -= 2; w8(r5 + 12, r0);
L_80A8220: cyc -= 2; goto L_80A823C;
L_80A8222: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8224: cyc -= 2; r1 = 0x5u; NZ(r1);
L_80A8226: cyc -= 2; r2 = 0x80u; NZ(r2);
L_80A8228: cyc -= 2; r14 = 0x80A122Cu;
L_80A822A: cyc -= 2; { u32 t = r14 + 3996; r14 = 0x80A822Du; pc = t & ~1u; goto out; }
L_80A822C: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A822E: cyc -= 2; CMP(r4, 0x0u);
L_80A8230: cyc -= 2; if (fz) goto L_80A8236;
L_80A8232: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A8234: cyc -= 2; w32(r4 + 80, r0);
L_80A8236: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A8238: cyc -= 2; r14 = 0x805E23Cu;
L_80A823A: cyc -= 2; { u32 t = r14 + 8; r14 = 0x80A823Du; pc = t & ~1u; goto out; }
L_80A823C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A823Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9120(void)
{
    REGS();
    switch (pc) {
    case 0x80A8240u: goto L_80A8240;
    case 0x80A8242u: goto L_80A8242;
    case 0x80A8244u: goto L_80A8244;
    case 0x80A8246u: goto L_80A8246;
    case 0x80A8248u: goto L_80A8248;
    case 0x80A824Au: goto L_80A824A;
    case 0x80A824Cu: goto L_80A824C;
    case 0x80A824Eu: goto L_80A824E;
    case 0x80A8250u: goto L_80A8250;
    case 0x80A8252u: goto L_80A8252;
    case 0x80A8254u: goto L_80A8254;
    case 0x80A8256u: goto L_80A8256;
    case 0x80A8258u: goto L_80A8258;
    case 0x80A825Au: goto L_80A825A;
    case 0x80A825Cu: goto L_80A825C;
    default: goto bad;
    }
L_80A8240: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8242: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8244: cyc -= 2; r14 = 0x8004248u;
L_80A8246: cyc -= 2; { u32 t = r14 + 196; r14 = 0x80A8249u; pc = t & ~1u; goto out; }
L_80A8248: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A824A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A824C: cyc -= 2; r1 = rd8(r0 + 0);
L_80A824E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8250: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8252: cyc -= 2; CMP(r0, 0x0u);
L_80A8254: cyc -= 2; if (fz) goto L_80A825C;
L_80A8256: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8258: cyc -= 2; r14 = 0x805D25Cu;
L_80A825A: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80A825Du; pc = t & ~1u; goto out; }
L_80A825C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A825Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9121(void)
{
    REGS();
    switch (pc) {
    case 0x80A8260u: goto L_80A8260;
    case 0x80A8262u: goto L_80A8262;
    case 0x80A8264u: goto L_80A8264;
    case 0x80A8266u: goto L_80A8266;
    case 0x80A8268u: goto L_80A8268;
    case 0x80A826Au: goto L_80A826A;
    case 0x80A826Cu: goto L_80A826C;
    case 0x80A826Eu: goto L_80A826E;
    case 0x80A8270u: goto L_80A8270;
    case 0x80A8272u: goto L_80A8272;
    case 0x80A8274u: goto L_80A8274;
    case 0x80A8276u: goto L_80A8276;
    case 0x80A8278u: goto L_80A8278;
    case 0x80A827Au: goto L_80A827A;
    case 0x80A827Cu: goto L_80A827C;
    case 0x80A827Eu: goto L_80A827E;
    case 0x80A8280u: goto L_80A8280;
    default: goto bad;
    }
L_80A8260: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8262: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8264: cyc -= 2; r14 = 0x8002268u;
L_80A8266: cyc -= 2; { u32 t = r14 + 1500; r14 = 0x80A8269u; pc = t & ~1u; goto out; }
L_80A8268: cyc -= 2; CMP(r0, 0x0u);
L_80A826A: cyc -= 2; if (fz) goto L_80A8270;
L_80A826C: cyc -= 2; r14 = 0x805D270u;
L_80A826E: cyc -= 2; { u32 t = r14 + 3992; r14 = 0x80A8271u; pc = t & ~1u; goto out; }
L_80A8270: cyc -= 2; r0 = 0x8128ED4u;
L_80A8272: cyc -= 2; r1 = rd8(r4 + 12);
L_80A8274: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A8276: cyc -= 2; ADDS(r1, r1, r0);
L_80A8278: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A827A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A827C: cyc -= 2; r14 = 0x8000280u;
L_80A827E: cyc -= 2; { u32 t = r14 + 3260; r14 = 0x80A8281u; pc = t & ~1u; goto out; }
L_80A8280: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8282u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9122(void)
{
    REGS();
    switch (pc) {
    case 0x80A8288u: goto L_80A8288;
    case 0x80A828Au: goto L_80A828A;
    case 0x80A828Cu: goto L_80A828C;
    case 0x80A828Eu: goto L_80A828E;
    case 0x80A8290u: goto L_80A8290;
    case 0x80A8292u: goto L_80A8292;
    case 0x80A8294u: goto L_80A8294;
    case 0x80A8296u: goto L_80A8296;
    case 0x80A8298u: goto L_80A8298;
    case 0x80A829Au: goto L_80A829A;
    case 0x80A829Cu: goto L_80A829C;
    case 0x80A829Eu: goto L_80A829E;
    case 0x80A82A0u: goto L_80A82A0;
    case 0x80A82A2u: goto L_80A82A2;
    case 0x80A82A4u: goto L_80A82A4;
    case 0x80A82A6u: goto L_80A82A6;
    case 0x80A82A8u: goto L_80A82A8;
    case 0x80A82AAu: goto L_80A82AA;
    case 0x80A82ACu: goto L_80A82AC;
    case 0x80A82AEu: goto L_80A82AE;
    case 0x80A82B0u: goto L_80A82B0;
    case 0x80A82B2u: goto L_80A82B2;
    case 0x80A82B4u: goto L_80A82B4;
    case 0x80A82B6u: goto L_80A82B6;
    case 0x80A82B8u: goto L_80A82B8;
    case 0x80A82BAu: goto L_80A82BA;
    default: goto bad;
    }
L_80A8288: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A828A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A828C: cyc -= 2; r0 = rd8(r2 + 10);
L_80A828E: cyc -= 2; CMP(r0, 0x0u);
L_80A8290: cyc -= 2; if (!fz) goto L_80A82A2;
L_80A8292: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A8294: cyc -= 2; w8(r2 + 12, r0);
L_80A8296: cyc -= 2; r1 = rd8(r2 + 21);
L_80A8298: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A829A: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A829C: cyc -= 2; r14 = 0x80042A0u;
L_80A829E: cyc -= 2; { u32 t = r14 + 88; r14 = 0x80A82A1u; pc = t & ~1u; goto out; }
L_80A82A0: cyc -= 2; goto L_80A82BA;
L_80A82A2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A82A4: cyc -= 2; w8(r2 + 12, r0);
L_80A82A6: cyc -= 2; r1 = rd8(r2 + 21);
L_80A82A8: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A82AA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A82AC: cyc -= 2; r1 |= r0; NZ(r1);
L_80A82AE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A82B0: cyc -= 2; r14 = 0x80042B4u;
L_80A82B2: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80A82B5u; pc = t & ~1u; goto out; }
L_80A82B4: cyc -= 2; r0 = 0x15Fu;
L_80A82B6: cyc -= 2; r14 = 0x80042BAu;
L_80A82B8: cyc -= 2; { u32 t = r14 + 614; r14 = 0x80A82BBu; pc = t & ~1u; goto out; }
L_80A82BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A82BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9123(void)
{
    REGS();
    switch (pc) {
    case 0x80A82C0u: goto L_80A82C0;
    case 0x80A82C2u: goto L_80A82C2;
    case 0x80A82C4u: goto L_80A82C4;
    case 0x80A82C6u: goto L_80A82C6;
    case 0x80A82C8u: goto L_80A82C8;
    case 0x80A82CAu: goto L_80A82CA;
    case 0x80A82CCu: goto L_80A82CC;
    case 0x80A82CEu: goto L_80A82CE;
    case 0x80A82D0u: goto L_80A82D0;
    case 0x80A82D2u: goto L_80A82D2;
    case 0x80A82D4u: goto L_80A82D4;
    case 0x80A82D6u: goto L_80A82D6;
    case 0x80A82D8u: goto L_80A82D8;
    case 0x80A82DAu: goto L_80A82DA;
    case 0x80A82DCu: goto L_80A82DC;
    case 0x80A82DEu: goto L_80A82DE;
    case 0x80A82E0u: goto L_80A82E0;
    case 0x80A82E2u: goto L_80A82E2;
    case 0x80A82E4u: goto L_80A82E4;
    case 0x80A82E6u: goto L_80A82E6;
    case 0x80A82E8u: goto L_80A82E8;
    case 0x80A82EAu: goto L_80A82EA;
    case 0x80A82ECu: goto L_80A82EC;
    case 0x80A82EEu: goto L_80A82EE;
    case 0x80A82F0u: goto L_80A82F0;
    case 0x80A82F2u: goto L_80A82F2;
    case 0x80A82F4u: goto L_80A82F4;
    case 0x80A82F6u: goto L_80A82F6;
    case 0x80A82F8u: goto L_80A82F8;
    case 0x80A82FAu: goto L_80A82FA;
    case 0x80A82FCu: goto L_80A82FC;
    case 0x80A82FEu: goto L_80A82FE;
    case 0x80A8300u: goto L_80A8300;
    case 0x80A8302u: goto L_80A8302;
    case 0x80A8304u: goto L_80A8304;
    case 0x80A8306u: goto L_80A8306;
    case 0x80A8308u: goto L_80A8308;
    case 0x80A830Au: goto L_80A830A;
    case 0x80A830Cu: goto L_80A830C;
    case 0x80A830Eu: goto L_80A830E;
    case 0x80A8310u: goto L_80A8310;
    case 0x80A8312u: goto L_80A8312;
    case 0x80A8314u: goto L_80A8314;
    case 0x80A8316u: goto L_80A8316;
    case 0x80A8318u: goto L_80A8318;
    case 0x80A831Au: goto L_80A831A;
    case 0x80A831Cu: goto L_80A831C;
    case 0x80A831Eu: goto L_80A831E;
    case 0x80A8320u: goto L_80A8320;
    case 0x80A8322u: goto L_80A8322;
    case 0x80A8324u: goto L_80A8324;
    case 0x80A8326u: goto L_80A8326;
    case 0x80A8328u: goto L_80A8328;
    case 0x80A832Au: goto L_80A832A;
    case 0x80A832Cu: goto L_80A832C;
    default: goto bad;
    }
L_80A82C0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A82C2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A82C4: cyc -= 2; r5 = ldr32(r4 + 80);
L_80A82C6: cyc -= 2; CMP(r5, 0x0u);
L_80A82C8: cyc -= 2; if (!fz) goto L_80A82D0;
L_80A82CA: cyc -= 2; r14 = 0x805D2CEu;
L_80A82CC: cyc -= 2; { u32 t = r14 + 3958; r14 = 0x80A82CFu; pc = t & ~1u; goto out; }
L_80A82CE: cyc -= 2; goto L_80A832C;
L_80A82D0: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A82D2: cyc -= 2; CMP(r0, 0x0u);
L_80A82D4: cyc -= 2; if (!fz) goto L_80A82DE;
L_80A82D6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A82D8: cyc -= 2; r14 = 0x805D2DCu;
L_80A82DA: cyc -= 2; { u32 t = r14 + 3944; r14 = 0x80A82DDu; pc = t & ~1u; goto out; }
L_80A82DC: cyc -= 2; goto L_80A832C;
L_80A82DE: cyc -= 2; r0 = rd8(r4 + 24);
L_80A82E0: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80A82E2: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80A82E4: cyc -= 2; CMP(r0, 0x1u);
L_80A82E6: cyc -= 2; if (!fz) goto L_80A8326;
L_80A82E8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A82EA: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A82EC: cyc -= 2; r14 = 0x806F2F0u;
L_80A82EE: cyc -= 2; { u32 t = r14 + 372; r14 = 0x80A82F1u; pc = t & ~1u; goto out; }
L_80A82F0: cyc -= 2; r0 = rd8(r5 + 21);
L_80A82F2: cyc -= 2; ADDS(r2, r0, 0x4u);
L_80A82F4: cyc -= 2; r0 = 0x18u; NZ(r0);
L_80A82F6: cyc -= 2; r2 &= r0; NZ(r2);
L_80A82F8: cyc -= 2; r0 = rd8(r4 + 14);
L_80A82FA: cyc -= 2; CMP(r0, 0x0u);
L_80A82FC: cyc -= 2; if (fz) goto L_80A8312;
L_80A82FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A8300: cyc -= 2; w8(r4 + 21, r2);
L_80A8302: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
L_80A8304: cyc -= 2; w8(r4 + 20, r1);
L_80A8306: cyc -= 2; w8(r4 + 14, r0);
L_80A8308: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A830A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A830C: cyc -= 2; r14 = 0x8003310u;
L_80A830E: cyc -= 2; { u32 t = r14 + 4072; r14 = 0x80A8311u; pc = t & ~1u; goto out; }
L_80A8310: cyc -= 2; goto L_80A8326;
L_80A8312: cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
L_80A8314: cyc -= 2; r1 = rd8(r4 + 20);
L_80A8316: cyc -= 2; CMP(r0, r1);
L_80A8318: cyc -= 2; if (fz) goto L_80A8326;
L_80A831A: cyc -= 2; w8(r4 + 21, r2);
L_80A831C: cyc -= 2; w8(r4 + 20, r0);
L_80A831E: cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A8320: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8322: cyc -= 2; r14 = 0x8003326u;
L_80A8324: cyc -= 2; { u32 t = r14 + 4050; r14 = 0x80A8327u; pc = t & ~1u; goto out; }
L_80A8326: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8328: cyc -= 2; r14 = 0x800332Cu;
L_80A832A: cyc -= 2; { u32 t = r14 + 4064; r14 = 0x80A832Du; pc = t & ~1u; goto out; }
L_80A832C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A832Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9124(void)
{
    REGS();
    switch (pc) {
    case 0x80A8330u: goto L_80A8330;
    case 0x80A8332u: goto L_80A8332;
    case 0x80A8334u: goto L_80A8334;
    case 0x80A8336u: goto L_80A8336;
    case 0x80A8338u: goto L_80A8338;
    case 0x80A833Au: goto L_80A833A;
    case 0x80A833Cu: goto L_80A833C;
    case 0x80A833Eu: goto L_80A833E;
    case 0x80A8340u: goto L_80A8340;
    case 0x80A8342u: goto L_80A8342;
    case 0x80A8344u: goto L_80A8344;
    case 0x80A8346u: goto L_80A8346;
    case 0x80A8348u: goto L_80A8348;
    case 0x80A834Au: goto L_80A834A;
    case 0x80A834Cu: goto L_80A834C;
    case 0x80A834Eu: goto L_80A834E;
    case 0x80A8350u: goto L_80A8350;
    case 0x80A8352u: goto L_80A8352;
    case 0x80A8354u: goto L_80A8354;
    case 0x80A8356u: goto L_80A8356;
    case 0x80A8358u: goto L_80A8358;
    case 0x80A835Au: goto L_80A835A;
    case 0x80A835Cu: goto L_80A835C;
    case 0x80A835Eu: goto L_80A835E;
    case 0x80A8360u: goto L_80A8360;
    case 0x80A8362u: goto L_80A8362;
    case 0x80A8364u: goto L_80A8364;
    case 0x80A8366u: goto L_80A8366;
    case 0x80A8368u: goto L_80A8368;
    case 0x80A836Au: goto L_80A836A;
    case 0x80A836Cu: goto L_80A836C;
    default: goto bad;
    }
L_80A8330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8332: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8334: cyc -= 2; r14 = 0x8003338u;
L_80A8336: cyc -= 2; { u32 t = r14 + 4052; r14 = 0x80A8339u; pc = t & ~1u; goto out; }
L_80A8338: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A833A: cyc -= 2; r14 = 0x80AE33Eu;
L_80A833C: cyc -= 2; { u32 t = r14 + 690; r14 = 0x80A833Fu; pc = t & ~1u; goto out; }
L_80A833E: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A8340: cyc -= 2; CMP(r2, 0x0u);
L_80A8342: cyc -= 2; if (fz) goto L_80A835E;
L_80A8344: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8346: cyc -= 2; r14 = 0x80A734Au;
L_80A8348: cyc -= 2; { u32 t = r14 + 862; r14 = 0x80A834Bu; pc = t & ~1u; goto out; }
L_80A834A: cyc -= 2; CMP(r0, 0x0u);
L_80A834C: cyc -= 2; if (fz) goto L_80A8356;
L_80A834E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8350: cyc -= 2; r14 = 0x805D354u;
L_80A8352: cyc -= 2; { u32 t = r14 + 3824; r14 = 0x80A8355u; pc = t & ~1u; goto out; }
L_80A8354: cyc -= 2; goto L_80A836C;
L_80A8356: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8358: cyc -= 2; r14 = 0x801635Cu;
L_80A835A: cyc -= 2; { u32 t = r14 + 1978; r14 = 0x80A835Du; pc = t & ~1u; goto out; }
L_80A835C: cyc -= 2; goto L_80A836C;
L_80A835E: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A8360: cyc -= 2; w8(r4 + 12, r0);
L_80A8362: cyc -= 2; r1 = rd8(r4 + 16);
L_80A8364: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A8366: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8368: cyc -= 2; w8(r4 + 16, r0);
L_80A836A: cyc -= 2; w16(r4 + 36, r2);
L_80A836C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A836Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9125(void)
{
    REGS();
    switch (pc) {
    case 0x80A8370u: goto L_80A8370;
    case 0x80A8372u: goto L_80A8372;
    case 0x80A8374u: goto L_80A8374;
    case 0x80A8376u: goto L_80A8376;
    case 0x80A8378u: goto L_80A8378;
    case 0x80A837Au: goto L_80A837A;
    case 0x80A837Cu: goto L_80A837C;
    case 0x80A837Eu: goto L_80A837E;
    case 0x80A8380u: goto L_80A8380;
    case 0x80A8382u: goto L_80A8382;
    case 0x80A8384u: goto L_80A8384;
    case 0x80A8386u: goto L_80A8386;
    case 0x80A8388u: goto L_80A8388;
    case 0x80A838Au: goto L_80A838A;
    case 0x80A838Cu: goto L_80A838C;
    default: goto bad;
    }
L_80A8370: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8372: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8374: cyc -= 2; r14 = 0x8003378u;
L_80A8376: cyc -= 2; { u32 t = r14 + 3988; r14 = 0x80A8379u; pc = t & ~1u; goto out; }
L_80A8378: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A837A: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A837C: cyc -= 2; r1 = rd8(r0 + 0);
L_80A837E: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8380: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8382: cyc -= 2; CMP(r0, 0x0u);
L_80A8384: cyc -= 2; if (fz) goto L_80A838C;
L_80A8386: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8388: cyc -= 2; r14 = 0x805D38Cu;
L_80A838A: cyc -= 2; { u32 t = r14 + 3768; r14 = 0x80A838Du; pc = t & ~1u; goto out; }
L_80A838C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A838Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9126(void)
{
    REGS();
    switch (pc) {
    case 0x80A8390u: goto L_80A8390;
    case 0x80A8392u: goto L_80A8392;
    case 0x80A8394u: goto L_80A8394;
    case 0x80A8396u: goto L_80A8396;
    case 0x80A8398u: goto L_80A8398;
    case 0x80A839Au: goto L_80A839A;
    case 0x80A839Cu: goto L_80A839C;
    case 0x80A839Eu: goto L_80A839E;
    case 0x80A83A0u: goto L_80A83A0;
    case 0x80A83A2u: goto L_80A83A2;
    case 0x80A83A4u: goto L_80A83A4;
    case 0x80A83A6u: goto L_80A83A6;
    case 0x80A83A8u: goto L_80A83A8;
    case 0x80A83AAu: goto L_80A83AA;
    case 0x80A83ACu: goto L_80A83AC;
    case 0x80A83AEu: goto L_80A83AE;
    case 0x80A83B0u: goto L_80A83B0;
    default: goto bad;
    }
L_80A8390: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8392: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8394: cyc -= 2; r14 = 0x8002398u;
L_80A8396: cyc -= 2; { u32 t = r14 + 1196; r14 = 0x80A8399u; pc = t & ~1u; goto out; }
L_80A8398: cyc -= 2; CMP(r0, 0x0u);
L_80A839A: cyc -= 2; if (fz) goto L_80A83A0;
L_80A839C: cyc -= 2; r14 = 0x805D3A0u;
L_80A839E: cyc -= 2; { u32 t = r14 + 3688; r14 = 0x80A83A1u; pc = t & ~1u; goto out; }
L_80A83A0: cyc -= 2; r0 = 0x8128F64u;
L_80A83A2: cyc -= 2; r1 = rd8(r4 + 12);
L_80A83A4: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A83A6: cyc -= 2; ADDS(r1, r1, r0);
L_80A83A8: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A83AA: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A83AC: cyc -= 2; r14 = 0x80003B0u;
L_80A83AE: cyc -= 2; { u32 t = r14 + 2956; r14 = 0x80A83B1u; pc = t & ~1u; goto out; }
L_80A83B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A83B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9127(void)
{
    REGS();
    switch (pc) {
    case 0x80A83B8u: goto L_80A83B8;
    case 0x80A83BAu: goto L_80A83BA;
    case 0x80A83BCu: goto L_80A83BC;
    case 0x80A83BEu: goto L_80A83BE;
    case 0x80A83C0u: goto L_80A83C0;
    case 0x80A83C2u: goto L_80A83C2;
    case 0x80A83C4u: goto L_80A83C4;
    case 0x80A83C6u: goto L_80A83C6;
    case 0x80A83C8u: goto L_80A83C8;
    case 0x80A83CAu: goto L_80A83CA;
    case 0x80A83CCu: goto L_80A83CC;
    case 0x80A83CEu: goto L_80A83CE;
    case 0x80A83D0u: goto L_80A83D0;
    case 0x80A83D2u: goto L_80A83D2;
    case 0x80A83D4u: goto L_80A83D4;
    case 0x80A83D6u: goto L_80A83D6;
    case 0x80A83D8u: goto L_80A83D8;
    case 0x80A83DAu: goto L_80A83DA;
    case 0x80A83DCu: goto L_80A83DC;
    case 0x80A83DEu: goto L_80A83DE;
    case 0x80A83E0u: goto L_80A83E0;
    case 0x80A83E2u: goto L_80A83E2;
    case 0x80A83E4u: goto L_80A83E4;
    case 0x80A83E6u: goto L_80A83E6;
    case 0x80A83E8u: goto L_80A83E8;
    case 0x80A83EAu: goto L_80A83EA;
    case 0x80A83ECu: goto L_80A83EC;
    default: goto bad;
    }
L_80A83B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A83BA: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A83BC: cyc -= 2; r0 = rd8(r2 + 10);
L_80A83BE: cyc -= 2; CMP(r0, 0x0u);
L_80A83C0: cyc -= 2; if (!fz) goto L_80A83D2;
L_80A83C2: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A83C4: cyc -= 2; w8(r2 + 12, r0);
L_80A83C6: cyc -= 2; r1 = rd8(r2 + 21);
L_80A83C8: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A83CA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A83CC: cyc -= 2; r14 = 0x80033D0u;
L_80A83CE: cyc -= 2; { u32 t = r14 + 3880; r14 = 0x80A83D1u; pc = t & ~1u; goto out; }
L_80A83D0: cyc -= 2; goto L_80A83EC;
L_80A83D2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A83D4: cyc -= 2; w8(r2 + 12, r0);
L_80A83D6: cyc -= 2; r1 = rd8(r2 + 21);
L_80A83D8: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A83DA: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A83DC: cyc -= 2; r1 |= r0; NZ(r1);
L_80A83DE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A83E0: cyc -= 2; r14 = 0x80033E4u;
L_80A83E2: cyc -= 2; { u32 t = r14 + 3860; r14 = 0x80A83E5u; pc = t & ~1u; goto out; }
L_80A83E4: cyc -= 2; r0 = 0xAFu; NZ(r0);
L_80A83E6: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A83E8: cyc -= 2; r14 = 0x80043ECu;
L_80A83EA: cyc -= 2; { u32 t = r14 + 308; r14 = 0x80A83EDu; pc = t & ~1u; goto out; }
L_80A83EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A83EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9128(void)
{
    REGS();
    switch (pc) {
    case 0x80A83F0u: goto L_80A83F0;
    case 0x80A83F2u: goto L_80A83F2;
    case 0x80A83F4u: goto L_80A83F4;
    case 0x80A83F6u: goto L_80A83F6;
    case 0x80A83F8u: goto L_80A83F8;
    case 0x80A83FAu: goto L_80A83FA;
    case 0x80A83FCu: goto L_80A83FC;
    case 0x80A83FEu: goto L_80A83FE;
    case 0x80A8400u: goto L_80A8400;
    case 0x80A8402u: goto L_80A8402;
    case 0x80A8404u: goto L_80A8404;
    case 0x80A8406u: goto L_80A8406;
    case 0x80A8408u: goto L_80A8408;
    case 0x80A840Au: goto L_80A840A;
    case 0x80A840Cu: goto L_80A840C;
    case 0x80A840Eu: goto L_80A840E;
    case 0x80A8410u: goto L_80A8410;
    case 0x80A8412u: goto L_80A8412;
    case 0x80A8414u: goto L_80A8414;
    case 0x80A8416u: goto L_80A8416;
    case 0x80A8418u: goto L_80A8418;
    case 0x80A841Au: goto L_80A841A;
    case 0x80A841Cu: goto L_80A841C;
    case 0x80A841Eu: goto L_80A841E;
    case 0x80A8420u: goto L_80A8420;
    case 0x80A8422u: goto L_80A8422;
    case 0x80A8424u: goto L_80A8424;
    case 0x80A8426u: goto L_80A8426;
    case 0x80A8428u: goto L_80A8428;
    case 0x80A842Au: goto L_80A842A;
    case 0x80A842Cu: goto L_80A842C;
    case 0x80A842Eu: goto L_80A842E;
    case 0x80A8430u: goto L_80A8430;
    case 0x80A8432u: goto L_80A8432;
    case 0x80A8434u: goto L_80A8434;
    case 0x80A8436u: goto L_80A8436;
    case 0x80A8438u: goto L_80A8438;
    case 0x80A843Au: goto L_80A843A;
    case 0x80A843Cu: goto L_80A843C;
    case 0x80A843Eu: goto L_80A843E;
    case 0x80A8440u: goto L_80A8440;
    default: goto bad;
    }
L_80A83F0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A83F2: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A83F4: cyc -= 2; r5 = ldr32(r4 + 80);
L_80A83F6: cyc -= 2; CMP(r5, 0x0u);
L_80A83F8: cyc -= 2; if (!fz) goto L_80A8400;
L_80A83FA: cyc -= 2; r14 = 0x805D3FEu;
L_80A83FC: cyc -= 2; { u32 t = r14 + 3654; r14 = 0x80A83FFu; pc = t & ~1u; goto out; }
L_80A83FE: cyc -= 2; goto L_80A8440;
L_80A8400: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A8402: cyc -= 2; CMP(r0, 0x0u);
L_80A8404: cyc -= 2; if (!fz) goto L_80A840E;
L_80A8406: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8408: cyc -= 2; r14 = 0x805D40Cu;
L_80A840A: cyc -= 2; { u32 t = r14 + 3640; r14 = 0x80A840Du; pc = t & ~1u; goto out; }
L_80A840C: cyc -= 2; goto L_80A8440;
L_80A840E: cyc -= 2; r0 = rd8(r4 + 24);
L_80A8410: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80A8412: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80A8414: cyc -= 2; CMP(r0, 0x1u);
L_80A8416: cyc -= 2; if (!fz) goto L_80A843A;
L_80A8418: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A841A: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A841C: cyc -= 2; r14 = 0x806F420u;
L_80A841E: cyc -= 2; { u32 t = r14 + 68; r14 = 0x80A8421u; pc = t & ~1u; goto out; }
L_80A8420: cyc -= 2; r0 = rd8(r4 + 14);
L_80A8422: cyc -= 2; CMP(r0, 0x0u);
L_80A8424: cyc -= 2; if (fz) goto L_80A843A;
L_80A8426: cyc -= 2; r0 = rd8(r5 + 21);
L_80A8428: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A842A: cyc -= 2; r1 &= r0; NZ(r1);
L_80A842C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A842E: cyc -= 2; w8(r4 + 21, r1);
L_80A8430: cyc -= 2; w8(r4 + 14, r0);
L_80A8432: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A8434: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8436: cyc -= 2; r14 = 0x800343Au;
L_80A8438: cyc -= 2; { u32 t = r14 + 3774; r14 = 0x80A843Bu; pc = t & ~1u; goto out; }
L_80A843A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A843C: cyc -= 2; r14 = 0x8003440u;
L_80A843E: cyc -= 2; { u32 t = r14 + 3788; r14 = 0x80A8441u; pc = t & ~1u; goto out; }
L_80A8440: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8442u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9129(void)
{
    REGS();
    switch (pc) {
    case 0x80A8444u: goto L_80A8444;
    case 0x80A8446u: goto L_80A8446;
    case 0x80A8448u: goto L_80A8448;
    case 0x80A844Au: goto L_80A844A;
    case 0x80A844Cu: goto L_80A844C;
    case 0x80A844Eu: goto L_80A844E;
    case 0x80A8450u: goto L_80A8450;
    case 0x80A8452u: goto L_80A8452;
    case 0x80A8454u: goto L_80A8454;
    case 0x80A8456u: goto L_80A8456;
    case 0x80A8458u: goto L_80A8458;
    case 0x80A845Au: goto L_80A845A;
    case 0x80A845Cu: goto L_80A845C;
    case 0x80A845Eu: goto L_80A845E;
    case 0x80A8460u: goto L_80A8460;
    case 0x80A8462u: goto L_80A8462;
    case 0x80A8464u: goto L_80A8464;
    case 0x80A8466u: goto L_80A8466;
    case 0x80A8468u: goto L_80A8468;
    case 0x80A846Au: goto L_80A846A;
    case 0x80A846Cu: goto L_80A846C;
    case 0x80A846Eu: goto L_80A846E;
    case 0x80A8470u: goto L_80A8470;
    case 0x80A8472u: goto L_80A8472;
    case 0x80A8474u: goto L_80A8474;
    case 0x80A8476u: goto L_80A8476;
    case 0x80A8478u: goto L_80A8478;
    case 0x80A847Au: goto L_80A847A;
    case 0x80A847Cu: goto L_80A847C;
    case 0x80A847Eu: goto L_80A847E;
    case 0x80A8480u: goto L_80A8480;
    default: goto bad;
    }
L_80A8444: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8446: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8448: cyc -= 2; r14 = 0x800344Cu;
L_80A844A: cyc -= 2; { u32 t = r14 + 3776; r14 = 0x80A844Du; pc = t & ~1u; goto out; }
L_80A844C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A844E: cyc -= 2; r14 = 0x80AE452u;
L_80A8450: cyc -= 2; { u32 t = r14 + 414; r14 = 0x80A8453u; pc = t & ~1u; goto out; }
L_80A8452: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A8454: cyc -= 2; CMP(r2, 0x0u);
L_80A8456: cyc -= 2; if (fz) goto L_80A8472;
L_80A8458: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A845A: cyc -= 2; r14 = 0x80A745Eu;
L_80A845C: cyc -= 2; { u32 t = r14 + 586; r14 = 0x80A845Fu; pc = t & ~1u; goto out; }
L_80A845E: cyc -= 2; CMP(r0, 0x0u);
L_80A8460: cyc -= 2; if (fz) goto L_80A846A;
L_80A8462: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8464: cyc -= 2; r14 = 0x805D468u;
L_80A8466: cyc -= 2; { u32 t = r14 + 3548; r14 = 0x80A8469u; pc = t & ~1u; goto out; }
L_80A8468: cyc -= 2; goto L_80A8480;
L_80A846A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A846C: cyc -= 2; r14 = 0x8016470u;
L_80A846E: cyc -= 2; { u32 t = r14 + 1702; r14 = 0x80A8471u; pc = t & ~1u; goto out; }
L_80A8470: cyc -= 2; goto L_80A8480;
L_80A8472: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A8474: cyc -= 2; w8(r4 + 12, r0);
L_80A8476: cyc -= 2; r1 = rd8(r4 + 16);
L_80A8478: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A847A: cyc -= 2; r0 &= r1; NZ(r0);
L_80A847C: cyc -= 2; w8(r4 + 16, r0);
L_80A847E: cyc -= 2; w16(r4 + 36, r2);
L_80A8480: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9130(void)
{
    REGS();
    switch (pc) {
    case 0x80A8484u: goto L_80A8484;
    case 0x80A8486u: goto L_80A8486;
    case 0x80A8488u: goto L_80A8488;
    case 0x80A848Au: goto L_80A848A;
    case 0x80A848Cu: goto L_80A848C;
    case 0x80A848Eu: goto L_80A848E;
    case 0x80A8490u: goto L_80A8490;
    case 0x80A8492u: goto L_80A8492;
    case 0x80A8494u: goto L_80A8494;
    case 0x80A8496u: goto L_80A8496;
    case 0x80A8498u: goto L_80A8498;
    case 0x80A849Au: goto L_80A849A;
    case 0x80A849Cu: goto L_80A849C;
    case 0x80A849Eu: goto L_80A849E;
    case 0x80A84A0u: goto L_80A84A0;
    default: goto bad;
    }
L_80A8484: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A8486: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8488: cyc -= 2; r14 = 0x800348Cu;
L_80A848A: cyc -= 2; { u32 t = r14 + 3712; r14 = 0x80A848Du; pc = t & ~1u; goto out; }
L_80A848C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A848E: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A8490: cyc -= 2; r1 = rd8(r0 + 0);
L_80A8492: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A8494: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8496: cyc -= 2; CMP(r0, 0x0u);
L_80A8498: cyc -= 2; if (fz) goto L_80A84A0;
L_80A849A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A849C: cyc -= 2; r14 = 0x805D4A0u;
L_80A849E: cyc -= 2; { u32 t = r14 + 3492; r14 = 0x80A84A1u; pc = t & ~1u; goto out; }
L_80A84A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A84A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9131(void)
{
    REGS();
    switch (pc) {
    case 0x80A84A4u: goto L_80A84A4;
    case 0x80A84A6u: goto L_80A84A6;
    case 0x80A84A8u: goto L_80A84A8;
    case 0x80A84AAu: goto L_80A84AA;
    case 0x80A84ACu: goto L_80A84AC;
    case 0x80A84AEu: goto L_80A84AE;
    case 0x80A84B0u: goto L_80A84B0;
    case 0x80A84B2u: goto L_80A84B2;
    case 0x80A84B4u: goto L_80A84B4;
    case 0x80A84B6u: goto L_80A84B6;
    case 0x80A84B8u: goto L_80A84B8;
    case 0x80A84BAu: goto L_80A84BA;
    case 0x80A84BCu: goto L_80A84BC;
    case 0x80A84BEu: goto L_80A84BE;
    case 0x80A84C0u: goto L_80A84C0;
    case 0x80A84C2u: goto L_80A84C2;
    case 0x80A84C4u: goto L_80A84C4;
    default: goto bad;
    }
L_80A84A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A84A6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A84A8: cyc -= 2; r14 = 0x80024ACu;
L_80A84AA: cyc -= 2; { u32 t = r14 + 920; r14 = 0x80A84ADu; pc = t & ~1u; goto out; }
L_80A84AC: cyc -= 2; CMP(r0, 0x0u);
L_80A84AE: cyc -= 2; if (fz) goto L_80A84B4;
L_80A84B0: cyc -= 2; r14 = 0x805D4B4u;
L_80A84B2: cyc -= 2; { u32 t = r14 + 3412; r14 = 0x80A84B5u; pc = t & ~1u; goto out; }
L_80A84B4: cyc -= 2; r0 = 0x8128FF0u;
L_80A84B6: cyc -= 2; r1 = rd8(r4 + 12);
L_80A84B8: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A84BA: cyc -= 2; ADDS(r1, r1, r0);
L_80A84BC: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A84BE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A84C0: cyc -= 2; r14 = 0x80004C4u;
L_80A84C2: cyc -= 2; { u32 t = r14 + 2680; r14 = 0x80A84C5u; pc = t & ~1u; goto out; }
L_80A84C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A84C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9132(void)
{
    REGS();
    switch (pc) {
    case 0x80A84CCu: goto L_80A84CC;
    case 0x80A84CEu: goto L_80A84CE;
    case 0x80A84D0u: goto L_80A84D0;
    case 0x80A84D2u: goto L_80A84D2;
    case 0x80A84D4u: goto L_80A84D4;
    case 0x80A84D6u: goto L_80A84D6;
    case 0x80A84D8u: goto L_80A84D8;
    case 0x80A84DAu: goto L_80A84DA;
    case 0x80A84DCu: goto L_80A84DC;
    case 0x80A84DEu: goto L_80A84DE;
    case 0x80A84E0u: goto L_80A84E0;
    case 0x80A84E2u: goto L_80A84E2;
    case 0x80A84E4u: goto L_80A84E4;
    case 0x80A84E6u: goto L_80A84E6;
    case 0x80A84E8u: goto L_80A84E8;
    case 0x80A84EAu: goto L_80A84EA;
    case 0x80A84ECu: goto L_80A84EC;
    case 0x80A84EEu: goto L_80A84EE;
    case 0x80A84F0u: goto L_80A84F0;
    case 0x80A84F2u: goto L_80A84F2;
    case 0x80A84F4u: goto L_80A84F4;
    case 0x80A84F6u: goto L_80A84F6;
    case 0x80A84F8u: goto L_80A84F8;
    case 0x80A84FAu: goto L_80A84FA;
    case 0x80A84FCu: goto L_80A84FC;
    case 0x80A84FEu: goto L_80A84FE;
    case 0x80A8500u: goto L_80A8500;
    default: goto bad;
    }
L_80A84CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80A84CE: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A84D0: cyc -= 2; r0 = rd8(r2 + 10);
L_80A84D2: cyc -= 2; CMP(r0, 0x0u);
L_80A84D4: cyc -= 2; if (!fz) goto L_80A84E6;
L_80A84D6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80A84D8: cyc -= 2; w8(r2 + 12, r0);
L_80A84DA: cyc -= 2; r1 = rd8(r2 + 21);
L_80A84DC: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A84DE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A84E0: cyc -= 2; r14 = 0x80034E4u;
L_80A84E2: cyc -= 2; { u32 t = r14 + 3604; r14 = 0x80A84E5u; pc = t & ~1u; goto out; }
L_80A84E4: cyc -= 2; goto L_80A8500;
L_80A84E6: cyc -= 2; r0 = 0x2u; NZ(r0);
L_80A84E8: cyc -= 2; w8(r2 + 12, r0);
L_80A84EA: cyc -= 2; r1 = rd8(r2 + 21);
L_80A84EC: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A84EE: cyc -= 2; r0 = 0x4u; NZ(r0);
L_80A84F0: cyc -= 2; r1 |= r0; NZ(r1);
L_80A84F2: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A84F4: cyc -= 2; r14 = 0x80034F8u;
L_80A84F6: cyc -= 2; { u32 t = r14 + 3584; r14 = 0x80A84F9u; pc = t & ~1u; goto out; }
L_80A84F8: cyc -= 2; r0 = 0xB0u; NZ(r0);
L_80A84FA: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80A84FC: cyc -= 2; r14 = 0x8004500u;
L_80A84FE: cyc -= 2; { u32 t = r14 + 32; r14 = 0x80A8501u; pc = t & ~1u; goto out; }
L_80A8500: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8502u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9133(void)
{
    REGS();
    switch (pc) {
    case 0x80A8504u: goto L_80A8504;
    case 0x80A8506u: goto L_80A8506;
    case 0x80A8508u: goto L_80A8508;
    case 0x80A850Au: goto L_80A850A;
    case 0x80A850Cu: goto L_80A850C;
    case 0x80A850Eu: goto L_80A850E;
    case 0x80A8510u: goto L_80A8510;
    case 0x80A8512u: goto L_80A8512;
    case 0x80A8514u: goto L_80A8514;
    case 0x80A8516u: goto L_80A8516;
    case 0x80A8518u: goto L_80A8518;
    case 0x80A851Au: goto L_80A851A;
    case 0x80A851Cu: goto L_80A851C;
    case 0x80A851Eu: goto L_80A851E;
    case 0x80A8520u: goto L_80A8520;
    case 0x80A8522u: goto L_80A8522;
    case 0x80A8524u: goto L_80A8524;
    case 0x80A8526u: goto L_80A8526;
    case 0x80A8528u: goto L_80A8528;
    case 0x80A852Au: goto L_80A852A;
    case 0x80A852Cu: goto L_80A852C;
    case 0x80A852Eu: goto L_80A852E;
    case 0x80A8530u: goto L_80A8530;
    case 0x80A8532u: goto L_80A8532;
    case 0x80A8534u: goto L_80A8534;
    case 0x80A8536u: goto L_80A8536;
    case 0x80A8538u: goto L_80A8538;
    case 0x80A853Au: goto L_80A853A;
    case 0x80A853Cu: goto L_80A853C;
    case 0x80A853Eu: goto L_80A853E;
    case 0x80A8540u: goto L_80A8540;
    case 0x80A8542u: goto L_80A8542;
    case 0x80A8544u: goto L_80A8544;
    case 0x80A8546u: goto L_80A8546;
    case 0x80A8548u: goto L_80A8548;
    case 0x80A854Au: goto L_80A854A;
    case 0x80A854Cu: goto L_80A854C;
    case 0x80A854Eu: goto L_80A854E;
    case 0x80A8550u: goto L_80A8550;
    case 0x80A8552u: goto L_80A8552;
    case 0x80A8554u: goto L_80A8554;
    default: goto bad;
    }
L_80A8504: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A8506: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A8508: cyc -= 2; r5 = ldr32(r4 + 80);
L_80A850A: cyc -= 2; CMP(r5, 0x0u);
L_80A850C: cyc -= 2; if (!fz) goto L_80A8514;
L_80A850E: cyc -= 2; r14 = 0x805D512u;
L_80A8510: cyc -= 2; { u32 t = r14 + 3378; r14 = 0x80A8513u; pc = t & ~1u; goto out; }
L_80A8512: cyc -= 2; goto L_80A8554;
L_80A8514: cyc -= 2; r0 = ldr32(r5 + 4);
L_80A8516: cyc -= 2; CMP(r0, 0x0u);
L_80A8518: cyc -= 2; if (!fz) goto L_80A8522;
L_80A851A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A851C: cyc -= 2; r14 = 0x805D520u;
L_80A851E: cyc -= 2; { u32 t = r14 + 3364; r14 = 0x80A8521u; pc = t & ~1u; goto out; }
L_80A8520: cyc -= 2; goto L_80A8554;
L_80A8522: cyc -= 2; r0 = rd8(r4 + 24);
L_80A8524: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
L_80A8526: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
L_80A8528: cyc -= 2; CMP(r0, 0x1u);
L_80A852A: cyc -= 2; if (!fz) goto L_80A854E;
L_80A852C: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A852E: cyc -= 2; ADDS(r1, r4, 0x0u);
L_80A8530: cyc -= 2; r14 = 0x806E534u;
L_80A8532: cyc -= 2; { u32 t = r14 + 3888; r14 = 0x80A8535u; pc = t & ~1u; goto out; }
L_80A8534: cyc -= 2; r0 = rd8(r4 + 14);
L_80A8536: cyc -= 2; CMP(r0, 0x0u);
L_80A8538: cyc -= 2; if (fz) goto L_80A854E;
L_80A853A: cyc -= 2; r0 = rd8(r5 + 21);
L_80A853C: cyc -= 2; r1 = 0x18u; NZ(r1);
L_80A853E: cyc -= 2; r1 &= r0; NZ(r1);
L_80A8540: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80A8542: cyc -= 2; w8(r4 + 21, r1);
L_80A8544: cyc -= 2; w8(r4 + 14, r0);
L_80A8546: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
L_80A8548: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A854A: cyc -= 2; r14 = 0x800354Eu;
L_80A854C: cyc -= 2; { u32 t = r14 + 3498; r14 = 0x80A854Fu; pc = t & ~1u; goto out; }
L_80A854E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8550: cyc -= 2; r14 = 0x8003554u;
L_80A8552: cyc -= 2; { u32 t = r14 + 3512; r14 = 0x80A8555u; pc = t & ~1u; goto out; }
L_80A8554: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8556u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9134(void)
{
    REGS();
    switch (pc) {
    case 0x80A8558u: goto L_80A8558;
    case 0x80A855Au: goto L_80A855A;
    case 0x80A855Cu: goto L_80A855C;
    case 0x80A855Eu: goto L_80A855E;
    case 0x80A8560u: goto L_80A8560;
    case 0x80A8562u: goto L_80A8562;
    case 0x80A8564u: goto L_80A8564;
    case 0x80A8566u: goto L_80A8566;
    case 0x80A8568u: goto L_80A8568;
    case 0x80A856Au: goto L_80A856A;
    case 0x80A856Cu: goto L_80A856C;
    case 0x80A856Eu: goto L_80A856E;
    case 0x80A8570u: goto L_80A8570;
    case 0x80A8572u: goto L_80A8572;
    case 0x80A8574u: goto L_80A8574;
    case 0x80A8576u: goto L_80A8576;
    case 0x80A8578u: goto L_80A8578;
    case 0x80A857Au: goto L_80A857A;
    case 0x80A857Cu: goto L_80A857C;
    case 0x80A857Eu: goto L_80A857E;
    case 0x80A8580u: goto L_80A8580;
    case 0x80A8582u: goto L_80A8582;
    case 0x80A8584u: goto L_80A8584;
    case 0x80A8586u: goto L_80A8586;
    case 0x80A8588u: goto L_80A8588;
    case 0x80A858Au: goto L_80A858A;
    case 0x80A858Cu: goto L_80A858C;
    case 0x80A858Eu: goto L_80A858E;
    case 0x80A8590u: goto L_80A8590;
    case 0x80A8592u: goto L_80A8592;
    case 0x80A8594u: goto L_80A8594;
    default: goto bad;
    }
L_80A8558: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A855A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A855C: cyc -= 2; r14 = 0x8003560u;
L_80A855E: cyc -= 2; { u32 t = r14 + 3500; r14 = 0x80A8561u; pc = t & ~1u; goto out; }
L_80A8560: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8562: cyc -= 2; r14 = 0x80AE566u;
L_80A8564: cyc -= 2; { u32 t = r14 + 138; r14 = 0x80A8567u; pc = t & ~1u; goto out; }
L_80A8566: cyc -= 2; ADDS(r2, r0, 0x0u);
L_80A8568: cyc -= 2; CMP(r2, 0x0u);
L_80A856A: cyc -= 2; if (fz) goto L_80A8586;
L_80A856C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A856E: cyc -= 2; r14 = 0x80A7572u;
L_80A8570: cyc -= 2; { u32 t = r14 + 310; r14 = 0x80A8573u; pc = t & ~1u; goto out; }
L_80A8572: cyc -= 2; CMP(r0, 0x0u);
L_80A8574: cyc -= 2; if (fz) goto L_80A857E;
L_80A8576: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8578: cyc -= 2; r14 = 0x805D57Cu;
L_80A857A: cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80A857Du; pc = t & ~1u; goto out; }
L_80A857C: cyc -= 2; goto L_80A8594;
L_80A857E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8580: cyc -= 2; r14 = 0x8016584u;
L_80A8582: cyc -= 2; { u32 t = r14 + 1426; r14 = 0x80A8585u; pc = t & ~1u; goto out; }
L_80A8584: cyc -= 2; goto L_80A8594;
L_80A8586: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A8588: cyc -= 2; w8(r4 + 12, r0);
L_80A858A: cyc -= 2; r1 = rd8(r4 + 16);
L_80A858C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
L_80A858E: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8590: cyc -= 2; w8(r4 + 16, r0);
L_80A8592: cyc -= 2; w16(r4 + 36, r2);
L_80A8594: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A8596u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9135(void)
{
    REGS();
    switch (pc) {
    case 0x80A8598u: goto L_80A8598;
    case 0x80A859Au: goto L_80A859A;
    case 0x80A859Cu: goto L_80A859C;
    case 0x80A859Eu: goto L_80A859E;
    case 0x80A85A0u: goto L_80A85A0;
    case 0x80A85A2u: goto L_80A85A2;
    case 0x80A85A4u: goto L_80A85A4;
    case 0x80A85A6u: goto L_80A85A6;
    case 0x80A85A8u: goto L_80A85A8;
    case 0x80A85AAu: goto L_80A85AA;
    case 0x80A85ACu: goto L_80A85AC;
    case 0x80A85AEu: goto L_80A85AE;
    case 0x80A85B0u: goto L_80A85B0;
    case 0x80A85B2u: goto L_80A85B2;
    case 0x80A85B4u: goto L_80A85B4;
    default: goto bad;
    }
L_80A8598: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A859A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A859C: cyc -= 2; r14 = 0x80035A0u;
L_80A859E: cyc -= 2; { u32 t = r14 + 3436; r14 = 0x80A85A1u; pc = t & ~1u; goto out; }
L_80A85A0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A85A2: cyc -= 2; ADDS(r0, r0, 0x5Au);
L_80A85A4: cyc -= 2; r1 = rd8(r0 + 0);
L_80A85A6: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A85A8: cyc -= 2; r0 &= r1; NZ(r0);
L_80A85AA: cyc -= 2; CMP(r0, 0x0u);
L_80A85AC: cyc -= 2; if (fz) goto L_80A85B4;
L_80A85AE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A85B0: cyc -= 2; r14 = 0x805D5B4u;
L_80A85B2: cyc -= 2; { u32 t = r14 + 3216; r14 = 0x80A85B5u; pc = t & ~1u; goto out; }
L_80A85B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A85B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9136(void)
{
    REGS();
    switch (pc) {
    case 0x80A85B8u: goto L_80A85B8;
    case 0x80A85BAu: goto L_80A85BA;
    case 0x80A85BCu: goto L_80A85BC;
    case 0x80A85BEu: goto L_80A85BE;
    case 0x80A85C0u: goto L_80A85C0;
    case 0x80A85C2u: goto L_80A85C2;
    case 0x80A85C4u: goto L_80A85C4;
    case 0x80A85C6u: goto L_80A85C6;
    case 0x80A85C8u: goto L_80A85C8;
    case 0x80A85CAu: goto L_80A85CA;
    case 0x80A85CCu: goto L_80A85CC;
    case 0x80A85CEu: goto L_80A85CE;
    default: goto bad;
    }
L_80A85B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_80A85BA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80A85BC: cyc -= 2; r4 = 0x812908Cu;
L_80A85BE: cyc -= 2; r14 = 0x80025C2u;
L_80A85C0: cyc -= 2; { u32 t = r14 + 642; r14 = 0x80A85C3u; pc = t & ~1u; goto out; }
L_80A85C2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80A85C4: cyc -= 2; ADDS(r0, r0, r4);
L_80A85C6: cyc -= 2; r1 = ldr32(r0 + 0);
L_80A85C8: cyc -= 2; ADDS(r0, r5, 0x0u);
L_80A85CA: cyc -= 2; r14 = 0x80005CEu;
L_80A85CC: cyc -= 2; { u32 t = r14 + 2414; r14 = 0x80A85CFu; pc = t & ~1u; goto out; }
L_80A85CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A85D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void rec_9137(void)
{
    REGS();
    switch (pc) {
    case 0x80A85D4u: goto L_80A85D4;
    case 0x80A85D6u: goto L_80A85D6;
    case 0x80A85D8u: goto L_80A85D8;
    case 0x80A85DAu: goto L_80A85DA;
    case 0x80A85DCu: goto L_80A85DC;
    case 0x80A85DEu: goto L_80A85DE;
    case 0x80A85E0u: goto L_80A85E0;
    case 0x80A85E2u: goto L_80A85E2;
    case 0x80A85E4u: goto L_80A85E4;
    case 0x80A85E6u: goto L_80A85E6;
    case 0x80A85E8u: goto L_80A85E8;
    case 0x80A85EAu: goto L_80A85EA;
    case 0x80A85ECu: goto L_80A85EC;
    case 0x80A85EEu: goto L_80A85EE;
    case 0x80A85F0u: goto L_80A85F0;
    case 0x80A85F2u: goto L_80A85F2;
    case 0x80A85F4u: goto L_80A85F4;
    case 0x80A85F6u: goto L_80A85F6;
    case 0x80A85F8u: goto L_80A85F8;
    case 0x80A85FAu: goto L_80A85FA;
    case 0x80A85FCu: goto L_80A85FC;
    case 0x80A85FEu: goto L_80A85FE;
    case 0x80A8600u: goto L_80A8600;
    case 0x80A8602u: goto L_80A8602;
    case 0x80A8604u: goto L_80A8604;
    case 0x80A8606u: goto L_80A8606;
    case 0x80A8608u: goto L_80A8608;
    case 0x80A860Au: goto L_80A860A;
    case 0x80A860Cu: goto L_80A860C;
    case 0x80A860Eu: goto L_80A860E;
    case 0x80A8610u: goto L_80A8610;
    case 0x80A8612u: goto L_80A8612;
    case 0x80A8614u: goto L_80A8614;
    case 0x80A8616u: goto L_80A8616;
    case 0x80A8618u: goto L_80A8618;
    case 0x80A861Au: goto L_80A861A;
    default: goto bad;
    }
L_80A85D4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80A85D6: cyc -= 2; ADDS(r4, r0, 0x0u);
L_80A85D8: cyc -= 2; r0 = rd8(r4 + 10);
L_80A85DA: cyc -= 2; CMP(r0, 0x3u);
L_80A85DC: cyc -= 2; if (fz) goto L_80A860A;
L_80A85DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A85E0: cyc -= 2; ADDS(r0, r0, 0x41u);
L_80A85E2: cyc -= 2; r1 = rd8(r0 + 0);
L_80A85E4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_80A85E6: cyc -= 2; r0 &= r1; NZ(r0);
L_80A85E8: cyc -= 2; CMP(r0, 0x0u);
L_80A85EA: cyc -= 2; if (fz) goto L_80A860A;
L_80A85EC: cyc -= 2; r2 = 0x7Fu; NZ(r2);
L_80A85EE: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A85F0: cyc -= 2; r0 &= r1; NZ(r0);
L_80A85F2: cyc -= 2; CMP(r0, 0x1Eu);
L_80A85F4: cyc -= 2; if (fz) goto L_80A860A;
L_80A85F6: cyc -= 2; r0 = 0x3u; NZ(r0);
L_80A85F8: cyc -= 2; w8(r4 + 12, r0);
L_80A85FA: cyc -= 2; r1 = rd8(r4 + 16);
L_80A85FC: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80A85FE: cyc -= 2; r0 &= r1; NZ(r0);
L_80A8600: cyc -= 2; w8(r4 + 16, r0);
L_80A8602: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8604: cyc -= 2; r1 = 0x53u; NZ(r1);
L_80A8606: cyc -= 2; r14 = 0x800360Au;
L_80A8608: cyc -= 2; { u32 t = r14 + 3310; r14 = 0x80A860Bu; pc = t & ~1u; goto out; }
L_80A860A: cyc -= 2; r0 = 0x81290A0u;
L_80A860C: cyc -= 2; r1 = rd8(r4 + 12);
L_80A860E: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_80A8610: cyc -= 2; ADDS(r1, r1, r0);
L_80A8612: cyc -= 2; r1 = ldr32(r1 + 0);
L_80A8614: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80A8616: cyc -= 2; r14 = 0x800061Au;
L_80A8618: cyc -= 2; { u32 t = r14 + 2338; r14 = 0x80A861Bu; pc = t & ~1u; goto out; }
L_80A861A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80A861Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

