#include "rec.h"

void eu_rec_7508(void)
{
    REGS();
    switch (pc) {
    case 0x808B77Cu: goto L_808B77C;
    case 0x808B78Cu: goto L_808B78C;
    default: goto bad;
    }
L_808B77C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120BD0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800078Cu;
cyc -= 2; { u32 t = r14 + 1968; r14 = 0x808B78Du; pc = t & ~1u; goto out; }
L_808B78C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B78Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7509(void)
{
    REGS();
    switch (pc) {
    case 0x808B794u: goto L_808B794;
    case 0x808B7CAu: goto L_808B7CA;
    case 0x808B7E4u: goto L_808B7E4;
    case 0x808B7FAu: goto L_808B7FA;
    case 0x808B808u: goto L_808B808;
    default: goto bad;
    }
L_808B794: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807B7CAu;
cyc -= 2; { u32 t = r14 + 3626; r14 = 0x808B7CBu; pc = t & ~1u; goto out; }
L_808B7CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B7E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B7F0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80037E4u;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x808B7E5u; pc = t & ~1u; goto out; }
L_808B7E4: cyc -= 2; goto L_808B808;
L_808B7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B7FC;
L_808B7F0: cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80037FAu;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x808B7FBu; pc = t & ~1u; goto out; }
L_808B7FA: cyc -= 2; goto L_808B808;
L_808B7FC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003808u;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x808B809u; pc = t & ~1u; goto out; }
L_808B808: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B80Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7510(void)
{
    REGS();
    switch (pc) {
    case 0x808B80Cu: goto L_808B80C;
    case 0x808B814u: goto L_808B814;
    case 0x808B824u: goto L_808B824;
    case 0x808B834u: goto L_808B834;
    case 0x808B83Cu: goto L_808B83C;
    case 0x808B844u: goto L_808B844;
    case 0x808B84Cu: goto L_808B84C;
    default: goto bad;
    }
L_808B80C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808B814u;
cyc -= 2; { u32 t = r14 + 524; r14 = 0x808B815u; pc = t & ~1u; goto out; }
L_808B814: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B844;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808B824u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x808B825u; pc = t & ~1u; goto out; }
L_808B824: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B836;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807B834u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x808B835u; pc = t & ~1u; goto out; }
L_808B834: cyc -= 2; goto L_808B83C;
L_808B836: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807B83Cu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x808B83Du; pc = t & ~1u; goto out; }
L_808B83C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808B844u;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x808B845u; pc = t & ~1u; goto out; }
L_808B844: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808B84Cu;
cyc -= 2; { u32 t = r14 + 200; r14 = 0x808B84Du; pc = t & ~1u; goto out; }
L_808B84C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B84Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7511(void)
{
    REGS();
    switch (pc) {
    case 0x808B850u: goto L_808B850;
    case 0x808B85Cu: goto L_808B85C;
    case 0x808B862u: goto L_808B862;
    case 0x808B86Cu: goto L_808B86C;
    case 0x808B870u: goto L_808B870;
    case 0x808B872u: goto L_808B872;
    case 0x808B87Au: goto L_808B87A;
    case 0x808B886u: goto L_808B886;
    default: goto bad;
    }
L_808B850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x800385Cu;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x808B85Du; pc = t & ~1u; goto out; }
L_808B85C: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808B88Cu; goto out; }
L_808B862: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808B86C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B872;
cyc -= 2; { pc = 0x808B8CEu; goto out; }
L_808B86C: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808B8A8u; goto out; }
L_808B870: cyc -= 2; { pc = 0x808B8CEu; goto out; }
L_808B872: cyc -= 2; r1 = ldr32(r4 + 32);
cyc -= 2; r0 = 0x17FFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808B8CEu; goto out; }
L_808B87A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003886u;
cyc -= 2; { u32 t = r14 + 2750; r14 = 0x808B887u; pc = t & ~1u; goto out; }
L_808B886: cyc -= 2; { pc = 0x808B8CEu; goto out; }
    pc = 0x808B888u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7512(void)
{
    REGS();
    switch (pc) {
    case 0x808B88Cu: goto L_808B88C;
    case 0x808B892u: goto L_808B892;
    case 0x808B8A8u: goto L_808B8A8;
    case 0x808B8AEu: goto L_808B8AE;
    case 0x808B8C6u: goto L_808B8C6;
    case 0x808B8CEu: goto L_808B8CE;
    default: goto bad;
    }
L_808B88C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003892u;
cyc -= 2; { u32 t = r14 + 2750; r14 = 0x808B893u; pc = t & ~1u; goto out; }
L_808B892: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B8CE;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; goto L_808B8CE;
L_808B8A8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038AEu;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x808B8AFu; pc = t & ~1u; goto out; }
L_808B8AE: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808B8CE;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80038C6u;
cyc -= 2; { u32 t = r14 + 2686; r14 = 0x808B8C7u; pc = t & ~1u; goto out; }
L_808B8C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x808B8CEu;
cyc -= 2; { u32 t = r14 + 370; r14 = 0x808B8CFu; pc = t & ~1u; goto out; }
L_808B8CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B8D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7513(void)
{
    REGS();
    switch (pc) {
    case 0x808B8D0u: goto L_808B8D0;
    case 0x808B8D8u: goto L_808B8D8;
    case 0x808B8E8u: goto L_808B8E8;
    case 0x808B8F8u: goto L_808B8F8;
    case 0x808B900u: goto L_808B900;
    case 0x808B908u: goto L_808B908;
    case 0x808B910u: goto L_808B910;
    default: goto bad;
    }
L_808B8D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808B8D8u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x808B8D9u; pc = t & ~1u; goto out; }
L_808B8D8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B908;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808B8E8u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x808B8E9u; pc = t & ~1u; goto out; }
L_808B8E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B8FA;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807B8F8u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x808B8F9u; pc = t & ~1u; goto out; }
L_808B8F8: cyc -= 2; goto L_808B900;
L_808B8FA: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807B900u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x808B901u; pc = t & ~1u; goto out; }
L_808B900: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808B908u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x808B909u; pc = t & ~1u; goto out; }
L_808B908: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x808B910u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x808B911u; pc = t & ~1u; goto out; }
L_808B910: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B912u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7514(void)
{
    REGS();
    switch (pc) {
    case 0x808B914u: goto L_808B914;
    case 0x808B92Eu: goto L_808B92E;
    case 0x808B932u: goto L_808B932;
    case 0x808B94Eu: goto L_808B94E;
    case 0x808B95Au: goto L_808B95A;
    case 0x808B960u: goto L_808B960;
    default: goto bad;
    }
L_808B914: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, 0x18u);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x806E92Eu;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x808B92Fu; pc = t & ~1u; goto out; }
L_808B92E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808B99Eu; goto out; }
L_808B932: cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; r6 = 0x2u; NZ(r6);
cyc -= 2; w8(r2 + 22, r6);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_808B948;
cyc -= 2; r0 = 0x2u; NZ(r0);
L_808B948: cyc -= 2; w8(r2 + 23, r0);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz) { pc = 0x808B99Eu; goto out; }
L_808B94E: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808B96Cu; goto out; }
L_808B95A: cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808B96Cu; goto out; }
L_808B960: cyc -= 2; w8(r2 + 24, r6);
cyc -= 2; { pc = 0x808B97Au; goto out; }
    pc = 0x808B964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7515(void)
{
    REGS();
    switch (pc) {
    case 0x808B96Cu: goto L_808B96C;
    case 0x808B970u: goto L_808B970;
    case 0x808B97Au: goto L_808B97A;
    case 0x808B98Cu: goto L_808B98C;
    case 0x808B99Eu: goto L_808B99E;
    default: goto bad;
    }
L_808B96C: cyc -= 2; r14 = 0x8056970u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x808B971u; pc = t & ~1u; goto out; }
L_808B970: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B97A;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
L_808B97A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x805698Cu;
cyc -= 2; { u32 t = r14 + 2440; r14 = 0x808B98Du; pc = t & ~1u; goto out; }
L_808B98C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808B99E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xA9u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A299Eu;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x808B99Fu; pc = t & ~1u; goto out; }
L_808B99E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808B9A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7516(void)
{
    REGS();
    switch (pc) {
    case 0x808B9A4u: goto L_808B9A4;
    case 0x808B9B0u: goto L_808B9B0;
    case 0x808B9B6u: goto L_808B9B6;
    case 0x808B9C0u: goto L_808B9C0;
    case 0x808B9C4u: goto L_808B9C4;
    case 0x808B9C6u: goto L_808B9C6;
    case 0x808B9CEu: goto L_808B9CE;
    case 0x808B9DAu: goto L_808B9DA;
    default: goto bad;
    }
L_808B9A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x80039B0u;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x808B9B1u; pc = t & ~1u; goto out; }
L_808B9B0: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808B9E0u; goto out; }
L_808B9B6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808B9C0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808B9C6;
cyc -= 2; { pc = 0x808BA1Eu; goto out; }
L_808B9C0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808B9FCu; goto out; }
L_808B9C4: cyc -= 2; { pc = 0x808BA1Eu; goto out; }
L_808B9C6: cyc -= 2; r1 = ldr32(r4 + 32);
cyc -= 2; r0 = 0x17FFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808BA1Eu; goto out; }
L_808B9CE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80039DAu;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x808B9DBu; pc = t & ~1u; goto out; }
L_808B9DA: cyc -= 2; { pc = 0x808BA1Eu; goto out; }
    pc = 0x808B9DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7517(void)
{
    REGS();
    switch (pc) {
    case 0x808B9E0u: goto L_808B9E0;
    case 0x808B9E6u: goto L_808B9E6;
    case 0x808B9FCu: goto L_808B9FC;
    case 0x808BA02u: goto L_808BA02;
    case 0x808BA16u: goto L_808BA16;
    case 0x808BA1Eu: goto L_808BA1E;
    default: goto bad;
    }
L_808B9E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039E6u;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x808B9E7u; pc = t & ~1u; goto out; }
L_808B9E6: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808BA1E;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; goto L_808BA1E;
L_808B9FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A02u;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x808BA03u; pc = t & ~1u; goto out; }
L_808BA02: cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808BA1E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003A16u;
cyc -= 2; { u32 t = r14 + 2350; r14 = 0x808BA17u; pc = t & ~1u; goto out; }
L_808BA16: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x808BA1Eu;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x808BA1Fu; pc = t & ~1u; goto out; }
L_808BA1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BA20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7518(void)
{
    REGS();
    switch (pc) {
    case 0x808BA20u: goto L_808BA20;
    default: goto bad;
    }
L_808BA20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x9Du);
cyc -= 2; if (!fz) goto L_808BA2E;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_808BA2E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BA32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7519(void)
{
    REGS();
    switch (pc) {
    case 0x808BA34u: goto L_808BA34;
    case 0x808BA40u: goto L_808BA40;
    case 0x808BA68u: goto L_808BA68;
    case 0x808BA76u: goto L_808BA76;
    case 0x808BA80u: goto L_808BA80;
    case 0x808BA8Cu: goto L_808BA8C;
    case 0x808BA98u: goto L_808BA98;
    default: goto bad;
    }
L_808BA34: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v << 10; NZ(r1); }
cyc -= 2; w32(r0 + 32, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_808BA40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r5 &= r3; NZ(r5);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808BAB0u; goto out; }
L_808BA68: cyc -= 2; r0 = 0x4092u;
cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFA76u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x808BA77u; pc = t & ~1u; goto out; }
L_808BA76: cyc -= 2; r0 = 0x4093u;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFA80u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x808BA81u; pc = t & ~1u; goto out; }
L_808BA80: cyc -= 2; r0 = 0x4094u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFA8Cu;
cyc -= 2; { u32 t = r14 + 1818; r14 = 0x808BA8Du; pc = t & ~1u; goto out; }
L_808BA8C: cyc -= 2; r0 = 0x4095u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFA98u;
cyc -= 2; { u32 t = r14 + 1806; r14 = 0x808BA99u; pc = t & ~1u; goto out; }
L_808BA98: cyc -= 2; { pc = 0x808BAD8u; goto out; }
    pc = 0x808BA9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7520(void)
{
    REGS();
    switch (pc) {
    case 0x808BAB0u: goto L_808BAB0;
    case 0x808BABCu: goto L_808BABC;
    case 0x808BAC4u: goto L_808BAC4;
    case 0x808BACEu: goto L_808BACE;
    case 0x808BAD8u: goto L_808BAD8;
    default: goto bad;
    }
L_808BAB0: cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AABCu;
cyc -= 2; { u32 t = r14 + 2548; r14 = 0x808BABDu; pc = t & ~1u; goto out; }
L_808BABC: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807AAC4u;
cyc -= 2; { u32 t = r14 + 2540; r14 = 0x808BAC5u; pc = t & ~1u; goto out; }
L_808BAC4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AACEu;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x808BACFu; pc = t & ~1u; goto out; }
L_808BACE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807AAD8u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x808BAD9u; pc = t & ~1u; goto out; }
L_808BAD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7521(void)
{
    REGS();
    switch (pc) {
    case 0x808BADCu: goto L_808BADC;
    case 0x808BAECu: goto L_808BAEC;
    default: goto bad;
    }
L_808BADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120C20u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AECu;
cyc -= 2; { u32 t = r14 + 1104; r14 = 0x808BAEDu; pc = t & ~1u; goto out; }
L_808BAEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7522(void)
{
    REGS();
    switch (pc) {
    case 0x808BAF4u: goto L_808BAF4;
    case 0x808BB0Au: goto L_808BB0A;
    case 0x808BB12u: goto L_808BB12;
    case 0x808BB20u: goto L_808BB20;
    case 0x808BB28u: goto L_808BB28;
    case 0x808BB98u: goto L_808BB98;
    case 0x808BB9Eu: goto L_808BB9E;
    case 0x808BBA2u: goto L_808BBA2;
    case 0x808BBA6u: goto L_808BBA6;
    default: goto bad;
    }
L_808BAF4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x84u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808BB12;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x807BB0Au;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x808BB0Bu; pc = t & ~1u; goto out; }
L_808BB0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808BB12;
cyc -= 2; r14 = 0x805DB12u;
cyc -= 2; { u32 t = r14 + 1782; r14 = 0x808BB13u; pc = t & ~1u; goto out; }
L_808BB12: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808BB28;
cyc -= 2; r14 = 0x807BB20u;
cyc -= 2; { u32 t = r14 + 2792; r14 = 0x808BB21u; pc = t & ~1u; goto out; }
L_808BB20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808BB28;
cyc -= 2; r14 = 0x805DB28u;
cyc -= 2; { u32 t = r14 + 1760; r14 = 0x808BB29u; pc = t & ~1u; goto out; }
L_808BB28: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC6C4u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r4 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B98u;
cyc -= 2; { u32 t = r14 + 1888; r14 = 0x808BB99u; pc = t & ~1u; goto out; }
L_808BB98: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808BBF0u; goto out; }
L_808BB9E: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808BBB4u; goto out; }
L_808BBA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808BBBAu; goto out; }
L_808BBA6: cyc -= 2; { pc = 0x808BC14u; goto out; }
    pc = 0x808BBA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7523(void)
{
    REGS();
    switch (pc) {
    case 0x808BBB4u: goto L_808BBB4;
    case 0x808BBB8u: goto L_808BBB8;
    case 0x808BBBAu: goto L_808BBBA;
    case 0x808BBD0u: goto L_808BBD0;
    case 0x808BBD6u: goto L_808BBD6;
    case 0x808BBE8u: goto L_808BBE8;
    default: goto bad;
    }
L_808BBB4: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808BBFEu; goto out; }
L_808BBB8: cyc -= 2; { pc = 0x808BC14u; goto out; }
L_808BBBA: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808BBD0u;
cyc -= 2; { u32 t = r14 + 552; r14 = 0x808BBD1u; pc = t & ~1u; goto out; }
L_808BBD0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077BD6u;
cyc -= 2; { u32 t = r14 + 1622; r14 = 0x808BBD7u; pc = t & ~1u; goto out; }
L_808BBD6: cyc -= 2; r1 = 0x811EE88u;
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8077BE8u;
cyc -= 2; { u32 t = r14 + 1684; r14 = 0x808BBE9u; pc = t & ~1u; goto out; }
L_808BBE8: cyc -= 2; { pc = 0x808BC14u; goto out; }
    pc = 0x808BBEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7524(void)
{
    REGS();
    switch (pc) {
    case 0x808BBF0u: goto L_808BBF0;
    case 0x808BBFEu: goto L_808BBFE;
    case 0x808BC14u: goto L_808BC14;
    default: goto bad;
    }
L_808BBF0: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_808BC14;
L_808BBFE: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808BC14u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x808BC15u; pc = t & ~1u; goto out; }
L_808BC14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BC16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7525(void)
{
    REGS();
    switch (pc) {
    case 0x808BC18u: goto L_808BC18;
    case 0x808BC32u: goto L_808BC32;
    case 0x808BC3Cu: goto L_808BC3C;
    default: goto bad;
    }
L_808BC18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808BC3C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077C32u;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x808BC33u; pc = t & ~1u; goto out; }
L_808BC32: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BC3Cu;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x808BC3Du; pc = t & ~1u; goto out; }
L_808BC3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BC3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7526(void)
{
    REGS();
    switch (pc) {
    case 0x808BC40u: goto L_808BC40;
    case 0x808BC50u: goto L_808BC50;
    case 0x808BC62u: goto L_808BC62;
    case 0x808BC68u: goto L_808BC68;
    default: goto bad;
    }
L_808BC40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808BC74u; goto out; }
L_808BC50: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808BC62;
cyc -= 2; r0 = 0x185u;
cyc -= 2; r14 = 0x80A1C62u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x808BC63u; pc = t & ~1u; goto out; }
L_808BC62: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C68u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x808BC69u; pc = t & ~1u; goto out; }
L_808BC68: cyc -= 2; { pc = 0x808BC7Au; goto out; }
    pc = 0x808BC6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7527(void)
{
    REGS();
    switch (pc) {
    case 0x808BC74u: goto L_808BC74;
    case 0x808BC7Au: goto L_808BC7A;
    case 0x808BC7Cu: goto L_808BC7C;
    case 0x808BC84u: goto L_808BC84;
    case 0x808BCA0u: goto L_808BCA0;
    case 0x808BCACu: goto L_808BCAC;
    default: goto bad;
    }
L_808BC74: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808BC7Au;
cyc -= 2; { u32 t = r14 + 314; r14 = 0x808BC7Bu; pc = t & ~1u; goto out; }
L_808BC7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808BC7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EC84u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x808BC85u; pc = t & ~1u; goto out; }
L_808BC84: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808BCAC;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) goto L_808BCA8;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8077CA0u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x808BCA1u; pc = t & ~1u; goto out; }
L_808BCA0: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r1 + 21, r0);
L_808BCA8: cyc -= 2; r14 = 0x805DCACu;
cyc -= 2; { u32 t = r14 + 1372; r14 = 0x808BCADu; pc = t & ~1u; goto out; }
L_808BCAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BCAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7528(void)
{
    REGS();
    switch (pc) {
    case 0x808BCB4u: goto L_808BCB4;
    case 0x808BCC2u: goto L_808BCC2;
    case 0x808BD06u: goto L_808BD06;
    default: goto bad;
    }
L_808BCB4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x76u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x8082CC2u;
cyc -= 2; { u32 t = r14 + 1102; r14 = 0x808BCC3u; pc = t & ~1u; goto out; }
L_808BCC2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808BD06;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x8120C3Cu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808BD06u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x808BD07u; pc = t & ~1u; goto out; }
L_808BD06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BD08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7529(void)
{
    REGS();
    switch (pc) {
    case 0x808BD0Cu: goto L_808BD0C;
    case 0x808BD14u: goto L_808BD14;
    case 0x808BD4Eu: goto L_808BD4E;
    case 0x808BD72u: goto L_808BD72;
    case 0x808BD92u: goto L_808BD92;
    default: goto bad;
    }
L_808BD0C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806ED14u;
cyc -= 2; { u32 t = r14 + 968; r14 = 0x808BD15u; pc = t & ~1u; goto out; }
L_808BD14: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808BD92;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w16(r4 + 54, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8120C44u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1D4Eu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x808BD4Fu; pc = t & ~1u; goto out; }
L_808BD4E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808BD68;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r2 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r2 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 50, r0);
L_808BD68: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1D72u;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x808BD73u; pc = t & ~1u; goto out; }
L_808BD72: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808BD8C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r2 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; r2 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 50, r0);
L_808BD8C: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x8003D92u;
cyc -= 2; { u32 t = r14 + 1934; r14 = 0x808BD93u; pc = t & ~1u; goto out; }
L_808BD92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BD94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7530(void)
{
    REGS();
    switch (pc) {
    case 0x808BD9Cu: goto L_808BD9C;
    case 0x808BDA8u: goto L_808BDA8;
    default: goto bad;
    }
L_808BD9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BDA8u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x808BDA9u; pc = t & ~1u; goto out; }
L_808BDA8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808BDB0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_808BDB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BDB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7531(void)
{
    REGS();
    switch (pc) {
    case 0x808BDB4u: goto L_808BDB4;
    case 0x808BDE8u: goto L_808BDE8;
    case 0x808BDEEu: goto L_808BDEE;
    default: goto bad;
    }
L_808BDB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x76u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 = 0x8120C54u;
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r3 = ldr16(r0 + 46);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r14 = 0x808BDE8u;
cyc -= 2; { u32 t = r14 + 224; r14 = 0x808BDE9u; pc = t & ~1u; goto out; }
L_808BDE8: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x80A1DEEu;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x808BDEFu; pc = t & ~1u; goto out; }
L_808BDEE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BDF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7532(void)
{
    REGS();
    switch (pc) {
    case 0x808BDF8u: goto L_808BDF8;
    case 0x808BE08u: goto L_808BE08;
    case 0x808BE1Au: goto L_808BE1A;
    case 0x808BE28u: goto L_808BE28;
    case 0x808BE38u: goto L_808BE38;
    case 0x808BE4Cu: goto L_808BE4C;
    case 0x808BE56u: goto L_808BE56;
    case 0x808BE62u: goto L_808BE62;
    default: goto bad;
    }
L_808BDF8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808BE08;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x808BE68u; goto out; }
L_808BE08: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE1Au;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x808BE1Bu; pc = t & ~1u; goto out; }
L_808BE1A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE28u;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x808BE29u; pc = t & ~1u; goto out; }
L_808BE28: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE38u;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x808BE39u; pc = t & ~1u; goto out; }
L_808BE38: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r4 = 0x4022u;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFE4Cu;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x808BE4Du; pc = t & ~1u; goto out; }
L_808BE4C: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFE56u;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x808BE57u; pc = t & ~1u; goto out; }
L_808BE56: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFE62u;
cyc -= 2; { u32 t = r14 + 836; r14 = 0x808BE63u; pc = t & ~1u; goto out; }
L_808BE62: cyc -= 2; { pc = 0x808BEC2u; goto out; }
    pc = 0x808BE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7533(void)
{
    REGS();
    switch (pc) {
    case 0x808BE68u: goto L_808BE68;
    case 0x808BE7Au: goto L_808BE7A;
    case 0x808BE88u: goto L_808BE88;
    case 0x808BE98u: goto L_808BE98;
    case 0x808BEACu: goto L_808BEAC;
    case 0x808BEB6u: goto L_808BEB6;
    case 0x808BEC2u: goto L_808BEC2;
    default: goto bad;
    }
L_808BE68: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE7Au;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x808BE7Bu; pc = t & ~1u; goto out; }
L_808BE7A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE88u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x808BE89u; pc = t & ~1u; goto out; }
L_808BE88: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE98u;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x808BE99u; pc = t & ~1u; goto out; }
L_808BE98: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r4 = 0x4022u;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFEACu;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x808BEADu; pc = t & ~1u; goto out; }
L_808BEAC: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFEB6u;
cyc -= 2; { u32 t = r14 + 752; r14 = 0x808BEB7u; pc = t & ~1u; goto out; }
L_808BEB6: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFEC2u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x808BEC3u; pc = t & ~1u; goto out; }
L_808BEC2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BEC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7534(void)
{
    REGS();
    switch (pc) {
    case 0x808BEC8u: goto L_808BEC8;
    case 0x808BEF0u: goto L_808BEF0;
    case 0x808BEFEu: goto L_808BEFE;
    case 0x808BF0Eu: goto L_808BF0E;
    case 0x808BF28u: goto L_808BF28;
    case 0x808BF36u: goto L_808BF36;
    case 0x808BF46u: goto L_808BF46;
    default: goto bad;
    }
L_808BEC8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808BED8;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_808BF10;
L_808BED8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFEF0u;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x808BEF1u; pc = t & ~1u; goto out; }
L_808BEF0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFEFEu;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x808BEFFu; pc = t & ~1u; goto out; }
L_808BEFE: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFF0Eu;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x808BF0Fu; pc = t & ~1u; goto out; }
L_808BF0E: cyc -= 2; goto L_808BF46;
L_808BF10: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFF28u;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x808BF29u; pc = t & ~1u; goto out; }
L_808BF28: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFF36u;
cyc -= 2; { u32 t = r14 + 624; r14 = 0x808BF37u; pc = t & ~1u; goto out; }
L_808BF36: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFFF46u;
cyc -= 2; { u32 t = r14 + 608; r14 = 0x808BF47u; pc = t & ~1u; goto out; }
L_808BF46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BF48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7535(void)
{
    REGS();
    switch (pc) {
    case 0x808BF48u: goto L_808BF48;
    case 0x808BF56u: goto L_808BF56;
    case 0x808BF5Au: goto L_808BF5A;
    default: goto bad;
    }
L_808BF48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80A1F56u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x808BF57u; pc = t & ~1u; goto out; }
L_808BF56: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808BF68u; goto out; }
L_808BF5A: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r1 = 0x2036BB8u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x808BF6Cu; goto out; }
    pc = 0x808BF62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7536(void)
{
    REGS();
    switch (pc) {
    case 0x808BF68u: goto L_808BF68;
    case 0x808BF6Cu: goto L_808BF6C;
    default: goto bad;
    }
L_808BF68: cyc -= 2; r1 = 0x2036BB8u;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_808BF6C: cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BF70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7537(void)
{
    REGS();
    switch (pc) {
    case 0x808BF74u: goto L_808BF74;
    default: goto bad;
    }
L_808BF74: cyc -= 2; r0 = 0x2036BB8u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808BF7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7538(void)
{
    REGS();
    switch (pc) {
    case 0x808BF80u: goto L_808BF80;
    case 0x808BF86u: goto L_808BF86;
    default: goto bad;
    }
L_808BF80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x801DF86u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x808BF87u; pc = t & ~1u; goto out; }
L_808BF86: cyc -= 2; r1 = 0x2036BB8u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7539(void)
{
    REGS();
    switch (pc) {
    case 0x808BF94u: goto L_808BF94;
    case 0x808BF9Eu: goto L_808BF9E;
    case 0x808BFAEu: goto L_808BFAE;
    default: goto bad;
    }
L_808BF94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808BFB4u; goto out; }
L_808BF9E: cyc -= 2; r0 = 0x8120D80u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x7FFFFAEu;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x808BFAFu; pc = t & ~1u; goto out; }
L_808BFAE: cyc -= 2; { pc = 0x808BFC4u; goto out; }
    pc = 0x808BFB0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7540(void)
{
    REGS();
    switch (pc) {
    case 0x808BFB4u: goto L_808BFB4;
    case 0x808BFC4u: goto L_808BFC4;
    default: goto bad;
    }
L_808BFB4: cyc -= 2; r0 = 0x8120D88u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x7FFFFC4u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x808BFC5u; pc = t & ~1u; goto out; }
L_808BFC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808BFC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7541(void)
{
    REGS();
    switch (pc) {
    case 0x808BFCCu: goto L_808BFCC;
    case 0x808C01Cu: goto L_808C01C;
    case 0x808C026u: goto L_808C026;
    case 0x808C030u: goto L_808C030;
    default: goto bad;
    }
L_808BFCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8120D30u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 12);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 16);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 18);
cyc -= 2; r14 = 0x801E01Cu;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x808C01Du; pc = t & ~1u; goto out; }
L_808C01C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808C026u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x808C027u; pc = t & ~1u; goto out; }
L_808C026: cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80A2030u;
cyc -= 2; { u32 t = r14 + 332; r14 = 0x808C031u; pc = t & ~1u; goto out; }
L_808C030: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808C03A;
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r1);
L_808C03A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C03Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7542(void)
{
    REGS();
    switch (pc) {
    case 0x808C044u: goto L_808C044;
    case 0x808C04Eu: goto L_808C04E;
    default: goto bad;
    }
L_808C044: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x808C064u; goto out; }
L_808C04E: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 46);
cyc -= 2; r1 = ldr16(r2 + 10);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; r1 = ldr16(r2 + 12);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { pc = 0x808C06Au; goto out; }
    pc = 0x808C060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7543(void)
{
    REGS();
    switch (pc) {
    case 0x808C064u: goto L_808C064;
    case 0x808C06Au: goto L_808C06A;
    case 0x808C088u: goto L_808C088;
    case 0x808C094u: goto L_808C094;
    case 0x808C0AEu: goto L_808C0AE;
    case 0x808C0BAu: goto L_808C0BA;
    case 0x808C132u: goto L_808C132;
    default: goto bad;
    }
L_808C064: cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x50u; NZ(r0);
L_808C06A: cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x86u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_808C094;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x801E088u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x808C089u; pc = t & ~1u; goto out; }
L_808C088: cyc -= 2; r1 = 0x2036BB8u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808C094u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x808C095u; pc = t & ~1u; goto out; }
L_808C094: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldrsh(r5 + r6);
cyc -= 2; r2 = 0xFAu; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz || fn != fv) goto L_808C0BA;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x801E0AEu;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x808C0AFu; pc = t & ~1u; goto out; }
L_808C0AE: cyc -= 2; r1 = 0x2036BB8u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808C0BAu;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x808C0BBu; pc = t & ~1u; goto out; }
L_808C0BA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x85u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r6 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_808C0E0;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_808C0E0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fn == fv) goto L_808C0EE;
cyc -= 2; w8(r1 + 0, r2);
L_808C0EE: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x83u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r6 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r6 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_808C116;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_808C116: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fn == fv) goto L_808C120;
cyc -= 2; w8(r1 + 0, r2);
L_808C120: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = ldrsh(r5 + r4);
cyc -= 2; r3 = rd8(r3 + 0);
cyc -= 2; r14 = 0x801E132u;
cyc -= 2; { u32 t = r14 + 930; r14 = 0x808C133u; pc = t & ~1u; goto out; }
L_808C132: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C134u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7544(void)
{
    REGS();
    switch (pc) {
    case 0x808C138u: goto L_808C138;
    case 0x808C146u: goto L_808C146;
    case 0x808C14Au: goto L_808C14A;
    default: goto bad;
    }
L_808C138: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x66u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r14 = 0x801D146u;
cyc -= 2; { u32 t = r14 + 4086; r14 = 0x808C147u; pc = t & ~1u; goto out; }
L_808C146: cyc -= 2; r14 = 0x805E14Au;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x808C14Bu; pc = t & ~1u; goto out; }
L_808C14A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7545(void)
{
    REGS();
    switch (pc) {
    case 0x808C150u: goto L_808C150;
    case 0x808C15Eu: goto L_808C15E;
    default: goto bad;
    }
L_808C150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 11);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808C170u; goto out; }
L_808C15E: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x66u);
cyc -= 2; r0 = 0x3FBFu;
cyc -= 2; { pc = 0x808C178u; goto out; }
    pc = 0x808C168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7546(void)
{
    REGS();
    switch (pc) {
    case 0x808C170u: goto L_808C170;
    case 0x808C178u: goto L_808C178;
    case 0x808C186u: goto L_808C186;
    default: goto bad;
    }
L_808C170: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x66u);
cyc -= 2; r0 = 0x3FFFu;
L_808C178: cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r1 = rd8(r2 + 11);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808C198u; goto out; }
L_808C186: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x808C19Eu; goto out; }
    pc = 0x808C18Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7547(void)
{
    REGS();
    switch (pc) {
    case 0x808C198u: goto L_808C198;
    case 0x808C19Eu: goto L_808C19E;
    default: goto bad;
    }
L_808C198: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = 0x10u; NZ(r0);
L_808C19E: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; ADDS(r0, r0, 0xFFu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C1AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7548(void)
{
    REGS();
    switch (pc) {
    case 0x808C1B0u: goto L_808C1B0;
    case 0x808C1D8u: goto L_808C1D8;
    default: goto bad;
    }
L_808C1B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_808C1CE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_808C1CE: cyc -= 2; r1 = rd8(r3 + 11);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808C1F0u; goto out; }
L_808C1D8: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { pc = 0x808C1FCu; goto out; }
    pc = 0x808C1EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7549(void)
{
    REGS();
    switch (pc) {
    case 0x808C1F0u: goto L_808C1F0;
    case 0x808C1FCu: goto L_808C1FC;
    case 0x808C20Cu: goto L_808C20C;
    default: goto bad;
    }
L_808C1F0: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
L_808C1FC: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808C20C;
cyc -= 2; r14 = 0x805D20Cu;
cyc -= 2; { u32 t = r14 + 4092; r14 = 0x808C20Du; pc = t & ~1u; goto out; }
L_808C20C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C20Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7550(void)
{
    REGS();
    switch (pc) {
    case 0x808C214u: goto L_808C214;
    case 0x808C224u: goto L_808C224;
    default: goto bad;
    }
L_808C214: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120DB0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000224u;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x808C225u; pc = t & ~1u; goto out; }
L_808C224: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C226u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7551(void)
{
    REGS();
    switch (pc) {
    case 0x808C22Cu: goto L_808C22C;
    case 0x808C23Cu: goto L_808C23C;
    default: goto bad;
    }
L_808C22C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120DB8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800023Cu;
cyc -= 2; { u32 t = r14 + 3328; r14 = 0x808C23Du; pc = t & ~1u; goto out; }
L_808C23C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C23Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7552(void)
{
    REGS();
    switch (pc) {
    case 0x808C244u: goto L_808C244;
    case 0x808C254u: goto L_808C254;
    default: goto bad;
    }
L_808C244: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120DC0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000254u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x808C255u; pc = t & ~1u; goto out; }
L_808C254: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C256u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7553(void)
{
    REGS();
    switch (pc) {
    case 0x808C25Cu: goto L_808C25C;
    case 0x808C28Eu: goto L_808C28E;
    case 0x808C2FCu: goto L_808C2FC;
    default: goto bad;
    }
L_808C25C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; CMP(r0, 0x76u);
cyc -= 2; if (!fz) goto L_808C27A;
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_808C27A;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x9u);
cyc -= 2; w8(r4 + 10, r0);
L_808C27A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_808C28E;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 22);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_808C28E;
cyc -= 2; r14 = 0x805D28Eu;
cyc -= 2; { u32 t = r14 + 3962; r14 = 0x808C28Fu; pc = t & ~1u; goto out; }
L_808C28E: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r4 + 25, r1);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; CMP(r0, 0x75u);
cyc -= 2; if (fz) goto L_808C2FC;
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_808C2FC;
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_808C2F2;
cyc -= 2; r2 = 0xE0u; NZ(r2);
L_808C2F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E2FCu;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x808C2FDu; pc = t & ~1u; goto out; }
L_808C2FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C2FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7554(void)
{
    REGS();
    switch (pc) {
    case 0x808C308u: goto L_808C308;
    case 0x808C312u: goto L_808C312;
    case 0x808C31Cu: goto L_808C31C;
    case 0x808C320u: goto L_808C320;
    case 0x808C322u: goto L_808C322;
    case 0x808C32Au: goto L_808C32A;
    default: goto bad;
    }
L_808C308: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808C338u; goto out; }
L_808C312: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_808C31C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_808C322;
cyc -= 2; { pc = 0x808C370u; goto out; }
L_808C31C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x808C358u; goto out; }
L_808C320: cyc -= 2; { pc = 0x808C370u; goto out; }
L_808C322: cyc -= 2; r2 = 0x2018EB0u;
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808C370u; goto out; }
L_808C32A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; { pc = 0x808C348u; goto out; }
    pc = 0x808C334u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7555(void)
{
    REGS();
    switch (pc) {
    case 0x808C338u: goto L_808C338;
    case 0x808C340u: goto L_808C340;
    case 0x808C348u: goto L_808C348;
    case 0x808C350u: goto L_808C350;
    default: goto bad;
    }
L_808C338: cyc -= 2; r2 = 0x2018EB0u;
cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808C370u; goto out; }
L_808C340: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; w8(r2 + 25, r0);
L_808C348: cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2350u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x808C351u; pc = t & ~1u; goto out; }
L_808C350: cyc -= 2; { pc = 0x808C370u; goto out; }
    pc = 0x808C352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7556(void)
{
    REGS();
    switch (pc) {
    case 0x808C358u: goto L_808C358;
    case 0x808C370u: goto L_808C370;
    case 0x808C376u: goto L_808C376;
    case 0x808C384u: goto L_808C384;
    case 0x808C38Au: goto L_808C38A;
    case 0x808C39Au: goto L_808C39A;
    default: goto bad;
    }
L_808C358: cyc -= 2; r2 = 0x2018EB0u;
cyc -= 2; r0 = rd8(r2 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808C370;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; r0 = 0x97u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2370u;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x808C371u; pc = t & ~1u; goto out; }
L_808C370: cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; CMP(r0, 0x75u);
cyc -= 2; if (fz) { pc = 0x808C3D8u; goto out; }
L_808C376: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) { pc = 0x808C3D8u; goto out; }
L_808C384: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x808C3D8u; goto out; }
L_808C38A: cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x808C3BCu; goto out; }
L_808C39A: cyc -= 2; r0 = 0x8120D90u;
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r3 = ldrsh(r2 + r6);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; { pc = 0x808C3C2u; goto out; }
    pc = 0x808C3B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7557(void)
{
    REGS();
    switch (pc) {
    case 0x808C3BCu: goto L_808C3BC;
    case 0x808C3C2u: goto L_808C3C2;
    case 0x808C3D8u: goto L_808C3D8;
    default: goto bad;
    }
L_808C3BC: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r3, r2, 0x0u);
L_808C3C2: cyc -= 2; { u32 v = r5; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_808C3CE;
cyc -= 2; SUBS(r3, r3, 0x20u);
cyc -= 2; SUBS(r2, r2, 0x20u);
L_808C3CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E3D8u;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x808C3D9u; pc = t & ~1u; goto out; }
L_808C3D8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C3DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7558(void)
{
    REGS();
    switch (pc) {
    case 0x808C3DCu: goto L_808C3DC;
    case 0x808C3ECu: goto L_808C3EC;
    default: goto bad;
    }
L_808C3DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120DC8u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003ECu;
cyc -= 2; { u32 t = r14 + 2896; r14 = 0x808C3EDu; pc = t & ~1u; goto out; }
L_808C3EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C3EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7559(void)
{
    REGS();
    switch (pc) {
    case 0x808C3F4u: goto L_808C3F4;
    case 0x808C408u: goto L_808C408;
    case 0x808C40Eu: goto L_808C40E;
    default: goto bad;
    }
L_808C3F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8120DD0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000408u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x808C409u; pc = t & ~1u; goto out; }
L_808C408: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808C40Eu;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x808C40Fu; pc = t & ~1u; goto out; }
L_808C40E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7560(void)
{
    REGS();
    switch (pc) {
    case 0x808C414u: goto L_808C414;
    case 0x808C47Cu: goto L_808C47C;
    default: goto bad;
    }
L_808C414: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808C468;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xA7u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
L_808C468: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r1 = ldr32(r0 + 44);
cyc -= 2; w32(r4 + 44, r1);
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; w32(r4 + 48, r1);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w32(r4 + 52, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F47Cu;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x808C47Du; pc = t & ~1u; goto out; }
L_808C47C: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808C490;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
L_808C490: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7561(void)
{
    REGS();
    switch (pc) {
    case 0x808C494u: goto L_808C494;
    case 0x808C4DCu: goto L_808C4DC;
    default: goto bad;
    }
L_808C494: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r4 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_808C4AA;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_808C4AA: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; CMP(r4, 0xB7u);
cyc -= 2; if (fc && !fz) goto L_808C4C2;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
L_808C4C2: cyc -= 2; r0 = ldr16(r3 + 18);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) goto L_808C4D2;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_808C4DC;
L_808C4D2: cyc -= 2; w16(r3 + 18, r5);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80034DCu;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x808C4DDu; pc = t & ~1u; goto out; }
L_808C4DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C4DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7562(void)
{
    REGS();
    switch (pc) {
    case 0x808C4E0u: goto L_808C4E0;
    case 0x808C550u: goto L_808C550;
    case 0x808C55Au: goto L_808C55A;
    case 0x808C562u: goto L_808C562;
    case 0x808C56Cu: goto L_808C56C;
    default: goto bad;
    }
L_808C4E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; w8(r4 + 20, r3);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 27, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x8Au; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x10u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFF50u;
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E550u;
cyc -= 2; { u32 t = r14 + 468; r14 = 0x808C551u; pc = t & ~1u; goto out; }
L_808C550: cyc -= 2; r0 = 0x2018EB0u;
cyc -= 2; w32(r0 + 20, r4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807955Au;
cyc -= 2; { u32 t = r14 + 1382; r14 = 0x808C55Bu; pc = t & ~1u; goto out; }
L_808C55A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801C562u;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x808C563u; pc = t & ~1u; goto out; }
L_808C562: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A156Cu;
cyc -= 2; { u32 t = r14 + 3088; r14 = 0x808C56Du; pc = t & ~1u; goto out; }
L_808C56C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808C574;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 84, r0);
L_808C574: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7563(void)
{
    REGS();
    switch (pc) {
    case 0x808C580u: goto L_808C580;
    case 0x808C5A0u: goto L_808C5A0;
    case 0x808C5ACu: goto L_808C5AC;
    default: goto bad;
    }
L_808C580: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x6Au);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r0 = 0x3FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_808C5AC;
cyc -= 2; ADDS(r0, r1, 0x4u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E5A0u;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x808C5A1u; pc = t & ~1u; goto out; }
L_808C5A0: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806F5ACu;
cyc -= 2; { u32 t = r14 + 392; r14 = 0x808C5ADu; pc = t & ~1u; goto out; }
L_808C5AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7564(void)
{
    REGS();
    switch (pc) {
    case 0x808C5B4u: goto L_808C5B4;
    case 0x808C5BCu: goto L_808C5BC;
    case 0x808C5C6u: goto L_808C5C6;
    default: goto bad;
    }
L_808C5B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808B5BCu;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x808C5BDu; pc = t & ~1u; goto out; }
L_808C5BC: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035C6u;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x808C5C7u; pc = t & ~1u; goto out; }
L_808C5C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808C5F2;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r0, 0xECu);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; r0 = 0x2018EB0u;
cyc -= 2; w8(r0 + 24, r1);
L_808C5F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C5F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7565(void)
{
    REGS();
    switch (pc) {
    case 0x808C5F8u: goto L_808C5F8;
    case 0x808C600u: goto L_808C600;
    case 0x808C606u: goto L_808C606;
    case 0x808C610u: goto L_808C610;
    case 0x808C61Au: goto L_808C61A;
    default: goto bad;
    }
L_808C5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808B600u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x808C601u; pc = t & ~1u; goto out; }
L_808C600: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003606u;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x808C607u; pc = t & ~1u; goto out; }
L_808C606: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003610u;
cyc -= 2; { u32 t = r14 + 2636; r14 = 0x808C611u; pc = t & ~1u; goto out; }
L_808C610: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808C61C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E61Au;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x808C61Bu; pc = t & ~1u; goto out; }
L_808C61A: cyc -= 2; goto L_808C636;
L_808C61C: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 25, r0);
L_808C636: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C638u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7566(void)
{
    REGS();
    switch (pc) {
    case 0x808C63Cu: goto L_808C63C;
    case 0x808C644u: goto L_808C644;
    case 0x808C64Au: goto L_808C64A;
    case 0x808C654u: goto L_808C654;
    case 0x808C65Eu: goto L_808C65E;
    default: goto bad;
    }
L_808C63C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808B644u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x808C645u; pc = t & ~1u; goto out; }
L_808C644: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800364Au;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x808C64Bu; pc = t & ~1u; goto out; }
L_808C64A: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003654u;
cyc -= 2; { u32 t = r14 + 2568; r14 = 0x808C655u; pc = t & ~1u; goto out; }
L_808C654: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808C660;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E65Eu;
cyc -= 2; { u32 t = r14 + 2686; r14 = 0x808C65Fu; pc = t & ~1u; goto out; }
L_808C65E: cyc -= 2; goto L_808C67A;
L_808C660: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; ADDS(r0, r0, 0xEFu);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 26, r0);
L_808C67A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C67Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7567(void)
{
    REGS();
    switch (pc) {
    case 0x808C680u: goto L_808C680;
    case 0x808C688u: goto L_808C688;
    case 0x808C692u: goto L_808C692;
    case 0x808C69Cu: goto L_808C69C;
    case 0x808C6A2u: goto L_808C6A2;
    case 0x808C6C8u: goto L_808C6C8;
    case 0x808C6CEu: goto L_808C6CE;
    default: goto bad;
    }
L_808C680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808B688u;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x808C689u; pc = t & ~1u; goto out; }
L_808C688: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003692u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x808C693u; pc = t & ~1u; goto out; }
L_808C692: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808C6B0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800369Cu;
cyc -= 2; { u32 t = r14 + 3252; r14 = 0x808C69Du; pc = t & ~1u; goto out; }
L_808C69C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6A2u;
cyc -= 2; { u32 t = r14 + 2618; r14 = 0x808C6A3u; pc = t & ~1u; goto out; }
L_808C6A2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x7Fu);
cyc -= 2; if (!fz && fn == fv) goto L_808C6CE;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; goto L_808C6CE;
L_808C6B0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0xC04u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x805D6C8u;
cyc -= 2; { u32 t = r14 + 2940; r14 = 0x808C6C9u; pc = t & ~1u; goto out; }
L_808C6C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E6CEu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x808C6CFu; pc = t & ~1u; goto out; }
L_808C6CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C6D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7568(void)
{
    REGS();
    switch (pc) {
    case 0x808C6D4u: goto L_808C6D4;
    case 0x808C6F0u: goto L_808C6F0;
    default: goto bad;
    }
L_808C6D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808C6EE;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
L_808C6EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808C6F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808C724;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = rd8(r0 + 22);
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r2 = 0x8120DFCu;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r3 + 36, r0);
L_808C724: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C726u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7569(void)
{
    REGS();
    switch (pc) {
    case 0x808C730u: goto L_808C730;
    case 0x808C738u: goto L_808C738;
    case 0x808C73Eu: goto L_808C73E;
    default: goto bad;
    }
L_808C730: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003738u;
cyc -= 2; { u32 t = r14 + 3096; r14 = 0x808C739u; pc = t & ~1u; goto out; }
L_808C738: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E73Eu;
cyc -= 2; { u32 t = r14 + 2462; r14 = 0x808C73Fu; pc = t & ~1u; goto out; }
L_808C73E: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0xC7u);
cyc -= 2; if (!fz && fn == fv) goto L_808C74A;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_808C74A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x2Fu);
cyc -= 2; if (!fz && fn == fv) goto L_808C758;
cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 27, r0);
L_808C758: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C75Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7570(void)
{
    REGS();
    switch (pc) {
    case 0x808C760u: goto L_808C760;
    case 0x808C768u: goto L_808C768;
    case 0x808C76Eu: goto L_808C76E;
    default: goto bad;
    }
L_808C760: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003768u;
cyc -= 2; { u32 t = r14 + 3048; r14 = 0x808C769u; pc = t & ~1u; goto out; }
L_808C768: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E76Eu;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x808C76Fu; pc = t & ~1u; goto out; }
L_808C76E: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0xC7u);
cyc -= 2; if (!fz && fn == fv) goto L_808C77A;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_808C77A: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0xD0u);
cyc -= 2; if (fz || fn != fv) goto L_808C788;
cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 27, r0);
L_808C788: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C78Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7571(void)
{
    REGS();
    switch (pc) {
    case 0x808C790u: goto L_808C790;
    case 0x808C798u: goto L_808C798;
    case 0x808C79Eu: goto L_808C79E;
    default: goto bad;
    }
L_808C790: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003798u;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x808C799u; pc = t & ~1u; goto out; }
L_808C798: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E79Eu;
cyc -= 2; { u32 t = r14 + 2366; r14 = 0x808C79Fu; pc = t & ~1u; goto out; }
L_808C79E: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_808C7B0;
cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 27, r0);
L_808C7B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7572(void)
{
    REGS();
    switch (pc) {
    case 0x808C7B8u: goto L_808C7B8;
    case 0x808C7C0u: goto L_808C7C0;
    case 0x808C7C6u: goto L_808C7C6;
    default: goto bad;
    }
L_808C7B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80037C0u;
cyc -= 2; { u32 t = r14 + 2960; r14 = 0x808C7C1u; pc = t & ~1u; goto out; }
L_808C7C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7C6u;
cyc -= 2; { u32 t = r14 + 2326; r14 = 0x808C7C7u; pc = t & ~1u; goto out; }
L_808C7C6: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0xC7u);
cyc -= 2; if (!fz && fn == fv) goto L_808C7D2;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_808C7D2: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz && fn == fv) goto L_808C7E0;
cyc -= 2; r1 = 0x2018EB0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 27, r0);
L_808C7E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C7E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7573(void)
{
    REGS();
    switch (pc) {
    case 0x808C7E8u: goto L_808C7E8;
    case 0x808C7F8u: goto L_808C7F8;
    default: goto bad;
    }
L_808C7E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120E04u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007F8u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x808C7F9u; pc = t & ~1u; goto out; }
L_808C7F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C7FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7574(void)
{
    REGS();
    switch (pc) {
    case 0x808C800u: goto L_808C800;
    case 0x808C838u: goto L_808C838;
    case 0x808C846u: goto L_808C846;
    default: goto bad;
    }
L_808C800: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 18);
cyc -= 2; r1 = ldr16(r3 + 10);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 20);
cyc -= 2; r1 = ldr16(r3 + 12);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x90u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0x1F17u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801D838u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x808C839u; pc = t & ~1u; goto out; }
L_808C838: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r14 = 0x801D846u;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x808C847u; pc = t & ~1u; goto out; }
L_808C846: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C848u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7575(void)
{
    REGS();
    switch (pc) {
    case 0x808C854u: goto L_808C854;
    case 0x808C878u: goto L_808C878;
    case 0x808C886u: goto L_808C886;
    case 0x808C88Cu: goto L_808C88C;
    case 0x808C890u: goto L_808C890;
    case 0x808C8AAu: goto L_808C8AA;
    case 0x808C8B2u: goto L_808C8B2;
    case 0x808C90Au: goto L_808C90A;
    case 0x808C916u: goto L_808C916;
    default: goto bad;
    }
L_808C854: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fc || fz) goto L_808C87A;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; r14 = 0x801D878u;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x808C879u; pc = t & ~1u; goto out; }
L_808C878: cyc -= 2; goto L_808C916;
L_808C87A: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r14 = 0x808C886u;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x808C887u; pc = t & ~1u; goto out; }
L_808C886: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801C88Cu;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x808C88Du; pc = t & ~1u; goto out; }
L_808C88C: cyc -= 2; r14 = 0x80AC890u;
cyc -= 2; { u32 t = r14 + 3140; r14 = 0x808C891u; pc = t & ~1u; goto out; }
L_808C890: cyc -= 2; r0 = 0x2024490u;
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x8120E10u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80AC8AAu;
cyc -= 2; { u32 t = r14 + 3690; r14 = 0x808C8ABu; pc = t & ~1u; goto out; }
L_808C8AA: cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801C8B2u;
cyc -= 2; { u32 t = r14 + 1990; r14 = 0x808C8B3u; pc = t & ~1u; goto out; }
L_808C8B2: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_808C8BE;
cyc -= 2; w8(r5 + 30, r0);
L_808C8BE: cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D90Au;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x808C90Bu; pc = t & ~1u; goto out; }
L_808C90A: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; w16(r0 + 16, r6);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x804F916u;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x808C917u; pc = t & ~1u; goto out; }
L_808C916: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C918u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7576(void)
{
    REGS();
    switch (pc) {
    case 0x808C928u: goto L_808C928;
    case 0x808C938u: goto L_808C938;
    case 0x808C93Eu: goto L_808C93E;
    case 0x808C948u: goto L_808C948;
    default: goto bad;
    }
L_808C928: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000020u;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; r1 = 0xB74u;
cyc -= 2; r14 = 0x801C938u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x808C939u; pc = t & ~1u; goto out; }
L_808C938: cyc -= 2; r1 = 0xA8u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
L_808C93E: cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x808C93Eu; goto out; } goto L_808C93E; }
L_808C948: cyc -= 2; r1 = 0x3000000u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7577(void)
{
    REGS();
    switch (pc) {
    case 0x808C95Cu: goto L_808C95C;
    case 0x808C994u: goto L_808C994;
    case 0x808C9AAu: goto L_808C9AA;
    case 0x808C9BAu: goto L_808C9BA;
    default: goto bad;
    }
L_808C95C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xFFu);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808C9AC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808C984;
cyc -= 2; SUBS(r0, r3, 0x2u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; goto L_808C986;
L_808C984: cyc -= 2; w16(r2 + 0, r1);
L_808C986: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; r14 = 0x801D994u;
cyc -= 2; { u32 t = r14 + 2192; r14 = 0x808C995u; pc = t & ~1u; goto out; }
L_808C994: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) goto L_808C99E;
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w8(r4 + 15, r0);
L_808C99E: cyc -= 2; r2 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D9AAu;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x808C9ABu; pc = t & ~1u; goto out; }
L_808C9AA: cyc -= 2; goto L_808C9BA;
L_808C9AC: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; w16(r1 + 16, r2);
cyc -= 2; r14 = 0x805D9BAu;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x808C9BBu; pc = t & ~1u; goto out; }
L_808C9BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C9BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7578(void)
{
    REGS();
    switch (pc) {
    case 0x808C9C0u: goto L_808C9C0;
    case 0x808C9D0u: goto L_808C9D0;
    default: goto bad;
    }
L_808C9C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120E24u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009D0u;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x808C9D1u; pc = t & ~1u; goto out; }
L_808C9D0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808C9D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7579(void)
{
    REGS();
    switch (pc) {
    case 0x808C9D8u: goto L_808C9D8;
    case 0x808C9FAu: goto L_808C9FA;
    case 0x808CA40u: goto L_808CA40;
    case 0x808CA6Cu: goto L_808CA6C;
    default: goto bad;
    }
L_808C9D8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = rd8(r5 + 12);
cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (fz) goto L_808CA24;
cyc -= 2; CMP(r6, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808C9EC;
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_808C9F2;
cyc -= 2; goto L_808CA8A;
L_808C9EC: cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (fz) goto L_808CA48;
cyc -= 2; goto L_808CA8A;
L_808C9F2: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r5 + 12, r4);
cyc -= 2; r14 = 0x80009FAu;
cyc -= 2; { u32 t = r14 + 1182; r14 = 0x808C9FBu; pc = t & ~1u; goto out; }
L_808C9FA: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; w8(r5 + 30, r6);
cyc -= 2; w8(r5 + 20, r6);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; goto L_808CA8A;
L_808CA24: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CA8A;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x8000A40u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x808CA41u; pc = t & ~1u; goto out; }
L_808CA40: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; goto L_808CA8A;
L_808CA48: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CA8A;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CA78;
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r14 = 0x8000A6Cu;
cyc -= 2; { u32 t = r14 + 1068; r14 = 0x808CA6Du; pc = t & ~1u; goto out; }
L_808CA6C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; goto L_808CA8A;
L_808CA78: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_808CA88;
cyc -= 2; ADDS(r2, r1, 0x0u);
L_808CA88: cyc -= 2; w8(r5 + 30, r2);
L_808CA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7580(void)
{
    REGS();
    switch (pc) {
    case 0x808CA8Cu: goto L_808CA8C;
    case 0x808CA96u: goto L_808CA96;
    case 0x808CAA0u: goto L_808CAA0;
    case 0x808CAA4u: goto L_808CAA4;
    case 0x808CAA6u: goto L_808CAA6;
    case 0x808CAE8u: goto L_808CAE8;
    default: goto bad;
    }
L_808CA8C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 12);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x808CB2Cu; goto out; }
L_808CA96: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808CAA0;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808CAA6;
cyc -= 2; { pc = 0x808CB2Cu; goto out; }
L_808CAA0: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x808CAF4u; goto out; }
L_808CAA4: cyc -= 2; { pc = 0x808CB2Cu; goto out; }
L_808CAA6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; w8(r5 + 30, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x4069u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFAE8u;
cyc -= 2; { u32 t = r14 + 1726; r14 = 0x808CAE9u; pc = t & ~1u; goto out; }
L_808CAE8: cyc -= 2; { pc = 0x808CB2Cu; goto out; }
    pc = 0x808CAEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7581(void)
{
    REGS();
    switch (pc) {
    case 0x808CAF4u: goto L_808CAF4;
    case 0x808CB2Cu: goto L_808CB2C;
    case 0x808CB5Cu: goto L_808CB5C;
    default: goto bad;
    }
L_808CAF4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_808CB2C;
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r2 = rd8(r5 + 13);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 13, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 11) & 1; r0 = v << 21; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_808CB2C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x66u);
cyc -= 2; w16(r0 + 0, r3);
cyc -= 2; r14 = 0x805DB2Cu;
cyc -= 2; { u32 t = r14 + 1756; r14 = 0x808CB2Du; pc = t & ~1u; goto out; }
L_808CB2C: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CB6A;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) goto L_808CB46;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_808CB46: cyc -= 2; r4 = 0x8120E4Cu;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801CB5Cu;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x808CB5Du; pc = t & ~1u; goto out; }
L_808CB5C: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CB6A;
cyc -= 2; w8(r5 + 15, r0);
L_808CB6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CB6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7582(void)
{
    REGS();
    switch (pc) {
    case 0x808CB78u: goto L_808CB78;
    case 0x808CB8Cu: goto L_808CB8C;
    case 0x808CBBCu: goto L_808CBBC;
    default: goto bad;
    }
L_808CB78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w32(r13 + 0, r4);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x3Eu; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x9u; NZ(r3);
cyc -= 2; r14 = 0x805DB8Cu;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x808CB8Du; pc = t & ~1u; goto out; }
L_808CB8C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808CBBC;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r4);
cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; SUBS(r0, r0, 0xFu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; r14 = 0x80A1BBCu;
cyc -= 2; { u32 t = r14 + 3780; r14 = 0x808CBBDu; pc = t & ~1u; goto out; }
L_808CBBC: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CBC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7583(void)
{
    REGS();
    switch (pc) {
    case 0x808CBC4u: goto L_808CBC4;
    case 0x808CBD8u: goto L_808CBD8;
    case 0x808CBEAu: goto L_808CBEA;
    default: goto bad;
    }
L_808CBC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x3Eu; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r14 = 0x805DBD8u;
cyc -= 2; { u32 t = r14 + 2524; r14 = 0x808CBD9u; pc = t & ~1u; goto out; }
L_808CBD8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808CBEA;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DBEAu;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x808CBEBu; pc = t & ~1u; goto out; }
L_808CBEA: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CBEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7584(void)
{
    REGS();
    switch (pc) {
    case 0x808CBF0u: goto L_808CBF0;
    default: goto bad;
    }
L_808CBF0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808CBF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7585(void)
{
    REGS();
    switch (pc) {
    case 0x808CBF4u: goto L_808CBF4;
    case 0x808CC14u: goto L_808CC14;
    case 0x808CC20u: goto L_808CC20;
    case 0x808CC26u: goto L_808CC26;
    case 0x808CC48u: goto L_808CC48;
    default: goto bad;
    }
L_808CBF4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CC14;
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC14u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x808CC15u; pc = t & ~1u; goto out; }
L_808CC14: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC20u;
cyc -= 2; { u32 t = r14 + 2992; r14 = 0x808CC21u; pc = t & ~1u; goto out; }
L_808CC20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC26u;
cyc -= 2; { u32 t = r14 + 3042; r14 = 0x808CC27u; pc = t & ~1u; goto out; }
L_808CC26: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 22);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808CC48;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fz) goto L_808CC48;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CC48;
cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x80A1C48u;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x808CC49u; pc = t & ~1u; goto out; }
L_808CC48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CC4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7586(void)
{
    REGS();
    switch (pc) {
    case 0x808CC58u: goto L_808CC58;
    case 0x808CC7Au: goto L_808CC7A;
    case 0x808CC82u: goto L_808CC82;
    case 0x808CC88u: goto L_808CC88;
    default: goto bad;
    }
L_808CC58: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CC7A;
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC7Au;
cyc -= 2; { u32 t = r14 + 2830; r14 = 0x808CC7Bu; pc = t & ~1u; goto out; }
L_808CC7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CC82u;
cyc -= 2; { u32 t = r14 + 2894; r14 = 0x808CC83u; pc = t & ~1u; goto out; }
L_808CC82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CC88u;
cyc -= 2; { u32 t = r14 + 2944; r14 = 0x808CC89u; pc = t & ~1u; goto out; }
L_808CC88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CC8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7587(void)
{
    REGS();
    switch (pc) {
    case 0x808CC8Cu: goto L_808CC8C;
    case 0x808CCE2u: goto L_808CCE2;
    default: goto bad;
    }
L_808CC8C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CCBC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x1003u;
cyc -= 2; w16(r1 + 0, r0);
L_808CCBC: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CCF0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r4 = 0x8120E68u;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801CCE2u;
cyc -= 2; { u32 t = r14 + 1506; r14 = 0x808CCE3u; pc = t & ~1u; goto out; }
L_808CCE2: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CCF0;
cyc -= 2; w8(r5 + 15, r0);
L_808CCF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CCF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7588(void)
{
    REGS();
    switch (pc) {
    case 0x808CD00u: goto L_808CD00;
    case 0x808CD50u: goto L_808CD50;
    default: goto bad;
    }
L_808CD00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CD50;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r3 + 12, r1);
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r12 = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; r0 = rd8(r3 + 11);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DD50u;
cyc -= 2; { u32 t = r14 + 2516; r14 = 0x808CD51u; pc = t & ~1u; goto out; }
L_808CD50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CD52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7589(void)
{
    REGS();
    switch (pc) {
    case 0x808CD54u: goto L_808CD54;
    case 0x808CD64u: goto L_808CD64;
    default: goto bad;
    }
L_808CD54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120E74u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D64u;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x808CD65u; pc = t & ~1u; goto out; }
L_808CD64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CD66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7590(void)
{
    REGS();
    switch (pc) {
    case 0x808CD6Cu: goto L_808CD6C;
    case 0x808CD8Au: goto L_808CD8A;
    case 0x808CD90u: goto L_808CD90;
    case 0x808CD96u: goto L_808CD96;
    case 0x808CDC2u: goto L_808CDC2;
    default: goto bad;
    }
L_808CD6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808CDCCu; goto out; }
L_808CD8A: cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x807BD90u;
cyc -= 2; { u32 t = r14 + 2148; r14 = 0x808CD91u; pc = t & ~1u; goto out; }
L_808CD90: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808CDCCu; goto out; }
L_808CD96: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; SUBS(r0, r0, 0xEu);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x179u;
cyc -= 2; r14 = 0x80A1DC2u;
cyc -= 2; { u32 t = r14 + 3262; r14 = 0x808CDC3u; pc = t & ~1u; goto out; }
L_808CDC2: cyc -= 2; { pc = 0x808CE06u; goto out; }
    pc = 0x808CDC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7591(void)
{
    REGS();
    switch (pc) {
    case 0x808CDCCu: goto L_808CDCC;
    case 0x808CE06u: goto L_808CE06;
    default: goto bad;
    }
L_808CDCC: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808CDF8;
cyc -= 2; SUBS(r4, r4, 0x40u);
L_808CDF8: cyc -= 2; r0 = 0x4069u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFE06u;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x808CE07u; pc = t & ~1u; goto out; }
L_808CE06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CE08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7592(void)
{
    REGS();
    switch (pc) {
    case 0x808CE10u: goto L_808CE10;
    case 0x808CE82u: goto L_808CE82;
    default: goto bad;
    }
L_808CE10: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_808CE82;
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (!fz) goto L_808CE82;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r1 = rd8(r5 + 25);
cyc -= 2; SUBS(r0, r0, 0x15u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x66u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = 0x4069u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r2 = ldrsh(r5 + r6);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFE82u;
cyc -= 2; { u32 t = r14 + 804; r14 = 0x808CE83u; pc = t & ~1u; goto out; }
L_808CE82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CE84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7593(void)
{
    REGS();
    switch (pc) {
    case 0x808CE94u: goto L_808CE94;
    case 0x808CEBEu: goto L_808CEBE;
    default: goto bad;
    }
L_808CE94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CECC;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r4 = 0x8120E80u;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x801CEBEu;
cyc -= 2; { u32 t = r14 + 1070; r14 = 0x808CEBFu; pc = t & ~1u; goto out; }
L_808CEBE: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CECC;
cyc -= 2; w8(r5 + 15, r0);
L_808CECC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7594(void)
{
    REGS();
    switch (pc) {
    case 0x808CED4u: goto L_808CED4;
    case 0x808CF0Cu: goto L_808CF0C;
    default: goto bad;
    }
L_808CED4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808CF0C;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 24, r0);
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x808CF0Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x808CF0Du; pc = t & ~1u; goto out; }
L_808CF0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CF0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7595(void)
{
    REGS();
    switch (pc) {
    case 0x808CF10u: goto L_808CF10;
    case 0x808CF42u: goto L_808CF42;
    case 0x808CF50u: goto L_808CF50;
    case 0x808CF58u: goto L_808CF58;
    default: goto bad;
    }
L_808CF10: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r7 = 0x8120E98u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808CF1E;
cyc -= 2; r7 = 0x8120EB2u;
L_808CF1E: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; ADDS(r4, r7, 0x0u);
L_808CF42: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r1, r5, r1);
cyc -= 2; r0 = 0x4074u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF50u;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x808CF51u; pc = t & ~1u; goto out; }
L_808CF50: cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0xCu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x808CF42u; goto out; } goto L_808CF42; }
L_808CF58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808CF5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7596(void)
{
    REGS();
    switch (pc) {
    case 0x808CF6Cu: goto L_808CF6C;
    case 0x808CF7Cu: goto L_808CF7C;
    case 0x808CF84u: goto L_808CF84;
    default: goto bad;
    }
L_808CF6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D048u; goto out; }
L_808CF7C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x808D048u; goto out; }
L_808CF84: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x808CF94u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808CF8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7597(void)
{
    REGS();
    switch (pc) {
    case 0x808D014u: goto L_808D014;
    case 0x808D034u: goto L_808D034;
    case 0x808D038u: goto L_808D038;
    case 0x808D03Eu: goto L_808D03E;
    case 0x808D040u: goto L_808D040;
    case 0x808D046u: goto L_808D046;
    case 0x808D048u: goto L_808D048;
    case 0x808D058u: goto L_808D058;
    case 0x808D05Eu: goto L_808D05E;
    default: goto bad;
    }
L_808D014: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; goto L_808D048;
L_808D034: cyc -= 2; r14 = 0x805E038u;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x808D039u; pc = t & ~1u; goto out; }
L_808D038: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808D03Eu;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x808D03Fu; pc = t & ~1u; goto out; }
L_808D03E: cyc -= 2; goto L_808D048;
L_808D040: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808D046u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x808D047u; pc = t & ~1u; goto out; }
L_808D046: cyc -= 2; goto L_808D05E;
L_808D048: cyc -= 2; r0 = 0x8120ECCu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000058u;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x808D059u; pc = t & ~1u; goto out; }
L_808D058: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808005Eu;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x808D05Fu; pc = t & ~1u; goto out; }
L_808D05E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D060u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7598(void)
{
    REGS();
    switch (pc) {
    case 0x808D064u: goto L_808D064;
    case 0x808D074u: goto L_808D074;
    default: goto bad;
    }
L_808D064: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120EE0u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000074u;
cyc -= 2; { u32 t = r14 + 3784; r14 = 0x808D075u; pc = t & ~1u; goto out; }
L_808D074: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7599(void)
{
    REGS();
    switch (pc) {
    case 0x808D07Cu: goto L_808D07C;
    case 0x808D090u: goto L_808D090;
    case 0x808D096u: goto L_808D096;
    case 0x808D098u: goto L_808D098;
    case 0x808D0A0u: goto L_808D0A0;
    case 0x808D0AAu: goto L_808D0AA;
    default: goto bad;
    }
L_808D07C: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_808D090: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806E096u;
cyc -= 2; { u32 t = r14 + 3730; r14 = 0x808D097u; pc = t & ~1u; goto out; }
L_808D096: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E0A0u;
cyc -= 2; { u32 t = r14 + 3460; r14 = 0x808D0A1u; pc = t & ~1u; goto out; }
L_808D0A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D0AA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808D0AAu;
cyc -= 2; { u32 t = r14 + 890; r14 = 0x808D0ABu; pc = t & ~1u; goto out; }
L_808D0AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D0ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7600(void)
{
    REGS();
    switch (pc) {
    case 0x808D0ACu: goto L_808D0AC;
    case 0x808D0F8u: goto L_808D0F8;
    case 0x808D100u: goto L_808D100;
    case 0x808D106u: goto L_808D106;
    case 0x808D10Au: goto L_808D10A;
    case 0x808D10Eu: goto L_808D10E;
    default: goto bad;
    }
L_808D0AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; r2 = 0x17u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x6u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC6ECu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D0F8u;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x808D0F9u; pc = t & ~1u; goto out; }
L_808D0F8: cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8004100u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x808D101u; pc = t & ~1u; goto out; }
L_808D100: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808D12Cu; goto out; }
L_808D106: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808D114u; goto out; }
L_808D10A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D11Au; goto out; }
L_808D10E: cyc -= 2; { pc = 0x808D126u; goto out; }
    pc = 0x808D110u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7601(void)
{
    REGS();
    switch (pc) {
    case 0x808D114u: goto L_808D114;
    case 0x808D11Au: goto L_808D11A;
    case 0x808D126u: goto L_808D126;
    case 0x808D12Cu: goto L_808D12C;
    case 0x808D132u: goto L_808D132;
    case 0x808D13Au: goto L_808D13A;
    case 0x808D13Cu: goto L_808D13C;
    case 0x808D152u: goto L_808D152;
    case 0x808D158u: goto L_808D158;
    default: goto bad;
    }
L_808D114: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_808D134;
cyc -= 2; goto L_808D126;
L_808D11A: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 54, r0);
L_808D126: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_808D13A;
L_808D12C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808D132u;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x808D133u; pc = t & ~1u; goto out; }
L_808D132: cyc -= 2; goto L_808D13A;
L_808D134: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808D13Au;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x808D13Bu; pc = t & ~1u; goto out; }
L_808D13A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D13C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr32(r3 + 52);
cyc -= 2; r1 = 0xFFFF2000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r3 + 52, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D182u; goto out; }
L_808D152: cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D16Cu; goto out; }
L_808D158: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x78u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x808D176u; goto out; }
    pc = 0x808D168u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7602(void)
{
    REGS();
    switch (pc) {
    case 0x808D16Cu: goto L_808D16C;
    case 0x808D176u: goto L_808D176;
    case 0x808D182u: goto L_808D182;
    case 0x808D184u: goto L_808D184;
    case 0x808D194u: goto L_808D194;
    case 0x808D198u: goto L_808D198;
    case 0x808D1BAu: goto L_808D1BA;
    case 0x808D1BEu: goto L_808D1BE;
    default: goto bad;
    }
L_808D16C: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
L_808D176: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r3 + 36, r0);
L_808D182: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D184: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808D208u; goto out; }
L_808D194: cyc -= 2; r14 = 0x8000198u;
cyc -= 2; { u32 t = r14 + 3328; r14 = 0x808D199u; pc = t & ~1u; goto out; }
L_808D198: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 = 0x8120EECu;
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808D1BAu;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x808D1BBu; pc = t & ~1u; goto out; }
L_808D1BA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D1CCu; goto out; }
L_808D1BE: cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; w8(r4 + 21, r5);
cyc -= 2; { pc = 0x808D1E6u; goto out; }
    pc = 0x808D1C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7603(void)
{
    REGS();
    switch (pc) {
    case 0x808D1CCu: goto L_808D1CC;
    case 0x808D1E4u: goto L_808D1E4;
    case 0x808D1E6u: goto L_808D1E6;
    case 0x808D208u: goto L_808D208;
    case 0x808D20Eu: goto L_808D20E;
    case 0x808D212u: goto L_808D212;
    case 0x808D234u: goto L_808D234;
    default: goto bad;
    }
L_808D1CC: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x74u);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x76u);
cyc -= 2; r3 = ldr16(r3 + 0);
cyc -= 2; r14 = 0x80041E4u;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x808D1E5u; pc = t & ~1u; goto out; }
L_808D1E4: cyc -= 2; w8(r4 + 21, r0);
L_808D1E6: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D208;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_808D208: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE20Eu;
cyc -= 2; { u32 t = r14 + 774; r14 = 0x808D20Fu; pc = t & ~1u; goto out; }
L_808D20E: cyc -= 2; r14 = 0x805D212u;
cyc -= 2; { u32 t = r14 + 3202; r14 = 0x808D213u; pc = t & ~1u; goto out; }
L_808D212: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D24C;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D24C;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D234;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8080234u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x808D235u; pc = t & ~1u; goto out; }
L_808D234: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (fc && !fz) goto L_808D24C;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_808D24C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D24Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7604(void)
{
    REGS();
    switch (pc) {
    case 0x808D250u: goto L_808D250;
    case 0x808D268u: goto L_808D268;
    case 0x808D272u: goto L_808D272;
    case 0x808D280u: goto L_808D280;
    case 0x808D28Au: goto L_808D28A;
    default: goto bad;
    }
L_808D250: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r4 + 84);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; r0 = 0xC2u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808D26A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8080268u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x808D269u; pc = t & ~1u; goto out; }
L_808D268: cyc -= 2; goto L_808D28A;
L_808D26A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F272u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x808D273u; pc = t & ~1u; goto out; }
L_808D272: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017280u;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x808D281u; pc = t & ~1u; goto out; }
L_808D280: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D28A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808D28Au;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x808D28Bu; pc = t & ~1u; goto out; }
L_808D28A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D28Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7605(void)
{
    REGS();
    switch (pc) {
    case 0x808D290u: goto L_808D290;
    case 0x808D300u: goto L_808D300;
    case 0x808D310u: goto L_808D310;
    default: goto bad;
    }
L_808D290: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = ldr32(r5 + 84);
cyc -= 2; r2 = 0x80C8888u;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_808D2B0;
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; ADDS(r0, r0, r1);
L_808D2B0: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r3 = ldr16(r6 + 46);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_808D2D2;
cyc -= 2; r3 = 0xFFFFu;
cyc -= 2; ADDS(r0, r0, r3);
L_808D2D2: cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; r0 = ldr16(r6 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r3 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = ldr16(r6 + 54);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r2 = rd8(r6 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r4 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r6 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 25);
L_808D300: cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; SUBS(r3, r3, 0x39u);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0x7Eu);
cyc -= 2; if (fc && !fz) { pc = 0x808D328u; goto out; }
L_808D310: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; { pc = 0x808D336u; goto out; }
    pc = 0x808D320u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7606(void)
{
    REGS();
    switch (pc) {
    case 0x808D328u: goto L_808D328;
    case 0x808D336u: goto L_808D336;
    case 0x808D368u: goto L_808D368;
    default: goto bad;
    }
L_808D328: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
L_808D336: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x63u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D368;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = 0x16u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_808D368;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8080368u;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x808D369u; pc = t & ~1u; goto out; }
L_808D368: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_808D386;
cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
L_808D386: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x87u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fc || fz) goto L_808D394;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_808D394: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7607(void)
{
    REGS();
    switch (pc) {
    case 0x808D398u: goto L_808D398;
    default: goto bad;
    }
L_808D398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; CMP(r0, 0x60u);
cyc -= 2; if (fc && !fz) goto L_808D3C4;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x30u);
cyc -= 2; CMP(r0, 0x60u);
cyc -= 2; if (fc && !fz) goto L_808D3C4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_808D3C6;
L_808D3C4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808D3C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D3C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7608(void)
{
    REGS();
    switch (pc) {
    case 0x808D3C8u: goto L_808D3C8;
    case 0x808D3D8u: goto L_808D3D8;
    case 0x808D41Eu: goto L_808D41E;
    default: goto bad;
    }
L_808D3C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D3D8;
cyc -= 2; r14 = 0x805D3D8u;
cyc -= 2; { u32 t = r14 + 3632; r14 = 0x808D3D9u; pc = t & ~1u; goto out; }
L_808D3D8: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F41Eu;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x808D41Fu; pc = t & ~1u; goto out; }
L_808D41E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7609(void)
{
    REGS();
    switch (pc) {
    case 0x808D424u: goto L_808D424;
    case 0x808D446u: goto L_808D446;
    default: goto bad;
    }
L_808D424: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; w8(r1 + 13, r2);
cyc -= 2; r2 = rd8(r1 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Bu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806F446u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x808D447u; pc = t & ~1u; goto out; }
L_808D446: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7610(void)
{
    REGS();
    switch (pc) {
    case 0x808D44Cu: goto L_808D44C;
    case 0x808D45Au: goto L_808D45A;
    case 0x808D45Eu: goto L_808D45E;
    case 0x808D462u: goto L_808D462;
    case 0x808D480u: goto L_808D480;
    case 0x808D492u: goto L_808D492;
    case 0x808D4CAu: goto L_808D4CA;
    default: goto bad;
    }
L_808D44C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = rd8(r7 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808D4D8u; goto out; }
L_808D45A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808D518u; goto out; }
L_808D45E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808D518u; goto out; }
L_808D462: cyc -= 2; r0 = rd8(r7 + 14);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D46C;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_808D46C: cyc -= 2; w8(r7 + 12, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003480u;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x808D481u; pc = t & ~1u; goto out; }
L_808D480: cyc -= 2; r0 = rd8(r7 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_808D48A;
cyc -= 2; r0 = 0xFF80u;
cyc -= 2; w16(r7 + 54, r0);
L_808D48A: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D492;
cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D492: cyc -= 2; r1 = ldr16(r7 + 50);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; w16(r7 + 50, r0);
cyc -= 2; r0 = 0x4023u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r2 = ldrsh(r7 + r5);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF4CAu;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x808D4CBu; pc = t & ~1u; goto out; }
L_808D4CA: cyc -= 2; { pc = 0x808D642u; goto out; }
    pc = 0x808D4CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7611(void)
{
    REGS();
    switch (pc) {
    case 0x808D4D8u: goto L_808D4D8;
    case 0x808D4E2u: goto L_808D4E2;
    case 0x808D4E8u: goto L_808D4E8;
    case 0x808D4F2u: goto L_808D4F2;
    case 0x808D506u: goto L_808D506;
    case 0x808D50Cu: goto L_808D50C;
    default: goto bad;
    }
L_808D4D8: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x80034E2u;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x808D4E3u; pc = t & ~1u; goto out; }
L_808D4E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D4E8;
cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D4E8: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x46u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A14F2u;
cyc -= 2; { u32 t = r14 + 3286; r14 = 0x808D4F3u; pc = t & ~1u; goto out; }
L_808D4F2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808D4FE;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r1 + 50, r0);
L_808D4FE: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F506u;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x808D507u; pc = t & ~1u; goto out; }
L_808D506: cyc -= 2; r0 = 0x10Bu;
cyc -= 2; r14 = 0x80A250Cu;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x808D50Du; pc = t & ~1u; goto out; }
L_808D50C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; { pc = 0x808D642u; goto out; }
    pc = 0x808D512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7612(void)
{
    REGS();
    switch (pc) {
    case 0x808D518u: goto L_808D518;
    case 0x808D520u: goto L_808D520;
    case 0x808D52Eu: goto L_808D52E;
    case 0x808D538u: goto L_808D538;
    case 0x808D53Eu: goto L_808D53E;
    case 0x808D546u: goto L_808D546;
    case 0x808D572u: goto L_808D572;
    case 0x808D596u: goto L_808D596;
    default: goto bad;
    }
L_808D518: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D520;
cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D520: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r7 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x808D5ACu; goto out; }
L_808D52E: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 18);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) goto L_808D538;
cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D538: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF53Eu;
cyc -= 2; { u32 t = r14 + 3498; r14 = 0x808D53Fu; pc = t & ~1u; goto out; }
L_808D53E: cyc -= 2; r1 = 0x4017u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_808D546;
cyc -= 2; { pc = 0x808D642u; goto out; }
L_808D546: cyc -= 2; r0 = 0x4023u;
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r7 + r5);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r5 = 0x3Fu; NZ(r5);
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r7 + r3);
cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r6, r7, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF572u;
cyc -= 2; { u32 t = r14 + 3124; r14 = 0x808D573u; pc = t & ~1u; goto out; }
L_808D572: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r2 = ldr16(r4 + 8);
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x807A596u;
cyc -= 2; { u32 t = r14 + 3866; r14 = 0x808D597u; pc = t & ~1u; goto out; }
L_808D596: cyc -= 2; { pc = 0x808D642u; goto out; }
    pc = 0x808D598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7613(void)
{
    REGS();
    switch (pc) {
    case 0x808D5ACu: goto L_808D5AC;
    case 0x808D5B2u: goto L_808D5B2;
    case 0x808D5BAu: goto L_808D5BA;
    case 0x808D5E6u: goto L_808D5E6;
    case 0x808D5ECu: goto L_808D5EC;
    case 0x808D612u: goto L_808D612;
    default: goto bad;
    }
L_808D5AC: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF5B2u;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x808D5B3u; pc = t & ~1u; goto out; }
L_808D5B2: cyc -= 2; r3 = 0x4017u;
cyc -= 2; r8_ = r3;
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fz) { pc = 0x808D642u; goto out; }
L_808D5BA: cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r7 + r5);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x7FFF5E6u;
cyc -= 2; { u32 t = r14 + 3008; r14 = 0x808D5E7u; pc = t & ~1u; goto out; }
L_808D5E6: cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808D61Cu; goto out; }
L_808D5EC: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r7 + r3);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x7FFF612u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x808D613u; pc = t & ~1u; goto out; }
L_808D612: cyc -= 2; { pc = 0x808D642u; goto out; }
    pc = 0x808D614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7614(void)
{
    REGS();
    switch (pc) {
    case 0x808D61Cu: goto L_808D61C;
    case 0x808D642u: goto L_808D642;
    default: goto bad;
    }
L_808D61C: cyc -= 2; r0 = 0x4014u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r7 + r3);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r7 + r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r6; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF642u;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x808D643u; pc = t & ~1u; goto out; }
L_808D642: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D648u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7615(void)
{
    REGS();
    switch (pc) {
    case 0x808D64Cu: goto L_808D64C;
    case 0x808D656u: goto L_808D656;
    case 0x808D666u: goto L_808D666;
    default: goto bad;
    }
L_808D64C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D66Cu; goto out; }
L_808D656: cyc -= 2; r0 = 0x8120EF8u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000666u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x808D667u; pc = t & ~1u; goto out; }
L_808D666: cyc -= 2; { pc = 0x808D67Cu; goto out; }
    pc = 0x808D668u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7616(void)
{
    REGS();
    switch (pc) {
    case 0x808D66Cu: goto L_808D66C;
    case 0x808D67Cu: goto L_808D67C;
    default: goto bad;
    }
L_808D66C: cyc -= 2; r0 = 0x8120EF0u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800067Cu;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x808D67Du; pc = t & ~1u; goto out; }
L_808D67C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D67Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7617(void)
{
    REGS();
    switch (pc) {
    case 0x808D684u: goto L_808D684;
    case 0x808D6A6u: goto L_808D6A6;
    case 0x808D6ACu: goto L_808D6AC;
    default: goto bad;
    }
L_808D684: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D6AC;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80036A6u;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x808D6A7u; pc = t & ~1u; goto out; }
L_808D6A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808D6ACu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x808D6ADu; pc = t & ~1u; goto out; }
L_808D6AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D6AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7618(void)
{
    REGS();
    switch (pc) {
    case 0x808D6B0u: goto L_808D6B0;
    case 0x808D6B6u: goto L_808D6B6;
    case 0x808D6B8u: goto L_808D6B8;
    case 0x808D6CAu: goto L_808D6CA;
    case 0x808D6FAu: goto L_808D6FA;
    case 0x808D754u: goto L_808D754;
    case 0x808D75Au: goto L_808D75A;
    default: goto bad;
    }
L_808D6B0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D6B6u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x808D6B7u; pc = t & ~1u; goto out; }
L_808D6B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D6B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x6Cu);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r14 = 0x80786CAu;
cyc -= 2; { u32 t = r14 + 2206; r14 = 0x808D6CBu; pc = t & ~1u; goto out; }
L_808D6CA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D6D4;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 15, r0);
L_808D6D4: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fc && !fz) goto L_808D6EC;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x1810u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D6EC;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D6FA;
L_808D6EC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; r2 = 0xFFFFFBFFu;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w32(r0 + 48, r1);
cyc -= 2; r14 = 0x805D6FAu;
cyc -= 2; { u32 t = r14 + 2830; r14 = 0x808D6FBu; pc = t & ~1u; goto out; }
L_808D6FA: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = 0x8120F00u;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r3 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = ldr32(r3 + 52);
cyc -= 2; w32(r5 + 52, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r4 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r3 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 27, r1);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D770u; goto out; }
L_808D754: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800375Au;
cyc -= 2; { u32 t = r14 + 2994; r14 = 0x808D75Bu; pc = t & ~1u; goto out; }
L_808D75A: cyc -= 2; { pc = 0x808D774u; goto out; }
    pc = 0x808D75Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7619(void)
{
    REGS();
    switch (pc) {
    case 0x808D770u: goto L_808D770;
    case 0x808D774u: goto L_808D774;
    case 0x808D77Eu: goto L_808D77E;
    case 0x808D788u: goto L_808D788;
    default: goto bad;
    }
L_808D770: cyc -= 2; r14 = 0x805D774u;
cyc -= 2; { u32 t = r14 + 2708; r14 = 0x808D775u; pc = t & ~1u; goto out; }
L_808D774: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x808D794u; goto out; }
L_808D77E: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806F788u;
cyc -= 2; { u32 t = r14 + 372; r14 = 0x808D789u; pc = t & ~1u; goto out; }
L_808D788: cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; { pc = 0x808D79Eu; goto out; }
    pc = 0x808D790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7620(void)
{
    REGS();
    switch (pc) {
    case 0x808D794u: goto L_808D794;
    case 0x808D79Eu: goto L_808D79E;
    case 0x808D7A0u: goto L_808D7A0;
    case 0x808D7B0u: goto L_808D7B0;
    default: goto bad;
    }
L_808D794: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806F79Eu;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x808D79Fu; pc = t & ~1u; goto out; }
L_808D79E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D7A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8120F04u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007B0u;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x808D7B1u; pc = t & ~1u; goto out; }
L_808D7B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808D7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7621(void)
{
    REGS();
    switch (pc) {
    case 0x808D7B8u: goto L_808D7B8;
    case 0x808D838u: goto L_808D838;
    case 0x808D83Eu: goto L_808D83E;
    default: goto bad;
    }
L_808D7B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 26);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 26, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; r0 = rd8(r5 + 17);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r5 + 17, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x8003838u;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x808D839u; pc = t & ~1u; goto out; }
L_808D838: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D848u; goto out; }
L_808D83E: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x808D87Au; goto out; }
    pc = 0x808D844u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7622(void)
{
    REGS();
    switch (pc) {
    case 0x808D848u: goto L_808D848;
    case 0x808D866u: goto L_808D866;
    default: goto bad;
    }
L_808D848: cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D870u; goto out; }
L_808D866: cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; { pc = 0x808D872u; goto out; }
    pc = 0x808D86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7623(void)
{
    REGS();
    switch (pc) {
    case 0x808D870u: goto L_808D870;
    case 0x808D872u: goto L_808D872;
    case 0x808D87Au: goto L_808D87A;
    case 0x808D87Cu: goto L_808D87C;
    case 0x808D886u: goto L_808D886;
    case 0x808D8A0u: goto L_808D8A0;
    case 0x808D8ACu: goto L_808D8AC;
    default: goto bad;
    }
L_808D870: cyc -= 2; r0 = 0x50u; NZ(r0);
L_808D872: cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808D87Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x808D87Bu; pc = t & ~1u; goto out; }
L_808D87A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808D87C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D8DEu; goto out; }
L_808D886: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D89C;
cyc -= 2; r1 = rd8(r1 + 4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D8A0;
L_808D89C: cyc -= 2; r14 = 0x805D8A0u;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x808D8A1u; pc = t & ~1u; goto out; }
L_808D8A0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x21u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x4Fu);
cyc -= 2; if (!fc || fz) { pc = 0x808D8C8u; goto out; }
L_808D8AC: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; r6 = rd8(r2 + 0);
cyc -= 2; r7 = 0x8120F20u;
cyc -= 2; { pc = 0x808D908u; goto out; }
    pc = 0x808D8C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7624(void)
{
    REGS();
    switch (pc) {
    case 0x808D8C8u: goto L_808D8C8;
    case 0x808D8D8u: goto L_808D8D8;
    case 0x808D8DCu: goto L_808D8DC;
    case 0x808D8DEu: goto L_808D8DE;
    case 0x808D8EAu: goto L_808D8EA;
    case 0x808D8F4u: goto L_808D8F4;
    default: goto bad;
    }
L_808D8C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D8D8;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x808DA8Au; goto out; }
L_808D8D8: cyc -= 2; r14 = 0x805D8DCu;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x808D8DDu; pc = t & ~1u; goto out; }
L_808D8DC: cyc -= 2; { pc = 0x808D908u; goto out; }
L_808D8DE: cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D8EA;
cyc -= 2; r14 = 0x805D8EAu;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x808D8EBu; pc = t & ~1u; goto out; }
L_808D8EA: cyc -= 2; r1 = rd8(r5 + 27);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D904u; goto out; }
L_808D8F4: cyc -= 2; r6 = rd8(r5 + 27);
cyc -= 2; r7 = 0x8120F18u;
cyc -= 2; { pc = 0x808D908u; goto out; }
    pc = 0x808D8FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7625(void)
{
    REGS();
    switch (pc) {
    case 0x808D904u: goto L_808D904;
    case 0x808D908u: goto L_808D908;
    case 0x808D90Eu: goto L_808D90E;
    case 0x808D914u: goto L_808D914;
    case 0x808D91Au: goto L_808D91A;
    case 0x808D948u: goto L_808D948;
    default: goto bad;
    }
L_808D904: cyc -= 2; r14 = 0x805D908u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x808D909u; pc = t & ~1u; goto out; }
L_808D908: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_808D90E;
cyc -= 2; { pc = 0x808DA86u; goto out; }
L_808D90E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003914u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x808D915u; pc = t & ~1u; goto out; }
L_808D914: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D954u; goto out; }
L_808D91A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D938;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808D938;
cyc -= 2; r2 = 0x7u; NZ(r2);
L_808D938: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Cu);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808D9B4u; goto out; }
L_808D948: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; { pc = 0x808D9B4u; goto out; }
    pc = 0x808D950u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7626(void)
{
    REGS();
    switch (pc) {
    case 0x808D954u: goto L_808D954;
    case 0x808D95Eu: goto L_808D95E;
    case 0x808D970u: goto L_808D970;
    case 0x808D97Au: goto L_808D97A;
    case 0x808D97Eu: goto L_808D97E;
    default: goto bad;
    }
L_808D954: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x72u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D98Cu; goto out; }
L_808D95E: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; SUBS(r5, r5, 0x6u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808D9B4u; goto out; }
L_808D970: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A197Au;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x808D97Bu; pc = t & ~1u; goto out; }
L_808D97A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808D9B4u; goto out; }
L_808D97E: cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x808D9B4u; goto out; }
    pc = 0x808D986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7627(void)
{
    REGS();
    switch (pc) {
    case 0x808D98Cu: goto L_808D98C;
    case 0x808D992u: goto L_808D992;
    case 0x808D99Cu: goto L_808D99C;
    case 0x808D9B4u: goto L_808D9B4;
    case 0x808D9FAu: goto L_808D9FA;
    case 0x808DA02u: goto L_808DA02;
    case 0x808DA06u: goto L_808DA06;
    default: goto bad;
    }
L_808D98C: cyc -= 2; r0 = 0x115u;
cyc -= 2; r14 = 0x8003992u;
cyc -= 2; { u32 t = r14 + 2958; r14 = 0x808D993u; pc = t & ~1u; goto out; }
L_808D992: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x12u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A199Cu;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x808D99Du; pc = t & ~1u; goto out; }
L_808D99C: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808D9AA;
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
L_808D9AA: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Cu);
L_808D9B4: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r3 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r7, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = ldr16(r2 + 54);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808DA18u; goto out; }
L_808D9FA: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_808DA06;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808DA20u; goto out; }
L_808DA02: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x808DA2Au; goto out; }
L_808DA06: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { pc = 0x808DA32u; goto out; }
    pc = 0x808DA10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7628(void)
{
    REGS();
    switch (pc) {
    case 0x808DA18u: goto L_808DA18;
    case 0x808DA20u: goto L_808DA20;
    case 0x808DA2Au: goto L_808DA2A;
    case 0x808DA32u: goto L_808DA32;
    case 0x808DA50u: goto L_808DA50;
    case 0x808DA56u: goto L_808DA56;
    case 0x808DA62u: goto L_808DA62;
    case 0x808DA70u: goto L_808DA70;
    case 0x808DA74u: goto L_808DA74;
    default: goto bad;
    }
L_808DA18: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; goto L_808DA30;
L_808DA20: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; goto L_808DA32;
L_808DA2A: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r0, r0, r1);
L_808DA30: cyc -= 2; w16(r4 + 46, r0);
L_808DA32: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808DA4A;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_808DA4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA50u;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x808DA51u; pc = t & ~1u; goto out; }
L_808DA50: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808DA8Au; goto out; }
L_808DA56: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 27);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808DA8Au; goto out; }
L_808DA62: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0xDFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 16, r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BA70u;
cyc -= 2; { u32 t = r14 + 2616; r14 = 0x808DA71u; pc = t & ~1u; goto out; }
L_808DA70: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x808DA80u; goto out; }
L_808DA74: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x808DA8Au; goto out; }
    pc = 0x808DA7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7629(void)
{
    REGS();
    switch (pc) {
    case 0x808DA80u: goto L_808DA80;
    case 0x808DA84u: goto L_808DA84;
    case 0x808DA86u: goto L_808DA86;
    case 0x808DA8Au: goto L_808DA8A;
    case 0x808DA8Cu: goto L_808DA8C;
    case 0x808DA94u: goto L_808DA94;
    case 0x808DAD2u: goto L_808DAD2;
    default: goto bad;
    }
L_808DA80: cyc -= 2; r14 = 0x805DA84u;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x808DA85u; pc = t & ~1u; goto out; }
L_808DA84: cyc -= 2; goto L_808DA8A;
L_808DA86: cyc -= 2; r14 = 0x805DA8Au;
cyc -= 2; { u32 t = r14 + 1918; r14 = 0x808DA8Bu; pc = t & ~1u; goto out; }
L_808DA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808DA8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8078A94u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x808DA95u; pc = t & ~1u; goto out; }
L_808DA94: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x60u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r0 = 0xAFu; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AD2u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x808DAD3u; pc = t & ~1u; goto out; }
L_808DAD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DAD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7630(void)
{
    REGS();
    switch (pc) {
    case 0x808DAD8u: goto L_808DAD8;
    case 0x808DAE0u: goto L_808DAE0;
    case 0x808DAE6u: goto L_808DAE6;
    case 0x808DAEEu: goto L_808DAEE;
    case 0x808DAFAu: goto L_808DAFA;
    default: goto bad;
    }
L_808DAD8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8078AE0u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x808DAE1u; pc = t & ~1u; goto out; }
L_808DAE0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003AE6u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x808DAE7u; pc = t & ~1u; goto out; }
L_808DAE6: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 27);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808DB18u; goto out; }
L_808DAEE: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808DB1Cu; goto out; }
L_808DAFA: cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; { u32 v = r2; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x14u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; { pc = 0x808DB1Cu; goto out; }
    pc = 0x808DB0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7631(void)
{
    REGS();
    switch (pc) {
    case 0x808DB18u: goto L_808DB18;
    case 0x808DB1Cu: goto L_808DB1C;
    default: goto bad;
    }
L_808DB18: cyc -= 2; r14 = 0x805DB1Cu;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x808DB1Du; pc = t & ~1u; goto out; }
L_808DB1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808DB30;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_808DB30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DB32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7632(void)
{
    REGS();
    switch (pc) {
    case 0x808DB34u: goto L_808DB34;
    case 0x808DB3Cu: goto L_808DB3C;
    case 0x808DB4Cu: goto L_808DB4C;
    default: goto bad;
    }
L_808DB34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003B3Cu;
cyc -= 2; { u32 t = r14 + 2000; r14 = 0x808DB3Du; pc = t & ~1u; goto out; }
L_808DB3C: cyc -= 2; ADDS(r4, r4, 0x5Au);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808DB4C;
cyc -= 2; r14 = 0x805DB4Cu;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x808DB4Du; pc = t & ~1u; goto out; }
L_808DB4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DB4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7633(void)
{
    REGS();
    switch (pc) {
    case 0x808DB50u: goto L_808DB50;
    case 0x808DB60u: goto L_808DB60;
    default: goto bad;
    }
L_808DB50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81212D4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B60u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x808DB61u; pc = t & ~1u; goto out; }
L_808DB60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DB62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7634(void)
{
    REGS();
    switch (pc) {
    case 0x808DB68u: goto L_808DB68;
    case 0x808DB80u: goto L_808DB80;
    case 0x808DB8Au: goto L_808DB8A;
    case 0x808DB94u: goto L_808DB94;
    case 0x808DB96u: goto L_808DB96;
    case 0x808DB9Cu: goto L_808DB9C;
    case 0x808DBA2u: goto L_808DBA2;
    default: goto bad;
    }
L_808DB68: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFB80u;
cyc -= 2; { u32 t = r14 + 1896; r14 = 0x808DB81u; pc = t & ~1u; goto out; }
L_808DB80: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0xD1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808DBAAu; goto out; }
L_808DB8A: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_808DB96;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808DBA8u; goto out; }
L_808DB94: cyc -= 2; { pc = 0x808DBB2u; goto out; }
L_808DB96: cyc -= 2; r0 = 0x345u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808DBAEu; goto out; }
L_808DB9C: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808DBB6u; goto out; }
L_808DBA2: cyc -= 2; { pc = 0x808DBB2u; goto out; }
    pc = 0x808DBA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7635(void)
{
    REGS();
    switch (pc) {
    case 0x808DBA8u: goto L_808DBA8;
    case 0x808DBAAu: goto L_808DBAA;
    case 0x808DBAEu: goto L_808DBAE;
    case 0x808DBB2u: goto L_808DBB2;
    case 0x808DBB6u: goto L_808DBB6;
    case 0x808DBD4u: goto L_808DBD4;
    case 0x808DBDCu: goto L_808DBDC;
    case 0x808DBE2u: goto L_808DBE2;
    default: goto bad;
    }
L_808DBA8: cyc -= 2; r5 = 0x10u; NZ(r5);
L_808DBAA: cyc -= 2; r6 = 0x10u; NZ(r6);
cyc -= 2; goto L_808DBB6;
L_808DBAE: cyc -= 2; r5 = 0x10u; NZ(r5);
cyc -= 2; goto L_808DBB6;
L_808DBB2: cyc -= 2; r14 = 0x805DBB6u;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x808DBB7u; pc = t & ~1u; goto out; }
L_808DBB6: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003BD4u;
cyc -= 2; { u32 t = r14 + 1828; r14 = 0x808DBD5u; pc = t & ~1u; goto out; }
L_808DBD4: cyc -= 2; r1 = 0x347u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808DBDCu;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x808DBDDu; pc = t & ~1u; goto out; }
L_808DBDC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808DBE2u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x808DBE3u; pc = t & ~1u; goto out; }
L_808DBE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DBE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7636(void)
{
    REGS();
    switch (pc) {
    case 0x808DBE8u: goto L_808DBE8;
    case 0x808DBF0u: goto L_808DBF0;
    case 0x808DBFEu: goto L_808DBFE;
    case 0x808DC06u: goto L_808DC06;
    case 0x808DC0Au: goto L_808DC0A;
    default: goto bad;
    }
L_808DBE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003BF0u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x808DBF1u; pc = t & ~1u; goto out; }
L_808DBF0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808DC10u; goto out; }
L_808DBFE: cyc -= 2; r1 = 0x343u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808DC06u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x808DC07u; pc = t & ~1u; goto out; }
L_808DC06: cyc -= 2; r14 = 0x805DC0Au;
cyc -= 2; { u32 t = r14 + 1534; r14 = 0x808DC0Bu; pc = t & ~1u; goto out; }
L_808DC0A: cyc -= 2; { pc = 0x808DC1Eu; goto out; }
    pc = 0x808DC0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7637(void)
{
    REGS();
    switch (pc) {
    case 0x808DC10u: goto L_808DC10;
    case 0x808DC1Eu: goto L_808DC1E;
    default: goto bad;
    }
L_808DC10: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808DC1E;
cyc -= 2; r0 = 0x18Bu;
cyc -= 2; r14 = 0x8003C1Eu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x808DC1Fu; pc = t & ~1u; goto out; }
L_808DC1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DC20u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7638(void)
{
    REGS();
    switch (pc) {
    case 0x808DC24u: goto L_808DC24;
    case 0x808DC62u: goto L_808DC62;
    case 0x808DC8Au: goto L_808DC8A;
    case 0x808DCB2u: goto L_808DCB2;
    case 0x808DCDAu: goto L_808DCDA;
    default: goto bad;
    }
L_808DC24: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = r8_;
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r6 + r3);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AC62u;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x808DC63u; pc = t & ~1u; goto out; }
L_808DC62: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; ADDS(r3, r3, 0x10u);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AC8Au;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x808DC8Bu; pc = t & ~1u; goto out; }
L_808DC8A: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r2 = ldr16(r5 + 6);
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; r3 = ldr16(r5 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ACB2u;
cyc -= 2; { u32 t = r14 + 1354; r14 = 0x808DCB3u; pc = t & ~1u; goto out; }
L_808DCB2: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r6 + r3);
cyc -= 2; r2 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ACDAu;
cyc -= 2; { u32 t = r14 + 1314; r14 = 0x808DCDBu; pc = t & ~1u; goto out; }
L_808DCDA: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DCE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7639(void)
{
    REGS();
    switch (pc) {
    case 0x808DCE4u: goto L_808DCE4;
    case 0x808DCF4u: goto L_808DCF4;
    default: goto bad;
    }
L_808DCE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121320u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000CF4u;
cyc -= 2; { u32 t = r14 + 584; r14 = 0x808DCF5u; pc = t & ~1u; goto out; }
L_808DCF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DCF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7640(void)
{
    REGS();
    switch (pc) {
    case 0x808DCFCu: goto L_808DCFC;
    case 0x808DD14u: goto L_808DD14;
    default: goto bad;
    }
L_808DCFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 17);
cyc -= 2; SUBS(r1, r1, 0x11u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 17, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; r14 = 0x8003D14u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x808DD15u; pc = t & ~1u; goto out; }
L_808DD14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DD16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7641(void)
{
    REGS();
    switch (pc) {
    case 0x808DD18u: goto L_808DD18;
    case 0x808DD22u: goto L_808DD22;
    case 0x808DD2Au: goto L_808DD2A;
    case 0x808DD30u: goto L_808DD30;
    case 0x808DD42u: goto L_808DD42;
    default: goto bad;
    }
L_808DD18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x8053D22u;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x808DD23u; pc = t & ~1u; goto out; }
L_808DD22: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_808DD2A;
cyc -= 2; r14 = 0x805DD2Au;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x808DD2Bu; pc = t & ~1u; goto out; }
L_808DD2A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D30u;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x808DD31u; pc = t & ~1u; goto out; }
L_808DD30: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_808DD42;
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fz) goto L_808DD56;
cyc -= 2; r14 = 0x805DD42u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x808DD43u; pc = t & ~1u; goto out; }
L_808DD42: cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_808DD64;
L_808DD56: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
L_808DD64: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808DD72;
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFF8000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 52, r0);
L_808DD72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DD74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7642(void)
{
    REGS();
    switch (pc) {
    case 0x808DD78u: goto L_808DD78;
    case 0x808DD8Au: goto L_808DD8A;
    case 0x808DE04u: goto L_808DE04;
    case 0x808DE0Eu: goto L_808DE0E;
    default: goto bad;
    }
L_808DD78: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x8121388u;
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r6 = rd8(r4 + 12);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808DE1Cu; goto out; }
L_808DD8A: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808DD98;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_808DD98: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r3 + 1);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; w16(r0 + 0, r6);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808DE04u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x808DE05u; pc = t & ~1u; goto out; }
L_808DE04: cyc -= 2; r1 = 0x808DE2Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8051E0Eu;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x808DE0Fu; pc = t & ~1u; goto out; }
L_808DE0E: cyc -= 2; { pc = 0x808DE2Au; goto out; }
    pc = 0x808DE10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7643(void)
{
    REGS();
    switch (pc) {
    case 0x808DE1Cu: goto L_808DE1C;
    case 0x808DE2Au: goto L_808DE2A;
    case 0x808DE2Cu: goto L_808DE2C;
    case 0x808DE3Cu: goto L_808DE3C;
    case 0x808DE46u: goto L_808DE46;
    case 0x808DE4Au: goto L_808DE4A;
    case 0x808DE64u: goto L_808DE64;
    case 0x808DE70u: goto L_808DE70;
    case 0x808DE7Cu: goto L_808DE7C;
    case 0x808DE88u: goto L_808DE88;
    case 0x808DE94u: goto L_808DE94;
    case 0x808DEA6u: goto L_808DEA6;
    case 0x808DEB2u: goto L_808DEB2;
    case 0x808DEB8u: goto L_808DEB8;
    case 0x808DEBEu: goto L_808DEBE;
    case 0x808DECAu: goto L_808DECA;
    default: goto bad;
    }
L_808DE1C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_808DE2A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808DE2Au;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x808DE2Bu; pc = t & ~1u; goto out; }
L_808DE2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808DE2C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808DEE4u; goto out; }
L_808DE3C: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808DE46;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808DE4A;
cyc -= 2; { pc = 0x808DF0Au; goto out; }
L_808DE46: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x808DF0Au; goto out; }
L_808DE4A: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r6 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xFFFFFEFFu;
cyc -= 2; ADDS(r7, r6, r0);
cyc -= 2; r4 = 0x408Fu;
cyc -= 2; r5 = r8_;
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFE64u;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x808DE65u; pc = t & ~1u; goto out; }
L_808DE64: cyc -= 2; r2 = 0xFFFFFF00u;
cyc -= 2; ADDS(r1, r6, r2);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFE70u;
cyc -= 2; { u32 t = r14 + 822; r14 = 0x808DE71u; pc = t & ~1u; goto out; }
L_808DE70: cyc -= 2; r0 = 0x406Cu;
cyc -= 2; r2 = 0xFFFFFEFEu;
cyc -= 2; ADDS(r1, r6, r2);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE7Cu;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x808DE7Du; pc = t & ~1u; goto out; }
L_808DE7C: cyc -= 2; r0 = 0x406Du;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r1, r1, 0xFFu);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFE88u;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x808DE89u; pc = t & ~1u; goto out; }
L_808DE88: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r9 = r2;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808DF0Au; goto out; }
L_808DE94: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; SUBS(r4, r4, 0x1Du);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFEA6u;
cyc -= 2; { u32 t = r14 + 768; r14 = 0x808DEA7u; pc = t & ~1u; goto out; }
L_808DEA6: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFEB2u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x808DEB3u; pc = t & ~1u; goto out; }
L_808DEB2: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Fu);
cyc -= 2; r2 = rd8(r5 + 0);
L_808DEB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFEBEu;
cyc -= 2; { u32 t = r14 + 744; r14 = 0x808DEBFu; pc = t & ~1u; goto out; }
L_808DEBE: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFECAu;
cyc -= 2; { u32 t = r14 + 732; r14 = 0x808DECBu; pc = t & ~1u; goto out; }
L_808DECA: cyc -= 2; { pc = 0x808DF0Au; goto out; }
    pc = 0x808DECCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7644(void)
{
    REGS();
    switch (pc) {
    case 0x808DEE4u: goto L_808DEE4;
    case 0x808DEFCu: goto L_808DEFC;
    case 0x808DF06u: goto L_808DF06;
    case 0x808DF0Au: goto L_808DF0A;
    case 0x808DF16u: goto L_808DF16;
    case 0x808DF22u: goto L_808DF22;
    case 0x808DF2Cu: goto L_808DF2C;
    case 0x808DF32u: goto L_808DF32;
    default: goto bad;
    }
L_808DEE4: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r6 = ldr16(r0 + 0);
cyc -= 2; SUBS(r7, r6, 0x1u);
cyc -= 2; r5 = 0x408Eu;
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFEFCu;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x808DEFDu; pc = t & ~1u; goto out; }
L_808DEFC: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFF06u;
cyc -= 2; { u32 t = r14 + 672; r14 = 0x808DF07u; pc = t & ~1u; goto out; }
L_808DF06: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r9 = r1;
L_808DF0A: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r9);
cyc -= 2; if (fc) goto L_808DF32;
cyc -= 2; r6 = 0x408Eu;
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r4, r4, 0x38u);
L_808DF16: cyc -= 2; ADDS(r7, r7, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x7FFFF22u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x808DF23u; pc = t & ~1u; goto out; }
L_808DF22: cyc -= 2; ADDS(r1, r7, 0x1u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFFF2Cu;
cyc -= 2; { u32 t = r14 + 634; r14 = 0x808DF2Du; pc = t & ~1u; goto out; }
L_808DF2C: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, r9);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x808DF16u; goto out; } goto L_808DF16; }
L_808DF32: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7645(void)
{
    REGS();
    switch (pc) {
    case 0x808DF40u: goto L_808DF40;
    case 0x808DF50u: goto L_808DF50;
    default: goto bad;
    }
L_808DF40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0xFFFFFEFFu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFF50u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x808DF51u; pc = t & ~1u; goto out; }
L_808DF50: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DF52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7646(void)
{
    REGS();
    switch (pc) {
    case 0x808DF58u: goto L_808DF58;
    case 0x808DF68u: goto L_808DF68;
    default: goto bad;
    }
L_808DF58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121390u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFF68u;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x808DF69u; pc = t & ~1u; goto out; }
L_808DF68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DF6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7647(void)
{
    REGS();
    switch (pc) {
    case 0x808DF70u: goto L_808DF70;
    case 0x808DF7Cu: goto L_808DF7C;
    case 0x808DF84u: goto L_808DF84;
    default: goto bad;
    }
L_808DF70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BF7Cu;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x808DF7Du; pc = t & ~1u; goto out; }
L_808DF7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808DF84;
cyc -= 2; r14 = 0x805DF84u;
cyc -= 2; { u32 t = r14 + 644; r14 = 0x808DF85u; pc = t & ~1u; goto out; }
L_808DF84: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x66u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x81213A0u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x13u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7648(void)
{
    REGS();
    switch (pc) {
    case 0x808DFB4u: goto L_808DFB4;
    case 0x808DFC0u: goto L_808DFC0;
    case 0x808DFE2u: goto L_808DFE2;
    default: goto bad;
    }
L_808DFB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BFC0u;
cyc -= 2; { u32 t = r14 + 1608; r14 = 0x808DFC1u; pc = t & ~1u; goto out; }
L_808DFC0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808DFE2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808DFE2u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x808DFE3u; pc = t & ~1u; goto out; }
L_808DFE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808DFE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7649(void)
{
    REGS();
    switch (pc) {
    case 0x808DFE4u: goto L_808DFE4;
    case 0x808DFFAu: goto L_808DFFA;
    case 0x808E008u: goto L_808E008;
    case 0x808E020u: goto L_808E020;
    case 0x808E026u: goto L_808E026;
    case 0x808E02Cu: goto L_808E02C;
    default: goto bad;
    }
L_808DFE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = rd8(r4 + 15);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; SUBS(r2, r1, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) goto L_808E00A;
L_808DFFA: cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E008u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x808E009u; pc = t & ~1u; goto out; }
L_808E008: cyc -= 2; goto L_808E026;
L_808E00A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E020u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x808E021u; pc = t & ~1u; goto out; }
L_808E020: cyc -= 2; r0 = 0x141u;
cyc -= 2; r14 = 0x80A2026u;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x808E027u; pc = t & ~1u; goto out; }
L_808E026: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808002Cu;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x808E02Du; pc = t & ~1u; goto out; }
L_808E02C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7650(void)
{
    REGS();
    switch (pc) {
    case 0x808E034u: goto L_808E034;
    case 0x808E03Cu: goto L_808E03C;
    case 0x808E04Eu: goto L_808E04E;
    case 0x808E05Cu: goto L_808E05C;
    case 0x808E066u: goto L_808E066;
    case 0x808E06Au: goto L_808E06A;
    default: goto bad;
    }
L_808E034: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808003Cu;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x808E03Du; pc = t & ~1u; goto out; }
L_808E03C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808E06A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801704Eu;
cyc -= 2; { u32 t = r14 + 2106; r14 = 0x808E04Fu; pc = t & ~1u; goto out; }
L_808E04E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808E06A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C05Cu;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x808E05Du; pc = t & ~1u; goto out; }
L_808E05C: cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A7066u;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x808E067u; pc = t & ~1u; goto out; }
L_808E066: cyc -= 2; r14 = 0x805E06Au;
cyc -= 2; { u32 t = r14 + 414; r14 = 0x808E06Bu; pc = t & ~1u; goto out; }
L_808E06A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E06Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7651(void)
{
    REGS();
    switch (pc) {
    case 0x808E070u: goto L_808E070;
    case 0x808E082u: goto L_808E082;
    case 0x808E092u: goto L_808E092;
    case 0x808E0A2u: goto L_808E0A2;
    default: goto bad;
    }
L_808E070: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808E082;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808E082u;
cyc -= 2; { u32 t = r14 + 2114; r14 = 0x808E083u; pc = t & ~1u; goto out; }
L_808E082: cyc -= 2; r1 = 0x81213ACu;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000092u;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x808E093u; pc = t & ~1u; goto out; }
L_808E092: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (fc && !fz) goto L_808E0A2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040A2u;
cyc -= 2; { u32 t = r14 + 686; r14 = 0x808E0A3u; pc = t & ~1u; goto out; }
L_808E0A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E0A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7652(void)
{
    REGS();
    switch (pc) {
    case 0x808E0A8u: goto L_808E0A8;
    case 0x808E0B8u: goto L_808E0B8;
    default: goto bad;
    }
L_808E0A8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121414u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80000B8u;
cyc -= 2; { u32 t = r14 + 3716; r14 = 0x808E0B9u; pc = t & ~1u; goto out; }
L_808E0B8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E0BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7653(void)
{
    REGS();
    switch (pc) {
    case 0x808E0C0u: goto L_808E0C0;
    case 0x808E0CCu: goto L_808E0CC;
    case 0x808E0E8u: goto L_808E0E8;
    case 0x808E0F0u: goto L_808E0F0;
    case 0x808E110u: goto L_808E110;
    case 0x808E12Au: goto L_808E12A;
    case 0x808E14Au: goto L_808E14A;
    case 0x808E164u: goto L_808E164;
    case 0x808E16Cu: goto L_808E16C;
    case 0x808E17Au: goto L_808E17A;
    case 0x808E180u: goto L_808E180;
    case 0x808E184u: goto L_808E184;
    case 0x808E188u: goto L_808E188;
    case 0x808E18Cu: goto L_808E18C;
    default: goto bad;
    }
L_808E0C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80AD0CCu;
cyc -= 2; { u32 t = r14 + 1720; r14 = 0x808E0CDu; pc = t & ~1u; goto out; }
L_808E0CC: cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808E0E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808E0F0u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x808E0F1u; pc = t & ~1u; goto out; }
L_808E0F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808E110;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { pc = 0x808E21Eu; goto out; }
L_808E110: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x68u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_808E164;
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r14 = 0x807C12Au;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x808E12Bu; pc = t & ~1u; goto out; }
L_808E12A: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808E13A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
L_808E13A: cyc -= 2; w16(r6 + 0, r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x807914Au;
cyc -= 2; { u32 t = r14 + 2422; r14 = 0x808E14Bu; pc = t & ~1u; goto out; }
L_808E14A: cyc -= 2; r1 = 0x81329B4u;
cyc -= 2; SUBS(r0, r0, 0x16u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFFFFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x85A23D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x801D164u;
cyc -= 2; { u32 t = r14 + 1576; r14 = 0x808E165u; pc = t & ~1u; goto out; }
L_808E164: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r2 = rd8(r0 + 2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808E1D4u; goto out; }
L_808E16C: cyc -= 2; r3 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808E1D4u; goto out; }
L_808E17A: cyc -= 2; r1 = ldr16(r3 + 2);
cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (fz) { pc = 0x808E1C2u; goto out; }
L_808E180: cyc -= 2; CMP(r1, 0x20u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808E1A8u; goto out; }
L_808E184: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x808E1C8u; goto out; }
L_808E188: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) { pc = 0x808E1B6u; goto out; }
L_808E18C: cyc -= 2; { pc = 0x808E1D4u; goto out; }
    pc = 0x808E18Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7654(void)
{
    REGS();
    switch (pc) {
    case 0x808E1A8u: goto L_808E1A8;
    case 0x808E1B6u: goto L_808E1B6;
    case 0x808E1C2u: goto L_808E1C2;
    case 0x808E1C8u: goto L_808E1C8;
    case 0x808E1D4u: goto L_808E1D4;
    case 0x808E210u: goto L_808E210;
    case 0x808E21Eu: goto L_808E21E;
    default: goto bad;
    }
L_808E1A8: cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) goto L_808E1B2;
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) goto L_808E1BC;
cyc -= 2; goto L_808E1D4;
L_808E1B2: cyc -= 2; w8(r4 + 20, r2);
cyc -= 2; goto L_808E1D4;
L_808E1B6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_808E1D4;
L_808E1BC: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_808E1D4;
L_808E1C2: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_808E1D4;
L_808E1C8: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808E1D2;
cyc -= 2; r1 = 0x4u; NZ(r1);
L_808E1D2: cyc -= 2; w8(r5 + 0, r1);
L_808E1D4: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_808E1DE;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_808E1DE: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Au);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_808E210;
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004210u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x808E211u; pc = t & ~1u; goto out; }
L_808E210: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
L_808E21E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7655(void)
{
    REGS();
    switch (pc) {
    case 0x808E220u: goto L_808E220;
    default: goto bad;
    }
L_808E220: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808E238;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_808E24C;
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz && fn == fv) goto L_808E24C;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fn != fv) goto L_808E24C;
L_808E238: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_808E24C;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_808E24C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E250u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7656(void)
{
    REGS();
    switch (pc) {
    case 0x808E258u: goto L_808E258;
    case 0x808E278u: goto L_808E278;
    case 0x808E27Cu: goto L_808E27C;
    case 0x808E280u: goto L_808E280;
    default: goto bad;
    }
L_808E258: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808E278;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x141u;
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80AD278u;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x808E279u; pc = t & ~1u; goto out; }
L_808E278: cyc -= 2; r14 = 0x808D27Cu;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x808E27Du; pc = t & ~1u; goto out; }
L_808E27C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808E2BAu; goto out; }
L_808E280: cyc -= 2; r4 = 0x6u; NZ(r4);
cyc -= 2; { pc = 0x808E28Eu; goto out; }
    pc = 0x808E284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7657(void)
{
    REGS();
    switch (pc) {
    case 0x808E288u: goto L_808E288;
    case 0x808E28Eu: goto L_808E28E;
    case 0x808E294u: goto L_808E294;
    case 0x808E298u: goto L_808E298;
    case 0x808E2AAu: goto L_808E2AA;
    case 0x808E2BAu: goto L_808E2BA;
    default: goto bad;
    }
L_808E288: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_808E2BA;
L_808E28E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C294u;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x808E295u; pc = t & ~1u; goto out; }
L_808E294: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x808E288u; goto out; } goto L_808E288; }
L_808E298: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_808E2BA;
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_808E2AA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80042AAu;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x808E2ABu; pc = t & ~1u; goto out; }
L_808E2AA: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 24, r1);
cyc -= 2; goto L_808E2C4;
L_808E2BA: cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
L_808E2C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E2C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7658(void)
{
    REGS();
    switch (pc) {
    case 0x808E2C8u: goto L_808E2C8;
    case 0x808E2D0u: goto L_808E2D0;
    case 0x808E2D4u: goto L_808E2D4;
    case 0x808E2DCu: goto L_808E2DC;
    default: goto bad;
    }
L_808E2C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808D2D0u;
cyc -= 2; { u32 t = r14 + 3920; r14 = 0x808E2D1u; pc = t & ~1u; goto out; }
L_808E2D0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808E2F0u; goto out; }
L_808E2D4: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808E2F0u; goto out; }
L_808E2DC: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; { pc = 0x808E2FAu; goto out; }
    pc = 0x808E2ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7659(void)
{
    REGS();
    switch (pc) {
    case 0x808E2F0u: goto L_808E2F0;
    case 0x808E2FAu: goto L_808E2FA;
    case 0x808E2FCu: goto L_808E2FC;
    case 0x808E334u: goto L_808E334;
    default: goto bad;
    }
L_808E2F0: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_808E2FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808E2FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_808E32A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
    r0 = 2;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_808E320;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r4 + 24, r1);
