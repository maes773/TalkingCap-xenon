#include "rec.h"

void eu_rec_4327(void)
{
    REGS();
    switch (pc) {
    case 0x805A128u: goto L_805A128;
    case 0x805A140u: goto L_805A140;
    case 0x805A144u: goto L_805A144;
    case 0x805A14Cu: goto L_805A14C;
    default: goto bad;
    }
L_805A128: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, r0, 0x18u);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r1, r1, 0x18u);
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; r14 = 0x806F140u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x805A141u; pc = t & ~1u; goto out; }
L_805A140: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805A168u; goto out; }
L_805A144: cyc -= 2; r1 = ldr16(r4 + 44);
cyc -= 2; r0 = 0x1007u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x805A17Eu; goto out; }
L_805A14C: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r4 + 44, r1);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x22u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = 0x805A17Eu; goto out; }
    pc = 0x805A160u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4328(void)
{
    REGS();
    switch (pc) {
    case 0x805A168u: goto L_805A168;
    case 0x805A17Eu: goto L_805A17E;
    default: goto bad;
    }
L_805A168: cyc -= 2; r1 = ldr16(r4 + 44);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_805A176;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w16(r4 + 44, r0);
L_805A176: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r4 + 44);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
L_805A17E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A180u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4329(void)
{
    REGS();
    switch (pc) {
    case 0x805A184u: goto L_805A184;
    case 0x805A18Cu: goto L_805A18C;
    case 0x805A198u: goto L_805A198;
    case 0x805A1B0u: goto L_805A1B0;
    default: goto bad;
    }
L_805A184: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805A18Cu;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x805A18Du; pc = t & ~1u; goto out; }
L_805A18C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x23u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x805A198u;
cyc -= 2; { u32 t = r14 + 1012; r14 = 0x805A199u; pc = t & ~1u; goto out; }
L_805A198: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r2 = ldr16(r4 + 56);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 56, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r3 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 58, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A1B0u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x805A1B1u; pc = t & ~1u; goto out; }
L_805A1B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A1BA;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_805A1BA: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r4 + 44, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A1D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4330(void)
{
    REGS();
    switch (pc) {
    case 0x805A1D8u: goto L_805A1D8;
    case 0x805A1F0u: goto L_805A1F0;
    default: goto bad;
    }
L_805A1D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; SUBS(r1, r1, 0x6u);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x806F1F0u;
cyc -= 2; { u32 t = r14 + 1100; r14 = 0x805A1F1u; pc = t & ~1u; goto out; }
L_805A1F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A1F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4331(void)
{
    REGS();
    switch (pc) {
    case 0x805A1F4u: goto L_805A1F4;
    case 0x805A1FCu: goto L_805A1FC;
    case 0x805A208u: goto L_805A208;
    case 0x805A23Au: goto L_805A23A;
    case 0x805A24Au: goto L_805A24A;
    case 0x805A258u: goto L_805A258;
    case 0x805A25Eu: goto L_805A25E;
    case 0x805A26Cu: goto L_805A26C;
    default: goto bad;
    }
L_805A1F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80591FCu;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x805A1FDu; pc = t & ~1u; goto out; }
L_805A1FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A206;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_805A206: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A208: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A26C;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A26C;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r6 = ldr32(r0 + 44);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_805A26C;
cyc -= 2; ADDS(r0, r0, 0xA9u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805A26C;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_805A26C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805923Au;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x805A23Bu; pc = t & ~1u; goto out; }
L_805A23A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A26C;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800324Au;
cyc -= 2; { u32 t = r14 + 4022; r14 = 0x805A24Bu; pc = t & ~1u; goto out; }
L_805A24A: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; r1 = 0x96u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D258u;
cyc -= 2; { u32 t = r14 + 3344; r14 = 0x805A259u; pc = t & ~1u; goto out; }
L_805A258: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807825Eu;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x805A25Fu; pc = t & ~1u; goto out; }
L_805A25E: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; w32(r0 + 48, r6);
cyc -= 2; r14 = 0x807726Cu;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x805A26Du; pc = t & ~1u; goto out; }
L_805A26C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4332(void)
{
    REGS();
    switch (pc) {
    case 0x805A280u: goto L_805A280;
    default: goto bad;
    }
L_805A280: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) goto L_805A29A;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
L_805A29A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A29Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4333(void)
{
    REGS();
    switch (pc) {
    case 0x805A2A0u: goto L_805A2A0;
    case 0x805A2AAu: goto L_805A2AA;
    default: goto bad;
    }
L_805A2A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x805A332u; goto out; }
L_805A2AA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x805A2B8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805A2B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4334(void)
{
    REGS();
    switch (pc) {
    case 0x805A2CCu: goto L_805A2CC;
    case 0x805A2D2u: goto L_805A2D2;
    case 0x805A2F2u: goto L_805A2F2;
    case 0x805A2F4u: goto L_805A2F4;
    case 0x805A2FAu: goto L_805A2FA;
    case 0x805A302u: goto L_805A302;
    case 0x805A30Eu: goto L_805A30E;
    case 0x805A314u: goto L_805A314;
    case 0x805A324u: goto L_805A324;
    case 0x805A326u: goto L_805A326;
    case 0x805A332u: goto L_805A332;
    case 0x805A336u: goto L_805A336;
    default: goto bad;
    }
L_805A2CC: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C2D2u;
cyc -= 2; { u32 t = r14 + 802; r14 = 0x805A2D3u; pc = t & ~1u; goto out; }
L_805A2D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A2DA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_805A2DC;
L_805A2DA: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805A2DC: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D2F2u;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x805A2F3u; pc = t & ~1u; goto out; }
L_805A2F2: cyc -= 2; goto L_805A336;
L_805A2F4: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C2FAu;
cyc -= 2; { u32 t = r14 + 762; r14 = 0x805A2FBu; pc = t & ~1u; goto out; }
L_805A2FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A336;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_805A31A;
L_805A302: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A336;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_805A336;
L_805A30E: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C314u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x805A315u; pc = t & ~1u; goto out; }
L_805A314: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A336;
cyc -= 2; r0 = 0x4u; NZ(r0);
L_805A31A: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8059324u;
cyc -= 2; { u32 t = r14 + 3140; r14 = 0x805A325u; pc = t & ~1u; goto out; }
L_805A324: cyc -= 2; goto L_805A336;
L_805A326: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A336;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_805A336;
L_805A332: cyc -= 2; r14 = 0x805D336u;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x805A337u; pc = t & ~1u; goto out; }
L_805A336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4335(void)
{
    REGS();
    switch (pc) {
    case 0x805A338u: goto L_805A338;
    case 0x805A342u: goto L_805A342;
    case 0x805A37Cu: goto L_805A37C;
    default: goto bad;
    }
L_805A338: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D342u;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x805A343u; pc = t & ~1u; goto out; }
L_805A342: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = rd8(r1 + 5);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; w16(r4 + 38, r0);
cyc -= 2; r1 = 0x805A565u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x805237Cu;
cyc -= 2; { u32 t = r14 + 1424; r14 = 0x805A37Du; pc = t & ~1u; goto out; }
L_805A37C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A37Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4336(void)
{
    REGS();
    switch (pc) {
    case 0x805A388u: goto L_805A388;
    case 0x805A390u: goto L_805A390;
    case 0x805A396u: goto L_805A396;
    case 0x805A39Eu: goto L_805A39E;
    default: goto bad;
    }
L_805A388: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805A390u;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x805A391u; pc = t & ~1u; goto out; }
L_805A390: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A396u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x805A397u; pc = t & ~1u; goto out; }
L_805A396: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805A3B8u; goto out; }
L_805A39E: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; w8(r4 + 13, r3);
cyc -= 2; { pc = 0x805A3DCu; goto out; }
    pc = 0x805A3B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4337(void)
{
    REGS();
    switch (pc) {
    case 0x805A3B8u: goto L_805A3B8;
    case 0x805A3DCu: goto L_805A3DC;
    default: goto bad;
    }
L_805A3B8: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A3DC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_805A3DC;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xB7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805D3DCu;
cyc -= 2; { u32 t = r14 + 3628; r14 = 0x805A3DDu; pc = t & ~1u; goto out; }
L_805A3DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A3DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4338(void)
{
    REGS();
    switch (pc) {
    case 0x805A3E8u: goto L_805A3E8;
    default: goto bad;
    }
L_805A3E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r3 + 10);
cyc -= 2; r2 = ldr16(r0 + 36);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = ldr16(r0 + 52);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r1 = ldr16(r3 + 12);
cyc -= 2; r2 = ldr16(r0 + 38);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r0 + 54);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 48, r1);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_805A418;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A418: cyc -= 2; CMP(r0, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_805A41E;
cyc -= 2; r0 = 0xF0u; NZ(r0);
L_805A41E: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805A424;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_805A424: cyc -= 2; CMP(r1, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_805A42A;
cyc -= 2; r1 = 0xF0u; NZ(r1);
L_805A42A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_805A442;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A442: cyc -= 2; CMP(r0, 0xA0u);
cyc -= 2; if (fz || fn != fv) goto L_805A448;
cyc -= 2; r0 = 0xA0u; NZ(r0);
L_805A448: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805A44E;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_805A44E: cyc -= 2; CMP(r1, 0xA0u);
cyc -= 2; if (fz || fn != fv) goto L_805A454;
cyc -= 2; r1 = 0xA0u; NZ(r1);
L_805A454: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Eu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4339(void)
{
    REGS();
    switch (pc) {
    case 0x805A468u: goto L_805A468;
    default: goto bad;
    }
L_805A468: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 10);
cyc -= 2; r1 = ldr16(r4 + 36);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 52);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r2, 0u, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r2, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_805A48E;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_805A48E: cyc -= 2; CMP(r2, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_805A494;
cyc -= 2; r2 = 0xF0u; NZ(r2);
L_805A494: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805A49A;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_805A49A: cyc -= 2; CMP(r1, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_805A4A0;
cyc -= 2; r1 = 0xF0u; NZ(r1);
L_805A4A0: cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r4 + 38);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r3 + 48, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_805A4C8;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_805A4C8: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2001A40u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; w32(r3 + 52, r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Eu);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 40);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_805A4E6;
cyc -= 2; w32(r4 + 40, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r3 + 50, r0);
L_805A4E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A4E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4340(void)
{
    REGS();
    switch (pc) {
    case 0x805A4F4u: goto L_805A4F4;
    case 0x805A528u: goto L_805A528;
    default: goto bad;
    }
L_805A4F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r5 = 0xFFu; NZ(r5);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A528;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x21u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x85A8CF0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x801D528u;
cyc -= 2; { u32 t = r14 + 612; r14 = 0x805A529u; pc = t & ~1u; goto out; }
L_805A528: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A556;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x22u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r3 = 0x8107D0Cu;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
L_805A556: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4341(void)
{
    REGS();
    switch (pc) {
    case 0x805A564u: goto L_805A564;
    case 0x805A570u: goto L_805A570;
    case 0x805A576u: goto L_805A576;
    case 0x805A578u: goto L_805A578;
    case 0x805A586u: goto L_805A586;
    default: goto bad;
    }
L_805A564: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x23u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x805A570u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x805A571u; pc = t & ~1u; goto out; }
L_805A570: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059576u;
cyc -= 2; { u32 t = r14 + 1958; r14 = 0x805A577u; pc = t & ~1u; goto out; }
L_805A576: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A578: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8107D9Cu;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x801D586u;
cyc -= 2; { u32 t = r14 + 670; r14 = 0x805A587u; pc = t & ~1u; goto out; }
L_805A586: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4342(void)
{
    REGS();
    switch (pc) {
    case 0x805A58Cu: goto L_805A58C;
    case 0x805A592u: goto L_805A592;
    default: goto bad;
    }
L_805A58C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8059592u;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x805A593u; pc = t & ~1u; goto out; }
L_805A592: cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3E48u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x1008u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1E04u;
cyc -= 2; w16(r3 + 44, r0);
cyc -= 2; r0 = 0x2001A40u;
cyc -= 2; w32(r3 + 52, r0);
cyc -= 2; w16(r3 + 46, r2);
cyc -= 2; w16(r3 + 48, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; r0 = 0x3F3Fu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A5CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4343(void)
{
    REGS();
    switch (pc) {
    case 0x805A5E8u: goto L_805A5E8;
    case 0x805A5FAu: goto L_805A5FA;
    case 0x805A604u: goto L_805A604;
    case 0x805A622u: goto L_805A622;
    case 0x805A640u: goto L_805A640;
    case 0x805A65Au: goto L_805A65A;
    default: goto bad;
    }
L_805A5E8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; r14 = 0x804A5FAu;
cyc -= 2; { u32 t = r14 + 2122; r14 = 0x805A5FBu; pc = t & ~1u; goto out; }
L_805A5FA: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_805A604;
cyc -= 2; r14 = 0x805D604u;
cyc -= 2; { u32 t = r14 + 3076; r14 = 0x805A605u; pc = t & ~1u; goto out; }
L_805A604: cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A664;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D622u;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x805A623u; pc = t & ~1u; goto out; }
L_805A622: cyc -= 2; r2 = 0x2031EC0u;
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; r3 = r8_;
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r2, r0, r2);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r10 = r5;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r7 = 0x21u; NZ(r7);
cyc -= 2; ADDS(r7, r7, r6);
cyc -= 2; r12 = r7;
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_805A65A;
L_805A640: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r3 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 12; w32(ea, r3); ea += 4; w32(ea, r5); ea += 4; w32(ea, r7); ea += 4; r1 = nb; }
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r10 = r10 + r0;
cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805A640u; goto out; } goto L_805A640; }
L_805A65A: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = r10;
cyc -= 2; r1 = r12;
cyc -= 2; w8(r1 + 0, r2);
L_805A664: cyc -= 2; r4 = 0x2031EC0u;
cyc -= 2; r2 = rd8(r6 + 11);
cyc -= 2; r3 = r8_;
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r4, r0, r4);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r10 = r5;
cyc -= 2; r7 = r10;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; r7 = lsl_r(r7, r0 & 255, &fc); NZ(r7);
cyc -= 2; r10 = r7;
cyc -= 2; ADDS(r0, r1, 0x7u);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r1 = 0x20342F8u;
cyc -= 2; ADDS(r7, r0, r1);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; { pc = 0x805A746u; goto out; }
    pc = 0x805A68Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4344(void)
{
    REGS();
    switch (pc) {
    case 0x805A69Cu: goto L_805A69C;
    case 0x805A6A8u: goto L_805A6A8;
    case 0x805A6B4u: goto L_805A6B4;
    case 0x805A6B6u: goto L_805A6B6;
    case 0x805A6C0u: goto L_805A6C0;
    case 0x805A6C8u: goto L_805A6C8;
    case 0x805A6D0u: goto L_805A6D0;
    case 0x805A6D4u: goto L_805A6D4;
    case 0x805A6DEu: goto L_805A6DE;
    case 0x805A6E4u: goto L_805A6E4;
    case 0x805A6EAu: goto L_805A6EA;
    case 0x805A6F4u: goto L_805A6F4;
    default: goto bad;
    }
L_805A69C: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; r14 = 0x80026A8u;
cyc -= 2; { u32 t = r14 + 782; r14 = 0x805A6A9u; pc = t & ~1u; goto out; }
L_805A6A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A6B6;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801C6B4u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x805A6B5u; pc = t & ~1u; goto out; }
L_805A6B4: cyc -= 2; { pc = 0x805A742u; goto out; }
L_805A6B6: cyc -= 2; r0 = ldr16(r4 + 14);
cyc -= 2; r1 = r10;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805A742u; goto out; }
L_805A6C0: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (fc && !fz) { pc = 0x805A742u; goto out; }
L_805A6C8: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801C6D0u;
cyc -= 2; { u32 t = r14 + 3876; r14 = 0x805A6D1u; pc = t & ~1u; goto out; }
L_805A6D0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805A742u; goto out; }
L_805A6D4: cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A6E4;
cyc -= 2; r14 = 0x807C6DEu;
cyc -= 2; { u32 t = r14 + 3558; r14 = 0x805A6DFu; pc = t & ~1u; goto out; }
L_805A6DE: cyc -= 2; r9 = r0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805A742u; goto out; }
L_805A6E4: cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805A6FCu; goto out; }
L_805A6EA: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r2 = rd8(r4 + 2);
cyc -= 2; r14 = 0x806E6F4u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x805A6F5u; pc = t & ~1u; goto out; }
L_805A6F4: cyc -= 2; { pc = 0x805A706u; goto out; }
    pc = 0x805A6F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4345(void)
{
    REGS();
    switch (pc) {
    case 0x805A6FCu: goto L_805A6FC;
    case 0x805A706u: goto L_805A706;
    case 0x805A742u: goto L_805A742;
    case 0x805A746u: goto L_805A746;
    case 0x805A74Cu: goto L_805A74C;
    default: goto bad;
    }
L_805A6FC: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r2 = rd8(r4 + 2);
cyc -= 2; r14 = 0x80A1706u;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x805A707u; pc = t & ~1u; goto out; }
L_805A706: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x45u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 12);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r2 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r2 = ldr32(r4 + 8);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805A742;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x807C742u;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x805A743u; pc = t & ~1u; goto out; }
L_805A742: cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; ADDS(r5, r5, 0x1u);
L_805A746: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x805A69Cu; goto out; }
L_805A74C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A756u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4346(void)
{
    REGS();
    switch (pc) {
    case 0x805A75Cu: goto L_805A75C;
    case 0x805A76Au: goto L_805A76A;
    case 0x805A76Cu: goto L_805A76C;
    default: goto bad;
    }
L_805A75C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805A78Cu; goto out; }
L_805A76A: cyc -= 2; { pc = 0x805A7CEu; goto out; }
L_805A76C: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; SUBS(r0, r5, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr16(r3 + 4);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { pc = 0x805A7D0u; goto out; }
    pc = 0x805A788u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4347(void)
{
    REGS();
    switch (pc) {
    case 0x805A78Cu: goto L_805A78C;
    case 0x805A7A2u: goto L_805A7A2;
    case 0x805A7C2u: goto L_805A7C2;
    case 0x805A7C8u: goto L_805A7C8;
    case 0x805A7CEu: goto L_805A7CE;
    case 0x805A7D0u: goto L_805A7D0;
    default: goto bad;
    }
L_805A78C: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r5, r0, 0x1u);
cyc -= 2; r6 = 0x3003DA0u;
cyc -= 2; r4 = ldr32(r6 + 4);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (fz) goto L_805A7CE;
cyc -= 2; r0 = 0x1609u;
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; ADDS(r7, r0, 0x0u);
L_805A7A2: cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (!fz) goto L_805A7C8;
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; CMP(r1, r5);
cyc -= 2; if (!fz && fn == fv) goto L_805A7C8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz || fn != fv) goto L_805A7C8;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x804A7C2u;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x805A7C3u; pc = t & ~1u; goto out; }
L_805A7C2: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805A76Cu; goto out; }
L_805A7C8: cyc -= 2; r4 = ldr32(r4 + 4);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805A7A2u; goto out; } goto L_805A7A2; }
L_805A7CE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805A7D0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A7D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4348(void)
{
    REGS();
    switch (pc) {
    case 0x805A7E4u: goto L_805A7E4;
    case 0x805A7F4u: goto L_805A7F4;
    default: goto bad;
    }
L_805A7E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8107DA8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007F4u;
cyc -= 2; { u32 t = r14 + 1864; r14 = 0x805A7F5u; pc = t & ~1u; goto out; }
L_805A7F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A7F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4349(void)
{
    REGS();
    switch (pc) {
    case 0x805A7FCu: goto L_805A7FC;
    case 0x805A80Au: goto L_805A80A;
    case 0x805A812u: goto L_805A812;
    case 0x805A818u: goto L_805A818;
    default: goto bad;
    }
L_805A7FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807B80Au;
cyc -= 2; { u32 t = r14 + 3582; r14 = 0x805A80Bu; pc = t & ~1u; goto out; }
L_805A80A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A812;
cyc -= 2; r14 = 0x805D812u;
cyc -= 2; { u32 t = r14 + 2550; r14 = 0x805A813u; pc = t & ~1u; goto out; }
L_805A812: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A818u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x805A819u; pc = t & ~1u; goto out; }
L_805A818: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A81Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4350(void)
{
    REGS();
    switch (pc) {
    case 0x805A81Cu: goto L_805A81C;
    case 0x805A826u: goto L_805A826;
    case 0x805A834u: goto L_805A834;
    case 0x805A86Cu: goto L_805A86C;
    default: goto bad;
    }
L_805A81C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B826u;
cyc -= 2; { u32 t = r14 + 3554; r14 = 0x805A827u; pc = t & ~1u; goto out; }
L_805A826: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A86C;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80A1834u;
cyc -= 2; { u32 t = r14 + 2376; r14 = 0x805A835u; pc = t & ~1u; goto out; }
L_805A834: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805A868;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x36u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r3 = ldr16(r4 + 56);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r1 = ldr16(r4 + 60);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; w16(r0 + 0, r1);
L_805A868: cyc -= 2; r14 = 0x805D86Cu;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x805A86Du; pc = t & ~1u; goto out; }
L_805A86C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A86Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4351(void)
{
    REGS();
    switch (pc) {
    case 0x805A874u: goto L_805A874;
    case 0x805A87Cu: goto L_805A87C;
    case 0x805A88Au: goto L_805A88A;
    case 0x805A890u: goto L_805A890;
    default: goto bad;
    }
L_805A874: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805A8A0u; goto out; }
L_805A87C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x88Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x805A979u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x805A960u; goto out; }
L_805A88A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8000890u;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x805A891u; pc = t & ~1u; goto out; }
L_805A890: cyc -= 2; { pc = 0x805A960u; goto out; }
    pc = 0x805A892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4352(void)
{
    REGS();
    switch (pc) {
    case 0x805A8A0u: goto L_805A8A0;
    case 0x805A8A6u: goto L_805A8A6;
    case 0x805A8C6u: goto L_805A8C6;
    case 0x805A8D2u: goto L_805A8D2;
    case 0x805A8DCu: goto L_805A8DC;
    default: goto bad;
    }
L_805A8A0: cyc -= 2; r2 = rd8(r4 + 12);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805A8FAu; goto out; }
L_805A8A6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x8107DB0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 32, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D8C6u;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x805A8C7u; pc = t & ~1u; goto out; }
L_805A8C6: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x88Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805A8F4u; goto out; }
L_805A8D2: cyc -= 2; r1 = 0x805A979u;
cyc -= 2; r2 = 0x805A9D9u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80528DCu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x805A8DDu; pc = t & ~1u; goto out; }
L_805A8DC: cyc -= 2; { pc = 0x805A960u; goto out; }
    pc = 0x805A8DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4353(void)
{
    REGS();
    switch (pc) {
    case 0x805A8F4u: goto L_805A8F4;
    case 0x805A8F8u: goto L_805A8F8;
    case 0x805A8FAu: goto L_805A8FA;
    case 0x805A960u: goto L_805A960;
    default: goto bad;
    }
L_805A8F4: cyc -= 2; r14 = 0x805D8F8u;
cyc -= 2; { u32 t = r14 + 2320; r14 = 0x805A8F9u; pc = t & ~1u; goto out; }
L_805A8F8: cyc -= 2; goto L_805A960;
L_805A8FA: cyc -= 2; r2 = 0x8107DB0u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A93E;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805A93E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A93E;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 32, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
L_805A93E: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r1 + 40);
cyc -= 2; r2 = 0xFFFFE000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 40, r0);
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; r2 = 0xFFFFF000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 48, r0);
L_805A960: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4354(void)
{
    REGS();
    switch (pc) {
    case 0x805A978u: goto L_805A978;
    case 0x805A9C4u: goto L_805A9C4;
    default: goto bad;
    }
L_805A978: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x1E05u;
cyc -= 2; w16(r2 + 44, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x3648u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805A9A2;
cyc -= 2; r1 = ldr16(r3 + 32);
L_805A9A2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r4 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 48, r0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805A9C4;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80599C4u;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x805A9C5u; pc = t & ~1u; goto out; }
L_805A9C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4355(void)
{
    REGS();
    switch (pc) {
    case 0x805A9D8u: goto L_805A9D8;
    default: goto bad;
    }
L_805A9D8: cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0xDFu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; w16(r1 + 0, r3);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805A9F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4356(void)
{
    REGS();
    switch (pc) {
    case 0x805A9FCu: goto L_805A9FC;
    case 0x805AA04u: goto L_805AA04;
    case 0x805AA12u: goto L_805AA12;
    case 0x805AA18u: goto L_805AA18;
    default: goto bad;
    }
L_805A9FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805AA28u; goto out; }
L_805AA04: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x88Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x805AA99u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x805AA8Au; goto out; }
L_805AA12: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8000A18u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x805AA19u; pc = t & ~1u; goto out; }
L_805AA18: cyc -= 2; { pc = 0x805AA8Au; goto out; }
    pc = 0x805AA1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4357(void)
{
    REGS();
    switch (pc) {
    case 0x805AA28u: goto L_805AA28;
    case 0x805AA2Eu: goto L_805AA2E;
    case 0x805AA42u: goto L_805AA42;
    case 0x805AA4Eu: goto L_805AA4E;
    case 0x805AA58u: goto L_805AA58;
    default: goto bad;
    }
L_805AA28: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805AA6Eu; goto out; }
L_805AA2E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DA42u;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x805AA43u; pc = t & ~1u; goto out; }
L_805AA42: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x88Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805AA68u; goto out; }
L_805AA4E: cyc -= 2; r1 = 0x805AA99u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8051A58u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x805AA59u; pc = t & ~1u; goto out; }
L_805AA58: cyc -= 2; { pc = 0x805AA8Au; goto out; }
    pc = 0x805AA5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4358(void)
{
    REGS();
    switch (pc) {
    case 0x805AA68u: goto L_805AA68;
    case 0x805AA6Cu: goto L_805AA6C;
    case 0x805AA6Eu: goto L_805AA6E;
    case 0x805AA8Au: goto L_805AA8A;
    default: goto bad;
    }
L_805AA68: cyc -= 2; r14 = 0x805DA6Cu;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x805AA6Du; pc = t & ~1u; goto out; }
L_805AA6C: cyc -= 2; goto L_805AA8A;
L_805AA6E: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r1 + 40);
cyc -= 2; r3 = 0xFFFFE000u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w32(r1 + 40, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r3 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 48, r0);
L_805AA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4359(void)
{
    REGS();
    switch (pc) {
    case 0x805AA98u: goto L_805AA98;
    default: goto bad;
    }
L_805AA98: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x1E03u;
cyc -= 2; w16(r2 + 44, r0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r3 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 48, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805AABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4360(void)
{
    REGS();
    switch (pc) {
    case 0x805AACCu: goto L_805AACC;
    case 0x805AADCu: goto L_805AADC;
    default: goto bad;
    }
L_805AACC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8107DBCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000ADCu;
cyc -= 2; { u32 t = r14 + 1120; r14 = 0x805AADDu; pc = t & ~1u; goto out; }
L_805AADC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4361(void)
{
    REGS();
    switch (pc) {
    case 0x805AAE4u: goto L_805AAE4;
    case 0x805AAEEu: goto L_805AAEE;
    case 0x805AAF8u: goto L_805AAF8;
    case 0x805AB18u: goto L_805AB18;
    default: goto bad;
    }
L_805AAE4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DAEEu;
cyc -= 2; { u32 t = r14 + 826; r14 = 0x805AAEFu; pc = t & ~1u; goto out; }
L_805AAEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801CAF8u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x805AAF9u; pc = t & ~1u; goto out; }
L_805AAF8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8107EB8u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805AB30u; goto out; }
L_805AB18: cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; w16(r4 + 32, r0);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; w16(r4 + 34, r0);
cyc -= 2; r0 = ldr16(r2 + 30);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr16(r2 + 32);
cyc -= 2; { pc = 0x805AB4Eu; goto out; }
    pc = 0x805AB28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4362(void)
{
    REGS();
    switch (pc) {
    case 0x805AB30u: goto L_805AB30;
    case 0x805AB4Eu: goto L_805AB4E;
    case 0x805AB82u: goto L_805AB82;
    case 0x805AB88u: goto L_805AB88;
    case 0x805AB8Eu: goto L_805AB8E;
    case 0x805AB98u: goto L_805AB98;
    case 0x805ABA8u: goto L_805ABA8;
    case 0x805ABD0u: goto L_805ABD0;
    case 0x805ABDEu: goto L_805ABDE;
    default: goto bad;
    }
L_805AB30: cyc -= 2; r0 = rd8(r5 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 32, r0);
cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 34, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
L_805AB4E: cyc -= 2; w16(r4 + 38, r0);
cyc -= 2; r1 = ldr32(r5 + 12);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805AB98;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = ldr32(r5 + 12);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; w16(r4 + 52, r0);
cyc -= 2; r0 = ldr32(r5 + 12);
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = ldr32(r5 + 12);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; w16(r4 + 48, r0);
cyc -= 2; r0 = ldr32(r5 + 12);
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r14 = 0x805AB82u;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x805AB83u; pc = t & ~1u; goto out; }
L_805AB82: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805AB88u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x805AB89u; pc = t & ~1u; goto out; }
L_805AB88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805AB8Eu;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x805AB8Fu; pc = t & ~1u; goto out; }
L_805AB8E: cyc -= 2; r1 = 0x805ADC5u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8051B98u;
cyc -= 2; { u32 t = r14 + 3444; r14 = 0x805AB99u; pc = t & ~1u; goto out; }
L_805AB98: cyc -= 2; r0 = ldr32(r5 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805ABFA;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r2 = rd8(r0 + 1);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r14 = 0x80A1BA8u;
cyc -= 2; { u32 t = r14 + 1492; r14 = 0x805ABA9u; pc = t & ~1u; goto out; }
L_805ABA8: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805ABC4;
cyc -= 2; r1 = ldr32(r5 + 16);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r1 = ldr32(r5 + 16);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
L_805ABC4: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_805ABFA;
cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807BBD0u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x805ABD1u; pc = t & ~1u; goto out; }
L_805ABD0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805ABFA;
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80A1BDEu;
cyc -= 2; { u32 t = r14 + 1438; r14 = 0x805ABDFu; pc = t & ~1u; goto out; }
L_805ABDE: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805ABFA;
cyc -= 2; r1 = ldr32(r5 + 16);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r1 = ldr32(r5 + 16);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
L_805ABFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ABFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4363(void)
{
    REGS();
    switch (pc) {
    case 0x805AC04u: goto L_805AC04;
    case 0x805AC0Cu: goto L_805AC0C;
    case 0x805AC18u: goto L_805AC18;
    case 0x805AC1Cu: goto L_805AC1C;
    case 0x805AC1Eu: goto L_805AC1E;
    case 0x805AC24u: goto L_805AC24;
    case 0x805AC2Cu: goto L_805AC2C;
    default: goto bad;
    }
L_805AC04: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805AC0Cu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x805AC0Du; pc = t & ~1u; goto out; }
L_805AC0C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_805AC1E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805AC18u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x805AC19u; pc = t & ~1u; goto out; }
L_805AC18: cyc -= 2; r14 = 0x805DC1Cu;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x805AC1Du; pc = t & ~1u; goto out; }
L_805AC1C: cyc -= 2; { pc = 0x805AC5Cu; goto out; }
L_805AC1E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805AC24u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x805AC25u; pc = t & ~1u; goto out; }
L_805AC24: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805AC34u; goto out; }
L_805AC2C: cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; { pc = 0x805AC5Cu; goto out; }
    pc = 0x805AC30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4364(void)
{
    REGS();
    switch (pc) {
    case 0x805AC34u: goto L_805AC34;
    case 0x805AC5Cu: goto L_805AC5C;
    default: goto bad;
    }
L_805AC34: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805AC5C;
cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_805AC5C;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805AC58;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_805AC58: cyc -= 2; r14 = 0x805DC5Cu;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x805AC5Du; pc = t & ~1u; goto out; }
L_805AC5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AC5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4365(void)
{
    REGS();
    switch (pc) {
    case 0x805AC68u: goto L_805AC68;
    case 0x805AC7Eu: goto L_805AC7E;
    case 0x805AC82u: goto L_805AC82;
    case 0x805AC8Eu: goto L_805AC8E;
    default: goto bad;
    }
L_805AC68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r4 = ldrsh(r0 + r1);
cyc -= 2; r2 = 0x22u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = ldr16(r0 + 36);
cyc -= 2; r3 = ldr16(r0 + 38);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC7Eu;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x805AC7Fu; pc = t & ~1u; goto out; }
L_805AC7E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805ACA8u; goto out; }
L_805AC82: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) { pc = 0x805AC9Cu; goto out; }
L_805AC8E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w32(r2 + 48, r1);
cyc -= 2; { pc = 0x805ACA8u; goto out; }
    pc = 0x805AC98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4366(void)
{
    REGS();
    switch (pc) {
    case 0x805AC9Cu: goto L_805AC9C;
    case 0x805ACA8u: goto L_805ACA8;
    case 0x805ACACu: goto L_805ACAC;
    case 0x805ACE0u: goto L_805ACE0;
    default: goto bad;
    }
L_805AC9C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805ACA8;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_805ACA8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805ACAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 8, r1);
cyc -= 2; w8(r2 + 9, r1);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r2 + 14, r1);
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8107EB8u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = rd8(r4 + 1);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805ACF0u; goto out; }
L_805ACE0: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; { pc = 0x805ACF2u; goto out; }
    pc = 0x805ACE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4367(void)
{
    REGS();
    switch (pc) {
    case 0x805ACF0u: goto L_805ACF0;
    case 0x805ACF2u: goto L_805ACF2;
    case 0x805AD04u: goto L_805AD04;
    case 0x805AD08u: goto L_805AD08;
    case 0x805AD0Au: goto L_805AD0A;
    case 0x805AD14u: goto L_805AD14;
    default: goto bad;
    }
L_805ACF0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805ACF2: cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_805AD14;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805AD04;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805AD0A;
cyc -= 2; { pc = 0x805AD48u; goto out; }
L_805AD04: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x805AD3Cu; goto out; }
L_805AD08: cyc -= 2; { pc = 0x805AD48u; goto out; }
L_805AD0A: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r5 + 16, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; { pc = 0x805AD48u; goto out; }
L_805AD14: cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 16, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r4 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; { pc = 0x805AD48u; goto out; }
    pc = 0x805AD32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4368(void)
{
    REGS();
    switch (pc) {
    case 0x805AD3Cu: goto L_805AD3C;
    case 0x805AD48u: goto L_805AD48;
    default: goto bad;
    }
L_805AD3C: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r5 + 16, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r5 + 15, r0);
L_805AD48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AD4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4369(void)
{
    REGS();
    switch (pc) {
    case 0x805AD4Cu: goto L_805AD4C;
    default: goto bad;
    }
L_805AD4C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805ADBA;
cyc -= 2; r1 = ldr16(r5 + 48);
cyc -= 2; r6 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r0 = ldrsh(r6 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805AD66;
cyc -= 2; ADDS(r1, r1, 0x3u);
L_805AD66: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r4 = (u32)((s32)v >> 2); NZ(r4); }
cyc -= 2; r1 = ldr16(r5 + 50);
cyc -= 2; r7 = 0xCu; NZ(r7);
cyc -= 2; r0 = ldrsh(r6 + r7);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805AD76;
cyc -= 2; ADDS(r1, r1, 0x3u);
L_805AD76: cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r3 = (u32)((s32)v >> 2); NZ(r3); }
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn == fv) goto L_805AD82;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_805AD82: cyc -= 2; CMP(r4, 0xCu);
cyc -= 2; if (fz || fn != fv) goto L_805AD88;
cyc -= 2; r4 = 0xCu; NZ(r4);
L_805AD88: cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fn == fv) goto L_805AD8E;
cyc -= 2; ADDS(r3, r0, 0x0u);
L_805AD8E: cyc -= 2; CMP(r3, 0xCu);
cyc -= 2; if (fz || fn != fv) goto L_805AD94;
cyc -= 2; r3 = 0xCu; NZ(r3);
L_805AD94: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 28) & 1; r7 = v << 4; NZ(r7); }
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 52);
cyc -= 2; r1 = ldr16(r6 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r6 + 42, r0);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 54);
cyc -= 2; r7 = ldr16(r6 + 12);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; w16(r2 + 48, r0);
L_805ADBA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ADBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4370(void)
{
    REGS();
    switch (pc) {
    case 0x805ADC4u: goto L_805ADC4;
    case 0x805ADEEu: goto L_805ADEE;
    default: goto bad;
    }
L_805ADC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805AE0E;
cyc -= 2; r1 = rd8(r1 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8107EB8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 12);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x85A23D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x600F000u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8000DEEu;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x805ADEFu; pc = t & ~1u; goto out; }
L_805ADEE: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1E07u;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; w16(r1 + 0, r4);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 42);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; w16(r1 + 48, r0);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xFFF7u;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_805AE0E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AE10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4371(void)
{
    REGS();
    switch (pc) {
    case 0x805AE2Cu: goto L_805AE2C;
    case 0x805AE34u: goto L_805AE34;
    case 0x805AE4Cu: goto L_805AE4C;
    default: goto bad;
    }
L_805AE2C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805DE34u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x805AE35u; pc = t & ~1u; goto out; }
L_805AE34: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805AE4C;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; w8(r1 + 10, r4);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DE4Cu;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x805AE4Du; pc = t & ~1u; goto out; }
L_805AE4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AE4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4372(void)
{
    REGS();
    switch (pc) {
    case 0x805AE50u: goto L_805AE50;
    case 0x805AE58u: goto L_805AE58;
    case 0x805AE60u: goto L_805AE60;
    case 0x805AE82u: goto L_805AE82;
    case 0x805AE92u: goto L_805AE92;
    case 0x805AEBAu: goto L_805AEBA;
    case 0x805AED2u: goto L_805AED2;
    default: goto bad;
    }
L_805AE50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805DE58u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x805AE59u; pc = t & ~1u; goto out; }
L_805AE58: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805AE60;
cyc -= 2; r14 = 0x805DE60u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x805AE61u; pc = t & ~1u; goto out; }
L_805AE60: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x810837Cu;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805AEBA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805CE82u;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x805AE83u; pc = t & ~1u; goto out; }
L_805AE82: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805AE92;
cyc -= 2; r1 = 0x805AF51u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8051E92u;
cyc -= 2; { u32 t = r14 + 2682; r14 = 0x805AE93u; pc = t & ~1u; goto out; }
L_805AE92: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 32);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r1, r0, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805AEA2;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_805AEA2: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x81083A8u;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000EBAu;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x805AEBBu; pc = t & ~1u; goto out; }
L_805AEBA: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805AED2;
cyc -= 2; r0 = 0x81083A8u;
cyc -= 2; r1 = rd8(r5 + 1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000ED2u;
cyc -= 2; { u32 t = r14 + 106; r14 = 0x805AED3u; pc = t & ~1u; goto out; }
L_805AED2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AED4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4373(void)
{
    REGS();
    switch (pc) {
    case 0x805AEE4u: goto L_805AEE4;
    default: goto bad;
    }
L_805AEE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; r2 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
cyc -= 2; r0 = ldr32(r0 + 32);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AF08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4374(void)
{
    REGS();
    switch (pc) {
    case 0x805AF10u: goto L_805AF10;
    case 0x805AF2Au: goto L_805AF2A;
    default: goto bad;
    }
L_805AF10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r4 = ldr16(r5 + 8);
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 32);
cyc -= 2; SUBS(r1, r1, 0xA0u);
cyc -= 2; r14 = 0x7FFFF2Au;
cyc -= 2; { u32 t = r14 + 4094; r14 = 0x805AF2Bu; pc = t & ~1u; goto out; }
L_805AF2A: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; w16(r2 + 48, r4);
cyc -= 2; r0 = ldr16(r5 + 30);
cyc -= 2; r1 = 0xFFFFFF00u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 10);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AF44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4375(void)
{
    REGS();
    switch (pc) {
    case 0x805AF50u: goto L_805AF50;
    case 0x805AF5Au: goto L_805AF5A;
    case 0x805AF64u: goto L_805AF64;
    case 0x805AF6Au: goto L_805AF6A;
    case 0x805AF6Cu: goto L_805AF6C;
    case 0x805AF7Au: goto L_805AF7A;
    default: goto bad;
    }
L_805AF50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x805AF5Au;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x805AF5Bu; pc = t & ~1u; goto out; }
L_805AF5A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_805AF64;
cyc -= 2; r14 = 0x806BF64u;
cyc -= 2; { u32 t = r14 + 3084; r14 = 0x805AF65u; pc = t & ~1u; goto out; }
L_805AF64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059F6Au;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x805AF6Bu; pc = t & ~1u; goto out; }
L_805AF6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805AF6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x81083B0u;
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x801CF7Au;
cyc -= 2; { u32 t = r14 + 2218; r14 = 0x805AF7Bu; pc = t & ~1u; goto out; }
L_805AF7A: cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r0 = 0x1E07u;
cyc -= 2; w16(r4 + 44, r0);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r3 = (u32)((s32)v >> 1); NZ(r3); }
cyc -= 2; r1 = ldr16(r2 + 32);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r2, r0, r1);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_805AFB2;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_805AFB2: cyc -= 2; r0 = 0x8108398u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r3, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AFC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4376(void)
{
    REGS();
    switch (pc) {
    case 0x805AFD8u: goto L_805AFD8;
    case 0x805AFE8u: goto L_805AFE8;
    default: goto bad;
    }
L_805AFD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81083B8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFE8u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x805AFE9u; pc = t & ~1u; goto out; }
L_805AFE8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805AFEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4377(void)
{
    REGS();
    switch (pc) {
    case 0x805AFF0u: goto L_805AFF0;
    case 0x805AFF8u: goto L_805AFF8;
    case 0x805B014u: goto L_805B014;
    case 0x805B01Eu: goto L_805B01E;
    case 0x805B024u: goto L_805B024;
    case 0x805B038u: goto L_805B038;
    default: goto bad;
    }
L_805AFF0: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_805AFF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B050;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x804A014u;
cyc -= 2; { u32 t = r14 + 1896; r14 = 0x805B015u; pc = t & ~1u; goto out; }
L_805B014: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_805B050;
cyc -= 2; r14 = 0x800001Eu;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x805B01Fu; pc = t & ~1u; goto out; }
L_805B01E: cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r2 = 0x81083C0u;
cyc -= 2; r1 = 0x7u; NZ(r1);
L_805B024: cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r14 = 0x8000038u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x805B039u; pc = t & ~1u; goto out; }
L_805B038: cyc -= 2; r2 = 0x81083D0u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; r4 = ldr16(r4 + 12);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0xFF38u;
cyc -= 2; w16(r5 + 54, r0);
L_805B050: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B052u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4378(void)
{
    REGS();
    switch (pc) {
    case 0x805B064u: goto L_805B064;
    case 0x805B074u: goto L_805B074;
    default: goto bad;
    }
L_805B064: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81083D4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000074u;
cyc -= 2; { u32 t = r14 + 3784; r14 = 0x805B075u; pc = t & ~1u; goto out; }
L_805B074: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B076u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4379(void)
{
    REGS();
    switch (pc) {
    case 0x805B07Cu: goto L_805B07C;
    case 0x805B0AEu: goto L_805B0AE;
    default: goto bad;
    }
L_805B07C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r3 + 0);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; r2 = 0x81083DCu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; w16(r3 + 44, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; w32(r1 + 44, r4);
cyc -= 2; w32(r1 + 40, r4);
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B0AE;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x805B0C0u; goto out; }
L_805B0AE: cyc -= 2; w16(r3 + 48, r4);
cyc -= 2; w16(r3 + 46, r4);
cyc -= 2; { pc = 0x805B0D0u; goto out; }
    pc = 0x805B0B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4380(void)
{
    REGS();
    switch (pc) {
    case 0x805B0C0u: goto L_805B0C0;
    case 0x805B0D0u: goto L_805B0D0;
    default: goto bad;
    }
L_805B0C0: cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 48, r0);
L_805B0D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B0D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4381(void)
{
    REGS();
    switch (pc) {
    case 0x805B0D4u: goto L_805B0D4;
    default: goto bad;
    }
L_805B0D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_805B0FA;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r1 + 40);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 40, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r3 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 48, r0);
L_805B0FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B0FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4382(void)
{
    REGS();
    switch (pc) {
    case 0x805B104u: goto L_805B104;
    case 0x805B114u: goto L_805B114;
    default: goto bad;
    }
L_805B104: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81083E0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000114u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x805B115u; pc = t & ~1u; goto out; }
L_805B114: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B116u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4383(void)
{
    REGS();
    switch (pc) {
    case 0x805B11Cu: goto L_805B11C;
    case 0x805B148u: goto L_805B148;
    case 0x805B152u: goto L_805B152;
    case 0x805B15Au: goto L_805B15A;
    default: goto bad;
    }
L_805B11C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = ldr16(r4 + 52);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; w16(r4 + 52, r1);
cyc -= 2; r0 = ldr16(r4 + 56);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 56, r0);
cyc -= 2; r1 = ldr16(r4 + 54);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; w16(r4 + 54, r1);
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 58, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B154;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C148u;
cyc -= 2; { u32 t = r14 + 1216; r14 = 0x805B149u; pc = t & ~1u; goto out; }
L_805B148: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B154;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E152u;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x805B153u; pc = t & ~1u; goto out; }
L_805B152: cyc -= 2; goto L_805B15A;
L_805B154: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B15Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x805B15Bu; pc = t & ~1u; goto out; }
L_805B15A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B15Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4384(void)
{
    REGS();
    switch (pc) {
    case 0x805B15Cu: goto L_805B15C;
    case 0x805B170u: goto L_805B170;
    case 0x805B17Au: goto L_805B17A;
    case 0x805B186u: goto L_805B186;
    case 0x805B18Eu: goto L_805B18E;
    default: goto bad;
    }
L_805B15C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r4 + 52);
cyc -= 2; r3 = ldr16(r4 + 54);
cyc -= 2; r14 = 0x8002170u;
cyc -= 2; { u32 t = r14 + 2166; r14 = 0x805B171u; pc = t & ~1u; goto out; }
L_805B170: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B188;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C17Au;
cyc -= 2; { u32 t = r14 + 1394; r14 = 0x805B17Bu; pc = t & ~1u; goto out; }
L_805B17A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B18E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E186u;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x805B187u; pc = t & ~1u; goto out; }
L_805B186: cyc -= 2; goto L_805B18E;
L_805B188: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C18Eu;
cyc -= 2; { u32 t = r14 + 1502; r14 = 0x805B18Fu; pc = t & ~1u; goto out; }
L_805B18E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B190u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4385(void)
{
    REGS();
    switch (pc) {
    case 0x805B190u: goto L_805B190;
    case 0x805B1A0u: goto L_805B1A0;
    default: goto bad;
    }
L_805B190: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81083E8u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80001A0u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x805B1A1u; pc = t & ~1u; goto out; }
L_805B1A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B1A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4386(void)
{
    REGS();
    switch (pc) {
    case 0x805B1A8u: goto L_805B1A8;
    case 0x805B1B2u: goto L_805B1B2;
    case 0x805B1DCu: goto L_805B1DC;
    default: goto bad;
    }
L_805B1A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C1B2u;
cyc -= 2; { u32 t = r14 + 1110; r14 = 0x805B1B3u; pc = t & ~1u; goto out; }
L_805B1B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B1BA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
L_805B1BA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = ldr16(r4 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 56, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B1DCu;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x805B1DDu; pc = t & ~1u; goto out; }
L_805B1DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B1DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4387(void)
{
    REGS();
    switch (pc) {
    case 0x805B1E0u: goto L_805B1E0;
    case 0x805B1EAu: goto L_805B1EA;
    case 0x805B200u: goto L_805B200;
    case 0x805B210u: goto L_805B210;
    default: goto bad;
    }
L_805B1E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C1EAu;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x805B1EBu; pc = t & ~1u; goto out; }
L_805B1EA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805B202;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B210;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B200u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x805B201u; pc = t & ~1u; goto out; }
L_805B200: cyc -= 2; goto L_805B210;
L_805B202: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_805B210;
cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B210u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x805B211u; pc = t & ~1u; goto out; }
L_805B210: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4388(void)
{
    REGS();
    switch (pc) {
    case 0x805B214u: goto L_805B214;
    case 0x805B234u: goto L_805B234;
    default: goto bad;
    }
L_805B214: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81083F0u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r3 = rd8(r0 + 11);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; ADDS(r0, r0, 0x36u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x807A234u;
cyc -= 2; { u32 t = r14 + 2820; r14 = 0x805B235u; pc = t & ~1u; goto out; }
L_805B234: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B236u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4389(void)
{
    REGS();
    switch (pc) {
    case 0x805B23Cu: goto L_805B23C;
    case 0x805B24Au: goto L_805B24A;
    case 0x805B250u: goto L_805B250;
    case 0x805B25Eu: goto L_805B25E;
    case 0x805B262u: goto L_805B262;
    default: goto bad;
    }
L_805B23C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; r2 = rd8(r5 + 11);
cyc -= 2; r14 = 0x80A124Au;
cyc -= 2; { u32 t = r14 + 3890; r14 = 0x805B24Bu; pc = t & ~1u; goto out; }
L_805B24A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B2B6u; goto out; }
L_805B250: cyc -= 2; r0 = ldr16(r5 + 62);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r5 + 62);
cyc -= 2; r14 = 0x807C25Eu;
cyc -= 2; { u32 t = r14 + 938; r14 = 0x805B25Fu; pc = t & ~1u; goto out; }
L_805B25E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B288u; goto out; }
L_805B262: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x36u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r1 = ldr16(r5 + 60);
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = ldr16(r5 + 60);
cyc -= 2; { u32 v = r0; fc = (v >> 11) & 1; r0 = v >> 12; NZ(r0); }
cyc -= 2; { pc = 0x805B298u; goto out; }
    pc = 0x805B284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4390(void)
{
    REGS();
    switch (pc) {
    case 0x805B288u: goto L_805B288;
    case 0x805B298u: goto L_805B298;
    case 0x805B2B6u: goto L_805B2B6;
    default: goto bad;
    }
L_805B288: cyc -= 2; r0 = ldr16(r5 + 56);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 58);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x37u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
L_805B298: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r4 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E2B6u;
cyc -= 2; { u32 t = r14 + 210; r14 = 0x805B2B7u; pc = t & ~1u; goto out; }
L_805B2B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B2B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4391(void)
{
    REGS();
    switch (pc) {
    case 0x805B2BCu: goto L_805B2BC;
    case 0x805B2D6u: goto L_805B2D6;
    case 0x805B2E0u: goto L_805B2E0;
    case 0x805B2E4u: goto L_805B2E4;
    case 0x805B2F0u: goto L_805B2F0;
    case 0x805B2F4u: goto L_805B2F4;
    case 0x805B300u: goto L_805B300;
    case 0x805B306u: goto L_805B306;
    case 0x805B30Au: goto L_805B30A;
    case 0x805B314u: goto L_805B314;
    case 0x805B31Au: goto L_805B31A;
    case 0x805B33Cu: goto L_805B33C;
    default: goto bad;
    }
L_805B2BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_805B2D0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w32(r5 + 32, r1);
L_805B2D0: cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r14 = 0x804A2D6u;
cyc -= 2; { u32 t = r14 + 2926; r14 = 0x805B2D7u; pc = t & ~1u; goto out; }
L_805B2D6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B360u; goto out; }
L_805B2E0: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r8_ = r0;
L_805B2E4: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x80022F0u;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x805B2F1u; pc = t & ~1u; goto out; }
L_805B2F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B348u; goto out; }
L_805B2F4: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r6 = lsl_r(r6, r7 & 255, &fc); NZ(r6);
cyc -= 2; r0 = ldr32(r5 + 32);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805B352u; goto out; }
L_805B300: cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r14 = 0x805B306u;
cyc -= 2; { u32 t = r14 + 98; r14 = 0x805B307u; pc = t & ~1u; goto out; }
L_805B306: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B352u; goto out; }
L_805B30A: cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1314u;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x805B315u; pc = t & ~1u; goto out; }
L_805B314: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B352u; goto out; }
L_805B31A: cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; w8(r1 + 15, r7);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = r8_;
cyc -= 2; r2 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r3 = r8_;
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; w32(r1 + 80, r5);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x801633Cu;
cyc -= 2; { u32 t = r14 + 1848; r14 = 0x805B33Du; pc = t & ~1u; goto out; }
L_805B33C: cyc -= 2; r0 = ldr32(r5 + 32);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; { pc = 0x805B350u; goto out; }
    pc = 0x805B342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4392(void)
{
    REGS();
    switch (pc) {
    case 0x805B348u: goto L_805B348;
    case 0x805B350u: goto L_805B350;
    case 0x805B352u: goto L_805B352;
    case 0x805B360u: goto L_805B360;
    default: goto bad;
    }
L_805B348: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 = lsl_r(r1, r7 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr32(r5 + 32);
cyc -= 2; r0 &= ~r1; NZ(r0);
L_805B350: cyc -= 2; w32(r5 + 32, r0);
L_805B352: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B360;
cyc -= 2; CMP(r7, 0x1Fu);
cyc -= 2; if (!fc || fz) { pc = 0x805B2E4u; goto out; }
L_805B360: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B366u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4393(void)
{
    REGS();
    switch (pc) {
    case 0x805B368u: goto L_805B368;
    case 0x805B374u: goto L_805B374;
    default: goto bad;
    }
L_805B368: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_805B376;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x807C374u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x805B375u; pc = t & ~1u; goto out; }
L_805B374: cyc -= 2; goto L_805B384;
L_805B376: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_805B382;
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_805B382;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_805B384;
L_805B382: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805B384: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4394(void)
{
    REGS();
    switch (pc) {
    case 0x805B388u: goto L_805B388;
    case 0x805B398u: goto L_805B398;
    case 0x805B3A6u: goto L_805B3A6;
    case 0x805B3C6u: goto L_805B3C6;
    case 0x805B3CAu: goto L_805B3CA;
    case 0x805B3D0u: goto L_805B3D0;
    case 0x805B3EAu: goto L_805B3EA;
    case 0x805B3EEu: goto L_805B3EE;
    case 0x805B3F4u: goto L_805B3F4;
    default: goto bad;
    }
L_805B388: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x2033A90u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B3A6;
cyc -= 2; r14 = 0x801D398u;
cyc -= 2; { u32 t = r14 + 3492; r14 = 0x805B399u; pc = t & ~1u; goto out; }
L_805B398: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xD7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805D3A6u;
cyc -= 2; { u32 t = r14 + 3682; r14 = 0x805B3A7u; pc = t & ~1u; goto out; }
L_805B3A6: cyc -= 2; r2 = rd8(r5 + 12);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_805B3D0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w32(r5 + 32, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D3C6u;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x805B3C7u; pc = t & ~1u; goto out; }
L_805B3C6: cyc -= 2; r14 = 0x801D3CAu;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x805B3CBu; pc = t & ~1u; goto out; }
L_805B3CA: cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; r14 = 0x801D3D0u;
cyc -= 2; { u32 t = r14 + 3516; r14 = 0x805B3D1u; pc = t & ~1u; goto out; }
L_805B3D0: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_805B3EE;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805B3EAu;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x805B3EBu; pc = t & ~1u; goto out; }
L_805B3EA: cyc -= 2; r14 = 0x805B3EEu;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x805B3EFu; pc = t & ~1u; goto out; }
L_805B3EE: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x805B414u; goto out; }
L_805B3F4: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xDFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x805B508u; goto out; }
    pc = 0x805B400u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4395(void)
{
    REGS();
    switch (pc) {
    case 0x805B414u: goto L_805B414;
    case 0x805B430u: goto L_805B430;
    case 0x805B434u: goto L_805B434;
    default: goto bad;
    }
L_805B414: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r3 + r6);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8002430u;
cyc -= 2; { u32 t = r14 + 1414; r14 = 0x805B431u; pc = t & ~1u; goto out; }
L_805B430: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B450u; goto out; }
L_805B434: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x805B458u; goto out; }
    pc = 0x805B442u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4396(void)
{
    REGS();
    switch (pc) {
    case 0x805B450u: goto L_805B450;
    case 0x805B458u: goto L_805B458;
    case 0x805B46Au: goto L_805B46A;
    case 0x805B472u: goto L_805B472;
    case 0x805B476u: goto L_805B476;
    case 0x805B47Eu: goto L_805B47E;
    default: goto bad;
    }
L_805B450: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xDFFFu;
cyc -= 2; r0 &= r1; NZ(r0);
L_805B458: cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r4 = rd8(r5 + 14);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B4C8u; goto out; }
L_805B46A: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B4C8u; goto out; }
L_805B472: cyc -= 2; CMP(r4, 0x47u);
cyc -= 2; if (fc && !fz) { pc = 0x805B494u; goto out; }
L_805B476: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D47Eu;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x805B47Fu; pc = t & ~1u; goto out; }
L_805B47E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; { pc = 0x805B4DEu; goto out; }
    pc = 0x805B484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4397(void)
{
    REGS();
    switch (pc) {
    case 0x805B494u: goto L_805B494;
    case 0x805B4A0u: goto L_805B4A0;
    case 0x805B4BCu: goto L_805B4BC;
    default: goto bad;
    }
L_805B494: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805B4DEu; goto out; }
L_805B4A0: cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r5 + 15, r0);
cyc -= 2; r1 = 0x80C8888u;
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldrsh(r0 + r6);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = (u32)((s32)v >> 7); NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r14 = 0x801D4BCu;
cyc -= 2; { u32 t = r14 + 3280; r14 = 0x805B4BDu; pc = t & ~1u; goto out; }
L_805B4BC: cyc -= 2; { pc = 0x805B4DEu; goto out; }
    pc = 0x805B4BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4398(void)
{
    REGS();
    switch (pc) {
    case 0x805B4C8u: goto L_805B4C8;
    case 0x805B4DEu: goto L_805B4DE;
    case 0x805B508u: goto L_805B508;
    default: goto bad;
    }
L_805B4C8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; CMP(r4, 0x11u);
cyc -= 2; if (!fc || fz) goto L_805B4DE;
cyc -= 2; SUBS(r4, r4, 0x4u);
cyc -= 2; CMP(r4, 0x10u);
cyc -= 2; if (fc && !fz) goto L_805B4D8;
cyc -= 2; r4 = 0x11u; NZ(r4);
L_805B4D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D4DEu;
cyc -= 2; { u32 t = r14 + 3246; r14 = 0x805B4DFu; pc = t & ~1u; goto out; }
L_805B4DE: cyc -= 2; w8(r5 + 14, r4);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r6 = 0xAu; NZ(r6);
cyc -= 2; r1 = ldrsh(r2 + r6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r3 + r6);
cyc -= 2; r6 = 0xCu; NZ(r6);
cyc -= 2; r2 = ldrsh(r2 + r6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r6 = 0x36u; NZ(r6);
cyc -= 2; r2 = ldrsh(r3 + r6);
cyc -= 2; SUBS(r2, r2, 0x9u);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = ldr32(r5 + 32);
cyc -= 2; ADDS(r2, r4, r2);
cyc -= 2; r14 = 0x801D508u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x805B509u; pc = t & ~1u; goto out; }
L_805B508: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B50Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4399(void)
{
    REGS();
    switch (pc) {
    case 0x805B514u: goto L_805B514;
    case 0x805B536u: goto L_805B536;
    case 0x805B53Cu: goto L_805B53C;
    case 0x805B540u: goto L_805B540;
    default: goto bad;
    }
L_805B514: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r3 = ldrsh(r1 + r0);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r4 = 0xCu; NZ(r4);
cyc -= 2; r2 = ldrsh(r0 + r4);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_805B528;
cyc -= 2; r2 = 0x0u; NZ(r2);
L_805B528: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) goto L_805B532;
cyc -= 2; ADDS(r2, r0, 0x0u);
L_805B532: cyc -= 2; CMP(r3, r2);
cyc -= 2; if (fz) { pc = 0x805B56Au; goto out; }
L_805B536: cyc -= 2; SUBS(r0, r2, r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x805B54Cu; goto out; }
L_805B53C: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) { pc = 0x805B552u; goto out; }
L_805B540: cyc -= 2; { pc = 0x805B556u; goto out; }
    pc = 0x805B542u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4400(void)
{
    REGS();
    switch (pc) {
    case 0x805B54Cu: goto L_805B54C;
    case 0x805B552u: goto L_805B552;
    case 0x805B556u: goto L_805B556;
    case 0x805B56Au: goto L_805B56A;
    default: goto bad;
    }
L_805B54C: cyc -= 2; SUBS(r0, r3, r2);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fc && !fz) goto L_805B556;
L_805B552: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; goto L_805B564;
L_805B556: cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fn == fv) goto L_805B55E;
cyc -= 2; SUBS(r3, r3, 0x4u);
cyc -= 2; goto L_805B564;
L_805B55E: cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz || fn != fv) goto L_805B564;
cyc -= 2; ADDS(r3, r3, 0x4u);
L_805B564: cyc -= 2; w16(r1 + 10, r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_805B56C;
L_805B56A: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805B56C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B56Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4401(void)
{
    REGS();
    switch (pc) {
    case 0x805B570u: goto L_805B570;
    default: goto bad;
    }
L_805B570: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2033A90u;
cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B58E;
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = 0x81083FCu;
cyc -= 2; r0 = ldr16(r3 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
L_805B58E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B590u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4402(void)
{
    REGS();
    switch (pc) {
    case 0x805B59Cu: goto L_805B59C;
    case 0x805B5AEu: goto L_805B5AE;
    case 0x805B5C4u: goto L_805B5C4;
    case 0x805B5D0u: goto L_805B5D0;
    case 0x805B5E4u: goto L_805B5E4;
    default: goto bad;
    }
L_805B59C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B5C4;
cyc -= 2; r14 = 0x805D5AEu;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x805B5AFu; pc = t & ~1u; goto out; }
L_805B5AE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805B5C4;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805D5C4u;
cyc -= 2; { u32 t = r14 + 3824; r14 = 0x805B5C5u; pc = t & ~1u; goto out; }
L_805B5C4: cyc -= 2; r1 = 0x600F000u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x801D5D0u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x805B5D1u; pc = t & ~1u; goto out; }
L_805B5D0: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = 0x1E0Cu;
cyc -= 2; w16(r0 + 44, r1);
cyc -= 2; ADDS(r0, r0, 0x66u);
cyc -= 2; r1 = 0x3E48u;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; w16(r0 + 12, r4);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x805B604u; goto out; }
L_805B5E4: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x805B608u; goto out; }
    pc = 0x805B5EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4403(void)
{
    REGS();
    switch (pc) {
    case 0x805B604u: goto L_805B604;
    case 0x805B608u: goto L_805B608;
    default: goto bad;
    }
L_805B604: cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = 0x2u; NZ(r0);
L_805B608: cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B60Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4404(void)
{
    REGS();
    switch (pc) {
    case 0x805B610u: goto L_805B610;
    case 0x805B62Cu: goto L_805B62C;
    case 0x805B634u: goto L_805B634;
    case 0x805B646u: goto L_805B646;
    case 0x805B64Au: goto L_805B64A;
    default: goto bad;
    }
L_805B610: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x2034350u;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805B61E;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
L_805B61E: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; w16(r0 + 10, r1);
cyc -= 2; w16(r2 + 12, r1);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x22u; NZ(r1);
cyc -= 2; r14 = 0x805D62Cu;
cyc -= 2; { u32 t = r14 + 4088; r14 = 0x805B62Du; pc = t & ~1u; goto out; }
L_805B62C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B64A;
cyc -= 2; r14 = 0x805A634u;
cyc -= 2; { u32 t = r14 + 3412; r14 = 0x805B635u; pc = t & ~1u; goto out; }
L_805B634: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r14 = 0x805A646u;
cyc -= 2; { u32 t = r14 + 3790; r14 = 0x805B647u; pc = t & ~1u; goto out; }
L_805B646: cyc -= 2; r14 = 0x805A64Au;
cyc -= 2; { u32 t = r14 + 3878; r14 = 0x805B64Bu; pc = t & ~1u; goto out; }
L_805B64A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B64Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4405(void)
{
    REGS();
    switch (pc) {
    case 0x805B658u: goto L_805B658;
    case 0x805B684u: goto L_805B684;
    case 0x805B68Eu: goto L_805B68E;
    default: goto bad;
    }
L_805B658: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B68E;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_805B68E;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805A684u;
cyc -= 2; { u32 t = r14 + 3728; r14 = 0x805B685u; pc = t & ~1u; goto out; }
L_805B684: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805B68E;
cyc -= 2; r14 = 0x805A68Eu;
cyc -= 2; { u32 t = r14 + 3810; r14 = 0x805B68Fu; pc = t & ~1u; goto out; }
L_805B68E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B692u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4406(void)
{
    REGS();
    switch (pc) {
    case 0x805B6A0u: goto L_805B6A0;
    case 0x805B6CCu: goto L_805B6CC;
    case 0x805B6D6u: goto L_805B6D6;
    default: goto bad;
    }
L_805B6A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B6D6;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_805B6D6;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805A6CCu;
cyc -= 2; { u32 t = r14 + 3656; r14 = 0x805B6CDu; pc = t & ~1u; goto out; }
L_805B6CC: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805B6D6;
cyc -= 2; r14 = 0x805A6D6u;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x805B6D7u; pc = t & ~1u; goto out; }
L_805B6D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B6DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4407(void)
{
    REGS();
    switch (pc) {
    case 0x805B6E8u: goto L_805B6E8;
    default: goto bad;
    }
L_805B6E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B700;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xD7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_805B700: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B702u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4408(void)
{
    REGS();
    switch (pc) {
    case 0x805B710u: goto L_805B710;
    case 0x805B720u: goto L_805B720;
    default: goto bad;
    }
L_805B710: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108420u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000720u;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x805B721u; pc = t & ~1u; goto out; }
L_805B720: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B722u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4409(void)
{
    REGS();
    switch (pc) {
    case 0x805B728u: goto L_805B728;
    case 0x805B740u: goto L_805B740;
    case 0x805B74Au: goto L_805B74A;
    case 0x805B750u: goto L_805B750;
    case 0x805B766u: goto L_805B766;
    case 0x805B76Cu: goto L_805B76C;
    default: goto bad;
    }
L_805B728: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B74A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B740u;
cyc -= 2; { u32 t = r14 + 3784; r14 = 0x805B741u; pc = t & ~1u; goto out; }
L_805B740: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B74A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B74Au;
cyc -= 2; { u32 t = r14 + 486; r14 = 0x805B74Bu; pc = t & ~1u; goto out; }
L_805B74A: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B750u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x805B751u; pc = t & ~1u; goto out; }
L_805B750: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B76C;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B76C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B766u;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x805B767u; pc = t & ~1u; goto out; }
L_805B766: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B76Cu;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x805B76Du; pc = t & ~1u; goto out; }
L_805B76C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B76Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4410(void)
{
    REGS();
    switch (pc) {
    case 0x805B770u: goto L_805B770;
    case 0x805B798u: goto L_805B798;
    case 0x805B7A4u: goto L_805B7A4;
    case 0x805B7B0u: goto L_805B7B0;
    case 0x805B7CAu: goto L_805B7CA;
    case 0x805B7D2u: goto L_805B7D2;
    case 0x805B7DAu: goto L_805B7DA;
    case 0x805B7F6u: goto L_805B7F6;
    default: goto bad;
    }
L_805B770: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_805B7AA;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805B784;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B78A;
cyc -= 2; goto L_805B7F6;
L_805B784: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_805B7D4;
cyc -= 2; goto L_805B7F6;
L_805B78A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B798u;
cyc -= 2; { u32 t = r14 + 3696; r14 = 0x805B799u; pc = t & ~1u; goto out; }
L_805B798: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B7F6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x75u; NZ(r1);
cyc -= 2; r14 = 0x805B7A4u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x805B7A5u; pc = t & ~1u; goto out; }
L_805B7A4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_805B7F6;
L_805B7AA: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B7B0u;
cyc -= 2; { u32 t = r14 + 3672; r14 = 0x805B7B1u; pc = t & ~1u; goto out; }
L_805B7B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B7F6;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B7F6;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B7CAu;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x805B7CBu; pc = t & ~1u; goto out; }
L_805B7CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x76u; NZ(r1);
cyc -= 2; r14 = 0x805B7D2u;
cyc -= 2; { u32 t = r14 + 314; r14 = 0x805B7D3u; pc = t & ~1u; goto out; }
L_805B7D2: cyc -= 2; goto L_805B7F6;
L_805B7D4: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B7DAu;
cyc -= 2; { u32 t = r14 + 3630; r14 = 0x805B7DBu; pc = t & ~1u; goto out; }
L_805B7DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B7F6;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B7F6;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x75u; NZ(r1);
cyc -= 2; r14 = 0x805B7F6u;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x805B7F7u; pc = t & ~1u; goto out; }
L_805B7F6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B7F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4411(void)
{
    REGS();
    switch (pc) {
    case 0x805B7F8u: goto L_805B7F8;
    case 0x805B808u: goto L_805B808;
    case 0x805B812u: goto L_805B812;
    case 0x805B838u: goto L_805B838;
    case 0x805B842u: goto L_805B842;
    case 0x805B848u: goto L_805B848;
    case 0x805B84Cu: goto L_805B84C;
    default: goto bad;
    }
L_805B7F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B830;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B808u;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x805B809u; pc = t & ~1u; goto out; }
L_805B808: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B812;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B812u;
cyc -= 2; { u32 t = r14 + 286; r14 = 0x805B813u; pc = t & ~1u; goto out; }
L_805B812: cyc -= 2; r1 = ldr16(r4 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 32, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_805B84C;
L_805B830: cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r14 = 0x7FFF838u;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x805B839u; pc = t & ~1u; goto out; }
L_805B838: cyc -= 2; CMP(r0, 0x76u);
cyc -= 2; if (!fz) goto L_805B84C;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B842u;
cyc -= 2; { u32 t = r14 + 3754; r14 = 0x805B843u; pc = t & ~1u; goto out; }
L_805B842: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r14 = 0x8052848u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x805B849u; pc = t & ~1u; goto out; }
L_805B848: cyc -= 2; r14 = 0x805D84Cu;
cyc -= 2; { u32 t = r14 + 2492; r14 = 0x805B84Du; pc = t & ~1u; goto out; }
L_805B84C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B84Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4412(void)
{
    REGS();
    switch (pc) {
    case 0x805B850u: goto L_805B850;
    case 0x805B878u: goto L_805B878;
    case 0x805B87Eu: goto L_805B87E;
    case 0x805B886u: goto L_805B886;
    case 0x805B88Eu: goto L_805B88E;
    case 0x805B896u: goto L_805B896;
    case 0x805B8A0u: goto L_805B8A0;
    case 0x805B8AAu: goto L_805B8AA;
    case 0x805B8D0u: goto L_805B8D0;
    case 0x805B8DAu: goto L_805B8DA;
    case 0x805B8E0u: goto L_805B8E0;
    case 0x805B8FAu: goto L_805B8FA;
    case 0x805B904u: goto L_805B904;
    case 0x805B908u: goto L_805B908;
    default: goto bad;
    }
L_805B850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B890;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_805B8C8;
cyc -= 2; r0 = ldr16(r4 + 34);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 34, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B8F4;
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; r14 = 0x80A1878u;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x805B879u; pc = t & ~1u; goto out; }
L_805B878: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B87Eu;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x805B87Fu; pc = t & ~1u; goto out; }
L_805B87E: cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807A886u;
cyc -= 2; { u32 t = r14 + 3114; r14 = 0x805B887u; pc = t & ~1u; goto out; }
L_805B886: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x805288Eu;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x805B88Fu; pc = t & ~1u; goto out; }
L_805B88E: cyc -= 2; goto L_805B8C2;
L_805B890: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B896u;
cyc -= 2; { u32 t = r14 + 3442; r14 = 0x805B897u; pc = t & ~1u; goto out; }
L_805B896: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805B8A4;
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807B8A0u;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x805B8A1u; pc = t & ~1u; goto out; }
L_805B8A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B8AA;
L_805B8A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B8AAu;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x805B8ABu; pc = t & ~1u; goto out; }
L_805B8AA: cyc -= 2; r1 = ldr16(r4 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 32, r1);
L_805B8C2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; goto L_805B908;
L_805B8C8: cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r14 = 0x7FFF8D0u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x805B8D1u; pc = t & ~1u; goto out; }
L_805B8D0: cyc -= 2; CMP(r0, 0x76u);
cyc -= 2; if (!fz) goto L_805B908;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B8DAu;
cyc -= 2; { u32 t = r14 + 3602; r14 = 0x805B8DBu; pc = t & ~1u; goto out; }
L_805B8DA: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r14 = 0x80528E0u;
cyc -= 2; { u32 t = r14 + 836; r14 = 0x805B8E1u; pc = t & ~1u; goto out; }
L_805B8E0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x36u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r4 + 34, r0);
cyc -= 2; goto L_805B908;
L_805B8F4: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807B8FAu;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x805B8FBu; pc = t & ~1u; goto out; }
L_805B8FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805B908;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805B904u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x805B905u; pc = t & ~1u; goto out; }
L_805B904: cyc -= 2; r14 = 0x805D908u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x805B909u; pc = t & ~1u; goto out; }
L_805B908: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B90Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4413(void)
{
    REGS();
    switch (pc) {
    case 0x805B90Cu: goto L_805B90C;
    case 0x805B92Eu: goto L_805B92E;
    case 0x805B930u: goto L_805B930;
    case 0x805B952u: goto L_805B952;
    case 0x805B958u: goto L_805B958;
    case 0x805B95Cu: goto L_805B95C;
    default: goto bad;
    }
L_805B90C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = ldr16(r0 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = ldr16(r0 + 58);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = (u32)((s32)v >> 20); NZ(r2); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = rd8(r0 + 11);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A92Eu;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x805B92Fu; pc = t & ~1u; goto out; }
L_805B92E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805B930: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr16(r4 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r14 = 0x807A952u;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x805B953u; pc = t & ~1u; goto out; }
L_805B952: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r14 = 0x8052958u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x805B959u; pc = t & ~1u; goto out; }
L_805B958: cyc -= 2; r14 = 0x805D95Cu;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x805B95Du; pc = t & ~1u; goto out; }
L_805B95C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B95Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4414(void)
{
    REGS();
    switch (pc) {
    case 0x805B960u: goto L_805B960;
    case 0x805B96Eu: goto L_805B96E;
    default: goto bad;
    }
L_805B960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A196Eu;
cyc -= 2; { u32 t = r14 + 2062; r14 = 0x805B96Fu; pc = t & ~1u; goto out; }
L_805B96E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805B9AC;
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r3 = ldr16(r4 + 56);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_805B9AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B9AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4415(void)
{
    REGS();
    switch (pc) {
    case 0x805B9B4u: goto L_805B9B4;
    case 0x805B9C4u: goto L_805B9C4;
    default: goto bad;
    }
L_805B9B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108430u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80009C4u;
cyc -= 2; { u32 t = r14 + 1400; r14 = 0x805B9C5u; pc = t & ~1u; goto out; }
L_805B9C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805B9C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4416(void)
{
    REGS();
    switch (pc) {
    case 0x805B9CCu: goto L_805B9CC;
    case 0x805B9F8u: goto L_805B9F8;
    case 0x805BA00u: goto L_805BA00;
    case 0x805BA0Au: goto L_805BA0A;
    case 0x805BA10u: goto L_805BA10;
    default: goto bad;
    }
L_805B9CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = ldr16(r4 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 60, r1);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x805B9F8u;
cyc -= 2; { u32 t = r14 + 104; r14 = 0x805B9F9u; pc = t & ~1u; goto out; }
L_805B9F8: cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BA00u;
cyc -= 2; { u32 t = r14 + 3060; r14 = 0x805BA01u; pc = t & ~1u; goto out; }
L_805BA00: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BA10;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805BA0Au;
cyc -= 2; { u32 t = r14 + 190; r14 = 0x805BA0Bu; pc = t & ~1u; goto out; }
L_805BA0A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DA10u;
cyc -= 2; { u32 t = r14 + 2424; r14 = 0x805BA11u; pc = t & ~1u; goto out; }
L_805BA10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4417(void)
{
    REGS();
    switch (pc) {
    case 0x805BA14u: goto L_805BA14;
    case 0x805BA24u: goto L_805BA24;
    case 0x805BA36u: goto L_805BA36;
    case 0x805BA3Cu: goto L_805BA3C;
    default: goto bad;
    }
L_805BA14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFFA24u;
cyc -= 2; { u32 t = r14 + 2284; r14 = 0x805BA25u; pc = t & ~1u; goto out; }
L_805BA24: cyc -= 2; CMP(r0, 0x2Eu);
cyc -= 2; if (fz) goto L_805BA3C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805BA36u;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x805BA37u; pc = t & ~1u; goto out; }
L_805BA36: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BA3Cu;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x805BA3Du; pc = t & ~1u; goto out; }
L_805BA3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BA3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4418(void)
{
    REGS();
    switch (pc) {
    case 0x805BA40u: goto L_805BA40;
    case 0x805BA56u: goto L_805BA56;
    case 0x805BA5Cu: goto L_805BA5C;
    default: goto bad;
    }
L_805BA40: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805BA5C;
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A2A56u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x805BA57u; pc = t & ~1u; goto out; }
L_805BA56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DA5Cu;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x805BA5Du; pc = t & ~1u; goto out; }
L_805BA5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BA5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4419(void)
{
    REGS();
    switch (pc) {
    case 0x805BA60u: goto L_805BA60;
    case 0x805BA66u: goto L_805BA66;
    default: goto bad;
    }
L_805BA60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x7FFFA66u;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x805BA67u; pc = t & ~1u; goto out; }
L_805BA66: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xECu);
cyc -= 2; if (fz) goto L_805BAB4;
cyc -= 2; CMP(r1, 0xECu);
cyc -= 2; if (fc && !fz) goto L_805BA88;
cyc -= 2; CMP(r1, 0xBFu);
cyc -= 2; if (fz) goto L_805BAC0;
cyc -= 2; CMP(r1, 0xBFu);
cyc -= 2; if (fc && !fz) goto L_805BA7E;
cyc -= 2; CMP(r1, 0xAFu);
cyc -= 2; if (fz) goto L_805BAB0;
cyc -= 2; goto L_805BAC4;
L_805BA7E: cyc -= 2; CMP(r1, 0xCCu);
cyc -= 2; if (fz) goto L_805BAB8;
cyc -= 2; CMP(r1, 0xDFu);
cyc -= 2; if (fz) goto L_805BABC;
cyc -= 2; goto L_805BAC4;
L_805BA88: cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805BAB8;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_805BAA0;
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (fz) goto L_805BAB0;
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805BAC0;
cyc -= 2; goto L_805BAC4;
L_805BAA0: cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805BABC;
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805BAB4;
cyc -= 2; goto L_805BAC4;
L_805BAB0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_805BAC6;
L_805BAB4: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_805BAC6;
L_805BAB8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_805BAC6;
L_805BABC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_805BAC6;
L_805BAC0: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_805BAC6;
L_805BAC4: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_805BAC6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BAC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4420(void)
{
    REGS();
    switch (pc) {
    case 0x805BAC8u: goto L_805BAC8;
    case 0x805BAE6u: goto L_805BAE6;
    default: goto bad;
    }
L_805BAC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_805BAE6;
cyc -= 2; r0 = 0x810843Cu;
cyc -= 2; r2 = rd8(r1 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r1 + 60);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; r14 = 0x8000AE6u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x805BAE7u; pc = t & ~1u; goto out; }
L_805BAE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BAE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4421(void)
{
    REGS();
    switch (pc) {
    case 0x805BAECu: goto L_805BAEC;
    case 0x805BAFEu: goto L_805BAFE;
    case 0x805BB0Au: goto L_805BB0A;
    case 0x805BB16u: goto L_805BB16;
    case 0x805BB20u: goto L_805BB20;
    case 0x805BB2Au: goto L_805BB2A;
    case 0x805BB2Eu: goto L_805BB2E;
    case 0x805BB32u: goto L_805BB32;
    case 0x805BB36u: goto L_805BB36;
    case 0x805BB40u: goto L_805BB40;
    case 0x805BB46u: goto L_805BB46;
    default: goto bad;
    }
L_805BAEC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xB1u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AAFEu;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x805BAFFu; pc = t & ~1u; goto out; }
L_805BAFE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xB2u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AB0Au;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x805BB0Bu; pc = t & ~1u; goto out; }
L_805BB0A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xB3u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AB16u;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x805BB17u; pc = t & ~1u; goto out; }
L_805BB16: cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AB20u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x805BB21u; pc = t & ~1u; goto out; }
L_805BB20: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xB7u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AB2Au;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x805BB2Bu; pc = t & ~1u; goto out; }
L_805BB2A: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805BBB8u; goto out; }
L_805BB2E: cyc -= 2; r14 = 0x8051B32u;
cyc -= 2; { u32 t = r14 + 1882; r14 = 0x805BB33u; pc = t & ~1u; goto out; }
L_805BB32: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805BB74u; goto out; }
L_805BB36: cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1B40u;
cyc -= 2; { u32 t = r14 + 1596; r14 = 0x805BB41u; pc = t & ~1u; goto out; }
L_805BB40: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x805BB7Cu; goto out; }
L_805BB46: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r3 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0xFFF8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; { pc = 0x805BB7Cu; goto out; }
    pc = 0x805BB6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4422(void)
{
    REGS();
    switch (pc) {
    case 0x805BB74u: goto L_805BB74;
    case 0x805BB78u: goto L_805BB78;
    case 0x805BB7Cu: goto L_805BB7C;
    case 0x805BB86u: goto L_805BB86;
    case 0x805BB92u: goto L_805BB92;
    case 0x805BB9Eu: goto L_805BB9E;
    case 0x805BBAAu: goto L_805BBAA;
    case 0x805BBB6u: goto L_805BBB6;
    case 0x805BBB8u: goto L_805BBB8;
    case 0x805BBC2u: goto L_805BBC2;
    case 0x805BBC6u: goto L_805BBC6;
    case 0x805BBCEu: goto L_805BBCE;
    case 0x805BBD8u: goto L_805BBD8;
    default: goto bad;
    }
L_805BB74: cyc -= 2; r14 = 0x8051B78u;
cyc -= 2; { u32 t = r14 + 1796; r14 = 0x805BB79u; pc = t & ~1u; goto out; }
L_805BB78: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BB88;
L_805BB7C: cyc -= 2; r0 = 0xB5u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AB86u;
cyc -= 2; { u32 t = r14 + 434; r14 = 0x805BB87u; pc = t & ~1u; goto out; }
L_805BB86: cyc -= 2; goto L_805BB92;
L_805BB88: cyc -= 2; r0 = 0xB6u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AB92u;
cyc -= 2; { u32 t = r14 + 422; r14 = 0x805BB93u; pc = t & ~1u; goto out; }
L_805BB92: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xB8u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AB9Eu;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x805BB9Fu; pc = t & ~1u; goto out; }
L_805BB9E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xB9u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ABAAu;
cyc -= 2; { u32 t = r14 + 398; r14 = 0x805BBABu; pc = t & ~1u; goto out; }
L_805BBAA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xBAu; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ABB6u;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x805BBB7u; pc = t & ~1u; goto out; }
L_805BBB6: cyc -= 2; goto L_805BC0A;
L_805BBB8: cyc -= 2; r0 = 0xB5u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ABC2u;
cyc -= 2; { u32 t = r14 + 374; r14 = 0x805BBC3u; pc = t & ~1u; goto out; }
L_805BBC2: cyc -= 2; r14 = 0x8051BC6u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x805BBC7u; pc = t & ~1u; goto out; }
L_805BBC6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BC0A;
cyc -= 2; r14 = 0x805BBCEu;
cyc -= 2; { u32 t = r14 + 1238; r14 = 0x805BBCFu; pc = t & ~1u; goto out; }
L_805BBCE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x80A1BD8u;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x805BBD9u; pc = t & ~1u; goto out; }
L_805BBD8: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805BC0A;
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r3 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0xFFF0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805BC0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BC0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4423(void)
{
    REGS();
    switch (pc) {
    case 0x805BC14u: goto L_805BC14;
    case 0x805BC26u: goto L_805BC26;
    case 0x805BC32u: goto L_805BC32;
    case 0x805BC3Cu: goto L_805BC3C;
    case 0x805BC48u: goto L_805BC48;
    case 0x805BC54u: goto L_805BC54;
    case 0x805BC58u: goto L_805BC58;
    case 0x805BC5Cu: goto L_805BC5C;
    case 0x805BC60u: goto L_805BC60;
    case 0x805BC6Au: goto L_805BC6A;
    case 0x805BC70u: goto L_805BC70;
    default: goto bad;
    }
L_805BC14: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xF1u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AC26u;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x805BC27u; pc = t & ~1u; goto out; }
L_805BC26: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xF5u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AC32u;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x805BC33u; pc = t & ~1u; goto out; }
L_805BC32: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AC3Cu;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x805BC3Du; pc = t & ~1u; goto out; }
L_805BC3C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xF4u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AC48u;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x805BC49u; pc = t & ~1u; goto out; }
L_805BC48: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x807AC54u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x805BC55u; pc = t & ~1u; goto out; }
L_805BC54: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805BCDAu; goto out; }
L_805BC58: cyc -= 2; r14 = 0x8051C5Cu;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x805BC5Du; pc = t & ~1u; goto out; }
L_805BC5C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805BC98u; goto out; }
L_805BC60: cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A1C6Au;
cyc -= 2; { u32 t = r14 + 1298; r14 = 0x805BC6Bu; pc = t & ~1u; goto out; }
L_805BC6A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x805BCA0u; goto out; }
L_805BC70: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; { pc = 0x805BCA0u; goto out; }
    pc = 0x805BC94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4424(void)
{
    REGS();
    switch (pc) {
    case 0x805BC98u: goto L_805BC98;
    case 0x805BC9Cu: goto L_805BC9C;
    case 0x805BCA0u: goto L_805BCA0;
    case 0x805BCAAu: goto L_805BCAA;
    case 0x805BCB6u: goto L_805BCB6;
    case 0x805BCC2u: goto L_805BCC2;
    case 0x805BCCCu: goto L_805BCCC;
    case 0x805BCD8u: goto L_805BCD8;
    case 0x805BCDAu: goto L_805BCDA;
    case 0x805BCE4u: goto L_805BCE4;
    case 0x805BCE8u: goto L_805BCE8;
    case 0x805BCF0u: goto L_805BCF0;
    case 0x805BCFAu: goto L_805BCFA;
    default: goto bad;
    }
L_805BC98: cyc -= 2; r14 = 0x8051C9Cu;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x805BC9Du; pc = t & ~1u; goto out; }
L_805BC9C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BCAC;
L_805BCA0: cyc -= 2; r0 = 0xF2u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ACAAu;
cyc -= 2; { u32 t = r14 + 142; r14 = 0x805BCABu; pc = t & ~1u; goto out; }
L_805BCAA: cyc -= 2; goto L_805BCB6;
L_805BCAC: cyc -= 2; r0 = 0xF3u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ACB6u;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x805BCB7u; pc = t & ~1u; goto out; }
L_805BCB6: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xF8u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ACC2u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x805BCC3u; pc = t & ~1u; goto out; }
L_805BCC2: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xF9u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ACCCu;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x805BCCDu; pc = t & ~1u; goto out; }
L_805BCCC: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xFAu; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ACD8u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x805BCD9u; pc = t & ~1u; goto out; }
L_805BCD8: cyc -= 2; goto L_805BD2A;
L_805BCDA: cyc -= 2; r0 = 0xF2u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ACE4u;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x805BCE5u; pc = t & ~1u; goto out; }
L_805BCE4: cyc -= 2; r14 = 0x8051CE8u;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x805BCE9u; pc = t & ~1u; goto out; }
L_805BCE8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BD2A;
cyc -= 2; r14 = 0x805BCF0u;
cyc -= 2; { u32 t = r14 + 948; r14 = 0x805BCF1u; pc = t & ~1u; goto out; }
L_805BCF0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x80A1CFAu;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x805BCFBu; pc = t & ~1u; goto out; }
L_805BCFA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805BD2A;
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805BD2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BD2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4425(void)
{
    REGS();
    switch (pc) {
    case 0x805BD30u: goto L_805BD30;
    case 0x805BD40u: goto L_805BD40;
    case 0x805BD4Au: goto L_805BD4A;
    case 0x805BD56u: goto L_805BD56;
    case 0x805BD62u: goto L_805BD62;
    case 0x805BD6Eu: goto L_805BD6E;
    case 0x805BD72u: goto L_805BD72;
    case 0x805BD76u: goto L_805BD76;
    case 0x805BD7Au: goto L_805BD7A;
    case 0x805BD84u: goto L_805BD84;
    case 0x805BD8Au: goto L_805BD8A;
    default: goto bad;
    }
L_805BD30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xD1u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079D40u;
cyc -= 2; { u32 t = r14 + 4088; r14 = 0x805BD41u; pc = t & ~1u; goto out; }
L_805BD40: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xD4u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079D4Au;
cyc -= 2; { u32 t = r14 + 4078; r14 = 0x805BD4Bu; pc = t & ~1u; goto out; }
L_805BD4A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xD5u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079D56u;
cyc -= 2; { u32 t = r14 + 4066; r14 = 0x805BD57u; pc = t & ~1u; goto out; }
L_805BD56: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079D62u;
cyc -= 2; { u32 t = r14 + 4054; r14 = 0x805BD63u; pc = t & ~1u; goto out; }
L_805BD62: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xD7u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079D6Eu;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x805BD6Fu; pc = t & ~1u; goto out; }
L_805BD6E: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805BDF8u; goto out; }
L_805BD72: cyc -= 2; r14 = 0x8051D76u;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x805BD77u; pc = t & ~1u; goto out; }
L_805BD76: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805BDB4u; goto out; }
L_805BD7A: cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x80A1D84u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x805BD85u; pc = t & ~1u; goto out; }
L_805BD84: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x805BDBCu; goto out; }
L_805BD8A: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r3 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; { pc = 0x805BDBCu; goto out; }
    pc = 0x805BDAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4426(void)
{
    REGS();
    switch (pc) {
    case 0x805BDB4u: goto L_805BDB4;
    case 0x805BDB8u: goto L_805BDB8;
    case 0x805BDBCu: goto L_805BDBC;
    case 0x805BDC6u: goto L_805BDC6;
    case 0x805BDD2u: goto L_805BDD2;
    case 0x805BDDEu: goto L_805BDDE;
    case 0x805BDEAu: goto L_805BDEA;
    case 0x805BDF6u: goto L_805BDF6;
    case 0x805BDF8u: goto L_805BDF8;
    case 0x805BE02u: goto L_805BE02;
    case 0x805BE06u: goto L_805BE06;
    case 0x805BE0Eu: goto L_805BE0E;
    case 0x805BE18u: goto L_805BE18;
    default: goto bad;
    }
L_805BDB4: cyc -= 2; r14 = 0x8051DB8u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x805BDB9u; pc = t & ~1u; goto out; }
L_805BDB8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BDC8;
L_805BDBC: cyc -= 2; r0 = 0xD2u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079DC6u;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x805BDC7u; pc = t & ~1u; goto out; }
L_805BDC6: cyc -= 2; goto L_805BDD2;
L_805BDC8: cyc -= 2; r0 = 0xD3u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079DD2u;
cyc -= 2; { u32 t = r14 + 3942; r14 = 0x805BDD3u; pc = t & ~1u; goto out; }
L_805BDD2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079DDEu;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x805BDDFu; pc = t & ~1u; goto out; }
L_805BDDE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xD9u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079DEAu;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x805BDEBu; pc = t & ~1u; goto out; }
L_805BDEA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xDAu; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079DF6u;
cyc -= 2; { u32 t = r14 + 3906; r14 = 0x805BDF7u; pc = t & ~1u; goto out; }
L_805BDF6: cyc -= 2; goto L_805BE48;
L_805BDF8: cyc -= 2; r0 = 0xD2u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079E02u;
cyc -= 2; { u32 t = r14 + 3894; r14 = 0x805BE03u; pc = t & ~1u; goto out; }
L_805BE02: cyc -= 2; r14 = 0x8051E06u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x805BE07u; pc = t & ~1u; goto out; }
L_805BE06: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BE48;
cyc -= 2; r14 = 0x805BE0Eu;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x805BE0Fu; pc = t & ~1u; goto out; }
L_805BE0E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x80A1E18u;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x805BE19u; pc = t & ~1u; goto out; }
L_805BE18: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805BE48;
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r3 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805BE48: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BE4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4427(void)
{
    REGS();
    switch (pc) {
    case 0x805BE50u: goto L_805BE50;
    case 0x805BE62u: goto L_805BE62;
    case 0x805BE6Eu: goto L_805BE6E;
    case 0x805BE78u: goto L_805BE78;
    case 0x805BE84u: goto L_805BE84;
    case 0x805BE90u: goto L_805BE90;
    case 0x805BE94u: goto L_805BE94;
    case 0x805BE98u: goto L_805BE98;
    case 0x805BE9Cu: goto L_805BE9C;
    case 0x805BEA6u: goto L_805BEA6;
    case 0x805BEACu: goto L_805BEAC;
    default: goto bad;
    }
L_805BE50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xE1u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079E62u;
cyc -= 2; { u32 t = r14 + 3798; r14 = 0x805BE63u; pc = t & ~1u; goto out; }
L_805BE62: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xE4u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079E6Eu;
cyc -= 2; { u32 t = r14 + 3786; r14 = 0x805BE6Fu; pc = t & ~1u; goto out; }
L_805BE6E: cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xE2u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079E78u;
cyc -= 2; { u32 t = r14 + 3776; r14 = 0x805BE79u; pc = t & ~1u; goto out; }
L_805BE78: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xE3u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079E84u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x805BE85u; pc = t & ~1u; goto out; }
L_805BE84: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xE7u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079E90u;
cyc -= 2; { u32 t = r14 + 3752; r14 = 0x805BE91u; pc = t & ~1u; goto out; }
L_805BE90: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805BF1Eu; goto out; }
L_805BE94: cyc -= 2; r14 = 0x8051E98u;
cyc -= 2; { u32 t = r14 + 1012; r14 = 0x805BE99u; pc = t & ~1u; goto out; }
L_805BE98: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805BEDCu; goto out; }
L_805BE9C: cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80A1EA6u;
cyc -= 2; { u32 t = r14 + 726; r14 = 0x805BEA7u; pc = t & ~1u; goto out; }
L_805BEA6: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x805BEE4u; goto out; }
L_805BEAC: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0xFFF0u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; { pc = 0x805BEE4u; goto out; }
    pc = 0x805BED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4428(void)
{
    REGS();
    switch (pc) {
    case 0x805BEDCu: goto L_805BEDC;
    case 0x805BEE0u: goto L_805BEE0;
    case 0x805BEE4u: goto L_805BEE4;
    case 0x805BEEEu: goto L_805BEEE;
    case 0x805BEFAu: goto L_805BEFA;
    case 0x805BF06u: goto L_805BF06;
    case 0x805BF10u: goto L_805BF10;
    case 0x805BF1Cu: goto L_805BF1C;
    case 0x805BF1Eu: goto L_805BF1E;
    case 0x805BF28u: goto L_805BF28;
    case 0x805BF2Cu: goto L_805BF2C;
    case 0x805BF34u: goto L_805BF34;
    case 0x805BF3Eu: goto L_805BF3E;
    default: goto bad;
    }
L_805BEDC: cyc -= 2; r14 = 0x8051EE0u;
cyc -= 2; { u32 t = r14 + 924; r14 = 0x805BEE1u; pc = t & ~1u; goto out; }
L_805BEE0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BEF0;
L_805BEE4: cyc -= 2; r0 = 0xE5u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079EEEu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x805BEEFu; pc = t & ~1u; goto out; }
L_805BEEE: cyc -= 2; goto L_805BEFA;
L_805BEF0: cyc -= 2; r0 = 0xE6u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079EFAu;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x805BEFBu; pc = t & ~1u; goto out; }
L_805BEFA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079F06u;
cyc -= 2; { u32 t = r14 + 3634; r14 = 0x805BF07u; pc = t & ~1u; goto out; }
L_805BF06: cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xE9u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079F10u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x805BF11u; pc = t & ~1u; goto out; }
L_805BF10: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xEAu; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079F1Cu;
cyc -= 2; { u32 t = r14 + 3612; r14 = 0x805BF1Du; pc = t & ~1u; goto out; }
L_805BF1C: cyc -= 2; goto L_805BF70;
L_805BF1E: cyc -= 2; r0 = 0xE5u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079F28u;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x805BF29u; pc = t & ~1u; goto out; }
L_805BF28: cyc -= 2; r14 = 0x8051F2Cu;
cyc -= 2; { u32 t = r14 + 848; r14 = 0x805BF2Du; pc = t & ~1u; goto out; }
L_805BF2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805BF70;
cyc -= 2; r14 = 0x805BF34u;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x805BF35u; pc = t & ~1u; goto out; }
L_805BF34: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r14 = 0x80A1F3Eu;
cyc -= 2; { u32 t = r14 + 574; r14 = 0x805BF3Fu; pc = t & ~1u; goto out; }
L_805BF3E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805BF70;
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = 0xFFF0u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805BF70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805BF72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4429(void)
{
    REGS();
    switch (pc) {
    case 0x805BF7Cu: goto L_805BF7C;
    case 0x805BF8Eu: goto L_805BF8E;
    case 0x805BF9Au: goto L_805BF9A;
    case 0x805BFA6u: goto L_805BFA6;
    case 0x805BFB0u: goto L_805BFB0;
    case 0x805BFBAu: goto L_805BFBA;
    case 0x805BFBEu: goto L_805BFBE;
    case 0x805BFC2u: goto L_805BFC2;
    case 0x805BFC6u: goto L_805BFC6;
    case 0x805BFD0u: goto L_805BFD0;
    case 0x805BFD6u: goto L_805BFD6;
    default: goto bad;
    }
L_805BF7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xC1u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079F8Eu;
cyc -= 2; { u32 t = r14 + 3498; r14 = 0x805BF8Fu; pc = t & ~1u; goto out; }
L_805BF8E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xC2u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079F9Au;
cyc -= 2; { u32 t = r14 + 3486; r14 = 0x805BF9Bu; pc = t & ~1u; goto out; }
L_805BF9A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xC3u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079FA6u;
cyc -= 2; { u32 t = r14 + 3474; r14 = 0x805BFA7u; pc = t & ~1u; goto out; }
L_805BFA6: cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xC4u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079FB0u;
cyc -= 2; { u32 t = r14 + 3464; r14 = 0x805BFB1u; pc = t & ~1u; goto out; }
L_805BFB0: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r0 = 0xC7u; NZ(r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8079FBAu;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x805BFBBu; pc = t & ~1u; goto out; }
L_805BFBA: cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805C048u; goto out; }
L_805BFBE: cyc -= 2; r14 = 0x8051FC2u;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x805BFC3u; pc = t & ~1u; goto out; }
L_805BFC2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805C004u; goto out; }
L_805BFC6: cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1FD0u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x805BFD1u; pc = t & ~1u; goto out; }
L_805BFD0: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x805C00Cu; goto out; }
L_805BFD6: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r3 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0xFFF0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; { pc = 0x805C00Cu; goto out; }
    pc = 0x805BFFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4430(void)
{
    REGS();
    switch (pc) {
    case 0x805C004u: goto L_805C004;
    case 0x805C008u: goto L_805C008;
    case 0x805C00Cu: goto L_805C00C;
    case 0x805C016u: goto L_805C016;
    case 0x805C022u: goto L_805C022;
    case 0x805C02Eu: goto L_805C02E;
    case 0x805C03Au: goto L_805C03A;
    case 0x805C046u: goto L_805C046;
    case 0x805C048u: goto L_805C048;
    case 0x805C052u: goto L_805C052;
    case 0x805C056u: goto L_805C056;
    case 0x805C05Eu: goto L_805C05E;
    case 0x805C068u: goto L_805C068;
    default: goto bad;
    }
L_805C004: cyc -= 2; r14 = 0x8052008u;
cyc -= 2; { u32 t = r14 + 628; r14 = 0x805C009u; pc = t & ~1u; goto out; }
L_805C008: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805C018;
L_805C00C: cyc -= 2; r0 = 0xC5u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A016u;
cyc -= 2; { u32 t = r14 + 3362; r14 = 0x805C017u; pc = t & ~1u; goto out; }
L_805C016: cyc -= 2; goto L_805C022;
L_805C018: cyc -= 2; r0 = 0xC6u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807A022u;
cyc -= 2; { u32 t = r14 + 3350; r14 = 0x805C023u; pc = t & ~1u; goto out; }
L_805C022: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x41u);
cyc -= 2; r0 = 0xC8u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A02Eu;
cyc -= 2; { u32 t = r14 + 3338; r14 = 0x805C02Fu; pc = t & ~1u; goto out; }
L_805C02E: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; r0 = 0xC9u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A03Au;
cyc -= 2; { u32 t = r14 + 3326; r14 = 0x805C03Bu; pc = t & ~1u; goto out; }
L_805C03A: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0xCAu; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A046u;
cyc -= 2; { u32 t = r14 + 3314; r14 = 0x805C047u; pc = t & ~1u; goto out; }
L_805C046: cyc -= 2; goto L_805C09A;
L_805C048: cyc -= 2; r0 = 0xC5u; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A052u;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x805C053u; pc = t & ~1u; goto out; }
L_805C052: cyc -= 2; r14 = 0x8052056u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x805C057u; pc = t & ~1u; goto out; }
L_805C056: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805C09A;
cyc -= 2; r14 = 0x805C05Eu;
cyc -= 2; { u32 t = r14 + 70; r14 = 0x805C05Fu; pc = t & ~1u; goto out; }
L_805C05E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x80A2068u;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x805C069u; pc = t & ~1u; goto out; }
L_805C068: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805C09A;
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r3 + 46, r1);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0xFFF0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805C09A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C09Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4431(void)
{
    REGS();
    switch (pc) {
    case 0x805C0A4u: goto L_805C0A4;
    default: goto bad;
    }
L_805C0A4: cyc -= 2; r1 = 0x8108450u;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805C0B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4432(void)
{
    REGS();
    switch (pc) {
    case 0x805C0B8u: goto L_805C0B8;
    case 0x805C0C2u: goto L_805C0C2;
    case 0x805C0EEu: goto L_805C0EE;
    case 0x805C0F2u: goto L_805C0F2;
    case 0x805C102u: goto L_805C102;
    default: goto bad;
    }
L_805C0B8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805C110u; goto out; }
L_805C0C2: cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x3Au; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r4 + 56, r1);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80000EEu;
cyc -= 2; { u32 t = r14 + 522; r14 = 0x805C0EFu; pc = t & ~1u; goto out; }
L_805C0EE: cyc -= 2; CMP(r0, 0x75u);
cyc -= 2; if (!fz) { pc = 0x805C10Cu; goto out; }
L_805C0F2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x406Au;
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8000102u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x805C103u; pc = t & ~1u; goto out; }
L_805C102: cyc -= 2; { pc = 0x805C110u; goto out; }
    pc = 0x805C104u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4433(void)
{
    REGS();
    switch (pc) {
    case 0x805C10Cu: goto L_805C10C;
    case 0x805C110u: goto L_805C110;
    case 0x805C11Au: goto L_805C11A;
    case 0x805C12Cu: goto L_805C12C;
    case 0x805C130u: goto L_805C130;
    case 0x805C13Au: goto L_805C13A;
    case 0x805C14Au: goto L_805C14A;
    case 0x805C14Eu: goto L_805C14E;
    default: goto bad;
    }
L_805C10C: cyc -= 2; r14 = 0x805E110u;
cyc -= 2; { u32 t = r14 + 248; r14 = 0x805C111u; pc = t & ~1u; goto out; }
L_805C110: cyc -= 2; r5 = 0x38u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x800011Au;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x805C11Bu; pc = t & ~1u; goto out; }
L_805C11A: cyc -= 2; r5 = 0x406Bu;
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) goto L_805C130;
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807B12Cu;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x805C12Du; pc = t & ~1u; goto out; }
L_805C12C: cyc -= 2; r14 = 0x805E130u;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x805C131u; pc = t & ~1u; goto out; }
L_805C130: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x800013Au;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x805C13Bu; pc = t & ~1u; goto out; }
L_805C13A: cyc -= 2; CMP(r0, 0x76u);
cyc -= 2; if (!fz) goto L_805C14E;
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x800014Au;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x805C14Bu; pc = t & ~1u; goto out; }
L_805C14A: cyc -= 2; r14 = 0x805E14Eu;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x805C14Fu; pc = t & ~1u; goto out; }
L_805C14E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C150u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4434(void)
{
    REGS();
    switch (pc) {
    case 0x805C154u: goto L_805C154;
    case 0x805C164u: goto L_805C164;
    default: goto bad;
    }
L_805C154: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108458u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000164u;
cyc -= 2; { u32 t = r14 + 3544; r14 = 0x805C165u; pc = t & ~1u; goto out; }
L_805C164: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C166u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4435(void)
{
    REGS();
    switch (pc) {
    case 0x805C16Cu: goto L_805C16C;
    case 0x805C178u: goto L_805C178;
    case 0x805C184u: goto L_805C184;
    case 0x805C186u: goto L_805C186;
    case 0x805C1B2u: goto L_805C1B2;
    case 0x805C1BEu: goto L_805C1BE;
    case 0x805C214u: goto L_805C214;
    case 0x805C21Au: goto L_805C21A;
    default: goto bad;
    }
L_805C16C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r14 = 0x804A178u;
cyc -= 2; { u32 t = r14 + 3276; r14 = 0x805C179u; pc = t & ~1u; goto out; }
L_805C178: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_805C186;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E184u;
cyc -= 2; { u32 t = r14 + 516; r14 = 0x805C185u; pc = t & ~1u; goto out; }
L_805C184: cyc -= 2; { pc = 0x805C236u; goto out; }
L_805C186: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r5 + 42, r0);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_805C214;
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_805C214;
cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r6, r2, 0x0u);
L_805C1B2: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r2 = rd8(r4 + 2);
cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x80A11BEu;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x805C1BFu; pc = t & ~1u; goto out; }
L_805C1BE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805C1FE;
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r1 = ldr16(r7 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; w32(r2 + 80, r5);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = rd8(r5 + 14);
cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
L_805C1FE: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r1);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_805C214;
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805C1B2u; goto out; } goto L_805C1B2; }
L_805C214: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x805C224u; goto out; }
L_805C21A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; { pc = 0x805C234u; goto out; }
    pc = 0x805C21Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4436(void)
{
    REGS();
    switch (pc) {
    case 0x805C224u: goto L_805C224;
    case 0x805C22Au: goto L_805C22A;
    case 0x805C234u: goto L_805C234;
    case 0x805C236u: goto L_805C236;
    default: goto bad;
    }
L_805C224: cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r14 = 0x807C22Au;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x805C22Bu; pc = t & ~1u; goto out; }
L_805C22A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805C232;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_805C234;
L_805C232: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C234: cyc -= 2; w8(r5 + 12, r0);
L_805C236: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4437(void)
{
    REGS();
    switch (pc) {
    case 0x805C23Cu: goto L_805C23C;
    case 0x805C258u: goto L_805C258;
    case 0x805C25Eu: goto L_805C25E;
    case 0x805C260u: goto L_805C260;
    case 0x805C266u: goto L_805C266;
    case 0x805C268u: goto L_805C268;
    case 0x805C278u: goto L_805C278;
    case 0x805C286u: goto L_805C286;
    default: goto bad;
    }
L_805C23C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x29u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_805C258;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807C258u;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x805C259u; pc = t & ~1u; goto out; }
L_805C258: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805C25Eu;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x805C25Fu; pc = t & ~1u; goto out; }
L_805C25E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805C260: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805C266u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x805C267u; pc = t & ~1u; goto out; }
L_805C266: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805C268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805C298u; goto out; }
L_805C278: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r0 = ldr16(r2 + 42);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x805C294u; goto out; }
L_805C286: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x805C2B2u; goto out; }
    pc = 0x805C28Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4438(void)
{
    REGS();
    switch (pc) {
    case 0x805C294u: goto L_805C294;
    case 0x805C298u: goto L_805C298;
    case 0x805C2A6u: goto L_805C2A6;
    default: goto bad;
    }
L_805C294: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x805C2B2u; goto out; }
L_805C298: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r0 = ldr16(r2 + 42);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x805C2B0u; goto out; }
L_805C2A6: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; { pc = 0x805C2B2u; goto out; }
    pc = 0x805C2AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4439(void)
{
    REGS();
    switch (pc) {
    case 0x805C2B0u: goto L_805C2B0;
    case 0x805C2B2u: goto L_805C2B2;
    default: goto bad;
    }
L_805C2B0: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805C2B2: cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C2B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4440(void)
{
    REGS();
    switch (pc) {
    case 0x805C2B8u: goto L_805C2B8;
    case 0x805C2CCu: goto L_805C2CC;
    case 0x805C2D8u: goto L_805C2D8;
    case 0x805C2DCu: goto L_805C2DC;
    default: goto bad;
    }
L_805C2B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8108464u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80002CCu;
cyc -= 2; { u32 t = r14 + 3184; r14 = 0x805C2CDu; pc = t & ~1u; goto out; }
L_805C2CC: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r1, r1, 0x67u);
cyc -= 2; r14 = 0x807C2D8u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x805C2D9u; pc = t & ~1u; goto out; }
L_805C2D8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805C2F8u; goto out; }
L_805C2DC: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0xACu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r4 = rd8(r4 + 10);
cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = 0x805C308u; goto out; }
    pc = 0x805C2EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4441(void)
{
    REGS();
    switch (pc) {
    case 0x805C2F8u: goto L_805C2F8;
    case 0x805C308u: goto L_805C308;
    default: goto bad;
    }
L_805C2F8: cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; ADDS(r2, r2, 0xACu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r4 = rd8(r4 + 10);
cyc -= 2; r1 = lsl_r(r1, r4 & 255, &fc); NZ(r1);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_805C308: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C30Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4442(void)
{
    REGS();
    switch (pc) {
    case 0x805C310u: goto L_805C310;
    case 0x805C318u: goto L_805C318;
    default: goto bad;
    }
L_805C310: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805C318u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x805C319u; pc = t & ~1u; goto out; }
L_805C318: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805C320;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_805C322;
L_805C320: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805C322: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C32Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4443(void)
{
    REGS();
    switch (pc) {
    case 0x805C330u: goto L_805C330;
    case 0x805C338u: goto L_805C338;
    case 0x805C34Cu: goto L_805C34C;
    default: goto bad;
    }
L_805C330: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805C338u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x805C339u; pc = t & ~1u; goto out; }
L_805C338: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805C34C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x8Du; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A234Cu;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x805C34Du; pc = t & ~1u; goto out; }
L_805C34C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C34Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4444(void)
{
    REGS();
    switch (pc) {
    case 0x805C350u: goto L_805C350;
    case 0x805C382u: goto L_805C382;
    case 0x805C390u: goto L_805C390;
    case 0x805C396u: goto L_805C396;
    default: goto bad;
    }
L_805C350: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_805C390;
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_805C376;
cyc -= 2; w8(r4 + 15, r1);
L_805C376: cyc -= 2; r1 = 0x8108474u;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x801D382u;
cyc -= 2; { u32 t = r14 + 970; r14 = 0x805C383u; pc = t & ~1u; goto out; }
L_805C382: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805C390;
cyc -= 2; r0 = 0x8Du; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2390u;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x805C391u; pc = t & ~1u; goto out; }
L_805C390: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805C396u;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x805C397u; pc = t & ~1u; goto out; }
L_805C396: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805C39E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_805C39E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C3A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4445(void)
{
    REGS();
    switch (pc) {
    case 0x805C3A4u: goto L_805C3A4;
    case 0x805C3BAu: goto L_805C3BA;
    case 0x805C3BCu: goto L_805C3BC;
    case 0x805C3CCu: goto L_805C3CC;
    default: goto bad;
    }
L_805C3A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805C3B4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; goto L_805C3BA;
L_805C3B4: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805B3BAu;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x805C3BBu; pc = t & ~1u; goto out; }
L_805C3BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805C3BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; ADDS(r1, r1, 0x67u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807C3CCu;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x805C3CDu; pc = t & ~1u; goto out; }
L_805C3CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C3CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4446(void)
{
    REGS();
    switch (pc) {
    case 0x805C3D0u: goto L_805C3D0;
    case 0x805C3E0u: goto L_805C3E0;
    default: goto bad;
    }
L_805C3D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810847Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003E0u;
cyc -= 2; { u32 t = r14 + 2908; r14 = 0x805C3E1u; pc = t & ~1u; goto out; }
L_805C3E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C3E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4447(void)
{
    REGS();
    switch (pc) {
    case 0x805C3E8u: goto L_805C3E8;
    case 0x805C3FEu: goto L_805C3FE;
    case 0x805C406u: goto L_805C406;
    case 0x805C40Cu: goto L_805C40C;
    case 0x805C416u: goto L_805C416;
    case 0x805C444u: goto L_805C444;
    case 0x805C44Au: goto L_805C44A;
    default: goto bad;
    }
L_805C3E8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805C44C;
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x20u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
L_805C3FE: cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x805C3FEu; goto out; } goto L_805C3FE; }
L_805C406: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805C40Cu;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x805C40Du; pc = t & ~1u; goto out; }
L_805C40C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz || fn != fv) goto L_805C444;
cyc -= 2; r14 = 0x805D416u;
cyc -= 2; { u32 t = r14 + 3910; r14 = 0x805C417u; pc = t & ~1u; goto out; }
L_805C416: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805C444;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r2 + 8, r0);
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; w8(r2 + 9, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 10, r0);
cyc -= 2; w8(r2 + 14, r5);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r3 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 12; w32(ea, r3); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; r1 = nb; }
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 12; r0 = nb; r3 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 12; w32(ea, r3); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; r1 = nb; }
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 8; r0 = nb; r3 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; }
cyc -= 2; { u32 base = r1, ea = base & ~3u, nb = base + 8; w32(ea, r3); ea += 4; w32(ea, r5); ea += 4; r1 = nb; }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805E444u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x805C445u; pc = t & ~1u; goto out; }
L_805C444: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D44Au;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x805C44Bu; pc = t & ~1u; goto out; }
L_805C44A: cyc -= 2; goto L_805C454;
L_805C44C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 15, r1);
L_805C454: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C456u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4448(void)
{
    REGS();
    switch (pc) {
    case 0x805C458u: goto L_805C458;
    case 0x805C468u: goto L_805C468;
    case 0x805C488u: goto L_805C488;
    case 0x805C4A2u: goto L_805C4A2;
    case 0x805C4ACu: goto L_805C4AC;
    case 0x805C4B6u: goto L_805C4B6;
    case 0x805C4BAu: goto L_805C4BA;
    case 0x805C4BCu: goto L_805C4BC;
    case 0x805C4CAu: goto L_805C4CA;
    case 0x805C4E4u: goto L_805C4E4;
    case 0x805C4EEu: goto L_805C4EE;
    case 0x805C4F8u: goto L_805C4F8;
    case 0x805C4FEu: goto L_805C4FE;
    default: goto bad;
    }
L_805C458: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r14 = 0x805C468u;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x805C469u; pc = t & ~1u; goto out; }
L_805C468: cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = rd8(r6 + 15);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805C4BE;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r2, r9);
cyc -= 2; if (fn == fv) goto L_805C4FE;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r8_ = r0;
L_805C488: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; ADDS(r4, r2, 0x1u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; r1 = rd8(r6 + 14);
cyc -= 2; CMP(r5, r1);
cyc -= 2; if (fn == fv) goto L_805C4B6;
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r7, r0, r1);
L_805C4A2: cyc -= 2; { u32 base = r7, ea = base & ~3u, nb = base + 4; r7 = nb; r1 = rd32(ea); ea += 4; }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x80044ACu;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x805C4ADu; pc = t & ~1u; goto out; }
L_805C4AC: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C4A2u; goto out; } goto L_805C4A2; }
L_805C4B6: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; CMP(r2, r9);
L_805C4BA: cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C488u; goto out; } goto L_805C488; }
L_805C4BC: cyc -= 2; goto L_805C4FE;
L_805C4BE: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r2, r9);
cyc -= 2; if (fn == fv) goto L_805C4FE;
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r6);
cyc -= 2; r8_ = r1;
L_805C4CA: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = ldr32(r0 + 0);
cyc -= 2; ADDS(r4, r2, 0x1u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fn == fv) goto L_805C4F8;
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r7, r0, r1);
L_805C4E4: cyc -= 2; { u32 base = r7, ea = base & ~3u, nb = base + 4; r7 = nb; r0 = rd32(ea); ea += 4; }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x80044EEu;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x805C4EFu; pc = t & ~1u; goto out; }
L_805C4EE: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C4E4u; goto out; } goto L_805C4E4; }
L_805C4F8: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; CMP(r2, r9);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C4CAu; goto out; } goto L_805C4CA; }
L_805C4FE: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C508u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4449(void)
{
    REGS();
    switch (pc) {
    case 0x805C508u: goto L_805C508;
    case 0x805C514u: goto L_805C514;
    case 0x805C51Eu: goto L_805C51E;
    case 0x805C522u: goto L_805C522;
    case 0x805C530u: goto L_805C530;
    case 0x805C546u: goto L_805C546;
    case 0x805C554u: goto L_805C554;
    case 0x805C568u: goto L_805C568;
    case 0x805C57Eu: goto L_805C57E;
    default: goto bad;
    }
L_805C508: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; r14 = 0x804A514u;
cyc -= 2; { u32 t = r14 + 2352; r14 = 0x805C515u; pc = t & ~1u; goto out; }
L_805C514: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_805C56A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_805C580;
L_805C51E: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; goto L_805C580;
L_805C522: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_805C568;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805C530u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x805C531u; pc = t & ~1u; goto out; }
L_805C530: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805C568;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; CMP(r3, r5);
cyc -= 2; if (fc) goto L_805C554;
cyc -= 2; r0 = ldr32(r6 + 32);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_805C554;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
L_805C546: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, r5);
cyc -= 2; if (fc) goto L_805C554;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805C546u; goto out; } goto L_805C546; }
L_805C554: cyc -= 2; CMP(r3, r5);
cyc -= 2; if (!fz) goto L_805C568;
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r0 + 0, r2);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x8u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x805C51Eu; goto out; } goto L_805C51E; }
L_805C568: cyc -= 2; ADDS(r4, r4, 0x10u);
L_805C56A: cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_805C57E;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0xFF000Fu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x280009u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805C522u; goto out; } goto L_805C522; }
L_805C57E: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805C580: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4450(void)
{
    REGS();
    switch (pc) {
    case 0x805C58Cu: goto L_805C58C;
    case 0x805C5A6u: goto L_805C5A6;
    case 0x805C5AEu: goto L_805C5AE;
    case 0x805C5B6u: goto L_805C5B6;
    case 0x805C5BEu: goto L_805C5BE;
    case 0x805C5C4u: goto L_805C5C4;
    case 0x805C5CCu: goto L_805C5CC;
    default: goto bad;
    }
L_805C58C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; ADDS(r5, r1, r0);
cyc -= 2; r1 = ldr16(r3 + 10);
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; ADDS(r4, r1, r0);
cyc -= 2; r1 = 0x3003D90u;
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (fz) { pc = 0x805C5DEu; goto out; }
L_805C5A6: cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r0 = ldrsh(r2 + r6);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5AE: cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r0 = ldrsh(r2 + r6);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5B6: cyc -= 2; r0 = rd8(r3 + 2);
cyc -= 2; r6 = rd8(r2 + 9);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5BE: cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5C4: cyc -= 2; r0 = rd8(r3 + 3);
cyc -= 2; r6 = rd8(r2 + 10);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { pc = 0x805C5D8u; goto out; }
L_805C5CC: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = 0x805C5E0u; goto out; }
    pc = 0x805C5D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4451(void)
{
    REGS();
    switch (pc) {
    case 0x805C5D8u: goto L_805C5D8;
    case 0x805C5DEu: goto L_805C5DE;
    case 0x805C5E0u: goto L_805C5E0;
    default: goto bad;
    }
L_805C5D8: cyc -= 2; r2 = ldr32(r2 + 4);
cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fz) { pc = 0x805C5A6u; goto out; }
L_805C5DE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805C5E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C5E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4452(void)
{
    REGS();
    switch (pc) {
    case 0x805C5E4u: goto L_805C5E4;
    case 0x805C5F6u: goto L_805C5F6;
    case 0x805C620u: goto L_805C620;
    case 0x805C62Au: goto L_805C62A;
    default: goto bad;
    }
L_805C5E4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r5, r1);
cyc -= 2; if (fn == fv) goto L_805C620;
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x20u);
cyc -= 2; ADDS(r6, r3, 0x0u);
L_805C5F6: cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; r2 = ldr32(r0 + 4);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_805C616;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) goto L_805C608;
cyc -= 2; w32(r3 + 0, r2);
cyc -= 2; goto L_805C610;
L_805C608: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r3 + 0, r0);
L_805C610: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
L_805C616: cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r5, r1);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x805C5F6u; goto out; } goto L_805C5F6; }
L_805C620: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_805C62A;
cyc -= 2; r14 = 0x805D62Au;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x805C62Bu; pc = t & ~1u; goto out; }
L_805C62A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C62Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4453(void)
{
    REGS();
    switch (pc) {
    case 0x805C62Cu: goto L_805C62C;
    case 0x805C63Cu: goto L_805C63C;
    case 0x805C642u: goto L_805C642;
    case 0x805C64Cu: goto L_805C64C;
    case 0x805C652u: goto L_805C652;
    case 0x805C65Au: goto L_805C65A;
    case 0x805C664u: goto L_805C664;
    case 0x805C66Au: goto L_805C66A;
    default: goto bad;
    }
L_805C62C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805C654;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805C63Cu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x805C63Du; pc = t & ~1u; goto out; }
L_805C63C: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B642u;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x805C643u; pc = t & ~1u; goto out; }
L_805C642: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805C66A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805C64Cu;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x805C64Du; pc = t & ~1u; goto out; }
L_805C64C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D652u;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x805C653u; pc = t & ~1u; goto out; }
L_805C652: cyc -= 2; goto L_805C66A;
L_805C654: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805C65Au;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x805C65Bu; pc = t & ~1u; goto out; }
L_805C65A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805C66A;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C664u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x805C665u; pc = t & ~1u; goto out; }
L_805C664: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D66Au;
cyc -= 2; { u32 t = r14 + 3358; r14 = 0x805C66Bu; pc = t & ~1u; goto out; }
L_805C66A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C66Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4454(void)
{
    REGS();
    switch (pc) {
    case 0x805C66Cu: goto L_805C66C;
    case 0x805C6B8u: goto L_805C6B8;
    case 0x805C6C0u: goto L_805C6C0;
    default: goto bad;
    }
L_805C66C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = ldr16(r5 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r0 = ldr16(r5 + 58);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r5 + 56, r1);
cyc -= 2; r2 = ldr16(r5 + 60);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x36u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 |= r1; NZ(r2);
cyc -= 2; w16(r5 + 58, r2);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x34u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF6B8u;
cyc -= 2; { u32 t = r14 + 3136; r14 = 0x805C6B9u; pc = t & ~1u; goto out; }
L_805C6B8: cyc -= 2; w16(r5 + 60, r0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r14 = 0x807F6C0u;
cyc -= 2; { u32 t = r14 + 3180; r14 = 0x805C6C1u; pc = t & ~1u; goto out; }
L_805C6C0: cyc -= 2; r2 = 0x5004u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; w32(r5 + 40, r1);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805C6D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4455(void)
{
    REGS();
    switch (pc) {
    case 0x805C6D8u: goto L_805C6D8;
    case 0x805C6FEu: goto L_805C6FE;
    case 0x805C702u: goto L_805C702;
    case 0x805C706u: goto L_805C706;
    default: goto bad;
    }
L_805C6D8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r5 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x34u);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; r6 = 0x322u;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_805C6F8;
cyc -= 2; SUBS(r6, r6, 0x1u);
L_805C6F8: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x805C790u; goto out; }
L_805C6FE: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x805C70Cu; goto out; }
L_805C702: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x805C730u; goto out; }
L_805C706: cyc -= 2; { pc = 0x805C712u; goto out; }
    pc = 0x805C708u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4456(void)
{
    REGS();
    switch (pc) {
    case 0x805C70Cu: goto L_805C70C;
    case 0x805C712u: goto L_805C712;
    case 0x805C71Eu: goto L_805C71E;
    case 0x805C728u: goto L_805C728;
    default: goto bad;
    }
L_805C70C: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_805C712;
cyc -= 2; { pc = 0x805C880u; goto out; }
L_805C712: cyc -= 2; ADDS(r4, r4, 0x34u);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A71Eu;
cyc -= 2; { u32 t = r14 + 2782; r14 = 0x805C71Fu; pc = t & ~1u; goto out; }
L_805C71E: cyc -= 2; r0 = 0x365u;
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x807A728u;
cyc -= 2; { u32 t = r14 + 2772; r14 = 0x805C729u; pc = t & ~1u; goto out; }
L_805C728: cyc -= 2; { pc = 0x805CA04u; goto out; }
    pc = 0x805C72Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4457(void)
{
    REGS();
    switch (pc) {
    case 0x805C730u: goto L_805C730;
    case 0x805C73Au: goto L_805C73A;
    case 0x805C744u: goto L_805C744;
    case 0x805C750u: goto L_805C750;
    case 0x805C75Cu: goto L_805C75C;
    case 0x805C766u: goto L_805C766;
    case 0x805C772u: goto L_805C772;
    case 0x805C780u: goto L_805C780;
    default: goto bad;
    }
L_805C730: cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A73Au;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x805C73Bu; pc = t & ~1u; goto out; }
L_805C73A: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A744u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x805C745u; pc = t & ~1u; goto out; }
L_805C744: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A750u;
cyc -= 2; { u32 t = r14 + 2732; r14 = 0x805C751u; pc = t & ~1u; goto out; }
L_805C750: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A75Cu;
cyc -= 2; { u32 t = r14 + 2720; r14 = 0x805C75Du; pc = t & ~1u; goto out; }
L_805C75C: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x807A766u;
cyc -= 2; { u32 t = r14 + 2710; r14 = 0x805C767u; pc = t & ~1u; goto out; }
L_805C766: cyc -= 2; r0 = 0x36Fu;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A772u;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x805C773u; pc = t & ~1u; goto out; }
L_805C772: cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A780u;
cyc -= 2; { u32 t = r14 + 2684; r14 = 0x805C781u; pc = t & ~1u; goto out; }
L_805C780: cyc -= 2; r0 = 0x371u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; { pc = 0x805C85Eu; goto out; }
    pc = 0x805C788u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4458(void)
{
    REGS();
    switch (pc) {
    case 0x805C790u: goto L_805C790;
    case 0x805C79Au: goto L_805C79A;
    case 0x805C7A4u: goto L_805C7A4;
    case 0x805C7AEu: goto L_805C7AE;
    case 0x805C7BAu: goto L_805C7BA;
    case 0x805C7C6u: goto L_805C7C6;
    case 0x805C7D2u: goto L_805C7D2;
    case 0x805C7DEu: goto L_805C7DE;
    case 0x805C7EAu: goto L_805C7EA;
    case 0x805C7F6u: goto L_805C7F6;
    case 0x805C800u: goto L_805C800;
    case 0x805C80Cu: goto L_805C80C;
    case 0x805C818u: goto L_805C818;
    case 0x805C826u: goto L_805C826;
    case 0x805C832u: goto L_805C832;
    case 0x805C83Eu: goto L_805C83E;
    case 0x805C84Cu: goto L_805C84C;
    case 0x805C858u: goto L_805C858;
    case 0x805C85Eu: goto L_805C85E;
    case 0x805C864u: goto L_805C864;
    default: goto bad;
    }
L_805C790: cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A79Au;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x805C79Bu; pc = t & ~1u; goto out; }
L_805C79A: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A7A4u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x805C7A5u; pc = t & ~1u; goto out; }
L_805C7A4: cyc -= 2; ADDS(r1, r5, 0x2u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A7AEu;
cyc -= 2; { u32 t = r14 + 2638; r14 = 0x805C7AFu; pc = t & ~1u; goto out; }
L_805C7AE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A7BAu;
cyc -= 2; { u32 t = r14 + 2626; r14 = 0x805C7BBu; pc = t & ~1u; goto out; }
L_805C7BA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A7C6u;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x805C7C7u; pc = t & ~1u; goto out; }
L_805C7C6: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A7D2u;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x805C7D3u; pc = t & ~1u; goto out; }
L_805C7D2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A7DEu;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x805C7DFu; pc = t & ~1u; goto out; }
L_805C7DE: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A7EAu;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x805C7EBu; pc = t & ~1u; goto out; }
L_805C7EA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A7F6u;
cyc -= 2; { u32 t = r14 + 2566; r14 = 0x805C7F7u; pc = t & ~1u; goto out; }
L_805C7F6: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x807A800u;
cyc -= 2; { u32 t = r14 + 2556; r14 = 0x805C801u; pc = t & ~1u; goto out; }
L_805C800: cyc -= 2; r0 = 0x372u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A80Cu;
cyc -= 2; { u32 t = r14 + 2544; r14 = 0x805C80Du; pc = t & ~1u; goto out; }
L_805C80C: cyc -= 2; r0 = 0x36Fu;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A818u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x805C819u; pc = t & ~1u; goto out; }
L_805C818: cyc -= 2; r0 = 0xDDu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A826u;
cyc -= 2; { u32 t = r14 + 2518; r14 = 0x805C827u; pc = t & ~1u; goto out; }
L_805C826: cyc -= 2; r0 = 0x376u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A832u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x805C833u; pc = t & ~1u; goto out; }
L_805C832: cyc -= 2; r0 = 0x375u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A83Eu;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x805C83Fu; pc = t & ~1u; goto out; }
L_805C83E: cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A84Cu;
cyc -= 2; { u32 t = r14 + 2480; r14 = 0x805C84Du; pc = t & ~1u; goto out; }
L_805C84C: cyc -= 2; r0 = 0x373u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A858u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x805C859u; pc = t & ~1u; goto out; }
L_805C858: cyc -= 2; r0 = 0x371u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x82u);
L_805C85E: cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A864u;
cyc -= 2; { u32 t = r14 + 2456; r14 = 0x805C865u; pc = t & ~1u; goto out; }
L_805C864: cyc -= 2; { pc = 0x805CA04u; goto out; }
    pc = 0x805C866u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4459(void)
{
    REGS();
    switch (pc) {
    case 0x805C880u: goto L_805C880;
    case 0x805C88Au: goto L_805C88A;
    case 0x805C894u: goto L_805C894;
    case 0x805C89Eu: goto L_805C89E;
    case 0x805C8A8u: goto L_805C8A8;
    case 0x805C8B4u: goto L_805C8B4;
    case 0x805C8C0u: goto L_805C8C0;
    case 0x805C8CCu: goto L_805C8CC;
    case 0x805C8D8u: goto L_805C8D8;
    case 0x805C8E4u: goto L_805C8E4;
    case 0x805C8F0u: goto L_805C8F0;
    case 0x805C8FCu: goto L_805C8FC;
    case 0x805C908u: goto L_805C908;
    case 0x805C914u: goto L_805C914;
    case 0x805C920u: goto L_805C920;
    case 0x805C92Cu: goto L_805C92C;
    case 0x805C938u: goto L_805C938;
    case 0x805C942u: goto L_805C942;
    case 0x805C950u: goto L_805C950;
    case 0x805C95Cu: goto L_805C95C;
    case 0x805C968u: goto L_805C968;
    case 0x805C978u: goto L_805C978;
    case 0x805C986u: goto L_805C986;
    case 0x805C992u: goto L_805C992;
    case 0x805C9A0u: goto L_805C9A0;
    case 0x805C9ACu: goto L_805C9AC;
    case 0x805C9B8u: goto L_805C9B8;
    case 0x805C9C4u: goto L_805C9C4;
    case 0x805C9D0u: goto L_805C9D0;
    case 0x805C9DEu: goto L_805C9DE;
    case 0x805C9ECu: goto L_805C9EC;
    case 0x805C9F8u: goto L_805C9F8;
    case 0x805CA04u: goto L_805CA04;
    default: goto bad;
    }
L_805C880: cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807A88Au;
cyc -= 2; { u32 t = r14 + 2418; r14 = 0x805C88Bu; pc = t & ~1u; goto out; }
L_805C88A: cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A894u;
cyc -= 2; { u32 t = r14 + 2408; r14 = 0x805C895u; pc = t & ~1u; goto out; }
L_805C894: cyc -= 2; ADDS(r1, r5, 0x2u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A89Eu;
cyc -= 2; { u32 t = r14 + 2398; r14 = 0x805C89Fu; pc = t & ~1u; goto out; }
L_805C89E: cyc -= 2; ADDS(r1, r5, 0x3u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A8A8u;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x805C8A9u; pc = t & ~1u; goto out; }
L_805C8A8: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A8B4u;
cyc -= 2; { u32 t = r14 + 2376; r14 = 0x805C8B5u; pc = t & ~1u; goto out; }
L_805C8B4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A8C0u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x805C8C1u; pc = t & ~1u; goto out; }
L_805C8C0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A8CCu;
cyc -= 2; { u32 t = r14 + 2352; r14 = 0x805C8CDu; pc = t & ~1u; goto out; }
L_805C8CC: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A8D8u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x805C8D9u; pc = t & ~1u; goto out; }
L_805C8D8: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A8E4u;
cyc -= 2; { u32 t = r14 + 2328; r14 = 0x805C8E5u; pc = t & ~1u; goto out; }
L_805C8E4: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A8F0u;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x805C8F1u; pc = t & ~1u; goto out; }
L_805C8F0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A8FCu;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x805C8FDu; pc = t & ~1u; goto out; }
L_805C8FC: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A908u;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x805C909u; pc = t & ~1u; goto out; }
L_805C908: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC0u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A914u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x805C915u; pc = t & ~1u; goto out; }
L_805C914: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A920u;
cyc -= 2; { u32 t = r14 + 2268; r14 = 0x805C921u; pc = t & ~1u; goto out; }
L_805C920: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC2u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A92Cu;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x805C92Du; pc = t & ~1u; goto out; }
L_805C92C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xC3u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A938u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x805C939u; pc = t & ~1u; goto out; }
L_805C938: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r14 = 0x807A942u;
cyc -= 2; { u32 t = r14 + 2234; r14 = 0x805C943u; pc = t & ~1u; goto out; }
L_805C942: cyc -= 2; r4 = 0x372u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A950u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x805C951u; pc = t & ~1u; goto out; }
L_805C950: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A95Cu;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x805C95Du; pc = t & ~1u; goto out; }
L_805C95C: cyc -= 2; r0 = 0x36Fu;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A968u;
cyc -= 2; { u32 t = r14 + 2196; r14 = 0x805C969u; pc = t & ~1u; goto out; }
L_805C968: cyc -= 2; r6 = 0xDDu; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r6 = v << 2; NZ(r6); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A978u;
cyc -= 2; { u32 t = r14 + 2180; r14 = 0x805C979u; pc = t & ~1u; goto out; }
L_805C978: cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A986u;
cyc -= 2; { u32 t = r14 + 2166; r14 = 0x805C987u; pc = t & ~1u; goto out; }
L_805C986: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A992u;
cyc -= 2; { u32 t = r14 + 2154; r14 = 0x805C993u; pc = t & ~1u; goto out; }
L_805C992: cyc -= 2; r5 = 0x375u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x43u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A9A0u;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x805C9A1u; pc = t & ~1u; goto out; }
L_805C9A0: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807A9ACu;
cyc -= 2; { u32 t = r14 + 2128; r14 = 0x805C9ADu; pc = t & ~1u; goto out; }
L_805C9AC: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x81u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A9B8u;
cyc -= 2; { u32 t = r14 + 2116; r14 = 0x805C9B9u; pc = t & ~1u; goto out; }
L_805C9B8: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A9C4u;
cyc -= 2; { u32 t = r14 + 2104; r14 = 0x805C9C5u; pc = t & ~1u; goto out; }
L_805C9C4: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x83u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807A9D0u;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x805C9D1u; pc = t & ~1u; goto out; }
L_805C9D0: cyc -= 2; r0 = 0xDCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0xC0u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807A9DEu;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x805C9DFu; pc = t & ~1u; goto out; }
L_805C9DE: cyc -= 2; SUBS(r4, r4, 0x3u);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0xC1u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A9ECu;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x805C9EDu; pc = t & ~1u; goto out; }
L_805C9EC: cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0xC2u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807A9F8u;
cyc -= 2; { u32 t = r14 + 2052; r14 = 0x805C9F9u; pc = t & ~1u; goto out; }
L_805C9F8: cyc -= 2; r0 = 0x371u;
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0xC3u);
cyc -= 2; r2 = rd8(r7 + 0);
cyc -= 2; r14 = 0x807AA04u;
cyc -= 2; { u32 t = r14 + 2040; r14 = 0x805CA05u; pc = t & ~1u; goto out; }
L_805CA04: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CA0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4460(void)
{
    REGS();
    switch (pc) {
    case 0x805CA1Cu: goto L_805CA1C;
    default: goto bad;
    }
L_805CA1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r0 + 44);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r0 = ldr32(r0 + 40);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x365u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805CA50;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805CA50;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805CA50;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805CA50;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805CA50;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_805CA52;
L_805CA50: cyc -= 2; r2 = 0x1u; NZ(r2);
L_805CA52: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CA56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4461(void)
{
    REGS();
    switch (pc) {
    case 0x805CA5Cu: goto L_805CA5C;
    case 0x805CA70u: goto L_805CA70;
    case 0x805CA78u: goto L_805CA78;
    case 0x805CA82u: goto L_805CA82;
    case 0x805CA8Au: goto L_805CA8A;
    default: goto bad;
    }
L_805CA5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805CA6A;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 12, r0);
L_805CA6A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x804AA70u;
cyc -= 2; { u32 t = r14 + 980; r14 = 0x805CA71u; pc = t & ~1u; goto out; }
L_805CA70: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805CA8A;
cyc -= 2; goto L_805CA84;
L_805CA78: cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_805CA82;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805CA82u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x805CA83u; pc = t & ~1u; goto out; }
L_805CA82: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805CA84: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805CA78u; goto out; } goto L_805CA78; }
L_805CA8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CA8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4462(void)
{
    REGS();
    switch (pc) {
    case 0x805CA8Cu: goto L_805CA8C;
    case 0x805CA96u: goto L_805CA96;
    case 0x805CAA2u: goto L_805CAA2;
    case 0x805CAAEu: goto L_805CAAE;
    case 0x805CAB0u: goto L_805CAB0;
    case 0x805CAC0u: goto L_805CAC0;
    default: goto bad;
    }
L_805CA8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r14 = 0x807BA96u;
cyc -= 2; { u32 t = r14 + 2910; r14 = 0x805CA97u; pc = t & ~1u; goto out; }
L_805CA96: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805CAAE;
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r14 = 0x7FFFAA2u;
cyc -= 2; { u32 t = r14 + 2134; r14 = 0x805CAA3u; pc = t & ~1u; goto out; }
L_805CAA2: cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_805CAAE;
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r14 = 0x807BAAEu;
cyc -= 2; { u32 t = r14 + 3114; r14 = 0x805CAAFu; pc = t & ~1u; goto out; }
L_805CAAE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805CAB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108484u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000AC0u;
cyc -= 2; { u32 t = r14 + 1148; r14 = 0x805CAC1u; pc = t & ~1u; goto out; }
L_805CAC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CAC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4463(void)
{
    REGS();
    switch (pc) {
    case 0x805CAC8u: goto L_805CAC8;
    case 0x805CADAu: goto L_805CADA;
    case 0x805CAE2u: goto L_805CAE2;
    case 0x805CAF0u: goto L_805CAF0;
    case 0x805CB04u: goto L_805CB04;
    case 0x805CB0Eu: goto L_805CB0E;
    case 0x805CB2Cu: goto L_805CB2C;
    case 0x805CB3Eu: goto L_805CB3E;
    default: goto bad;
    }
L_805CAC8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = ldr16(r6 + 62);
cyc -= 2; r14 = 0x807BADAu;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x805CADBu; pc = t & ~1u; goto out; }
L_805CADA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CAE2;
cyc -= 2; r14 = 0x805DAE2u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x805CAE3u; pc = t & ~1u; goto out; }
L_805CAE2: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x43u);
cyc -= 2; if (fc && !fz) goto L_805CB4C;
cyc -= 2; r0 = rd8(r6 + 10);
cyc -= 2; r14 = 0x804AAF0u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x805CAF1u; pc = t & ~1u; goto out; }
L_805CAF0: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r9 = r0;
L_805CB04: cyc -= 2; r1 = ldr16(r5 + 4);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x80A1B0Eu;
cyc -= 2; { u32 t = r14 + 1646; r14 = 0x805CB0Fu; pc = t & ~1u; goto out; }
L_805CB0E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r5 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w32(r4 + 80, r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015B2Cu;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x805CB2Du; pc = t & ~1u; goto out; }
L_805CB2C: cyc -= 2; r0 = r9;
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r9 = r0;
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; { u32 base = r0, ea = base & ~3u, nb = base + 4; w32(ea, r4); ea += 4; r0 = nb; }
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x6u);
cyc -= 2; CMP(r7, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805CB04u; goto out; } goto L_805CB04; }
L_805CB3E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r6 + 12, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r6 + 15, r1);
cyc -= 2; r1 = r10;
cyc -= 2; w8(r1 + 0, r0);
L_805CB4C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CB56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4464(void)
{
    REGS();
    switch (pc) {
    case 0x805CB60u: goto L_805CB60;
    case 0x805CB8Cu: goto L_805CB8C;
    case 0x805CB92u: goto L_805CB92;
    default: goto bad;
    }
L_805CB60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805CB74;
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_805CB74: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x36u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_805CB92;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A1B8Cu;
cyc -= 2; { u32 t = r14 + 3828; r14 = 0x805CB8Du; pc = t & ~1u; goto out; }
L_805CB8C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805CB92u;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x805CB93u; pc = t & ~1u; goto out; }
L_805CB92: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CB98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4465(void)
{
    REGS();
    switch (pc) {
    case 0x805CB98u: goto L_805CB98;
    case 0x805CBAEu: goto L_805CBAE;
    case 0x805CBB4u: goto L_805CBB4;
    default: goto bad;
    }
L_805CB98: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805CBB4;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BBAEu;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x805CBAFu; pc = t & ~1u; goto out; }
L_805CBAE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DBB4u;
cyc -= 2; { u32 t = r14 + 2004; r14 = 0x805CBB5u; pc = t & ~1u; goto out; }
L_805CBB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CBB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4466(void)
{
    REGS();
    switch (pc) {
    case 0x805CBB8u: goto L_805CBB8;
    case 0x805CBCAu: goto L_805CBCA;
    case 0x805CBF8u: goto L_805CBF8;
    case 0x805CBFEu: goto L_805CBFE;
    case 0x805CC04u: goto L_805CC04;
    default: goto bad;
    }
L_805CBB8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r8_ = r1;
cyc -= 2; r7 = 0x3Fu; NZ(r7);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x20u);
L_805CBCA: cyc -= 2; r4 = ldr32(r5 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 base = r5, ea = base & ~3u, nb = base + 4; w32(ea, r0); ea += 4; r5 = nb; }
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r3 = r8_;
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r7; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807ABF8u;
cyc -= 2; { u32 t = r14 + 2232; r14 = 0x805CBF9u; pc = t & ~1u; goto out; }
L_805CBF8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DBFEu;
cyc -= 2; { u32 t = r14 + 1606; r14 = 0x805CBFFu; pc = t & ~1u; goto out; }
L_805CBFE: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805CBCAu; goto out; } goto L_805CBCA; }
L_805CC04: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CC0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4467(void)
{
    REGS();
    switch (pc) {
    case 0x805CC10u: goto L_805CC10;
    case 0x805CC30u: goto L_805CC30;
    case 0x805CC5Cu: goto L_805CC5C;
    default: goto bad;
    }
L_805CC10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = rd8(r5 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_805CC20;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w16(r5 + 58, r1);
L_805CC20: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r2 = 0x14u; NZ(r2);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r14 = 0x8001C30u;
cyc -= 2; { u32 t = r14 + 3510; r14 = 0x805CC31u; pc = t & ~1u; goto out; }
L_805CC30: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CC8A;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r0 + r4);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r4 = 0x36u; NZ(r4);
cyc -= 2; r0 = ldrsh(r0 + r4);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805CC8A;
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_805CC8A;
cyc -= 2; r4 = 0x30010ACu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801CC5Cu;
cyc -= 2; { u32 t = r14 + 2572; r14 = 0x805CC5Du; pc = t & ~1u; goto out; }
L_805CC5C: cyc -= 2; SUBS(r4, r4, 0xCu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; w8(r4 + 9, r1);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x37u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr16(r5 + 60);
cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; r0 = ldr16(r5 + 62);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x36u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 20, r0);
L_805CC8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CC8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4468(void)
{
    REGS();
    switch (pc) {
    case 0x805CC98u: goto L_805CC98;
    case 0x805CCA6u: goto L_805CCA6;
    case 0x805CCD2u: goto L_805CCD2;
    case 0x805CCD8u: goto L_805CCD8;
    default: goto bad;
    }
L_805CC98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x4014u;
cyc -= 2; r1 = 0x5C3u;
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFCA6u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x805CCA7u; pc = t & ~1u; goto out; }
L_805CCA6: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, 0xC8u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r2 + r5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) goto L_805CCD2;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = ldr16(r3 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x30u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) goto L_805CCD2;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8015CD2u;
cyc -= 2; { u32 t = r14 + 3446; r14 = 0x805CCD3u; pc = t & ~1u; goto out; }
L_805CCD2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DCD8u;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x805CCD9u; pc = t & ~1u; goto out; }
L_805CCD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CCDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4469(void)
{
    REGS();
    switch (pc) {
    case 0x805CCECu: goto L_805CCEC;
    case 0x805CCFCu: goto L_805CCFC;
    default: goto bad;
    }
L_805CCEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108490u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000CFCu;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x805CCFDu; pc = t & ~1u; goto out; }
L_805CCFC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CCFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4470(void)
{
    REGS();
    switch (pc) {
    case 0x805CD04u: goto L_805CD04;
    case 0x805CD14u: goto L_805CD14;
    default: goto bad;
    }
L_805CD04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108498u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D14u;
cyc -= 2; { u32 t = r14 + 552; r14 = 0x805CD15u; pc = t & ~1u; goto out; }
L_805CD14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CD16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4471(void)
{
    REGS();
    switch (pc) {
    case 0x805CD1Cu: goto L_805CD1C;
    case 0x805CD26u: goto L_805CD26;
    case 0x805CD2Eu: goto L_805CD2E;
    case 0x805CD34u: goto L_805CD34;
    case 0x805CD3Eu: goto L_805CD3E;
    case 0x805CD42u: goto L_805CD42;
    case 0x805CD58u: goto L_805CD58;
    default: goto bad;
    }
L_805CD1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807BD26u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x805CD27u; pc = t & ~1u; goto out; }
L_805CD26: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CD2E;
cyc -= 2; r14 = 0x805DD2Eu;
cyc -= 2; { u32 t = r14 + 1242; r14 = 0x805CD2Fu; pc = t & ~1u; goto out; }
L_805CD2E: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BD34u;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x805CD35u; pc = t & ~1u; goto out; }
L_805CD34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CD42;
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807BD3Eu;
cyc -= 2; { u32 t = r14 + 2478; r14 = 0x805CD3Fu; pc = t & ~1u; goto out; }
L_805CD3E: cyc -= 2; r14 = 0x805DD42u;
cyc -= 2; { u32 t = r14 + 1222; r14 = 0x805CD43u; pc = t & ~1u; goto out; }
L_805CD42: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805CD50;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_805CD50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DD58u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x805CD59u; pc = t & ~1u; goto out; }
L_805CD58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CD5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4472(void)
{
    REGS();
    switch (pc) {
    case 0x805CD5Cu: goto L_805CD5C;
    case 0x805CD66u: goto L_805CD66;
    case 0x805CD82u: goto L_805CD82;
    case 0x805CD8Au: goto L_805CD8A;
    default: goto bad;
    }
L_805CD5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BD66u;
cyc -= 2; { u32 t = r14 + 2210; r14 = 0x805CD67u; pc = t & ~1u; goto out; }
L_805CD66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CD8A;
cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_805CD8A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_805CD82;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805CD82u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x805CD83u; pc = t & ~1u; goto out; }
L_805CD82: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DD8Au;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x805CD8Bu; pc = t & ~1u; goto out; }
L_805CD8A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CD8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4473(void)
{
    REGS();
    switch (pc) {
    case 0x805CD90u: goto L_805CD90;
    case 0x805CD9Cu: goto L_805CD9C;
    case 0x805CDA4u: goto L_805CDA4;
    case 0x805CDA8u: goto L_805CDA8;
    default: goto bad;
    }
L_805CD90: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805CDC4u; goto out; }
L_805CD9C: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805CDB0u; goto out; }
L_805CDA4: cyc -= 2; r14 = 0x80A1DA8u;
cyc -= 2; { u32 t = r14 + 3288; r14 = 0x805CDA9u; pc = t & ~1u; goto out; }
L_805CDA8: cyc -= 2; { pc = 0x805CDB6u; goto out; }
    pc = 0x805CDAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4474(void)
{
    REGS();
    switch (pc) {
    case 0x805CDB0u: goto L_805CDB0;
    case 0x805CDB6u: goto L_805CDB6;
    case 0x805CDC0u: goto L_805CDC0;
    case 0x805CDC4u: goto L_805CDC4;
    default: goto bad;
    }
L_805CDB0: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A1DB6u;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x805CDB7u; pc = t & ~1u; goto out; }
L_805CDB6: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CDC0;
cyc -= 2; r14 = 0x807BDC0u;
cyc -= 2; { u32 t = r14 + 2348; r14 = 0x805CDC1u; pc = t & ~1u; goto out; }
L_805CDC0: cyc -= 2; r14 = 0x805DDC4u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x805CDC5u; pc = t & ~1u; goto out; }
L_805CDC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4475(void)
{
    REGS();
    switch (pc) {
    case 0x805CDC8u: goto L_805CDC8;
    case 0x805CDD8u: goto L_805CDD8;
    default: goto bad;
    }
L_805CDC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81084A4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DD8u;
cyc -= 2; { u32 t = r14 + 356; r14 = 0x805CDD9u; pc = t & ~1u; goto out; }
L_805CDD8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CDDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4476(void)
{
    REGS();
    switch (pc) {
    case 0x805CDE0u: goto L_805CDE0;
    case 0x805CDEAu: goto L_805CDEA;
    case 0x805CE04u: goto L_805CE04;
    default: goto bad;
    }
L_805CDE0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BDEAu;
cyc -= 2; { u32 t = r14 + 2078; r14 = 0x805CDEBu; pc = t & ~1u; goto out; }
L_805CDEA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805CDF8;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_805CDF8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DE04u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x805CE05u; pc = t & ~1u; goto out; }
L_805CE04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CE06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4477(void)
{
    REGS();
    switch (pc) {
    case 0x805CE08u: goto L_805CE08;
    case 0x805CE12u: goto L_805CE12;
    case 0x805CE20u: goto L_805CE20;
    case 0x805CE46u: goto L_805CE46;
    case 0x805CE4Cu: goto L_805CE4C;
    case 0x805CE54u: goto L_805CE54;
    case 0x805CE62u: goto L_805CE62;
    default: goto bad;
    }
L_805CE08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BE12u;
cyc -= 2; { u32 t = r14 + 2038; r14 = 0x805CE13u; pc = t & ~1u; goto out; }
L_805CE12: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CE1E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; w8(r4 + 14, r0);
L_805CE1E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805CE20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CE4E;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805CE62;
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r1 = 0x72u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CE40;
cyc -= 2; ADDS(r1, r0, 0x0u);
L_805CE40: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x80A1E46u;
cyc -= 2; { u32 t = r14 + 3130; r14 = 0x805CE47u; pc = t & ~1u; goto out; }
L_805CE46: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807BE4Cu;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x805CE4Du; pc = t & ~1u; goto out; }
L_805CE4C: cyc -= 2; goto L_805CE62;
L_805CE4E: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BE54u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x805CE55u; pc = t & ~1u; goto out; }
L_805CE54: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805CE62;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807BE62u;
cyc -= 2; { u32 t = r14 + 2314; r14 = 0x805CE63u; pc = t & ~1u; goto out; }
L_805CE62: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CE64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4478(void)
{
    REGS();
    switch (pc) {
    case 0x805CE64u: goto L_805CE64;
    case 0x805CE6Cu: goto L_805CE6C;
    case 0x805CE7Au: goto L_805CE7A;
    case 0x805CE80u: goto L_805CE80;
    default: goto bad;
    }
L_805CE64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805CE90u; goto out; }
L_805CE6C: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x88Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x805CF0Du;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x805CEFAu; goto out; }
L_805CE7A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8000E80u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x805CE81u; pc = t & ~1u; goto out; }
L_805CE80: cyc -= 2; { pc = 0x805CEFAu; goto out; }
    pc = 0x805CE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4479(void)
{
    REGS();
    switch (pc) {
    case 0x805CE90u: goto L_805CE90;
    case 0x805CE96u: goto L_805CE96;
    case 0x805CEAAu: goto L_805CEAA;
    case 0x805CEB6u: goto L_805CEB6;
    case 0x805CEC0u: goto L_805CEC0;
    default: goto bad;
    }
L_805CE90: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805CED6u; goto out; }
L_805CE96: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805CEAAu;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x805CEABu; pc = t & ~1u; goto out; }
L_805CEAA: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x88Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805CED0u; goto out; }
L_805CEB6: cyc -= 2; r1 = 0x805CF0Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8051EC0u;
cyc -= 2; { u32 t = r14 + 2636; r14 = 0x805CEC1u; pc = t & ~1u; goto out; }
L_805CEC0: cyc -= 2; { pc = 0x805CEFAu; goto out; }
    pc = 0x805CEC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4480(void)
{
    REGS();
    switch (pc) {
    case 0x805CED0u: goto L_805CED0;
    case 0x805CED4u: goto L_805CED4;
    case 0x805CED6u: goto L_805CED6;
    case 0x805CEFAu: goto L_805CEFA;
    default: goto bad;
    }
L_805CED0: cyc -= 2; r14 = 0x805DED4u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x805CED5u; pc = t & ~1u; goto out; }
L_805CED4: cyc -= 2; goto L_805CEFA;
L_805CED6: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r1 + 40);
cyc -= 2; r3 = 0xFFFFC000u;
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w32(r1 + 40, r0);
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; r2 = 0xFFFFE000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r3 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 48, r0);
L_805CEFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CEFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4481(void)
{
    REGS();
    switch (pc) {
    case 0x805CF0Cu: goto L_805CF0C;
    case 0x805CF14u: goto L_805CF14;
    default: goto bad;
    }
L_805CF0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r14 = 0x801CF14u;
cyc -= 2; { u32 t = r14 + 2320; r14 = 0x805CF15u; pc = t & ~1u; goto out; }
L_805CF14: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x1E07u;
cyc -= 2; w16(r2 + 44, r0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; r3 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; r1 = ldr16(r1 + 12);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 48, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805CF3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4482(void)
{
    REGS();
    switch (pc) {
    case 0x805CF48u: goto L_805CF48;
    case 0x805CF58u: goto L_805CF58;
    case 0x805CF62u: goto L_805CF62;
    case 0x805CF66u: goto L_805CF66;
    case 0x805CF6Cu: goto L_805CF6C;
    case 0x805CF6Eu: goto L_805CF6E;
    default: goto bad;
    }
L_805CF48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x805CFBCu; goto out; }
L_805CF58: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805CF62;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805CF6E;
cyc -= 2; { pc = 0x805D0C4u; goto out; }
L_805CF62: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x805D040u; goto out; }
L_805CF66: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_805CF6C;
cyc -= 2; { pc = 0x805D0A0u; goto out; }
L_805CF6C: cyc -= 2; { pc = 0x805D0C4u; goto out; }
L_805CF6E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; w8(r6 + 15, r0);
cyc -= 2; r1 = ldr16(r6 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r0 = ldr16(r6 + 58);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r6 + 40, r1);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r6 + 46, r1);
cyc -= 2; w16(r6 + 44, r1);
cyc -= 2; { pc = 0x805D0C4u; goto out; }
    pc = 0x805CFB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4483(void)
{
    REGS();
    switch (pc) {
    case 0x805CFBCu: goto L_805CFBC;
    case 0x805CFE6u: goto L_805CFE6;
    case 0x805CFF0u: goto L_805CFF0;
    case 0x805CFF8u: goto L_805CFF8;
    case 0x805D000u: goto L_805D000;
    default: goto bad;
    }
L_805CFBC: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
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
cyc -= 2; w16(r6 + 46, r5);
cyc -= 2; r2 = ldr16(r6 + 44);
cyc -= 2; CMP(r5, r2);
cyc -= 2; if (fz) { pc = 0x805D040u; goto out; }
L_805CFE6: cyc -= 2; w16(r6 + 44, r5);
cyc -= 2; r0 = ldr16(r6 + 46);
cyc -= 2; r1 = rd8(r6 + 11);
cyc -= 2; r14 = 0x7FFFFF0u;
cyc -= 2; { u32 t = r14 + 776; r14 = 0x805CFF1u; pc = t & ~1u; goto out; }
L_805CFF0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r3 = 0x317u;
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fz) { pc = 0x805D010u; goto out; }
L_805CFF8: cyc -= 2; r0 = 0xC6u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x805D01Cu; goto out; }
L_805D000: cyc -= 2; { pc = 0x805D040u; goto out; }
    pc = 0x805D002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4484(void)
{
    REGS();
    switch (pc) {
    case 0x805D010u: goto L_805D010;
    case 0x805D01Au: goto L_805D01A;
    case 0x805D01Cu: goto L_805D01C;
    case 0x805D026u: goto L_805D026;
    case 0x805D02Cu: goto L_805D02C;
    case 0x805D040u: goto L_805D040;
    case 0x805D04Au: goto L_805D04A;
    case 0x805D054u: goto L_805D054;
    case 0x805D070u: goto L_805D070;
    case 0x805D082u: goto L_805D082;
    case 0x805D08Au: goto L_805D08A;
    case 0x805D094u: goto L_805D094;
    case 0x805D09Eu: goto L_805D09E;
    case 0x805D0A0u: goto L_805D0A0;
    case 0x805D0BCu: goto L_805D0BC;
    case 0x805D0C4u: goto L_805D0C4;
    default: goto bad;
    }
L_805D010: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = 0x6Du; NZ(r0);
cyc -= 2; r14 = 0x80A201Au;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x805D01Bu; pc = t & ~1u; goto out; }
L_805D01A: cyc -= 2; goto L_805D040;
L_805D01C: cyc -= 2; r1 = ldr16(r6 + 46);
cyc -= 2; r2 = rd8(r6 + 11);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x807B026u;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x805D027u; pc = t & ~1u; goto out; }
L_805D026: cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x80A202Cu;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x805D02Du; pc = t & ~1u; goto out; }
L_805D02C: cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D040;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r6 + 14, r0);
L_805D040: cyc -= 2; r0 = ldr16(r6 + 62);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D0C4;
cyc -= 2; r14 = 0x807C04Au;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x805D04Bu; pc = t & ~1u; goto out; }
L_805D04A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D0C4;
cyc -= 2; r0 = ldr16(r6 + 62);
cyc -= 2; r14 = 0x807C054u;
cyc -= 2; { u32 t = r14 + 1816; r14 = 0x805D055u; pc = t & ~1u; goto out; }
L_805D054: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = rd8(r6 + 15);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x37u);
cyc -= 2; r9 = r0;
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r5);
cyc -= 2; if (fc) goto L_805D0C4;
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r8_ = r0;
L_805D070: cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = ldr16(r6 + 40);
cyc -= 2; ADDS(r5, r0, r2);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; ADDS(r7, r1, 0x1u);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_805D094;
L_805D082: cyc -= 2; ADDS(r0, r5, r4);
cyc -= 2; r1 = rd8(r6 + 11);
cyc -= 2; r14 = 0x807B08Au;
cyc -= 2; { u32 t = r14 + 1062; r14 = 0x805D08Bu; pc = t & ~1u; goto out; }
L_805D08A: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805D082u; goto out; } goto L_805D082; }
L_805D094: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r2 = r9;
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805D070u; goto out; } goto L_805D070; }
L_805D09E: cyc -= 2; goto L_805D0C4;
L_805D0A0: cyc -= 2; r0 = rd8(r6 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D0C4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D0BE;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_805D0C4;
cyc -= 2; r0 = ldr16(r6 + 60);
cyc -= 2; r14 = 0x807C0BCu;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x805D0BDu; pc = t & ~1u; goto out; }
L_805D0BC: cyc -= 2; goto L_805D0C4;
L_805D0BE: cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A20C4u;
cyc -= 2; { u32 t = r14 + 2492; r14 = 0x805D0C5u; pc = t & ~1u; goto out; }
L_805D0C4: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D0CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4485(void)
{
    REGS();
    switch (pc) {
    case 0x805D0CCu: goto L_805D0CC;
    case 0x805D0E8u: goto L_805D0E8;
    case 0x805D0F2u: goto L_805D0F2;
    case 0x805D0FCu: goto L_805D0FC;
    case 0x805D106u: goto L_805D106;
    case 0x805D110u: goto L_805D110;
    case 0x805D11Au: goto L_805D11A;
    case 0x805D122u: goto L_805D122;
    case 0x805D12Cu: goto L_805D12C;
    case 0x805D136u: goto L_805D136;
    case 0x805D13Eu: goto L_805D13E;
    case 0x805D148u: goto L_805D148;
    case 0x805D152u: goto L_805D152;
    case 0x805D15Au: goto L_805D15A;
    case 0x805D164u: goto L_805D164;
    case 0x805D16Eu: goto L_805D16E;
    case 0x805D174u: goto L_805D174;
    case 0x805D17Au: goto L_805D17A;
    case 0x805D180u: goto L_805D180;
    case 0x805D19Cu: goto L_805D19C;
    case 0x805D1A4u: goto L_805D1A4;
    case 0x805D1ACu: goto L_805D1AC;
    case 0x805D1B2u: goto L_805D1B2;
    case 0x805D1C0u: goto L_805D1C0;
    case 0x805D204u: goto L_805D204;
    case 0x805D206u: goto L_805D206;
    case 0x805D210u: goto L_805D210;
    case 0x805D22Au: goto L_805D22A;
    case 0x805D230u: goto L_805D230;
    default: goto bad;
    }
L_805D0CC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D0DE;
cyc -= 2; goto L_805D204;
L_805D0DE: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 12, r0);
cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r14 = 0x807C0E8u;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x805D0E9u; pc = t & ~1u; goto out; }
L_805D0E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D180;
cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; r14 = 0x807C0F2u;
cyc -= 2; { u32 t = r14 + 1378; r14 = 0x805D0F3u; pc = t & ~1u; goto out; }
L_805D0F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D180;
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r14 = 0x807C0FCu;
cyc -= 2; { u32 t = r14 + 1368; r14 = 0x805D0FDu; pc = t & ~1u; goto out; }
L_805D0FC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D180;
cyc -= 2; r0 = 0x3Eu; NZ(r0);
cyc -= 2; r14 = 0x807C106u;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x805D107u; pc = t & ~1u; goto out; }
L_805D106: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D11C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807C110u;
cyc -= 2; { u32 t = r14 + 1348; r14 = 0x805D111u; pc = t & ~1u; goto out; }
L_805D110: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D180;
cyc -= 2; r0 = 0x3Eu; NZ(r0);
cyc -= 2; r14 = 0x807C11Au;
cyc -= 2; { u32 t = r14 + 1550; r14 = 0x805D11Bu; pc = t & ~1u; goto out; }
L_805D11A: cyc -= 2; goto L_805D16E;
L_805D11C: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r14 = 0x807C122u;
cyc -= 2; { u32 t = r14 + 1330; r14 = 0x805D123u; pc = t & ~1u; goto out; }
L_805D122: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D138;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807C12Cu;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x805D12Du; pc = t & ~1u; goto out; }
L_805D12C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D180;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r14 = 0x807C136u;
cyc -= 2; { u32 t = r14 + 1522; r14 = 0x805D137u; pc = t & ~1u; goto out; }
L_805D136: cyc -= 2; goto L_805D16E;
L_805D138: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807C13Eu;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x805D13Fu; pc = t & ~1u; goto out; }
L_805D13E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D154;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807C148u;
cyc -= 2; { u32 t = r14 + 1292; r14 = 0x805D149u; pc = t & ~1u; goto out; }
L_805D148: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D180;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807C152u;
cyc -= 2; { u32 t = r14 + 1494; r14 = 0x805D153u; pc = t & ~1u; goto out; }
L_805D152: cyc -= 2; goto L_805D16E;
L_805D154: cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r14 = 0x807C15Au;
cyc -= 2; { u32 t = r14 + 1274; r14 = 0x805D15Bu; pc = t & ~1u; goto out; }
L_805D15A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D180;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x807C164u;
cyc -= 2; { u32 t = r14 + 1264; r14 = 0x805D165u; pc = t & ~1u; goto out; }
L_805D164: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D180;
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r14 = 0x807C16Eu;
cyc -= 2; { u32 t = r14 + 1466; r14 = 0x805D16Fu; pc = t & ~1u; goto out; }
L_805D16E: cyc -= 2; r0 = 0x42u; NZ(r0);
cyc -= 2; r14 = 0x807C174u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x805D175u; pc = t & ~1u; goto out; }
L_805D174: cyc -= 2; r0 = 0x43u; NZ(r0);
cyc -= 2; r14 = 0x807C17Au;
cyc -= 2; { u32 t = r14 + 1578; r14 = 0x805D17Bu; pc = t & ~1u; goto out; }
L_805D17A: cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; r14 = 0x807C180u;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x805D181u; pc = t & ~1u; goto out; }
L_805D180: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r4 = 0x81084B0u;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r9 = r1;
cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r8_ = r0;
L_805D19C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r14 = 0x807C1A4u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x805D1A5u; pc = t & ~1u; goto out; }
L_805D1A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D1FC;
cyc -= 2; r14 = 0x80001ACu;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x805D1ADu; pc = t & ~1u; goto out; }
L_805D1AC: cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r14 = 0x80001B2u;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x805D1B3u; pc = t & ~1u; goto out; }
L_805D1B2: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r1 = 0x5Cu; NZ(r1);
cyc -= 2; r14 = 0x80A11C0u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x805D1C1u; pc = t & ~1u; goto out; }
L_805D1C0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805D1FC;
cyc -= 2; w8(r2 + 14, r7);
cyc -= 2; w8(r2 + 15, r5);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; w32(r2 + 80, r6);
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r0, r1, r5);
cyc -= 2; w8(r0 + 0, r7);
L_805D1FC: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x805D19Cu; goto out; } goto L_805D19C; }
L_805D204: cyc -= 2; r5 = 0x0u; NZ(r5);
L_805D206: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x42u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C210u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x805D211u; pc = t & ~1u; goto out; }
L_805D210: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D22A;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_805D22A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C22Au;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x805D22Bu; pc = t & ~1u; goto out; }
L_805D22A: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x805D206u; goto out; } goto L_805D206; }
L_805D230: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D238u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4486(void)
{
    REGS();
    switch (pc) {
    case 0x805D240u: goto L_805D240;
    case 0x805D254u: goto L_805D254;
    case 0x805D262u: goto L_805D262;
    case 0x805D26Cu: goto L_805D26C;
    default: goto bad;
    }
L_805D240: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81084D0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000254u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x805D255u; pc = t & ~1u; goto out; }
L_805D254: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; w32(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D262u;
cyc -= 2; { u32 t = r14 + 530; r14 = 0x805D263u; pc = t & ~1u; goto out; }
L_805D262: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; r1 = ldr32(r4 + 40);
cyc -= 2; r2 = ldr32(r4 + 36);
cyc -= 2; r14 = 0x805D26Cu;
cyc -= 2; { u32 t = r14 + 568; r14 = 0x805D26Du; pc = t & ~1u; goto out; }
L_805D26C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D26Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4487(void)
{
    REGS();
    switch (pc) {
    case 0x805D278u: goto L_805D278;
    case 0x805D296u: goto L_805D296;
    case 0x805D29Au: goto L_805D29A;
    case 0x805D29Eu: goto L_805D29E;
    case 0x805D2A2u: goto L_805D2A2;
    case 0x805D2A6u: goto L_805D2A6;
    default: goto bad;
    }
L_805D278: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D286;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_805D286: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 12, r2);
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; w32(r1 + 36, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x78u);
cyc -= 2; if (fz) { pc = 0x805D2D8u; goto out; }
L_805D296: cyc -= 2; CMP(r0, 0x78u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x805D2B2u; goto out; }
L_805D29A: cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz) { pc = 0x805D2C4u; goto out; }
L_805D29E: cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x805D2ACu; goto out; }
L_805D2A2: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x805D2C8u; goto out; }
L_805D2A6: cyc -= 2; { pc = 0x805D2C4u; goto out; }
    pc = 0x805D2A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4488(void)
{
    REGS();
    switch (pc) {
    case 0x805D2ACu: goto L_805D2AC;
    case 0x805D2B2u: goto L_805D2B2;
    case 0x805D2C4u: goto L_805D2C4;
    case 0x805D2C8u: goto L_805D2C8;
    case 0x805D2D8u: goto L_805D2D8;
    case 0x805D2E8u: goto L_805D2E8;
    default: goto bad;
    }
L_805D2AC: cyc -= 2; CMP(r0, 0x38u);
cyc -= 2; if (fz) goto L_805D2DC;
cyc -= 2; goto L_805D2C4;
L_805D2B2: cyc -= 2; CMP(r0, 0x81u);
cyc -= 2; if (fz) goto L_805D2CC;
cyc -= 2; CMP(r0, 0x81u);
cyc -= 2; if (!fz && fn == fv) goto L_805D2C0;
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (fz) goto L_805D2D0;
cyc -= 2; goto L_805D2C4;
L_805D2C0: cyc -= 2; CMP(r0, 0x88u);
cyc -= 2; if (fz) goto L_805D2D4;
L_805D2C4: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_805D2DE;
L_805D2C8: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; goto L_805D2DE;
L_805D2CC: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; goto L_805D2DE;
L_805D2D0: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; goto L_805D2DE;
L_805D2D4: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; goto L_805D2DE;
L_805D2D8: cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; goto L_805D2DE;
L_805D2DC: cyc -= 2; r1 = 0x6u; NZ(r1);
L_805D2DE: cyc -= 2; r0 = 0x81084C8u;
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x801D2E8u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x805D2E9u; pc = t & ~1u; goto out; }
L_805D2E8: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1E04u;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D2F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4489(void)
{
    REGS();
    switch (pc) {
    case 0x805D2FCu: goto L_805D2FC;
    case 0x805D306u: goto L_805D306;
    case 0x805D310u: goto L_805D310;
    case 0x805D314u: goto L_805D314;
    case 0x805D318u: goto L_805D318;
    case 0x805D31Au: goto L_805D31A;
    default: goto bad;
    }
L_805D2FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x805D338u; goto out; }
L_805D306: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805D310;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D31A;
cyc -= 2; { pc = 0x805D372u; goto out; }
L_805D310: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x805D34Cu; goto out; }
L_805D314: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x805D35Eu; goto out; }
L_805D318: cyc -= 2; { pc = 0x805D372u; goto out; }
L_805D31A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x805D390u; goto out; }
    pc = 0x805D332u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4490(void)
{
    REGS();
    switch (pc) {
    case 0x805D338u: goto L_805D338;
    case 0x805D34Cu: goto L_805D34C;
    case 0x805D35Eu: goto L_805D35E;
    case 0x805D372u: goto L_805D372;
    case 0x805D382u: goto L_805D382;
    case 0x805D390u: goto L_805D390;
    default: goto bad;
    }
L_805D338: cyc -= 2; r0 = ldr32(r1 + 32);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (!fz) goto L_805D390;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; goto L_805D390;
L_805D34C: cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D390;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; goto L_805D390;
L_805D35E: cyc -= 2; r0 = ldr32(r1 + 32);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r1 + 32, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D390;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; goto L_805D390;
L_805D372: cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D390;
cyc -= 2; r14 = 0x801D382u;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x805D383u; pc = t & ~1u; goto out; }
L_805D382: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805D390u;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x805D391u; pc = t & ~1u; goto out; }
L_805D390: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4491(void)
{
    REGS();
    switch (pc) {
    case 0x805D39Cu: goto L_805D39C;
    case 0x805D3A6u: goto L_805D3A6;
    case 0x805D3B0u: goto L_805D3B0;
    case 0x805D3B4u: goto L_805D3B4;
    case 0x805D3B6u: goto L_805D3B6;
    default: goto bad;
    }
L_805D39C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x805D3D4u; goto out; }
L_805D3A6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805D3B0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D3B6;
cyc -= 2; { pc = 0x805D402u; goto out; }
L_805D3B0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x805D3EAu; goto out; }
L_805D3B4: cyc -= 2; { pc = 0x805D402u; goto out; }
L_805D3B6: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; w32(r2 + 32, r1);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x805D41Eu; goto out; }
    pc = 0x805D3D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4492(void)
{
    REGS();
    switch (pc) {
    case 0x805D3D4u: goto L_805D3D4;
    case 0x805D3EAu: goto L_805D3EA;
    case 0x805D402u: goto L_805D402;
    case 0x805D410u: goto L_805D410;
    case 0x805D41Eu: goto L_805D41E;
    default: goto bad;
    }
L_805D3D4: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D41E;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; goto L_805D41E;
L_805D3EA: cyc -= 2; r0 = ldr32(r2 + 32);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D41E;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 13, r0);
cyc -= 2; goto L_805D41E;
L_805D402: cyc -= 2; r0 = ldr32(r2 + 32);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w32(r2 + 32, r0);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) goto L_805D41E;
cyc -= 2; r14 = 0x801D410u;
cyc -= 2; { u32 t = r14 + 3372; r14 = 0x805D411u; pc = t & ~1u; goto out; }
L_805D410: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805D41Eu;
cyc -= 2; { u32 t = r14 + 3562; r14 = 0x805D41Fu; pc = t & ~1u; goto out; }
L_805D41E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4493(void)
{
    REGS();
    switch (pc) {
    case 0x805D428u: goto L_805D428;
    default: goto bad;
    }
L_805D428: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D43E;
cyc -= 2; r0 = ldr32(r2 + 32);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r2 + 32, r0);
L_805D43E: cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D450;
cyc -= 2; r0 = ldr32(r2 + 32);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r2 + 32, r0);
L_805D450: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D45E;
cyc -= 2; r0 = ldr32(r2 + 40);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r2 + 40, r0);
L_805D45E: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D46C;
cyc -= 2; r0 = ldr32(r2 + 40);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r2 + 40, r0);
L_805D46C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D46Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4494(void)
{
    REGS();
    switch (pc) {
    case 0x805D474u: goto L_805D474;
    default: goto bad;
    }
L_805D474: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = ldr32(r0 + 20);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805D498;
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r0 = ldr16(r2 + 10);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; r0 = ldr16(r2 + 12);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r3 + 48, r0);
L_805D498: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D49Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4495(void)
{
    REGS();
    switch (pc) {
    case 0x805D4A4u: goto L_805D4A4;
    case 0x805D4D0u: goto L_805D4D0;
    case 0x805D4F6u: goto L_805D4F6;
    case 0x805D50Au: goto L_805D50A;
    default: goto bad;
    }
L_805D4A4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r10 = r0;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r2 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r8_ = r2;
cyc -= 2; r9 = r1;
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r12 = r0;
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r1 = 0x3000F50u;
L_805D4D0: cyc -= 2; ADDS(r0, r6, r3);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r0 + r7);
cyc -= 2; r7 = r10;
cyc -= 2; r7 *= r0; NZ(r7); cyc -= 3;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r7 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x17u);
cyc -= 2; CMP(r3, 0x9Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805D4D0u; goto out; } goto L_805D4D0; }
L_805D4F6: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = 0x400001Cu;
cyc -= 2; r2 = 0xA2600001u;
cyc -= 2; r14 = 0x805550Au;
cyc -= 2; { u32 t = r14 + 2210; r14 = 0x805D50Bu; pc = t & ~1u; goto out; }
L_805D50A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D514u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4496(void)
{
    REGS();
    switch (pc) {
    case 0x805D52Cu: goto L_805D52C;
    case 0x805D536u: goto L_805D536;
    case 0x805D550u: goto L_805D550;
    case 0x805D56Au: goto L_805D56A;
    case 0x805D570u: goto L_805D570;
    default: goto bad;
    }
L_805D52C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x805D536u;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x805D537u; pc = t & ~1u; goto out; }
L_805D536: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805D550;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; w8(r1 + 10, r4);
cyc -= 2; w32(r1 + 20, r5);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805D550u;
cyc -= 2; { u32 t = r14 + 3940; r14 = 0x805D551u; pc = t & ~1u; goto out; }
L_805D550: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x88Cu;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D570;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805156Au;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x805D56Bu; pc = t & ~1u; goto out; }
L_805D56A: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x805D570u;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x805D571u; pc = t & ~1u; goto out; }
L_805D570: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D572u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4497(void)
{
    REGS();
    switch (pc) {
    case 0x805D584u: goto L_805D584;
    case 0x805D5BAu: goto L_805D5BA;
    case 0x805D5BEu: goto L_805D5BE;
    case 0x805D5C2u: goto L_805D5C2;
    case 0x805D5CEu: goto L_805D5CE;
    case 0x805D5D8u: goto L_805D5D8;
    case 0x805D5E6u: goto L_805D5E6;
    default: goto bad;
    }
L_805D584: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; r7 = 0xA0u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r3 + r6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r6 = rd8(r2 + 12);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805D5F4u; goto out; }
L_805D5BA: cyc -= 2; CMP(r4, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x805D624u; goto out; }
L_805D5BE: cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x805D624u; goto out; }
L_805D5C2: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) { pc = 0x805D624u; goto out; }
L_805D5CE: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fz) { pc = 0x805D624u; goto out; }
L_805D5D8: cyc -= 2; ADDS(r0, r6, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r14 = 0x80A25E6u;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x805D5E7u; pc = t & ~1u; goto out; }
L_805D5E6: cyc -= 2; { pc = 0x805D624u; goto out; }
    pc = 0x805D5E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4498(void)
{
    REGS();
    switch (pc) {
    case 0x805D5F4u: goto L_805D5F4;
    case 0x805D60Au: goto L_805D60A;
    case 0x805D624u: goto L_805D624;
    default: goto bad;
    }
L_805D5F4: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D624;
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A160Au;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x805D60Bu; pc = t & ~1u; goto out; }
L_805D60A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805D620;
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r0 = 0xFFE8u;
cyc -= 2; w16(r1 + 54, r0);
L_805D620: cyc -= 2; r14 = 0x805D624u;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x805D625u; pc = t & ~1u; goto out; }
L_805D624: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D62Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4499(void)
{
    REGS();
    switch (pc) {
    case 0x805D630u: goto L_805D630;
    case 0x805D644u: goto L_805D644;
    case 0x805D64Au: goto L_805D64A;
    default: goto bad;
    }
L_805D630: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81084E0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000644u;
cyc -= 2; { u32 t = r14 + 2296; r14 = 0x805D645u; pc = t & ~1u; goto out; }
L_805D644: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D64Au;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x805D64Bu; pc = t & ~1u; goto out; }
L_805D64A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D64Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4500(void)
{
    REGS();
    switch (pc) {
    case 0x805D650u: goto L_805D650;
    default: goto bad;
    }
L_805D650: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; w16(r0 + 32, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805D664u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4501(void)
{
    REGS();
    switch (pc) {
    case 0x805D668u: goto L_805D668;
    default: goto bad;
    }
L_805D668: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 20);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D682;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = ldr16(r1 + 32);
cyc -= 2; r2 = 0x12Du;
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc || fz) goto L_805D682;
cyc -= 2; w16(r1 + 32, r2);
L_805D682: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4502(void)
{
    REGS();
    switch (pc) {
    case 0x805D688u: goto L_805D688;
    default: goto bad;
    }
L_805D688: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805D68Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4503(void)
{
    REGS();
    switch (pc) {
    case 0x805D68Cu: goto L_805D68C;
    case 0x805D6A0u: goto L_805D6A0;
    case 0x805D6B2u: goto L_805D6B2;
    case 0x805D6C0u: goto L_805D6C0;
    case 0x805D6D2u: goto L_805D6D2;
    case 0x805D6F2u: goto L_805D6F2;
    case 0x805D708u: goto L_805D708;
    default: goto bad;
    }
L_805D68C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w16(r4 + 32, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D6A2;
cyc -= 2; r14 = 0x805D6A0u;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x805D6A1u; pc = t & ~1u; goto out; }
L_805D6A0: cyc -= 2; goto L_805D708;
L_805D6A2: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; CMP(r1, 0x78u);
cyc -= 2; if (!fz) goto L_805D6B4;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807F6B2u;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x805D6B3u; pc = t & ~1u; goto out; }
L_805D6B2: cyc -= 2; goto L_805D6D2;
L_805D6B4: cyc -= 2; CMP(r1, 0xD2u);
cyc -= 2; if (!fz) goto L_805D6C2;
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807F6C0u;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x805D6C1u; pc = t & ~1u; goto out; }
L_805D6C0: cyc -= 2; goto L_805D6D2;
L_805D6C2: cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_805D6D2;
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807F6D2u;
cyc -= 2; { u32 t = r14 + 3186; r14 = 0x805D6D3u; pc = t & ~1u; goto out; }
L_805D6D2: cyc -= 2; r1 = ldr16(r4 + 32);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x77u);
cyc -= 2; if (fc && !fz) goto L_805D6DE;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; goto L_805D6E4;
L_805D6DE: cyc -= 2; CMP(r0, 0xD1u);
cyc -= 2; if (fc && !fz) goto L_805D6F4;
cyc -= 2; r0 = 0x1Fu; NZ(r0);
L_805D6E4: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D708;
cyc -= 2; r0 = 0x93u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A26F2u;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x805D6F3u; pc = t & ~1u; goto out; }
L_805D6F2: cyc -= 2; goto L_805D708;
L_805D6F4: cyc -= 2; CMP(r0, 0xC7u);
cyc -= 2; if (fc && !fz) goto L_805D708;
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D708;
cyc -= 2; r0 = 0x93u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2708u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x805D709u; pc = t & ~1u; goto out; }
L_805D708: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D70Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4504(void)
{
    REGS();
    switch (pc) {
    case 0x805D70Cu: goto L_805D70C;
    case 0x805D712u: goto L_805D712;
    case 0x805D718u: goto L_805D718;
    default: goto bad;
    }
L_805D70C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D712u;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x805D713u; pc = t & ~1u; goto out; }
L_805D712: cyc -= 2; r0 = 0x813A334u;
cyc -= 2; r14 = 0x807F718u;
cyc -= 2; { u32 t = r14 + 2824; r14 = 0x805D719u; pc = t & ~1u; goto out; }
L_805D718: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4505(void)
{
    REGS();
    switch (pc) {
    case 0x805D720u: goto L_805D720;
    case 0x805D722u: goto L_805D722;
    case 0x805D730u: goto L_805D730;
    default: goto bad;
    }
L_805D720: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_805D722: cyc -= 2; r2 = 0x81084ECu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000730u;
cyc -= 2; { u32 t = r14 + 2060; r14 = 0x805D731u; pc = t & ~1u; goto out; }
L_805D730: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D732u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4506(void)
{
    REGS();
    switch (pc) {
    case 0x805D738u: goto L_805D738;
    case 0x805D742u: goto L_805D742;
    case 0x805D74Au: goto L_805D74A;
    case 0x805D750u: goto L_805D750;
    case 0x805D75Au: goto L_805D75A;
    case 0x805D75Eu: goto L_805D75E;
    case 0x805D764u: goto L_805D764;
    case 0x805D76Eu: goto L_805D76E;
    case 0x805D798u: goto L_805D798;
    case 0x805D7BAu: goto L_805D7BA;
    default: goto bad;
    }
L_805D738: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807B742u;
cyc -= 2; { u32 t = r14 + 3782; r14 = 0x805D743u; pc = t & ~1u; goto out; }
L_805D742: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D74A;
cyc -= 2; r14 = 0x805D74Au;
cyc -= 2; { u32 t = r14 + 2750; r14 = 0x805D74Bu; pc = t & ~1u; goto out; }
L_805D74A: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B750u;
cyc -= 2; { u32 t = r14 + 3768; r14 = 0x805D751u; pc = t & ~1u; goto out; }
L_805D750: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D75E;
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807B75Au;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x805D75Bu; pc = t & ~1u; goto out; }
L_805D75A: cyc -= 2; r14 = 0x805D75Eu;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x805D75Fu; pc = t & ~1u; goto out; }
L_805D75E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805D764: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B76Eu;
cyc -= 2; { u32 t = r14 + 3738; r14 = 0x805D76Fu; pc = t & ~1u; goto out; }
L_805D76E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D7BA;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D788;
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_805D788: cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r5 + 48);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1798u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x805D799u; pc = t & ~1u; goto out; }
L_805D798: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805D7BA;
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; r2 = ldr16(r4 + 56);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; r2 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; w32(r4 + 24, r1);
cyc -= 2; w32(r5 + 48, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r14 = 0x805D7BAu;
cyc -= 2; { u32 t = r14 + 1966; r14 = 0x805D7BBu; pc = t & ~1u; goto out; }
L_805D7BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D7BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4507(void)
{
    REGS();
    switch (pc) {
    case 0x805D7C0u: goto L_805D7C0;
    case 0x805D7CCu: goto L_805D7CC;
    case 0x805D7EEu: goto L_805D7EE;
    default: goto bad;
    }
L_805D7C0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805D7CCu;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x805D7CDu; pc = t & ~1u; goto out; }
L_805D7CC: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D7FC;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D7FC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807B7EEu;
cyc -= 2; { u32 t = r14 + 3838; r14 = 0x805D7EFu; pc = t & ~1u; goto out; }
L_805D7EE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x36u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D7FC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805D7FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D7FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4508(void)
{
    REGS();
    switch (pc) {
    case 0x805D804u: goto L_805D804;
    case 0x805D810u: goto L_805D810;
    case 0x805D81Au: goto L_805D81A;
    case 0x805D824u: goto L_805D824;
    default: goto bad;
    }
L_805D804: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805D810u;
cyc -= 2; { u32 t = r14 + 1880; r14 = 0x805D811u; pc = t & ~1u; goto out; }
L_805D810: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x36u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805D830u; goto out; }
L_805D81A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805D84Au; goto out; }
L_805D824: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r4 + 20);
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; { pc = 0x805D84Au; goto out; }
    pc = 0x805D82Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4509(void)
{
    REGS();
    switch (pc) {
    case 0x805D830u: goto L_805D830;
    case 0x805D846u: goto L_805D846;
    case 0x805D84Au: goto L_805D84A;
    default: goto bad;
    }
L_805D830: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D84A;
cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D846;
cyc -= 2; r14 = 0x805D846u;
cyc -= 2; { u32 t = r14 + 2558; r14 = 0x805D847u; pc = t & ~1u; goto out; }
L_805D846: cyc -= 2; r14 = 0x805D84Au;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x805D84Bu; pc = t & ~1u; goto out; }
L_805D84A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D84Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4510(void)
{
    REGS();
    switch (pc) {
    case 0x805D850u: goto L_805D850;
    case 0x805D870u: goto L_805D870;
    case 0x805D87Au: goto L_805D87A;
    default: goto bad;
    }
L_805D850: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x81084FCu;
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_805D86A;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 14, r1);
L_805D86A: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805D880u; goto out; }
L_805D870: cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r0 = ldr16(r3 + 2);
cyc -= 2; r14 = 0x80A287Au;
cyc -= 2; { u32 t = r14 + 518; r14 = 0x805D87Bu; pc = t & ~1u; goto out; }
L_805D87A: cyc -= 2; { pc = 0x805D884u; goto out; }
    pc = 0x805D87Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4511(void)
{
    REGS();
    switch (pc) {
    case 0x805D880u: goto L_805D880;
    case 0x805D884u: goto L_805D884;
    default: goto bad;
    }
L_805D880: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
L_805D884: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D886u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4512(void)
{
    REGS();
    switch (pc) {
    case 0x805D888u: goto L_805D888;
    case 0x805D890u: goto L_805D890;
    case 0x805D8AAu: goto L_805D8AA;
    case 0x805D8B2u: goto L_805D8B2;
    case 0x805D8B4u: goto L_805D8B4;
    case 0x805D8C8u: goto L_805D8C8;
    case 0x805D8D0u: goto L_805D8D0;
    default: goto bad;
    }
L_805D888: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x805D890u;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x805D891u; pc = t & ~1u; goto out; }
L_805D890: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805D8B2;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D8AAu;
cyc -= 2; { u32 t = r14 + 3082; r14 = 0x805D8ABu; pc = t & ~1u; goto out; }
L_805D8AA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D8B2u;
cyc -= 2; { u32 t = r14 + 1398; r14 = 0x805D8B3u; pc = t & ~1u; goto out; }
L_805D8B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805D8B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r3 = ldr32(r1 + 4);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x805D8C8u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x805D8C9u; pc = t & ~1u; goto out; }
L_805D8C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805D8D0;
cyc -= 2; r14 = 0x805D8D0u;
cyc -= 2; { u32 t = r14 + 2388; r14 = 0x805D8D1u; pc = t & ~1u; goto out; }
L_805D8D0: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D8D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4513(void)
{
    REGS();
    switch (pc) {
    case 0x805D8D4u: goto L_805D8D4;
    case 0x805D8E4u: goto L_805D8E4;
    default: goto bad;
    }
L_805D8D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108510u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008E4u;
cyc -= 2; { u32 t = r14 + 1624; r14 = 0x805D8E5u; pc = t & ~1u; goto out; }
L_805D8E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D8E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4514(void)
{
    REGS();
    switch (pc) {
    case 0x805D8ECu: goto L_805D8EC;
    case 0x805D8FCu: goto L_805D8FC;
    default: goto bad;
    }
L_805D8EC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108518u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008FCu;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x805D8FDu; pc = t & ~1u; goto out; }
L_805D8FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D8FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4515(void)
{
    REGS();
    switch (pc) {
    case 0x805D904u: goto L_805D904;
    case 0x805D90Eu: goto L_805D90E;
    case 0x805D916u: goto L_805D916;
    default: goto bad;
    }
L_805D904: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x7Bu; NZ(r0);
cyc -= 2; r14 = 0x807B90Eu;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x805D90Fu; pc = t & ~1u; goto out; }
L_805D90E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805D916;
cyc -= 2; r14 = 0x805D916u;
cyc -= 2; { u32 t = r14 + 2290; r14 = 0x805D917u; pc = t & ~1u; goto out; }
L_805D916: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x30010A0u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D93Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4516(void)
{
    REGS();
    switch (pc) {
    case 0x805D940u: goto L_805D940;
    case 0x805D982u: goto L_805D982;
    case 0x805D986u: goto L_805D986;
    case 0x805D990u: goto L_805D990;
    case 0x805D9AEu: goto L_805D9AE;
    case 0x805D9CAu: goto L_805D9CA;
    default: goto bad;
    }
L_805D940: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; SUBS(r2, r2, 0x88u);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_805D9CA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r3 + 12, r1);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8077982u;
cyc -= 2; { u32 t = r14 + 2874; r14 = 0x805D983u; pc = t & ~1u; goto out; }
L_805D982: cyc -= 2; r14 = 0x8077986u;
cyc -= 2; { u32 t = r14 + 3054; r14 = 0x805D987u; pc = t & ~1u; goto out; }
L_805D986: cyc -= 2; r0 = 0x64u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1990u;
cyc -= 2; { u32 t = r14 + 2028; r14 = 0x805D991u; pc = t & ~1u; goto out; }
L_805D990: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805D9A2;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x88u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, 0x48u);
cyc -= 2; w16(r2 + 50, r0);
L_805D9A2: cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A19AEu;
cyc -= 2; { u32 t = r14 + 2922; r14 = 0x805D9AFu; pc = t & ~1u; goto out; }
L_805D9AE: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805D9C4;
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_805D9C4: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r14 = 0x80A29CAu;
cyc -= 2; { u32 t = r14 + 182; r14 = 0x805D9CBu; pc = t & ~1u; goto out; }
L_805D9CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805D9CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4517(void)
{
    REGS();
    switch (pc) {
    case 0x805D9D4u: goto L_805D9D4;
    case 0x805D9E6u: goto L_805D9E6;
    case 0x805D9F4u: goto L_805D9F4;
    default: goto bad;
    }
L_805D9D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 20, r0);
cyc -= 2; r3 = 0x36u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805DA00u; goto out; }
L_805D9E6: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r1, r1, 0x48u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn == fv) { pc = 0x805DA1Au; goto out; }
L_805D9F4: cyc -= 2; w16(r2 + 50, r1);
cyc -= 2; { pc = 0x805DA1Au; goto out; }
    pc = 0x805D9F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4518(void)
{
    REGS();
    switch (pc) {
    case 0x805DA00u: goto L_805DA00;
    case 0x805DA02u: goto L_805DA02;
    case 0x805DA1Au: goto L_805DA1A;
    default: goto bad;
    }
L_805DA00: cyc -= 2; r0 = rd8(r1 + 14);
L_805DA02: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805DA1A;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = 0x164Fu;
cyc -= 2; r14 = 0x8055A1Au;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x805DA1Bu; pc = t & ~1u; goto out; }
L_805DA1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DA1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4519(void)
{
    REGS();
    switch (pc) {
    case 0x805DA20u: goto L_805DA20;
    case 0x805DA30u: goto L_805DA30;
    case 0x805DA36u: goto L_805DA36;
    default: goto bad;
    }
L_805DA20: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805DA52u; goto out; }
L_805DA30: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805DA40u; goto out; }
L_805DA36: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { pc = 0x805DA52u; goto out; }
    pc = 0x805DA3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4520(void)
{
    REGS();
    switch (pc) {
    case 0x805DA40u: goto L_805DA40;
    case 0x805DA4Cu: goto L_805DA4C;
    case 0x805DA52u: goto L_805DA52;
    case 0x805DA54u: goto L_805DA54;
    case 0x805DA64u: goto L_805DA64;
    case 0x805DA68u: goto L_805DA68;
    default: goto bad;
    }
L_805DA40: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804FA4Cu;
cyc -= 2; { u32 t = r14 + 580; r14 = 0x805DA4Du; pc = t & ~1u; goto out; }
L_805DA4C: cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; r14 = 0x80A2A52u;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x805DA53u; pc = t & ~1u; goto out; }
L_805DA52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805DA54: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805DA68;
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x807BA64u;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x805DA65u; pc = t & ~1u; goto out; }
L_805DA64: cyc -= 2; r14 = 0x805DA68u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x805DA69u; pc = t & ~1u; goto out; }
L_805DA68: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DA6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4521(void)
{
    REGS();
    switch (pc) {
    case 0x805DA70u: goto L_805DA70;
    case 0x805DA80u: goto L_805DA80;
    default: goto bad;
    }
L_805DA70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810852Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A80u;
cyc -= 2; { u32 t = r14 + 1212; r14 = 0x805DA81u; pc = t & ~1u; goto out; }
L_805DA80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DA82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4522(void)
{
    REGS();
    switch (pc) {
    case 0x805DA88u: goto L_805DA88;
    case 0x805DA94u: goto L_805DA94;
    case 0x805DAB6u: goto L_805DAB6;
    case 0x805DAC8u: goto L_805DAC8;
    case 0x805DAD2u: goto L_805DAD2;
    case 0x805DAE4u: goto L_805DAE4;
    case 0x805DAEAu: goto L_805DAEA;
    default: goto bad;
    }
L_805DA88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x51u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8049A94u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x805DA95u; pc = t & ~1u; goto out; }
L_805DA94: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805DAEA;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, 0x48u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015AB6u;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x805DAB7u; pc = t & ~1u; goto out; }
L_805DAB6: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DAC8;
cyc -= 2; r14 = 0x805DAC8u;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x805DAC9u; pc = t & ~1u; goto out; }
L_805DAC8: cyc -= 2; w32(r6 + 24, r4);
cyc -= 2; w8(r6 + 12, r5);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8077AD2u;
cyc -= 2; { u32 t = r14 + 2538; r14 = 0x805DAD3u; pc = t & ~1u; goto out; }
L_805DAD2: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x80010000u;
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x804FAE4u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x805DAE5u; pc = t & ~1u; goto out; }
L_805DAE4: cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; r14 = 0x80A1AEAu;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x805DAEBu; pc = t & ~1u; goto out; }
L_805DAEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DAECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4523(void)
{
    REGS();
    switch (pc) {
    case 0x805DB00u: goto L_805DB00;
    case 0x805DB16u: goto L_805DB16;
    default: goto bad;
    }
L_805DB00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805DB16;
cyc -= 2; r1 = ldr32(r1 + 24);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r14 = 0x805DB16u;
cyc -= 2; { u32 t = r14 + 1778; r14 = 0x805DB17u; pc = t & ~1u; goto out; }
L_805DB16: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DB18u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4524(void)
{
    REGS();
    switch (pc) {
    case 0x805DB1Cu: goto L_805DB1C;
    case 0x805DB22u: goto L_805DB22;
    case 0x805DB2Au: goto L_805DB2A;
    default: goto bad;
    }
L_805DB1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DB22u;
cyc -= 2; { u32 t = r14 + 1294; r14 = 0x805DB23u; pc = t & ~1u; goto out; }
L_805DB22: cyc -= 2; r0 = 0x813A320u;
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x807FB2Au;
cyc -= 2; { u32 t = r14 + 2002; r14 = 0x805DB2Bu; pc = t & ~1u; goto out; }
L_805DB2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DB2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4525(void)
{
    REGS();
    switch (pc) {
    case 0x805DB30u: goto L_805DB30;
    case 0x805DB40u: goto L_805DB40;
    default: goto bad;
    }
L_805DB30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8108534u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000B40u;
cyc -= 2; { u32 t = r14 + 1020; r14 = 0x805DB41u; pc = t & ~1u; goto out; }
L_805DB40: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DB42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4526(void)
{
    REGS();
    switch (pc) {
    case 0x805DB48u: goto L_805DB48;
    case 0x805DB5Au: goto L_805DB5A;
    case 0x805DB64u: goto L_805DB64;
    case 0x805DB66u: goto L_805DB66;
    case 0x805DB6Eu: goto L_805DB6E;
    case 0x805DB7Au: goto L_805DB7A;
    default: goto bad;
    }
L_805DB48: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = rd8(r5 + 10);
cyc -= 2; r14 = 0x804AB5Au;
cyc -= 2; { u32 t = r14 + 746; r14 = 0x805DB5Bu; pc = t & ~1u; goto out; }
L_805DB5A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_805DB74;
cyc -= 2; r14 = 0x805DB64u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x805DB65u; pc = t & ~1u; goto out; }
L_805DB64: cyc -= 2; goto L_805DB74;
L_805DB66: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; r14 = 0x8049B6Eu;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x805DB6Fu; pc = t & ~1u; goto out; }
L_805DB6E: cyc -= 2; w32(r0 + 80, r5);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
L_805DB74: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805DB66u; goto out; } goto L_805DB66; }
L_805DB7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DB7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4527(void)
{
    REGS();
    switch (pc) {
    case 0x805DB7Cu: goto L_805DB7C;
    default: goto bad;
    }
L_805DB7C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805DB82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4528(void)
{
    REGS();
    switch (pc) {
    case 0x805DB84u: goto L_805DB84;
    case 0x805DB98u: goto L_805DB98;
    case 0x805DBB8u: goto L_805DBB8;
    default: goto bad;
    }
L_805DB84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810857Cu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000B98u;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x805DB99u; pc = t & ~1u; goto out; }
L_805DB98: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_805DBB2;
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DBB8;
L_805DBB2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DBB8u;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x805DBB9u; pc = t & ~1u; goto out; }
L_805DBB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DBBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4529(void)
{
    REGS();
    switch (pc) {
    case 0x805DBC8u: goto L_805DBC8;
    case 0x805DBEEu: goto L_805DBEE;
    case 0x805DBFEu: goto L_805DBFE;
    case 0x805DC06u: goto L_805DC06;
    default: goto bad;
    }
L_805DBC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = rd8(r1 + 5);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x805DBEEu;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x805DBEFu; pc = t & ~1u; goto out; }
L_805DBEE: cyc -= 2; r1 = 0x810853Cu;
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x8051BFEu;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x805DBFFu; pc = t & ~1u; goto out; }
L_805DBFE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DC06u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x805DC07u; pc = t & ~1u; goto out; }
L_805DC06: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DC08u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4530(void)
{
    REGS();
    switch (pc) {
    case 0x805DC14u: goto L_805DC14;
    case 0x805DC42u: goto L_805DC42;
    case 0x805DC54u: goto L_805DC54;
    default: goto bad;
    }
L_805DC14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805DC54;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DC42;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805DC42;
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x805DC42u;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x805DC43u; pc = t & ~1u; goto out; }
L_805DC42: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805DC54;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DC54u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x805DC55u; pc = t & ~1u; goto out; }
L_805DC54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4531(void)
{
    REGS();
    switch (pc) {
    case 0x805DC60u: goto L_805DC60;
    case 0x805DC6Au: goto L_805DC6A;
    case 0x805DC74u: goto L_805DC74;
    default: goto bad;
    }
L_805DC60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2034DF0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x801CC6Au;
cyc -= 2; { u32 t = r14 + 2558; r14 = 0x805DC6Bu; pc = t & ~1u; goto out; }
L_805DC6A: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; r14 = 0x805DC74u;
cyc -= 2; { u32 t = r14 + 1428; r14 = 0x805DC75u; pc = t & ~1u; goto out; }
L_805DC74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DC76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4532(void)
{
    REGS();
    switch (pc) {
    case 0x805DC80u: goto L_805DC80;
    case 0x805DC90u: goto L_805DC90;
    case 0x805DC9Au: goto L_805DC9A;
    case 0x805DCB2u: goto L_805DCB2;
    default: goto bad;
    }
L_805DC80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 12;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x2034DF0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r14 = 0x801CC90u;
cyc -= 2; { u32 t = r14 + 2520; r14 = 0x805DC91u; pc = t & ~1u; goto out; }
L_805DC90: cyc -= 2; r0 = 0x81085B4u;
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x9u; NZ(r2);
cyc -= 2; r14 = 0x801CC9Au;
cyc -= 2; { u32 t = r14 + 2570; r14 = 0x805DC9Bu; pc = t & ~1u; goto out; }
L_805DC9A: cyc -= 2; r1 = r13;
cyc -= 2; { u32 v = r4; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; w8(r1 + 4, r0);
cyc -= 2; r0 = r13;
cyc -= 2; w8(r0 + 5, r4);
cyc -= 2; r1 = 0x810859Cu;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_805DCAC;
cyc -= 2; r1 = 0x8108584u;
L_805DCAC: cyc -= 2; r0 = r13;
cyc -= 2; r14 = 0x805ECB2u;
cyc -= 2; { u32 t = r14 + 578; r14 = 0x805DCB3u; pc = t & ~1u; goto out; }
L_805DCB2: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 14, r0);
cyc -= 2; r13 += 12;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DCBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4533(void)
{
    REGS();
    switch (pc) {
    case 0x805DCD0u: goto L_805DCD0;
    case 0x805DCE4u: goto L_805DCE4;
    case 0x805DCF4u: goto L_805DCF4;
    case 0x805DCFEu: goto L_805DCFE;
    case 0x805DD0Au: goto L_805DD0A;
    case 0x805DD16u: goto L_805DD16;
    case 0x805DD22u: goto L_805DD22;
    case 0x805DD2Cu: goto L_805DD2C;
    case 0x805DD36u: goto L_805DD36;
    case 0x805DD42u: goto L_805DD42;
    case 0x805DD4Cu: goto L_805DD4C;
    default: goto bad;
    }
L_805DCD0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3004030u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r5 = ldr16(r0 + 6);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) goto L_805DCE4;
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (!fz) { pc = 0x805DD70u; goto out; }
L_805DCE4: cyc -= 2; r0 = 0x9Fu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x41u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807ACF4u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x805DCF5u; pc = t & ~1u; goto out; }
L_805DCF4: cyc -= 2; r0 = 0x283u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807ACFEu;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x805DCFFu; pc = t & ~1u; goto out; }
L_805DCFE: cyc -= 2; r0 = 0x27Du;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AD0Au;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x805DD0Bu; pc = t & ~1u; goto out; }
L_805DD0A: cyc -= 2; r0 = 0xA1u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AD16u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x805DD17u; pc = t & ~1u; goto out; }
L_805DD16: cyc -= 2; r0 = 0x27Eu;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AD22u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x805DD23u; pc = t & ~1u; goto out; }
L_805DD22: cyc -= 2; r0 = 0x285u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807AD2Cu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x805DD2Du; pc = t & ~1u; goto out; }
L_805DD2C: cyc -= 2; r0 = 0x27Fu;
cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AD36u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x805DD37u; pc = t & ~1u; goto out; }
L_805DD36: cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D42u;
cyc -= 2; { u32 t = r14 + 4086; r14 = 0x805DD43u; pc = t & ~1u; goto out; }
L_805DD42: cyc -= 2; r0 = 0x282u;
cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D4Cu;
cyc -= 2; { u32 t = r14 + 4076; r14 = 0x805DD4Du; pc = t & ~1u; goto out; }
L_805DD4C: cyc -= 2; { pc = 0x805DDD8u; goto out; }
    pc = 0x805DD4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4534(void)
{
    REGS();
    switch (pc) {
    case 0x805DD70u: goto L_805DD70;
    case 0x805DD80u: goto L_805DD80;
    case 0x805DD8Au: goto L_805DD8A;
    case 0x805DD96u: goto L_805DD96;
    case 0x805DDA2u: goto L_805DDA2;
    case 0x805DDAEu: goto L_805DDAE;
    case 0x805DDB8u: goto L_805DDB8;
    case 0x805DDC2u: goto L_805DDC2;
    case 0x805DDCEu: goto L_805DDCE;
    case 0x805DDD8u: goto L_805DDD8;
    default: goto bad;
    }
L_805DD70: cyc -= 2; r0 = 0x9Bu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x41u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D80u;
cyc -= 2; { u32 t = r14 + 4024; r14 = 0x805DD81u; pc = t & ~1u; goto out; }
L_805DD80: cyc -= 2; r0 = 0x273u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079D8Au;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x805DD8Bu; pc = t & ~1u; goto out; }
L_805DD8A: cyc -= 2; r0 = 0x26Du;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079D96u;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x805DD97u; pc = t & ~1u; goto out; }
L_805DD96: cyc -= 2; r0 = 0x9Du; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079DA2u;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x805DDA3u; pc = t & ~1u; goto out; }
L_805DDA2: cyc -= 2; r0 = 0x26Eu;
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079DAEu;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x805DDAFu; pc = t & ~1u; goto out; }
L_805DDAE: cyc -= 2; r0 = 0x275u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079DB8u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x805DDB9u; pc = t & ~1u; goto out; }
L_805DDB8: cyc -= 2; r0 = 0x26Fu;
cyc -= 2; SUBS(r1, r5, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079DC2u;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x805DDC3u; pc = t & ~1u; goto out; }
L_805DDC2: cyc -= 2; r0 = 0x9Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079DCEu;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x805DDCFu; pc = t & ~1u; goto out; }
L_805DDCE: cyc -= 2; r0 = 0x272u;
cyc -= 2; ADDS(r1, r5, 0x1u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079DD8u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x805DDD9u; pc = t & ~1u; goto out; }
L_805DDD8: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DDE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4535(void)
{
    REGS();
    switch (pc) {
    case 0x805DDFCu: goto L_805DDFC;
    case 0x805DE1Au: goto L_805DE1A;
    default: goto bad;
    }
L_805DDFC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x810894Cu;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_805DE0E;
cyc -= 2; r1 = 0x8108942u;
L_805DE0E: cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805DE1Au;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x805DE1Bu; pc = t & ~1u; goto out; }
L_805DE1A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DE1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4536(void)
{
    REGS();
    switch (pc) {
    case 0x805DE28u: goto L_805DE28;
    default: goto bad;
    }
L_805DE28: cyc -= 2; r3 = 0xFu; NZ(r3);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 17, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805DE36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4537(void)
{
    REGS();
    switch (pc) {
    case 0x805DE38u: goto L_805DE38;
    case 0x805DE4Au: goto L_805DE4A;
    case 0x805DE54u: goto L_805DE54;
    case 0x805DE5Eu: goto L_805DE5E;
    default: goto bad;
    }
L_805DE38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r3 + 16);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DE4A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x805DE8Cu; goto out; }
L_805DE4A: cyc -= 2; r0 = rd8(r3 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805DE54;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x805DE8Cu; goto out; }
L_805DE54: cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc || fz) { pc = 0x805DE68u; goto out; }
L_805DE5E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { pc = 0x805DE6Au; goto out; }
    pc = 0x805DE62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4538(void)
{
    REGS();
    switch (pc) {
    case 0x805DE68u: goto L_805DE68;
    case 0x805DE6Au: goto L_805DE6A;
    case 0x805DE8Cu: goto L_805DE8C;
    default: goto bad;
    }
L_805DE68: cyc -= 2; r2 = rd8(r1 + 1);
L_805DE6A: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DE7C;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fc) goto L_805DE7C;
cyc -= 2; r2 = 0x2u; NZ(r2);
L_805DE7C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = rd8(r3 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc || fz) goto L_805DE8A;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_805DE8A: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805DE8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DE8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4539(void)
{
    REGS();
    switch (pc) {
    case 0x805DE94u: goto L_805DE94;
    default: goto bad;
    }
L_805DE94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r2 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc && !fz) goto L_805DEA2;
cyc -= 2; r0 = rd8(r1 + 1);
L_805DEA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DEA8;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DEA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DEAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4540(void)
{
    REGS();
    switch (pc) {
    case 0x805DEB0u: goto L_805DEB0;
    case 0x805DEB6u: goto L_805DEB6;
    case 0x805DEC0u: goto L_805DEC0;
    default: goto bad;
    }
L_805DEB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DEB6u;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x805DEB7u; pc = t & ~1u; goto out; }
L_805DEB6: cyc -= 2; r2 = 0x3003DC0u;
cyc -= 2; r3 = rd8(r2 + 2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x805DECCu; goto out; }
L_805DEC0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 1, r3);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; { pc = 0x805DED6u; goto out; }
    pc = 0x805DEC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4541(void)
{
    REGS();
    switch (pc) {
    case 0x805DECCu: goto L_805DECC;
    case 0x805DED6u: goto L_805DED6;
    case 0x805DED8u: goto L_805DED8;
    case 0x805DEDEu: goto L_805DEDE;
    case 0x805DEE8u: goto L_805DEE8;
    default: goto bad;
    }
L_805DECC: cyc -= 2; r0 = rd8(r2 + 3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DED6;
cyc -= 2; w8(r2 + 3, r1);
cyc -= 2; w8(r2 + 1, r1);
L_805DED6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805DED8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r2 = rd8(r1 + 2);
L_805DEDE: cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc) goto L_805DEE8;
cyc -= 2; r2 = rd8(r1 + 1);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc) { pc = 0x805DEF0u; goto out; }
L_805DEE8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x805DEF4u; goto out; }
    pc = 0x805DEECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4542(void)
{
    REGS();
    switch (pc) {
    case 0x805DEF0u: goto L_805DEF0;
    case 0x805DEF4u: goto L_805DEF4;
    default: goto bad;
    }
L_805DEF0: cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_805DEF4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DEF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4543(void)
{
    REGS();
    switch (pc) {
    case 0x805DEF8u: goto L_805DEF8;
    default: goto bad;
    }
L_805DEF8: cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805DF00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4544(void)
{
    REGS();
    switch (pc) {
    case 0x805DF04u: goto L_805DF04;
    case 0x805DF1Au: goto L_805DF1A;
    default: goto bad;
    }
L_805DF04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x805CF1Au;
cyc -= 2; { u32 t = r14 + 4030; r14 = 0x805DF1Bu; pc = t & ~1u; goto out; }
L_805DF1A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DF22;
cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; w32(r0 + 4, r4);
L_805DF22: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DF24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4545(void)
{
    REGS();
    switch (pc) {
    case 0x805DF28u: goto L_805DF28;
    case 0x805DF32u: goto L_805DF32;
    case 0x805DF44u: goto L_805DF44;
    default: goto bad;
    }
L_805DF28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8077F32u;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x805DF33u; pc = t & ~1u; goto out; }
L_805DF32: cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x805CF44u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x805DF45u; pc = t & ~1u; goto out; }
L_805DF44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DF4C;
cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; w32(r0 + 4, r4);
L_805DF4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DF4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4546(void)
{
    REGS();
    switch (pc) {
    case 0x805DF54u: goto L_805DF54;
    case 0x805DF5Eu: goto L_805DF5E;
    case 0x805DF64u: goto L_805DF64;
    default: goto bad;
    }
L_805DF54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8077F5Eu;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x805DF5Fu; pc = t & ~1u; goto out; }
L_805DF5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DF64u;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x805DF65u; pc = t & ~1u; goto out; }
L_805DF64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DF66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4547(void)
{
    REGS();
    switch (pc) {
    case 0x805DF68u: goto L_805DF68;
    case 0x805DF84u: goto L_805DF84;
    case 0x805DF92u: goto L_805DF92;
    default: goto bad;
    }
L_805DF68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805DF7E;
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v << 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
L_805DF7E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x805CF84u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x805DF85u; pc = t & ~1u; goto out; }
L_805DF84: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DF8C;
cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; w32(r0 + 4, r4);
L_805DF8C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805DF92u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x805DF93u; pc = t & ~1u; goto out; }
L_805DF92: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DF94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4548(void)
{
    REGS();
    switch (pc) {
    case 0x805DF98u: goto L_805DF98;
    default: goto bad;
    }
L_805DF98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x3003DC0u;
cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_805DFA6;
cyc -= 2; w16(r2 + 8, r1);
L_805DFA6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DFA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4549(void)
{
    REGS();
    switch (pc) {
    case 0x805DFACu: goto L_805DFAC;
    case 0x805DFC4u: goto L_805DFC4;
    default: goto bad;
    }
L_805DFAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805DFC4;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805DFC4;
cyc -= 2; r14 = 0x805CFC4u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x805DFC5u; pc = t & ~1u; goto out; }
L_805DFC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805DFC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4550(void)
{
    REGS();
    switch (pc) {
    case 0x805DFCCu: goto L_805DFCC;
    default: goto bad;
    }
L_805DFCC: cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; SUBS(r0, r0, 0x16u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805DFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4551(void)
{
    REGS();
    switch (pc) {
    case 0x805DFECu: goto L_805DFEC;
    default: goto bad;
    }
L_805DFEC: cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4552(void)
{
    REGS();
    switch (pc) {
    case 0x805E00Cu: goto L_805E00C;
    case 0x805E020u: goto L_805E020;
    default: goto bad;
    }
L_805E00C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = rd8(r0 + 17);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 17, r1);
cyc -= 2; r14 = 0x805D020u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x805E021u; pc = t & ~1u; goto out; }
L_805E020: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E022u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4553(void)
{
    REGS();
    switch (pc) {
    case 0x805E024u: goto L_805E024;
    default: goto bad;
    }
L_805E024: cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E02Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4554(void)
{
    REGS();
    switch (pc) {
    case 0x805E030u: goto L_805E030;
    default: goto bad;
    }
L_805E030: cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E038u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4555(void)
{
    REGS();
    switch (pc) {
    case 0x805E03Cu: goto L_805E03C;
    default: goto bad;
    }
L_805E03C: cyc -= 2; r1 = 0x3003DC0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4557(void)
{
    REGS();
    switch (pc) {
    case 0x805E080u: goto L_805E080;
    case 0x805E08Au: goto L_805E08A;
    case 0x805E08Eu: goto L_805E08E;
    default: goto bad;
    }
L_805E080: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3005F40u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x800008Au;
cyc -= 2; { u32 t = r14 + 3762; r14 = 0x805E08Bu; pc = t & ~1u; goto out; }
L_805E08A: cyc -= 2; r14 = 0x805E08Eu;
cyc -= 2; { u32 t = r14 + 582; r14 = 0x805E08Fu; pc = t & ~1u; goto out; }
L_805E08E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E090u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4558(void)
{
    REGS();
    switch (pc) {
    case 0x805E094u: goto L_805E094;
    case 0x805E09Au: goto L_805E09A;
    case 0x805E0A2u: goto L_805E0A2;
    case 0x805E0ACu: goto L_805E0AC;
    case 0x805E0B6u: goto L_805E0B6;
    case 0x805E0BAu: goto L_805E0BA;
    default: goto bad;
    }
L_805E094: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805E09Au;
cyc -= 2; { u32 t = r14 + 650; r14 = 0x805E09Bu; pc = t & ~1u; goto out; }
L_805E09A: cyc -= 2; r0 = 0x3003DC0u;
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x801D0A2u;
cyc -= 2; { u32 t = r14 + 1478; r14 = 0x805E0A3u; pc = t & ~1u; goto out; }
L_805E0A2: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0xAAu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x801D0ACu;
cyc -= 2; { u32 t = r14 + 1468; r14 = 0x805E0ADu; pc = t & ~1u; goto out; }
L_805E0AC: cyc -= 2; r0 = 0x2033290u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D0B6u;
cyc -= 2; { u32 t = r14 + 1458; r14 = 0x805E0B7u; pc = t & ~1u; goto out; }
L_805E0B6: cyc -= 2; r14 = 0x805E0BAu;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x805E0BBu; pc = t & ~1u; goto out; }
L_805E0BA: cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x20354B4u;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3000000u;
cyc -= 2; r2 = 0x427u;
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r3 = 0x426u;
cyc -= 2; ADDS(r0, r1, r3);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x42Eu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E0DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4559(void)
{
    REGS();
    switch (pc) {
    case 0x805E100u: goto L_805E100;
    case 0x805E10Eu: goto L_805E10E;
    case 0x805E116u: goto L_805E116;
    case 0x805E11Cu: goto L_805E11C;
    default: goto bad;
    }
L_805E100: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (fc && !fz) { pc = 0x805E12Eu; goto out; }
L_805E10E: cyc -= 2; r4 = 0x30015A0u;
cyc -= 2; r0 = 0x99u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r1, r4, r0);
L_805E116: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805E128u; goto out; }
L_805E11C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { pc = 0x805E1B8u; goto out; }
    pc = 0x805E120u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4560(void)
{
    REGS();
    switch (pc) {
    case 0x805E128u: goto L_805E128;
    case 0x805E12Eu: goto L_805E12E;
    case 0x805E130u: goto L_805E130;
    case 0x805E136u: goto L_805E136;
    case 0x805E140u: goto L_805E140;
    case 0x805E148u: goto L_805E148;
    case 0x805E14Eu: goto L_805E14E;
    default: goto bad;
    }
L_805E128: cyc -= 2; ADDS(r4, r4, 0x88u);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (!fc) { pc = 0x805E116u; goto out; }
L_805E12E: cyc -= 2; r4 = 0x3001160u;
L_805E130: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x805E15Cu; goto out; }
L_805E136: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805E15Cu; goto out; }
L_805E140: cyc -= 2; r0 = 0x3003DD0u;
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) { pc = 0x805E15Cu; goto out; }
L_805E148: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E14Eu;
cyc -= 2; { u32 t = r14 + 426; r14 = 0x805E14Fu; pc = t & ~1u; goto out; }
L_805E14E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { pc = 0x805E1B8u; goto out; }
    pc = 0x805E152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4561(void)
{
    REGS();
    switch (pc) {
    case 0x805E15Cu: goto L_805E15C;
    case 0x805E164u: goto L_805E164;
    case 0x805E172u: goto L_805E172;
    case 0x805E180u: goto L_805E180;
    case 0x805E1A0u: goto L_805E1A0;
    case 0x805E1A6u: goto L_805E1A6;
    case 0x805E1A8u: goto L_805E1A8;
    case 0x805E1B0u: goto L_805E1B0;
    case 0x805E1B6u: goto L_805E1B6;
    case 0x805E1B8u: goto L_805E1B8;
    default: goto bad;
    }
L_805E15C: cyc -= 2; ADDS(r4, r4, 0x88u);
cyc -= 2; r0 = 0x3003BE0u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc) { pc = 0x805E130u; goto out; }
L_805E164: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r12 = r0;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r2 = 0x3003D70u;
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r8_ = r0;
L_805E172: cyc -= 2; r4 = ldr32(r2 + 4);
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; CMP(r4, r2);
cyc -= 2; if (fz) goto L_805E1A0;
cyc -= 2; r7 = 0x1Cu; NZ(r7);
cyc -= 2; r6 = 0x3003DD0u;
L_805E180: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_805E19A;
cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r12, r1);
cyc -= 2; if (fc) goto L_805E19A;
cyc -= 2; r0 = ldr32(r6 + 8);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_805E19A;
cyc -= 2; r12 = r1;
cyc -= 2; ADDS(r5, r4, 0x0u);
L_805E19A: cyc -= 2; r4 = ldr32(r4 + 4);
cyc -= 2; CMP(r4, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E180u; goto out; } goto L_805E180; }
L_805E1A0: cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; CMP(r2, r8_);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E172u; goto out; } goto L_805E172; }
L_805E1A6: cyc -= 2; CMP(r5, 0x0u);
L_805E1A8: cyc -= 2; if (fz) goto L_805E1B6;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E1B0u;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x805E1B1u; pc = t & ~1u; goto out; }
L_805E1B0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E1B6u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x805E1B7u; pc = t & ~1u; goto out; }
L_805E1B6: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805E1B8: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E1BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4562(void)
{
    REGS();
    switch (pc) {
    case 0x805E1CCu: goto L_805E1CC;
    case 0x805E1D6u: goto L_805E1D6;
    case 0x805E1DCu: goto L_805E1DC;
    case 0x805E1E2u: goto L_805E1E2;
    default: goto bad;
    }
L_805E1CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x30011E8u;
cyc -= 2; r0 = 0xEEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r2, r1, r0);
L_805E1D6: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805E1ECu; goto out; }
L_805E1DC: cyc -= 2; ADDS(r1, r1, 0x88u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E1D6u; goto out; } goto L_805E1D6; }
L_805E1E2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x805E1EEu; goto out; }
    pc = 0x805E1E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4563(void)
{
    REGS();
    switch (pc) {
    case 0x805E1ECu: goto L_805E1EC;
    case 0x805E1EEu: goto L_805E1EE;
    case 0x805E1F0u: goto L_805E1F0;
    case 0x805E1FEu: goto L_805E1FE;
    default: goto bad;
    }
L_805E1EC: cyc -= 2; ADDS(r0, r1, 0x0u);
L_805E1EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805E1F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x805E101u;
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) goto L_805E1FA;
cyc -= 2; r1 = 0x805E35Du;
L_805E1FA: cyc -= 2; r14 = 0x80001FEu;
cyc -= 2; { u32 t = r14 + 3390; r14 = 0x805E1FFu; pc = t & ~1u; goto out; }
L_805E1FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4564(void)
{
    REGS();
    switch (pc) {
    case 0x805E208u: goto L_805E208;
    case 0x805E212u: goto L_805E212;
    case 0x805E218u: goto L_805E218;
    default: goto bad;
    }
L_805E208: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003DD0u;
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; r14 = 0x805E212u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x805E213u; pc = t & ~1u; goto out; }
L_805E212: cyc -= 2; r0 = 0x3005F24u;
cyc -= 2; r14 = 0x8000218u;
cyc -= 2; { u32 t = r14 + 3362; r14 = 0x805E219u; pc = t & ~1u; goto out; }
L_805E218: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E21Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4565(void)
{
    REGS();
    switch (pc) {
    case 0x805E224u: goto L_805E224;
    case 0x805E238u: goto L_805E238;
    default: goto bad;
    }
L_805E224: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 8);
cyc -= 2; r2 = 0x805E245u;
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) goto L_805E232;
cyc -= 2; r2 = 0x805E389u;
L_805E232: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x8000238u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x805E239u; pc = t & ~1u; goto out; }
L_805E238: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4566(void)
{
    REGS();
    switch (pc) {
    case 0x805E244u: goto L_805E244;
    case 0x805E254u: goto L_805E254;
    case 0x805E25Au: goto L_805E25A;
    case 0x805E260u: goto L_805E260;
    case 0x805E266u: goto L_805E266;
    case 0x805E26Cu: goto L_805E26C;
    case 0x805E272u: goto L_805E272;
    case 0x805E278u: goto L_805E278;
    case 0x805E27Eu: goto L_805E27E;
    case 0x805E284u: goto L_805E284;
    case 0x805E28Au: goto L_805E28A;
    case 0x805E290u: goto L_805E290;
    case 0x805E2A0u: goto L_805E2A0;
    case 0x805E2CAu: goto L_805E2CA;
    default: goto bad;
    }
L_805E244: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E2D2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD254u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x805E255u; pc = t & ~1u; goto out; }
L_805E254: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D25Au;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x805E25Bu; pc = t & ~1u; goto out; }
L_805E25A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F260u;
cyc -= 2; { u32 t = r14 + 1636; r14 = 0x805E261u; pc = t & ~1u; goto out; }
L_805E260: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078266u;
cyc -= 2; { u32 t = r14 + 166; r14 = 0x805E267u; pc = t & ~1u; goto out; }
L_805E266: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807826Cu;
cyc -= 2; { u32 t = r14 + 276; r14 = 0x805E26Du; pc = t & ~1u; goto out; }
L_805E26C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E272u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x805E273u; pc = t & ~1u; goto out; }
L_805E272: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8017278u;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x805E279u; pc = t & ~1u; goto out; }
L_805E278: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E27Eu;
cyc -= 2; { u32 t = r14 + 310; r14 = 0x805E27Fu; pc = t & ~1u; goto out; }
L_805E27E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D284u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x805E285u; pc = t & ~1u; goto out; }
L_805E284: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F28Au;
cyc -= 2; { u32 t = r14 + 930; r14 = 0x805E28Bu; pc = t & ~1u; goto out; }
L_805E28A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r14 = 0x801D290u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x805E291u; pc = t & ~1u; goto out; }
L_805E290: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w32(r4 + 100, r5);
cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_805E2A0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x804A2A0u;
cyc -= 2; { u32 t = r14 + 1176; r14 = 0x805E2A1u; pc = t & ~1u; goto out; }
L_805E2A0: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Cu);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E2CAu;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x805E2CBu; pc = t & ~1u; goto out; }
L_805E2CA: cyc -= 2; w32(r4 + 4, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w32(r4 + 0, r0);
L_805E2D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E2D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4568(void)
{
    REGS();
    switch (pc) {
    case 0x805E2F8u: goto L_805E2F8;
    default: goto bad;
    }
L_805E2F8: cyc -= 2; r13 -= 4;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; r2 = r13;
cyc -= 2; w32(r1 + 0, r2);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r0 = 0x85000022u;
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r1 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r13 += 4;
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E318u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4569(void)
{
    REGS();
    switch (pc) {
    case 0x805E324u: goto L_805E324;
    case 0x805E32Eu: goto L_805E32E;
    case 0x805E338u: goto L_805E338;
    case 0x805E33Eu: goto L_805E33E;
    case 0x805E344u: goto L_805E344;
    case 0x805E34Cu: goto L_805E34C;
    case 0x805E350u: goto L_805E350;
    default: goto bad;
    }
L_805E324: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3003D70u;
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E350;
L_805E32E: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz) goto L_805E344;
L_805E338: cyc -= 2; r4 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x805D33Eu;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x805E33Fu; pc = t & ~1u; goto out; }
L_805E33E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E338u; goto out; } goto L_805E338; }
L_805E344: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; r0 = 0x3003DB8u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E32Eu; goto out; } goto L_805E32E; }
L_805E34C: cyc -= 2; r14 = 0x805D350u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x805E351u; pc = t & ~1u; goto out; }
L_805E350: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E352u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4570(void)
{
    REGS();
    switch (pc) {
    case 0x805E35Cu: goto L_805E35C;
    case 0x805E36Au: goto L_805E36A;
    case 0x805E36Cu: goto L_805E36C;
    case 0x805E372u: goto L_805E372;
    default: goto bad;
    }
L_805E35C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2033290u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) { pc = 0x805E382u; goto out; }
L_805E36A: cyc -= 2; ADDS(r2, r0, 0x0u);
L_805E36C: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805E37Cu; goto out; }
L_805E372: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { pc = 0x805E384u; goto out; }
    pc = 0x805E376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4571(void)
{
    REGS();
    switch (pc) {
    case 0x805E37Cu: goto L_805E37C;
    case 0x805E382u: goto L_805E382;
    case 0x805E384u: goto L_805E384;
    default: goto bad;
    }
L_805E37C: cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc) { pc = 0x805E36Cu; goto out; }
L_805E382: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E384: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4572(void)
{
    REGS();
    switch (pc) {
    case 0x805E388u: goto L_805E388;
    case 0x805E398u: goto L_805E398;
    case 0x805E39Eu: goto L_805E39E;
    case 0x805E3A6u: goto L_805E3A6;
    default: goto bad;
    }
L_805E388: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E3AE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E398u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x805E399u; pc = t & ~1u; goto out; }
L_805E398: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E39Eu;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x805E39Fu; pc = t & ~1u; goto out; }
L_805E39E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r14 = 0x801D3A6u;
cyc -= 2; { u32 t = r14 + 706; r14 = 0x805E3A7u; pc = t & ~1u; goto out; }
L_805E3A6: cyc -= 2; r1 = 0x20354B4u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_805E3AE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E3B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4573(void)
{
    REGS();
    switch (pc) {
    case 0x805E3B4u: goto L_805E3B4;
    default: goto bad;
    }
L_805E3B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2033A90u;
cyc -= 2; r1 = 0x888u;
cyc -= 2; ADDS(r3, r2, r1);
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_805E3D2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r3 + 0, r0);
cyc -= 2; r3 = 0x88Cu;
cyc -= 2; ADDS(r1, r2, r3);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x4u);
cyc -= 2; ADDS(r1, r2, r3);
cyc -= 2; w32(r1 + 0, r0);
L_805E3D2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E3D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4574(void)
{
    REGS();
    switch (pc) {
    case 0x805E3E0u: goto L_805E3E0;
    case 0x805E3ECu: goto L_805E3EC;
    case 0x805E3F0u: goto L_805E3F0;
    default: goto bad;
    }
L_805E3E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003D70u;
cyc -= 2; r1 = 0x20369F0u;
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x801D3ECu;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x805E3EDu; pc = t & ~1u; goto out; }
L_805E3EC: cyc -= 2; r14 = 0x805E3F0u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x805E3F1u; pc = t & ~1u; goto out; }
L_805E3F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E3F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4575(void)
{
    REGS();
    switch (pc) {
    case 0x805E3FCu: goto L_805E3FC;
    case 0x805E408u: goto L_805E408;
    default: goto bad;
    }
L_805E3FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x20369F0u;
cyc -= 2; r1 = 0x3003D70u;
cyc -= 2; r2 = 0x48u; NZ(r2);
cyc -= 2; r14 = 0x801D408u;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x805E409u; pc = t & ~1u; goto out; }
L_805E408: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E40Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4576(void)
{
    REGS();
    switch (pc) {
    case 0x805E414u: goto L_805E414;
    case 0x805E420u: goto L_805E420;
    case 0x805E42Au: goto L_805E42A;
    default: goto bad;
    }
L_805E414: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003D70u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x48u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_805E42A;
L_805E420: cyc -= 2; w32(r0 + 0, r0);
cyc -= 2; w32(r0 + 4, r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E420u; goto out; } goto L_805E420; }
L_805E42A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E42Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4577(void)
{
    REGS();
    switch (pc) {
    case 0x805E430u: goto L_805E430;
    case 0x805E440u: goto L_805E440;
    case 0x805E44Eu: goto L_805E44E;
    case 0x805E46Au: goto L_805E46A;
    case 0x805E470u: goto L_805E470;
    default: goto bad;
    }
L_805E430: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r3 = 0x3003D70u;
cyc -= 2; r7 = 0x10u; NZ(r7);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r8_ = r0;
L_805E440: cyc -= 2; r2 = ldr32(r3 + 4);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz) goto L_805E46A;
cyc -= 2; r6 = 0xFDu; NZ(r6);
cyc -= 2; r5 = 0x20u; NZ(r5);
L_805E44E: cyc -= 2; r0 = rd8(r2 + 16);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 16, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805E464;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 |= r7; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
L_805E464: cyc -= 2; r2 = ldr32(r2 + 4);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E44Eu; goto out; } goto L_805E44E; }
L_805E46A: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; CMP(r3, r8_);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E440u; goto out; } goto L_805E440; }
L_805E470: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E476u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4578(void)
{
    REGS();
    switch (pc) {
    case 0x805E47Cu: goto L_805E47C;
    case 0x805E480u: goto L_805E480;
    case 0x805E48Au: goto L_805E48A;
    case 0x805E49Cu: goto L_805E49C;
    case 0x805E4A2u: goto L_805E4A2;
    case 0x805E4AAu: goto L_805E4AA;
    default: goto bad;
    }
L_805E47C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3003D70u;
L_805E480: cyc -= 2; r2 = ldr32(r5 + 4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; CMP(r2, r5);
cyc -= 2; if (fz) goto L_805E4A2;
L_805E48A: cyc -= 2; r4 = ldr32(r2 + 4);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E49C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805D49Cu;
cyc -= 2; { u32 t = r14 + 3464; r14 = 0x805E49Du; pc = t & ~1u; goto out; }
L_805E49C: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; CMP(r2, r5);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E48Au; goto out; } goto L_805E48A; }
L_805E4A2: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; r0 = 0x3003DB8u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E480u; goto out; } goto L_805E480; }
L_805E4AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E4ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4579(void)
{
    REGS();
    switch (pc) {
    case 0x805E4B4u: goto L_805E4B4;
    case 0x805E4CEu: goto L_805E4CE;
    default: goto bad;
    }
L_805E4B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x3003D70u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; w32(r0 + 4, r2);
cyc -= 2; w32(r1 + 0, r2);
cyc -= 2; r0 = rd8(r2 + 8);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) { pc = 0x805E4ECu; goto out; }
L_805E4CE: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x29u);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = 0x3003DBCu;
cyc -= 2; { pc = 0x805E4EEu; goto out; }
    pc = 0x805E4E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4580(void)
{
    REGS();
    switch (pc) {
    case 0x805E4ECu: goto L_805E4EC;
    case 0x805E4EEu: goto L_805E4EE;
    case 0x805E4FAu: goto L_805E4FA;
    default: goto bad;
    }
L_805E4EC: cyc -= 2; r1 = 0x20354B4u;
L_805E4EE: cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805D4FAu;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x805E4FBu; pc = t & ~1u; goto out; }
L_805E4FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4581(void)
{
    REGS();
    switch (pc) {
    case 0x805E500u: goto L_805E500;
    case 0x805E50Au: goto L_805E50A;
    default: goto bad;
    }
L_805E500: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x805E50Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x805E50Bu; pc = t & ~1u; goto out; }
L_805E50A: cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; r0 = 0x3003D70u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; w32(r5 + 0, r4);
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; w32(r5 + 4, r0);
cyc -= 2; w32(r0 + 0, r5);
cyc -= 2; w32(r4 + 4, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E51Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4582(void)
{
    REGS();
    switch (pc) {
    case 0x805E520u: goto L_805E520;
    default: goto bad;
    }
L_805E520: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x3003DD0u;
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_805E530;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w32(r1 + 8, r0);
L_805E530: cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E53Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4583(void)
{
    REGS();
    switch (pc) {
    case 0x805E544u: goto L_805E544;
    case 0x805E54Eu: goto L_805E54E;
    case 0x805E554u: goto L_805E554;
    case 0x805E556u: goto L_805E556;
    case 0x805E55Au: goto L_805E55A;
    case 0x805E56Au: goto L_805E56A;
    default: goto bad;
    }
L_805E544: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r4 = 0x3003D70u;
cyc -= 2; ADDS(r7, r4, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x48u);
L_805E54E: cyc -= 2; r3 = ldr32(r4 + 4);
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (fz) { pc = 0x805E57Eu; goto out; }
L_805E554: cyc -= 2; r5 = 0xFFFFu;
L_805E556: cyc -= 2; CMP(r3, r6);
cyc -= 2; if (fz) { pc = 0x805E578u; goto out; }
L_805E55A: cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r2 = ldr16(r6 + 8);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x805E578u; goto out; }
L_805E56A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x805E586u; goto out; }
    pc = 0x805E56Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4584(void)
{
    REGS();
    switch (pc) {
    case 0x805E578u: goto L_805E578;
    case 0x805E57Eu: goto L_805E57E;
    case 0x805E584u: goto L_805E584;
    case 0x805E586u: goto L_805E586;
    case 0x805E588u: goto L_805E588;
    case 0x805E598u: goto L_805E598;
    case 0x805E5AAu: goto L_805E5AA;
    default: goto bad;
    }
L_805E578: cyc -= 2; r3 = ldr32(r3 + 4);
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (!fz) { pc = 0x805E556u; goto out; }
L_805E57E: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r4, r7);
cyc -= 2; if (!fc) { pc = 0x805E54Eu; goto out; }
L_805E584: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E586: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805E588: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r0 = 0x3003D70u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_805E5AA;
L_805E598: cyc -= 2; r4 = rd8(r0 + 8);
cyc -= 2; CMP(r3, r4);
cyc -= 2; if (!fz) goto L_805E5A4;
cyc -= 2; r4 = rd8(r0 + 9);
cyc -= 2; CMP(r1, r4);
cyc -= 2; if (fz) goto L_805E5AC;
L_805E5A4: cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E598u; goto out; } goto L_805E598; }
L_805E5AA: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E5AC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4585(void)
{
    REGS();
    switch (pc) {
    case 0x805E5B4u: goto L_805E5B4;
    case 0x805E5C6u: goto L_805E5C6;
    case 0x805E5E4u: goto L_805E5E4;
    default: goto bad;
    }
L_805E5B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = ldr32(r13 + 16);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r0 = 0x3003D70u;
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_805E5E4;
L_805E5C6: cyc -= 2; r6 = rd8(r0 + 8);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (!fz) goto L_805E5DE;
cyc -= 2; r6 = rd8(r0 + 9);
cyc -= 2; CMP(r1, r6);
cyc -= 2; if (!fz) goto L_805E5DE;
cyc -= 2; r6 = rd8(r0 + 10);
cyc -= 2; CMP(r3, r6);
cyc -= 2; if (!fz) goto L_805E5DE;
cyc -= 2; r6 = rd8(r0 + 11);
cyc -= 2; CMP(r5, r6);
cyc -= 2; if (fz) goto L_805E5E6;
L_805E5DE: cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E5C6u; goto out; } goto L_805E5C6; }
L_805E5E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E5E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E5E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4586(void)
{
    REGS();
    switch (pc) {
    case 0x805E5ECu: goto L_805E5EC;
    case 0x805E5FCu: goto L_805E5FC;
    case 0x805E600u: goto L_805E600;
    case 0x805E60Au: goto L_805E60A;
    default: goto bad;
    }
L_805E5EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x3003D70u;
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r2 = ldr32(r4 + 4);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fz) { pc = 0x805E61Eu; goto out; }
L_805E5FC: cyc -= 2; r5 = 0xFFFFu;
cyc -= 2; r4 = ldr16(r4 + 8);
L_805E600: cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz) { pc = 0x805E618u; goto out; }
L_805E60A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = 0x805E620u; goto out; }
    pc = 0x805E60Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4587(void)
{
    REGS();
    switch (pc) {
    case 0x805E618u: goto L_805E618;
    case 0x805E61Eu: goto L_805E61E;
    case 0x805E620u: goto L_805E620;
    default: goto bad;
    }
L_805E618: cyc -= 2; r2 = ldr32(r2 + 4);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (!fz) { pc = 0x805E600u; goto out; }
L_805E61E: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E620: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E622u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4588(void)
{
    REGS();
    switch (pc) {
    case 0x805E624u: goto L_805E624;
    case 0x805E62Eu: goto L_805E62E;
    case 0x805E634u: goto L_805E634;
    case 0x805E646u: goto L_805E646;
    case 0x805E64Cu: goto L_805E64C;
    default: goto bad;
    }
L_805E624: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3003D70u;
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x48u);
L_805E62E: cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_805E646;
L_805E634: cyc -= 2; r5 = rd8(r0 + 8);
cyc -= 2; CMP(r3, r5);
cyc -= 2; if (!fz) goto L_805E640;
cyc -= 2; r5 = rd8(r0 + 9);
cyc -= 2; CMP(r1, r5);
cyc -= 2; if (fz) goto L_805E64E;
L_805E640: cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E634u; goto out; } goto L_805E634; }
L_805E646: cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E62Eu; goto out; } goto L_805E62E; }
L_805E64C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E64E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E650u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4589(void)
{
    REGS();
    switch (pc) {
    case 0x805E654u: goto L_805E654;
    case 0x805E658u: goto L_805E658;
    case 0x805E662u: goto L_805E662;
    case 0x805E670u: goto L_805E670;
    case 0x805E676u: goto L_805E676;
    case 0x805E67Eu: goto L_805E67E;
    case 0x805E682u: goto L_805E682;
    default: goto bad;
    }
L_805E654: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3003D70u;
L_805E658: cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; CMP(r1, r5);
cyc -= 2; if (fz) goto L_805E676;
L_805E662: cyc -= 2; r4 = ldr32(r1 + 4);
cyc -= 2; r0 = rd8(r1 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_805E670;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805D670u;
cyc -= 2; { u32 t = r14 + 3028; r14 = 0x805E671u; pc = t & ~1u; goto out; }
L_805E670: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; CMP(r1, r5);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E662u; goto out; } goto L_805E662; }
L_805E676: cyc -= 2; ADDS(r5, r6, 0x0u);
cyc -= 2; r0 = 0x3003DB8u;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x805E658u; goto out; } goto L_805E658; }
L_805E67E: cyc -= 2; r14 = 0x805D682u;
cyc -= 2; { u32 t = r14 + 3154; r14 = 0x805E683u; pc = t & ~1u; goto out; }
L_805E682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4590(void)
{
    REGS();
    switch (pc) {
    case 0x805E68Cu: goto L_805E68C;
    case 0x805E6A2u: goto L_805E6A2;
    case 0x805E6ACu: goto L_805E6AC;
    default: goto bad;
    }
L_805E68C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x3000000u;
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; SUBS(r6, 0u, r6);
cyc -= 2; r7 = 0x4u; NZ(r7);
cyc -= 2; SUBS(r7, 0u, r7);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x8u);
L_805E6A2: cyc -= 2; r0 = 0x426u;
cyc -= 2; ADDS(r1, r4, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805E6DCu; goto out; }
L_805E6AC: cyc -= 2; w8(r1 + 0, r5);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r1 = rd8(r3 + 27);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; r2 = rd8(r3 + 25);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r1 |= r5; NZ(r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x805E6E6u; goto out; }
    pc = 0x805E6D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4591(void)
{
    REGS();
    switch (pc) {
    case 0x805E6DCu: goto L_805E6DC;
    case 0x805E6E4u: goto L_805E6E4;
    case 0x805E6E6u: goto L_805E6E6;
    case 0x805E6E8u: goto L_805E6E8;
    default: goto bad;
    }
L_805E6DC: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x1Fu);
cyc -= 2; if (!fc || fz) { pc = 0x805E6A2u; goto out; }
L_805E6E4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805E6E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805E6E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r3 + 25);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E718;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r3 + 25, r0);
cyc -= 2; r2 = rd8(r3 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 6) & 1; r1 = v << 26; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v >> 27; NZ(r1); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 27, r0);
cyc -= 2; r0 = 0x3000000u;
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x426u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805E718: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E71Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4592(void)
{
    REGS();
    switch (pc) {
    case 0x805E724u: goto L_805E724;
    case 0x805E73Eu: goto L_805E73E;
    default: goto bad;
    }
L_805E724: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805E746;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D73Eu;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x805E73Fu; pc = t & ~1u; goto out; }
L_805E73E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805E746;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_805E768;
L_805E746: cyc -= 2; r1 = 0x3000000u;
cyc -= 2; r0 = 0x427u;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 27);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v >> 27; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; w16(r0 + 2, r6);
cyc -= 2; w16(r0 + 4, r7);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_805E768: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E76Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4593(void)
{
    REGS();
    switch (pc) {
    case 0x805E774u: goto L_805E774;
    default: goto bad;
    }
L_805E774: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3000000u;
cyc -= 2; r4 = 0x427u;
cyc -= 2; ADDS(r6, r5, r4);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r6 + 0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r4 = 0x84u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; ADDS(r5, r5, r4);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; w16(r0 + 2, r2);
cyc -= 2; w16(r0 + 4, r3);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E792u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4594(void)
{
    REGS();
    switch (pc) {
    case 0x805E79Cu: goto L_805E79C;
    default: goto bad;
    }
L_805E79C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x9Cu);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x98u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805E7B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4595(void)
{
    REGS();
    switch (pc) {
    case 0x805E7B8u: goto L_805E7B8;
    case 0x805E7C8u: goto L_805E7C8;
    case 0x805E7D4u: goto L_805E7D4;
    default: goto bad;
    }
L_805E7B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x9Cu);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805E810u; goto out; }
L_805E7C8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x90u);
cyc -= 2; r2 = ldr32(r1 + 12);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805E806u; goto out; }
L_805E7D4: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; { pc = 0x805E7EAu; goto out; }
    pc = 0x805E7D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4596(void)
{
    REGS();
    switch (pc) {
    case 0x805E7DCu: goto L_805E7DC;
    case 0x805E7EAu: goto L_805E7EA;
    case 0x805E7FAu: goto L_805E7FA;
    case 0x805E7FEu: goto L_805E7FE;
    case 0x805E806u: goto L_805E806;
    case 0x805E810u: goto L_805E810;
    case 0x805E848u: goto L_805E848;
    case 0x805E858u: goto L_805E858;
    default: goto bad;
    }
L_805E7DC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_805E7E6;
cyc -= 2; w16(r1 + 8, r3);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; w16(r1 + 10, r0);
L_805E7E6: cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; goto L_805E804;
L_805E7EA: cyc -= 2; r3 = ldr16(r2 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 13) & 1; r0 = v >> 14; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_805E7FA;
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; { if (cyc <= 0) { pc = 0x805E7EAu; goto out; } goto L_805E7EA; }
L_805E7FA: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805E7DCu; goto out; } goto L_805E7DC; }
L_805E7FE: cyc -= 2; w16(r1 + 8, r4);
cyc -= 2; w16(r1 + 10, r4);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_805E804: cyc -= 2; w32(r1 + 12, r2);
L_805E806: cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r1 = ldr16(r1 + 10);
cyc -= 2; goto L_805E852;
L_805E810: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_805E820;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_805E820;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_805E820: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x8Bu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_805E83C;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805E834;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E84E;
cyc -= 2; goto L_805E852;
L_805E834: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) goto L_805E852;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; goto L_805E852;
L_805E83C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x805E848u;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x805E849u; pc = t & ~1u; goto out; }
L_805E848: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x90u);
cyc -= 2; w16(r1 + 0, r0);
L_805E84E: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 0);
L_805E852: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x805E858u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x805E859u; pc = t & ~1u; goto out; }
L_805E858: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x90u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x92u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r2 = 0x8108956u;
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E87Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4597(void)
{
    REGS();
    switch (pc) {
    case 0x805E88Cu: goto L_805E88C;
    default: goto bad;
    }
L_805E88C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = (u32)((s32)v >> 31); NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E8BA;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
L_805E8BA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E8CA;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x41u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
L_805E8CA: cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E8DA;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
L_805E8DA: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E8E4;
cyc -= 2; r1 |= r4; NZ(r1);
L_805E8E4: cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E8EE;
cyc -= 2; r1 |= r5; NZ(r1);
L_805E8EE: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E8FC;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
L_805E8FC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E90A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
L_805E90A: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4598(void)
{
    REGS();
    switch (pc) {
    case 0x805E910u: goto L_805E910;
    case 0x805E934u: goto L_805E934;
    default: goto bad;
    }
L_805E910: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E934;
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805E934;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r14 = 0x801C934u;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x805E935u; pc = t & ~1u; goto out; }
L_805E934: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E936u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4599(void)
{
    REGS();
    switch (pc) {
    case 0x805E93Cu: goto L_805E93C;
    case 0x805E996u: goto L_805E996;
    default: goto bad;
    }
L_805E93C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; w16(r7 + 8, r3);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r1 = rd8(r0 + 7);
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fc || fz) goto L_805E95E;
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_805E95E;
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fc && !fz) goto L_805E95E;
cyc -= 2; r1 = 0x3u; NZ(r1);
L_805E95E: cyc -= 2; r0 = 0x8108968u;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v >> 22; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v >> 22; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r6 = v >> 2; NZ(r6); }
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r3 = ldr16(r7 + 8);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) goto L_805E996;
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fc) { pc = 0x805E9A0u; goto out; }
L_805E996: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; { pc = 0x805E9AAu; goto out; }
    pc = 0x805E99Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4600(void)
{
    REGS();
    switch (pc) {
    case 0x805E9A0u: goto L_805E9A0;
    case 0x805E9AAu: goto L_805E9AA;
    case 0x805E9C0u: goto L_805E9C0;
    default: goto bad;
    }
L_805E9A0: cyc -= 2; ADDS(r0, r2, r4);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805E9AA;
cyc -= 2; r5 = 0x2u; NZ(r5);
L_805E9AA: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fc && !fz) goto L_805E9B6;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fc) goto L_805E9B6;
cyc -= 2; r2 = 0x8108998u;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_805E9B6: cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805E9C0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x805E9C1u; pc = t & ~1u; goto out; }
L_805E9C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805E9C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4601(void)
{
    REGS();
    switch (pc) {
    case 0x805E9C8u: goto L_805E9C8;
    case 0x805E9EEu: goto L_805E9EE;
    default: goto bad;
    }
L_805E9C8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805E9F8;
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fc || fz) goto L_805E9E4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_805EA12;
L_805E9E4: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_805E9EE: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
L_805E9F8: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v << 27; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r1 + 0, r4);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_805EA12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EA14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4602(void)
{
    REGS();
    switch (pc) {
    case 0x805EA14u: goto L_805EA14;
    default: goto bad;
    }
L_805EA14: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805EA36;
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r0 = v << 27; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r2, r2, 0x10u);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w32(r2 + 0, r1);
cyc -= 2; goto L_805EA38;
L_805EA36: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805EA38: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EA3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4603(void)
{
    REGS();
    switch (pc) {
    case 0x805EA3Cu: goto L_805EA3C;
    default: goto bad;
    }
L_805EA3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r1 = v << 27; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r4 = v >> 28; NZ(r4); }
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805EA64;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; goto L_805EA6C;
L_805EA64: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_805EA6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EA70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4604(void)
{
    REGS();
    switch (pc) {
    case 0x805EA70u: goto L_805EA70;
    case 0x805EA74u: goto L_805EA74;
    case 0x805EA7Au: goto L_805EA7A;
    case 0x805EA86u: goto L_805EA86;
    default: goto bad;
    }
L_805EA70: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
L_805EA74: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DA7Au;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x805EA7Bu; pc = t & ~1u; goto out; }
L_805EA7A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; w8(r6 + 1, r5);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; CMP(r5, 0xFu);
cyc -= 2; if (!fc || fz) goto L_805EA86;
cyc -= 2; { pc = 0x805ECB4u; goto out; }
L_805EA86: cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x805EA94u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805EA90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4605(void)
{
    REGS();
    switch (pc) {
    case 0x805EAD4u: goto L_805EAD4;
    case 0x805EADAu: goto L_805EADA;
    case 0x805EAE0u: goto L_805EAE0;
    case 0x805EAE6u: goto L_805EAE6;
    case 0x805EAF2u: goto L_805EAF2;
    case 0x805EAF6u: goto L_805EAF6;
    case 0x805EAFCu: goto L_805EAFC;
    case 0x805EB02u: goto L_805EB02;
    case 0x805EB08u: goto L_805EB08;
    case 0x805EB10u: goto L_805EB10;
    case 0x805EB18u: goto L_805EB18;
    case 0x805EB1Eu: goto L_805EB1E;
    case 0x805EB24u: goto L_805EB24;
    default: goto bad;
    }
L_805EAD4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DADAu;
cyc -= 2; { u32 t = r14 + 3938; r14 = 0x805EADBu; pc = t & ~1u; goto out; }
L_805EADA: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EAE0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DAE6u;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x805EAE7u; pc = t & ~1u; goto out; }
L_805EAE6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; w16(r6 + 2, r4);
cyc -= 2; r5 = 0x6u; NZ(r5);
cyc -= 2; CMP(r4, 0xAu);
cyc -= 2; if (!fc || fz) goto L_805EAF2;
cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EAF2: cyc -= 2; r5 = 0x5u; NZ(r5);
cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EAF6: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DAFCu;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x805EAFDu; pc = t & ~1u; goto out; }
L_805EAFC: cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r5 = 0x7u; NZ(r5);
cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EB02: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DB08u;
cyc -= 2; { u32 t = r14 + 3852; r14 = 0x805EB09u; pc = t & ~1u; goto out; }
L_805EB08: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DB10u;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x805EB11u; pc = t & ~1u; goto out; }
L_805EB10: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; w16(r6 + 2, r4);
cyc -= 2; r5 = 0x8u; NZ(r5);
cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EB18: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DB1Eu;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x805EB1Fu; pc = t & ~1u; goto out; }
L_805EB1E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x15u);
cyc -= 2; if (fc && !fz) { pc = 0x805EBB4u; goto out; }
L_805EB24: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x805EB34u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805EB2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4606(void)
{
    REGS();
    switch (pc) {
    case 0x805EB8Cu: goto L_805EB8C;
    case 0x805EB90u: goto L_805EB90;
    case 0x805EB96u: goto L_805EB96;
    case 0x805EB9Cu: goto L_805EB9C;
    case 0x805EBA0u: goto L_805EBA0;
    case 0x805EBA4u: goto L_805EBA4;
    case 0x805EBA8u: goto L_805EBA8;
    case 0x805EBB4u: goto L_805EBB4;
    case 0x805EBB8u: goto L_805EBB8;
    case 0x805EBBEu: goto L_805EBBE;
    case 0x805EBD0u: goto L_805EBD0;
    case 0x805EBD8u: goto L_805EBD8;
    case 0x805EBDEu: goto L_805EBDE;
    case 0x805EBE8u: goto L_805EBE8;
    case 0x805EBEAu: goto L_805EBEA;
    case 0x805EBFEu: goto L_805EBFE;
    default: goto bad;
    }
L_805EB8C: cyc -= 2; r5 = 0x9u; NZ(r5);
cyc -= 2; goto L_805EBB4;
L_805EB90: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DB96u;
cyc -= 2; { u32 t = r14 + 3710; r14 = 0x805EB97u; pc = t & ~1u; goto out; }
L_805EB96: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0xAu; NZ(r5);
cyc -= 2; goto L_805EBB4;
L_805EB9C: cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; goto L_805EBB4;
L_805EBA0: cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; goto L_805EBB4;
L_805EBA4: cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; goto L_805EBB4;
L_805EBA8: cyc -= 2; r5 = 0xBu; NZ(r5);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r1 ^= r4; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
L_805EBB4: cyc -= 2; w16(r6 + 2, r4);
cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EBB8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DBBEu;
cyc -= 2; { u32 t = r14 + 3670; r14 = 0x805EBBFu; pc = t & ~1u; goto out; }
L_805EBBE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (!fz) goto L_805EBC8;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_805EBD2;
L_805EBC8: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DBD0u;
cyc -= 2; { u32 t = r14 + 3652; r14 = 0x805EBD1u; pc = t & ~1u; goto out; }
L_805EBD0: cyc -= 2; ADDS(r4, r4, r0);
L_805EBD2: cyc -= 2; w16(r6 + 6, r4);
cyc -= 2; r5 = 0xCu; NZ(r5);
cyc -= 2; { pc = 0x805ECBAu; goto out; }
L_805EBD8: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DBDEu;
cyc -= 2; { u32 t = r14 + 3638; r14 = 0x805EBDFu; pc = t & ~1u; goto out; }
L_805EBDE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (!fc || fz) goto L_805EBEA;
cyc -= 2; CMP(r4, 0x5u);
cyc -= 2; if (fz) { pc = 0x805EC04u; goto out; }
L_805EBE8: cyc -= 2; { pc = 0x805EA74u; goto out; }
L_805EBEA: cyc -= 2; r1 = ldr32(r6 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_805EBF2;
cyc -= 2; r1 = 0x8108984u;
L_805EBF2: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DBFEu;
cyc -= 2; { u32 t = r14 + 3530; r14 = 0x805EBFFu; pc = t & ~1u; goto out; }
L_805EBFE: cyc -= 2; { pc = 0x805EA74u; goto out; }
    pc = 0x805EC00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4607(void)
{
    REGS();
    switch (pc) {
    case 0x805EC04u: goto L_805EC04;
    case 0x805EC0Au: goto L_805EC0A;
    case 0x805EC12u: goto L_805EC12;
    case 0x805EC1Cu: goto L_805EC1C;
    case 0x805EC1Eu: goto L_805EC1E;
    case 0x805EC24u: goto L_805EC24;
    case 0x805EC2Cu: goto L_805EC2C;
    case 0x805EC46u: goto L_805EC46;
    case 0x805EC48u: goto L_805EC48;
    case 0x805EC4Eu: goto L_805EC4E;
    case 0x805EC54u: goto L_805EC54;
    case 0x805EC5Au: goto L_805EC5A;
    case 0x805EC60u: goto L_805EC60;
    case 0x805EC64u: goto L_805EC64;
    case 0x805EC6Au: goto L_805EC6A;
    case 0x805EC74u: goto L_805EC74;
    case 0x805EC7Au: goto L_805EC7A;
    case 0x805EC84u: goto L_805EC84;
    case 0x805EC8Au: goto L_805EC8A;
    case 0x805EC94u: goto L_805EC94;
    case 0x805EC9Au: goto L_805EC9A;
    case 0x805ECA4u: goto L_805ECA4;
    case 0x805ECAAu: goto L_805ECAA;
    case 0x805ECB4u: goto L_805ECB4;
    case 0x805ECBAu: goto L_805ECBA;
    case 0x805ECC0u: goto L_805ECC0;
    case 0x805ECDAu: goto L_805ECDA;
    default: goto bad;
    }
L_805EC04: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC0Au;
cyc -= 2; { u32 t = r14 + 3594; r14 = 0x805EC0Bu; pc = t & ~1u; goto out; }
L_805EC0A: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC12u;
cyc -= 2; { u32 t = r14 + 3586; r14 = 0x805EC13u; pc = t & ~1u; goto out; }
L_805EC12: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805DC1Cu;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x805EC1Du; pc = t & ~1u; goto out; }
L_805EC1C: cyc -= 2; { pc = 0x805EA74u; goto out; }
L_805EC1E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC24u;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x805EC25u; pc = t & ~1u; goto out; }
L_805EC24: cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC2Cu;
cyc -= 2; { u32 t = r14 + 3560; r14 = 0x805EC2Du; pc = t & ~1u; goto out; }
L_805EC2C: cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805DC46u;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x805EC47u; pc = t & ~1u; goto out; }
L_805EC46: cyc -= 2; { pc = 0x805EA74u; goto out; }
L_805EC48: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC4Eu;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x805EC4Fu; pc = t & ~1u; goto out; }
L_805EC4E: cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r5 = 0xDu; NZ(r5);
cyc -= 2; goto L_805ECBA;
L_805EC54: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC5Au;
cyc -= 2; { u32 t = r14 + 3514; r14 = 0x805EC5Bu; pc = t & ~1u; goto out; }
L_805EC5A: cyc -= 2; w16(r6 + 2, r0);
cyc -= 2; r5 = 0xEu; NZ(r5);
cyc -= 2; goto L_805ECBA;
L_805EC60: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; goto L_805ECBA;
L_805EC64: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC6Au;
cyc -= 2; { u32 t = r14 + 3498; r14 = 0x805EC6Bu; pc = t & ~1u; goto out; }
L_805EC6A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; goto L_805ECBA;
L_805EC74: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC7Au;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x805EC7Bu; pc = t & ~1u; goto out; }
L_805EC7A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; goto L_805ECBA;
L_805EC84: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC8Au;
cyc -= 2; { u32 t = r14 + 3466; r14 = 0x805EC8Bu; pc = t & ~1u; goto out; }
L_805EC8A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; goto L_805ECBA;
L_805EC94: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DC9Au;
cyc -= 2; { u32 t = r14 + 3450; r14 = 0x805EC9Bu; pc = t & ~1u; goto out; }
L_805EC9A: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; goto L_805ECBA;
L_805ECA4: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DCAAu;
cyc -= 2; { u32 t = r14 + 3434; r14 = 0x805ECABu; pc = t & ~1u; goto out; }
L_805ECAA: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r5 |= r0; NZ(r5);
cyc -= 2; goto L_805ECBA;
L_805ECB4: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r5, r5, r0);
L_805ECBA: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_805ECC0;
cyc -= 2; { pc = 0x805EA74u; goto out; }
L_805ECC0: cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805ECDE;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v >> 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805ECDC;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_805ECDC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805ECDAu;
cyc -= 2; { u32 t = r14 + 1870; r14 = 0x805ECDBu; pc = t & ~1u; goto out; }
L_805ECDA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805ECDC: cyc -= 2; w16(r6 + 4, r5);
L_805ECDE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ECE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4608(void)
{
    REGS();
    switch (pc) {
    case 0x805ECE4u: goto L_805ECE4;
    case 0x805ECF6u: goto L_805ECF6;
    default: goto bad;
    }
L_805ECE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r3, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x805ED3Eu; goto out; }
L_805ECF6: cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x805ED04u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805ED00u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4609(void)
{
    REGS();
    switch (pc) {
    case 0x805ED28u: goto L_805ED28;
    case 0x805ED3Cu: goto L_805ED3C;
    case 0x805ED3Eu: goto L_805ED3E;
    default: goto bad;
    }
L_805ED28: cyc -= 2; CMP(r2, 0x7Fu);
cyc -= 2; if (!fc || fz) goto L_805ED3E;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805ED3E;
cyc -= 2; SUBS(r2, r2, 0x80u);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; goto L_805ED3E;
L_805ED3C: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_805ED3E: cyc -= 2; r1 = 0x810899Cu;
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ED4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4610(void)
{
    REGS();
    switch (pc) {
    case 0x805ED50u: goto L_805ED50;
    case 0x805ED58u: goto L_805ED58;
    case 0x805ED60u: goto L_805ED60;
    case 0x805ED68u: goto L_805ED68;
    default: goto bad;
    }
L_805ED50: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r4 = 0x2036540u;
cyc -= 2; ADDS(r5, r4, 0x0u);
L_805ED58: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v << 31; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805ED78u; goto out; }
L_805ED60: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x801CD68u;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x805ED69u; pc = t & ~1u; goto out; }
L_805ED68: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { pc = 0x805ED84u; goto out; }
    pc = 0x805ED74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4611(void)
{
    REGS();
    switch (pc) {
    case 0x805ED78u: goto L_805ED78;
    case 0x805ED82u: goto L_805ED82;
    case 0x805ED84u: goto L_805ED84;
    default: goto bad;
    }
L_805ED78: cyc -= 2; ADDS(r4, r4, 0xCu);
cyc -= 2; ADDS(r5, r5, 0xCu);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fc || fz) { pc = 0x805ED58u; goto out; }
L_805ED82: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805ED84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805ED86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4612(void)
{
    REGS();
    switch (pc) {
    case 0x805ED88u: goto L_805ED88;
    case 0x805ED90u: goto L_805ED90;
    case 0x805ED94u: goto L_805ED94;
    case 0x805ED9Au: goto L_805ED9A;
    default: goto bad;
    }
L_805ED88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2036540u;
L_805ED90: cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) { pc = 0x805EDA0u; goto out; }
L_805ED94: cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x801CD9Au;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x805ED9Bu; pc = t & ~1u; goto out; }
L_805ED9A: cyc -= 2; { pc = 0x805EDA8u; goto out; }
    pc = 0x805ED9Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4613(void)
{
    REGS();
    switch (pc) {
    case 0x805EDA0u: goto L_805EDA0;
    case 0x805EDA8u: goto L_805EDA8;
    default: goto bad;
    }
L_805EDA0: cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (!fc || fz) { pc = 0x805ED90u; goto out; }
L_805EDA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EDAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4614(void)
{
    REGS();
    switch (pc) {
    case 0x805EDACu: goto L_805EDAC;
    case 0x805EDC2u: goto L_805EDC2;
    case 0x805EDD0u: goto L_805EDD0;
    case 0x805EDD4u: goto L_805EDD4;
    case 0x805EDDAu: goto L_805EDDA;
    case 0x805EDE0u: goto L_805EDE0;
    case 0x805EDE6u: goto L_805EDE6;
    default: goto bad;
    }
L_805EDAC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 56;
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x30u; NZ(r2);
cyc -= 2; r14 = 0x801CDC2u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x805EDC3u; pc = t & ~1u; goto out; }
L_805EDC2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r13 + 52, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r13 + 48, r1);
cyc -= 2; r10 = r1;
cyc -= 2; r8_ = r1;
cyc -= 2; goto L_805EDD4;
L_805EDD0: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x805EEA6u; goto out; }
L_805EDD4: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r9 = r2;
L_805EDDA: cyc -= 2; r0 = r13;
cyc -= 2; r14 = 0x805DDE0u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x805EDE1u; pc = t & ~1u; goto out; }
L_805EDE0: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; CMP(r6, 0xEu);
cyc -= 2; if (fc && !fz) { pc = 0x805EE3Cu; goto out; }
L_805EDE6: cyc -= 2; { u32 v = r6; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x805EDF4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805EDF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4615(void)
{
    REGS();
    switch (pc) {
    case 0x805EE30u: goto L_805EE30;
    case 0x805EE34u: goto L_805EE34;
    case 0x805EE3Cu: goto L_805EE3C;
    case 0x805EE48u: goto L_805EE48;
    case 0x805EE56u: goto L_805EE56;
    case 0x805EE60u: goto L_805EE60;
    case 0x805EE84u: goto L_805EE84;
    case 0x805EE8Au: goto L_805EE8A;
    case 0x805EEA6u: goto L_805EEA6;
    default: goto bad;
    }
L_805EE30: cyc -= 2; ADDS(r5, r5, 0x8u);
cyc -= 2; goto L_805EE84;
L_805EE34: cyc -= 2; r0 = r13;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r8_ = r0;
cyc -= 2; goto L_805EE84;
L_805EE3C: cyc -= 2; r0 = r8_;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805EE66;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805DE48u;
cyc -= 2; { u32 t = r14 + 3740; r14 = 0x805EE49u; pc = t & ~1u; goto out; }
L_805EE48: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_805EE5A;
cyc -= 2; r0 = ldr32(r4 + 64);
cyc -= 2; r14 = 0x805EE56u;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x805EE57u; pc = t & ~1u; goto out; }
L_805EE56: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; ADDS(r5, r5, r0);
L_805EE5A: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x805EE60u;
cyc -= 2; { u32 t = r14 + 968; r14 = 0x805EE61u; pc = t & ~1u; goto out; }
L_805EE60: cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; goto L_805EE72;
L_805EE66: cyc -= 2; { u32 v = r6; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_805EE70;
cyc -= 2; ADDS(r5, r5, 0x10u);
cyc -= 2; goto L_805EE72;
L_805EE70: cyc -= 2; ADDS(r5, r5, 0x8u);
L_805EE72: cyc -= 2; r0 = r13;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_805EE84;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fc || fz) goto L_805EE84;
cyc -= 2; SUBS(r5, r5, 0x1u);
L_805EE84: cyc -= 2; r1 = r9;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805EDDAu; goto out; }
L_805EE8A: cyc -= 2; CMP(r5, r10);
cyc -= 2; if (!fc || fz) goto L_805EE90;
cyc -= 2; r10 = r5;
L_805EE90: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_805EE9C;
cyc -= 2; r2 = ldr32(r13 + 48);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w32(r13 + 48, r2);
cyc -= 2; goto L_805EEA2;
L_805EE9C: cyc -= 2; r0 = ldr32(r13 + 52);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r13 + 52, r0);
L_805EEA2: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805EDD0u; goto out; }
L_805EEA6: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) goto L_805EEAE;
cyc -= 2; r0 = r10;
cyc -= 2; goto L_805EEBC;
L_805EEAE: cyc -= 2; r1 = ldr32(r13 + 52);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r2 = ldr32(r13 + 48);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; r0 |= r1; NZ(r0);
L_805EEBC: cyc -= 2; r13 += 56;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EEC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4616(void)
{
    REGS();
    switch (pc) {
    case 0x805EEC8u: goto L_805EEC8;
    case 0x805EED4u: goto L_805EED4;
    case 0x805EEDAu: goto L_805EEDA;
    case 0x805EEE2u: goto L_805EEE2;
    default: goto bad;
    }
L_805EEC8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r14 = 0x801CED4u;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x805EED5u; pc = t & ~1u; goto out; }
L_805EED4: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fc || fz) { pc = 0x805EEE8u; goto out; }
L_805EEDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805DEE2u;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x805EEE3u; pc = t & ~1u; goto out; }
L_805EEE2: cyc -= 2; { pc = 0x805EEF0u; goto out; }
    pc = 0x805EEE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4617(void)
{
    REGS();
    switch (pc) {
    case 0x805EEE8u: goto L_805EEE8;
    case 0x805EEF0u: goto L_805EEF0;
    default: goto bad;
    }
L_805EEE8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805DEF0u;
cyc -= 2; { u32 t = r14 + 2636; r14 = 0x805EEF1u; pc = t & ~1u; goto out; }
L_805EEF0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805EEF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4618(void)
{
    REGS();
    switch (pc) {
    case 0x805EEF4u: goto L_805EEF4;
    case 0x805EF06u: goto L_805EF06;
    case 0x805EF1Au: goto L_805EF1A;
    case 0x805EF22u: goto L_805EF22;
    case 0x805EF70u: goto L_805EF70;
    case 0x805EF7Eu: goto L_805EF7E;
    case 0x805EFE0u: goto L_805EFE0;
    case 0x805EFEEu: goto L_805EFEE;
    case 0x805F000u: goto L_805F000;
    case 0x805F004u: goto L_805F004;
    case 0x805F012u: goto L_805F012;
    case 0x805F01Eu: goto L_805F01E;
    case 0x805F020u: goto L_805F020;
    case 0x805F026u: goto L_805F026;
    case 0x805F02Eu: goto L_805F02E;
    case 0x805F038u: goto L_805F038;
    case 0x805F03Eu: goto L_805F03E;
    case 0x805F044u: goto L_805F044;
    default: goto bad;
    }
L_805EEF4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 72;
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x805DF06u;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x805EF07u; pc = t & ~1u; goto out; }
L_805EF06: cyc -= 2; r8_ = r0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805EF0E;
cyc -= 2; goto L_805F044;
L_805EF0E: cyc -= 2; r4 = r13 + 48;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x801CF1Au;
cyc -= 2; { u32 t = r14 + 1930; r14 = 0x805EF1Bu; pc = t & ~1u; goto out; }
L_805EF1A: cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x805DF22u;
cyc -= 2; { u32 t = r14 + 4006; r14 = 0x805EF23u; pc = t & ~1u; goto out; }
L_805EF22: cyc -= 2; r3 = r13;
cyc -= 2; r0 = rd8(r4 + 23);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 23);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = r8_;
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 18);
cyc -= 2; w16(r1 + 4, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r1 = rd8(r4 + 19);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r9 = r4;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F026;
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r2 = ldr32(r4 + 4);
cyc -= 2; r14 = 0x805EF70u;
cyc -= 2; { u32 t = r14 + 1072; r14 = 0x805EF71u; pc = t & ~1u; goto out; }
L_805EF70: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; ADDS(r0, r0, 0xE0u);
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; r0 = r13;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x805DF7Eu;
cyc -= 2; { u32 t = r14 + 3630; r14 = 0x805EF7Fu; pc = t & ~1u; goto out; }
L_805EF7E: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; r1 = rd8(r4 + 22);
cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 22) & 1; r1 = v >> 23; NZ(r1); }
cyc -= 2; ADDS(r7, r2, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = r9;
cyc -= 2; r3 = rd8(r2 + 18);
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fn == fv) goto L_805EF9C;
cyc -= 2; ADDS(r1, r3, 0x0u);
L_805EF9C: cyc -= 2; ADDS(r4, r1, 0x7u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r0 = r9;
cyc -= 2; r1 = rd8(r0 + 19);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r4 &= r2; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805EFB2;
cyc -= 2; ADDS(r4, r3, 0x0u);
L_805EFB2: cyc -= 2; r5 = ldr32(r13 + 48);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w32(r13 + 48, r0);
cyc -= 2; r2 = r9;
cyc -= 2; r1 = rd8(r2 + 19);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805EFD6;
cyc -= 2; ADDS(r4, r4, 0xFu);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; SUBS(r5, r5, r0);
cyc -= 2; goto L_805EFDC;
L_805EFD6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; w32(r13 + 48, r0);
L_805EFDC: cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; r3 = r9;
L_805EFE0: cyc -= 2; r6 = ldr16(r3 + 16);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r14 = 0x8055FEEu;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x805EFEFu; pc = t & ~1u; goto out; }
L_805EFEE: cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 16);
cyc -= 2; ADDS(r0, r0, 0x7u);
cyc -= 2; w16(r1 + 16, r0);
cyc -= 2; r0 = ldr16(r1 + 16);
cyc -= 2; SUBS(r6, r0, 0x1u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; SUBS(r7, r7, 0x1u);
L_805F000: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F026;
L_805F004: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; SUBS(r2, r4, 0x1u);
cyc -= 2; SUBS(r3, r7, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_805F01E;
L_805F012: cyc -= 2; w16(r1 + 0, r6);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x805F012u; goto out; } goto L_805F012; }
L_805F01E: cyc -= 2; ADDS(r0, r7, 0x0u);
L_805F020: cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F004u; goto out; } goto L_805F004; }
L_805F026: cyc -= 2; r0 = 0x2034330u;
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x801D02Eu;
cyc -= 2; { u32 t = r14 + 1594; r14 = 0x805F02Fu; pc = t & ~1u; goto out; }
L_805F02E: cyc -= 2; r0 = r9;
cyc -= 2; r1 = r13;
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x805F038u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x805F039u; pc = t & ~1u; goto out; }
L_805F038: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F02Eu; goto out; } goto L_805F02E; }
L_805F03E: cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x805E044u;
cyc -= 2; { u32 t = r14 + 3396; r14 = 0x805F045u; pc = t & ~1u; goto out; }
L_805F044: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r13 += 72;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F050u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4619(void)
{
    REGS();
    switch (pc) {
    case 0x805F054u: goto L_805F054;
    case 0x805F062u: goto L_805F062;
    case 0x805F074u: goto L_805F074;
    case 0x805F07Cu: goto L_805F07C;
    case 0x805F0A2u: goto L_805F0A2;
    case 0x805F0CCu: goto L_805F0CC;
    case 0x805F0E0u: goto L_805F0E0;
    default: goto bad;
    }
L_805F054: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r14 = 0x805F062u;
cyc -= 2; { u32 t = r14 + 798; r14 = 0x805F063u; pc = t & ~1u; goto out; }
L_805F062: cyc -= 2; r1 = ldr32(r4 + 8);
cyc -= 2; r2 = rd8(r4 + 18);
cyc -= 2; ADDS(r2, r2, 0x7u);
cyc -= 2; r3 = 0xFCu; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; r14 = 0x801D074u;
cyc -= 2; { u32 t = r14 + 1492; r14 = 0x805F075u; pc = t & ~1u; goto out; }
L_805F074: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805E07Cu;
cyc -= 2; { u32 t = r14 + 3376; r14 = 0x805F07Du; pc = t & ~1u; goto out; }
L_805F07C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 19);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F096;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; goto L_805F098;
L_805F096: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805F098: cyc -= 2; w16(r5 + 6, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805F0A2u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x805F0A3u; pc = t & ~1u; goto out; }
L_805F0A2: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_805F0E8;
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; ADDS(r0, r1, 0x7u);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r5 = (u32)((s32)v >> 3); NZ(r5); }
cyc -= 2; r2 = ldr32(r4 + 0);
cyc -= 2; r1 = rd8(r4 + 19);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F0C2;
cyc -= 2; ADDS(r0, r5, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r2, r2, r0);
L_805F0C2: cyc -= 2; r1 = ldr16(r4 + 16);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x805F0CCu;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x805F0CDu; pc = t & ~1u; goto out; }
L_805F0CC: cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 26) & 1; r5 = v << 6; NZ(r5); }
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x801D0E0u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x805F0E1u; pc = t & ~1u; goto out; }
L_805F0E0: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; goto L_805F0F8;
L_805F0E8: cyc -= 2; r0 = rd8(r6 + 1);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_805F0F8;
cyc -= 2; r1 = rd8(r4 + 22);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 0, r0);
L_805F0F8: cyc -= 2; r1 = rd8(r6 + 1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F102u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4620(void)
{
    REGS();
    switch (pc) {
    case 0x805F104u: goto L_805F104;
    case 0x805F114u: goto L_805F114;
    case 0x805F128u: goto L_805F128;
    case 0x805F12Cu: goto L_805F12C;
    case 0x805F134u: goto L_805F134;
    case 0x805F13Au: goto L_805F13A;
    case 0x805F140u: goto L_805F140;
    default: goto bad;
    }
L_805F104: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_805F128;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F114: cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r4);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F114u; goto out; } goto L_805F114; }
L_805F128: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805F12C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_805F134: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E13Au;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x805F13Bu; pc = t & ~1u; goto out; }
L_805F13A: cyc -= 2; r7 = 0x1u; NZ(r7);
cyc -= 2; CMP(r0, 0xEu);
cyc -= 2; if (fc && !fz) { pc = 0x805F1CEu; goto out; }
L_805F140: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x805F150u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x805F14Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