cyc -= 2; goto L_808E32A;
L_808E320: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_808E32A: cyc -= 2; r2 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r0 = rd8(r2 + 6);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x808E340u; goto out; }
L_808E334: cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; { pc = 0x808E35Cu; goto out; }
    pc = 0x808E33Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7660(void)
{
    REGS();
    switch (pc) {
    case 0x808E340u: goto L_808E340;
    case 0x808E348u: goto L_808E348;
    case 0x808E34Eu: goto L_808E34E;
    default: goto bad;
    }
L_808E340: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) { pc = 0x808E358u; goto out; }
L_808E348: cyc -= 2; r2 = rd8(r2 + 7);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fz) { pc = 0x808E358u; goto out; }
L_808E34E: cyc -= 2; r3 = 0xDu; NZ(r3);
cyc -= 2; { pc = 0x808E35Au; goto out; }
    pc = 0x808E352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7661(void)
{
    REGS();
    switch (pc) {
    case 0x808E358u: goto L_808E358;
    case 0x808E35Au: goto L_808E35A;
    case 0x808E35Cu: goto L_808E35C;
    case 0x808E37Au: goto L_808E37A;
    case 0x808E380u: goto L_808E380;
    default: goto bad;
    }
L_808E358: cyc -= 2; r3 = 0xEu; NZ(r3);
L_808E35A: cyc -= 2; r2 = 0x2u; NZ(r2);
L_808E35C: cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808E37Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x808E37Bu; pc = t & ~1u; goto out; }
L_808E37A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808E380u;
cyc -= 2; { u32 t = r14 + 1216; r14 = 0x808E381u; pc = t & ~1u; goto out; }
L_808E380: cyc -= 2; r2 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E38Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7662(void)
{
    REGS();
    switch (pc) {
    case 0x808E390u: goto L_808E390;
    case 0x808E3B4u: goto L_808E3B4;
    default: goto bad;
    }
L_808E390: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x48u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x28u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_808E3AC;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_808E3AC: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fc && !fz) { pc = 0x808E434u; goto out; }
L_808E3B4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x808E3CCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808E3BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7663(void)
{
    REGS();
    switch (pc) {
    case 0x808E3ECu: goto L_808E3EC;
    case 0x808E3F0u: goto L_808E3F0;
    case 0x808E3F4u: goto L_808E3F4;
    case 0x808E3FAu: goto L_808E3FA;
    case 0x808E40Au: goto L_808E40A;
    default: goto bad;
    }
L_808E3EC: cyc -= 2; r4 = 0x18u; NZ(r4);
cyc -= 2; { pc = 0x808E43Cu; goto out; }
L_808E3F0: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x808E43Cu; goto out; }
L_808E3F4: cyc -= 2; r4 = 0x2Au; NZ(r4);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; { pc = 0x808E43Cu; goto out; }
L_808E3FA: cyc -= 2; r3 = 0x2000080u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808E414u; goto out; }
L_808E40A: cyc -= 2; r4 = 0x2Au; NZ(r4);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; { pc = 0x808E43Cu; goto out; }
    pc = 0x808E410u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7664(void)
{
    REGS();
    switch (pc) {
    case 0x808E414u: goto L_808E414;
    case 0x808E42Au: goto L_808E42A;
    case 0x808E434u: goto L_808E434;
    case 0x808E43Cu: goto L_808E43C;
    default: goto bad;
    }
L_808E414: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_808E43C;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_808E43C;
cyc -= 2; r4 = 0x14u; NZ(r4);
cyc -= 2; r2 = 0x90u; NZ(r2);
cyc -= 2; r0 = rd8(r3 + 22);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; goto L_808E43C;
L_808E42A: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_808E43C;
cyc -= 2; r4 = 0x1Au; NZ(r4);
cyc -= 2; r2 = 0x2Au; NZ(r2);
cyc -= 2; goto L_808E43C;
L_808E434: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_808E43C;
cyc -= 2; r4 = 0x8u; NZ(r4);
cyc -= 2; r2 = 0x23u; NZ(r2);
L_808E43C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E448u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7665(void)
{
    REGS();
    switch (pc) {
    case 0x808E448u: goto L_808E448;
    case 0x808E454u: goto L_808E454;
    case 0x808E45Au: goto L_808E45A;
    case 0x808E47Au: goto L_808E47A;
    default: goto bad;
    }
L_808E448: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r14 = 0x808E454u;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x808E455u; pc = t & ~1u; goto out; }
L_808E454: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x808E480u; goto out; }
L_808E45A: cyc -= 2; r0 = ldr32(r3 + 44);
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r1 = rd8(r3 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F47Au;
cyc -= 2; { u32 t = r14 + 158; r14 = 0x808E47Bu; pc = t & ~1u; goto out; }
L_808E47A: cyc -= 2; { pc = 0x808E488u; goto out; }
    pc = 0x808E47Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7666(void)
{
    REGS();
    switch (pc) {
    case 0x808E480u: goto L_808E480;
    case 0x808E488u: goto L_808E488;
    default: goto bad;
    }
L_808E480: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; w16(r4 + 50, r0);
L_808E488: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E48Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7667(void)
{
    REGS();
    switch (pc) {
    case 0x808E48Cu: goto L_808E48C;
    case 0x808E49Au: goto L_808E49A;
    default: goto bad;
    }
L_808E48C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x808E4F0u; goto out; }
L_808E49A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x808E4ACu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808E4A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7668(void)
{
    REGS();
    switch (pc) {
    case 0x808E4C4u: goto L_808E4C4;
    default: goto bad;
    }
L_808E4C4: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; { pc = 0x808E4F2u; goto out; }
    pc = 0x808E4CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7669(void)
{
    REGS();
    switch (pc) {
    case 0x808E4D0u: goto L_808E4D0;
    case 0x808E4D4u: goto L_808E4D4;
    case 0x808E4DEu: goto L_808E4DE;
    default: goto bad;
    }
L_808E4D0: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; { pc = 0x808E4F2u; goto out; }
L_808E4D4: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808E4F2u; goto out; }
L_808E4DE: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; { pc = 0x808E4F2u; goto out; }
    pc = 0x808E4E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7670(void)
{
    REGS();
    switch (pc) {
    case 0x808E4E8u: goto L_808E4E8;
    case 0x808E4ECu: goto L_808E4EC;
    case 0x808E4F0u: goto L_808E4F0;
    case 0x808E4F2u: goto L_808E4F2;
    case 0x808E526u: goto L_808E526;
    case 0x808E532u: goto L_808E532;
    default: goto bad;
    }
L_808E4E8: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; goto L_808E4F2;
L_808E4EC: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; goto L_808E4F2;
L_808E4F0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_808E4F2: cyc -= 2; r5 = 0xF0u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 24) & 1; r5 = v << 8; NZ(r5); }
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_808E506;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fc) goto L_808E54A;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_808E516;
cyc -= 2; goto L_808E520;
L_808E506: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x18u);
    r5 = port_lang_cursor_y();
cyc -= 2; r6 = 0x70u; NZ(r6);
cyc -= 2; goto L_808E54A;
L_808E516: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r0 + 7);
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fz) goto L_808E520;
cyc -= 2; r1 = 0x7u; NZ(r1);
L_808E520: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x808E526u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x808E527u; pc = t & ~1u; goto out; }
L_808E526: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_808E54A;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x806E532u;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x808E533u; pc = t & ~1u; goto out; }
L_808E532: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r7 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r7 + 25, r1);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r6 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
L_808E54A: cyc -= 2; w16(r7 + 46, r6);
cyc -= 2; w16(r7 + 50, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E550u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7671(void)
{
    REGS();
    switch (pc) {
    case 0x808E554u: goto L_808E554;
    case 0x808E560u: goto L_808E560;
    case 0x808E564u: goto L_808E564;
    case 0x808E56Eu: goto L_808E56E;
    case 0x808E574u: goto L_808E574;
    default: goto bad;
    }
L_808E554: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x3003DA0u;
cyc -= 2; r2 = ldr32(r3 + 4);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz) { pc = 0x808E58Au; goto out; }
L_808E560: cyc -= 2; r6 = 0xFFFFu;
cyc -= 2; r5 = 0x4806u;
L_808E564: cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) { pc = 0x808E584u; goto out; }
L_808E56E: cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x808E584u; goto out; }
L_808E574: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = 0x808E58Cu; goto out; }
    pc = 0x808E578u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7672(void)
{
    REGS();
    switch (pc) {
    case 0x808E584u: goto L_808E584;
    case 0x808E58Au: goto L_808E58A;
    case 0x808E58Cu: goto L_808E58C;
    default: goto bad;
    }
L_808E584: cyc -= 2; r2 = ldr32(r2 + 4);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fz) { pc = 0x808E564u; goto out; }
L_808E58A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808E58C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E58Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7673(void)
{
    REGS();
    switch (pc) {
    case 0x808E590u: goto L_808E590;
    case 0x808E5A0u: goto L_808E5A0;
    case 0x808E5A4u: goto L_808E5A4;
    case 0x808E5A8u: goto L_808E5A8;
    default: goto bad;
    }
L_808E590: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r4 = rd8(r0 + 1);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) { pc = 0x808E5C2u; goto out; }
L_808E5A0: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808E5B4u; goto out; }
L_808E5A4: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x808E5BEu; goto out; }
L_808E5A8: cyc -= 2; { pc = 0x808E5D8u; goto out; }
    pc = 0x808E5AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7674(void)
{
    REGS();
    switch (pc) {
    case 0x808E5B4u: goto L_808E5B4;
    case 0x808E5B8u: goto L_808E5B8;
    case 0x808E5BCu: goto L_808E5BC;
    case 0x808E5BEu: goto L_808E5BE;
    case 0x808E5C2u: goto L_808E5C2;
    case 0x808E5C6u: goto L_808E5C6;
    default: goto bad;
    }
L_808E5B4: cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) { pc = 0x808E5D0u; goto out; }
L_808E5B8: cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) { pc = 0x808E5D4u; goto out; }
L_808E5BC: cyc -= 2; { pc = 0x808E5D8u; goto out; }
L_808E5BE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x808E5DAu; goto out; }
L_808E5C2: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r4 = rd8(r0 + 7);
L_808E5C6: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x808E5DAu; goto out; }
    pc = 0x808E5CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7675(void)
{
    REGS();
    switch (pc) {
    case 0x808E5D0u: goto L_808E5D0;
    case 0x808E5D4u: goto L_808E5D4;
    case 0x808E5D8u: goto L_808E5D8;
    case 0x808E5DAu: goto L_808E5DA;
    case 0x808E604u: goto L_808E604;
    case 0x808E608u: goto L_808E608;
    default: goto bad;
    }
L_808E5D0: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_808E5DA;
L_808E5D4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_808E5DA;
L_808E5D8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808E5DA: cyc -= 2; r2 = rd8(r3 + 10);
cyc -= 2; SUBS(r2, r2, 0x4u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x812141Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = rd8(r1 + 1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Au);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) { pc = 0x808E614u; goto out; }
L_808E604: cyc -= 2; r0 = rd8(r3 + 26);
cyc -= 2; r1 = 0x10u; NZ(r1);
L_808E608: cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xDu; NZ(r0);
cyc -= 2; { pc = 0x808E61Eu; goto out; }
    pc = 0x808E610u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7676(void)
{
    REGS();
    switch (pc) {
    case 0x808E614u: goto L_808E614;
    case 0x808E61Eu: goto L_808E61E;
    case 0x808E628u: goto L_808E628;
    default: goto bad;
    }
L_808E614: cyc -= 2; r0 = rd8(r3 + 26);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xEu; NZ(r0);
L_808E61E: cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 26, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x808E628u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x808E629u; pc = t & ~1u; goto out; }
L_808E628: cyc -= 2; r2 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7677(void)
{
    REGS();
    switch (pc) {
    case 0x808E638u: goto L_808E638;
    default: goto bad;
    }
L_808E638: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_808E65E;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_808E65E;
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1Cu);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x3Au);
L_808E65E: cyc -= 2; w16(r2 + 50, r3);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7678(void)
{
    REGS();
    switch (pc) {
    case 0x808E66Cu: goto L_808E66C;
    case 0x808E678u: goto L_808E678;
    default: goto bad;
    }
L_808E66C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808E68Cu; goto out; }
L_808E678: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x1Bu; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; { pc = 0x808E6A2u; goto out; }
    pc = 0x808E686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7679(void)
{
    REGS();
    switch (pc) {
    case 0x808E68Cu: goto L_808E68C;
    case 0x808E6A2u: goto L_808E6A2;
    case 0x808E6CAu: goto L_808E6CA;
    default: goto bad;
    }
L_808E68C: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 19);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_808E696;
cyc -= 2; r0 = 0x5u; NZ(r0);
L_808E696: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1Bu);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
L_808E6A2: cyc -= 2; w16(r3 + 50, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r3 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; r2 = 0x8121458u;
cyc -= 2; r0 = rd8(r3 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x808E6CAu;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x808E6CBu; pc = t & ~1u; goto out; }
L_808E6CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E6CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7680(void)
{
    REGS();
    switch (pc) {
    case 0x808E6D4u: goto L_808E6D4;
    case 0x808E714u: goto L_808E714;
    default: goto bad;
    }
L_808E6D4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; SUBS(r2, 0u, r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v >> 31; NZ(r2); }
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; SUBS(r5, r5, 0xAu);
cyc -= 2; r1 = 0x8121480u;
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r3 = 0x8121460u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; SUBS(r5, r5, r2);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808E728u; goto out; }
L_808E714: cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; r1 = 0xB0u; NZ(r1);
cyc -= 2; { pc = 0x808E72Au; goto out; }
    pc = 0x808E71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7681(void)
{
    REGS();
    switch (pc) {
    case 0x808E728u: goto L_808E728;
    case 0x808E72Au: goto L_808E72A;
    case 0x808E752u: goto L_808E752;
    case 0x808E754u: goto L_808E754;
    default: goto bad;
    }
L_808E728: cyc -= 2; r1 = 0x8Cu; NZ(r1);
L_808E72A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_808E742;
cyc -= 2; r1 = rd8(r1 + 18);
cyc -= 2; CMP(r5, r1);
cyc -= 2; if (!fz) goto L_808E742;
cyc -= 2; r2 = 0xBu; NZ(r2);
L_808E742: cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808E754u;
L_808E752: cyc -= 2; { u32 t = r14 + 236; r14 = 0x808E755u; pc = t & ~1u; goto out; }
L_808E754: cyc -= 2; r2 = 0x2019EE0u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E75Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7682(void)
{
    REGS();
    switch (pc) {
    case 0x808E768u: goto L_808E768;
    default: goto bad;
    }
L_808E768: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808E76Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7683(void)
{
    REGS();
    switch (pc) {
    case 0x808E76Cu: goto L_808E76C;
    case 0x808E788u: goto L_808E788;
    default: goto bad;
    }
L_808E76C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; r2 = 0x8121490u;
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x808E798u; goto out; }
L_808E788: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; { pc = 0x808E79Eu; goto out; }
    pc = 0x808E790u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7684(void)
{
    REGS();
    switch (pc) {
    case 0x808E798u: goto L_808E798;
    case 0x808E79Eu: goto L_808E79E;
    case 0x808E7A6u: goto L_808E7A6;
    default: goto bad;
    }
L_808E798: cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0xFFA0u;
L_808E79E: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x808E7A6u;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x808E7A7u; pc = t & ~1u; goto out; }
L_808E7A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E7A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7685(void)
{
    REGS();
    switch (pc) {
    case 0x808E7ACu: goto L_808E7AC;
    case 0x808E7B8u: goto L_808E7B8;
    default: goto bad;
    }
L_808E7AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x808E7C8u; goto out; }
L_808E7B8: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; { pc = 0x808E7F2u; goto out; }
    pc = 0x808E7C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7686(void)
{
    REGS();
    switch (pc) {
    case 0x808E7C8u: goto L_808E7C8;
    case 0x808E7F2u: goto L_808E7F2;
    default: goto bad;
    }
L_808E7C8: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r1 = rd8(r2 + 10);
cyc -= 2; SUBS(r1, r1, 0x13u);
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; r3 = 0x3u; NZ(r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_808E7E6;
cyc -= 2; r3 = 0x4u; NZ(r3);
L_808E7E6: cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
L_808E7F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E7F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7687(void)
{
    REGS();
    switch (pc) {
    case 0x808E7F8u: goto L_808E7F8;
    case 0x808E804u: goto L_808E804;
    default: goto bad;
    }
L_808E7F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x808E814u; goto out; }
L_808E804: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; { pc = 0x808E83Cu; goto out; }
    pc = 0x808E810u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7688(void)
{
    REGS();
    switch (pc) {
    case 0x808E814u: goto L_808E814;
    case 0x808E83Cu: goto L_808E83C;
    default: goto bad;
    }
L_808E814: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (!fz) goto L_808E830;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r1 = rd8(r0 + 5);
cyc -= 2; goto L_808E836;
L_808E830: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r1 = rd8(r0 + 6);
L_808E836: cyc -= 2; r0 = rd8(r2 + 31);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r2 + 30, r0);
L_808E83C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E83Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7689(void)
{
    REGS();
    switch (pc) {
    case 0x808E840u: goto L_808E840;
    case 0x808E896u: goto L_808E896;
    case 0x808E8B0u: goto L_808E8B0;
    case 0x808E8B4u: goto L_808E8B4;
    case 0x808E8BEu: goto L_808E8BE;
    default: goto bad;
    }
L_808E840: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r6, r1, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) goto L_808E858;
cyc -= 2; SUBS(r0, 0u, r6);
L_808E858: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_808E862;
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_808E862: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_808E878;
cyc -= 2; SUBS(r0, 0u, r4);
L_808E878: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_808E882;
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_808E882: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808E88E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_808E8C0;
L_808E88E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8003896u;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x808E897u; pc = t & ~1u; goto out; }
L_808E896: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_808E8AA;
cyc -= 2; ADDS(r1, r0, 0x0u);
L_808E8AA: cyc -= 2; w16(r5 + 36, r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_808E8B0: cyc -= 2; r14 = 0x80038B4u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x808E8B5u; pc = t & ~1u; goto out; }
L_808E8B4: cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E8BEu;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x808E8BFu; pc = t & ~1u; goto out; }
L_808E8BE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808E8C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E8C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7690(void)
{
    REGS();
    switch (pc) {
    case 0x808E8C4u: goto L_808E8C4;
    case 0x808E95Eu: goto L_808E95E;
    default: goto bad;
    }
L_808E8C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r12 = r0;
cyc -= 2; r1 = rd8(r0 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 24, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w16(r1 + 36, r0);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r3 = r12;
cyc -= 2; w8(r3 + 30, r0);
cyc -= 2; ADDS(r1, r1, 0x13u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = rd8(r3 + 10);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; r0 = 0x812149Cu;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = r12;
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v << 29; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v >> 23; NZ(r1); }
cyc -= 2; r3 = rd8(r3 + 25);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 25, r0);
cyc -= 2; r1 = rd8(r4 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 6) & 1; r1 = v << 26; NZ(r1); }
cyc -= 2; r5 = r12;
cyc -= 2; ADDS(r5, r5, 0x29u);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v >> 29; NZ(r1); }
cyc -= 2; r3 = rd8(r5 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r3 = r12;
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r3 + 27, r2);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = rd8(r4 + 7);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808E96Cu; goto out; }
L_808E95E: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r3 + 30, r1);
cyc -= 2; w8(r3 + 31, r1);
cyc -= 2; { pc = 0x808E972u; goto out; }
    pc = 0x808E968u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7691(void)
{
    REGS();
    switch (pc) {
    case 0x808E96Cu: goto L_808E96C;
    case 0x808E972u: goto L_808E972;
    case 0x808E974u: goto L_808E974;
    case 0x808E984u: goto L_808E984;
    default: goto bad;
    }
L_808E96C: cyc -= 2; r0 = r12;
cyc -= 2; r14 = 0x8003972u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x808E973u; pc = t & ~1u; goto out; }
L_808E972: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808E974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81215A4u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000984u;
cyc -= 2; { u32 t = r14 + 1464; r14 = 0x808E985u; pc = t & ~1u; goto out; }
L_808E984: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E986u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7692(void)
{
    REGS();
    switch (pc) {
    case 0x808E98Cu: goto L_808E98C;
    case 0x808E99Cu: goto L_808E99C;
    default: goto bad;
    }
L_808E98C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81215D0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800099Cu;
cyc -= 2; { u32 t = r14 + 1440; r14 = 0x808E99Du; pc = t & ~1u; goto out; }
L_808E99C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808E99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7693(void)
{
    REGS();
    switch (pc) {
    case 0x808E9A4u: goto L_808E9A4;
    case 0x808E9B2u: goto L_808E9B2;
    case 0x808E9BCu: goto L_808E9BC;
    case 0x808E9C8u: goto L_808E9C8;
    case 0x808E9D2u: goto L_808E9D2;
    case 0x808E9E6u: goto L_808E9E6;
    case 0x808E9F0u: goto L_808E9F0;
    case 0x808EA14u: goto L_808EA14;
    case 0x808EA1Au: goto L_808EA1A;
    default: goto bad;
    }
L_808E9A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A19B2u;
cyc -= 2; { u32 t = r14 + 2034; r14 = 0x808E9B3u; pc = t & ~1u; goto out; }
L_808E9B2: cyc -= 2; w32(r5 + 84, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808E9BC;
cyc -= 2; r14 = 0x805D9BCu;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x808E9BDu; pc = t & ~1u; goto out; }
L_808E9BC: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r5 + 12, r6);
cyc -= 2; r0 = 0xFF40u;
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; r14 = 0x80009C8u;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x808E9C9u; pc = t & ~1u; goto out; }
L_808E9C8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r14 = 0x80009D2u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x808E9D3u; pc = t & ~1u; goto out; }
L_808E9D2: cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808E9DA;
cyc -= 2; SUBS(r4, 0u, r4);
L_808E9DA: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr16(r0 + 46);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r14 = 0x80009E6u;
cyc -= 2; { u32 t = r14 + 1202; r14 = 0x808E9E7u; pc = t & ~1u; goto out; }
L_808E9E6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r14 = 0x80009F0u;
cyc -= 2; { u32 t = r14 + 1192; r14 = 0x808E9F1u; pc = t & ~1u; goto out; }
L_808E9F0: cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808E9F8;
cyc -= 2; SUBS(r4, 0u, r4);
L_808E9F8: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr16(r0 + 50);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003A14u;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x808EA15u; pc = t & ~1u; goto out; }
L_808EA14: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808EA1Au;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x808EA1Bu; pc = t & ~1u; goto out; }
L_808EA1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EA1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7694(void)
{
    REGS();
    switch (pc) {
    case 0x808EA20u: goto L_808EA20;
    case 0x808EA28u: goto L_808EA28;
    case 0x808EA32u: goto L_808EA32;
    case 0x808EA42u: goto L_808EA42;
    case 0x808EA44u: goto L_808EA44;
    case 0x808EA5Eu: goto L_808EA5E;
    case 0x808EA72u: goto L_808EA72;
    default: goto bad;
    }
L_808EA20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808EA28u;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x808EA29u; pc = t & ~1u; goto out; }
L_808EA28: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A32u;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x808EA33u; pc = t & ~1u; goto out; }
L_808EA32: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808EA42;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; r14 = 0x80A2A42u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x808EA43u; pc = t & ~1u; goto out; }
L_808EA42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808EA44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; w32(r4 + 120, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806EA5Eu;
cyc -= 2; { u32 t = r14 + 3286; r14 = 0x808EA5Fu; pc = t & ~1u; goto out; }
L_808EA5E: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; r0 = 0x1FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_808EA6C;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_808EA6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808EA72u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x808EA73u; pc = t & ~1u; goto out; }
L_808EA72: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EA74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7695(void)
{
    REGS();
    switch (pc) {
    case 0x808EA78u: goto L_808EA78;
    case 0x808EA92u: goto L_808EA92;
    case 0x808EA9Au: goto L_808EA9A;
    case 0x808EAA4u: goto L_808EAA4;
    default: goto bad;
    }
L_808EA78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; w32(r4 + 120, r1);
cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806EA92u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x808EA93u; pc = t & ~1u; goto out; }
L_808EA92: cyc -= 2; r1 = ldr32(r4 + 120);
cyc -= 2; r0 = 0x3FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) { pc = 0x808EAACu; goto out; }
L_808EA9A: cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r14 = 0x805DAA4u;
cyc -= 2; { u32 t = r14 + 1892; r14 = 0x808EAA5u; pc = t & ~1u; goto out; }
L_808EAA4: cyc -= 2; { pc = 0x808EAB2u; goto out; }
    pc = 0x808EAA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7696(void)
{
    REGS();
    switch (pc) {
    case 0x808EAACu: goto L_808EAAC;
    case 0x808EAB2u: goto L_808EAB2;
    case 0x808EAB4u: goto L_808EAB4;
    case 0x808EAC4u: goto L_808EAC4;
    default: goto bad;
    }
L_808EAAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808EAB2u;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x808EAB3u; pc = t & ~1u; goto out; }
L_808EAB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808EAB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81215E0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AC4u;
cyc -= 2; { u32 t = r14 + 1144; r14 = 0x808EAC5u; pc = t & ~1u; goto out; }
L_808EAC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EAC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7697(void)
{
    REGS();
    switch (pc) {
    case 0x808EACCu: goto L_808EACC;
    case 0x808EB10u: goto L_808EB10;
    case 0x808EB16u: goto L_808EB16;
    default: goto bad;
    }
L_808EACC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r4 + 25, r2);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r3 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; w8(r4 + 25, r2);
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 27);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8003B10u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x808EB11u; pc = t & ~1u; goto out; }
L_808EB10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808EB16u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x808EB17u; pc = t & ~1u; goto out; }
L_808EB16: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EB18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7698(void)
{
    REGS();
    switch (pc) {
    case 0x808EB18u: goto L_808EB18;
    case 0x808EB6Eu: goto L_808EB6E;
    case 0x808EB80u: goto L_808EB80;
    default: goto bad;
    }
L_808EB18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; r1 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; w32(r4 + 52, r2);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r4 + 120, r0);
cyc -= 2; ADDS(r3, r3, 0x7Fu);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808EB6Eu;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x808EB6Fu; pc = t & ~1u; goto out; }
L_808EB6E: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808EB80;
cyc -= 2; r14 = 0x805DB80u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x808EB81u; pc = t & ~1u; goto out; }
L_808EB80: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EB82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7699(void)
{
    REGS();
    switch (pc) {
    case 0x808EB84u: goto L_808EB84;
    case 0x808EB90u: goto L_808EB90;
    default: goto bad;
    }
L_808EB84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 116);
cyc -= 2; r2 = ldr32(r0 + 120);
cyc -= 2; r3 = ldr32(r0 + 112);
cyc -= 2; r14 = 0x805DB90u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x808EB91u; pc = t & ~1u; goto out; }
L_808EB90: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EB92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7700(void)
{
    REGS();
    switch (pc) {
    case 0x808EB94u: goto L_808EB94;
    case 0x808EBF6u: goto L_808EBF6;
    case 0x808EBFAu: goto L_808EBFA;
    case 0x808EC00u: goto L_808EC00;
    case 0x808EC2Cu: goto L_808EC2C;
    case 0x808EC38u: goto L_808EC38;
    case 0x808EC42u: goto L_808EC42;
    default: goto bad;
    }
L_808EB94: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_808EBF6;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 27, r1);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w32(r5 + 52, r6);
cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003BF6u;
cyc -= 2; { u32 t = r14 + 1794; r14 = 0x808EBF7u; pc = t & ~1u; goto out; }
L_808EBF6: cyc -= 2; r2 = ldr32(r5 + 80);
cyc -= 2; r1 = 0x36u; NZ(r1);
L_808EBFA: cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808EC08;
L_808EC00: cyc -= 2; r0 = ldr32(r2 + 116);
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r0 = ldr32(r2 + 120);
cyc -= 2; goto L_808EC20;
L_808EC08: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r5 + 116, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
L_808EC20: cyc -= 2; w32(r5 + 120, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 112, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x808DC2Cu;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x808EC2Du; pc = t & ~1u; goto out; }
L_808EC2C: cyc -= 2; r1 = ldr32(r5 + 120);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r14 = 0x806EC38u;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x808EC39u; pc = t & ~1u; goto out; }
L_808EC38: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_808EC42;
cyc -= 2; r14 = 0x805DC42u;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x808EC43u; pc = t & ~1u; goto out; }
L_808EC42: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EC44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7701(void)
{
    REGS();
    switch (pc) {
    case 0x808EC44u: goto L_808EC44;
    case 0x808EC56u: goto L_808EC56;
    case 0x808EC5Cu: goto L_808EC5C;
    case 0x808EC6Au: goto L_808EC6A;
    case 0x808EC70u: goto L_808EC70;
    case 0x808EC7Eu: goto L_808EC7E;
    case 0x808EC82u: goto L_808EC82;
    default: goto bad;
    }
L_808EC44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808EC5C;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x808ECAEu; goto out; }
L_808EC56: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w32(r4 + 112, r1);
cyc -= 2; { pc = 0x808ECA0u; goto out; }
L_808EC5C: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x808ECA8u; goto out; }
L_808EC6A: cyc -= 2; r0 = ldr32(r4 + 112);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808EC98u; goto out; }
L_808EC70: cyc -= 2; r0 = ldr32(r4 + 116);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x808ECAEu; goto out; }
L_808EC7E: cyc -= 2; r14 = 0x8000C82u;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x808EC83u; pc = t & ~1u; goto out; }
L_808EC82: cyc -= 2; r2 = 0x81215E8u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; { pc = 0x808ECAEu; goto out; }
    pc = 0x808EC92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7702(void)
{
    REGS();
    switch (pc) {
    case 0x808EC98u: goto L_808EC98;
    case 0x808ECA0u: goto L_808ECA0;
    case 0x808ECA6u: goto L_808ECA6;
    case 0x808ECA8u: goto L_808ECA8;
    case 0x808ECAEu: goto L_808ECAE;
    case 0x808ECB0u: goto L_808ECB0;
    case 0x808ECDAu: goto L_808ECDA;
    case 0x808ECECu: goto L_808ECEC;
    case 0x808ED0Au: goto L_808ED0A;
    case 0x808ED2Au: goto L_808ED2A;
    case 0x808ED4Au: goto L_808ED4A;
    case 0x808ED60u: goto L_808ED60;
    case 0x808ED68u: goto L_808ED68;
    default: goto bad;
    }
L_808EC98: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808ECAE;
L_808ECA0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808ECA6u;
cyc -= 2; { u32 t = r14 + 538; r14 = 0x808ECA7u; pc = t & ~1u; goto out; }
L_808ECA6: cyc -= 2; goto L_808ECAE;
L_808ECA8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w32(r4 + 116, r0);
L_808ECAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808ECB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808ED0C;
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003CDAu;
cyc -= 2; { u32 t = r14 + 1566; r14 = 0x808ECDBu; pc = t & ~1u; goto out; }
L_808ECDA: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_808ECEE;
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_808ED02;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ECECu;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x808ECEDu; pc = t & ~1u; goto out; }
L_808ECEC: cyc -= 2; goto L_808ED68;
L_808ECEE: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r1 = 0x7Eu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_808ED02: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ED0Au;
cyc -= 2; { u32 t = r14 + 2022; r14 = 0x808ED0Bu; pc = t & ~1u; goto out; }
L_808ED0A: cyc -= 2; goto L_808ED68;
L_808ED0C: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 116);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808ED2A;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) goto L_808ED26;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; w8(r0 + 0, r1);
L_808ED26: cyc -= 2; r14 = 0x805DD2Au;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x808ED2Bu; pc = t & ~1u; goto out; }
L_808ED2A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_808ED5A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808ED5A;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1D4Au;
cyc -= 2; { u32 t = r14 + 1114; r14 = 0x808ED4Bu; pc = t & ~1u; goto out; }
L_808ED4A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808ED5A;
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; w32(r1 + 80, r0);
cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; w32(r1 + 84, r0);
L_808ED5A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D60u;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x808ED61u; pc = t & ~1u; goto out; }
L_808ED60: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ED68u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x808ED69u; pc = t & ~1u; goto out; }
L_808ED68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808ED6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7703(void)
{
    REGS();
    switch (pc) {
    case 0x808ED6Cu: goto L_808ED6C;
    case 0x808ED76u: goto L_808ED76;
    case 0x808ED7Cu: goto L_808ED7C;
    case 0x808ED92u: goto L_808ED92;
    case 0x808ED96u: goto L_808ED96;
    case 0x808EDA8u: goto L_808EDA8;
    case 0x808EDAAu: goto L_808EDAA;
    case 0x808EDB0u: goto L_808EDB0;
    case 0x808EDB4u: goto L_808EDB4;
    default: goto bad;
    }
L_808ED6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808EDC0u; goto out; }
L_808ED76: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806ED7Cu;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x808ED7Du; pc = t & ~1u; goto out; }
L_808ED7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808ED96;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808ED92;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r14 = 0x80A1D92u;
cyc -= 2; { u32 t = r14 + 3310; r14 = 0x808ED93u; pc = t & ~1u; goto out; }
L_808ED92: cyc -= 2; r14 = 0x805DD96u;
cyc -= 2; { u32 t = r14 + 1138; r14 = 0x808ED97u; pc = t & ~1u; goto out; }
L_808ED96: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_808EDA8;
cyc -= 2; r14 = 0x805DDA8u;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x808EDA9u; pc = t & ~1u; goto out; }
L_808EDA8: cyc -= 2; r0 = 0x3003F80u;
L_808EDAA: cyc -= 2; r0 = rd8(r0 + 28);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808EE24u; goto out; }
L_808EDB0: cyc -= 2; r14 = 0x805DDB4u;
cyc -= 2; { u32 t = r14 + 1108; r14 = 0x808EDB5u; pc = t & ~1u; goto out; }
L_808EDB4: cyc -= 2; { pc = 0x808EE24u; goto out; }
    pc = 0x808EDB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7704(void)
{
    REGS();
    switch (pc) {
    case 0x808EDC0u: goto L_808EDC0;
    case 0x808EDE2u: goto L_808EDE2;
    case 0x808EDEEu: goto L_808EDEE;
    case 0x808EE02u: goto L_808EE02;
    case 0x808EE0Eu: goto L_808EE0E;
    case 0x808EE1Cu: goto L_808EE1C;
    case 0x808EE24u: goto L_808EE24;
    default: goto bad;
    }
L_808EDC0: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r6 = 0x2Bu; NZ(r6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808EDD2;
cyc -= 2; r6 = 0x2Cu; NZ(r6);
L_808EDD2: cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; r0 = ldr32(r0 + 72);
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; r0 = ldr16(r5 + 46);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r14 = 0x8000DE2u;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x808EDE3u; pc = t & ~1u; goto out; }
L_808EDE2: cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; r1 = ldr32(r4 + 72);
cyc -= 2; r1 = rd8(r1 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x8000DEEu;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x808EDEFu; pc = t & ~1u; goto out; }
L_808EDEE: cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 46, r1);
cyc -= 2; r0 = ldr32(r4 + 72);
cyc -= 2; r1 = rd8(r0 + 7);
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r14 = 0x8000E02u;
cyc -= 2; { u32 t = r14 + 150; r14 = 0x808EE03u; pc = t & ~1u; goto out; }
L_808EE02: cyc -= 2; r1 = ldr32(r5 + 80);
cyc -= 2; r1 = ldr32(r1 + 72);
cyc -= 2; r1 = rd8(r1 + 7);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r14 = 0x8000E0Eu;
cyc -= 2; { u32 t = r14 + 290; r14 = 0x808EE0Fu; pc = t & ~1u; goto out; }
L_808EE0E: cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 50, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x801CE1Cu;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x808EE1Du; pc = t & ~1u; goto out; }
L_808EE1C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003E24u;
cyc -= 2; { u32 t = r14 + 1236; r14 = 0x808EE25u; pc = t & ~1u; goto out; }
L_808EE24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EE26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7705(void)
{
    REGS();
    switch (pc) {
    case 0x808EE28u: goto L_808EE28;
    case 0x808EE34u: goto L_808EE34;
    case 0x808EE78u: goto L_808EE78;
    case 0x808EE7Eu: goto L_808EE7E;
    case 0x808EEBCu: goto L_808EEBC;
    default: goto bad;
    }
L_808EE28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EE34u;
cyc -= 2; { u32 t = r14 + 1656; r14 = 0x808EE35u; pc = t & ~1u; goto out; }
L_808EE34: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808EE5C;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r2 + 0, r0);
L_808EE5C: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808EE80;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x84u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808EE78;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808EE78;
cyc -= 2; r14 = 0x805DE78u;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x808EE79u; pc = t & ~1u; goto out; }
L_808EE78: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003E7Eu;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x808EE7Fu; pc = t & ~1u; goto out; }
L_808EE7E: cyc -= 2; goto L_808EEBC;
L_808EE80: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r4 = ldr32(r5 + 80);
cyc -= 2; r2 = rd8(r4 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r3 = rd8(r5 + 25);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 27, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8003EBCu;
cyc -= 2; { u32 t = r14 + 1084; r14 = 0x808EEBDu; pc = t & ~1u; goto out; }
L_808EEBC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EEBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7706(void)
{
    REGS();
    switch (pc) {
    case 0x808EEC0u: goto L_808EEC0;
    case 0x808EED0u: goto L_808EED0;
    case 0x808EEE8u: goto L_808EEE8;
    case 0x808EEF0u: goto L_808EEF0;
    case 0x808EEFCu: goto L_808EEFC;
    case 0x808EF00u: goto L_808EF00;
    default: goto bad;
    }
L_808EEC0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1ED0u;
cyc -= 2; { u32 t = r14 + 724; r14 = 0x808EED1u; pc = t & ~1u; goto out; }
L_808EED0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808EEDC;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
L_808EEDC: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A1EE8u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x808EEE9u; pc = t & ~1u; goto out; }
L_808EEE8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808EEF4;
cyc -= 2; w32(r1 + 80, r4);
L_808EEF0: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
L_808EEF4: cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x49u; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
L_808EEFC: cyc -= 2; r14 = 0x80A1F00u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x808EF01u; pc = t & ~1u; goto out; }
L_808EF00: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808EF0C;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; w32(r1 + 84, r0);
L_808EF0C: cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w32(r4 + 116, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EF14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7707(void)
{
    REGS();
    switch (pc) {
    case 0x808EF14u: goto L_808EF14;
    case 0x808EF24u: goto L_808EF24;
    default: goto bad;
    }
L_808EF14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81215ECu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000F24u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x808EF25u; pc = t & ~1u; goto out; }
L_808EF24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EF26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7708(void)
{
    REGS();
    switch (pc) {
    case 0x808EF2Cu: goto L_808EF2C;
    case 0x808EF98u: goto L_808EF98;
    default: goto bad;
    }
L_808EF2C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = rd8(r5 + 27);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r1 = 0x81215F8u;
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x60u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = ldr16(r3 + 30);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, 0x60u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; w8(r5 + 20, r4);
cyc -= 2; r14 = 0x7FFFF98u;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x808EF99u; pc = t & ~1u; goto out; }
L_808EF98: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; w8(r5 + 14, r4);
cyc -= 2; w8(r5 + 13, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EFAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7709(void)
{
    REGS();
    switch (pc) {
    case 0x808EFB4u: goto L_808EFB4;
    case 0x808EFBCu: goto L_808EFBC;
    default: goto bad;
    }
L_808EFB4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EFBCu;
cyc -= 2; { u32 t = r14 + 288; r14 = 0x808EFBDu; pc = t & ~1u; goto out; }
L_808EFBC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_808EFD8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_808EFDC;
L_808EFD8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_808EFDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808EFDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7710(void)
{
    REGS();
    switch (pc) {
    case 0x808EFE0u: goto L_808EFE0;
    case 0x808EFF2u: goto L_808EFF2;
    case 0x808F010u: goto L_808F010;
    case 0x808F01Eu: goto L_808F01E;
    default: goto bad;
    }
L_808EFE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F030;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x7FFFFF2u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x808EFF3u; pc = t & ~1u; goto out; }
L_808EFF2: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1Fu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F00C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Au);
cyc -= 2; goto L_808F010;
L_808F00C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
L_808F010: cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_808F030;
cyc -= 2; r14 = 0x800001Eu;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x808F01Fu; pc = t & ~1u; goto out; }
L_808F01E: cyc -= 2; r3 = 0x81215FBu;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w16(r4 + 50, r0);
L_808F030: cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_808F048;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F048;
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 13, r0);
L_808F048: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F04Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7711(void)
{
    REGS();
    switch (pc) {
    case 0x808F050u: goto L_808F050;
    case 0x808F060u: goto L_808F060;
    default: goto bad;
    }
L_808F050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121600u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000060u;
cyc -= 2; { u32 t = r14 + 3804; r14 = 0x808F061u; pc = t & ~1u; goto out; }
L_808F060: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F062u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7712(void)
{
    REGS();
    switch (pc) {
    case 0x808F068u: goto L_808F068;
    case 0x808F078u: goto L_808F078;
    default: goto bad;
    }
L_808F068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004078u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x808F079u; pc = t & ~1u; goto out; }
L_808F078: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F07Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7713(void)
{
    REGS();
    switch (pc) {
    case 0x808F07Cu: goto L_808F07C;
    default: goto bad;
    }
L_808F07C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F0A4;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
L_808F0A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F0A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7714(void)
{
    REGS();
    switch (pc) {
    case 0x808F0A8u: goto L_808F0A8;
    case 0x808F0B0u: goto L_808F0B0;
    case 0x808F0DCu: goto L_808F0DC;
    case 0x808F0DEu: goto L_808F0DE;
    default: goto bad;
    }
L_808F0A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80040B0u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x808F0B1u; pc = t & ~1u; goto out; }
L_808F0B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F0DE;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80040DEu;
L_808F0DC: cyc -= 2; { u32 t = r14 + 538; r14 = 0x808F0DFu; pc = t & ~1u; goto out; }
L_808F0DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F0E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7715(void)
{
    REGS();
    switch (pc) {
    case 0x808F0E0u: goto L_808F0E0;
    case 0x808F0E8u: goto L_808F0E8;
    case 0x808F11Eu: goto L_808F11E;
    case 0x808F124u: goto L_808F124;
    default: goto bad;
    }
L_808F0E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80040E8u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x808F0E9u; pc = t & ~1u; goto out; }
L_808F0E8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_808F124;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800411Eu;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x808F11Fu; pc = t & ~1u; goto out; }
L_808F11E: cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x80A2124u;
cyc -= 2; { u32 t = r14 + 2396; r14 = 0x808F125u; pc = t & ~1u; goto out; }
L_808F124: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7716(void)
{
    REGS();
    switch (pc) {
    case 0x808F12Cu: goto L_808F12C;
    case 0x808F142u: goto L_808F142;
    case 0x808F14Cu: goto L_808F14C;
    case 0x808F156u: goto L_808F156;
    case 0x808F15Eu: goto L_808F15E;
    case 0x808F170u: goto L_808F170;
    case 0x808F182u: goto L_808F182;
    case 0x808F194u: goto L_808F194;
    default: goto bad;
    }
L_808F12C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F158;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E142u;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x808F143u; pc = t & ~1u; goto out; }
L_808F142: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800314Cu;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x808F14Du; pc = t & ~1u; goto out; }
L_808F14C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F15E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004156u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x808F157u; pc = t & ~1u; goto out; }
L_808F156: cyc -= 2; goto L_808F15E;
L_808F158: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800415Eu;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x808F15Fu; pc = t & ~1u; goto out; }
L_808F15E: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r1 = 0x8Cu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808F19Cu; goto out; }
L_808F170: cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F1BEu; goto out; }
L_808F182: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004194u;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x808F195u; pc = t & ~1u; goto out; }
L_808F194: cyc -= 2; { pc = 0x808F1BEu; goto out; }
    pc = 0x808F196u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7717(void)
{
    REGS();
    switch (pc) {
    case 0x808F19Cu: goto L_808F19C;
    case 0x808F1B8u: goto L_808F1B8;
    case 0x808F1BEu: goto L_808F1BE;
    default: goto bad;
    }
L_808F19C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F1BE;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80041B8u;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x808F1B9u; pc = t & ~1u; goto out; }
L_808F1B8: cyc -= 2; r0 = 0x12Bu;
cyc -= 2; r14 = 0x80A21BEu;
cyc -= 2; { u32 t = r14 + 2242; r14 = 0x808F1BFu; pc = t & ~1u; goto out; }
L_808F1BE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F1C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7718(void)
{
    REGS();
    switch (pc) {
    case 0x808F1C4u: goto L_808F1C4;
    case 0x808F1CCu: goto L_808F1CC;
    case 0x808F1DEu: goto L_808F1DE;
    case 0x808F1E0u: goto L_808F1E0;
    case 0x808F1E6u: goto L_808F1E6;
    case 0x808F1E8u: goto L_808F1E8;
    case 0x808F1F0u: goto L_808F1F0;
    case 0x808F210u: goto L_808F210;
    default: goto bad;
    }
L_808F1C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80041CCu;
cyc -= 2; { u32 t = r14 + 320; r14 = 0x808F1CDu; pc = t & ~1u; goto out; }
L_808F1CC: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F1E6;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_808F1DE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F1E0: cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x80041E6u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x808F1E7u; pc = t & ~1u; goto out; }
L_808F1E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808F1E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80041F0u;
cyc -= 2; { u32 t = r14 + 284; r14 = 0x808F1F1u; pc = t & ~1u; goto out; }
L_808F1F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F210;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8004210u;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x808F211u; pc = t & ~1u; goto out; }
L_808F210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7719(void)
{
    REGS();
    switch (pc) {
    case 0x808F214u: goto L_808F214;
    case 0x808F21Cu: goto L_808F21C;
    case 0x808F234u: goto L_808F234;
    default: goto bad;
    }
L_808F214: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800421Cu;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x808F21Du; pc = t & ~1u; goto out; }
L_808F21C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F234;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r14 = 0x805D234u;
cyc -= 2; { u32 t = r14 + 4052; r14 = 0x808F235u; pc = t & ~1u; goto out; }
L_808F234: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7720(void)
{
    REGS();
    switch (pc) {
    case 0x808F23Cu: goto L_808F23C;
    case 0x808F250u: goto L_808F250;
    case 0x808F25Cu: goto L_808F25C;
    default: goto bad;
    }
L_808F23C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8121620u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000250u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x808F251u; pc = t & ~1u; goto out; }
L_808F250: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F25C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F25Cu;
cyc -= 2; { u32 t = r14 + 2956; r14 = 0x808F25Du; pc = t & ~1u; goto out; }
L_808F25C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7721(void)
{
    REGS();
    switch (pc) {
    case 0x808F264u: goto L_808F264;
    case 0x808F2F6u: goto L_808F2F6;
    case 0x808F2F8u: goto L_808F2F8;
    case 0x808F2FCu: goto L_808F2FC;
    case 0x808F304u: goto L_808F304;
    default: goto bad;
    }
L_808F264: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w8(r4 + 14, r3);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r1 = rd8(r4 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_808F2BC;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; goto L_808F2F0;
L_808F2BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_808F2DE;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_808F2F0;
L_808F2DE: cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 13, r3);
cyc -= 2; w8(r4 + 30, r3);
L_808F2F0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F398u; goto out; }
L_808F2F6: cyc -= 2; r6 = 0x0u; NZ(r6);
L_808F2F8: cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) { pc = 0x808F358u; goto out; }
L_808F2FC: cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r0 = 0x101u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x808F310u; goto out; }
L_808F304: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; { pc = 0x808F316u; goto out; }
    pc = 0x808F30Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7722(void)
{
    REGS();
    switch (pc) {
    case 0x808F310u: goto L_808F310;
    case 0x808F316u: goto L_808F316;
    case 0x808F330u: goto L_808F330;
    case 0x808F346u: goto L_808F346;
    case 0x808F34Au: goto L_808F34A;
    case 0x808F350u: goto L_808F350;
    case 0x808F354u: goto L_808F354;
    case 0x808F358u: goto L_808F358;
    case 0x808F362u: goto L_808F362;
    default: goto bad;
    }
L_808F310: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; r1 = ldr16(r4 + 46);
L_808F316: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_808F332;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C330u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x808F331u; pc = t & ~1u; goto out; }
L_808F330: cyc -= 2; goto L_808F350;
L_808F332: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F34A;
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x808F376u; goto out; }
L_808F346: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; { pc = 0x808F376u; goto out; }
L_808F34A: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807C350u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x808F351u; pc = t & ~1u; goto out; }
L_808F350: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F376u; goto out; }
L_808F354: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; { pc = 0x808F376u; goto out; }
L_808F358: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r0 = 0x101u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x808F36Cu; goto out; }
L_808F362: cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; { pc = 0x808F36Eu; goto out; }
    pc = 0x808F366u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7723(void)
{
    REGS();
    switch (pc) {
    case 0x808F36Cu: goto L_808F36C;
    case 0x808F36Eu: goto L_808F36E;
    case 0x808F376u: goto L_808F376;
    case 0x808F37Au: goto L_808F37A;
    case 0x808F38Au: goto L_808F38A;
    default: goto bad;
    }
L_808F36C: cyc -= 2; r1 = ldr16(r4 + 46);
L_808F36E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Eu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
L_808F376: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F398u; goto out; }
L_808F37A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r0 = 0x101u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x808F394u; goto out; }
L_808F38A: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; { pc = 0x808F398u; goto out; }
    pc = 0x808F390u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7724(void)
{
    REGS();
    switch (pc) {
    case 0x808F394u: goto L_808F394;
    case 0x808F398u: goto L_808F398;
    case 0x808F39Eu: goto L_808F39E;
    case 0x808F3A0u: goto L_808F3A0;
    case 0x808F3BCu: goto L_808F3BC;
    case 0x808F3C4u: goto L_808F3C4;
    case 0x808F3DEu: goto L_808F3DE;
    case 0x808F3E0u: goto L_808F3E0;
    case 0x808F3ECu: goto L_808F3EC;
    case 0x808F3EEu: goto L_808F3EE;
    case 0x808F404u: goto L_808F404;
    case 0x808F42Au: goto L_808F42A;
    case 0x808F430u: goto L_808F430;
    case 0x808F438u: goto L_808F438;
    default: goto bad;
    }
L_808F394: cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; w16(r4 + 46, r0);
L_808F398: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F39Eu;
cyc -= 2; { u32 t = r14 + 1158; r14 = 0x808F39Fu; pc = t & ~1u; goto out; }
L_808F39E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808F3A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F3C6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F3BE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F3BCu;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x808F3BDu; pc = t & ~1u; goto out; }
L_808F3BC: cyc -= 2; goto L_808F3DE;
L_808F3BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F3C4u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x808F3C5u; pc = t & ~1u; goto out; }
L_808F3C4: cyc -= 2; goto L_808F3DE;
L_808F3C6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F3DE;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F3DE;
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80043DEu;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x808F3DFu; pc = t & ~1u; goto out; }
L_808F3DE: cyc -= 2; r0 = rd8(r4 + 10);
L_808F3E0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_808F3E8;
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_808F438;
L_808F3E8: cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; CMP(r1, 0x1u);
L_808F3EC: cyc -= 2; if (fz) goto L_808F412;
L_808F3EE: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808F3F8;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808F3FE;
cyc -= 2; goto L_808F438;
L_808F3F8: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_808F432;
cyc -= 2; goto L_808F438;
L_808F3FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F404u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x808F405u; pc = t & ~1u; goto out; }
L_808F404: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F438;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_808F438;
L_808F412: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F438;
cyc -= 2; w8(r4 + 30, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r14 = 0x800442Au;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x808F42Bu; pc = t & ~1u; goto out; }
L_808F42A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F430u;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x808F431u; pc = t & ~1u; goto out; }
L_808F430: cyc -= 2; goto L_808F438;
L_808F432: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F438u;
cyc -= 2; { u32 t = r14 + 1000; r14 = 0x808F439u; pc = t & ~1u; goto out; }
L_808F438: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F43Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7725(void)
{
    REGS();
    switch (pc) {
    case 0x808F43Cu: goto L_808F43C;
    case 0x808F44Eu: goto L_808F44E;
    case 0x808F456u: goto L_808F456;
    case 0x808F45Cu: goto L_808F45C;
    case 0x808F476u: goto L_808F476;
    case 0x808F47Eu: goto L_808F47E;
    default: goto bad;
    }
L_808F43C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF44Eu;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x808F44Fu; pc = t & ~1u; goto out; }
L_808F44E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4031u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x808F484u; goto out; }
L_808F456: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x808F484u; goto out; }
L_808F45C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x30u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8078476u;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x808F477u; pc = t & ~1u; goto out; }
L_808F476: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808F47Eu;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x808F47Fu; pc = t & ~1u; goto out; }
L_808F47E: cyc -= 2; { pc = 0x808F4CAu; goto out; }
    pc = 0x808F480u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7726(void)
{
    REGS();
    switch (pc) {
    case 0x808F484u: goto L_808F484;
    case 0x808F494u: goto L_808F494;
    case 0x808F4BCu: goto L_808F4BC;
    case 0x808F4C4u: goto L_808F4C4;
    case 0x808F4CAu: goto L_808F4CA;
    default: goto bad;
    }
L_808F484: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF494u;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x808F495u; pc = t & ~1u; goto out; }
L_808F494: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4031u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_808F4C4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) goto L_808F4C4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x30u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x80784BCu;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x808F4BDu; pc = t & ~1u; goto out; }
L_808F4BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x808F4C4u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x808F4C5u; pc = t & ~1u; goto out; }
L_808F4C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F4CAu;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x808F4CBu; pc = t & ~1u; goto out; }
L_808F4CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F4CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7727(void)
{
    REGS();
    switch (pc) {
    case 0x808F4D0u: goto L_808F4D0;
    case 0x808F4E2u: goto L_808F4E2;
    case 0x808F4F0u: goto L_808F4F0;
    case 0x808F4F4u: goto L_808F4F4;
    case 0x808F500u: goto L_808F500;
    case 0x808F502u: goto L_808F502;
    case 0x808F508u: goto L_808F508;
    default: goto bad;
    }
L_808F4D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF4E2u;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x808F4E3u; pc = t & ~1u; goto out; }
L_808F4E2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x404Au;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808F508;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
L_808F4F0: cyc -= 2; SUBS(r0, r0, 0x4Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
L_808F4F4: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8077500u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x808F501u; pc = t & ~1u; goto out; }
L_808F500: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F502: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808F508u;
cyc -= 2; { u32 t = r14 + 272; r14 = 0x808F509u; pc = t & ~1u; goto out; }
L_808F508: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F50Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7728(void)
{
    REGS();
    switch (pc) {
    case 0x808F510u: goto L_808F510;
    case 0x808F518u: goto L_808F518;
    case 0x808F51Eu: goto L_808F51E;
    case 0x808F52Cu: goto L_808F52C;
    default: goto bad;
    }
L_808F510: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003518u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x808F519u; pc = t & ~1u; goto out; }
L_808F518: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F51Eu;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x808F51Fu; pc = t & ~1u; goto out; }
L_808F51E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F52C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807752Cu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x808F52Du; pc = t & ~1u; goto out; }
L_808F52C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F52Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7729(void)
{
    REGS();
    switch (pc) {
    case 0x808F530u: goto L_808F530;
    case 0x808F538u: goto L_808F538;
    case 0x808F546u: goto L_808F546;
    case 0x808F564u: goto L_808F564;
    case 0x808F568u: goto L_808F568;
    case 0x808F56Eu: goto L_808F56E;
    case 0x808F578u: goto L_808F578;
    case 0x808F586u: goto L_808F586;
    default: goto bad;
    }
L_808F530: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E538u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x808F539u; pc = t & ~1u; goto out; }
L_808F538: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808F614u; goto out; }
L_808F546: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) goto L_808F550;
cyc -= 2; CMP(r1, 0x4u);
cyc -= 2; if (!fz) goto L_808F558;
L_808F550: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; goto L_808F55C;
L_808F558: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
L_808F55C: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFF564u;
cyc -= 2; { u32 t = r14 + 3508; r14 = 0x808F565u; pc = t & ~1u; goto out; }
L_808F564: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808F614u; goto out; }
L_808F568: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F604u; goto out; }
L_808F56E: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r0 = 0x101u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x808F58Cu; goto out; }
L_808F578: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x808F59Cu; goto out; }
L_808F586: cyc -= 2; { pc = 0x808F5A0u; goto out; }
    pc = 0x808F588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7730(void)
{
    REGS();
    switch (pc) {
    case 0x808F58Cu: goto L_808F58C;
    case 0x808F59Cu: goto L_808F59C;
    case 0x808F5A0u: goto L_808F5A0;
    case 0x808F5B6u: goto L_808F5B6;
    case 0x808F5E0u: goto L_808F5E0;
    case 0x808F5E2u: goto L_808F5E2;
    case 0x808F5EEu: goto L_808F5EE;
    case 0x808F5FCu: goto L_808F5FC;
    case 0x808F600u: goto L_808F600;
    case 0x808F604u: goto L_808F604;
    case 0x808F608u: goto L_808F608;
    case 0x808F60Au: goto L_808F60A;
    default: goto bad;
    }
L_808F58C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x7Eu);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_808F59C;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_808F59C: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808F604;
L_808F5A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r3 = ldr32(r4 + 80);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_808F5B8;
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C5B6u;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x808F5B7u; pc = t & ~1u; goto out; }
L_808F5B6: cyc -= 2; goto L_808F5E0;
L_808F5B8: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x82u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F5DA;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; SUBS(r2, r2, 0x8u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = ldr16(r2 + 0);
cyc -= 2; r1 = lsl_r(r1, r2 & 255, &fc); NZ(r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_808F5E0;
L_808F5DA: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r14 = 0x807C5E0u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x808F5E1u; pc = t & ~1u; goto out; }
L_808F5E0: cyc -= 2; ADDS(r0, r4, 0x0u);
L_808F5E2: cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F5EE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_808F5F0;
L_808F5EE: cyc -= 2; r0 = 0x18u; NZ(r0);
L_808F5F0: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_808F5FC: cyc -= 2; if (!fz) goto L_808F604;
cyc -= 2; r0 = rd8(r4 + 14);
L_808F600: cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r4 + 14, r0);
L_808F604: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F60Au;
L_808F608: cyc -= 2; { u32 t = r14 + 538; r14 = 0x808F60Bu; pc = t & ~1u; goto out; }
L_808F60A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x808F616u; goto out; }
    pc = 0x808F60Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7731(void)
{
    REGS();
    switch (pc) {
    case 0x808F614u: goto L_808F614;
    case 0x808F616u: goto L_808F616;
    case 0x808F618u: goto L_808F618;
    case 0x808F626u: goto L_808F626;
    case 0x808F636u: goto L_808F636;
    case 0x808F652u: goto L_808F652;
    default: goto bad;
    }
L_808F614: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808F616: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808F618: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x808F662u; goto out; }
L_808F626: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F636;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F636u;
cyc -= 2; { u32 t = r14 + 1846; r14 = 0x808F637u; pc = t & ~1u; goto out; }
L_808F636: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_808F640;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; goto L_808F644;
L_808F640: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
L_808F644: cyc -= 2; r5 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F65Cu; goto out; }
L_808F652: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { pc = 0x808F686u; goto out; }
    pc = 0x808F658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7732(void)
{
    REGS();
    switch (pc) {
    case 0x808F65Cu: goto L_808F65C;
    case 0x808F662u: goto L_808F662;
    case 0x808F674u: goto L_808F674;
    default: goto bad;
    }
L_808F65C: cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; { pc = 0x808F688u; goto out; }
L_808F662: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x7Cu);
cyc -= 2; r5 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F684u; goto out; }
L_808F674: cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { pc = 0x808F68Au; goto out; }
    pc = 0x808F67Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7733(void)
{
    REGS();
    switch (pc) {
    case 0x808F684u: goto L_808F684;
    case 0x808F686u: goto L_808F686;
    case 0x808F688u: goto L_808F688;
    case 0x808F68Au: goto L_808F68A;
    case 0x808F690u: goto L_808F690;
    case 0x808F696u: goto L_808F696;
    case 0x808F6B0u: goto L_808F6B0;
    default: goto bad;
    }
L_808F684: cyc -= 2; w16(r4 + 36, r1);
L_808F686: cyc -= 2; r0 = 0x20u; NZ(r0);
L_808F688: cyc -= 2; w8(r4 + 14, r0);
L_808F68A: cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x8003690u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x808F691u; pc = t & ~1u; goto out; }
L_808F690: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808F696u;
cyc -= 2; { u32 t = r14 + 1170; r14 = 0x808F697u; pc = t & ~1u; goto out; }
L_808F696: cyc -= 2; r1 = 0x80B3BB0u;
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF6B0u;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x808F6B1u; pc = t & ~1u; goto out; }
L_808F6B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F6B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7734(void)
{
    REGS();
    switch (pc) {
    case 0x808F6BCu: goto L_808F6BC;
    case 0x808F6CCu: goto L_808F6CC;
    case 0x808F6D6u: goto L_808F6D6;
    case 0x808F6D8u: goto L_808F6D8;
    case 0x808F6DCu: goto L_808F6DC;
    case 0x808F6ECu: goto L_808F6EC;
    case 0x808F6F0u: goto L_808F6F0;
    case 0x808F6FAu: goto L_808F6FA;
    default: goto bad;
    }
L_808F6BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r5 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r5, 0x1u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF6CCu;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x808F6CDu; pc = t & ~1u; goto out; }
L_808F6CC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF6D6u;
cyc -= 2; { u32 t = r14 + 2892; r14 = 0x808F6D7u; pc = t & ~1u; goto out; }
L_808F6D6: cyc -= 2; r6 = 0x402Eu;
L_808F6D8: cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { pc = 0x808F704u; goto out; }
L_808F6DC: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F6E8;
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (!fz) goto L_808F6F0;
L_808F6E8: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
L_808F6EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808F72Cu; goto out; }
L_808F6F0: cyc -= 2; r0 = 0x402Cu;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF6FAu;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x808F6FBu; pc = t & ~1u; goto out; }
L_808F6FA: cyc -= 2; { pc = 0x808F72Cu; goto out; }
    pc = 0x808F6FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7735(void)
{
    REGS();
    switch (pc) {
    case 0x808F704u: goto L_808F704;
    case 0x808F70Cu: goto L_808F70C;
    case 0x808F72Cu: goto L_808F72C;
    case 0x808F73Au: goto L_808F73A;
    case 0x808F744u: goto L_808F744;
    case 0x808F74Au: goto L_808F74A;
    case 0x808F75Eu: goto L_808F75E;
    case 0x808F768u: goto L_808F768;
    default: goto bad;
    }
L_808F704: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF70Cu;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x808F70Du; pc = t & ~1u; goto out; }
L_808F70C: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_808F72C;
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808F71C;
cyc -= 2; CMP(r1, 0x50u);
cyc -= 2; if (!fz) goto L_808F72C;
L_808F71C: cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_808F72C;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF72Cu;
cyc -= 2; { u32 t = r14 + 2682; r14 = 0x808F72Du; pc = t & ~1u; goto out; }
L_808F72C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r5 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF73Au;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x808F73Bu; pc = t & ~1u; goto out; }
L_808F73A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF744u;
cyc -= 2; { u32 t = r14 + 2782; r14 = 0x808F745u; pc = t & ~1u; goto out; }
L_808F744: cyc -= 2; r6 = 0x402Fu;
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { pc = 0x808F774u; goto out; }
L_808F74A: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808F756;
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (!fz) goto L_808F75E;
L_808F756: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808F79Cu; goto out; }
L_808F75E: cyc -= 2; r0 = 0x402Du;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF768u;
cyc -= 2; { u32 t = r14 + 2622; r14 = 0x808F769u; pc = t & ~1u; goto out; }
L_808F768: cyc -= 2; { pc = 0x808F79Cu; goto out; }
    pc = 0x808F76Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7736(void)
{
    REGS();
    switch (pc) {
    case 0x808F774u: goto L_808F774;
    case 0x808F77Cu: goto L_808F77C;
    case 0x808F79Cu: goto L_808F79C;
    default: goto bad;
    }
L_808F774: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF77Cu;
cyc -= 2; { u32 t = r14 + 2988; r14 = 0x808F77Du; pc = t & ~1u; goto out; }
L_808F77C: cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_808F79C;
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808F78C;
cyc -= 2; CMP(r1, 0x50u);
cyc -= 2; if (!fz) goto L_808F79C;
L_808F78C: cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_808F79C;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF79Cu;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x808F79Du; pc = t & ~1u; goto out; }
L_808F79C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F79Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7737(void)
{
    REGS();
    switch (pc) {
    case 0x808F7A0u: goto L_808F7A0;
    default: goto bad;
    }
L_808F7A0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F7E4;
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_808F7E4;
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808F7E4;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r2 + r5);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (!fz && fn == fv) goto L_808F7E4;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r2 + r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r1 = ldrsh(r3 + r5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_808F7E4;
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_808F7E6;
L_808F7E4: cyc -= 2; r4 = 0x0u; NZ(r4);
L_808F7E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F7EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7738(void)
{
    REGS();
    switch (pc) {
    case 0x808F7F4u: goto L_808F7F4;
    case 0x808F7F8u: goto L_808F7F8;
    case 0x808F808u: goto L_808F808;
    case 0x808F810u: goto L_808F810;
    case 0x808F81Eu: goto L_808F81E;
    case 0x808F820u: goto L_808F820;
    default: goto bad;
    }
L_808F7F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_808F7F8: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808F81E;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_808F81E;
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_808F81E;
cyc -= 2; SUBS(r1, r1, 0x1u);
L_808F808: cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1810u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x808F811u; pc = t & ~1u; goto out; }
L_808F810: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808F81E;
cyc -= 2; w32(r1 + 80, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E81Eu;
cyc -= 2; { u32 t = r14 + 3142; r14 = 0x808F81Fu; pc = t & ~1u; goto out; }
L_808F81E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_808F820: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x808F822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7739(void)
{
    REGS();
    switch (pc) {
    case 0x808F824u: goto L_808F824;
    case 0x808F864u: goto L_808F864;
    case 0x808F868u: goto L_808F868;
    default: goto bad;
    }
L_808F824: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x7Cu);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r7 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F870u; goto out; }
L_808F864: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x808F894u; goto out; }
L_808F868: cyc -= 2; { pc = 0x808F95Eu; goto out; }
    pc = 0x808F86Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7740(void)
{
    REGS();
    switch (pc) {
    case 0x808F870u: goto L_808F870;
    case 0x808F87Eu: goto L_808F87E;
    case 0x808F88Eu: goto L_808F88E;
    default: goto bad;
    }
L_808F870: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r7);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF87Eu;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x808F87Fu; pc = t & ~1u; goto out; }
L_808F87E: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x404Au;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF88Eu;
cyc -= 2; { u32 t = r14 + 2328; r14 = 0x808F88Fu; pc = t & ~1u; goto out; }
L_808F88E: cyc -= 2; { pc = 0x808F95Eu; goto out; }
    pc = 0x808F890u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7741(void)
{
    REGS();
    switch (pc) {
    case 0x808F894u: goto L_808F894;
    case 0x808F89Cu: goto L_808F89C;
    case 0x808F8AAu: goto L_808F8AA;
    case 0x808F8C8u: goto L_808F8C8;
    case 0x808F8D8u: goto L_808F8D8;
    case 0x808F8E8u: goto L_808F8E8;
    case 0x808F8F2u: goto L_808F8F2;
    case 0x808F8F8u: goto L_808F8F8;
    case 0x808F8FAu: goto L_808F8FA;
    default: goto bad;
    }
L_808F894: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x808F900u; goto out; }
L_808F89C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w16(r0 + 0, r7);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF8AAu;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x808F8ABu; pc = t & ~1u; goto out; }
L_808F8AA: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r4 = 0x812162Cu;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF8C8u;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x808F8C9u; pc = t & ~1u; goto out; }
L_808F8C8: cyc -= 2; ADDS(r0, r7, 0x1u);
cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x72u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF8D8u;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x808F8D9u; pc = t & ~1u; goto out; }
L_808F8D8: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
L_808F8E8: cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x808F8F2u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x808F8F3u; pc = t & ~1u; goto out; }
L_808F8F2: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x808F8FAu;
L_808F8F8: cyc -= 2; { u32 t = r14 + 614; r14 = 0x808F8FBu; pc = t & ~1u; goto out; }
L_808F8FA: cyc -= 2; { pc = 0x808F95Eu; goto out; }
    pc = 0x808F8FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7742(void)
{
    REGS();
    switch (pc) {
    case 0x808F900u: goto L_808F900;
    case 0x808F902u: goto L_808F902;
    case 0x808F90Eu: goto L_808F90E;
    case 0x808F92Cu: goto L_808F92C;
    case 0x808F93Cu: goto L_808F93C;
    case 0x808F956u: goto L_808F956;
    case 0x808F95Eu: goto L_808F95E;
    default: goto bad;
    }
L_808F900: cyc -= 2; ADDS(r0, r6, 0x0u);
L_808F902: cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; w16(r0 + 0, r7);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF90Eu;
cyc -= 2; { u32 t = r14 + 2324; r14 = 0x808F90Fu; pc = t & ~1u; goto out; }
L_808F90E: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x76u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r5 = 0x812162Cu;
cyc -= 2; r4 = 0x81u; NZ(r4);
cyc -= 2; ADDS(r4, r4, r6);
cyc -= 2; r8_ = r4;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF92Cu;
cyc -= 2; { u32 t = r14 + 2170; r14 = 0x808F92Du; pc = t & ~1u; goto out; }
L_808F92C: cyc -= 2; SUBS(r0, r7, 0x1u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x70u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF93Cu;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x808F93Du; pc = t & ~1u; goto out; }
L_808F93C: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x808F956u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x808F957u; pc = t & ~1u; goto out; }
L_808F956: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x808F95Eu;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x808F95Fu; pc = t & ~1u; goto out; }
L_808F95E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808F964u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7743(void)
{
    REGS();
    switch (pc) {
    case 0x808F968u: goto L_808F968;
    case 0x808F978u: goto L_808F978;
    case 0x808F982u: goto L_808F982;
    case 0x808F98Eu: goto L_808F98E;
    case 0x808F998u: goto L_808F998;
    default: goto bad;
    }
L_808F968: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF978u;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x808F979u; pc = t & ~1u; goto out; }
L_808F978: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFF982u;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x808F983u; pc = t & ~1u; goto out; }
L_808F982: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808FA00u; goto out; }
L_808F98E: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r1 = 0xFFFFBFDCu;
cyc -= 2; ADDS(r0, r3, r1);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fc && !fz) { pc = 0x808F9EEu; goto out; }
L_808F998: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x808F9ACu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808F9A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7744(void)
{
    REGS();
    switch (pc) {
    case 0x808F9DCu: goto L_808F9DC;
    case 0x808F9E2u: goto L_808F9E2;
    case 0x808F9E8u: goto L_808F9E8;
    case 0x808F9ECu: goto L_808F9EC;
    case 0x808F9EEu: goto L_808F9EE;
    case 0x808F9F8u: goto L_808F9F8;
    default: goto bad;
    }
L_808F9DC: cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (!fz) goto L_808F9EE;
cyc -= 2; goto L_808F9EC;
L_808F9E2: cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (!fz) goto L_808F9EE;
cyc -= 2; goto L_808F9EC;
L_808F9E8: cyc -= 2; CMP(r4, 0xAu);
cyc -= 2; if (!fz) goto L_808F9EE;
L_808F9EC: cyc -= 2; r3 = 0x4022u;
L_808F9EE: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF9F8u;
cyc -= 2; { u32 t = r14 + 1966; r14 = 0x808F9F9u; pc = t & ~1u; goto out; }
L_808F9F8: cyc -= 2; { pc = 0x808FB16u; goto out; }
    pc = 0x808F9FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7745(void)
{
    REGS();
    switch (pc) {
    case 0x808FA00u: goto L_808FA00;
    case 0x808FA02u: goto L_808FA02;
    case 0x808FA0Au: goto L_808FA0A;
    default: goto bad;
    }
L_808FA00: cyc -= 2; r1 = 0xFFFFBFDEu;
L_808FA02: cyc -= 2; ADDS(r0, r3, r1);
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (!fc || fz) goto L_808FA0A;
cyc -= 2; { pc = 0x808FB16u; goto out; }
L_808FA0A: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x808FA1Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808FA14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7746(void)
{
    REGS();
    switch (pc) {
    case 0x808FA54u: goto L_808FA54;
    case 0x808FA6Eu: goto L_808FA6E;
    default: goto bad;
    }
L_808FA54: cyc -= 2; r0 = 0x4024u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) goto L_808FA68;
cyc -= 2; r3 = 0x4022u;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_808FA68: cyc -= 2; r0 = 0x402Cu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) { pc = 0x808FB0Cu; goto out; }
L_808FA6E: cyc -= 2; r3 = 0x4022u;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; { pc = 0x808FB08u; goto out; }
    pc = 0x808FA7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7747(void)
{
    REGS();
    switch (pc) {
    case 0x808FA88u: goto L_808FA88;
    case 0x808FAA2u: goto L_808FAA2;
    default: goto bad;
    }
L_808FA88: cyc -= 2; r0 = 0x402Cu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) goto L_808FA9C;
cyc -= 2; r3 = 0x402Bu;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_808FA9C: cyc -= 2; r0 = 0x4024u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) { pc = 0x808FB0Cu; goto out; }
L_808FAA2: cyc -= 2; r3 = 0x4022u;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; { pc = 0x808FB08u; goto out; }
    pc = 0x808FAAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7748(void)
{
    REGS();
    switch (pc) {
    case 0x808FAC0u: goto L_808FAC0;
    default: goto bad;
    }
L_808FAC0: cyc -= 2; r0 = 0x4025u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) goto L_808FAD4;
cyc -= 2; r3 = 0x4022u;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_808FAD4: cyc -= 2; r0 = 0x402Du;
cyc -= 2; { pc = 0x808FAFAu; goto out; }
    pc = 0x808FAD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7749(void)
{
    REGS();
    switch (pc) {
    case 0x808FAE4u: goto L_808FAE4;
    case 0x808FAFAu: goto L_808FAFA;
    case 0x808FAFCu: goto L_808FAFC;
    case 0x808FB08u: goto L_808FB08;
    case 0x808FB0Cu: goto L_808FB0C;
    case 0x808FB16u: goto L_808FB16;
    default: goto bad;
    }
L_808FAE4: cyc -= 2; r0 = 0x402Du;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) goto L_808FAF8;
cyc -= 2; r3 = 0x402Bu;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_808FAF8: cyc -= 2; r0 = 0x4025u;
L_808FAFA: cyc -= 2; CMP(r5, r0);
L_808FAFC: cyc -= 2; if (!fz) goto L_808FB0C;
cyc -= 2; r3 = 0x4022u;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
L_808FB08: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_808FB0C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFB16u;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x808FB17u; pc = t & ~1u; goto out; }
L_808FB16: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FB18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7750(void)
{
    REGS();
    switch (pc) {
    case 0x808FB28u: goto L_808FB28;
    case 0x808FB40u: goto L_808FB40;
    case 0x808FB5Cu: goto L_808FB5C;
    default: goto bad;
    }
L_808FB28: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x807AB40u;
cyc -= 2; { u32 t = r14 + 2204; r14 = 0x808FB41u; pc = t & ~1u; goto out; }
L_808FB40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_808FB5C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x76u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x807AB5Cu;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x808FB5Du; pc = t & ~1u; goto out; }
L_808FB5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FB5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7751(void)
{
    REGS();
    switch (pc) {
    case 0x808FB60u: goto L_808FB60;
    case 0x808FB94u: goto L_808FB94;
    case 0x808FBA6u: goto L_808FBA6;
    case 0x808FBA8u: goto L_808FBA8;
    case 0x808FBB0u: goto L_808FBB0;
    case 0x808FBB8u: goto L_808FBB8;
    case 0x808FBBEu: goto L_808FBBE;
    default: goto bad;
    }
L_808FB60: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x83u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r5 = ldr16(r0 + 0);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x80u);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) { pc = 0x808FC6Eu; goto out; }
L_808FB94: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FBA8;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x7Fu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x808FBA6u;
cyc -= 2; { u32 t = r14 + 430; r14 = 0x808FBA7u; pc = t & ~1u; goto out; }
L_808FBA6: cyc -= 2; { pc = 0x808FBD2u; goto out; }
L_808FBA8: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFBB0u;
cyc -= 2; { u32 t = r14 + 1864; r14 = 0x808FBB1u; pc = t & ~1u; goto out; }
L_808FBB0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x301u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808FBC4u; goto out; }
L_808FBB8: cyc -= 2; ADDS(r0, r0, 0x7u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808FBCAu; goto out; }
L_808FBBE: cyc -= 2; { pc = 0x808FBD2u; goto out; }
    pc = 0x808FBC0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7752(void)
{
    REGS();
    switch (pc) {
    case 0x808FBC4u: goto L_808FBC4;
    case 0x808FBCAu: goto L_808FBCA;
    case 0x808FBD2u: goto L_808FBD2;
    case 0x808FBEAu: goto L_808FBEA;
    case 0x808FBECu: goto L_808FBEC;
    case 0x808FBEEu: goto L_808FBEE;
    case 0x808FBF2u: goto L_808FBF2;
    case 0x808FBFCu: goto L_808FBFC;
    case 0x808FC04u: goto L_808FC04;
    case 0x808FC06u: goto L_808FC06;
    case 0x808FC10u: goto L_808FC10;
    case 0x808FC18u: goto L_808FC18;
    case 0x808FC20u: goto L_808FC20;
    case 0x808FC22u: goto L_808FC22;
    case 0x808FC2Au: goto L_808FC2A;
    case 0x808FC54u: goto L_808FC54;
    case 0x808FC5Cu: goto L_808FC5C;
    case 0x808FC64u: goto L_808FC64;
    case 0x808FC6Cu: goto L_808FC6C;
    case 0x808FC6Eu: goto L_808FC6E;
    case 0x808FC80u: goto L_808FC80;
    case 0x808FC82u: goto L_808FC82;
    case 0x808FC8Au: goto L_808FC8A;
    case 0x808FC92u: goto L_808FC92;
    case 0x808FC98u: goto L_808FC98;
    default: goto bad;
    }
L_808FBC4: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_808FBCE;
L_808FBCA: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
L_808FBCE: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_808FBD2: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FBF2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x808FBEAu;
cyc -= 2; { u32 t = r14 + 362; r14 = 0x808FBEBu; pc = t & ~1u; goto out; }
L_808FBEA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808FBEC: cyc -= 2; r1 = r8_;
L_808FBEE: cyc -= 2; r14 = 0x808FBF2u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x808FBF3u; pc = t & ~1u; goto out; }
L_808FBF2: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FC22;
L_808FBFC: cyc -= 2; SUBS(r4, r7, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFC06u;
L_808FC04: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x808FC07u; pc = t & ~1u; goto out; }
L_808FC06: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_808FC10;
cyc -= 2; { pc = 0x808FD4Cu; goto out; }
L_808FC10: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x808FC18u;
cyc -= 2; { u32 t = r14 + 316; r14 = 0x808FC19u; pc = t & ~1u; goto out; }
L_808FC18: cyc -= 2; SUBS(r1, r7, 0x2u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x808FC20u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x808FC21u; pc = t & ~1u; goto out; }
L_808FC20: cyc -= 2; { pc = 0x808FD4Cu; goto out; }
L_808FC22: cyc -= 2; SUBS(r0, r7, 0x1u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFC2Au;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x808FC2Bu; pc = t & ~1u; goto out; }
L_808FC2A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808FC3C;
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808FC42;
cyc -= 2; goto L_808FC4A;
L_808FC3C: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_808FC46;
L_808FC42: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_808FC46: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_808FC4A: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808FD4Cu; goto out; }
L_808FC54: cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808FD4Cu; goto out; }
L_808FC5C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x808FC64u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x808FC65u; pc = t & ~1u; goto out; }
L_808FC64: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x808FC6Cu;
cyc -= 2; { u32 t = r14 + 232; r14 = 0x808FC6Du; pc = t & ~1u; goto out; }
L_808FC6C: cyc -= 2; { pc = 0x808FD4Cu; goto out; }
L_808FC6E: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FC82;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x81u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x808FC80u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x808FC81u; pc = t & ~1u; goto out; }
L_808FC80: cyc -= 2; { pc = 0x808FCAEu; goto out; }
L_808FC82: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFC8Au;
cyc -= 2; { u32 t = r14 + 1646; r14 = 0x808FC8Bu; pc = t & ~1u; goto out; }
L_808FC8A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x302u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808FCA0u; goto out; }
L_808FC92: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808FCA6u; goto out; }
L_808FC98: cyc -= 2; { pc = 0x808FCAEu; goto out; }
    pc = 0x808FC9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7753(void)
{
    REGS();
    switch (pc) {
    case 0x808FCA0u: goto L_808FCA0;
    case 0x808FCA6u: goto L_808FCA6;
    case 0x808FCAEu: goto L_808FCAE;
    case 0x808FCC6u: goto L_808FCC6;
    case 0x808FCCEu: goto L_808FCCE;
    case 0x808FCE2u: goto L_808FCE2;
    case 0x808FCE4u: goto L_808FCE4;
    case 0x808FCECu: goto L_808FCEC;
    case 0x808FCF0u: goto L_808FCF0;
    case 0x808FCF4u: goto L_808FCF4;
    case 0x808FCF6u: goto L_808FCF6;
    case 0x808FCF8u: goto L_808FCF8;
    case 0x808FCFCu: goto L_808FCFC;
    case 0x808FCFEu: goto L_808FCFE;
    case 0x808FD04u: goto L_808FD04;
    case 0x808FD0Au: goto L_808FD0A;
    case 0x808FD0Cu: goto L_808FD0C;
    case 0x808FD44u: goto L_808FD44;
    case 0x808FD4Cu: goto L_808FD4C;
    default: goto bad;
    }
L_808FCA0: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; goto L_808FCAA;
L_808FCA6: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_808FCAA: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_808FCAE: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x83u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FCCE;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x808FCC6u;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x808FCC7u; pc = t & ~1u; goto out; }
L_808FCC6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x808FCCEu;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x808FCCFu; pc = t & ~1u; goto out; }
L_808FCCE: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FD00;
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x7FFFCE4u;
L_808FCE2: cyc -= 2; { u32 t = r14 + 1556; r14 = 0x808FCE5u; pc = t & ~1u; goto out; }
L_808FCE4: cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_808FD4C;
L_808FCEC: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
L_808FCF0: cyc -= 2; r14 = 0x808FCF4u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x808FCF5u; pc = t & ~1u; goto out; }
L_808FCF4: cyc -= 2; r1 = r8_;
L_808FCF6: cyc -= 2; ADDS(r1, r1, 0x2u);
L_808FCF8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x808FCFEu;
L_808FCFC: cyc -= 2; { u32 t = r14 + 86; r14 = 0x808FCFFu; pc = t & ~1u; goto out; }
L_808FCFE: cyc -= 2; goto L_808FD4C;
L_808FD00: cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x1u);
L_808FD04: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFD0Au;
cyc -= 2; { u32 t = r14 + 1518; r14 = 0x808FD0Bu; pc = t & ~1u; goto out; }
L_808FD0A: cyc -= 2; ADDS(r1, r0, 0x0u);
L_808FD0C: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808FD1C;
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808FD22;
cyc -= 2; goto L_808FD2A;
L_808FD1C: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; goto L_808FD26;
L_808FD22: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
L_808FD26: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
L_808FD2A: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FD4C;
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_808FD4C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x808FD44u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x808FD45u; pc = t & ~1u; goto out; }
L_808FD44: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x808FD4Cu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x808FD4Du; pc = t & ~1u; goto out; }
L_808FD4C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FD54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7754(void)
{
    REGS();
    switch (pc) {
    case 0x808FD54u: goto L_808FD54;
    case 0x808FD64u: goto L_808FD64;
    default: goto bad;
    }
L_808FD54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121638u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFD64u;
cyc -= 2; { u32 t = r14 + 1090; r14 = 0x808FD65u; pc = t & ~1u; goto out; }
L_808FD64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FD66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7755(void)
{
    REGS();
    switch (pc) {
    case 0x808FD6Cu: goto L_808FD6C;
    case 0x808FD80u: goto L_808FD80;
    case 0x808FD96u: goto L_808FD96;
    case 0x808FDA6u: goto L_808FDA6;
    case 0x808FDB8u: goto L_808FDB8;
    case 0x808FDCEu: goto L_808FDCE;
    case 0x808FDE0u: goto L_808FDE0;
    default: goto bad;
    }
L_808FD6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x80u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807AD80u;
cyc -= 2; { u32 t = r14 + 1840; r14 = 0x808FD81u; pc = t & ~1u; goto out; }
L_808FD80: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FDA6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFD96u;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x808FD97u; pc = t & ~1u; goto out; }
L_808FD96: cyc -= 2; r1 = 0x306u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_808FDA6;
cyc -= 2; r0 = 0x62u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFDA6u;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x808FDA7u; pc = t & ~1u; goto out; }
L_808FDA6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x72u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x80u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807ADB8u;
cyc -= 2; { u32 t = r14 + 1784; r14 = 0x808FDB9u; pc = t & ~1u; goto out; }
L_808FDB8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x83u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FDE0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x7FFFDCEu;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x808FDCFu; pc = t & ~1u; goto out; }
L_808FDCE: cyc -= 2; r1 = 0xC2u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_808FDE0;
cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFDE0u;
cyc -= 2; { u32 t = r14 + 944; r14 = 0x808FDE1u; pc = t & ~1u; goto out; }
L_808FDE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FDE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7756(void)
{
    REGS();
    switch (pc) {
    case 0x808FDE8u: goto L_808FDE8;
    case 0x808FE00u: goto L_808FE00;
    default: goto bad;
    }
L_808FDE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FE72;
cyc -= 2; r0 = rd8(r0 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_808FE26;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_808FE02;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FE0C;
L_808FE00: cyc -= 2; goto L_808FE72;
L_808FE02: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_808FE3C;
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) goto L_808FE56;
cyc -= 2; goto L_808FE72;
L_808FE0C: cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; goto L_808FE6E;
L_808FE26: cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; goto L_808FE6E;
L_808FE3C: cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; goto L_808FE6E;
L_808FE56: cyc -= 2; r1 = rd8(r2 + 25);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
L_808FE6E: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_808FE72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FE74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7757(void)
{
    REGS();
    switch (pc) {
    case 0x808FE74u: goto L_808FE74;
    case 0x808FE84u: goto L_808FE84;
    default: goto bad;
    }
L_808FE74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8121960u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000E84u;
cyc -= 2; { u32 t = r14 + 184; r14 = 0x808FE85u; pc = t & ~1u; goto out; }
L_808FE84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808FE86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7758(void)
{
    REGS();
    switch (pc) {
    case 0x808FE8Cu: goto L_808FE8C;
    case 0x808FECEu: goto L_808FECE;
    case 0x808FEDCu: goto L_808FEDC;
    case 0x808FEE0u: goto L_808FEE0;
    case 0x808FEE2u: goto L_808FEE2;
    case 0x808FEE4u: goto L_808FEE4;
    case 0x808FEE8u: goto L_808FEE8;
    default: goto bad;
    }
L_808FE8C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = r9;
cyc -= 2; w8(r7 + 12, r1);
cyc -= 2; r5 = 0x2Eu; NZ(r5);
cyc -= 2; r2 = ldrsh(r7 + r5);
cyc -= 2; r6 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r1 = ldr16(r6 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; w16(r5 + 0, r2);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x808FECEu;
cyc -= 2; { u32 t = r14 + 1994; r14 = 0x808FECFu; pc = t & ~1u; goto out; }
L_808FECE: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x7FFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) { pc = 0x808FF54u; goto out; }
L_808FEDC: cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x808FEF4u; goto out; }
L_808FEE0: cyc -= 2; CMP(r1, 0x20u);
L_808FEE2: cyc -= 2; if (fz) { pc = 0x808FFBAu; goto out; }
L_808FEE4: cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) { pc = 0x808FF24u; goto out; }
L_808FEE8: cyc -= 2; { pc = 0x808FFB4u; goto out; }
    pc = 0x808FEEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7759(void)
{
    REGS();
    switch (pc) {
    case 0x808FEF4u: goto L_808FEF4;
    case 0x808FEF6u: goto L_808FEF6;
    case 0x808FEFCu: goto L_808FEFC;
    case 0x808FF0Au: goto L_808FF0A;
    case 0x808FF0Eu: goto L_808FF0E;
    case 0x808FF12u: goto L_808FF12;
    case 0x808FF14u: goto L_808FF14;
    case 0x808FF22u: goto L_808FF22;
    case 0x808FF24u: goto L_808FF24;
    case 0x808FF40u: goto L_808FF40;
    case 0x808FF4Cu: goto L_808FF4C;
    default: goto bad;
    }
L_808FEF4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_808FEF6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808FFBAu; goto out; }
L_808FEFC: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_808FF0A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_808FF14;
cyc -= 2; { pc = 0x808FFB4u; goto out; }
L_808FF0A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
L_808FF0E: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808FF98u; goto out; }
L_808FF12: cyc -= 2; { pc = 0x808FFB4u; goto out; }
L_808FF14: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8015F22u;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x808FF23u; pc = t & ~1u; goto out; }
L_808FF22: cyc -= 2; { pc = 0x808FFBAu; goto out; }
L_808FF24: cyc -= 2; r1 = ldr16(r7 + 50);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r7 + 50, r0);
cyc -= 2; r4 = 0x4017u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF40u;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x808FF41u; pc = t & ~1u; goto out; }
L_808FF40: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFF4Cu;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x808FF4Du; pc = t & ~1u; goto out; }
L_808FF4C: cyc -= 2; { pc = 0x808FFBAu; goto out; }
    pc = 0x808FF4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7760(void)
{
    REGS();
    switch (pc) {
    case 0x808FF54u: goto L_808FF54;
    case 0x808FF92u: goto L_808FF92;
    default: goto bad;
    }
L_808FF54: cyc -= 2; r1 = r8_;
cyc -= 2; w8(r7 + 30, r1);
cyc -= 2; r1 = ldr16(r7 + 50);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r7 + 50, r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r0 = ldr16(r6 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; r2 = ldr16(r6 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = 0x4026u;
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFF92u;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x808FF93u; pc = t & ~1u; goto out; }
L_808FF92: cyc -= 2; { pc = 0x808FFBAu; goto out; }
    pc = 0x808FF94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7761(void)
{
    REGS();
    switch (pc) {
    case 0x808FF98u: goto L_808FF98;
    case 0x808FF9Eu: goto L_808FF9E;
    case 0x808FFB4u: goto L_808FFB4;
    case 0x808FFBAu: goto L_808FFBA;
    case 0x808FFE0u: goto L_808FFE0;
    case 0x808FFF2u: goto L_808FFF2;
    case 0x808FFF6u: goto L_808FFF6;
    case 0x808FFFAu: goto L_808FFFA;
    case 0x808FFFEu: goto L_808FFFE;
    case 0x8090000u: goto L_8090000;
    case 0x8090002u: goto L_8090002;
    case 0x8090004u: goto L_8090004;
    case 0x8090006u: goto L_8090006;
    case 0x8090008u: goto L_8090008;
    case 0x809000Cu: goto L_809000C;
    case 0x809000Eu: goto L_809000E;
    case 0x8090012u: goto L_8090012;
    case 0x809003Cu: goto L_809003C;
    case 0x809003Eu: goto L_809003E;
    case 0x8090040u: goto L_8090040;
    case 0x8090042u: goto L_8090042;
    case 0x8090048u: goto L_8090048;
    case 0x809004Au: goto L_809004A;
    default: goto bad;
    }
L_808FF98: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x808FF9Eu;
cyc -= 2; { u32 t = r14 + 1946; r14 = 0x808FF9Fu; pc = t & ~1u; goto out; }
L_808FF9E: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808FFB4;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r5 = r9;
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_808FFB4: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x808FFBAu;
cyc -= 2; { u32 t = r14 + 1158; r14 = 0x808FFBBu; pc = t & ~1u; goto out; }
L_808FFBA: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x81u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) goto L_8090030;
cyc -= 2; r0 = 0x70u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) goto L_8090002;
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (!fz) goto L_809000E;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x808FFE0u;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x808FFE1u; pc = t & ~1u; goto out; }
L_808FFE0: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r7 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
L_808FFF2: cyc -= 2; r0 = ldrsh(r7 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
L_808FFF6: cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_808FFFA: cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
L_808FFFE: cyc -= 2; r1 |= r0; NZ(r1);
L_8090000: cyc -= 2; w16(r4 + 0, r1);
L_8090002: cyc -= 2; r0 = ldr16(r4 + 0);
L_8090004: cyc -= 2; ADDS(r0, r0, 0x40u);
L_8090006: cyc -= 2; w16(r4 + 0, r0);
L_8090008: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x809000Eu;
L_809000C: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x809000Fu; pc = t & ~1u; goto out; }
L_809000E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r7 + r0);
L_8090012: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r7 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 0, r1);
L_8090030: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x7FFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x2u);
L_809003C: cyc -= 2; if (fz) { pc = 0x8090054u; goto out; }
L_809003E: cyc -= 2; CMP(r1, 0x4u);
L_8090040: cyc -= 2; if (!fz) { pc = 0x809009Cu; goto out; }
L_8090042: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = 0x7Eu; NZ(r1);
cyc -= 2; r14 = 0x801D04Au;
L_8090048: cyc -= 2; { u32 t = r14 + 674; r14 = 0x809004Bu; pc = t & ~1u; goto out; }
L_809004A: cyc -= 2; { pc = 0x809009Cu; goto out; }
    pc = 0x809004Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7762(void)
{
    REGS();
    switch (pc) {
    case 0x8090054u: goto L_8090054;
    case 0x8090066u: goto L_8090066;
    case 0x809006Cu: goto L_809006C;
    case 0x8090070u: goto L_8090070;
    case 0x8090074u: goto L_8090074;
    case 0x809007Eu: goto L_809007E;
    case 0x8090084u: goto L_8090084;
    case 0x8090088u: goto L_8090088;
    case 0x8090094u: goto L_8090094;
    case 0x809009Cu: goto L_809009C;
    case 0x80900A6u: goto L_80900A6;
    default: goto bad;
    }
L_8090054: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x81u);
cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r0, 0x1Au);
L_8090066: cyc -= 2; if (fz) goto L_809006C;
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r8_ = r2;
L_809006C: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; CMP(r5, r8_);
L_8090070: cyc -= 2; if (fc) goto L_809009C;
cyc -= 2; r6 = 0x4026u;
L_8090074: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x800007Eu;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x809007Fu; pc = t & ~1u; goto out; }
L_809007E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8090084: cyc -= 2; r14 = 0x8000088u;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x8090089u; pc = t & ~1u; goto out; }
L_8090088: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8000094u;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x8090095u; pc = t & ~1u; goto out; }
L_8090094: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r5, r8_);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x8090074u; goto out; } goto L_8090074; }
L_809009C: cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x3Bu);
cyc -= 2; if (!fc || fz) goto L_80900A6;
cyc -= 2; { pc = 0x80902B0u; goto out; }
L_80900A6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80900B8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80900B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7763(void)
{
    REGS();
    switch (pc) {
    case 0x80901A8u: goto L_80901A8;
    case 0x80901B0u: goto L_80901B0;
    case 0x80901C4u: goto L_80901C4;
    case 0x80901CEu: goto L_80901CE;
    case 0x80901D4u: goto L_80901D4;
    case 0x80901D8u: goto L_80901D8;
    case 0x80901E2u: goto L_80901E2;
    case 0x80901F2u: goto L_80901F2;
    case 0x80901F4u: goto L_80901F4;
    case 0x80901F8u: goto L_80901F8;
    case 0x80901FCu: goto L_80901FC;
    case 0x80901FEu: goto L_80901FE;
    case 0x8090200u: goto L_8090200;
    case 0x8090202u: goto L_8090202;
    case 0x8090204u: goto L_8090204;
    default: goto bad;
    }
L_80901A8: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80901B0;
cyc -= 2; { pc = 0x80902B0u; goto out; }
L_80901B0: cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = 0x80902B0u; goto out; }
L_80901C4: cyc -= 2; r0 = 0x4Du; NZ(r0);
cyc -= 2; r1 = 0x3Eu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11CEu;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x80901CFu; pc = t & ~1u; goto out; }
L_80901CE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x80902B0u; goto out; }
L_80901D4: cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r3 = v << 13; NZ(r3); }
L_80901D8: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x806F1E2u;
cyc -= 2; { u32 t = r14 + 678; r14 = 0x80901E3u; pc = t & ~1u; goto out; }
L_80901E2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 30, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; SUBS(r0, r0, 0x11u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
L_80901F2: cyc -= 2; { pc = 0x80902B0u; goto out; }
L_80901F4: cyc -= 2; r0 = 0x306u;
cyc -= 2; ADDS(r1, r7, 0x0u);
L_80901F8: cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r1 = ldr16(r1 + 0);
L_80901FC: cyc -= 2; ADDS(r1, r1, 0x41u);
L_80901FE: cyc -= 2; r2 = 0x2u; NZ(r2);
L_8090200: cyc -= 2; r14 = 0x807A204u;
L_8090202: cyc -= 2; { u32 t = r14 + 4088; r14 = 0x8090205u; pc = t & ~1u; goto out; }
L_8090204: cyc -= 2; { pc = 0x80902B0u; goto out; }
    pc = 0x8090206u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7764(void)
{
    REGS();
    switch (pc) {
    case 0x809020Cu: goto L_809020C;
    case 0x8090230u: goto L_8090230;
    case 0x809023Cu: goto L_809023C;
    case 0x8090248u: goto L_8090248;
    default: goto bad;
    }
L_809020C: cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = rd8(r7 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r7 + 27, r0);
cyc -= 2; r0 = 0x4074u;
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF230u;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x8090231u; pc = t & ~1u; goto out; }
L_8090230: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r14 = 0x7FFF23Cu;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x809023Du; pc = t & ~1u; goto out; }
L_809023C: cyc -= 2; r6 = 0x4017u;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF248u;
cyc -= 2; { u32 t = r14 + 3934; r14 = 0x8090249u; pc = t & ~1u; goto out; }
L_8090248: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; { pc = 0x8090290u; goto out; }
    pc = 0x8090250u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7765(void)
{
    REGS();
    switch (pc) {
    case 0x8090258u: goto L_8090258;
    case 0x809025Eu: goto L_809025E;
    case 0x8090268u: goto L_8090268;
    case 0x809027Eu: goto L_809027E;
    case 0x809028Au: goto L_809028A;
    case 0x8090290u: goto L_8090290;
    case 0x8090296u: goto L_8090296;
    default: goto bad;
    }
L_8090258: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80902B0u; goto out; }
L_809025E: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80902B0u; goto out; }
L_8090268: cyc -= 2; r6 = 0x4023u;
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x78u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF27Eu;
cyc -= 2; { u32 t = r14 + 3880; r14 = 0x809027Fu; pc = t & ~1u; goto out; }
L_809027E: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF28Au;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x809028Bu; pc = t & ~1u; goto out; }
L_809028A: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r2 = rd8(r4 + 0);
L_8090290: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF296u;
cyc -= 2; { u32 t = r14 + 3856; r14 = 0x8090297u; pc = t & ~1u; goto out; }
L_8090296: cyc -= 2; { pc = 0x80902B0u; goto out; }
    pc = 0x8090298u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7766(void)
{
    REGS();
    switch (pc) {
    case 0x809029Cu: goto L_809029C;
    case 0x80902B0u: goto L_80902B0;
    default: goto bad;
    }
L_809029C: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF2B0u;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x80902B1u; pc = t & ~1u; goto out; }
L_80902B0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80902B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7767(void)
{
    REGS();
    switch (pc) {
    case 0x80902BCu: goto L_80902BC;
    case 0x80902CCu: goto L_80902CC;
    case 0x80902D0u: goto L_80902D0;
    case 0x80902D4u: goto L_80902D4;
    default: goto bad;
    }
L_80902BC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = 0x7FFFu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fz) { pc = 0x8090316u; goto out; }
L_80902CC: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80902DCu; goto out; }
L_80902D0: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x80902E6u; goto out; }
L_80902D4: cyc -= 2; { pc = 0x8090434u; goto out; }
    pc = 0x80902D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7768(void)
{
    REGS();
    switch (pc) {
    case 0x80902DCu: goto L_80902DC;
    case 0x80902E0u: goto L_80902E0;
    case 0x80902E4u: goto L_80902E4;
    case 0x80902E6u: goto L_80902E6;
    case 0x80902F6u: goto L_80902F6;
    case 0x80902F8u: goto L_80902F8;
    case 0x80902FAu: goto L_80902FA;
    case 0x80902FCu: goto L_80902FC;
    case 0x80902FEu: goto L_80902FE;
    case 0x8090300u: goto L_8090300;
    case 0x8090302u: goto L_8090302;
    case 0x8090304u: goto L_8090304;
    case 0x8090306u: goto L_8090306;
    default: goto bad;
    }
L_80902DC: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz) { pc = 0x809033Cu; goto out; }
L_80902E0: cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) { pc = 0x8090384u; goto out; }
L_80902E4: cyc -= 2; { pc = 0x8090434u; goto out; }
L_80902E6: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_80902FA;
cyc -= 2; ADDS(r0, r0, 0x18u);
L_80902F6: cyc -= 2; CMP(r1, r0);
L_80902F8: cyc -= 2; if (fz || fn != fv) { pc = 0x809030Cu; goto out; }
L_80902FA: cyc -= 2; r0 = rd8(r5 + 25);
L_80902FC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
L_80902FE: cyc -= 2; r1 &= r0; NZ(r1);
L_8090300: cyc -= 2; r0 = 0x80u; NZ(r0);
L_8090302: cyc -= 2; r1 |= r0; NZ(r1);
L_8090304: cyc -= 2; w8(r5 + 25, r1);
L_8090306: cyc -= 2; { pc = 0x8090434u; goto out; }
    pc = 0x8090308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7769(void)
{
    REGS();
    switch (pc) {
    case 0x809030Cu: goto L_809030C;
    case 0x8090316u: goto L_8090316;
    case 0x8090326u: goto L_8090326;
    case 0x809033Au: goto L_809033A;
    case 0x809033Cu: goto L_809033C;
    case 0x8090350u: goto L_8090350;
    case 0x8090360u: goto L_8090360;
    case 0x809036Eu: goto L_809036E;
    case 0x809037Cu: goto L_809037C;
    case 0x8090384u: goto L_8090384;
    case 0x8090394u: goto L_8090394;
    case 0x809039Cu: goto L_809039C;
    case 0x80903A2u: goto L_80903A2;
    case 0x80903A8u: goto L_80903A8;
    case 0x80903B8u: goto L_80903B8;
    case 0x80903C6u: goto L_80903C6;
    case 0x80903D2u: goto L_80903D2;
    default: goto bad;
    }
L_809030C: cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; { pc = 0x8090434u; goto out; }
L_8090316: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8090326;
cyc -= 2; { pc = 0x8090434u; goto out; }
L_8090326: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x809033Au;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x809033Bu; pc = t & ~1u; goto out; }
L_809033A: cyc -= 2; { pc = 0x8090434u; goto out; }
L_809033C: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x3Eu);
cyc -= 2; if (fz) goto L_8090360;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fz) { pc = 0x8090434u; goto out; }
L_8090350: cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { pc = 0x8090434u; goto out; }
L_8090360: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (!fz) { pc = 0x8090434u; goto out; }
L_809036E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x800037Cu;
cyc -= 2; { u32 t = r14 + 2996; r14 = 0x809037Du; pc = t & ~1u; goto out; }
L_809037C: cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 30, r0);
cyc -= 2; { pc = 0x8090434u; goto out; }
L_8090384: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r2 + r3);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x80903E8u; goto out; }
L_8090394: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 18);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fz) { pc = 0x8090434u; goto out; }
L_809039C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF3A2u;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x80903A3u; pc = t & ~1u; goto out; }
L_80903A2: cyc -= 2; r1 = 0x4017u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8090434u; goto out; }
L_80903A8: cyc -= 2; r0 = 0x4026u;
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF3B8u;
cyc -= 2; { u32 t = r14 + 3566; r14 = 0x80903B9u; pc = t & ~1u; goto out; }
L_80903B8: cyc -= 2; r6 = 0x403Du;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF3C6u;
cyc -= 2; { u32 t = r14 + 3552; r14 = 0x80903C7u; pc = t & ~1u; goto out; }
L_80903C6: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF3D2u;
cyc -= 2; { u32 t = r14 + 3540; r14 = 0x80903D3u; pc = t & ~1u; goto out; }
L_80903D2: cyc -= 2; { pc = 0x8090434u; goto out; }
    pc = 0x80903D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7770(void)
{
    REGS();
    switch (pc) {
    case 0x80903E8u: goto L_80903E8;
    case 0x80903F6u: goto L_80903F6;
    case 0x80903F8u: goto L_80903F8;
    case 0x80903FAu: goto L_80903FA;
    case 0x80903FCu: goto L_80903FC;
    case 0x80903FEu: goto L_80903FE;
    case 0x8090400u: goto L_8090400;
    case 0x8090402u: goto L_8090402;
    case 0x8090404u: goto L_8090404;
    case 0x8090406u: goto L_8090406;
    case 0x8090408u: goto L_8090408;
    case 0x809040Au: goto L_809040A;
    case 0x809040Cu: goto L_809040C;
    case 0x809041Cu: goto L_809041C;
    case 0x8090428u: goto L_8090428;
    case 0x8090434u: goto L_8090434;
    default: goto bad;
    }
L_80903E8: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8090400;
L_80903F6: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80903F8: cyc -= 2; w8(r3 + 0, r0);
L_80903FA: cyc -= 2; ADDS(r0, r2, 0x0u);
L_80903FC: cyc -= 2; r14 = 0x8016400u;
L_80903FE: cyc -= 2; { u32 t = r14 + 1608; r14 = 0x8090401u; pc = t & ~1u; goto out; }
L_8090400: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8090402: cyc -= 2; r14 = 0x7FFF406u;
L_8090404: cyc -= 2; { u32 t = r14 + 3810; r14 = 0x8090407u; pc = t & ~1u; goto out; }
L_8090406: cyc -= 2; r6 = 0x4017u;
L_8090408: cyc -= 2; CMP(r0, r6);
L_809040A: cyc -= 2; if (fz) goto L_8090434;
L_809040C: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x78u);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF41Cu;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x809041Du; pc = t & ~1u; goto out; }
L_809041C: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF428u;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x8090429u; pc = t & ~1u; goto out; }
L_8090428: cyc -= 2; r0 = 0x4014u;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; SUBS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF434u;
cyc -= 2; { u32 t = r14 + 3442; r14 = 0x8090435u; pc = t & ~1u; goto out; }
L_8090434: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8090436u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7771(void)
{
    REGS();
    switch (pc) {
    case 0x8090440u: goto L_8090440;
    case 0x8090454u: goto L_8090454;
    case 0x8090476u: goto L_8090476;
    case 0x809047Eu: goto L_809047E;
    case 0x8090480u: goto L_8090480;
    case 0x8090482u: goto L_8090482;
    case 0x8090484u: goto L_8090484;
    case 0x8090492u: goto L_8090492;
    case 0x809049Cu: goto L_809049C;
    case 0x80904A2u: goto L_80904A2;
    case 0x80904ACu: goto L_80904AC;
    case 0x80904B6u: goto L_80904B6;
    default: goto bad;
    }
L_8090440: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8090454;
cyc -= 2; { pc = 0x80905A6u; goto out; }
L_8090454: cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r4 = 0xFu; NZ(r4);
cyc -= 2; r8_ = r4;
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r6 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r7 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x80904CCu; goto out; }
L_8090476: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc) goto L_8090484;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x809051Cu; goto out; }
L_809047E: cyc -= 2; CMP(r0, 0x3u);
L_8090480: cyc -= 2; if (fz) { pc = 0x8090564u; goto out; }
L_8090482: cyc -= 2; { pc = 0x80905A6u; goto out; }
L_8090484: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r5 = v >> 27; NZ(r5); }
cyc -= 2; CMP(r3, 0xCu);
cyc -= 2; if (!fz) goto L_809048C;
cyc -= 2; r5 = 0x2u; NZ(r5);
L_809048C: cyc -= 2; SUBS(r4, 0u, r5);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (!fz && fn == fv) goto L_80904A2;
L_8090492: cyc -= 2; ADDS(r1, r6, r4);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF49Cu;
cyc -= 2; { u32 t = r14 + 3338; r14 = 0x809049Du; pc = t & ~1u; goto out; }
L_809049C: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8090492u; goto out; } goto L_8090492; }
L_80904A2: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x80904C0u; goto out; }
L_80904AC: cyc -= 2; r0 = 0x4024u;
cyc -= 2; SUBS(r1, r6, r4);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x80904B6u;
cyc -= 2; { u32 t = r14 + 250; r14 = 0x80904B7u; pc = t & ~1u; goto out; }
L_80904B6: cyc -= 2; { pc = 0x8090586u; goto out; }
    pc = 0x80904B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7772(void)
{
    REGS();
    switch (pc) {
    case 0x80904C0u: goto L_80904C0;
    default: goto bad;
    }
L_80904C0: cyc -= 2; r0 = 0x4022u;
cyc -= 2; SUBS(r1, r6, r4);
cyc -= 2; { pc = 0x8090542u; goto out; }
    pc = 0x80904C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7773(void)
{
    REGS();
    switch (pc) {
    case 0x80904CCu: goto L_80904CC;
    case 0x80904D4u: goto L_80904D4;
    case 0x80904DEu: goto L_80904DE;
    case 0x80904E4u: goto L_80904E4;
    case 0x80904EEu: goto L_80904EE;
    case 0x80904F2u: goto L_80904F2;
    case 0x80904F4u: goto L_80904F4;
    case 0x80904F6u: goto L_80904F6;
    case 0x80904F8u: goto L_80904F8;
    case 0x80904FAu: goto L_80904FA;
    case 0x80904FCu: goto L_80904FC;
    default: goto bad;
    }
L_80904CC: cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r5 = v >> 27; NZ(r5); }
cyc -= 2; SUBS(r4, 0u, r5);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (!fz && fn == fv) goto L_80904E4;
L_80904D4: cyc -= 2; ADDS(r1, r6, r4);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF4DEu;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x80904DFu; pc = t & ~1u; goto out; }
L_80904DE: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x80904D4u; goto out; } goto L_80904D4; }
L_80904E4: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8090508u; goto out; }
L_80904EE: cyc -= 2; r0 = 0x4024u;
cyc -= 2; SUBS(r1, r6, r4);
L_80904F2: cyc -= 2; ADDS(r2, r7, 0x0u);
L_80904F4: cyc -= 2; r14 = 0x80904F8u;
L_80904F6: cyc -= 2; { u32 t = r14 + 184; r14 = 0x80904F9u; pc = t & ~1u; goto out; }
L_80904F8: cyc -= 2; CMP(r4, 0x0u);
L_80904FA: cyc -= 2; if (fz) { pc = 0x80905A6u; goto out; }
L_80904FC: cyc -= 2; { pc = 0x809053Eu; goto out; }
    pc = 0x80904FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7774(void)
{
    REGS();
    switch (pc) {
    case 0x8090508u: goto L_8090508;
    case 0x809050Cu: goto L_809050C;
    case 0x809050Eu: goto L_809050E;
    case 0x8090516u: goto L_8090516;
    default: goto bad;
    }
L_8090508: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8090586u; goto out; }
L_809050C: cyc -= 2; r0 = 0x4022u;
L_809050E: cyc -= 2; SUBS(r1, r6, r4);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF516u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8090517u; pc = t & ~1u; goto out; }
L_8090516: cyc -= 2; { pc = 0x8090586u; goto out; }
    pc = 0x8090518u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7775(void)
{
    REGS();
    switch (pc) {
    case 0x809051Cu: goto L_809051C;
    case 0x8090524u: goto L_8090524;
    case 0x809052Eu: goto L_809052E;
    case 0x8090534u: goto L_8090534;
    case 0x809053Eu: goto L_809053E;
    case 0x8090542u: goto L_8090542;
    case 0x8090548u: goto L_8090548;
    default: goto bad;
    }
L_809051C: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r5 = v >> 26; NZ(r5); }
cyc -= 2; SUBS(r4, 0u, r5);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fn == fv) goto L_8090534;
L_8090524: cyc -= 2; ADDS(r1, r6, r4);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF52Eu;
cyc -= 2; { u32 t = r14 + 3192; r14 = 0x809052Fu; pc = t & ~1u; goto out; }
L_809052E: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x8090524u; goto out; } goto L_8090524; }
L_8090534: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8090550u; goto out; }
L_809053E: cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r1, r6, r4);
L_8090542: cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF548u;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8090549u; pc = t & ~1u; goto out; }
L_8090548: cyc -= 2; { pc = 0x80905A6u; goto out; }
    pc = 0x809054Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7776(void)
{
    REGS();
    switch (pc) {
    case 0x8090550u: goto L_8090550;
    case 0x809055Cu: goto L_809055C;
    default: goto bad;
    }
L_8090550: cyc -= 2; r0 = 0x4024u;
cyc -= 2; SUBS(r1, r6, r4);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x809055Cu;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x809055Du; pc = t & ~1u; goto out; }
L_809055C: cyc -= 2; { pc = 0x8090586u; goto out; }
    pc = 0x809055Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7777(void)
{
    REGS();
    switch (pc) {
    case 0x8090564u: goto L_8090564;
    case 0x809056Cu: goto L_809056C;
    case 0x8090576u: goto L_8090576;
    case 0x809057Cu: goto L_809057C;
    case 0x8090586u: goto L_8090586;
    case 0x8090590u: goto L_8090590;
    default: goto bad;
    }
L_8090564: cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r5 = v >> 26; NZ(r5); }
cyc -= 2; SUBS(r4, 0u, r5);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (!fz && fn == fv) goto L_809057C;
L_809056C: cyc -= 2; ADDS(r1, r6, r4);
cyc -= 2; r0 = 0x4022u;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x7FFF576u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x8090577u; pc = t & ~1u; goto out; }
L_8090576: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x809056Cu; goto out; } goto L_809056C; }
L_809057C: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x809059Cu; goto out; }
L_8090586: cyc -= 2; r0 = 0x4025u;
cyc -= 2; ADDS(r1, r6, r4);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x8090590u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8090591u; pc = t & ~1u; goto out; }
L_8090590: cyc -= 2; { pc = 0x80905A6u; goto out; }
    pc = 0x8090592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7778(void)
{
    REGS();
    switch (pc) {
    case 0x809059Cu: goto L_809059C;
    case 0x80905A6u: goto L_80905A6;
    default: goto bad;
    }
L_809059C: cyc -= 2; r0 = 0x4024u;
cyc -= 2; SUBS(r1, r6, r4);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x80905A6u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x80905A7u; pc = t & ~1u; goto out; }
L_80905A6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80905ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7779(void)
{
    REGS();
    switch (pc) {
    case 0x80905B0u: goto L_80905B0;
    case 0x80905C0u: goto L_80905C0;
    case 0x80905D8u: goto L_80905D8;
    case 0x80905DAu: goto L_80905DA;
    case 0x80905E2u: goto L_80905E2;
    default: goto bad;
    }
L_80905B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF5C0u;
cyc -= 2; { u32 t = r14 + 3170; r14 = 0x80905C1u; pc = t & ~1u; goto out; }
L_80905C0: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80905DA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x7FFF5D8u;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x80905D9u; pc = t & ~1u; goto out; }
L_80905D8: cyc -= 2; { pc = 0x8090686u; goto out; }
L_80905DA: cyc -= 2; r1 = 0xFFFFBFDEu;
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; CMP(r0, 0xBu);
cyc -= 2; if (fc && !fz) { pc = 0x8090686u; goto out; }
L_80905E2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80905F4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80905ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7780(void)
{
    REGS();
    switch (pc) {
    case 0x8090624u: goto L_8090624;
    default: goto bad;
    }
L_8090624: cyc -= 2; r0 = 0x4024u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_809062C;
cyc -= 2; r2 = 0x4022u;
L_809062C: cyc -= 2; r0 = 0x402Cu;
cyc -= 2; { pc = 0x8090676u; goto out; }
    pc = 0x8090630u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7781(void)
{
    REGS();
    switch (pc) {
    case 0x809063Cu: goto L_809063C;
    default: goto bad;
    }
L_809063C: cyc -= 2; r0 = 0x402Cu;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8090644;
cyc -= 2; r2 = 0x402Bu;
L_8090644: cyc -= 2; r0 = 0x4024u;
cyc -= 2; { pc = 0x8090676u; goto out; }
    pc = 0x8090648u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_7782(void)
{
    REGS();
    switch (pc) {
    case 0x8090654u: goto L_8090654;
    default: goto bad;
    }
L_8090654: cyc -= 2; r0 = 0x4025u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_809065C;
cyc -= 2; r2 = 0x4022u;
L_809065C: cyc -= 2; r0 = 0x402Du;
cyc -= 2; { pc = 0x8090676u; goto out; }
    pc = 0x8090660u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

