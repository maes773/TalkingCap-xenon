#include "rec.h"

void eu_rec_4621(void)
{
    REGS();
    switch (pc) {
    case 0x805F18Cu: goto L_805F18C;
    case 0x805F192u: goto L_805F192;
    case 0x805F196u: goto L_805F196;
    default: goto bad;
    }
L_805F18C: cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (fc && !fz) { pc = 0x805F1ECu; goto out; }
L_805F192: cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; { pc = 0x805F1ECu; goto out; }
L_805F196: cyc -= 2; r3 = 0x2034330u;
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (fc && !fz) goto L_805F1BA;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r3 + 2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w16(r2 + 0, r0);
L_805F1BA: cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 6, r0);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; { pc = 0x805F1ECu; goto out; }
    pc = 0x805F1C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4622(void)
{
    REGS();
    switch (pc) {
    case 0x805F1C8u: goto L_805F1C8;
    case 0x805F1CEu: goto L_805F1CE;
    case 0x805F1D4u: goto L_805F1D4;
    case 0x805F1E2u: goto L_805F1E2;
    case 0x805F1ECu: goto L_805F1EC;
    case 0x805F1F0u: goto L_805F1F0;
    case 0x805F1F4u: goto L_805F1F4;
    case 0x805F204u: goto L_805F204;
    case 0x805F224u: goto L_805F224;
    default: goto bad;
    }
L_805F1C8: cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; w8(r4 + 1, r0);
cyc -= 2; goto L_805F1EC;
L_805F1CE: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805F1D4u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x805F1D5u; pc = t & ~1u; goto out; }
L_805F1D4: cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_805F1EC;
cyc -= 2; r0 = ldr16(r4 + 6);
L_805F1E2: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_805F1EC;
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 6, r0);
L_805F1EC: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805F134u; goto out; }
L_805F1F0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805F1F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 48;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x805E204u;
cyc -= 2; { u32 t = r14 + 3268; r14 = 0x805F205u; pc = t & ~1u; goto out; }
L_805F204: cyc -= 2; r3 = r13;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r0 = 0x61u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805E224u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x805F225u; pc = t & ~1u; goto out; }
L_805F224: cyc -= 2; r13 += 48;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F228u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4623(void)
{
    REGS();
    switch (pc) {
    case 0x805F228u: goto L_805F228;
    case 0x805F232u: goto L_805F232;
    case 0x805F242u: goto L_805F242;
    case 0x805F24Au: goto L_805F24A;
    case 0x805F25Au: goto L_805F25A;
    default: goto bad;
    }
L_805F228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; goto L_805F23C;
L_805F232: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (fc && !fz) goto L_805F242;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_805F23C: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x805F232u; goto out; } goto L_805F232; }
L_805F242: cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; CMP(r3, 0x7u);
cyc -= 2; if (fc && !fz) goto L_805F25A;
cyc -= 2; goto L_805F252;
L_805F24A: cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (fc && !fz) goto L_805F25A;
L_805F252: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F24Au; goto out; } goto L_805F24A; }
L_805F25A: cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F262u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4624(void)
{
    REGS();
    switch (pc) {
    case 0x805F264u: goto L_805F264;
    case 0x805F27Cu: goto L_805F27C;
    case 0x805F28Eu: goto L_805F28E;
    case 0x805F298u: goto L_805F298;
    default: goto bad;
    }
L_805F264: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_805F276;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_805F2A6;
L_805F276: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x805E27Cu;
cyc -= 2; { u32 t = r14 + 2664; r14 = 0x805F27Du; pc = t & ~1u; goto out; }
L_805F27C: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r7 = ldr16(r4 + 6);
cyc -= 2; { u32 v = r6; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fc || fz) goto L_805F290;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805F28Eu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x805F28Fu; pc = t & ~1u; goto out; }
L_805F28E: cyc -= 2; ADDS(r5, r5, 0x40u);
L_805F290: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x805F298u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x805F299u; pc = t & ~1u; goto out; }
L_805F298: cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_805F2A2;
cyc -= 2; w16(r4 + 6, r1);
L_805F2A2: cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r7);
L_805F2A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F2A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4625(void)
{
    REGS();
    switch (pc) {
    case 0x805F2A8u: goto L_805F2A8;
    case 0x805F2BEu: goto L_805F2BE;
    case 0x805F2C6u: goto L_805F2C6;
    case 0x805F2CCu: goto L_805F2CC;
    case 0x805F2D2u: goto L_805F2D2;
    case 0x805F2D8u: goto L_805F2D8;
    default: goto bad;
    }
L_805F2A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr16(r7 + 4);
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x805F364u; goto out; }
L_805F2BE: cyc -= 2; r1 = 0x2036A58u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80022C6u;
cyc -= 2; { u32 t = r14 + 1286; r14 = 0x805F2C7u; pc = t & ~1u; goto out; }
L_805F2C6: cyc -= 2; r0 = rd8(r7 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805F2E0u; goto out; }
L_805F2CC: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x805E2D2u;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x805F2D3u; pc = t & ~1u; goto out; }
L_805F2D2: cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r4 = v >> 8; NZ(r4); }
L_805F2D8: cyc -= 2; { pc = 0x805F2E4u; goto out; }
    pc = 0x805F2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4626(void)
{
    REGS();
    switch (pc) {
    case 0x805F2E0u: goto L_805F2E0;
    case 0x805F2E4u: goto L_805F2E4;
    case 0x805F300u: goto L_805F300;
    case 0x805F302u: goto L_805F302;
    case 0x805F320u: goto L_805F320;
    case 0x805F328u: goto L_805F328;
    case 0x805F334u: goto L_805F334;
    case 0x805F340u: goto L_805F340;
    default: goto bad;
    }
L_805F2E0: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r4 = 0x8u; NZ(r4);
L_805F2E4: cyc -= 2; r0 = ldr16(r7 + 4);
cyc -= 2; r3 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz || fn != fv) goto L_805F2F0;
cyc -= 2; r0 = 0x8u; NZ(r0);
L_805F2F0: cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fn == fv) goto L_805F2F6;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F2F6: cyc -= 2; r0 = 0x2036A58u;
cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r0 = ldr32(r7 + 8);
cyc -= 2; r9 = r0;
cyc -= 2; r0 = rd8(r7 + 3);
L_805F300: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
L_805F302: cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 = rd8(r7 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = 0x8108B82u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; ADDS(r0, r5, r4);
cyc -= 2; w16(r7 + 6, r0);
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x805F35Cu; goto out; }
L_805F320: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x805F364u; goto out; }
L_805F328: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8002334u;
cyc -= 2; { u32 t = r14 + 1080; r14 = 0x805F335u; pc = t & ~1u; goto out; }
L_805F334: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x805F328u; goto out; } goto L_805F328; }
L_805F340: cyc -= 2; { pc = 0x805F364u; goto out; }
    pc = 0x805F342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4627(void)
{
    REGS();
    switch (pc) {
    case 0x805F34Cu: goto L_805F34C;
    case 0x805F358u: goto L_805F358;
    case 0x805F35Cu: goto L_805F35C;
    case 0x805F364u: goto L_805F364;
    case 0x805F36Cu: goto L_805F36C;
    case 0x805F37Cu: goto L_805F37C;
    default: goto bad;
    }
L_805F34C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8002358u;
cyc -= 2; { u32 t = r14 + 1090; r14 = 0x805F359u; pc = t & ~1u; goto out; }
L_805F358: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
L_805F35C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x805F34Cu; goto out; } goto L_805F34C; }
L_805F364: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805F36C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r5 = rd8(r4 + 1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 1, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805E37Cu;
cyc -= 2; { u32 t = r14 + 3816; r14 = 0x805F37Du; pc = t & ~1u; goto out; }
L_805F37C: cyc -= 2; w8(r4 + 1, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F380u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4628(void)
{
    REGS();
    switch (pc) {
    case 0x805F380u: goto L_805F380;
    default: goto bad;
    }
L_805F380: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x8108C22u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x81089C0u;
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805F396u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4629(void)
{
    REGS();
    switch (pc) {
    case 0x805F3A0u: goto L_805F3A0;
    case 0x805F3B6u: goto L_805F3B6;
    case 0x805F3BEu: goto L_805F3BE;
    case 0x805F3D8u: goto L_805F3D8;
    case 0x805F3E2u: goto L_805F3E2;
    case 0x805F3EAu: goto L_805F3EA;
    case 0x805F3F0u: goto L_805F3F0;
    case 0x805F3F6u: goto L_805F3F6;
    case 0x805F400u: goto L_805F400;
    case 0x805F404u: goto L_805F404;
    case 0x805F40Eu: goto L_805F40E;
    default: goto bad;
    }
L_805F3A0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r10 = r2;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805E3B6u;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x805F3B7u; pc = t & ~1u; goto out; }
L_805F3B6: cyc -= 2; r1 = 0x2036AD8u;
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; r14 = 0x801D3BEu;
cyc -= 2; { u32 t = r14 + 650; r14 = 0x805F3BFu; pc = t & ~1u; goto out; }
L_805F3BE: cyc -= 2; r0 = 0x8108A00u;
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r4 = ldr32(r4 + 0);
cyc -= 2; r8_ = r4;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 = 0x8108C22u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r9 = r0;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_805F3D8: cyc -= 2; r4 = 0x2036A58u;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80023E2u;
cyc -= 2; { u32 t = r14 + 1002; r14 = 0x805F3E3u; pc = t & ~1u; goto out; }
L_805F3E2: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r6, r6, 0x1u);
L_805F3EA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2036AD8u;
cyc -= 2; r2 = r9;
L_805F3F0: cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r14 = 0x80023F6u;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x805F3F7u; pc = t & ~1u; goto out; }
L_805F3F6: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805F3EAu; goto out; } goto L_805F3EA; }
L_805F400: cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x805F3D8u; goto out; } goto L_805F3D8; }
L_805F404: cyc -= 2; r0 = 0x2036AD8u;
cyc -= 2; r1 = r10;
cyc -= 2; r2 = 0xE0u; NZ(r2);
cyc -= 2; r14 = 0x800040Eu;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x805F40Fu; pc = t & ~1u; goto out; }
L_805F40E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4630(void)
{
    REGS();
    switch (pc) {
    case 0x805F428u: goto L_805F428;
    case 0x805F436u: goto L_805F436;
    case 0x805F43Au: goto L_805F43A;
    case 0x805F440u: goto L_805F440;
    case 0x805F44Au: goto L_805F44A;
    default: goto bad;
    }
L_805F428: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805F458u; goto out; }
L_805F436: cyc -= 2; r1 = 0x8108A28u;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_805F43A: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) { pc = 0x805F450u; goto out; }
L_805F440: cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x805F43Au; goto out; } goto L_805F43A; }
L_805F44A: cyc -= 2; { pc = 0x805F460u; goto out; }
    pc = 0x805F44Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4631(void)
{
    REGS();
    switch (pc) {
    case 0x805F450u: goto L_805F450;
    case 0x805F458u: goto L_805F458;
    case 0x805F460u: goto L_805F460;
    default: goto bad;
    }
L_805F450: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r3, r1);
cyc -= 2; goto L_805F46A;
L_805F458: cyc -= 2; r0 = 0x31Au;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_805F460;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_805F460: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
L_805F46A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F46Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4632(void)
{
    REGS();
    switch (pc) {
    case 0x805F470u: goto L_805F470;
    case 0x805F482u: goto L_805F482;
    default: goto bad;
    }
L_805F470: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x8109184u;
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000482u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x805F483u; pc = t & ~1u; goto out; }
L_805F482: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F484u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4633(void)
{
    REGS();
    switch (pc) {
    case 0x805F48Cu: goto L_805F48C;
    case 0x805F494u: goto L_805F494;
    case 0x805F49Eu: goto L_805F49E;
    case 0x805F4A8u: goto L_805F4A8;
    case 0x805F4C8u: goto L_805F4C8;
    case 0x805F4D2u: goto L_805F4D2;
    case 0x805F4DAu: goto L_805F4DA;
    case 0x805F4DCu: goto L_805F4DC;
    case 0x805F4E0u: goto L_805F4E0;
    case 0x805F4E8u: goto L_805F4E8;
    case 0x805F4EAu: goto L_805F4EA;
    case 0x805F4F0u: goto L_805F4F0;
    case 0x805F4F8u: goto L_805F4F8;
    case 0x805F4FCu: goto L_805F4FC;
    default: goto bad;
    }
L_805F48C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x801D494u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x805F495u; pc = t & ~1u; goto out; }
L_805F494: cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r14 = 0x801D49Eu;
cyc -= 2; { u32 t = r14 + 458; r14 = 0x805F49Fu; pc = t & ~1u; goto out; }
L_805F49E: cyc -= 2; r0 = 0x2001A40u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r14 = 0x801D4A8u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x805F4A9u; pc = t & ~1u; goto out; }
L_805F4A8: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x94u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; w16(r0 + 10, r2);
cyc -= 2; w16(r0 + 12, r2);
cyc -= 2; w16(r0 + 46, r2);
cyc -= 2; w16(r0 + 48, r2);
cyc -= 2; r1 = 0x1E0Fu;
cyc -= 2; w16(r0 + 44, r1);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r14 = 0x80554C8u;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x805F4C9u; pc = t & ~1u; goto out; }
L_805F4C8: cyc -= 2; r0 = 0x2032EC0u;
cyc -= 2; r1 = 0xEDu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r14 = 0x801D4D2u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x805F4D3u; pc = t & ~1u; goto out; }
L_805F4D2: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r14 = 0x801D4DCu;
L_805F4DA: cyc -= 2; { u32 t = r14 + 396; r14 = 0x805F4DDu; pc = t & ~1u; goto out; }
L_805F4DC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
L_805F4E0: cyc -= 2; r0 = rd8(r0 + 7);
cyc -= 2; w8(r4 + 22, r0);
cyc -= 2; r14 = 0x80524E8u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x805F4E9u; pc = t & ~1u; goto out; }
L_805F4E8: cyc -= 2; r1 = 0x1144u;
L_805F4EA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801D4F0u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x805F4F1u; pc = t & ~1u; goto out; }
L_805F4F0: cyc -= 2; r0 = 0x3001000u;
cyc -= 2; w8(r0 + 3, r5);
cyc -= 2; r14 = 0x80A24F8u;
cyc -= 2; { u32 t = r14 + 1332; r14 = 0x805F4F9u; pc = t & ~1u; goto out; }
L_805F4F8: cyc -= 2; r14 = 0x804F4FCu;
cyc -= 2; { u32 t = r14 + 1864; r14 = 0x805F4FDu; pc = t & ~1u; goto out; }
L_805F4FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F4FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4634(void)
{
    REGS();
    switch (pc) {
    case 0x805F520u: goto L_805F520;
    case 0x805F52Cu: goto L_805F52C;
    case 0x805F530u: goto L_805F530;
    case 0x805F534u: goto L_805F534;
    case 0x805F538u: goto L_805F538;
    default: goto bad;
    }
L_805F520: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (fz) { pc = 0x805F560u; goto out; }
L_805F52C: cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x805F540u; goto out; }
L_805F530: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x805F5CCu; goto out; }
L_805F534: cyc -= 2; CMP(r1, 0x40u);
cyc -= 2; if (fz) { pc = 0x805F552u; goto out; }
L_805F538: cyc -= 2; { pc = 0x805F5D2u; goto out; }
    pc = 0x805F53Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4635(void)
{
    REGS();
    switch (pc) {
    case 0x805F540u: goto L_805F540;
    case 0x805F548u: goto L_805F548;
    case 0x805F550u: goto L_805F550;
    case 0x805F552u: goto L_805F552;
    default: goto bad;
    }
L_805F540: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x805F5B0u; goto out; }
L_805F548: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x805F570u; goto out; }
L_805F550: cyc -= 2; { pc = 0x805F5D2u; goto out; }
L_805F552: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 17, r0);
cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F55Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4636(void)
{
    REGS();
    switch (pc) {
    case 0x805F560u: goto L_805F560;
    default: goto bad;
    }
L_805F560: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 17);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 17, r0);
cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F56Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4637(void)
{
    REGS();
    switch (pc) {
    case 0x805F570u: goto L_805F570;
    case 0x805F57Eu: goto L_805F57E;
    default: goto bad;
    }
L_805F570: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 16);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805F598u; goto out; }
L_805F57E: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = 0x1F0Cu;
cyc -= 2; w16(r0 + 8, r1);
cyc -= 2; SUBS(r1, r1, 0xFDu);
cyc -= 2; w16(r0 + 44, r1);
cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F58Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4638(void)
{
    REGS();
    switch (pc) {
    case 0x805F598u: goto L_805F598;
    default: goto bad;
    }
L_805F598: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = 0x1F0Fu;
cyc -= 2; w16(r0 + 8, r1);
cyc -= 2; r1 = 0x1E0Cu;
cyc -= 2; w16(r0 + 44, r1);
cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F5A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4639(void)
{
    REGS();
    switch (pc) {
    case 0x805F5B0u: goto L_805F5B0;
    case 0x805F5C6u: goto L_805F5C6;
    default: goto bad;
    }
L_805F5B0: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 14) & 1; r2 = v << 18; NZ(r2); }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 22);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; r0 = rd8(r1 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = rd8(r1 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x80555C6u;
cyc -= 2; { u32 t = r14 + 2354; r14 = 0x805F5C7u; pc = t & ~1u; goto out; }
L_805F5C6: cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F5C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4640(void)
{
    REGS();
    switch (pc) {
    case 0x805F5CCu: goto L_805F5CC;
    case 0x805F5D0u: goto L_805F5D0;
    case 0x805F5D2u: goto L_805F5D2;
    case 0x805F5EAu: goto L_805F5EA;
    case 0x805F5F0u: goto L_805F5F0;
    case 0x805F5F2u: goto L_805F5F2;
    case 0x805F5F4u: goto L_805F5F4;
    case 0x805F5F8u: goto L_805F5F8;
    default: goto bad;
    }
L_805F5CC: cyc -= 2; r14 = 0x80555D0u;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x805F5D1u; pc = t & ~1u; goto out; }
L_805F5D0: cyc -= 2; { pc = 0x805F62Cu; goto out; }
L_805F5D2: cyc -= 2; r0 = ldr16(r2 + 4);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_805F5E2;
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (!fz) goto L_805F5E6;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; goto L_805F5E8;
L_805F5E2: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; goto L_805F5E8;
L_805F5E6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805F5E8: cyc -= 2; r4 = 0x2000080u;
L_805F5EA: cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x805F616u; goto out; }
L_805F5F0: cyc -= 2; CMP(r0, 0x1u);
L_805F5F2: cyc -= 2; if (!fz && fn == fv) { pc = 0x805F600u; goto out; }
L_805F5F4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805F606u; goto out; }
L_805F5F8: cyc -= 2; { pc = 0x805F62Cu; goto out; }
    pc = 0x805F5FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4641(void)
{
    REGS();
    switch (pc) {
    case 0x805F600u: goto L_805F600;
    case 0x805F606u: goto L_805F606;
    case 0x805F612u: goto L_805F612;
    case 0x805F616u: goto L_805F616;
    case 0x805F628u: goto L_805F628;
    case 0x805F62Au: goto L_805F62A;
    case 0x805F62Cu: goto L_805F62C;
    case 0x805F638u: goto L_805F638;
    default: goto bad;
    }
L_805F600: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_805F61E;
cyc -= 2; goto L_805F62C;
L_805F606: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; r1 = 0x50u; NZ(r1);
cyc -= 2; r14 = 0x8000612u;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x805F613u; pc = t & ~1u; goto out; }
L_805F612: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_805F62C;
L_805F616: cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; goto L_805F62C;
L_805F61E: cyc -= 2; r0 = rd8(r4 + 22);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x7u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r14 = 0x800062Au;
L_805F628: cyc -= 2; { u32 t = r14 + 2310; r14 = 0x805F62Bu; pc = t & ~1u; goto out; }
L_805F62A: cyc -= 2; w8(r4 + 22, r0);
L_805F62C: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000638u;
cyc -= 2; { u32 t = r14 + 2296; r14 = 0x805F639u; pc = t & ~1u; goto out; }
L_805F638: cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F642u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4642(void)
{
    REGS();
    switch (pc) {
    case 0x805F64Cu: goto L_805F64C;
    case 0x805F654u: goto L_805F654;
    default: goto bad;
    }
L_805F64C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055654u;
cyc -= 2; { u32 t = r14 + 1336; r14 = 0x805F655u; pc = t & ~1u; goto out; }
L_805F654: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4643(void)
{
    REGS();
    switch (pc) {
    case 0x805F658u: goto L_805F658;
    case 0x805F668u: goto L_805F668;
    default: goto bad;
    }
L_805F658: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810921Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000668u;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x805F669u; pc = t & ~1u; goto out; }
L_805F668: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F66Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4644(void)
{
    REGS();
    switch (pc) {
    case 0x805F670u: goto L_805F670;
    case 0x805F67Eu: goto L_805F67E;
    case 0x805F6D4u: goto L_805F6D4;
    case 0x805F6DAu: goto L_805F6DA;
    case 0x805F6DEu: goto L_805F6DE;
    case 0x805F6E0u: goto L_805F6E0;
    case 0x805F6E6u: goto L_805F6E6;
    case 0x805F6EAu: goto L_805F6EA;
    case 0x805F6ECu: goto L_805F6EC;
    default: goto bad;
    }
L_805F670: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E67Eu;
cyc -= 2; { u32 t = r14 + 3558; r14 = 0x805F67Fu; pc = t & ~1u; goto out; }
L_805F67E: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r4, r4, 0x3Cu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x8109224u;
cyc -= 2; w32(r5 + 72, r0);
cyc -= 2; r0 = 0xE0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_805F6BE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 11, r0);
L_805F6BE: cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w32(r5 + 108, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80036D4u;
cyc -= 2; { u32 t = r14 + 3108; r14 = 0x805F6D5u; pc = t & ~1u; goto out; }
L_805F6D4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80166DAu;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x805F6DBu; pc = t & ~1u; goto out; }
L_805F6DA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E6E0u;
L_805F6DE: cyc -= 2; { u32 t = r14 + 2556; r14 = 0x805F6E1u; pc = t & ~1u; goto out; }
L_805F6E0: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805F6E6u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x805F6E7u; pc = t & ~1u; goto out; }
L_805F6E6: cyc -= 2; r0 = 0x13Fu;
cyc -= 2; r14 = 0x80A26ECu;
L_805F6EA: cyc -= 2; { u32 t = r14 + 916; r14 = 0x805F6EDu; pc = t & ~1u; goto out; }
L_805F6EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F6EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4645(void)
{
    REGS();
    switch (pc) {
    case 0x805F6FCu: goto L_805F6FC;
    case 0x805F6FEu: goto L_805F6FE;
    case 0x805F700u: goto L_805F700;
    case 0x805F70Eu: goto L_805F70E;
    case 0x805F714u: goto L_805F714;
    case 0x805F71Au: goto L_805F71A;
    case 0x805F72Cu: goto L_805F72C;
    case 0x805F758u: goto L_805F758;
    case 0x805F76Cu: goto L_805F76C;
    case 0x805F77Au: goto L_805F77A;
    case 0x805F77Eu: goto L_805F77E;
    case 0x805F788u: goto L_805F788;
    case 0x805F792u: goto L_805F792;
    case 0x805F796u: goto L_805F796;
    default: goto bad;
    }
L_805F6FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805F6FE: cyc -= 2; ADDS(r4, r0, 0x0u);
L_805F700: cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x805F7A4u; goto out; }
L_805F70E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003714u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x805F715u; pc = t & ~1u; goto out; }
L_805F714: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E71Au;
cyc -= 2; { u32 t = r14 + 2498; r14 = 0x805F71Bu; pc = t & ~1u; goto out; }
L_805F71A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805F72C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800372Cu;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x805F72Du; pc = t & ~1u; goto out; }
L_805F72C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r1 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; r14 = 0x7FFF758u;
cyc -= 2; { u32 t = r14 + 3040; r14 = 0x805F759u; pc = t & ~1u; goto out; }
L_805F758: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805F77E;
cyc -= 2; r1 = 0x8003EDCu;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r3 = ldrsh(r4 + r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800376Cu;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x805F76Du; pc = t & ~1u; goto out; }
L_805F76C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F77E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A177Au;
cyc -= 2; { u32 t = r14 + 2638; r14 = 0x805F77Bu; pc = t & ~1u; goto out; }
L_805F77A: cyc -= 2; r14 = 0x805D77Eu;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x805F77Fu; pc = t & ~1u; goto out; }
L_805F77E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805F7A8u; goto out; }
L_805F788: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x19u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1792u;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x805F793u; pc = t & ~1u; goto out; }
L_805F792: cyc -= 2; r14 = 0x805D796u;
cyc -= 2; { u32 t = r14 + 2674; r14 = 0x805F797u; pc = t & ~1u; goto out; }
L_805F796: cyc -= 2; { pc = 0x805F7A8u; goto out; }
    pc = 0x805F798u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4646(void)
{
    REGS();
    switch (pc) {
    case 0x805F7A4u: goto L_805F7A4;
    case 0x805F7A8u: goto L_805F7A8;
    default: goto bad;
    }
L_805F7A4: cyc -= 2; r14 = 0x805D7A8u;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x805F7A9u; pc = t & ~1u; goto out; }
L_805F7A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F7AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4647(void)
{
    REGS();
    switch (pc) {
    case 0x805F7ACu: goto L_805F7AC;
    case 0x805F7C0u: goto L_805F7C0;
    case 0x805F7C4u: goto L_805F7C4;
    case 0x805F7C6u: goto L_805F7C6;
    case 0x805F7DEu: goto L_805F7DE;
    case 0x805F7E4u: goto L_805F7E4;
    case 0x805F7E6u: goto L_805F7E6;
    case 0x805F7F2u: goto L_805F7F2;
    case 0x805F7F6u: goto L_805F7F6;
    case 0x805F7F8u: goto L_805F7F8;
    case 0x805F7FAu: goto L_805F7FA;
    case 0x805F806u: goto L_805F806;
    case 0x805F814u: goto L_805F814;
    case 0x805F818u: goto L_805F818;
    case 0x805F820u: goto L_805F820;
    case 0x805F826u: goto L_805F826;
    default: goto bad;
    }
L_805F7AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_805F7FA;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805F7C0;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F7C6;
cyc -= 2; { pc = 0x805F844u; goto out; }
L_805F7C0: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x805F836u; goto out; }
L_805F7C4: cyc -= 2; { pc = 0x805F844u; goto out; }
L_805F7C6: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D7DEu;
cyc -= 2; { u32 t = r14 + 1610; r14 = 0x805F7DFu; pc = t & ~1u; goto out; }
L_805F7DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E7E4u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x805F7E5u; pc = t & ~1u; goto out; }
L_805F7E4: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805F7E6: cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80777F2u;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x805F7F3u; pc = t & ~1u; goto out; }
L_805F7F2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C7F8u;
L_805F7F6: cyc -= 2; { u32 t = r14 + 3964; r14 = 0x805F7F9u; pc = t & ~1u; goto out; }
L_805F7F8: cyc -= 2; { pc = 0x805F844u; goto out; }
L_805F7FA: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x805F82Cu; goto out; }
L_805F806: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003814u;
cyc -= 2; { u32 t = r14 + 3656; r14 = 0x805F815u; pc = t & ~1u; goto out; }
L_805F814: cyc -= 2; r14 = 0x806E818u;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x805F819u; pc = t & ~1u; goto out; }
L_805F818: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003820u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x805F821u; pc = t & ~1u; goto out; }
L_805F820: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E826u;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x805F827u; pc = t & ~1u; goto out; }
L_805F826: cyc -= 2; { pc = 0x805F844u; goto out; }
    pc = 0x805F828u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4648(void)
{
    REGS();
    switch (pc) {
    case 0x805F82Cu: goto L_805F82C;
    case 0x805F834u: goto L_805F834;
    case 0x805F836u: goto L_805F836;
    case 0x805F83Cu: goto L_805F83C;
    case 0x805F844u: goto L_805F844;
    default: goto bad;
    }
L_805F82C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C834u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x805F835u; pc = t & ~1u; goto out; }
L_805F834: cyc -= 2; goto L_805F844;
L_805F836: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E83Cu;
cyc -= 2; { u32 t = r14 + 844; r14 = 0x805F83Du; pc = t & ~1u; goto out; }
L_805F83C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F844;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_805F844: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F846u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4649(void)
{
    REGS();
    switch (pc) {
    case 0x805F848u: goto L_805F848;
    case 0x805F86Cu: goto L_805F86C;
    case 0x805F874u: goto L_805F874;
    case 0x805F87Cu: goto L_805F87C;
    default: goto bad;
    }
L_805F848: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805F876;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D86Cu;
cyc -= 2; { u32 t = r14 + 1468; r14 = 0x805F86Du; pc = t & ~1u; goto out; }
L_805F86C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x8003874u;
cyc -= 2; { u32 t = r14 + 2768; r14 = 0x805F875u; pc = t & ~1u; goto out; }
L_805F874: cyc -= 2; goto L_805F87C;
L_805F876: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800387Cu;
cyc -= 2; { u32 t = r14 + 2772; r14 = 0x805F87Du; pc = t & ~1u; goto out; }
L_805F87C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F87Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4650(void)
{
    REGS();
    switch (pc) {
    case 0x805F880u: goto L_805F880;
    case 0x805F890u: goto L_805F890;
    default: goto bad;
    }
L_805F880: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8109310u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000890u;
cyc -= 2; { u32 t = r14 + 1708; r14 = 0x805F891u; pc = t & ~1u; goto out; }
L_805F890: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F892u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4651(void)
{
    REGS();
    switch (pc) {
    case 0x805F898u: goto L_805F898;
    case 0x805F8B4u: goto L_805F8B4;
    case 0x805F8BAu: goto L_805F8BA;
    case 0x805F8C8u: goto L_805F8C8;
    case 0x805F8CEu: goto L_805F8CE;
    default: goto bad;
    }
L_805F898: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D8B4u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x805F8B5u; pc = t & ~1u; goto out; }
L_805F8B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E8BAu;
cyc -= 2; { u32 t = r14 + 226; r14 = 0x805F8BBu; pc = t & ~1u; goto out; }
L_805F8BA: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80778C8u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x805F8C9u; pc = t & ~1u; goto out; }
L_805F8C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C8CEu;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x805F8CFu; pc = t & ~1u; goto out; }
L_805F8CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F8D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4652(void)
{
    REGS();
    switch (pc) {
    case 0x805F8D0u: goto L_805F8D0;
    case 0x805F8E0u: goto L_805F8E0;
    case 0x805F8EAu: goto L_805F8EA;
    case 0x805F8EEu: goto L_805F8EE;
    case 0x805F8F0u: goto L_805F8F0;
    case 0x805F8F2u: goto L_805F8F2;
    case 0x805F8FAu: goto L_805F8FA;
    case 0x805F8FCu: goto L_805F8FC;
    case 0x805F900u: goto L_805F900;
    default: goto bad;
    }
L_805F8D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x805F908u; goto out; }
L_805F8E0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F8EA: cyc -= 2; r14 = 0x80038EEu;
cyc -= 2; { u32 t = r14 + 3438; r14 = 0x805F8EFu; pc = t & ~1u; goto out; }
L_805F8EE: cyc -= 2; r14 = 0x806E8F2u;
L_805F8F0: cyc -= 2; { u32 t = r14 + 1778; r14 = 0x805F8F3u; pc = t & ~1u; goto out; }
L_805F8F2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80038FAu;
cyc -= 2; { u32 t = r14 + 2634; r14 = 0x805F8FBu; pc = t & ~1u; goto out; }
L_805F8FA: cyc -= 2; ADDS(r0, r5, 0x0u);
L_805F8FC: cyc -= 2; r14 = 0x806E900u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x805F901u; pc = t & ~1u; goto out; }
L_805F900: cyc -= 2; { pc = 0x805F99Cu; goto out; }
    pc = 0x805F902u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4653(void)
{
    REGS();
    switch (pc) {
    case 0x805F908u: goto L_805F908;
    case 0x805F914u: goto L_805F914;
    case 0x805F91Cu: goto L_805F91C;
    case 0x805F960u: goto L_805F960;
    case 0x805F966u: goto L_805F966;
    case 0x805F984u: goto L_805F984;
    case 0x805F99Cu: goto L_805F99C;
    default: goto bad;
    }
L_805F908: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807D914u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x805F915u; pc = t & ~1u; goto out; }
L_805F914: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805F91Cu;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x805F91Du; pc = t & ~1u; goto out; }
L_805F91C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x82u);
cyc -= 2; CMP(r3, 0x7u);
cyc -= 2; if (fc && !fz) goto L_805F94E;
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F942;
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r0 = rd8(r5 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; goto L_805F94E;
L_805F942: cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r2 = rd8(r5 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; w8(r5 + 15, r2);
L_805F94E: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x58u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_805F960;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x8003960u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x805F961u; pc = t & ~1u; goto out; }
L_805F960: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003966u;
cyc -= 2; { u32 t = r14 + 2538; r14 = 0x805F967u; pc = t & ~1u; goto out; }
L_805F966: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F98A;
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_805F986;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fn != fv) goto L_805F98A;
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fz && fn == fv) goto L_805F98A;
cyc -= 2; CMP(r0, 0xAu);
L_805F984: cyc -= 2; if (fn != fv) goto L_805F98A;
L_805F986: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r7 + 0, r0);
L_805F98A: cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r0 = ~r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_805F99C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806D99Cu;
cyc -= 2; { u32 t = r14 + 3612; r14 = 0x805F99Du; pc = t & ~1u; goto out; }
L_805F99C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4654(void)
{
    REGS();
    switch (pc) {
    case 0x805F9A0u: goto L_805F9A0;
    case 0x805F9A8u: goto L_805F9A8;
    default: goto bad;
    }
L_805F9A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E9A8u;
cyc -= 2; { u32 t = r14 + 480; r14 = 0x805F9A9u; pc = t & ~1u; goto out; }
L_805F9A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805F9B0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_805F9B0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805F9B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4655(void)
{
    REGS();
    switch (pc) {
    case 0x805F9B4u: goto L_805F9B4;
    case 0x805F9C8u: goto L_805F9C8;
    case 0x805F9D0u: goto L_805F9D0;
    case 0x805F9DCu: goto L_805F9DC;
    case 0x805F9E0u: goto L_805F9E0;
    case 0x805F9E4u: goto L_805F9E4;
    default: goto bad;
    }
L_805F9B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 8);
cyc -= 2; r1 = 0xFFF00004u;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x805FA1Cu; goto out; }
L_805F9C8: cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 19) & 1; r6 = v << 13; NZ(r6); }
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x80u);
L_805F9D0: cyc -= 2; r0 = ~r1; NZ(r0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; CMP(r2, r6);
cyc -= 2; if (fz) { pc = 0x805FA14u; goto out; }
L_805F9DC: cyc -= 2; CMP(r2, r6);
cyc -= 2; if (fc && !fz) { pc = 0x805F9ECu; goto out; }
L_805F9E0: cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fz) { pc = 0x805F9FEu; goto out; }
L_805F9E4: cyc -= 2; { pc = 0x805FA18u; goto out; }
    pc = 0x805F9E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4656(void)
{
    REGS();
    switch (pc) {
    case 0x805F9ECu: goto L_805F9EC;
    case 0x805F9F2u: goto L_805F9F2;
    case 0x805F9F4u: goto L_805F9F4;
    case 0x805F9F6u: goto L_805F9F6;
    case 0x805F9FAu: goto L_805F9FA;
    case 0x805F9FEu: goto L_805F9FE;
    case 0x805FA06u: goto L_805FA06;
    case 0x805FA14u: goto L_805FA14;
    case 0x805FA18u: goto L_805FA18;
    case 0x805FA1Cu: goto L_805FA1C;
    case 0x805FA24u: goto L_805FA24;
    default: goto bad;
    }
L_805F9EC: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; CMP(r2, r0);
L_805F9F2: cyc -= 2; if (fz) goto L_805FA02;
L_805F9F4: cyc -= 2; r0 = 0x80u; NZ(r0);
L_805F9F6: cyc -= 2; { u32 v = r0; fc = (v >> 17) & 1; r0 = v << 15; NZ(r0); }
cyc -= 2; CMP(r2, r0);
L_805F9FA: cyc -= 2; if (fz) goto L_805FA06;
cyc -= 2; goto L_805FA18;
L_805F9FE: cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; goto L_805FA16;
L_805FA02: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; goto L_805FA16;
L_805FA06: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_805FA10;
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; goto L_805FA16;
L_805FA10: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; goto L_805FA16;
L_805FA14: cyc -= 2; r0 = 0x8u; NZ(r0);
L_805FA16: cyc -= 2; w16(r3 + 0, r0);
L_805FA18: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805F9D0u; goto out; }
L_805FA1C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x807CA24u;
cyc -= 2; { u32 t = r14 + 2968; r14 = 0x805FA25u; pc = t & ~1u; goto out; }
L_805FA24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FA26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4657(void)
{
    REGS();
    switch (pc) {
    case 0x805FA28u: goto L_805FA28;
    case 0x805FA4Cu: goto L_805FA4C;
    case 0x805FA54u: goto L_805FA54;
    case 0x805FA5Cu: goto L_805FA5C;
    default: goto bad;
    }
L_805FA28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805FA56;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DA4Cu;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x805FA4Du; pc = t & ~1u; goto out; }
L_805FA4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003A54u;
cyc -= 2; { u32 t = r14 + 2288; r14 = 0x805FA55u; pc = t & ~1u; goto out; }
L_805FA54: cyc -= 2; goto L_805FA5C;
L_805FA56: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A5Cu;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x805FA5Du; pc = t & ~1u; goto out; }
L_805FA5C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FA5Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4658(void)
{
    REGS();
    switch (pc) {
    case 0x805FA60u: goto L_805FA60;
    case 0x805FA6Au: goto L_805FA6A;
    case 0x805FA74u: goto L_805FA74;
    case 0x805FA78u: goto L_805FA78;
    case 0x805FA7Au: goto L_805FA7A;
    case 0x805FA82u: goto L_805FA82;
    case 0x805FA86u: goto L_805FA86;
    case 0x805FAACu: goto L_805FAAC;
    case 0x805FABCu: goto L_805FABC;
    case 0x805FAC2u: goto L_805FAC2;
    default: goto bad;
    }
L_805FA60: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x805FACCu; goto out; }
L_805FA6A: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805FA74;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_805FA7A;
cyc -= 2; { pc = 0x805FB14u; goto out; }
L_805FA74: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x805FB06u; goto out; }
L_805FA78: cyc -= 2; { pc = 0x805FB14u; goto out; }
L_805FA7A: cyc -= 2; r1 = 0x8109A9Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA82u;
cyc -= 2; { u32 t = r14 + 3498; r14 = 0x805FA83u; pc = t & ~1u; goto out; }
L_805FA82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805FB14u; goto out; }
L_805FA86: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DAACu;
cyc -= 2; { u32 t = r14 + 892; r14 = 0x805FAADu; pc = t & ~1u; goto out; }
L_805FAAC: cyc -= 2; r1 = 0x810946Cu;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CABCu;
cyc -= 2; { u32 t = r14 + 2616; r14 = 0x805FABDu; pc = t & ~1u; goto out; }
L_805FABC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CAC2u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x805FAC3u; pc = t & ~1u; goto out; }
L_805FAC2: cyc -= 2; { pc = 0x805FB14u; goto out; }
    pc = 0x805FAC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4659(void)
{
    REGS();
    switch (pc) {
    case 0x805FACCu: goto L_805FACC;
    case 0x805FAE4u: goto L_805FAE4;
    case 0x805FAE8u: goto L_805FAE8;
    case 0x805FAEAu: goto L_805FAEA;
    case 0x805FAECu: goto L_805FAEC;
    case 0x805FAEEu: goto L_805FAEE;
    case 0x805FAF0u: goto L_805FAF0;
    case 0x805FAF4u: goto L_805FAF4;
    case 0x805FAFCu: goto L_805FAFC;
    case 0x805FB00u: goto L_805FB00;
    case 0x805FB04u: goto L_805FB04;
    case 0x805FB06u: goto L_805FB06;
    case 0x805FB0Cu: goto L_805FB0C;
    case 0x805FB14u: goto L_805FB14;
    default: goto bad;
    }
L_805FACC: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_805FAE6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EAE4u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x805FAE5u; pc = t & ~1u; goto out; }
L_805FAE4: cyc -= 2; goto L_805FB14;
L_805FAE6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FAE8: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805FAEA: cyc -= 2; r14 = 0x807CAEEu;
L_805FAEC: cyc -= 2; { u32 t = r14 + 3298; r14 = 0x805FAEFu; pc = t & ~1u; goto out; }
L_805FAEE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FAF0: cyc -= 2; r14 = 0x807CAF4u;
cyc -= 2; { u32 t = r14 + 3348; r14 = 0x805FAF5u; pc = t & ~1u; goto out; }
L_805FAF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x59u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xF0u);
L_805FAFC: cyc -= 2; if (fz) goto L_805FB14;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FB00: cyc -= 2; r14 = 0x805FB04u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x805FB05u; pc = t & ~1u; goto out; }
L_805FB04: cyc -= 2; goto L_805FB14;
L_805FB06: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB0Cu;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x805FB0Du; pc = t & ~1u; goto out; }
L_805FB0C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FB14;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_805FB14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FB16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4660(void)
{
    REGS();
    switch (pc) {
    case 0x805FB18u: goto L_805FB18;
    case 0x805FB20u: goto L_805FB20;
    case 0x805FB2Eu: goto L_805FB2E;
    case 0x805FB30u: goto L_805FB30;
    case 0x805FB5Au: goto L_805FB5A;
    case 0x805FB64u: goto L_805FB64;
    case 0x805FB6Eu: goto L_805FB6E;
    case 0x805FB74u: goto L_805FB74;
    default: goto bad;
    }
L_805FB18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801DB20u;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x805FB21u; pc = t & ~1u; goto out; }
L_805FB20: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077B2Eu;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x805FB2Fu; pc = t & ~1u; goto out; }
L_805FB2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FB30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; CMP(r2, 0xFFu);
cyc -= 2; if (fz) goto L_805FB42;
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
L_805FB42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805FB52;
cyc -= 2; r2 = 0xFFu; NZ(r2);
L_805FB52: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EB5Au;
cyc -= 2; { u32 t = r14 + 3654; r14 = 0x805FB5Bu; pc = t & ~1u; goto out; }
L_805FB5A: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806EB64u;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x805FB65u; pc = t & ~1u; goto out; }
L_805FB64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EB6Eu;
cyc -= 2; { u32 t = r14 + 3674; r14 = 0x805FB6Fu; pc = t & ~1u; goto out; }
L_805FB6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB74u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x805FB75u; pc = t & ~1u; goto out; }
L_805FB74: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FB76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4661(void)
{
    REGS();
    switch (pc) {
    case 0x805FB78u: goto L_805FB78;
    case 0x805FBBAu: goto L_805FBBA;
    case 0x805FBD2u: goto L_805FBD2;
    default: goto bad;
    }
L_805FB78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; CMP(r3, 0x7u);
cyc -= 2; if (fc && !fz) goto L_805FBA8;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FB9C;
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; goto L_805FBA8;
L_805FB9C: cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; w8(r4 + 15, r2);
L_805FBA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_805FBBA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x8003BBAu;
cyc -= 2; { u32 t = r14 + 1930; r14 = 0x805FBBBu; pc = t & ~1u; goto out; }
L_805FBBA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FBCC;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_805FBCC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BD2u;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x805FBD3u; pc = t & ~1u; goto out; }
L_805FBD2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FBD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4662(void)
{
    REGS();
    switch (pc) {
    case 0x805FBD4u: goto L_805FBD4;
    case 0x805FBDEu: goto L_805FBDE;
    case 0x805FBE0u: goto L_805FBE0;
    case 0x805FBE2u: goto L_805FBE2;
    case 0x805FBEAu: goto L_805FBEA;
    case 0x805FBF4u: goto L_805FBF4;
    case 0x805FBF6u: goto L_805FBF6;
    case 0x805FBF8u: goto L_805FBF8;
    case 0x805FBFCu: goto L_805FBFC;
    case 0x805FBFEu: goto L_805FBFE;
    case 0x805FC00u: goto L_805FC00;
    case 0x805FC02u: goto L_805FC02;
    case 0x805FC32u: goto L_805FC32;
    default: goto bad;
    }
L_805FBD4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r14 = 0x805FBDEu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x805FBDFu; pc = t & ~1u; goto out; }
L_805FBDE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FBE0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_805FBE2: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
L_805FBEA: cyc -= 2; if (fz) goto L_805FBF2;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_805FC54;
L_805FBF2: cyc -= 2; r0 = 0x2u; NZ(r0);
L_805FBF4: cyc -= 2; w8(r4 + 14, r0);
L_805FBF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FBF8: cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
L_805FBFC: cyc -= 2; r14 = 0x806DC00u;
L_805FBFE: cyc -= 2; { u32 t = r14 + 3096; r14 = 0x805FC01u; pc = t & ~1u; goto out; }
L_805FC00: cyc -= 2; ADDS(r3, r0, 0x0u);
L_805FC02: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_805FC10;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
L_805FC10: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x81093ECu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = rd8(r0 + 0);
cyc -= 2; r5 = rd8(r0 + 1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FC34;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806EC32u;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x805FC33u; pc = t & ~1u; goto out; }
L_805FC32: cyc -= 2; w8(r4 + 20, r0);
L_805FC34: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; w8(r4 + 30, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Bu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_805FC54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4663(void)
{
    REGS();
    switch (pc) {
    case 0x805FC5Cu: goto L_805FC5C;
    case 0x805FC66u: goto L_805FC66;
    case 0x805FC74u: goto L_805FC74;
    case 0x805FC88u: goto L_805FC88;
    default: goto bad;
    }
L_805FC5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807BC66u;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x805FC67u; pc = t & ~1u; goto out; }
L_805FC66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805FC6E;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; goto L_805FC7A;
L_805FC6E: cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x801DC74u;
cyc -= 2; { u32 t = r14 + 3000; r14 = 0x805FC75u; pc = t & ~1u; goto out; }
L_805FC74: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
L_805FC7A: cyc -= 2; r0 = 0x8109AA8u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055C88u;
cyc -= 2; { u32 t = r14 + 656; r14 = 0x805FC89u; pc = t & ~1u; goto out; }
L_805FC88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FC8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4664(void)
{
    REGS();
    switch (pc) {
    case 0x805FC90u: goto L_805FC90;
    case 0x805FC9Eu: goto L_805FC9E;
    default: goto bad;
    }
L_805FC90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = 0x810951Cu;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806DC9Eu;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x805FC9Fu; pc = t & ~1u; goto out; }
L_805FC9E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FCA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4665(void)
{
    REGS();
    switch (pc) {
    case 0x805FCA4u: goto L_805FCA4;
    case 0x805FCAEu: goto L_805FCAE;
    case 0x805FCBAu: goto L_805FCBA;
    case 0x805FCC6u: goto L_805FCC6;
    case 0x805FCDEu: goto L_805FCDE;
    default: goto bad;
    }
L_805FCA4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x807BCAEu;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x805FCAFu; pc = t & ~1u; goto out; }
L_805FCAE: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r4 = v >> 31; NZ(r4); }
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r14 = 0x807BCBAu;
cyc -= 2; { u32 t = r14 + 2030; r14 = 0x805FCBBu; pc = t & ~1u; goto out; }
L_805FCBA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FCC0;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_805FCC0: cyc -= 2; r0 = 0x13u; NZ(r0);
cyc -= 2; r14 = 0x807BCC6u;
cyc -= 2; { u32 t = r14 + 2018; r14 = 0x805FCC7u; pc = t & ~1u; goto out; }
L_805FCC6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FCCC;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_805FCCC: cyc -= 2; r1 = rd8(r5 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x810951Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806DCDEu;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x805FCDFu; pc = t & ~1u; goto out; }
L_805FCDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FCE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4666(void)
{
    REGS();
    switch (pc) {
    case 0x805FCE4u: goto L_805FCE4;
    case 0x805FCECu: goto L_805FCEC;
    case 0x805FCEEu: goto L_805FCEE;
    case 0x805FCF2u: goto L_805FCF2;
    default: goto bad;
    }
L_805FCE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = 0x810951Cu;
L_805FCEC: cyc -= 2; ADDS(r1, r1, r2);
L_805FCEE: cyc -= 2; r14 = 0x806DCF2u;
cyc -= 2; { u32 t = r14 + 3834; r14 = 0x805FCF3u; pc = t & ~1u; goto out; }
L_805FCF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FCF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4667(void)
{
    REGS();
    switch (pc) {
    case 0x805FCF8u: goto L_805FCF8;
    case 0x805FCFAu: goto L_805FCFA;
    case 0x805FCFCu: goto L_805FCFC;
    case 0x805FD02u: goto L_805FD02;
    case 0x805FD04u: goto L_805FD04;
    case 0x805FD08u: goto L_805FD08;
    case 0x805FD0Eu: goto L_805FD0E;
    case 0x805FD1Au: goto L_805FD1A;
    case 0x805FD24u: goto L_805FD24;
    case 0x805FD30u: goto L_805FD30;
    case 0x805FD3Eu: goto L_805FD3E;
    default: goto bad;
    }
L_805FCF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_805FCFA: cyc -= 2; ADDS(r5, r0, 0x0u);
L_805FCFC: cyc -= 2; r0 = 0x46u; NZ(r0);
cyc -= 2; r14 = 0x807BD02u;
cyc -= 2; { u32 t = r14 + 1958; r14 = 0x805FD03u; pc = t & ~1u; goto out; }
L_805FD02: cyc -= 2; CMP(r0, 0x0u);
L_805FD04: cyc -= 2; if (!fz) goto L_805FD1C;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_805FD08: cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BD0Eu;
cyc -= 2; { u32 t = r14 + 2374; r14 = 0x805FD0Fu; pc = t & ~1u; goto out; }
L_805FD0E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805FD30;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BD1Au;
cyc -= 2; { u32 t = r14 + 2574; r14 = 0x805FD1Bu; pc = t & ~1u; goto out; }
L_805FD1A: cyc -= 2; goto L_805FD30;
L_805FD1C: cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r14 = 0x807BD24u;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x805FD25u; pc = t & ~1u; goto out; }
L_805FD24: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805FD30;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0x76u; NZ(r0);
cyc -= 2; r14 = 0x807BD30u;
cyc -= 2; { u32 t = r14 + 2472; r14 = 0x805FD31u; pc = t & ~1u; goto out; }
L_805FD30: cyc -= 2; r0 = 0x8109AAEu;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055D3Eu;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x805FD3Fu; pc = t & ~1u; goto out; }
L_805FD3E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FD40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4668(void)
{
    REGS();
    switch (pc) {
    case 0x805FD44u: goto L_805FD44;
    case 0x805FD4Eu: goto L_805FD4E;
    case 0x805FD56u: goto L_805FD56;
    case 0x805FD86u: goto L_805FD86;
    default: goto bad;
    }
L_805FD44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807BD4Eu;
cyc -= 2; { u32 t = r14 + 1882; r14 = 0x805FD4Fu; pc = t & ~1u; goto out; }
L_805FD4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FD5E;
cyc -= 2; r14 = 0x8000D56u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x805FD57u; pc = t & ~1u; goto out; }
L_805FD56: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r2, r1, 0x2u);
cyc -= 2; goto L_805FD78;
L_805FD5E: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xACu);
cyc -= 2; r1 = 0x80FCAE4u;
cyc -= 2; ADDS(r0, r0, 0xAEu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc) goto L_805FD78;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_805FD78: cyc -= 2; r0 = 0x8109AB6u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8055D86u;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x805FD87u; pc = t & ~1u; goto out; }
L_805FD86: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FD88u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4669(void)
{
    REGS();
    switch (pc) {
    case 0x805FD94u: goto L_805FD94;
    case 0x805FD9Cu: goto L_805FD9C;
    default: goto bad;
    }
L_805FD94: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; r14 = 0x8053D9Cu;
cyc -= 2; { u32 t = r14 + 240; r14 = 0x805FD9Du; pc = t & ~1u; goto out; }
L_805FD9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FD9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4670(void)
{
    REGS();
    switch (pc) {
    case 0x805FDA0u: goto L_805FDA0;
    case 0x805FDA4u: goto L_805FDA4;
    case 0x805FDAEu: goto L_805FDAE;
    case 0x805FDB8u: goto L_805FDB8;
    case 0x805FDBEu: goto L_805FDBE;
    case 0x805FDC4u: goto L_805FDC4;
    default: goto bad;
    }
L_805FDA0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2u; NZ(r5);
L_805FDA4: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x805DDAEu;
cyc -= 2; { u32 t = r14 + 2010; r14 = 0x805FDAFu; pc = t & ~1u; goto out; }
L_805FDAE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805FDBE;
cyc -= 2; r14 = 0x80A1DB8u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x805FDB9u; pc = t & ~1u; goto out; }
L_805FDB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DDBEu;
cyc -= 2; { u32 t = r14 + 1158; r14 = 0x805FDBFu; pc = t & ~1u; goto out; }
L_805FDBE: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x805FDA4u; goto out; } goto L_805FDA4; }
L_805FDC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FDC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4671(void)
{
    REGS();
    switch (pc) {
    case 0x805FDC8u: goto L_805FDC8;
    default: goto bad;
    }
L_805FDC8: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r2 = 0x92u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 80);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805FDD6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4672(void)
{
    REGS();
    switch (pc) {
    case 0x805FDDCu: goto L_805FDDC;
    case 0x805FDE8u: goto L_805FDE8;
    case 0x805FDECu: goto L_805FDEC;
    case 0x805FDF0u: goto L_805FDF0;
    case 0x805FDF2u: goto L_805FDF2;
    case 0x805FDF4u: goto L_805FDF4;
    case 0x805FDF6u: goto L_805FDF6;
    case 0x805FDF8u: goto L_805FDF8;
    case 0x805FDFAu: goto L_805FDFA;
    case 0x805FDFCu: goto L_805FDFC;
    default: goto bad;
    }
L_805FDDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r2 = 0x92u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = ldr32(r0 + 80);
L_805FDE8: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; SUBS(r4, r2, r0);
L_805FDEC: cyc -= 2; r0 = 0x3Bu; NZ(r0);
cyc -= 2; r14 = 0x807BDF2u;
L_805FDF0: cyc -= 2; { u32 t = r14 + 2146; r14 = 0x805FDF3u; pc = t & ~1u; goto out; }
L_805FDF2: cyc -= 2; CMP(r0, 0x0u);
L_805FDF4: cyc -= 2; if (!fz) { pc = 0x805FE08u; goto out; }
L_805FDF6: cyc -= 2; CMP(r4, 0x4u);
L_805FDF8: cyc -= 2; if (fz || fn != fv) { pc = 0x805FE38u; goto out; }
L_805FDFA: cyc -= 2; r0 = 0x8444u;
L_805FDFC: cyc -= 2; { pc = 0x805FE3Au; goto out; }
    pc = 0x805FDFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4673(void)
{
    REGS();
    switch (pc) {
    case 0x805FE08u: goto L_805FE08;
    case 0x805FE0Eu: goto L_805FE0E;
    case 0x805FE12u: goto L_805FE12;
    case 0x805FE16u: goto L_805FE16;
    default: goto bad;
    }
L_805FE08: cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; r14 = 0x807BE0Eu;
cyc -= 2; { u32 t = r14 + 2118; r14 = 0x805FE0Fu; pc = t & ~1u; goto out; }
L_805FE0E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805FE20u; goto out; }
L_805FE12: cyc -= 2; CMP(r4, 0x9u);
cyc -= 2; if (fz || fn != fv) { pc = 0x805FE38u; goto out; }
L_805FE16: cyc -= 2; r0 = 0x8444u;
cyc -= 2; { pc = 0x805FE3Au; goto out; }
    pc = 0x805FE1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4674(void)
{
    REGS();
    switch (pc) {
    case 0x805FE20u: goto L_805FE20;
    case 0x805FE26u: goto L_805FE26;
    case 0x805FE2Au: goto L_805FE2A;
    case 0x805FE2Eu: goto L_805FE2E;
    default: goto bad;
    }
L_805FE20: cyc -= 2; r0 = 0x3Du; NZ(r0);
cyc -= 2; r14 = 0x807BE26u;
cyc -= 2; { u32 t = r14 + 2094; r14 = 0x805FE27u; pc = t & ~1u; goto out; }
L_805FE26: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805FE38u; goto out; }
L_805FE2A: cyc -= 2; CMP(r4, 0xEu);
cyc -= 2; if (fz || fn != fv) { pc = 0x805FE38u; goto out; }
L_805FE2E: cyc -= 2; r0 = 0x8444u;
cyc -= 2; { pc = 0x805FE3Au; goto out; }
    pc = 0x805FE32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4675(void)
{
    REGS();
    switch (pc) {
    case 0x805FE38u: goto L_805FE38;
    case 0x805FE3Au: goto L_805FE3A;
    case 0x805FE3Cu: goto L_805FE3C;
    case 0x805FE46u: goto L_805FE46;
    case 0x805FE4Eu: goto L_805FE4E;
    case 0x805FE52u: goto L_805FE52;
    case 0x805FE6Eu: goto L_805FE6E;
    case 0x805FE76u: goto L_805FE76;
    default: goto bad;
    }
L_805FE38: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805FE3A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FE3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805FE7Cu; goto out; }
L_805FE46: cyc -= 2; r1 = 0x8109A9Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE4Eu;
cyc -= 2; { u32 t = r14 + 2526; r14 = 0x805FE4Fu; pc = t & ~1u; goto out; }
L_805FE4E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805FE82u; goto out; }
L_805FE52: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805CE6Eu;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x805FE6Fu; pc = t & ~1u; goto out; }
L_805FE6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8003E76u;
cyc -= 2; { u32 t = r14 + 1154; r14 = 0x805FE77u; pc = t & ~1u; goto out; }
L_805FE76: cyc -= 2; { pc = 0x805FE82u; goto out; }
    pc = 0x805FE78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4676(void)
{
    REGS();
    switch (pc) {
    case 0x805FE7Cu: goto L_805FE7C;
    case 0x805FE82u: goto L_805FE82;
    case 0x805FE84u: goto L_805FE84;
    case 0x805FE98u: goto L_805FE98;
    case 0x805FEAAu: goto L_805FEAA;
    default: goto bad;
    }
L_805FE7C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E82u;
cyc -= 2; { u32 t = r14 + 1162; r14 = 0x805FE83u; pc = t & ~1u; goto out; }
L_805FE82: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FE84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FE9A;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x805FE98u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x805FE99u; pc = t & ~1u; goto out; }
L_805FE98: cyc -= 2; goto L_805FEAA;
L_805FE9A: cyc -= 2; r0 = 0x810A178u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000EAAu;
cyc -= 2; { u32 t = r14 + 146; r14 = 0x805FEABu; pc = t & ~1u; goto out; }
L_805FEAA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FEACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4677(void)
{
    REGS();
    switch (pc) {
    case 0x805FEB0u: goto L_805FEB0;
    case 0x805FEC8u: goto L_805FEC8;
    case 0x805FED6u: goto L_805FED6;
    case 0x805FEE2u: goto L_805FEE2;
    default: goto bad;
    }
L_805FEB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x5Au; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FECC;
cyc -= 2; r14 = 0x8049EC8u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x805FEC9u; pc = t & ~1u; goto out; }
L_805FEC8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; goto L_805FECE;
L_805FECC: cyc -= 2; r1 = 0x0u; NZ(r1);
L_805FECE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806DED6u;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x805FED7u; pc = t & ~1u; goto out; }
L_805FED6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003EE2u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x805FEE3u; pc = t & ~1u; goto out; }
L_805FEE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FEE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4678(void)
{
    REGS();
    switch (pc) {
    case 0x805FEE4u: goto L_805FEE4;
    case 0x805FEECu: goto L_805FEEC;
    case 0x805FEF0u: goto L_805FEF0;
    case 0x805FEF2u: goto L_805FEF2;
    case 0x805FEF4u: goto L_805FEF4;
    case 0x805FEF6u: goto L_805FEF6;
    case 0x805FEF8u: goto L_805FEF8;
    case 0x805FEFAu: goto L_805FEFA;
    case 0x805FEFCu: goto L_805FEFC;
    case 0x805FEFEu: goto L_805FEFE;
    case 0x805FF00u: goto L_805FF00;
    case 0x805FF02u: goto L_805FF02;
    case 0x805FF0Cu: goto L_805FF0C;
    case 0x805FF0Eu: goto L_805FF0E;
    case 0x805FF26u: goto L_805FF26;
    case 0x805FF30u: goto L_805FF30;
    case 0x805FF48u: goto L_805FF48;
    case 0x805FF4Eu: goto L_805FF4E;
    default: goto bad;
    }
L_805FEE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003EECu;
cyc -= 2; { u32 t = r14 + 1124; r14 = 0x805FEEDu; pc = t & ~1u; goto out; }
L_805FEEC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805FEF2u;
L_805FEF0: cyc -= 2; { u32 t = r14 + 114; r14 = 0x805FEF3u; pc = t & ~1u; goto out; }
L_805FEF2: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FEF4: cyc -= 2; ADDS(r0, r0, 0x39u);
L_805FEF6: cyc -= 2; r0 = rd8(r0 + 0);
L_805FEF8: cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_805FEFA: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
L_805FEFC: cyc -= 2; CMP(r0, 0x2u);
L_805FEFE: cyc -= 2; if (!fz && fn == fv) goto L_805FF10;
L_805FF00: cyc -= 2; CMP(r0, 0x1u);
L_805FF02: cyc -= 2; if (fn != fv) goto L_805FF10;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8054F0Eu;
L_805FF0C: cyc -= 2; { u32 t = r14 + 4074; r14 = 0x805FF0Fu; pc = t & ~1u; goto out; }
L_805FF0E: cyc -= 2; goto L_805FF48;
L_805FF10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_805FF26;
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F26u;
cyc -= 2; { u32 t = r14 + 1054; r14 = 0x805FF27u; pc = t & ~1u; goto out; }
L_805FF26: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; r14 = 0x806DF30u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x805FF31u; pc = t & ~1u; goto out; }
L_805FF30: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_805FF3E;
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_805FF3E;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_805FF3E: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_805FF48;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF48u;
cyc -= 2; { u32 t = r14 + 2328; r14 = 0x805FF49u; pc = t & ~1u; goto out; }
L_805FF48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DF4Eu;
cyc -= 2; { u32 t = r14 + 2154; r14 = 0x805FF4Fu; pc = t & ~1u; goto out; }
L_805FF4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FF50u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4679(void)
{
    REGS();
    switch (pc) {
    case 0x805FF50u: goto L_805FF50;
    case 0x805FF58u: goto L_805FF58;
    case 0x805FF5Eu: goto L_805FF5E;
    case 0x805FF64u: goto L_805FF64;
    case 0x805FF78u: goto L_805FF78;
    case 0x805FF98u: goto L_805FF98;
    case 0x805FFACu: goto L_805FFAC;
    default: goto bad;
    }
L_805FF50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003F58u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x805FF59u; pc = t & ~1u; goto out; }
L_805FF58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805FF5Eu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x805FF5Fu; pc = t & ~1u; goto out; }
L_805FF5E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805FF64: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r4 = v >> 30; NZ(r4); }
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fz) goto L_805FFAC;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003F78u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x805FF79u; pc = t & ~1u; goto out; }
L_805FF78: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805FFAC;
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x5Au);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_805FFAC;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1F98u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x805FF99u; pc = t & ~1u; goto out; }
L_805FF98: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805FFAC;
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805CFACu;
cyc -= 2; { u32 t = r14 + 3708; r14 = 0x805FFADu; pc = t & ~1u; goto out; }
L_805FFAC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805FFAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4680(void)
{
    REGS();
    switch (pc) {
    case 0x805FFB0u: goto L_805FFB0;
    case 0x805FFC4u: goto L_805FFC4;
    case 0x805FFC8u: goto L_805FFC8;
    case 0x805FFCCu: goto L_805FFCC;
    case 0x805FFCEu: goto L_805FFCE;
    case 0x805FFEEu: goto L_805FFEE;
    case 0x805FFF4u: goto L_805FFF4;
    case 0x805FFF6u: goto L_805FFF6;
    case 0x805FFF8u: goto L_805FFF8;
    case 0x805FFFAu: goto L_805FFFA;
    case 0x805FFFCu: goto L_805FFFC;
    case 0x805FFFEu: goto L_805FFFE;
    case 0x8060000u: goto L_8060000;
    case 0x8060002u: goto L_8060002;
    case 0x8060004u: goto L_8060004;
    case 0x8060006u: goto L_8060006;
    case 0x8060008u: goto L_8060008;
    case 0x806000Au: goto L_806000A;
    case 0x8060014u: goto L_8060014;
    case 0x8060016u: goto L_8060016;
    case 0x806001Cu: goto L_806001C;
    case 0x806001Eu: goto L_806001E;
    case 0x8060020u: goto L_8060020;
    case 0x8060024u: goto L_8060024;
    case 0x8060028u: goto L_8060028;
    case 0x806002Cu: goto L_806002C;
    case 0x8060030u: goto L_8060030;
    case 0x8060038u: goto L_8060038;
    default: goto bad;
    }
L_805FFB0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = rd8(r4 + 12);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_806000A;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_805FFC4;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805FFCE;
cyc -= 2; { pc = 0x8060074u; goto out; }
L_805FFC4: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) { pc = 0x806007Eu; goto out; }
L_805FFC8: cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (fz) { pc = 0x80600A0u; goto out; }
L_805FFCC: cyc -= 2; { pc = 0x8060074u; goto out; }
L_805FFCE: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Au);
cyc -= 2; r0 = 0x0u; NZ(r0);
L_805FFEE: cyc -= 2; w16(r5 + 0, r3);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x6Du);
L_805FFF4: cyc -= 2; w8(r6 + 0, r0);
L_805FFF6: cyc -= 2; ADDS(r0, r4, 0x0u);
L_805FFF8: cyc -= 2; r14 = 0x801DFFCu;
L_805FFFA: cyc -= 2; { u32 t = r14 + 2464; r14 = 0x805FFFDu; pc = t & ~1u; goto out; }
L_805FFFC: cyc -= 2; ADDS(r1, r4, 0x0u);
L_805FFFE: cyc -= 2; ADDS(r1, r1, 0x6Cu);
L_8060000: cyc -= 2; w8(r1 + 0, r0);
L_8060002: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060004: cyc -= 2; r14 = 0x807D008u;
L_8060006: cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8060009u; pc = t & ~1u; goto out; }
L_8060008: cyc -= 2; { pc = 0x80600BCu; goto out; }
L_806000A: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x2u);
L_8060014: cyc -= 2; if (!fz) { pc = 0x8060040u; goto out; }
L_8060016: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_806001C: cyc -= 2; w8(r2 + 0, r1);
L_806001E: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060020: cyc -= 2; r14 = 0x806E024u;
cyc -= 2; { u32 t = r14 + 2868; r14 = 0x8060025u; pc = t & ~1u; goto out; }
L_8060024: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060028: cyc -= 2; r14 = 0x800402Cu;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x806002Du; pc = t & ~1u; goto out; }
L_806002C: cyc -= 2; r14 = 0x806E030u;
cyc -= 2; { u32 t = r14 + 4020; r14 = 0x8060031u; pc = t & ~1u; goto out; }
L_8060030: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004038u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x8060039u; pc = t & ~1u; goto out; }
L_8060038: cyc -= 2; { pc = 0x8060074u; goto out; }
    pc = 0x806003Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4681(void)
{
    REGS();
    switch (pc) {
    case 0x8060040u: goto L_8060040;
    case 0x8060044u: goto L_8060044;
    case 0x8060052u: goto L_8060052;
    case 0x806005Au: goto L_806005A;
    case 0x806005Eu: goto L_806005E;
    case 0x8060066u: goto L_8060066;
    default: goto bad;
    }
L_8060040: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806006Cu; goto out; }
L_8060044: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060052u;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x8060053u; pc = t & ~1u; goto out; }
L_8060052: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800405Au;
cyc -= 2; { u32 t = r14 + 1538; r14 = 0x806005Bu; pc = t & ~1u; goto out; }
L_806005A: cyc -= 2; r14 = 0x806E05Eu;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x806005Fu; pc = t & ~1u; goto out; }
L_806005E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004066u;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x8060067u; pc = t & ~1u; goto out; }
L_8060066: cyc -= 2; { pc = 0x8060074u; goto out; }
    pc = 0x8060068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4682(void)
{
    REGS();
    switch (pc) {
    case 0x806006Cu: goto L_806006C;
    case 0x8060074u: goto L_8060074;
    case 0x806007Au: goto L_806007A;
    case 0x806007Eu: goto L_806007E;
    case 0x8060084u: goto L_8060084;
    case 0x8060088u: goto L_8060088;
    case 0x8060098u: goto L_8060098;
    default: goto bad;
    }
L_806006C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D074u;
cyc -= 2; { u32 t = r14 + 1860; r14 = 0x8060075u; pc = t & ~1u; goto out; }
L_8060074: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Au);
cyc -= 2; ADDS(r6, r4, 0x0u);
L_806007A: cyc -= 2; ADDS(r6, r6, 0x6Du);
cyc -= 2; { pc = 0x80600BCu; goto out; }
L_806007E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004084u;
cyc -= 2; { u32 t = r14 + 716; r14 = 0x8060085u; pc = t & ~1u; goto out; }
L_8060084: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
L_8060088: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Au);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x6Du);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80600BCu; goto out; }
L_8060098: cyc -= 2; { pc = 0x80600B8u; goto out; }
    pc = 0x806009Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4683(void)
{
    REGS();
    switch (pc) {
    case 0x80600A0u: goto L_80600A0;
    case 0x80600A6u: goto L_80600A6;
    case 0x80600ACu: goto L_80600AC;
    case 0x80600B8u: goto L_80600B8;
    case 0x80600BCu: goto L_80600BC;
    case 0x80600C2u: goto L_80600C2;
    case 0x80600CEu: goto L_80600CE;
    case 0x80600D4u: goto L_80600D4;
    case 0x80600E8u: goto L_80600E8;
    case 0x80600ECu: goto L_80600EC;
    case 0x80600EEu: goto L_80600EE;
    default: goto bad;
    }
L_80600A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80040A6u;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x80600A7u; pc = t & ~1u; goto out; }
L_80600A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E0ACu;
cyc -= 2; { u32 t = r14 + 2780; r14 = 0x80600ADu; pc = t & ~1u; goto out; }
L_80600AC: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Au);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x6Du);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80600BC;
L_80600B8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_80600BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805F0C2u;
cyc -= 2; { u32 t = r14 + 3746; r14 = 0x80600C3u; pc = t & ~1u; goto out; }
L_80600C2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80600F8u; goto out; }
L_80600CE: cyc -= 2; r0 = 0x12Bu;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x80600F4u; goto out; }
L_80600D4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80780E8u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x80600E9u; pc = t & ~1u; goto out; }
L_80600E8: cyc -= 2; r0 = 0x7Cu; NZ(r0);
cyc -= 2; r14 = 0x80040EEu;
L_80600EC: cyc -= 2; { u32 t = r14 + 1074; r14 = 0x80600EFu; pc = t & ~1u; goto out; }
L_80600EE: cyc -= 2; { pc = 0x80600F8u; goto out; }
    pc = 0x80600F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4684(void)
{
    REGS();
    switch (pc) {
    case 0x80600F4u: goto L_80600F4;
    case 0x80600F6u: goto L_80600F6;
    case 0x80600F8u: goto L_80600F8;
    case 0x80600FAu: goto L_80600FA;
    case 0x80600FCu: goto L_80600FC;
    case 0x80600FEu: goto L_80600FE;
    case 0x8060100u: goto L_8060100;
    case 0x8060102u: goto L_8060102;
    case 0x8060104u: goto L_8060104;
    case 0x8060106u: goto L_8060106;
    case 0x806010Au: goto L_806010A;
    case 0x806010Eu: goto L_806010E;
    case 0x806011Cu: goto L_806011C;
    case 0x8060126u: goto L_8060126;
    case 0x806013Cu: goto L_806013C;
    case 0x8060142u: goto L_8060142;
    default: goto bad;
    }
L_80600F4: cyc -= 2; SUBS(r0, r3, 0x1u);
L_80600F6: cyc -= 2; w16(r5 + 0, r0);
L_80600F8: cyc -= 2; r1 = 0xC0u; NZ(r1);
L_80600FA: cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
L_80600FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80600FE: cyc -= 2; r14 = 0x8003102u;
L_8060100: cyc -= 2; { u32 t = r14 + 3930; r14 = 0x8060103u; pc = t & ~1u; goto out; }
L_8060102: cyc -= 2; r0 = rd8(r6 + 0);
L_8060104: cyc -= 2; CMP(r0, 0x0u);
L_8060106: cyc -= 2; if (fz) goto L_806011C;
cyc -= 2; r0 = ldr32(r4 + 32);
L_806010A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806011C;
L_806010E: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806011C;
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806011Cu;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x806011Du; pc = t & ~1u; goto out; }
L_806011C: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_806013C;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x38u);
L_8060126: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8060136;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_806013C;
L_8060136: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E13Cu;
cyc -= 2; { u32 t = r14 + 1660; r14 = 0x806013Du; pc = t & ~1u; goto out; }
L_806013C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004142u;
cyc -= 2; { u32 t = r14 + 1138; r14 = 0x8060143u; pc = t & ~1u; goto out; }
L_8060142: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060144u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4685(void)
{
    REGS();
    switch (pc) {
    case 0x8060148u: goto L_8060148;
    case 0x8060150u: goto L_8060150;
    case 0x806015Eu: goto L_806015E;
    case 0x8060160u: goto L_8060160;
    case 0x806017Cu: goto L_806017C;
    default: goto bad;
    }
L_8060148: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E150u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x8060151u; pc = t & ~1u; goto out; }
L_8060150: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807815Eu;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x806015Fu; pc = t & ~1u; goto out; }
L_806015E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060160: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8060170;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060170: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x810A184u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E17Cu;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x806017Du; pc = t & ~1u; goto out; }
L_806017C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806017Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4686(void)
{
    REGS();
    switch (pc) {
    case 0x8060188u: goto L_8060188;
    case 0x80601C8u: goto L_80601C8;
    default: goto bad;
    }
L_8060188: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x810A06Cu;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r2 = ldr32(r2 + 0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x69u);
cyc -= 2; r3 = rd8(r3 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = (u32)((s32)v >> 24); NZ(r3); }
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r3 = ldrsb(r2 + r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r2 = 0x8109DC0u;
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r2 = ldrsh(r3 + r5);
cyc -= 2; r5 = ldr16(r4 + 6);
cyc -= 2; ADDS(r2, r2, r5);
cyc -= 2; r5 = 0x2u; NZ(r5);
cyc -= 2; r3 = ldrsh(r3 + r5);
cyc -= 2; r4 = ldr16(r4 + 8);
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; r14 = 0x807D1C8u;
cyc -= 2; { u32 t = r14 + 1848; r14 = 0x80601C9u; pc = t & ~1u; goto out; }
L_80601C8: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80601D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4687(void)
{
    REGS();
    switch (pc) {
    case 0x80601E4u: goto L_80601E4;
    case 0x80601F4u: goto L_80601F4;
    case 0x80601F6u: goto L_80601F6;
    case 0x80601F8u: goto L_80601F8;
    case 0x80601FAu: goto L_80601FA;
    case 0x80601FCu: goto L_80601FC;
    case 0x80601FEu: goto L_80601FE;
    case 0x8060200u: goto L_8060200;
    case 0x8060202u: goto L_8060202;
    case 0x8060204u: goto L_8060204;
    case 0x8060206u: goto L_8060206;
    case 0x806020Au: goto L_806020A;
    default: goto bad;
    }
L_80601E4: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_80601F4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_80601F6: cyc -= 2; r7 = r10;
L_80601F8: cyc -= 2; r6 = r9;
L_80601FA: cyc -= 2; r5 = r8_;
L_80601FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_80601FE: cyc -= 2; r13 -= 8;
L_8060200: cyc -= 2; ADDS(r7, r0, 0x0u);
L_8060202: cyc -= 2; r9 = r1;
L_8060204: cyc -= 2; r0 = ldr32(r7 + 52);
L_8060206: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8060218u; goto out; }
L_806020A: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = 0x8060360u; goto out; }
    pc = 0x8060212u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4688(void)
{
    REGS();
    switch (pc) {
    case 0x8060218u: goto L_8060218;
    case 0x8060230u: goto L_8060230;
    case 0x8060236u: goto L_8060236;
    case 0x806024Au: goto L_806024A;
    case 0x8060258u: goto L_8060258;
    default: goto bad;
    }
L_8060218: cyc -= 2; ADDS(r4, r7, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x69u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; ADDS(r5, r7, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805F230u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8060231u; pc = t & ~1u; goto out; }
L_8060230: cyc -= 2; r1 = 0x810A06Cu;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
L_8060236: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r6 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; r10 = r4;
cyc -= 2; r8_ = r2;
L_806024A: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fc || fz) goto L_8060258;
cyc -= 2; { pc = 0x8060360u; goto out; }
L_8060258: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x806026Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8060262u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4689(void)
{
    REGS();
    switch (pc) {
    case 0x8060284u: goto L_8060284;
    case 0x8060290u: goto L_8060290;
    case 0x8060294u: goto L_8060294;
    case 0x8060296u: goto L_8060296;
    case 0x80602A6u: goto L_80602A6;
    case 0x80602B2u: goto L_80602B2;
    case 0x80602B8u: goto L_80602B8;
    case 0x80602BEu: goto L_80602BE;
    case 0x80602CEu: goto L_80602CE;
    case 0x80602DAu: goto L_80602DA;
    case 0x80602E0u: goto L_80602E0;
    case 0x80602ECu: goto L_80602EC;
    case 0x80602F4u: goto L_80602F4;
    case 0x80602F6u: goto L_80602F6;
    case 0x80602F8u: goto L_80602F8;
    case 0x80602FAu: goto L_80602FA;
    case 0x80602FCu: goto L_80602FC;
    case 0x80602FEu: goto L_80602FE;
    case 0x8060300u: goto L_8060300;
    case 0x8060302u: goto L_8060302;
    case 0x8060304u: goto L_8060304;
    case 0x8060306u: goto L_8060306;
    case 0x8060308u: goto L_8060308;
    case 0x806030Au: goto L_806030A;
    case 0x806030Cu: goto L_806030C;
    case 0x8060328u: goto L_8060328;
    case 0x8060336u: goto L_8060336;
    case 0x8060340u: goto L_8060340;
    default: goto bad;
    }
L_8060284: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r5 = ldrsb(r6 + r5);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r14 = 0x8000290u;
cyc -= 2; { u32 t = r14 + 3080; r14 = 0x8060291u; pc = t & ~1u; goto out; }
L_8060290: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8000296u;
L_8060294: cyc -= 2; { u32 t = r14 + 3226; r14 = 0x8060297u; pc = t & ~1u; goto out; }
L_8060296: cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r3 = r10;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { pc = 0x8060360u; goto out; }
L_80602A6: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8060354u; goto out; }
L_80602B2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { pc = 0x8060354u; goto out; }
L_80602B8: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; { pc = 0x8060354u; goto out; }
L_80602BE: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r4 = r9;
cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; r1 = rd8(r7 + 24);
cyc -= 2; SUBS(r0, r0, 0x22u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r7 + 24, r0);
cyc -= 2; { pc = 0x8060354u; goto out; }
L_80602CE: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r5 = ldrsb(r6 + r5);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r14 = 0x80002DAu;
cyc -= 2; { u32 t = r14 + 3006; r14 = 0x80602DBu; pc = t & ~1u; goto out; }
L_80602DA: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80002E0u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x80602E1u; pc = t & ~1u; goto out; }
L_80602E0: cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; CMP(r2, r5);
cyc -= 2; if (fc) goto L_8060340;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r9 = r0;
L_80602EC: cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; ADDS(r0, r6, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = r8_;
L_80602F4: cyc -= 2; w8(r3 + 0, r0);
L_80602F6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80602F8: cyc -= 2; r0 = ldrsb(r3 + r0);
L_80602FA: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_80602FC: cyc -= 2; r4 = 0x810A06Cu;
L_80602FE: cyc -= 2; ADDS(r0, r0, r4);
L_8060300: cyc -= 2; r0 = ldr32(r0 + 0);
L_8060302: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8060304: cyc -= 2; r1 = ldrsb(r0 + r1);
L_8060306: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8060308: cyc -= 2; r0 = 0x8109DC0u;
L_806030A: cyc -= 2; ADDS(r1, r1, r0);
L_806030C: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r3 = r9;
cyc -= 2; r3 = ldr16(r3 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r7 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r4 = r9;
cyc -= 2; r4 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r7 + 50, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; w32(r13 + 0, r2);
cyc -= 2; r14 = 0x8003328u;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x8060329u; pc = t & ~1u; goto out; }
L_8060328: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060340;
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8000336u;
cyc -= 2; { u32 t = r14 + 3066; r14 = 0x8060337u; pc = t & ~1u; goto out; }
L_8060336: cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, r5);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x80602ECu; goto out; } goto L_80602EC; }
L_8060340: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8060360u; goto out; }
    pc = 0x8060348u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4690(void)
{
    REGS();
    switch (pc) {
    case 0x8060354u: goto L_8060354;
    case 0x8060360u: goto L_8060360;
    case 0x806036Cu: goto L_806036C;
    case 0x8060380u: goto L_8060380;
    case 0x80603EAu: goto L_80603EA;
    default: goto bad;
    }
L_8060354: cyc -= 2; r2 = r10;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; { pc = 0x806024Au; goto out; }
L_8060360: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806036C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_80603F8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
L_8060380: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_8060392;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80603F8;
L_8060392: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_80603A0;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80603F8;
L_80603A0: cyc -= 2; r2 = ldr32(r5 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x810A1C4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r3 = ldrsh(r4 + r7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r7 = 0x2Eu; NZ(r7);
cyc -= 2; r0 = ldrsh(r6 + r7);
cyc -= 2; SUBS(r1, r0, r1);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r6 + r7);
cyc -= 2; SUBS(r3, r0, r3);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = rd8(r2 + 3);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = (u32)((s32)v >> 24); NZ(r2); }
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_80603F8;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fc || fz) goto L_80603F8;
L_80603EA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
L_80603F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80603FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4691(void)
{
    REGS();
    switch (pc) {
    case 0x8060404u: goto L_8060404;
    case 0x8060406u: goto L_8060406;
    case 0x8060408u: goto L_8060408;
    case 0x806040Au: goto L_806040A;
    case 0x806040Cu: goto L_806040C;
    case 0x8060410u: goto L_8060410;
    case 0x8060412u: goto L_8060412;
    case 0x8060428u: goto L_8060428;
    case 0x8060430u: goto L_8060430;
    default: goto bad;
    }
L_8060404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8060406: cyc -= 2; ADDS(r2, r0, 0x0u);
L_8060408: cyc -= 2; r0 = rd8(r2 + 12);
L_806040A: cyc -= 2; CMP(r0, 0x0u);
L_806040C: cyc -= 2; if (!fz) goto L_806042A;
cyc -= 2; ADDS(r0, r0, 0x1u);
L_8060410: cyc -= 2; w8(r2 + 12, r0);
L_8060412: cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003428u;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8060429u; pc = t & ~1u; goto out; }
L_8060428: cyc -= 2; goto L_8060430;
L_806042A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003430u;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x8060431u; pc = t & ~1u; goto out; }
L_8060430: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060432u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4692(void)
{
    REGS();
    switch (pc) {
    case 0x8060434u: goto L_8060434;
    case 0x806043Cu: goto L_806043C;
    case 0x806044Au: goto L_806044A;
    case 0x8060458u: goto L_8060458;
    case 0x8060466u: goto L_8060466;
    default: goto bad;
    }
L_8060434: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; r14 = 0x807C43Cu;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x806043Du; pc = t & ~1u; goto out; }
L_806043C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060468;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E44Au;
cyc -= 2; { u32 t = r14 + 838; r14 = 0x806044Bu; pc = t & ~1u; goto out; }
L_806044A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8060468;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806F458u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8060459u; pc = t & ~1u; goto out; }
L_8060458: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E466u;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x8060467u; pc = t & ~1u; goto out; }
L_8060466: cyc -= 2; w8(r4 + 20, r0);
L_8060468: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806046Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4693(void)
{
    REGS();
    switch (pc) {
    case 0x8060470u: goto L_8060470;
    case 0x8060480u: goto L_8060480;
    default: goto bad;
    }
L_8060470: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810A370u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000480u;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8060481u; pc = t & ~1u; goto out; }
L_8060480: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4694(void)
{
    REGS();
    switch (pc) {
    case 0x8060488u: goto L_8060488;
    case 0x80604EAu: goto L_80604EA;
    case 0x80604F6u: goto L_80604F6;
    case 0x80604F8u: goto L_80604F8;
    case 0x80604FCu: goto L_80604FC;
    case 0x80604FEu: goto L_80604FE;
    case 0x8060500u: goto L_8060500;
    case 0x8060502u: goto L_8060502;
    case 0x8060504u: goto L_8060504;
    case 0x8060506u: goto L_8060506;
    case 0x8060508u: goto L_8060508;
    case 0x8060516u: goto L_8060516;
    case 0x806053Cu: goto L_806053C;
    case 0x8060540u: goto L_8060540;
    default: goto bad;
    }
L_8060488: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80604CC;
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80604DA;
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80604CC;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r4 = ldr32(r5 + 100);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r2 = ldr16(r3 + 46);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr16(r3 + 50);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; w16(r2 + 12, r1);
L_80604CC: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80604DA;
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80604EA;
L_80604DA: cyc -= 2; r0 = 0x810A380u;
cyc -= 2; r1 = rd8(r5 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80004EAu;
cyc -= 2; { u32 t = r14 + 2642; r14 = 0x80604EBu; pc = t & ~1u; goto out; }
L_80604EA: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80604FE;
cyc -= 2; r1 = ldr32(r5 + 100);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = ldr16(r2 + 46);
L_80604F6: cyc -= 2; w16(r1 + 2, r0);
L_80604F8: cyc -= 2; r1 = ldr32(r5 + 100);
cyc -= 2; r0 = ldr16(r2 + 50);
L_80604FC: cyc -= 2; w16(r1 + 4, r0);
L_80604FE: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8060500: cyc -= 2; ADDS(r2, r2, 0x74u);
L_8060502: cyc -= 2; r4 = 0x3000BF0u;
L_8060504: cyc -= 2; r1 = rd8(r4 + 5);
L_8060506: cyc -= 2; r0 = ldr16(r2 + 0);
L_8060508: cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8060556;
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806E516u;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8060517u; pc = t & ~1u; goto out; }
L_8060516: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r1 = v << 25; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v >> 25; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800353Cu;
cyc -= 2; { u32 t = r14 + 3592; r14 = 0x806053Du; pc = t & ~1u; goto out; }
L_806053C: cyc -= 2; r14 = 0x8000540u;
cyc -= 2; { u32 t = r14 + 2392; r14 = 0x8060541u; pc = t & ~1u; goto out; }
L_8060540: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8060556: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060558u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4695(void)
{
    REGS();
    switch (pc) {
    case 0x8060568u: goto L_8060568;
    case 0x8060572u: goto L_8060572;
    case 0x80605CAu: goto L_80605CA;
    case 0x80605D4u: goto L_80605D4;
    default: goto bad;
    }
L_8060568: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r14 = 0x801D572u;
cyc -= 2; { u32 t = r14 + 934; r14 = 0x8060573u; pc = t & ~1u; goto out; }
L_8060572: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80605DC;
cyc -= 2; w32(r4 + 100, r1);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Bu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x80FC694u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r1 = rd8(r4 + 23);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 23, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80605CAu;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x80605CBu; pc = t & ~1u; goto out; }
L_80605CA: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E5D4u;
cyc -= 2; { u32 t = r14 + 444; r14 = 0x80605D5u; pc = t & ~1u; goto out; }
L_80605D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80605DC;
cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; w32(r4 + 120, r0);
L_80605DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80605DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4696(void)
{
    REGS();
    switch (pc) {
    case 0x80605E4u: goto L_80605E4;
    case 0x80605E8u: goto L_80605E8;
    case 0x80605ECu: goto L_80605EC;
    case 0x80605F0u: goto L_80605F0;
    case 0x80605F4u: goto L_80605F4;
    case 0x80605F6u: goto L_80605F6;
    case 0x80605F8u: goto L_80605F8;
    case 0x80605FCu: goto L_80605FC;
    case 0x80605FEu: goto L_80605FE;
    case 0x8060600u: goto L_8060600;
    case 0x8060602u: goto L_8060602;
    case 0x8060604u: goto L_8060604;
    case 0x8060606u: goto L_8060606;
    case 0x8060608u: goto L_8060608;
    case 0x806060Au: goto L_806060A;
    case 0x806060Cu: goto L_806060C;
    case 0x8060614u: goto L_8060614;
    default: goto bad;
    }
L_80605E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80605E8: cyc -= 2; r14 = 0x80605ECu;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x80605EDu; pc = t & ~1u; goto out; }
L_80605EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8060626u; goto out; }
L_80605F0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80605F6u;
L_80605F4: cyc -= 2; { u32 t = r14 + 1042; r14 = 0x80605F7u; pc = t & ~1u; goto out; }
L_80605F6: cyc -= 2; ADDS(r5, r0, 0x0u);
L_80605F8: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8060620u; goto out; }
L_80605FC: cyc -= 2; r1 = 0x3001160u;
L_80605FE: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060600: cyc -= 2; r14 = 0x8004604u;
L_8060602: cyc -= 2; { u32 t = r14 + 88; r14 = 0x8060605u; pc = t & ~1u; goto out; }
L_8060604: cyc -= 2; r1 = rd8(r4 + 20);
L_8060606: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_8060608: cyc -= 2; SUBS(r0, r0, r1);
L_806060A: cyc -= 2; ADDS(r0, r0, 0x4u);
L_806060C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x8060620u; goto out; }
L_8060614: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; { pc = 0x8060626u; goto out; }
    pc = 0x806061Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4697(void)
{
    REGS();
    switch (pc) {
    case 0x8060620u: goto L_8060620;
    case 0x8060626u: goto L_8060626;
    case 0x8060628u: goto L_8060628;
    case 0x8060630u: goto L_8060630;
    case 0x8060636u: goto L_8060636;
    case 0x806065Cu: goto L_806065C;
    case 0x8060662u: goto L_8060662;
    case 0x8060670u: goto L_8060670;
    case 0x8060676u: goto L_8060676;
    case 0x806067Eu: goto L_806067E;
    case 0x8060680u: goto L_8060680;
    case 0x8060688u: goto L_8060688;
    case 0x806069Au: goto L_806069A;
    case 0x80606BEu: goto L_80606BE;
    case 0x80606C0u: goto L_80606C0;
    case 0x80606D0u: goto L_80606D0;
    case 0x80606D6u: goto L_80606D6;
    case 0x80606DCu: goto L_80606DC;
    case 0x80606DEu: goto L_80606DE;
    case 0x80606ECu: goto L_80606EC;
    case 0x80606EEu: goto L_80606EE;
    case 0x80606F2u: goto L_80606F2;
    case 0x80606F6u: goto L_80606F6;
    case 0x80606FAu: goto L_80606FA;
    case 0x80606FCu: goto L_80606FC;
    case 0x80606FEu: goto L_80606FE;
    case 0x8060700u: goto L_8060700;
    case 0x8060702u: goto L_8060702;
    case 0x8060704u: goto L_8060704;
    case 0x8060706u: goto L_8060706;
    case 0x8060708u: goto L_8060708;
    case 0x806070Au: goto L_806070A;
    case 0x806070Cu: goto L_806070C;
    case 0x8060710u: goto L_8060710;
    case 0x8060716u: goto L_8060716;
    case 0x806071Au: goto L_806071A;
    default: goto bad;
    }
L_8060620: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060626u;
cyc -= 2; { u32 t = r14 + 830; r14 = 0x8060627u; pc = t & ~1u; goto out; }
L_8060626: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060628: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8060630u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8060631u; pc = t & ~1u; goto out; }
L_8060630: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060636;
cyc -= 2; { pc = 0x80607FCu; goto out; }
L_8060636: cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80606EE;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806067E;
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = ldr16(r2 + 14);
cyc -= 2; r2 = ldr16(r2 + 16);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x806065Cu;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x806065Du; pc = t & ~1u; goto out; }
L_806065C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060662u;
cyc -= 2; { u32 t = r14 + 1430; r14 = 0x8060663u; pc = t & ~1u; goto out; }
L_8060662: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr16(r0 + 14);
cyc -= 2; r2 = ldr16(r0 + 16);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806F670u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x8060671u; pc = t & ~1u; goto out; }
L_8060670: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8060676;
cyc -= 2; { pc = 0x80607DCu; goto out; }
L_8060676: cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; { pc = 0x80607BEu; goto out; }
L_806067E: cyc -= 2; r1 = ldr16(r2 + 10);
L_8060680: cyc -= 2; r2 = ldr16(r2 + 12);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060688u;
cyc -= 2; { u32 t = r14 + 976; r14 = 0x8060689u; pc = t & ~1u; goto out; }
L_8060688: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80606DE;
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr16(r0 + 10);
cyc -= 2; r2 = ldr16(r0 + 12);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806F69Au;
cyc -= 2; { u32 t = r14 + 94; r14 = 0x806069Bu; pc = t & ~1u; goto out; }
L_806069A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80606C0;
cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r0 = 0xB0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80606BEu;
cyc -= 2; { u32 t = r14 + 570; r14 = 0x80606BFu; pc = t & ~1u; goto out; }
L_80606BE: cyc -= 2; { pc = 0x80607DCu; goto out; }
L_80606C0: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_80606D0: cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x80606D6u;
cyc -= 2; { u32 t = r14 + 1234; r14 = 0x80606D7u; pc = t & ~1u; goto out; }
L_80606D6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80606DCu;
cyc -= 2; { u32 t = r14 + 1308; r14 = 0x80606DDu; pc = t & ~1u; goto out; }
L_80606DC: cyc -= 2; { pc = 0x80607DCu; goto out; }
L_80606DE: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80606ECu;
cyc -= 2; { u32 t = r14 + 2048; r14 = 0x80606EDu; pc = t & ~1u; goto out; }
L_80606EC: cyc -= 2; { pc = 0x80607DCu; goto out; }
L_80606EE: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_80606F2: cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
L_80606F6: cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_80606FA: cyc -= 2; r14 = 0x80606FEu;
L_80606FC: cyc -= 2; { u32 t = r14 + 858; r14 = 0x80606FFu; pc = t & ~1u; goto out; }
L_80606FE: cyc -= 2; CMP(r0, 0x0u);
L_8060700: cyc -= 2; if (fz) { pc = 0x8060724u; goto out; }
L_8060702: cyc -= 2; r0 = 0x2Eu; NZ(r0);
L_8060704: cyc -= 2; r1 = ldrsh(r5 + r0);
L_8060706: cyc -= 2; r0 = 0x32u; NZ(r0);
L_8060708: cyc -= 2; r2 = ldrsh(r5 + r0);
L_806070A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806070C: cyc -= 2; r14 = 0x8060710u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x8060711u; pc = t & ~1u; goto out; }
L_8060710: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060716u;
cyc -= 2; { u32 t = r14 + 1250; r14 = 0x8060717u; pc = t & ~1u; goto out; }
L_8060716: cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
L_806071A: cyc -= 2; r0 = 0xF5u; NZ(r0);
cyc -= 2; { pc = 0x80607BEu; goto out; }
    pc = 0x806071Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4698(void)
{
    REGS();
    switch (pc) {
    case 0x8060724u: goto L_8060724;
    case 0x8060726u: goto L_8060726;
    case 0x8060742u: goto L_8060742;
    case 0x8060748u: goto L_8060748;
    case 0x8060756u: goto L_8060756;
    case 0x8060788u: goto L_8060788;
    case 0x80607A0u: goto L_80607A0;
    case 0x80607A6u: goto L_80607A6;
    case 0x80607B4u: goto L_80607B4;
    case 0x80607BEu: goto L_80607BE;
    case 0x80607DCu: goto L_80607DC;
    case 0x80607E2u: goto L_80607E2;
    case 0x80607F2u: goto L_80607F2;
    case 0x80607F8u: goto L_80607F8;
    case 0x80607FCu: goto L_80607FC;
    default: goto bad;
    }
L_8060724: cyc -= 2; r2 = ldr32(r4 + 100);
L_8060726: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060762;
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r1 = ldr16(r2 + 14);
cyc -= 2; r2 = ldr16(r2 + 16);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x8060742u;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8060743u; pc = t & ~1u; goto out; }
L_8060742: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060748u;
cyc -= 2; { u32 t = r14 + 1200; r14 = 0x8060749u; pc = t & ~1u; goto out; }
L_8060748: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr16(r0 + 14);
cyc -= 2; r2 = ldr16(r0 + 16);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806E756u;
cyc -= 2; { u32 t = r14 + 4002; r14 = 0x8060757u; pc = t & ~1u; goto out; }
L_8060756: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80607DC;
cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xF7u; NZ(r0);
cyc -= 2; goto L_80607BE;
L_8060762: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806077C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; w16(r1 + 6, r0);
cyc -= 2; r1 = ldr32(r4 + 100);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; w16(r1 + 8, r0);
L_806077C: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060788u;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x8060789u; pc = t & ~1u; goto out; }
L_8060788: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80607C4;
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r14 = 0x80607A0u;
cyc -= 2; { u32 t = r14 + 1032; r14 = 0x80607A1u; pc = t & ~1u; goto out; }
L_80607A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80607A6u;
cyc -= 2; { u32 t = r14 + 1106; r14 = 0x80607A7u; pc = t & ~1u; goto out; }
L_80607A6: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r2 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r14 = 0x806E7B4u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x80607B5u; pc = t & ~1u; goto out; }
L_80607B4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80607DC;
cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
L_80607BE: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_80607DC;
L_80607C4: cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80607DCu;
cyc -= 2; { u32 t = r14 + 1808; r14 = 0x80607DDu; pc = t & ~1u; goto out; }
L_80607DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80607E2u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x80607E3u; pc = t & ~1u; goto out; }
L_80607E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80607FC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_80607F2: cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_80607F8: cyc -= 2; r14 = 0x80607FCu;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x80607FDu; pc = t & ~1u; goto out; }
L_80607FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80607FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4699(void)
{
    REGS();
    switch (pc) {
    case 0x8060800u: goto L_8060800;
    case 0x8060802u: goto L_8060802;
    case 0x8060804u: goto L_8060804;
    case 0x8060806u: goto L_8060806;
    case 0x8060808u: goto L_8060808;
    case 0x806080Au: goto L_806080A;
    case 0x806080Cu: goto L_806080C;
    case 0x806080Eu: goto L_806080E;
    case 0x8060812u: goto L_8060812;
    case 0x806083Au: goto L_806083A;
    case 0x8060856u: goto L_8060856;
    default: goto bad;
    }
L_8060800: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8060802: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060804: cyc -= 2; r14 = 0x8060808u;
L_8060806: cyc -= 2; { u32 t = r14 + 1496; r14 = 0x8060809u; pc = t & ~1u; goto out; }
L_8060808: cyc -= 2; ADDS(r0, r4, 0x0u);
L_806080A: cyc -= 2; r14 = 0x806080Eu;
L_806080C: cyc -= 2; { u32 t = r14 + 506; r14 = 0x806080Fu; pc = t & ~1u; goto out; }
L_806080E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060856;
L_8060812: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_806084A;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x5Au);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806083A;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800383Au;
cyc -= 2; { u32 t = r14 + 2838; r14 = 0x806083Bu; pc = t & ~1u; goto out; }
L_806083A: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_806084A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8060856u;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x8060857u; pc = t & ~1u; goto out; }
L_8060856: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060858u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4700(void)
{
    REGS();
    switch (pc) {
    case 0x8060858u: goto L_8060858;
    case 0x8060860u: goto L_8060860;
    case 0x806087Au: goto L_806087A;
    case 0x806087Cu: goto L_806087C;
    case 0x8060882u: goto L_8060882;
    case 0x8060884u: goto L_8060884;
    case 0x806088Cu: goto L_806088C;
    case 0x8060892u: goto L_8060892;
    case 0x806089Cu: goto L_806089C;
    case 0x80608B2u: goto L_80608B2;
    case 0x80608BAu: goto L_80608BA;
    default: goto bad;
    }
L_8060858: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003860u;
cyc -= 2; { u32 t = r14 + 2800; r14 = 0x8060861u; pc = t & ~1u; goto out; }
L_8060860: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806087A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806087Au;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x806087Bu; pc = t & ~1u; goto out; }
L_806087A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806087C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8060882u;
cyc -= 2; { u32 t = r14 + 886; r14 = 0x8060883u; pc = t & ~1u; goto out; }
L_8060882: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060884: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E88Cu;
cyc -= 2; { u32 t = r14 + 2128; r14 = 0x806088Du; pc = t & ~1u; goto out; }
L_806088C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060892u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x8060893u; pc = t & ~1u; goto out; }
L_8060892: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800389Cu;
cyc -= 2; { u32 t = r14 + 1984; r14 = 0x806089Du; pc = t & ~1u; goto out; }
L_806089C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80608BA;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80168B2u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x80608B3u; pc = t & ~1u; goto out; }
L_80608B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r14 = 0x80608BAu;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x80608BBu; pc = t & ~1u; goto out; }
L_80608BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80608BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4701(void)
{
    REGS();
    switch (pc) {
    case 0x80608BCu: goto L_80608BC;
    case 0x80608C4u: goto L_80608C4;
    case 0x80608DEu: goto L_80608DE;
    case 0x80608F0u: goto L_80608F0;
    default: goto bad;
    }
L_80608BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80038C4u;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x80608C5u; pc = t & ~1u; goto out; }
L_80608C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80608F0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038DEu;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80608DFu; pc = t & ~1u; goto out; }
L_80608DE: cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80608F0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80608F1u; pc = t & ~1u; goto out; }
L_80608F0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80608F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4702(void)
{
    REGS();
    switch (pc) {
    case 0x80608F8u: goto L_80608F8;
    case 0x80608FAu: goto L_80608FA;
    case 0x8060904u: goto L_8060904;
    case 0x8060906u: goto L_8060906;
    case 0x8060908u: goto L_8060908;
    case 0x806090Au: goto L_806090A;
    case 0x806090Cu: goto L_806090C;
    case 0x806090Eu: goto L_806090E;
    case 0x8060910u: goto L_8060910;
    case 0x8060914u: goto L_8060914;
    case 0x8060916u: goto L_8060916;
    case 0x806091Au: goto L_806091A;
    case 0x806091Cu: goto L_806091C;
    case 0x806091Eu: goto L_806091E;
    case 0x806092Cu: goto L_806092C;
    case 0x8060936u: goto L_8060936;
    case 0x8060940u: goto L_8060940;
    case 0x8060944u: goto L_8060944;
    default: goto bad;
    }
L_80608F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_80608FA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r1, r3, r0);
L_8060904: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060906: cyc -= 2; ADDS(r0, r0, 0x58u);
L_8060908: cyc -= 2; r0 = rd8(r0 + 0);
L_806090A: cyc -= 2; CMP(r1, r0);
L_806090C: cyc -= 2; if (fz) goto L_806091A;
L_806090E: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060910: cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w8(r0 + 0, r3);
L_8060914: cyc -= 2; ADDS(r0, r2, 0x0u);
L_8060916: cyc -= 2; r14 = 0x800391Au;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x806091Bu; pc = t & ~1u; goto out; }
L_806091A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806091C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_806091E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 88);
cyc -= 2; r1 = 0x80FF00u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x800100u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x806095Cu; goto out; }
L_806092C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fc && !fz) { pc = 0x806095Cu; goto out; }
L_8060936: cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003940u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x8060941u; pc = t & ~1u; goto out; }
L_8060940: cyc -= 2; r14 = 0x8000944u;
cyc -= 2; { u32 t = r14 + 1364; r14 = 0x8060945u; pc = t & ~1u; goto out; }
L_8060944: cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x59u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8060962u; goto out; }
    pc = 0x8060952u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4703(void)
{
    REGS();
    switch (pc) {
    case 0x806095Cu: goto L_806095C;
    case 0x8060962u: goto L_8060962;
    case 0x8060964u: goto L_8060964;
    case 0x8060986u: goto L_8060986;
    case 0x8060988u: goto L_8060988;
    case 0x8060990u: goto L_8060990;
    case 0x80609A0u: goto L_80609A0;
    case 0x80609A6u: goto L_80609A6;
    case 0x80609B0u: goto L_80609B0;
    default: goto bad;
    }
L_806095C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003962u;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x8060963u; pc = t & ~1u; goto out; }
L_8060962: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060964: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_8060988;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8060988;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003986u;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8060987u; pc = t & ~1u; goto out; }
L_8060986: cyc -= 2; { pc = 0x8060A04u; goto out; }
L_8060988: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003990u;
cyc -= 2; { u32 t = r14 + 3276; r14 = 0x8060991u; pc = t & ~1u; goto out; }
L_8060990: cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; SUBS(r1, r0, r1);
cyc -= 2; ADDS(r0, r1, 0x3u);
cyc -= 2; r3 = 0x1Fu; NZ(r3);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz || fn != fv) { pc = 0x80609D2u; goto out; }
L_80609A0: cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; CMP(r1, 0xFu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80609BCu; goto out; }
L_80609A6: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039B0u;
cyc -= 2; { u32 t = r14 + 2452; r14 = 0x80609B1u; pc = t & ~1u; goto out; }
L_80609B0: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x80609CAu; goto out; }
    pc = 0x80609B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4704(void)
{
    REGS();
    switch (pc) {
    case 0x80609BCu: goto L_80609BC;
    case 0x80609C6u: goto L_80609C6;
    case 0x80609CAu: goto L_80609CA;
    case 0x80609D2u: goto L_80609D2;
    case 0x80609F0u: goto L_80609F0;
    case 0x80609FCu: goto L_80609FC;
    case 0x8060A02u: goto L_8060A02;
    case 0x8060A04u: goto L_8060A04;
    default: goto bad;
    }
L_80609BC: cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x28u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039C6u;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x80609C7u; pc = t & ~1u; goto out; }
L_80609C6: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; SUBS(r0, r0, 0x1u);
L_80609CA: cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; goto L_8060A04;
L_80609D2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8060A04;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80609FE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x20u);
L_80609F0: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fc && !fz) goto L_80609FE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805F9FCu;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x80609FDu; pc = t & ~1u; goto out; }
L_80609FC: cyc -= 2; goto L_8060A04;
L_80609FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805FA04u;
L_8060A02: cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8060A05u; pc = t & ~1u; goto out; }
L_8060A04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060A06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4705(void)
{
    REGS();
    switch (pc) {
    case 0x8060A08u: goto L_8060A08;
    case 0x8060A0Au: goto L_8060A0A;
    case 0x8060A0Cu: goto L_8060A0C;
    case 0x8060A0Eu: goto L_8060A0E;
    case 0x8060A12u: goto L_8060A12;
    case 0x8060A14u: goto L_8060A14;
    case 0x8060A1Cu: goto L_8060A1C;
    case 0x8060A46u: goto L_8060A46;
    case 0x8060A4Au: goto L_8060A4A;
    default: goto bad;
    }
L_8060A08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8060A0A: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8060A0C: cyc -= 2; r5 = 0x3001160u;
L_8060A0E: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
L_8060A12: cyc -= 2; r3 = 0x32u; NZ(r3);
L_8060A14: cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8060A1Cu;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x8060A1Du; pc = t & ~1u; goto out; }
L_8060A1C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060A4A;
cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; r14 = 0x806EA46u;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x8060A47u; pc = t & ~1u; goto out; }
L_8060A46: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8060A54u; goto out; }
L_8060A4A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8060A56u; goto out; }
    pc = 0x8060A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4706(void)
{
    REGS();
    switch (pc) {
    case 0x8060A54u: goto L_8060A54;
    case 0x8060A56u: goto L_8060A56;
    case 0x8060A58u: goto L_8060A58;
    case 0x8060A7Eu: goto L_8060A7E;
    case 0x8060AB6u: goto L_8060AB6;
    case 0x8060AD6u: goto L_8060AD6;
    case 0x8060ADAu: goto L_8060ADA;
    default: goto bad;
    }
L_8060A54: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060A56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060A58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r9 = r1;
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r7 = ldrsh(r4 + r0);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r6 = ldrsh(r4 + r1);
cyc -= 2; r2 = r9;
cyc -= 2; SUBS(r0, r2, r7);
cyc -= 2; r5 = r8_;
cyc -= 2; SUBS(r1, r5, r6);
cyc -= 2; r14 = 0x8003A7Eu;
cyc -= 2; { u32 t = r14 + 3060; r14 = 0x8060A7Fu; pc = t & ~1u; goto out; }
L_8060A7E: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r7 = v << 8; NZ(r7); }
cyc -= 2; { u32 v = r6; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; r3 = 0x80C8888u;
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r2 = ldrsh(r1 + r5);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w32(r13 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; r5 = 0x200D654u;
cyc -= 2; r10 = r5;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8060AB6;
cyc -= 2; r0 = 0x2027EB4u;
cyc -= 2; r10 = r0;
L_8060AB6: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fn == fv) goto L_8060ABE;
cyc -= 2; ADDS(r1, r1, 0xFFu);
L_8060ABE: cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r5 = (u32)((s32)v >> 8); NZ(r5); }
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fn == fv) goto L_8060AC8;
cyc -= 2; ADDS(r2, r2, 0xFFu);
L_8060AC8: cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r4 = (u32)((s32)v >> 8); NZ(r4); }
cyc -= 2; r0 = r10;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80ACAD6u;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8060AD7u; pc = t & ~1u; goto out; }
L_8060AD6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8060AECu; goto out; }
L_8060ADA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8060B0Cu; goto out; }
    pc = 0x8060ADEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4707(void)
{
    REGS();
    switch (pc) {
    case 0x8060AECu: goto L_8060AEC;
    case 0x8060AFAu: goto L_8060AFA;
    case 0x8060B06u: goto L_8060B06;
    case 0x8060B0Au: goto L_8060B0A;
    case 0x8060B0Cu: goto L_8060B0C;
    case 0x8060B14u: goto L_8060B14;
    case 0x8060B18u: goto L_8060B18;
    case 0x8060B1Cu: goto L_8060B1C;
    case 0x8060B48u: goto L_8060B48;
    default: goto bad;
    }
L_8060AEC: cyc -= 2; r1 = r9;
cyc -= 2; SUBS(r0, r1, r5);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fc && !fz) goto L_8060B00;
cyc -= 2; r2 = r8_;
cyc -= 2; SUBS(r0, r2, r4);
L_8060AFA: cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (!fc || fz) goto L_8060B0A;
L_8060B00: cyc -= 2; r5 = ldr32(r13 + 0);
cyc -= 2; ADDS(r7, r7, r5);
cyc -= 2; r0 = ldr32(r13 + 4);
L_8060B06: cyc -= 2; SUBS(r6, r6, r0);
cyc -= 2; { pc = 0x8060AB6u; goto out; }
L_8060B0A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060B0C: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
L_8060B14: cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8060B18: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
L_8060B1C: cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r1 + r4);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r1 = ldrsh(r3 + r4);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 *= r2; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x8FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8060B58u; goto out; }
L_8060B48: cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { pc = 0x8060B78u; goto out; }
    pc = 0x8060B4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4708(void)
{
    REGS();
    switch (pc) {
    case 0x8060B58u: goto L_8060B58;
    case 0x8060B5Eu: goto L_8060B5E;
    default: goto bad;
    }
L_8060B58: cyc -= 2; r0 = 0x18FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8060B74u; goto out; }
L_8060B5E: cyc -= 2; r4 = 0xFFFFF700u;
cyc -= 2; ADDS(r0, r1, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { pc = 0x8060B78u; goto out; }
    pc = 0x8060B6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4709(void)
{
    REGS();
    switch (pc) {
    case 0x8060B74u: goto L_8060B74;
    case 0x8060B78u: goto L_8060B78;
    case 0x8060BA0u: goto L_8060BA0;
    default: goto bad;
    }
L_8060B74: cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8060B78: cyc -= 2; w16(r3 + 36, r0);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r3 + r2);
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8060B8A;
cyc -= 2; r4 = 0x4u; NZ(r4);
cyc -= 2; goto L_8060B94;
L_8060B8A: cyc -= 2; r0 = 0x15Fu;
cyc -= 2; r4 = 0xCu; NZ(r4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_8060B94;
cyc -= 2; r4 = 0x8u; NZ(r4);
L_8060B94: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; r14 = 0x8060BA0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8060BA1u; pc = t & ~1u; goto out; }
L_8060BA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060BA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4710(void)
{
    REGS();
    switch (pc) {
    case 0x8060BA8u: goto L_8060BA8;
    case 0x8060BC2u: goto L_8060BC2;
    case 0x8060BF4u: goto L_8060BF4;
    default: goto bad;
    }
L_8060BA8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8003BC2u;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8060BC3u; pc = t & ~1u; goto out; }
L_8060BC2: cyc -= 2; w8(r6 + 21, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r7, r0);
cyc -= 2; if (!fz) goto L_8060BE0;
cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz || fn != fv) goto L_8060BF4;
L_8060BE0: cyc -= 2; r0 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; w8(r6 + 20, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x805FBF4u;
cyc -= 2; { u32 t = r14 + 3332; r14 = 0x8060BF5u; pc = t & ~1u; goto out; }
L_8060BF4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060BF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4711(void)
{
    REGS();
    switch (pc) {
    case 0x8060BF8u: goto L_8060BF8;
    case 0x8060C00u: goto L_8060C00;
    case 0x8060C02u: goto L_8060C02;
    case 0x8060C06u: goto L_8060C06;
    case 0x8060C0Au: goto L_8060C0A;
    case 0x8060C0Cu: goto L_8060C0C;
    case 0x8060C10u: goto L_8060C10;
    case 0x8060C22u: goto L_8060C22;
    case 0x8060C44u: goto L_8060C44;
    case 0x8060C4Eu: goto L_8060C4E;
    case 0x8060C58u: goto L_8060C58;
    default: goto bad;
    }
L_8060BF8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C00u;
cyc -= 2; { u32 t = r14 + 1872; r14 = 0x8060C01u; pc = t & ~1u; goto out; }
L_8060C00: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C02: cyc -= 2; r14 = 0x80ADC06u;
cyc -= 2; { u32 t = r14 + 2886; r14 = 0x8060C07u; pc = t & ~1u; goto out; }
L_8060C06: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8060C52;
L_8060C0A: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060C0C: cyc -= 2; r14 = 0x8060C10u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x8060C11u; pc = t & ~1u; goto out; }
L_8060C10: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0xFFu);
cyc -= 2; if (fz) goto L_8060C4E;
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8078C22u;
cyc -= 2; { u32 t = r14 + 3550; r14 = 0x8060C23u; pc = t & ~1u; goto out; }
L_8060C22: cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; w8(r4 + 21, r5);
cyc -= 2; { u32 v = r5; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060C46;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x805FC44u;
cyc -= 2; { u32 t = r14 + 3252; r14 = 0x8060C45u; pc = t & ~1u; goto out; }
L_8060C44: cyc -= 2; goto L_8060C4E;
L_8060C46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x805FC4Eu;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x8060C4Fu; pc = t & ~1u; goto out; }
L_8060C4E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8060C5A;
L_8060C52: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015C58u;
cyc -= 2; { u32 t = r14 + 3774; r14 = 0x8060C59u; pc = t & ~1u; goto out; }
L_8060C58: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8060C5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060C5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4712(void)
{
    REGS();
    switch (pc) {
    case 0x8060C5Cu: goto L_8060C5C;
    case 0x8060C78u: goto L_8060C78;
    case 0x8060C7Cu: goto L_8060C7C;
    case 0x8060C82u: goto L_8060C82;
    case 0x8060C8Cu: goto L_8060C8C;
    case 0x8060C9Au: goto L_8060C9A;
    default: goto bad;
    }
L_8060C5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x810A3A0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r2 = ldrsb(r0 + r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFC78u;
cyc -= 2; { u32 t = r14 + 1668; r14 = 0x8060C79u; pc = t & ~1u; goto out; }
L_8060C78: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x810A3A8u;
L_8060C7C: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) { pc = 0x8060CA8u; goto out; }
L_8060C82: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x8060CA8u; goto out; }
L_8060C8C: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) { pc = 0x8060CB2u; goto out; }
L_8060C9A: cyc -= 2; r0 = rd8(r2 + 1);
cyc -= 2; { pc = 0x8060CB4u; goto out; }
    pc = 0x8060C9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4713(void)
{
    REGS();
    switch (pc) {
    case 0x8060CA8u: goto L_8060CA8;
    case 0x8060CB0u: goto L_8060CB0;
    case 0x8060CB2u: goto L_8060CB2;
    case 0x8060CB4u: goto L_8060CB4;
    default: goto bad;
    }
L_8060CA8: cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8060C7Cu; goto out; }
L_8060CB0: cyc -= 2; w8(r4 + 15, r0);
L_8060CB2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8060CB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060CB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4714(void)
{
    REGS();
    switch (pc) {
    case 0x8060CB8u: goto L_8060CB8;
    case 0x8060CC8u: goto L_8060CC8;
    case 0x8060CD8u: goto L_8060CD8;
    case 0x8060CE0u: goto L_8060CE0;
    default: goto bad;
    }
L_8060CB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8060D8Au; goto out; }
L_8060CC8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8060DC2u; goto out; }
L_8060CD8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8060D70u; goto out; }
L_8060CE0: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8060CF0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8060CEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4715(void)
{
    REGS();
    switch (pc) {
    case 0x8060D70u: goto L_8060D70;
    case 0x8060D86u: goto L_8060D86;
    case 0x8060D8Au: goto L_8060D8A;
    case 0x8060D90u: goto L_8060D90;
    case 0x8060DBEu: goto L_8060DBE;
    case 0x8060DC2u: goto L_8060DC2;
    default: goto bad;
    }
L_8060D70: cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D86u;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8060D87u; pc = t & ~1u; goto out; }
L_8060D86: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8060DDE;
L_8060D8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D90u;
cyc -= 2; { u32 t = r14 + 1472; r14 = 0x8060D91u; pc = t & ~1u; goto out; }
L_8060D90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8060DA2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8060DDE;
L_8060DA2: cyc -= 2; r2 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DBEu;
cyc -= 2; { u32 t = r14 + 1414; r14 = 0x8060DBFu; pc = t & ~1u; goto out; }
L_8060DBE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x41u);
L_8060DC2: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Du);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060DDC;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8060DDC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8060DDE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060DE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4716(void)
{
    REGS();
    switch (pc) {
    case 0x8060DE0u: goto L_8060DE0;
    case 0x8060DF4u: goto L_8060DF4;
    case 0x8060DF8u: goto L_8060DF8;
    case 0x8060DFCu: goto L_8060DFC;
    case 0x8060DFEu: goto L_8060DFE;
    case 0x8060E04u: goto L_8060E04;
    case 0x8060E12u: goto L_8060E12;
    case 0x8060E16u: goto L_8060E16;
    case 0x8060E1Cu: goto L_8060E1C;
    case 0x8060E20u: goto L_8060E20;
    case 0x8060E22u: goto L_8060E22;
    case 0x8060E24u: goto L_8060E24;
    case 0x8060E30u: goto L_8060E30;
    case 0x8060E34u: goto L_8060E34;
    case 0x8060E3Cu: goto L_8060E3C;
    default: goto bad;
    }
L_8060DE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 13);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) goto L_8060E24;
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8060DF4;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8060DFE;
cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060DF4: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (fz) { pc = 0x8060E58u; goto out; }
L_8060DF8: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (fz) { pc = 0x8060EA6u; goto out; }
L_8060DFC: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060DFE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E04u;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x8060E05u; pc = t & ~1u; goto out; }
L_8060E04: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8060EE8u; goto out; }
L_8060E12: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
L_8060E16: cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8060E1C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805FE22u;
L_8060E20: cyc -= 2; { u32 t = r14 + 2774; r14 = 0x8060E23u; pc = t & ~1u; goto out; }
L_8060E22: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060E24: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8060EE8u; goto out; }
L_8060E30: cyc -= 2; r14 = 0x8000E34u;
cyc -= 2; { u32 t = r14 + 100; r14 = 0x8060E35u; pc = t & ~1u; goto out; }
L_8060E34: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 &= r6; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x8060E82u; goto out; }
L_8060E3C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r3 = 0x810A3B1u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { pc = 0x8060EC2u; goto out; }
    pc = 0x8060E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4717(void)
{
    REGS();
    switch (pc) {
    case 0x8060E58u: goto L_8060E58;
    case 0x8060E5Eu: goto L_8060E5E;
    case 0x8060E6Cu: goto L_8060E6C;
    case 0x8060E78u: goto L_8060E78;
    case 0x8060E82u: goto L_8060E82;
    case 0x8060E98u: goto L_8060E98;
    case 0x8060E9Au: goto L_8060E9A;
    case 0x8060EA4u: goto L_8060EA4;
    case 0x8060EA6u: goto L_8060EA6;
    case 0x8060EACu: goto L_8060EAC;
    case 0x8060EB0u: goto L_8060EB0;
    case 0x8060EC2u: goto L_8060EC2;
    case 0x8060ECAu: goto L_8060ECA;
    default: goto bad;
    }
L_8060E58: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E5Eu;
cyc -= 2; { u32 t = r14 + 1266; r14 = 0x8060E5Fu; pc = t & ~1u; goto out; }
L_8060E5E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8060EE8u; goto out; }
L_8060E6C: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r14 = 0x8000E78u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x8060E79u; pc = t & ~1u; goto out; }
L_8060E78: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8060E9A;
L_8060E82: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r6 &= r0; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x805FE98u;
cyc -= 2; { u32 t = r14 + 2656; r14 = 0x8060E99u; pc = t & ~1u; goto out; }
L_8060E98: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060E9A: cyc -= 2; w8(r4 + 13, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x805FEA4u;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x8060EA5u; pc = t & ~1u; goto out; }
L_8060EA4: cyc -= 2; { pc = 0x8060EE8u; goto out; }
L_8060EA6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805FEACu;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8060EADu; pc = t & ~1u; goto out; }
L_8060EAC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8060ED0u; goto out; }
L_8060EB0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r2 = 0x810A3B1u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
L_8060EC2: cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003ECAu;
cyc -= 2; { u32 t = r14 + 1146; r14 = 0x8060ECBu; pc = t & ~1u; goto out; }
L_8060ECA: cyc -= 2; { pc = 0x8060EE8u; goto out; }
    pc = 0x8060ECCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4718(void)
{
    REGS();
    switch (pc) {
    case 0x8060ED0u: goto L_8060ED0;
    case 0x8060EE8u: goto L_8060EE8;
    default: goto bad;
    }
L_8060ED0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8060EE8;
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x805FEE8u;
cyc -= 2; { u32 t = r14 + 2576; r14 = 0x8060EE9u; pc = t & ~1u; goto out; }
L_8060EE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8060EEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4719(void)
{
    REGS();
    switch (pc) {
    case 0x8060EECu: goto L_8060EEC;
    case 0x8060EFEu: goto L_8060EFE;
    case 0x8060F04u: goto L_8060F04;
    case 0x8060F08u: goto L_8060F08;
    case 0x8060F0Eu: goto L_8060F0E;
    case 0x8060F18u: goto L_8060F18;
    case 0x8060F1Cu: goto L_8060F1C;
    default: goto bad;
    }
L_8060EEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r7 = ldrsh(r4 + r0);
L_8060EFE: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r6 = ldrsh(r4 + r1);
cyc -= 2; ADDS(r0, r7, 0x0u);
L_8060F04: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = r8_;
L_8060F08: cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8003F0Eu;
cyc -= 2; { u32 t = r14 + 1886; r14 = 0x8060F0Fu; pc = t & ~1u; goto out; }
L_8060F0E: cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x1Cu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; CMP(r0, 0x7u);
L_8060F18: cyc -= 2; if (!fc || fz) goto L_8060F1C;
cyc -= 2; { pc = 0x806109Au; goto out; }
L_8060F1C: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8060F2Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8060F26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4720(void)
{
    REGS();
    switch (pc) {
    case 0x8060F4Cu: goto L_8060F4C;
    case 0x8060F68u: goto L_8060F68;
    case 0x8060F6Au: goto L_8060F6A;
    case 0x8060F82u: goto L_8060F82;
    case 0x8060F9Au: goto L_8060F9A;
    case 0x8060F9Cu: goto L_8060F9C;
    case 0x8060FBAu: goto L_8060FBA;
    case 0x8060FCAu: goto L_8060FCA;
    case 0x8060FCCu: goto L_8060FCC;
    case 0x8060FE4u: goto L_8060FE4;
    case 0x8060FEEu: goto L_8060FEE;
    case 0x8061000u: goto L_8061000;
    case 0x8061004u: goto L_8061004;
    case 0x8061008u: goto L_8061008;
    case 0x806100Au: goto L_806100A;
    case 0x806100Cu: goto L_806100C;
    case 0x806100Eu: goto L_806100E;
    case 0x8061018u: goto L_8061018;
    case 0x8061024u: goto L_8061024;
    case 0x8061026u: goto L_8061026;
    case 0x806103Au: goto L_806103A;
    case 0x806103Cu: goto L_806103C;
    case 0x806105Au: goto L_806105A;
    case 0x806106Au: goto L_806106A;
    case 0x806106Cu: goto L_806106C;
    case 0x8061084u: goto L_8061084;
    case 0x8061086u: goto L_8061086;
    case 0x806109Au: goto L_806109A;
    default: goto bad;
    }
L_8060F4C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fz || fn != fv) goto L_8060F8C;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x8060F68u;
cyc -= 2; { u32 t = r14 + 336; r14 = 0x8060F69u; pc = t & ~1u; goto out; }
L_8060F68: cyc -= 2; goto L_806109A;
L_8060F6A: cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8060F82u;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x8060F83u; pc = t & ~1u; goto out; }
L_8060F82: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8060F88;
cyc -= 2; goto L_806109A;
L_8060F88: cyc -= 2; r0 = r9;
cyc -= 2; w16(r0 + 0, r5);
L_8060F8C: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x8060F9Au;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x8060F9Bu; pc = t & ~1u; goto out; }
L_8060F9A: cyc -= 2; goto L_806109A;
L_8060F9C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz || fn != fv) goto L_8060FBC;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8060FBAu;
cyc -= 2; { u32 t = r14 + 494; r14 = 0x8060FBBu; pc = t & ~1u; goto out; }
L_8060FBA: cyc -= 2; goto L_806109A;
L_8060FBC: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8060FCAu;
cyc -= 2; { u32 t = r14 + 598; r14 = 0x8060FCBu; pc = t & ~1u; goto out; }
L_8060FCA: cyc -= 2; goto L_806109A;
L_8060FCC: cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8060FE4u;
cyc -= 2; { u32 t = r14 + 572; r14 = 0x8060FE5u; pc = t & ~1u; goto out; }
L_8060FE4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806109A;
cyc -= 2; r0 = r9;
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; goto L_8060FFC;
L_8060FEE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (!fz && fn == fv) goto L_806102C;
L_8060FFC: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x8u);
L_8061000: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
L_8061004: cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x806100Au;
L_8061008: cyc -= 2; { u32 t = r14 + 774; r14 = 0x806100Bu; pc = t & ~1u; goto out; }
L_806100A: cyc -= 2; goto L_806109A;
L_806100C: cyc -= 2; r0 = 0x6Eu; NZ(r0);
L_806100E: cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
L_8061018: cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8061024u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x8061025u; pc = t & ~1u; goto out; }
L_8061024: cyc -= 2; CMP(r0, 0x0u);
L_8061026: cyc -= 2; if (!fz) goto L_806109A;
cyc -= 2; r0 = r9;
cyc -= 2; w16(r0 + 0, r5);
L_806102C: cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x806103Au;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x806103Bu; pc = t & ~1u; goto out; }
L_806103A: cyc -= 2; goto L_806109A;
L_806103C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz || fn != fv) goto L_806105C;
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x806105Au;
cyc -= 2; { u32 t = r14 + 814; r14 = 0x806105Bu; pc = t & ~1u; goto out; }
L_806105A: cyc -= 2; goto L_806109A;
L_806105C: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x806106Au;
cyc -= 2; { u32 t = r14 + 918; r14 = 0x806106Bu; pc = t & ~1u; goto out; }
L_806106A: cyc -= 2; goto L_806109A;
L_806106C: cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r9 = r0;
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; r14 = 0x8061084u;
cyc -= 2; { u32 t = r14 + 772; r14 = 0x8061085u; pc = t & ~1u; goto out; }
L_8061084: cyc -= 2; CMP(r0, 0x0u);
L_8061086: cyc -= 2; if (!fz) goto L_806109A;
cyc -= 2; r0 = r9;
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r3 = r8_;
cyc -= 2; r14 = 0x806109Au;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x806109Bu; pc = t & ~1u; goto out; }
L_806109A: cyc -= 2; r0 = ldr32(r4 + 100);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80610B0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r1);
L_80610B0: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80610B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4721(void)
{
    REGS();
    switch (pc) {
    case 0x80610B8u: goto L_80610B8;
    case 0x80610D4u: goto L_80610D4;
    default: goto bad;
    }
L_80610B8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r9 = r3;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8061114u; goto out; }
L_80610D4: cyc -= 2; r7 = 0x200D654u;
cyc -= 2; { pc = 0x8061114u; goto out; }
    pc = 0x80610D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4722(void)
{
    REGS();
    switch (pc) {
    case 0x80610E0u: goto L_80610E0;
    case 0x80610ECu: goto L_80610EC;
    case 0x8061100u: goto L_8061100;
    case 0x8061104u: goto L_8061104;
    case 0x8061106u: goto L_8061106;
    case 0x8061114u: goto L_8061114;
    case 0x8061116u: goto L_8061116;
    case 0x8061118u: goto L_8061118;
    case 0x806111Eu: goto L_806111E;
    case 0x8061120u: goto L_8061120;
    case 0x8061122u: goto L_8061122;
    case 0x8061124u: goto L_8061124;
    default: goto bad;
    }
L_80610E0: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r14 = 0x80610ECu;
cyc -= 2; { u32 t = r14 + 1040; r14 = 0x80610EDu; pc = t & ~1u; goto out; }
L_80610EC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061112;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w16(r0 + 14, r6);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 16, r1);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
L_8061100: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8061104: cyc -= 2; ADDS(r0, r5, 0x0u);
L_8061106: cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fn != fv) goto L_8061112;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8061126;
L_8061112: cyc -= 2; SUBS(r4, r4, 0x8u);
L_8061114: cyc -= 2; ADDS(r0, r7, 0x0u);
L_8061116: cyc -= 2; ADDS(r1, r6, 0x0u);
L_8061118: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD120u;
L_806111E: cyc -= 2; { u32 t = r14 + 2316; r14 = 0x8061121u; pc = t & ~1u; goto out; }
L_8061120: cyc -= 2; CMP(r0, 0x0u);
L_8061122: cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80610E0u; goto out; } goto L_80610E0; }
L_8061124: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061126: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806112Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4723(void)
{
    REGS();
    switch (pc) {
    case 0x8061130u: goto L_8061130;
    case 0x806114Cu: goto L_806114C;
    default: goto bad;
    }
L_8061130: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r9 = r3;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806118Cu; goto out; }
L_806114C: cyc -= 2; r7 = 0x200D654u;
cyc -= 2; { pc = 0x806118Cu; goto out; }
    pc = 0x8061150u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4724(void)
{
    REGS();
    switch (pc) {
    case 0x8061158u: goto L_8061158;
    case 0x8061164u: goto L_8061164;
    case 0x806118Cu: goto L_806118C;
    case 0x8061198u: goto L_8061198;
    case 0x806119Cu: goto L_806119C;
    default: goto bad;
    }
L_8061158: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r14 = 0x8061164u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8061165u; pc = t & ~1u; goto out; }
L_8061164: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806118A;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w16(r0 + 14, r6);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 16, r1);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fn != fv) goto L_806118A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_806119E;
L_806118A: cyc -= 2; SUBS(r4, r4, 0x8u);
L_806118C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD198u;
cyc -= 2; { u32 t = r14 + 2196; r14 = 0x8061199u; pc = t & ~1u; goto out; }
L_8061198: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8061158u; goto out; } goto L_8061158; }
L_806119C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806119E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80611A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4725(void)
{
    REGS();
    switch (pc) {
    case 0x80611A8u: goto L_80611A8;
    case 0x80611C4u: goto L_80611C4;
    default: goto bad;
    }
L_80611A8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r9 = r3;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8061204u; goto out; }
L_80611C4: cyc -= 2; r7 = 0x200D654u;
cyc -= 2; { pc = 0x8061204u; goto out; }
    pc = 0x80611C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4726(void)
{
    REGS();
    switch (pc) {
    case 0x80611D0u: goto L_80611D0;
    case 0x80611DCu: goto L_80611DC;
    case 0x8061204u: goto L_8061204;
    case 0x8061210u: goto L_8061210;
    case 0x8061214u: goto L_8061214;
    default: goto bad;
    }
L_80611D0: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r14 = 0x80611DCu;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x80611DDu; pc = t & ~1u; goto out; }
L_80611DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061202;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 14, r1);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w16(r0 + 16, r6);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz && fn == fv) goto L_8061202;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8061216;
L_8061202: cyc -= 2; ADDS(r4, r4, 0x8u);
L_8061204: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD210u;
cyc -= 2; { u32 t = r14 + 2076; r14 = 0x8061211u; pc = t & ~1u; goto out; }
L_8061210: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80611D0u; goto out; } goto L_80611D0; }
L_8061214: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061216: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806121Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4727(void)
{
    REGS();
    switch (pc) {
    case 0x8061220u: goto L_8061220;
    case 0x8061222u: goto L_8061222;
    case 0x8061224u: goto L_8061224;
    case 0x806123Cu: goto L_806123C;
    default: goto bad;
    }
L_8061220: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8061222: cyc -= 2; r7 = r9;
L_8061224: cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r9 = r3;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806127Cu; goto out; }
L_806123C: cyc -= 2; r7 = 0x200D654u;
cyc -= 2; { pc = 0x806127Cu; goto out; }
    pc = 0x8061240u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4728(void)
{
    REGS();
    switch (pc) {
    case 0x8061248u: goto L_8061248;
    case 0x8061254u: goto L_8061254;
    case 0x806127Cu: goto L_806127C;
    case 0x8061288u: goto L_8061288;
    case 0x806128Cu: goto L_806128C;
    default: goto bad;
    }
L_8061248: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r14 = 0x8061254u;
cyc -= 2; { u32 t = r14 + 636; r14 = 0x8061255u; pc = t & ~1u; goto out; }
L_8061254: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806127A;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 14, r1);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w16(r0 + 16, r6);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz && fn == fv) goto L_806127A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_806128E;
L_806127A: cyc -= 2; ADDS(r4, r4, 0x8u);
L_806127C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD288u;
cyc -= 2; { u32 t = r14 + 1956; r14 = 0x8061289u; pc = t & ~1u; goto out; }
L_8061288: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8061248u; goto out; } goto L_8061248; }
L_806128C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806128E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4729(void)
{
    REGS();
    switch (pc) {
    case 0x8061298u: goto L_8061298;
    case 0x80612B4u: goto L_80612B4;
    default: goto bad;
    }
L_8061298: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r9 = r3;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80612F4u; goto out; }
L_80612B4: cyc -= 2; r7 = 0x200D654u;
cyc -= 2; { pc = 0x80612F4u; goto out; }
    pc = 0x80612B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4730(void)
{
    REGS();
    switch (pc) {
    case 0x80612C0u: goto L_80612C0;
    case 0x80612CCu: goto L_80612CC;
    case 0x80612F4u: goto L_80612F4;
    case 0x8061300u: goto L_8061300;
    case 0x8061304u: goto L_8061304;
    default: goto bad;
    }
L_80612C0: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r14 = 0x80612CCu;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x80612CDu; pc = t & ~1u; goto out; }
L_80612CC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80612F2;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w16(r0 + 14, r6);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 16, r1);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz && fn == fv) goto L_80612F2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8061306;
L_80612F2: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80612F4: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD300u;
cyc -= 2; { u32 t = r14 + 1836; r14 = 0x8061301u; pc = t & ~1u; goto out; }
L_8061300: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80612C0u; goto out; } goto L_80612C0; }
L_8061304: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061306: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806130Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4731(void)
{
    REGS();
    switch (pc) {
    case 0x8061310u: goto L_8061310;
    case 0x806131Au: goto L_806131A;
    case 0x806132Cu: goto L_806132C;
    default: goto bad;
    }
L_8061310: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
L_806131A: cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r9 = r3;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806136Cu; goto out; }
L_806132C: cyc -= 2; r7 = 0x200D654u;
cyc -= 2; { pc = 0x806136Cu; goto out; }
    pc = 0x8061330u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4732(void)
{
    REGS();
    switch (pc) {
    case 0x8061338u: goto L_8061338;
    case 0x8061340u: goto L_8061340;
    case 0x8061344u: goto L_8061344;
    case 0x806136Cu: goto L_806136C;
    case 0x8061378u: goto L_8061378;
    case 0x806137Cu: goto L_806137C;
    default: goto bad;
    }
L_8061338: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = r9;
L_8061340: cyc -= 2; r14 = 0x8061344u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x8061345u; pc = t & ~1u; goto out; }
L_8061344: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806136A;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w16(r0 + 14, r6);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 16, r1);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (!fz && fn == fv) goto L_806136A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_806137E;
L_806136A: cyc -= 2; ADDS(r4, r4, 0x8u);
L_806136C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD378u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8061379u; pc = t & ~1u; goto out; }
L_8061378: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8061338u; goto out; } goto L_8061338; }
L_806137C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806137E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4733(void)
{
    REGS();
    switch (pc) {
    case 0x8061388u: goto L_8061388;
    case 0x80613A4u: goto L_80613A4;
    default: goto bad;
    }
L_8061388: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r9 = r3;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x80613E4u; goto out; }
L_80613A4: cyc -= 2; r7 = 0x200D654u;
cyc -= 2; { pc = 0x80613E4u; goto out; }
    pc = 0x80613A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4734(void)
{
    REGS();
    switch (pc) {
    case 0x80613B0u: goto L_80613B0;
    case 0x80613BCu: goto L_80613BC;
    case 0x80613E4u: goto L_80613E4;
    case 0x80613F0u: goto L_80613F0;
    case 0x80613F4u: goto L_80613F4;
    default: goto bad;
    }
L_80613B0: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r14 = 0x80613BCu;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x80613BDu; pc = t & ~1u; goto out; }
L_80613BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80613E2;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 14, r1);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w16(r0 + 16, r6);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fn != fv) goto L_80613E2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80613F6;
L_80613E2: cyc -= 2; SUBS(r4, r4, 0x8u);
L_80613E4: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD3F0u;
cyc -= 2; { u32 t = r14 + 1596; r14 = 0x80613F1u; pc = t & ~1u; goto out; }
L_80613F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80613B0u; goto out; } goto L_80613B0; }
L_80613F4: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80613F6: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80613FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4735(void)
{
    REGS();
    switch (pc) {
    case 0x8061400u: goto L_8061400;
    case 0x8061408u: goto L_8061408;
    case 0x806140Cu: goto L_806140C;
    case 0x806140Eu: goto L_806140E;
    case 0x806141Cu: goto L_806141C;
    default: goto bad;
    }
L_8061400: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
L_8061408: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
L_806140C: cyc -= 2; ADDS(r6, r2, 0x0u);
L_806140E: cyc -= 2; r9 = r3;
cyc -= 2; r8_ = r4;
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r7 = 0x2027EB4u;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806145Cu; goto out; }
L_806141C: cyc -= 2; r7 = 0x200D654u;
cyc -= 2; { pc = 0x806145Cu; goto out; }
    pc = 0x8061420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4736(void)
{
    REGS();
    switch (pc) {
    case 0x8061428u: goto L_8061428;
    case 0x8061434u: goto L_8061434;
    case 0x806145Cu: goto L_806145C;
    case 0x8061468u: goto L_8061468;
    case 0x806146Cu: goto L_806146C;
    default: goto bad;
    }
L_8061428: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = r9;
cyc -= 2; r14 = 0x8061434u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x8061435u; pc = t & ~1u; goto out; }
L_8061434: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806145A;
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; r1 = r8_;
cyc -= 2; w16(r0 + 14, r1);
cyc -= 2; r0 = ldr32(r5 + 100);
cyc -= 2; w16(r0 + 16, r6);
cyc -= 2; r2 = ldr32(r5 + 100);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fn != fv) goto L_806145A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_806146E;
L_806145A: cyc -= 2; SUBS(r4, r4, 0x8u);
L_806145C: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD468u;
cyc -= 2; { u32 t = r14 + 1476; r14 = 0x8061469u; pc = t & ~1u; goto out; }
L_8061468: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x8061428u; goto out; } goto L_8061428; }
L_806146C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_806146E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061476u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4737(void)
{
    REGS();
    switch (pc) {
    case 0x8061478u: goto L_8061478;
    case 0x8061486u: goto L_8061486;
    case 0x8061492u: goto L_8061492;
    case 0x80614A0u: goto L_80614A0;
    case 0x80614A4u: goto L_80614A4;
    case 0x80614B2u: goto L_80614B2;
    case 0x80614BEu: goto L_80614BE;
    case 0x80614CCu: goto L_80614CC;
    default: goto bad;
    }
L_8061478: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (!fz && fn == fv) goto L_80614A0;
L_8061486: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD492u;
cyc -= 2; { u32 t = r14 + 1434; r14 = 0x8061493u; pc = t & ~1u; goto out; }
L_8061492: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806149A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80614A2;
L_806149A: cyc -= 2; SUBS(r4, r4, 0x8u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8061486u; goto out; } goto L_8061486; }
L_80614A0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80614A2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80614A4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (fn != fv) goto L_80614CC;
L_80614B2: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD4BEu;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x80614BFu; pc = t & ~1u; goto out; }
L_80614BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80614C6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80614CE;
L_80614C6: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80614B2u; goto out; } goto L_80614B2; }
L_80614CC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80614CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80614D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4738(void)
{
    REGS();
    switch (pc) {
    case 0x80614D0u: goto L_80614D0;
    case 0x80614DCu: goto L_80614DC;
    case 0x80614DEu: goto L_80614DE;
    case 0x80614EAu: goto L_80614EA;
    case 0x80614F8u: goto L_80614F8;
    case 0x80614FCu: goto L_80614FC;
    case 0x8061500u: goto L_8061500;
    case 0x806150Au: goto L_806150A;
    case 0x8061516u: goto L_8061516;
    case 0x8061524u: goto L_8061524;
    default: goto bad;
    }
L_80614D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; CMP(r5, r4);
L_80614DC: cyc -= 2; if (fn != fv) goto L_80614F8;
L_80614DE: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD4EAu;
cyc -= 2; { u32 t = r14 + 1346; r14 = 0x80614EBu; pc = t & ~1u; goto out; }
L_80614EA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80614F2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_80614FA;
L_80614F2: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x80614DEu; goto out; } goto L_80614DE; }
L_80614F8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80614FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80614FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
L_8061500: cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r5, r3, 0x0u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (!fz && fn == fv) goto L_8061524;
L_806150A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80AD516u;
cyc -= 2; { u32 t = r14 + 1302; r14 = 0x8061517u; pc = t & ~1u; goto out; }
L_8061516: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806151E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8061526;
L_806151E: cyc -= 2; SUBS(r4, r4, 0x8u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x806150Au; goto out; } goto L_806150A; }
L_8061524: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8061526: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4739(void)
{
    REGS();
    switch (pc) {
    case 0x8061528u: goto L_8061528;
    case 0x806152Eu: goto L_806152E;
    case 0x8061530u: goto L_8061530;
    case 0x8061544u: goto L_8061544;
    case 0x806154Cu: goto L_806154C;
    default: goto bad;
    }
L_8061528: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D52Eu;
cyc -= 2; { u32 t = r14 + 3290; r14 = 0x806152Fu; pc = t & ~1u; goto out; }
L_806152E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061530: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810A3C4u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000544u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x8061545u; pc = t & ~1u; goto out; }
L_8061544: cyc -= 2; r0 = ldr32(r4 + 80);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E54Cu;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x806154Du; pc = t & ~1u; goto out; }
L_806154C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806154Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4740(void)
{
    REGS();
    switch (pc) {
    case 0x8061554u: goto L_8061554;
    case 0x806157Au: goto L_806157A;
    case 0x8061580u: goto L_8061580;
    default: goto bad;
    }
L_8061554: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; w8(r4 + 14, r2);
cyc -= 2; r1 = rd8(r4 + 23);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 23, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807757Au;
cyc -= 2; { u32 t = r14 + 3114; r14 = 0x806157Bu; pc = t & ~1u; goto out; }
L_806157A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8061580u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8061581u; pc = t & ~1u; goto out; }
L_8061580: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061582u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4741(void)
{
    REGS();
    switch (pc) {
    case 0x8061584u: goto L_8061584;
    default: goto bad;
    }
L_8061584: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806159A;
cyc -= 2; w8(r1 + 13, r2);
cyc -= 2; r0 = 0x810ADB4u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 104, r0);
cyc -= 2; w8(r1 + 14, r2);
L_806159A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806159Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4742(void)
{
    REGS();
    switch (pc) {
    case 0x80615A0u: goto L_80615A0;
    case 0x80615BEu: goto L_80615BE;
    case 0x80615DCu: goto L_80615DC;
    default: goto bad;
    }
L_80615A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80615DC;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80615DC;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80605BEu;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x80615BFu; pc = t & ~1u; goto out; }
L_80615BE: cyc -= 2; r2 = ldr32(r4 + 104);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80615D4;
cyc -= 2; w8(r4 + 14, r0);
L_80615D4: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80555DCu;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80615DDu; pc = t & ~1u; goto out; }
L_80615DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80615DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4743(void)
{
    REGS();
    switch (pc) {
    case 0x80615E0u: goto L_80615E0;
    case 0x80615F6u: goto L_80615F6;
    case 0x8061600u: goto L_8061600;
    case 0x8061606u: goto L_8061606;
    case 0x806160Cu: goto L_806160C;
    default: goto bad;
    }
L_80615E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80615F6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80035F6u;
cyc -= 2; { u32 t = r14 + 3406; r14 = 0x80615F7u; pc = t & ~1u; goto out; }
L_80615F6: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8061606;
L_8061600: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003606u;
cyc -= 2; { u32 t = r14 + 3402; r14 = 0x8061607u; pc = t & ~1u; goto out; }
L_8061606: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F60Cu;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x806160Du; pc = t & ~1u; goto out; }
L_806160C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806160Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4744(void)
{
    REGS();
    switch (pc) {
    case 0x8061614u: goto L_8061614;
    case 0x8061620u: goto L_8061620;
    case 0x8061622u: goto L_8061622;
    case 0x8061630u: goto L_8061630;
    case 0x8061632u: goto L_8061632;
    default: goto bad;
    }
L_8061614: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_8061620: cyc -= 2; if (fz) { pc = 0x8061638u; goto out; }
L_8061622: cyc -= 2; r0 = 0x810AED0u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000632u;
L_8061630: cyc -= 2; { u32 t = r14 + 2314; r14 = 0x8061633u; pc = t & ~1u; goto out; }
L_8061632: cyc -= 2; { pc = 0x8061648u; goto out; }
    pc = 0x8061634u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4745(void)
{
    REGS();
    switch (pc) {
    case 0x8061638u: goto L_8061638;
    case 0x8061648u: goto L_8061648;
    default: goto bad;
    }
L_8061638: cyc -= 2; r0 = 0x810AEC8u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000648u;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x8061649u; pc = t & ~1u; goto out; }
L_8061648: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806164Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4746(void)
{
    REGS();
    switch (pc) {
    case 0x8061650u: goto L_8061650;
    case 0x8061664u: goto L_8061664;
    case 0x8061680u: goto L_8061680;
    default: goto bad;
    }
L_8061650: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810AE40u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F664u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x8061665u; pc = t & ~1u; goto out; }
L_8061664: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061680;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8061680u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x8061681u; pc = t & ~1u; goto out; }
L_8061680: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061682u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4747(void)
{
    REGS();
    switch (pc) {
    case 0x8061688u: goto L_8061688;
    case 0x8061694u: goto L_8061694;
    case 0x80616C0u: goto L_80616C0;
    case 0x80616C6u: goto L_80616C6;
    case 0x80616D8u: goto L_80616D8;
    case 0x80616E0u: goto L_80616E0;
    default: goto bad;
    }
L_8061688: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806E694u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x8061695u; pc = t & ~1u; goto out; }
L_8061694: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80616A0;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; goto L_80616BA;
L_80616A0: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80616AC;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; goto L_80616BA;
L_80616AC: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
L_80616BA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80616C0u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x80616C1u; pc = t & ~1u; goto out; }
L_80616C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6C6u;
cyc -= 2; { u32 t = r14 + 242; r14 = 0x80616C7u; pc = t & ~1u; goto out; }
L_80616C6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80616E0;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 11);
L_80616D8: cyc -= 2; r1 = 0xA01u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x80556E0u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x80616E1u; pc = t & ~1u; goto out; }
L_80616E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80616E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4748(void)
{
    REGS();
    switch (pc) {
    case 0x80616E8u: goto L_80616E8;
    case 0x806170Eu: goto L_806170E;
    case 0x8061710u: goto L_8061710;
    case 0x8061722u: goto L_8061722;
    case 0x806172Cu: goto L_806172C;
    case 0x8061730u: goto L_8061730;
    case 0x8061732u: goto L_8061732;
    default: goto bad;
    }
L_80616E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x810AEE0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r5 = 0x810ADD4u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r1, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F70Eu;
cyc -= 2; { u32 t = r14 + 658; r14 = 0x806170Fu; pc = t & ~1u; goto out; }
L_806170E: cyc -= 2; r2 = rd8(r4 + 30);
L_8061710: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F722u;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x8061723u; pc = t & ~1u; goto out; }
L_8061722: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F72Cu;
cyc -= 2; { u32 t = r14 + 668; r14 = 0x806172Du; pc = t & ~1u; goto out; }
L_806172C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F732u;
L_8061730: cyc -= 2; { u32 t = r14 + 794; r14 = 0x8061733u; pc = t & ~1u; goto out; }
L_8061732: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061734u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4749(void)
{
    REGS();
    switch (pc) {
    case 0x806173Cu: goto L_806173C;
    case 0x806174Eu: goto L_806174E;
    case 0x8061756u: goto L_8061756;
    default: goto bad;
    }
L_806173C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8061750;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800374Eu;
cyc -= 2; { u32 t = r14 + 2986; r14 = 0x806174Fu; pc = t & ~1u; goto out; }
L_806174E: cyc -= 2; goto L_8061756;
L_8061750: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003756u;
cyc -= 2; { u32 t = r14 + 2998; r14 = 0x8061757u; pc = t & ~1u; goto out; }
L_8061756: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x59u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_806176C;
cyc -= 2; r0 = 0x810ADD4u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; w8(r2 + 0, r0);
L_806176C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806176Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4750(void)
{
    REGS();
    switch (pc) {
    case 0x8061774u: goto L_8061774;
    case 0x8061788u: goto L_8061788;
    case 0x806178Cu: goto L_806178C;
    case 0x80617AEu: goto L_80617AE;
    case 0x80617B4u: goto L_80617B4;
    default: goto bad;
    }
L_8061774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810AE40u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F788u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x8061789u; pc = t & ~1u; goto out; }
L_8061788: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80617EAu; goto out; }
L_806178C: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80597AEu;
cyc -= 2; { u32 t = r14 + 4014; r14 = 0x80617AFu; pc = t & ~1u; goto out; }
L_80617AE: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80617C4u; goto out; }
L_80617B4: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; { pc = 0x80617CCu; goto out; }
    pc = 0x80617C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4751(void)
{
    REGS();
    switch (pc) {
    case 0x80617C4u: goto L_80617C4;
    case 0x80617CCu: goto L_80617CC;
    case 0x80617D8u: goto L_80617D8;
    case 0x80617E4u: goto L_80617E4;
    case 0x80617EAu: goto L_80617EA;
    case 0x80617ECu: goto L_80617EC;
    case 0x80617FCu: goto L_80617FC;
    case 0x8061800u: goto L_8061800;
    case 0x806180Au: goto L_806180A;
    case 0x806181Au: goto L_806181A;
    case 0x806181Cu: goto L_806181C;
    case 0x8061820u: goto L_8061820;
    case 0x806182Cu: goto L_806182C;
    case 0x8061830u: goto L_8061830;
    default: goto bad;
    }
L_80617C4: cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Au);
cyc -= 2; w16(r2 + 0, r0);
L_80617CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801E7D8u;
cyc -= 2; { u32 t = r14 + 452; r14 = 0x80617D9u; pc = t & ~1u; goto out; }
L_80617D8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C7E4u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x80617E5u; pc = t & ~1u; goto out; }
L_80617E4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80617EAu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80617EBu; pc = t & ~1u; goto out; }
L_80617EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80617EC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8061838u; goto out; }
L_80617FC: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
L_8061800: cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E80Au;
cyc -= 2; { u32 t = r14 + 846; r14 = 0x806180Bu; pc = t & ~1u; goto out; }
L_806180A: cyc -= 2; ADDS(r4, r4, 0x1Fu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800381Cu;
L_806181A: cyc -= 2; { u32 t = r14 + 3648; r14 = 0x806181Du; pc = t & ~1u; goto out; }
L_806181C: cyc -= 2; r14 = 0x806E820u;
cyc -= 2; { u32 t = r14 + 1988; r14 = 0x8061821u; pc = t & ~1u; goto out; }
L_8061820: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
L_806182C: cyc -= 2; r14 = 0x8003830u;
cyc -= 2; { u32 t = r14 + 2760; r14 = 0x8061831u; pc = t & ~1u; goto out; }
L_8061830: cyc -= 2; { pc = 0x80618A0u; goto out; }
    pc = 0x8061832u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4752(void)
{
    REGS();
    switch (pc) {
    case 0x8061838u: goto L_8061838;
    case 0x8061840u: goto L_8061840;
    case 0x8061846u: goto L_8061846;
    case 0x8061862u: goto L_8061862;
    case 0x8061878u: goto L_8061878;
    case 0x806188Cu: goto L_806188C;
    case 0x8061890u: goto L_8061890;
    case 0x80618A0u: goto L_80618A0;
    default: goto bad;
    }
L_8061838: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C840u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8061841u; pc = t & ~1u; goto out; }
L_8061840: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807C846u;
cyc -= 2; { u32 t = r14 + 4034; r14 = 0x8061847u; pc = t & ~1u; goto out; }
L_8061846: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x59u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_806185C;
cyc -= 2; r0 = 0x810ADD4u;
cyc -= 2; r1 = rd8(r5 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; w8(r2 + 0, r0);
L_806185C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003862u;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8061863u; pc = t & ~1u; goto out; }
L_8061862: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80618A0;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8061878u;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x8061879u; pc = t & ~1u; goto out; }
L_8061878: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x58u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x800388Cu;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x806188Du; pc = t & ~1u; goto out; }
L_806188C: cyc -= 2; r14 = 0x806E890u;
cyc -= 2; { u32 t = r14 + 1876; r14 = 0x8061891u; pc = t & ~1u; goto out; }
L_8061890: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80038A0u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80618A1u; pc = t & ~1u; goto out; }
L_80618A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80618A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4753(void)
{
    REGS();
    switch (pc) {
    case 0x80618ACu: goto L_80618AC;
    case 0x80618B4u: goto L_80618B4;
    case 0x80618D0u: goto L_80618D0;
    default: goto bad;
    }
L_80618AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80038B4u;
cyc -= 2; { u32 t = r14 + 2648; r14 = 0x80618B5u; pc = t & ~1u; goto out; }
L_80618B4: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80618D0;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038D0u;
cyc -= 2; { u32 t = r14 + 2600; r14 = 0x80618D1u; pc = t & ~1u; goto out; }
L_80618D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80618D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4754(void)
{
    REGS();
    switch (pc) {
    case 0x80618D8u: goto L_80618D8;
    case 0x80618E0u: goto L_80618E0;
    case 0x80618F4u: goto L_80618F4;
    default: goto bad;
    }
L_80618D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E8E0u;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x80618E1u; pc = t & ~1u; goto out; }
L_80618E0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80618F4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038F4u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x80618F5u; pc = t & ~1u; goto out; }
L_80618F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80618F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4755(void)
{
    REGS();
    switch (pc) {
    case 0x80618F8u: goto L_80618F8;
    case 0x806190Eu: goto L_806190E;
    case 0x8061916u: goto L_8061916;
    case 0x8061918u: goto L_8061918;
    case 0x8061922u: goto L_8061922;
    case 0x806192Cu: goto L_806192C;
    case 0x8061938u: goto L_8061938;
    case 0x806197Eu: goto L_806197E;
    case 0x80619A2u: goto L_80619A2;
    case 0x80619A8u: goto L_80619A8;
    default: goto bad;
    }
L_80618F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 9);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_8061910;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807790Eu;
cyc -= 2; { u32 t = r14 + 2210; r14 = 0x806190Fu; pc = t & ~1u; goto out; }
L_806190E: cyc -= 2; goto L_8061916;
L_8061910: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8077916u;
cyc -= 2; { u32 t = r14 + 2190; r14 = 0x8061917u; pc = t & ~1u; goto out; }
L_8061916: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061918: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; CMP(r0, 0x0u);
L_8061922: cyc -= 2; if (!fz) goto L_806198C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r14 = 0x800092Cu;
cyc -= 2; { u32 t = r14 + 1388; r14 = 0x806192Du; pc = t & ~1u; goto out; }
L_806192C: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; r14 = 0x8000938u;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8061939u; pc = t & ~1u; goto out; }
L_8061938: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8061960;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_806194E;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061958;
cyc -= 2; goto L_8061976;
L_806194E: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8061968;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8061970;
cyc -= 2; goto L_8061976;
L_8061958: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (!fz) goto L_8061976;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_8061976;
L_8061960: cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (!fz) goto L_8061976;
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; goto L_8061976;
L_8061968: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8061976;
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; goto L_8061976;
L_8061970: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz) goto L_8061976;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061976: cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806E97Eu;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x806197Fu; pc = t & ~1u; goto out; }
L_806197E: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = 0x810AE9Eu;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 36, r0);
L_806198C: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80619A2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039A2u;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x80619A3u; pc = t & ~1u; goto out; }
L_80619A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AD9A8u;
cyc -= 2; { u32 t = r14 + 2880; r14 = 0x80619A9u; pc = t & ~1u; goto out; }
L_80619A8: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Au);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80619C4;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_80619C4: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_80619D6;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_80619D6: cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Cu);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldrsh(r2 + r6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80619F2;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_80619F2: cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_8061A00;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_8061A00: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061A12;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_8061A12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4756(void)
{
    REGS();
    switch (pc) {
    case 0x8061A1Cu: goto L_8061A1C;
    case 0x8061A28u: goto L_8061A28;
    case 0x8061A34u: goto L_8061A34;
    default: goto bad;
    }
L_8061A1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x35u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A28u;
cyc -= 2; { u32 t = r14 + 1952; r14 = 0x8061A29u; pc = t & ~1u; goto out; }
L_8061A28: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8061A34;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA34u;
cyc -= 2; { u32 t = r14 + 2748; r14 = 0x8061A35u; pc = t & ~1u; goto out; }
L_8061A34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4757(void)
{
    REGS();
    switch (pc) {
    case 0x8061A38u: goto L_8061A38;
    default: goto bad;
    }
L_8061A38: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8061A3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4758(void)
{
    REGS();
    switch (pc) {
    case 0x8061A40u: goto L_8061A40;
    case 0x8061A56u: goto L_8061A56;
    default: goto bad;
    }
L_8061A40: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810AE9Cu;
cyc -= 2; r3 = ldr32(r1 + 4);
cyc -= 2; ADDS(r2, r3, r2);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; r1 = 0x810AE94u;
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8077A56u;
cyc -= 2; { u32 t = r14 + 2086; r14 = 0x8061A57u; pc = t & ~1u; goto out; }
L_8061A56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4759(void)
{
    REGS();
    switch (pc) {
    case 0x8061A60u: goto L_8061A60;
    case 0x8061A6Au: goto L_8061A6A;
    case 0x8061A6Cu: goto L_8061A6C;
    case 0x8061A78u: goto L_8061A78;
    default: goto bad;
    }
L_8061A60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r14 = 0x8003A6Au;
cyc -= 2; { u32 t = r14 + 2190; r14 = 0x8061A6Bu; pc = t & ~1u; goto out; }
L_8061A6A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061A6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r14 = 0x8003A78u;
cyc -= 2; { u32 t = r14 + 2176; r14 = 0x8061A79u; pc = t & ~1u; goto out; }
L_8061A78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4760(void)
{
    REGS();
    switch (pc) {
    case 0x8061A7Cu: goto L_8061A7C;
    case 0x8061A8Eu: goto L_8061A8E;
    default: goto bad;
    }
L_8061A7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x810AEE4u;
cyc -= 2; r0 = rd8(r1 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x8055A8Eu;
cyc -= 2; { u32 t = r14 + 1162; r14 = 0x8061A8Fu; pc = t & ~1u; goto out; }
L_8061A8E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061A90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4761(void)
{
    REGS();
    switch (pc) {
    case 0x8061A94u: goto L_8061A94;
    case 0x8061AA0u: goto L_8061AA0;
    case 0x8061AAAu: goto L_8061AAA;
    case 0x8061AB4u: goto L_8061AB4;
    case 0x8061ACAu: goto L_8061ACA;
    default: goto bad;
    }
L_8061A94: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x29u; NZ(r0);
cyc -= 2; r14 = 0x807BAA0u;
cyc -= 2; { u32 t = r14 + 2996; r14 = 0x8061AA1u; pc = t & ~1u; goto out; }
L_8061AA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061ABC;
cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x807BAAAu;
cyc -= 2; { u32 t = r14 + 2890; r14 = 0x8061AABu; pc = t & ~1u; goto out; }
L_8061AAA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061ABC;
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; r14 = 0x807BAB4u;
cyc -= 2; { u32 t = r14 + 2548; r14 = 0x8061AB5u; pc = t & ~1u; goto out; }
L_8061AB4: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8061ABC;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_8061ABC: cyc -= 2; r0 = 0x810AF0Eu;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055ACAu;
cyc -= 2; { u32 t = r14 + 1102; r14 = 0x8061ACBu; pc = t & ~1u; goto out; }
L_8061ACA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061ACCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4762(void)
{
    REGS();
    switch (pc) {
    case 0x8061AD0u: goto L_8061AD0;
    case 0x8061ADAu: goto L_8061ADA;
    case 0x8061AF8u: goto L_8061AF8;
    default: goto bad;
    }
L_8061AD0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 9);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x8061B04u; goto out; }
L_8061ADA: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8061AE6;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8061AE6: cyc -= 2; r1 = rd8(r3 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x810AF14u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806EAF8u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x8061AF9u; pc = t & ~1u; goto out; }
L_8061AF8: cyc -= 2; { pc = 0x8061B0Cu; goto out; }
    pc = 0x8061AFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4763(void)
{
    REGS();
    switch (pc) {
    case 0x8061B04u: goto L_8061B04;
    case 0x8061B0Cu: goto L_8061B0C;
    default: goto bad;
    }
L_8061B04: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x8055B0Cu;
cyc -= 2; { u32 t = r14 + 1036; r14 = 0x8061B0Du; pc = t & ~1u; goto out; }
L_8061B0C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061B0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4764(void)
{
    REGS();
    switch (pc) {
    case 0x8061B10u: goto L_8061B10;
    case 0x8061B22u: goto L_8061B22;
    case 0x8061B26u: goto L_8061B26;
    case 0x8061B2Au: goto L_8061B2A;
    case 0x8061B4Au: goto L_8061B4A;
    default: goto bad;
    }
L_8061B10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8061B42;
cyc -= 2; r1 = 0x810AE40u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
L_8061B22: cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8061B26: cyc -= 2; r14 = 0x806EB2Au;
cyc -= 2; { u32 t = r14 + 3330; r14 = 0x8061B2Bu; pc = t & ~1u; goto out; }
L_8061B2A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061B4A;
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
L_8061B42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8060B4Au;
cyc -= 2; { u32 t = r14 + 3058; r14 = 0x8061B4Bu; pc = t & ~1u; goto out; }
L_8061B4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061B4Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4765(void)
{
    REGS();
    switch (pc) {
    case 0x8061B50u: goto L_8061B50;
    case 0x8061B64u: goto L_8061B64;
    case 0x8061B76u: goto L_8061B76;
    default: goto bad;
    }
L_8061B50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061B66;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8061B64u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x8061B65u; pc = t & ~1u; goto out; }
L_8061B64: cyc -= 2; goto L_8061B76;
L_8061B66: cyc -= 2; r0 = 0x810B560u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000B76u;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x8061B77u; pc = t & ~1u; goto out; }
L_8061B76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061B78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4766(void)
{
    REGS();
    switch (pc) {
    case 0x8061B7Cu: goto L_8061B7C;
    case 0x8061B90u: goto L_8061B90;
    case 0x8061BACu: goto L_8061BAC;
    case 0x8061BB2u: goto L_8061BB2;
    default: goto bad;
    }
L_8061B7C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810B518u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EB90u;
cyc -= 2; { u32 t = r14 + 3228; r14 = 0x8061B91u; pc = t & ~1u; goto out; }
L_8061B90: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061BB2;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003BACu;
cyc -= 2; { u32 t = r14 + 1944; r14 = 0x8061BADu; pc = t & ~1u; goto out; }
L_8061BAC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077BB2u;
cyc -= 2; { u32 t = r14 + 1522; r14 = 0x8061BB3u; pc = t & ~1u; goto out; }
L_8061BB2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061BB4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4767(void)
{
    REGS();
    switch (pc) {
    case 0x8061BB8u: goto L_8061BB8;
    case 0x8061BD2u: goto L_8061BD2;
    case 0x8061BDAu: goto L_8061BDA;
    case 0x8061C0Au: goto L_8061C0A;
    case 0x8061C12u: goto L_8061C12;
    case 0x8061C18u: goto L_8061C18;
    default: goto bad;
    }
L_8061BB8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061BDA;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DBD2u;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8061BD3u; pc = t & ~1u; goto out; }
L_8061BD2: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BDAu;
cyc -= 2; { u32 t = r14 + 1898; r14 = 0x8061BDBu; pc = t & ~1u; goto out; }
L_8061BDA: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x78u);
cyc -= 2; if (!fc || fz) goto L_8061C0C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_8061C02;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w8(r4 + 14, r0);
L_8061C02: cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C0Au;
cyc -= 2; { u32 t = r14 + 1850; r14 = 0x8061C0Bu; pc = t & ~1u; goto out; }
L_8061C0A: cyc -= 2; goto L_8061C12;
L_8061C0C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C12u;
cyc -= 2; { u32 t = r14 + 1854; r14 = 0x8061C13u; pc = t & ~1u; goto out; }
L_8061C12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DC18u;
cyc -= 2; { u32 t = r14 + 2976; r14 = 0x8061C19u; pc = t & ~1u; goto out; }
L_8061C18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061C1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4768(void)
{
    REGS();
    switch (pc) {
    case 0x8061C1Cu: goto L_8061C1C;
    case 0x8061C26u: goto L_8061C26;
    default: goto bad;
    }
L_8061C1C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055C26u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8061C27u; pc = t & ~1u; goto out; }
L_8061C26: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r4, r4, 0x39u);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4769(void)
{
    REGS();
    switch (pc) {
    case 0x8061C34u: goto L_8061C34;
    case 0x8061C3Eu: goto L_8061C3E;
    case 0x8061C48u: goto L_8061C48;
    case 0x8061C4Eu: goto L_8061C4E;
    case 0x8061C54u: goto L_8061C54;
    case 0x8061C56u: goto L_8061C56;
    case 0x8061C66u: goto L_8061C66;
    case 0x8061C6Cu: goto L_8061C6C;
    case 0x8061C8Eu: goto L_8061C8E;
    case 0x8061C94u: goto L_8061C94;
    default: goto bad;
    }
L_8061C34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (fz) { pc = 0x8061CBCu; goto out; }
L_8061C3E: cyc -= 2; CMP(r5, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8061C48;
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8061C56;
cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061C48: cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) goto L_8061C4E;
cyc -= 2; { pc = 0x8061D54u; goto out; }
L_8061C4E: cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fz) goto L_8061C54;
cyc -= 2; { pc = 0x8061D6Cu; goto out; }
L_8061C54: cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061C56: cyc -= 2; r1 = 0x810B518u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EC66u;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x8061C67u; pc = t & ~1u; goto out; }
L_8061C66: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8061C6C;
cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061C6C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Bu);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059C8Eu;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x8061C8Fu; pc = t & ~1u; goto out; }
L_8061C8E: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8061CA8u; goto out; }
L_8061C94: cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8061CB4u; goto out; }
    pc = 0x8061CA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4770(void)
{
    REGS();
    switch (pc) {
    case 0x8061CA8u: goto L_8061CA8;
    case 0x8061CB4u: goto L_8061CB4;
    case 0x8061CBAu: goto L_8061CBA;
    case 0x8061CBCu: goto L_8061CBC;
    case 0x8061CD6u: goto L_8061CD6;
    case 0x8061CFAu: goto L_8061CFA;
    case 0x8061CFCu: goto L_8061CFC;
    case 0x8061D00u: goto L_8061D00;
    case 0x8061D02u: goto L_8061D02;
    case 0x8061D04u: goto L_8061D04;
    case 0x8061D0Cu: goto L_8061D0C;
    case 0x8061D1Eu: goto L_8061D1E;
    case 0x8061D2Eu: goto L_8061D2E;
    case 0x8061D30u: goto L_8061D30;
    case 0x8061D38u: goto L_8061D38;
    case 0x8061D3Cu: goto L_8061D3C;
    case 0x8061D4Cu: goto L_8061D4C;
    default: goto bad;
    }
L_8061CA8: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r2);
L_8061CB4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CCBAu;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8061CBBu; pc = t & ~1u; goto out; }
L_8061CBA: cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061CBC: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r5 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_8061CDA;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DCD6u;
cyc -= 2; { u32 t = r14 + 3714; r14 = 0x8061CD7u; pc = t & ~1u; goto out; }
L_8061CD6: cyc -= 2; ADDS(r5, r5, 0x1Fu);
cyc -= 2; goto L_8061D22;
L_8061CDA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r6 = ldrsb(r0 + r6);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_8061CFC;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8061CF4;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r1);
cyc -= 2; goto L_8061D12;
L_8061CF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8061CFAu;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x8061CFBu; pc = t & ~1u; goto out; }
L_8061CFA: cyc -= 2; { pc = 0x8061D7Au; goto out; }
L_8061CFC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8061D00: cyc -= 2; r14 = 0x807CD04u;
L_8061D02: cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8061D05u; pc = t & ~1u; goto out; }
L_8061D04: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r5 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8061D7Au; goto out; }
L_8061D0C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r5 + 0, r6);
L_8061D12: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8061D1Eu;
cyc -= 2; { u32 t = r14 + 966; r14 = 0x8061D1Fu; pc = t & ~1u; goto out; }
L_8061D1E: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
L_8061D22: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Bu);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x7u);
L_8061D2E: cyc -= 2; if (fc && !fz) { pc = 0x8061D7Au; goto out; }
L_8061D30: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D38u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8061D39u; pc = t & ~1u; goto out; }
L_8061D38: cyc -= 2; r14 = 0x806ED3Cu;
cyc -= 2; { u32 t = r14 + 680; r14 = 0x8061D3Du; pc = t & ~1u; goto out; }
L_8061D3C: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D4Cu;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x8061D4Du; pc = t & ~1u; goto out; }
L_8061D4C: cyc -= 2; { pc = 0x8061D7Au; goto out; }
    pc = 0x8061D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4771(void)
{
    REGS();
    switch (pc) {
    case 0x8061D54u: goto L_8061D54;
    case 0x8061D5Au: goto L_8061D5A;
    case 0x8061D66u: goto L_8061D66;
    default: goto bad;
    }
L_8061D54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003D5Au;
cyc -= 2; { u32 t = r14 + 1458; r14 = 0x8061D5Bu; pc = t & ~1u; goto out; }
L_8061D5A: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8061D7Au; goto out; }
L_8061D66: cyc -= 2; { pc = 0x8061D76u; goto out; }
    pc = 0x8061D68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4772(void)
{
    REGS();
    switch (pc) {
    case 0x8061D6Cu: goto L_8061D6C;
    case 0x8061D72u: goto L_8061D72;
    case 0x8061D76u: goto L_8061D76;
    case 0x8061D7Au: goto L_8061D7A;
    case 0x8061D7Cu: goto L_8061D7C;
    case 0x8061DDEu: goto L_8061DDE;
    case 0x8061DE8u: goto L_8061DE8;
    case 0x8061E18u: goto L_8061E18;
    default: goto bad;
    }
L_8061D6C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DD72u;
cyc -= 2; { u32 t = r14 + 3606; r14 = 0x8061D73u; pc = t & ~1u; goto out; }
L_8061D72: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061D7A;
L_8061D76: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8061D7A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061D7C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r8_ = r0;
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 50);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r2 = 0xFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r5 |= r1; NZ(r5);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 54);
cyc -= 2; r3 &= r6; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r2 = 0xFF00FFFFu;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 = 0xC0FFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; r2 = 0x3FFFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 |= r1; NZ(r6);
cyc -= 2; r4 = ldr32(r7 + 100);
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (!fz) { pc = 0x8061E46u; goto out; }
L_8061DDE: cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) { pc = 0x8061E46u; goto out; }
L_8061DE8: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r7 + r2);
cyc -= 2; r3 = r8_;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r2, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r7 + r0);
cyc -= 2; r9 = r3;
cyc -= 2; r1 = r8_;
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; r3 = r9;
cyc -= 2; SUBS(r1, r3, r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) goto L_8061E0A;
cyc -= 2; SUBS(r2, 0u, r2);
L_8061E0A: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8061E10;
cyc -= 2; SUBS(r1, 0u, r1);
L_8061E10: cyc -= 2; CMP(r2, 0x78u);
cyc -= 2; if (!fz && fn == fv) goto L_8061E18;
cyc -= 2; CMP(r1, 0x50u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8061E40u; goto out; }
L_8061E18: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8061F80u; goto out; }
    pc = 0x8061E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4773(void)
{
    REGS();
    switch (pc) {
    case 0x8061E40u: goto L_8061E40;
    case 0x8061E46u: goto L_8061E46;
    case 0x8061E6Cu: goto L_8061E6C;
    case 0x8061E7Cu: goto L_8061E7C;
    case 0x8061EB8u: goto L_8061EB8;
    case 0x8061EC8u: goto L_8061EC8;
    case 0x8061EDCu: goto L_8061EDC;
    case 0x8061EF8u: goto L_8061EF8;
    case 0x8061F08u: goto L_8061F08;
    case 0x8061F54u: goto L_8061F54;
    case 0x8061F60u: goto L_8061F60;
    case 0x8061F68u: goto L_8061F68;
    default: goto bad;
    }
L_8061E40: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8061E46u;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x8061E47u; pc = t & ~1u; goto out; }
L_8061E46: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (!fz) goto L_8061E56;
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r6, r0);
cyc -= 2; if (fz) goto L_8061E98;
L_8061E56: cyc -= 2; r4 = ldr32(r7 + 100);
cyc -= 2; ADDS(r4, r4, 0x90u);
cyc -= 2; r1 = 0x69u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r2 = 0x58u; NZ(r2);
cyc -= 2; ADDS(r2, r2, r7);
cyc -= 2; r12 = r2;
cyc -= 2; r2 = 0x12u; NZ(r2);
L_8061E6C: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; w32(r4 + 12, r1);
cyc -= 2; SUBS(r4, r4, 0x8u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8061E6Cu; goto out; } goto L_8061E6C; }
L_8061E7C: cyc -= 2; r4 = ldr32(r7 + 100);
cyc -= 2; w32(r4 + 0, r5);
cyc -= 2; w32(r4 + 4, r6);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8061F0C;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; goto L_8061F0C;
L_8061E98: cyc -= 2; ADDS(r4, r4, 0x98u);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8061ECA;
cyc -= 2; r4 = ldr32(r7 + 100);
cyc -= 2; ADDS(r4, r4, 0x90u);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r1 = 0x58u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; r12 = r1;
cyc -= 2; r2 = 0x12u; NZ(r2);
L_8061EB8: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; w32(r4 + 12, r1);
cyc -= 2; SUBS(r4, r4, 0x8u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8061EB8u; goto out; } goto L_8061EB8; }
L_8061EC8: cyc -= 2; goto L_8061F08;
L_8061ECA: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; r3 = ldr16(r4 + 2);
cyc -= 2; r14 = 0x8003EDCu;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x8061EDDu; pc = t & ~1u; goto out; }
L_8061EDC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r3 = 0x69u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r7);
cyc -= 2; r8_ = r3;
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x38u);
cyc -= 2; r1 = 0x58u; NZ(r1);
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; r12 = r1;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz || fn != fv) goto L_8061F0C;
cyc -= 2; r4 = ldr32(r7 + 100);
cyc -= 2; ADDS(r4, r4, 0x90u);
cyc -= 2; r2 = 0x12u; NZ(r2);
L_8061EF8: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; w32(r4 + 12, r1);
cyc -= 2; SUBS(r4, r4, 0x8u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8061EF8u; goto out; } goto L_8061EF8; }
L_8061F08: cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r9 = r2;
L_8061F0C: cyc -= 2; r4 = ldr32(r7 + 100);
cyc -= 2; ADDS(r4, r4, 0x98u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; w16(r7 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; w16(r7 + 50, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r7 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v << 26; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v >> 26; NZ(r0); }
cyc -= 2; w8(r7 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 7);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8061F3A;
cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
L_8061F3A: cyc -= 2; r2 = r9;
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r9 = r9 + r0;
cyc -= 2; r0 = rd8(r7 + 10);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_8061F4C;
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r9 = r9 + r3;
L_8061F4C: cyc -= 2; r0 = r12;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r9, r0);
cyc -= 2; if (fz) { pc = 0x8061F74u; goto out; }
L_8061F54: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_8061F60;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8061F74u; goto out; }
L_8061F60: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x8003F68u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x8061F69u; pc = t & ~1u; goto out; }
L_8061F68: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8061F7Au; goto out; }
    pc = 0x8061F70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4774(void)
{
    REGS();
    switch (pc) {
    case 0x8061F74u: goto L_8061F74;
    case 0x8061F7Au: goto L_8061F7A;
    case 0x8061F80u: goto L_8061F80;
    case 0x8061F88u: goto L_8061F88;
    case 0x8061F92u: goto L_8061F92;
    case 0x8061FA8u: goto L_8061FA8;
    case 0x8061FB0u: goto L_8061FB0;
    default: goto bad;
    }
L_8061F74: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8003F7Au;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x8061F7Bu; pc = t & ~1u; goto out; }
L_8061F7A: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8003F80u;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8061F81u; pc = t & ~1u; goto out; }
L_8061F80: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8061F88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; r14 = 0x801CF92u;
cyc -= 2; { u32 t = r14 + 2438; r14 = 0x8061F93u; pc = t & ~1u; goto out; }
L_8061F92: cyc -= 2; w32(r5 + 100, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8061FB0;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8077FA8u;
cyc -= 2; { u32 t = r14 + 868; r14 = 0x8061FA9u; pc = t & ~1u; goto out; }
L_8061FA8: cyc -= 2; w32(r5 + 72, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8061FB0u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8061FB1u; pc = t & ~1u; goto out; }
L_8061FB0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8061FB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4775(void)
{
    REGS();
    switch (pc) {
    case 0x8061FB4u: goto L_8061FB4;
    case 0x806202Cu: goto L_806202C;
    case 0x806202Eu: goto L_806202E;
    case 0x8062040u: goto L_8062040;
    case 0x8062050u: goto L_8062050;
    case 0x8062096u: goto L_8062096;
    default: goto bad;
    }
L_8061FB4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r1 = ldr16(r4 + 46);
cyc -= 2; r3 = 0xFFFF0000u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 50);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; r2 = 0xFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r5 |= r1; NZ(r5);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; r3 &= r6; NZ(r3);
cyc -= 2; r3 |= r0; NZ(r3);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r2 = 0xFF00FFFFu;
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; r0 = 0xC0FFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; r2 = 0x3FFFFFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r6 |= r1; NZ(r6);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r10 = r1;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r7 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r8_ = r1;
cyc -= 2; r1 = r10;
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x806F02Eu;
L_806202C: cyc -= 2; { u32 t = r14 + 1046; r14 = 0x806202Fu; pc = t & ~1u; goto out; }
L_806202E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r10 = r0;
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x806F040u;
cyc -= 2; { u32 t = r14 + 1028; r14 = 0x8062041u; pc = t & ~1u; goto out; }
L_8062040: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r3 = ldr32(r7 + 100);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r12 = r0;
cyc -= 2; r4 = 0x13u; NZ(r4);
L_8062050: cyc -= 2; r1 = r12;
cyc -= 2; { u32 v = r1; fc = (v >> 7) & 1; r0 = (u32)((s32)v >> 8); NZ(r0); }
cyc -= 2; SUBS(r0, r5, r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r2 = r9;
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = (u32)((s32)v >> 8); NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w16(r3 + 2, r0);
cyc -= 2; w16(r3 + 4, r6);
cyc -= 2; { u32 v = r6; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; w8(r3 + 6, r0);
cyc -= 2; r0 = rd8(r7 + 20);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r3 + 7);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 7, r0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 7, r0);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; r9 = r9 + r8_;
cyc -= 2; r12 = r12 + r10;
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8062050u; goto out; } goto L_8062050; }
L_8062096: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80620A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4776(void)
{
    REGS();
    switch (pc) {
    case 0x80620BCu: goto L_80620BC;
    case 0x80620C6u: goto L_80620C6;
    case 0x80620DCu: goto L_80620DC;
    default: goto bad;
    }
L_80620BC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 11);
cyc -= 2; r14 = 0x80000C6u;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x80620C7u; pc = t & ~1u; goto out; }
L_80620C6: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x810B53Cu;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r4 = v << 2; NZ(r4); }
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80550DCu;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80620DDu; pc = t & ~1u; goto out; }
L_80620DC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80620DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4777(void)
{
    REGS();
    switch (pc) {
    case 0x80620E4u: goto L_80620E4;
    case 0x80620F0u: goto L_80620F0;
    case 0x80620F8u: goto L_80620F8;
    default: goto bad;
    }
L_80620E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x2002A40u;
cyc -= 2; r0 = rd8(r3 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8062100u; goto out; }
L_80620F0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80550F8u;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x80620F9u; pc = t & ~1u; goto out; }
L_80620F8: cyc -= 2; { pc = 0x8062118u; goto out; }
    pc = 0x80620FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4778(void)
{
    REGS();
    switch (pc) {
    case 0x8062100u: goto L_8062100;
    case 0x8062118u: goto L_8062118;
    default: goto bad;
    }
L_8062100: cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x810B564u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r3 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x806E118u;
cyc -= 2; { u32 t = r14 + 2772; r14 = 0x8062119u; pc = t & ~1u; goto out; }
L_8062118: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806211Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4779(void)
{
    REGS();
    switch (pc) {
    case 0x8062120u: goto L_8062120;
    case 0x8062128u: goto L_8062128;
    default: goto bad;
    }
L_8062120: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8000128u;
cyc -= 2; { u32 t = r14 + 3440; r14 = 0x8062129u; pc = t & ~1u; goto out; }
L_8062128: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062132u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4780(void)
{
    REGS();
    switch (pc) {
    case 0x8062134u: goto L_8062134;
    case 0x806213Cu: goto L_806213C;
    default: goto bad;
    }
L_8062134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800013Cu;
cyc -= 2; { u32 t = r14 + 3420; r14 = 0x806213Du; pc = t & ~1u; goto out; }
L_806213C: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062146u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4781(void)
{
    REGS();
    switch (pc) {
    case 0x8062148u: goto L_8062148;
    default: goto bad;
    }
L_8062148: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062164;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062164;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r1 + 20, r0);
L_8062164: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062166u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4782(void)
{
    REGS();
    switch (pc) {
    case 0x8062168u: goto L_8062168;
    case 0x80621BEu: goto L_80621BE;
    case 0x80621C4u: goto L_80621C4;
    case 0x80621CAu: goto L_80621CA;
    case 0x80621DEu: goto L_80621DE;
    case 0x80621FAu: goto L_80621FA;
    default: goto bad;
    }
L_8062168: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062196;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; r2 = ldr16(r4 + 4);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; r3 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r4 + 30, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r4 + 34, r0);
L_8062196: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80621D2;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x22u; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x80041BEu;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80621BFu; pc = t & ~1u; goto out; }
L_80621BE: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r14 = 0x80001C4u;
cyc -= 2; { u32 t = r14 + 3284; r14 = 0x80621C5u; pc = t & ~1u; goto out; }
L_80621C4: cyc -= 2; r1 = 0xBu; NZ(r1);
cyc -= 2; r14 = 0x80001CAu;
cyc -= 2; { u32 t = r14 + 3430; r14 = 0x80621CBu; pc = t & ~1u; goto out; }
L_80621CA: cyc -= 2; r1 = rd8(r5 + 21);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; w8(r5 + 21, r1);
L_80621D2: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r2 = rd8(r5 + 21);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806E1DEu;
cyc -= 2; { u32 t = r14 + 3726; r14 = 0x80621DFu; pc = t & ~1u; goto out; }
L_80621DE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x1Eu; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r0 = ldr16(r5 + 36);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8062204u; goto out; }
L_80621FA: cyc -= 2; r0 = ldr16(r4 + 30);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; { pc = 0x806220Au; goto out; }
    pc = 0x8062200u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4783(void)
{
    REGS();
    switch (pc) {
    case 0x8062204u: goto L_8062204;
    case 0x806220Au: goto L_806220A;
    default: goto bad;
    }
L_8062204: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_806220A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806220Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4784(void)
{
    REGS();
    switch (pc) {
    case 0x8062210u: goto L_8062210;
    case 0x806221Eu: goto L_806221E;
    case 0x8062228u: goto L_8062228;
    case 0x8062232u: goto L_8062232;
    case 0x806223Cu: goto L_806223C;
    case 0x8062246u: goto L_8062246;
    case 0x8062250u: goto L_8062250;
    default: goto bad;
    }
L_8062210: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x4072u;
cyc -= 2; r1 = 0x60Bu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF21Eu;
cyc -= 2; { u32 t = r14 + 3976; r14 = 0x806221Fu; pc = t & ~1u; goto out; }
L_806221E: cyc -= 2; r1 = 0x60Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF228u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x8062229u; pc = t & ~1u; goto out; }
L_8062228: cyc -= 2; r1 = 0x60Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF232u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x8062233u; pc = t & ~1u; goto out; }
L_8062232: cyc -= 2; r1 = 0x64Bu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF23Cu;
cyc -= 2; { u32 t = r14 + 3946; r14 = 0x806223Du; pc = t & ~1u; goto out; }
L_806223C: cyc -= 2; r1 = 0x64Cu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF246u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8062247u; pc = t & ~1u; goto out; }
L_8062246: cyc -= 2; r1 = 0x64Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF250u;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x8062251u; pc = t & ~1u; goto out; }
L_8062250: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062252u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4785(void)
{
    REGS();
    switch (pc) {
    case 0x8062270u: goto L_8062270;
    case 0x806227Au: goto L_806227A;
    case 0x8062282u: goto L_8062282;
    case 0x806228Au: goto L_806228A;
    case 0x8062292u: goto L_8062292;
    case 0x806229Au: goto L_806229A;
    case 0x80622A2u: goto L_80622A2;
    default: goto bad;
    }
L_8062270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x60Bu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B27Au;
cyc -= 2; { u32 t = r14 + 566; r14 = 0x806227Bu; pc = t & ~1u; goto out; }
L_806227A: cyc -= 2; r0 = 0x60Cu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B282u;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x8062283u; pc = t & ~1u; goto out; }
L_8062282: cyc -= 2; r0 = 0x60Du;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B28Au;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x806228Bu; pc = t & ~1u; goto out; }
L_806228A: cyc -= 2; r0 = 0x64Bu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B292u;
cyc -= 2; { u32 t = r14 + 542; r14 = 0x8062293u; pc = t & ~1u; goto out; }
L_8062292: cyc -= 2; r0 = 0x64Cu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B29Au;
cyc -= 2; { u32 t = r14 + 534; r14 = 0x806229Bu; pc = t & ~1u; goto out; }
L_806229A: cyc -= 2; r0 = 0x64Du;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B2A2u;
cyc -= 2; { u32 t = r14 + 526; r14 = 0x80622A3u; pc = t & ~1u; goto out; }
L_80622A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80622A4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4786(void)
{
    REGS();
    switch (pc) {
    case 0x80622BCu: goto L_80622BC;
    case 0x80622E6u: goto L_80622E6;
    default: goto bad;
    }
L_80622BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = rd8(r5 + 10);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r12 = r0;
cyc -= 2; r2 = 0x810B7F4u;
cyc -= 2; r2 = r2 + r12;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r3 = rd8(r0 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; ADDS(r6, r0, r3);
cyc -= 2; r0 = rd8(r5 + 30);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r2 = rd8(r2 + 1);
cyc -= 2; ADDS(r7, r1, r2);
cyc -= 2; CMP(r4, 0x8u);
cyc -= 2; if (fc && !fz) { pc = 0x80623CEu; goto out; }
L_80622E6: cyc -= 2; r0 = 0x80622F8u;
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80622EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4787(void)
{
    REGS();
    switch (pc) {
    case 0x806231Cu: goto L_806231C;
    case 0x806233Au: goto L_806233A;
    case 0x8062344u: goto L_8062344;
    case 0x806234Eu: goto L_806234E;
    case 0x8062358u: goto L_8062358;
    case 0x8062360u: goto L_8062360;
    case 0x806237Au: goto L_806237A;
    case 0x8062384u: goto L_8062384;
    case 0x806238Eu: goto L_806238E;
    case 0x8062398u: goto L_8062398;
    case 0x80623A2u: goto L_80623A2;
    case 0x80623A8u: goto L_80623A8;
    case 0x80623AAu: goto L_80623AA;
    case 0x80623B4u: goto L_80623B4;
    case 0x80623BEu: goto L_80623BE;
    case 0x80623C8u: goto L_80623C8;
    case 0x80623CEu: goto L_80623CE;
    default: goto bad;
    }
L_806231C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x30u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = v >> 4; NZ(r4); }
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_806232E;
cyc -= 2; ADDS(r4, r4, 0x50u);
L_806232E: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806F33Au;
cyc -= 2; { u32 t = r14 + 1638; r14 = 0x806233Bu; pc = t & ~1u; goto out; }
L_806233A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x806F344u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x8062345u; pc = t & ~1u; goto out; }
L_8062344: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806F34Eu;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x806234Fu; pc = t & ~1u; goto out; }
L_806234E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F358u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8062359u; pc = t & ~1u; goto out; }
L_8062358: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; goto L_806239E;
L_8062360: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8062370;
cyc -= 2; ADDS(r2, r2, 0x93u);
L_8062370: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F37Au;
cyc -= 2; { u32 t = r14 + 1574; r14 = 0x806237Bu; pc = t & ~1u; goto out; }
L_806237A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806F384u;
cyc -= 2; { u32 t = r14 + 1564; r14 = 0x8062385u; pc = t & ~1u; goto out; }
L_8062384: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x806F38Eu;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x806238Fu; pc = t & ~1u; goto out; }
L_806238E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x806F398u;
cyc -= 2; { u32 t = r14 + 1584; r14 = 0x8062399u; pc = t & ~1u; goto out; }
L_8062398: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_806239E: cyc -= 2; r14 = 0x806F3A2u;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x80623A3u; pc = t & ~1u; goto out; }
L_80623A2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F3A8u;
cyc -= 2; { u32 t = r14 + 1700; r14 = 0x80623A9u; pc = t & ~1u; goto out; }
L_80623A8: cyc -= 2; goto L_80623CE;
L_80623AA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806F3B4u;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80623B5u; pc = t & ~1u; goto out; }
L_80623B4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x806F3BEu;
cyc -= 2; { u32 t = r14 + 1506; r14 = 0x80623BFu; pc = t & ~1u; goto out; }
L_80623BE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F3C8u;
cyc -= 2; { u32 t = r14 + 1536; r14 = 0x80623C9u; pc = t & ~1u; goto out; }
L_80623C8: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806F3CEu;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x80623CFu; pc = t & ~1u; goto out; }
L_80623CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80623D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4788(void)
{
    REGS();
    switch (pc) {
    case 0x80623D0u: goto L_80623D0;
    case 0x80623E4u: goto L_80623E4;
    case 0x80623F0u: goto L_80623F0;
    case 0x8062436u: goto L_8062436;
    case 0x8062452u: goto L_8062452;
    case 0x8062460u: goto L_8062460;
    default: goto bad;
    }
L_80623D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806243C;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r14 = 0x80003E4u;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x80623E5u; pc = t & ~1u; goto out; }
L_80623E4: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r6 + 18, r0);
cyc -= 2; r14 = 0x80003F0u;
cyc -= 2; { u32 t = r14 + 2728; r14 = 0x80623F1u; pc = t & ~1u; goto out; }
L_80623F0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8062418;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_8062406;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062410;
cyc -= 2; goto L_806242E;
L_8062406: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8062420;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8062428;
cyc -= 2; goto L_806242E;
L_8062410: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (!fz) goto L_806242E;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_806242E;
L_8062418: cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (!fz) goto L_806242E;
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; goto L_806242E;
L_8062420: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806242E;
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; goto L_806242E;
L_8062428: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz) goto L_806242E;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_806242E: cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806E436u;
cyc -= 2; { u32 t = r14 + 3002; r14 = 0x8062437u; pc = t & ~1u; goto out; }
L_8062436: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_806243C: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x4u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_806245A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003452u;
cyc -= 2; { u32 t = r14 + 3750; r14 = 0x8062453u; pc = t & ~1u; goto out; }
L_8062452: cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
L_806245A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80AE460u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x8062461u; pc = t & ~1u; goto out; }
L_8062460: cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Cu);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = ldrsh(r2 + r5);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_806247C;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 18, r0);
L_806247C: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_806248E;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 18, r0);
L_806248E: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Eu);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = ldrsh(r2 + r5);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_80624AA;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 18, r0);
L_80624AA: cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_80624B8;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 18, r0);
L_80624B8: cyc -= 2; r0 = ldr16(r6 + 18);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r6 + 18, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80624CA;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_80624CA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80624CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4789(void)
{
    REGS();
    switch (pc) {
    case 0x80624D0u: goto L_80624D0;
    case 0x80624D8u: goto L_80624D8;
    case 0x80624E6u: goto L_80624E6;
    case 0x80624E8u: goto L_80624E8;
    case 0x80624F2u: goto L_80624F2;
    case 0x8062502u: goto L_8062502;
    case 0x8062506u: goto L_8062506;
    case 0x8062530u: goto L_8062530;
    default: goto bad;
    }
L_80624D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E4D8u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x80624D9u; pc = t & ~1u; goto out; }
L_80624D8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80774E6u;
cyc -= 2; { u32 t = r14 + 3274; r14 = 0x80624E7u; pc = t & ~1u; goto out; }
L_80624E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80624E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8062538u; goto out; }
L_80624F2: cyc -= 2; r1 = 0x810B518u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F502u;
cyc -= 2; { u32 t = r14 + 810; r14 = 0x8062503u; pc = t & ~1u; goto out; }
L_8062502: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806253Eu; goto out; }
L_8062506: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x8u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_806252A;
cyc -= 2; r1 = 0x16u; NZ(r1);
L_806252A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003530u;
cyc -= 2; { u32 t = r14 + 3528; r14 = 0x8062531u; pc = t & ~1u; goto out; }
L_8062530: cyc -= 2; { pc = 0x806253Eu; goto out; }
    pc = 0x8062532u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4790(void)
{
    REGS();
    switch (pc) {
    case 0x8062538u: goto L_8062538;
    case 0x806253Eu: goto L_806253E;
    case 0x8062540u: goto L_8062540;
    case 0x8062550u: goto L_8062550;
    default: goto bad;
    }
L_8062538: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800353Eu;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x806253Fu; pc = t & ~1u; goto out; }
L_806253E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062540: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810B9BCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000550u;
cyc -= 2; { u32 t = r14 + 2540; r14 = 0x8062551u; pc = t & ~1u; goto out; }
L_8062550: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062552u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4791(void)
{
    REGS();
    switch (pc) {
    case 0x8062558u: goto L_8062558;
    default: goto bad;
    }
L_8062558: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806255Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4792(void)
{
    REGS();
    switch (pc) {
    case 0x806255Cu: goto L_806255C;
    default: goto bad;
    }
L_806255C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x806255Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4793(void)
{
    REGS();
    switch (pc) {
    case 0x8062560u: goto L_8062560;
    case 0x8062570u: goto L_8062570;
    default: goto bad;
    }
L_8062560: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810B9E4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000570u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8062571u; pc = t & ~1u; goto out; }
L_8062570: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062572u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4794(void)
{
    REGS();
    switch (pc) {
    case 0x8062578u: goto L_8062578;
    case 0x8062594u: goto L_8062594;
    case 0x806259Au: goto L_806259A;
    case 0x806259Cu: goto L_806259C;
    case 0x80625A4u: goto L_80625A4;
    case 0x80625C2u: goto L_80625C2;
    case 0x80625C8u: goto L_80625C8;
    case 0x80625CEu: goto L_80625CE;
    default: goto bad;
    }
L_8062578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003594u;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x8062595u; pc = t & ~1u; goto out; }
L_8062594: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807759Au;
cyc -= 2; { u32 t = r14 + 3082; r14 = 0x806259Bu; pc = t & ~1u; goto out; }
L_806259A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806259C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80035A4u;
cyc -= 2; { u32 t = r14 + 3432; r14 = 0x80625A5u; pc = t & ~1u; goto out; }
L_80625A4: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80625C8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80035C2u;
cyc -= 2; { u32 t = r14 + 3382; r14 = 0x80625C3u; pc = t & ~1u; goto out; }
L_80625C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D5C8u;
cyc -= 2; { u32 t = r14 + 2364; r14 = 0x80625C9u; pc = t & ~1u; goto out; }
L_80625C8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5CEu;
cyc -= 2; { u32 t = r14 + 490; r14 = 0x80625CFu; pc = t & ~1u; goto out; }
L_80625CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80625D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4795(void)
{
    REGS();
    switch (pc) {
    case 0x80625D0u: goto L_80625D0;
    case 0x80625D8u: goto L_80625D8;
    case 0x80625ECu: goto L_80625EC;
    default: goto bad;
    }
L_80625D0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80035D8u;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x80625D9u; pc = t & ~1u; goto out; }
L_80625D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80625F2;
cyc -= 2; r0 = 0xA01u;
cyc -= 2; r14 = 0x80555ECu;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x80625EDu; pc = t & ~1u; goto out; }
L_80625EC: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_80625F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80625F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4796(void)
{
    REGS();
    switch (pc) {
    case 0x80625F8u: goto L_80625F8;
    case 0x8062610u: goto L_8062610;
    case 0x806261Au: goto L_806261A;
    default: goto bad;
    }
L_80625F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806261A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003610u;
cyc -= 2; { u32 t = r14 + 3304; r14 = 0x8062611u; pc = t & ~1u; goto out; }
L_8062610: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D61Au;
cyc -= 2; { u32 t = r14 + 2546; r14 = 0x806261Bu; pc = t & ~1u; goto out; }
L_806261A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806261Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4797(void)
{
    REGS();
    switch (pc) {
    case 0x8062620u: goto L_8062620;
    case 0x806262Eu: goto L_806262E;
    case 0x806263Eu: goto L_806263E;
    default: goto bad;
    }
L_8062620: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8062644u; goto out; }
L_806262E: cyc -= 2; r0 = 0x810BA30u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800063Eu;
cyc -= 2; { u32 t = r14 + 2302; r14 = 0x806263Fu; pc = t & ~1u; goto out; }
L_806263E: cyc -= 2; { pc = 0x8062654u; goto out; }
    pc = 0x8062640u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4798(void)
{
    REGS();
    switch (pc) {
    case 0x8062644u: goto L_8062644;
    case 0x8062654u: goto L_8062654;
    default: goto bad;
    }
L_8062644: cyc -= 2; r0 = 0x810BA20u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8000654u;
cyc -= 2; { u32 t = r14 + 2280; r14 = 0x8062655u; pc = t & ~1u; goto out; }
L_8062654: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062656u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4799(void)
{
    REGS();
    switch (pc) {
    case 0x806265Cu: goto L_806265C;
    case 0x8062678u: goto L_8062678;
    case 0x806267Eu: goto L_806267E;
    case 0x8062680u: goto L_8062680;
    case 0x8062688u: goto L_8062688;
    case 0x80626A4u: goto L_80626A4;
    case 0x80626AAu: goto L_80626AA;
    default: goto bad;
    }
L_806265C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003678u;
cyc -= 2; { u32 t = r14 + 3200; r14 = 0x8062679u; pc = t & ~1u; goto out; }
L_8062678: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807767Eu;
cyc -= 2; { u32 t = r14 + 2854; r14 = 0x806267Fu; pc = t & ~1u; goto out; }
L_806267E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062680: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003688u;
cyc -= 2; { u32 t = r14 + 3204; r14 = 0x8062689u; pc = t & ~1u; goto out; }
L_8062688: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80626A4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D6A4u;
cyc -= 2; { u32 t = r14 + 2144; r14 = 0x80626A5u; pc = t & ~1u; goto out; }
L_80626A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E6AAu;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x80626ABu; pc = t & ~1u; goto out; }
L_80626AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80626ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4800(void)
{
    REGS();
    switch (pc) {
    case 0x80626ACu: goto L_80626AC;
    case 0x80626B4u: goto L_80626B4;
    case 0x80626CAu: goto L_80626CA;
    case 0x80626D0u: goto L_80626D0;
    default: goto bad;
    }
L_80626AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80036B4u;
cyc -= 2; { u32 t = r14 + 3160; r14 = 0x80626B5u; pc = t & ~1u; goto out; }
L_80626B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80626D6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80036CAu;
cyc -= 2; { u32 t = r14 + 3118; r14 = 0x80626CBu; pc = t & ~1u; goto out; }
L_80626CA: cyc -= 2; r0 = 0xA01u;
cyc -= 2; r14 = 0x80556D0u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x80626D1u; pc = t & ~1u; goto out; }
L_80626D0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_80626D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80626D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4801(void)
{
    REGS();
    switch (pc) {
    case 0x80626DCu: goto L_80626DC;
    case 0x80626F8u: goto L_80626F8;
    case 0x80626FEu: goto L_80626FE;
    default: goto bad;
    }
L_80626DC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80626FE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80036F8u;
cyc -= 2; { u32 t = r14 + 3072; r14 = 0x80626F9u; pc = t & ~1u; goto out; }
L_80626F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D6FEu;
cyc -= 2; { u32 t = r14 + 2318; r14 = 0x80626FFu; pc = t & ~1u; goto out; }
L_80626FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062700u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4802(void)
{
    REGS();
    switch (pc) {
    case 0x8062704u: goto L_8062704;
    case 0x8062712u: goto L_8062712;
    case 0x806271Au: goto L_806271A;
    case 0x8062724u: goto L_8062724;
    case 0x806272Au: goto L_806272A;
    case 0x806272Cu: goto L_806272C;
    case 0x8062736u: goto L_8062736;
    case 0x806273Cu: goto L_806273C;
    case 0x8062742u: goto L_8062742;
    default: goto bad;
    }
L_8062704: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D712u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8062713u; pc = t & ~1u; goto out; }
L_8062712: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800371Au;
cyc -= 2; { u32 t = r14 + 3038; r14 = 0x806271Bu; pc = t & ~1u; goto out; }
L_806271A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x25u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1724u;
cyc -= 2; { u32 t = r14 + 2724; r14 = 0x8062725u; pc = t & ~1u; goto out; }
L_8062724: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806272Au;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x806272Bu; pc = t & ~1u; goto out; }
L_806272A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806272C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D736u;
cyc -= 2; { u32 t = r14 + 154; r14 = 0x8062737u; pc = t & ~1u; goto out; }
L_8062736: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D73Cu;
cyc -= 2; { u32 t = r14 + 204; r14 = 0x806273Du; pc = t & ~1u; goto out; }
L_806273C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003742u;
cyc -= 2; { u32 t = r14 + 3018; r14 = 0x8062743u; pc = t & ~1u; goto out; }
L_8062742: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062744u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4803(void)
{
    REGS();
    switch (pc) {
    case 0x8062744u: goto L_8062744;
    case 0x806274Eu: goto L_806274E;
    case 0x8062760u: goto L_8062760;
    default: goto bad;
    }
L_8062744: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r14 = 0x801E74Eu;
cyc -= 2; { u32 t = r14 + 222; r14 = 0x806274Fu; pc = t & ~1u; goto out; }
L_806274E: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r0 = 0x810BA38u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E760u;
cyc -= 2; { u32 t = r14 + 1164; r14 = 0x8062761u; pc = t & ~1u; goto out; }
L_8062760: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062762u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4804(void)
{
    REGS();
    switch (pc) {
    case 0x8062768u: goto L_8062768;
    case 0x8062778u: goto L_8062778;
    case 0x806278Eu: goto L_806278E;
    case 0x8062794u: goto L_8062794;
    case 0x806279Cu: goto L_806279C;
    default: goto bad;
    }
L_8062768: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062776;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8062776: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062778: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062794;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D78Eu;
cyc -= 2; { u32 t = r14 + 1690; r14 = 0x806278Fu; pc = t & ~1u; goto out; }
L_806278E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C794u;
cyc -= 2; { u32 t = r14 + 4084; r14 = 0x8062795u; pc = t & ~1u; goto out; }
L_8062794: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D79Cu;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x806279Du; pc = t & ~1u; goto out; }
L_806279C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806279Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4805(void)
{
    REGS();
    switch (pc) {
    case 0x80627A0u: goto L_80627A0;
    case 0x80627AEu: goto L_80627AE;
    case 0x80627B8u: goto L_80627B8;
    case 0x80627C4u: goto L_80627C4;
    case 0x80627CEu: goto L_80627CE;
    case 0x80627DAu: goto L_80627DA;
    case 0x80627E4u: goto L_80627E4;
    case 0x80627F0u: goto L_80627F0;
    case 0x80627FAu: goto L_80627FA;
    case 0x8062800u: goto L_8062800;
    case 0x8062806u: goto L_8062806;
    case 0x8062810u: goto L_8062810;
    case 0x806281Cu: goto L_806281C;
    case 0x8062826u: goto L_8062826;
    case 0x8062832u: goto L_8062832;
    case 0x806283Cu: goto L_806283C;
    case 0x806284Cu: goto L_806284C;
    case 0x8062850u: goto L_8062850;
    default: goto bad;
    }
L_80627A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x4Fu; NZ(r0);
cyc -= 2; r14 = 0x807B7AEu;
cyc -= 2; { u32 t = r14 + 3322; r14 = 0x80627AFu; pc = t & ~1u; goto out; }
L_80627AE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80627BE;
cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; r14 = 0x807B7B8u;
cyc -= 2; { u32 t = r14 + 3644; r14 = 0x80627B9u; pc = t & ~1u; goto out; }
L_80627B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80627BE;
cyc -= 2; r4 = 0x7u; NZ(r4);
L_80627BE: cyc -= 2; r0 = 0x4Eu; NZ(r0);
cyc -= 2; r14 = 0x807B7C4u;
cyc -= 2; { u32 t = r14 + 3300; r14 = 0x80627C5u; pc = t & ~1u; goto out; }
L_80627C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80627D4;
cyc -= 2; r0 = 0x25u; NZ(r0);
cyc -= 2; r14 = 0x807B7CEu;
cyc -= 2; { u32 t = r14 + 3622; r14 = 0x80627CFu; pc = t & ~1u; goto out; }
L_80627CE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80627D4;
cyc -= 2; r4 = 0x6u; NZ(r4);
L_80627D4: cyc -= 2; r0 = 0x4Du; NZ(r0);
cyc -= 2; r14 = 0x807B7DAu;
cyc -= 2; { u32 t = r14 + 3278; r14 = 0x80627DBu; pc = t & ~1u; goto out; }
L_80627DA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80627EA;
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r14 = 0x807B7E4u;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x80627E5u; pc = t & ~1u; goto out; }
L_80627E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80627EA;
cyc -= 2; r4 = 0x5u; NZ(r4);
L_80627EA: cyc -= 2; r0 = 0x4Cu; NZ(r0);
cyc -= 2; r14 = 0x807B7F0u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x80627F1u; pc = t & ~1u; goto out; }
L_80627F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062800;
cyc -= 2; r0 = 0x23u; NZ(r0);
cyc -= 2; r14 = 0x807B7FAu;
cyc -= 2; { u32 t = r14 + 3578; r14 = 0x80627FBu; pc = t & ~1u; goto out; }
L_80627FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062800;
cyc -= 2; r4 = 0x4u; NZ(r4);
L_8062800: cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807B806u;
cyc -= 2; { u32 t = r14 + 3234; r14 = 0x8062807u; pc = t & ~1u; goto out; }
L_8062806: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062816;
cyc -= 2; r0 = 0x22u; NZ(r0);
cyc -= 2; r14 = 0x807B810u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8062811u; pc = t & ~1u; goto out; }
L_8062810: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062816;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_8062816: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807B81Cu;
cyc -= 2; { u32 t = r14 + 3212; r14 = 0x806281Du; pc = t & ~1u; goto out; }
L_806281C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806282C;
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r14 = 0x807B826u;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x8062827u; pc = t & ~1u; goto out; }
L_8062826: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806282C;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_806282C: cyc -= 2; r0 = 0x49u; NZ(r0);
cyc -= 2; r14 = 0x807B832u;
cyc -= 2; { u32 t = r14 + 3190; r14 = 0x8062833u; pc = t & ~1u; goto out; }
L_8062832: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062842;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r14 = 0x807B83Cu;
cyc -= 2; { u32 t = r14 + 3512; r14 = 0x806283Du; pc = t & ~1u; goto out; }
L_806283C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062842;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_8062842: cyc -= 2; w8(r5 + 11, r4);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0x1C1Fu;
cyc -= 2; r14 = 0x807B84Cu;
cyc -= 2; { u32 t = r14 + 3516; r14 = 0x806284Du; pc = t & ~1u; goto out; }
L_806284C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8062858u; goto out; }
L_8062850: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; { pc = 0x8062878u; goto out; }
    pc = 0x8062854u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4806(void)
{
    REGS();
    switch (pc) {
    case 0x8062858u: goto L_8062858;
    case 0x806285Eu: goto L_806285E;
    case 0x806286Au: goto L_806286A;
    case 0x8062872u: goto L_8062872;
    case 0x8062878u: goto L_8062878;
    case 0x8062886u: goto L_8062886;
    case 0x806288Au: goto L_806288A;
    default: goto bad;
    }
L_8062858: cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; r14 = 0x807B85Eu;
cyc -= 2; { u32 t = r14 + 3478; r14 = 0x806285Fu; pc = t & ~1u; goto out; }
L_806285E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806286C;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; r14 = 0x807B86Au;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x806286Bu; pc = t & ~1u; goto out; }
L_806286A: cyc -= 2; goto L_8062878;
L_806286C: cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; r14 = 0x807B872u;
cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8062873u; pc = t & ~1u; goto out; }
L_8062872: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062878;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_8062878: cyc -= 2; r0 = 0x810BAA0u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8055886u;
cyc -= 2; { u32 t = r14 + 1682; r14 = 0x8062887u; pc = t & ~1u; goto out; }
L_8062886: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8062894u; goto out; }
L_806288A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8062896u; goto out; }
    pc = 0x806288Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4807(void)
{
    REGS();
    switch (pc) {
    case 0x8062894u: goto L_8062894;
    case 0x8062896u: goto L_8062896;
    default: goto bad;
    }
L_8062894: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8062896: cyc -= 2; w32(r6 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806289Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4808(void)
{
    REGS();
    switch (pc) {
    case 0x806289Cu: goto L_806289C;
    case 0x80628A4u: goto L_80628A4;
    default: goto bad;
    }
L_806289C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; r14 = 0x807B8A4u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x80628A5u; pc = t & ~1u; goto out; }
L_80628A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80628A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4809(void)
{
    REGS();
    switch (pc) {
    case 0x80628A8u: goto L_80628A8;
    case 0x80628BEu: goto L_80628BE;
    case 0x80628C6u: goto L_80628C6;
    case 0x80628D8u: goto L_80628D8;
    case 0x80628E0u: goto L_80628E0;
    default: goto bad;
    }
L_80628A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80628D8;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D8BEu;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x80628BFu; pc = t & ~1u; goto out; }
L_80628BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E8C6u;
cyc -= 2; { u32 t = r14 + 3114; r14 = 0x80628C7u; pc = t & ~1u; goto out; }
L_80628C6: cyc -= 2; r0 = 0x810BB14u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C8D8u;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x80628D9u; pc = t & ~1u; goto out; }
L_80628D8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C8E0u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x80628E1u; pc = t & ~1u; goto out; }
L_80628E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80628E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4810(void)
{
    REGS();
    switch (pc) {
    case 0x80628E8u: goto L_80628E8;
    case 0x80628FEu: goto L_80628FE;
    case 0x8062906u: goto L_8062906;
    case 0x8062910u: goto L_8062910;
    case 0x8062918u: goto L_8062918;
    case 0x8062930u: goto L_8062930;
    default: goto bad;
    }
L_80628E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062910;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805D8FEu;
cyc -= 2; { u32 t = r14 + 1322; r14 = 0x80628FFu; pc = t & ~1u; goto out; }
L_80628FE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806E906u;
cyc -= 2; { u32 t = r14 + 3050; r14 = 0x8062907u; pc = t & ~1u; goto out; }
L_8062906: cyc -= 2; r0 = 0x810BB7Cu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C910u;
cyc -= 2; { u32 t = r14 + 3704; r14 = 0x8062911u; pc = t & ~1u; goto out; }
L_8062910: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C918u;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x8062919u; pc = t & ~1u; goto out; }
L_8062918: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806293A;
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003930u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8062931u; pc = t & ~1u; goto out; }
L_8062930: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; w16(r0 + 0, r1);
L_806293A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806293Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4811(void)
{
    REGS();
    switch (pc) {
    case 0x8062940u: goto L_8062940;
    case 0x806294Au: goto L_806294A;
    case 0x8062952u: goto L_8062952;
    case 0x806295Au: goto L_806295A;
    case 0x8062962u: goto L_8062962;
    case 0x8062964u: goto L_8062964;
    case 0x8062970u: goto L_8062970;
    case 0x806297Cu: goto L_806297C;
    case 0x8062988u: goto L_8062988;
    case 0x8062994u: goto L_8062994;
    case 0x80629A0u: goto L_80629A0;
    case 0x80629AAu: goto L_80629AA;
    case 0x80629B0u: goto L_80629B0;
    case 0x80629BEu: goto L_80629BE;
    case 0x80629C4u: goto L_80629C4;
    case 0x80629D4u: goto L_80629D4;
    case 0x80629DCu: goto L_80629DC;
    default: goto bad;
    }
L_8062940: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807B94Au;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x806294Bu; pc = t & ~1u; goto out; }
L_806294A: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807B952u;
cyc -= 2; { u32 t = r14 + 2930; r14 = 0x8062953u; pc = t & ~1u; goto out; }
L_8062952: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807B95Au;
cyc -= 2; { u32 t = r14 + 2922; r14 = 0x806295Bu; pc = t & ~1u; goto out; }
L_806295A: cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807B962u;
cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8062963u; pc = t & ~1u; goto out; }
L_8062962: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062964: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; r14 = 0x807B970u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8062971u; pc = t & ~1u; goto out; }
L_8062970: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062976;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8062976: cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x807B97Cu;
cyc -= 2; { u32 t = r14 + 2860; r14 = 0x806297Du; pc = t & ~1u; goto out; }
L_806297C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062982;
cyc -= 2; r4 = 0x1u; NZ(r4);
L_8062982: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x807B988u;
cyc -= 2; { u32 t = r14 + 2848; r14 = 0x8062989u; pc = t & ~1u; goto out; }
L_8062988: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806298E;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_806298E: cyc -= 2; r0 = 0x6Bu; NZ(r0);
cyc -= 2; r14 = 0x807B994u;
cyc -= 2; { u32 t = r14 + 2836; r14 = 0x8062995u; pc = t & ~1u; goto out; }
L_8062994: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806299A;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_806299A: cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x807B9A0u;
cyc -= 2; { u32 t = r14 + 3156; r14 = 0x80629A1u; pc = t & ~1u; goto out; }
L_80629A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80629AC;
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x807B9AAu;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x80629ABu; pc = t & ~1u; goto out; }
L_80629AA: cyc -= 2; r4 = 0x4u; NZ(r4);
L_80629AC: cyc -= 2; r14 = 0x80009B0u;
cyc -= 2; { u32 t = r14 + 1256; r14 = 0x80629B1u; pc = t & ~1u; goto out; }
L_80629B0: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0x810BB84u;
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x80629F0u; goto out; }
L_80629BE: cyc -= 2; r0 = 0x810BB89u;
cyc -= 2; r14 = 0x80019C4u;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x80629C5u; pc = t & ~1u; goto out; }
L_80629C4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x810BB91u;
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80A69D4u;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x80629D5u; pc = t & ~1u; goto out; }
L_80629D4: cyc -= 2; r0 = 0x3C05u;
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80559DCu;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x80629DDu; pc = t & ~1u; goto out; }
L_80629DC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80629F2u; goto out; }
    pc = 0x80629E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4812(void)
{
    REGS();
    switch (pc) {
    case 0x80629F0u: goto L_80629F0;
    case 0x80629F2u: goto L_80629F2;
    default: goto bad;
    }
L_80629F0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80629F2: cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80629F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4813(void)
{
    REGS();
    switch (pc) {
    case 0x80629F8u: goto L_80629F8;
    case 0x8062A0Au: goto L_8062A0A;
    case 0x8062A22u: goto L_8062A22;
    case 0x8062A28u: goto L_8062A28;
    case 0x8062A30u: goto L_8062A30;
    case 0x8062A36u: goto L_8062A36;
    case 0x8062A3Cu: goto L_8062A3C;
    case 0x8062A54u: goto L_8062A54;
    case 0x8062A6Cu: goto L_8062A6C;
    default: goto bad;
    }
L_80629F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062A28;
cyc -= 2; r1 = 0x810BBE0u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA0Au;
cyc -= 2; { u32 t = r14 + 3618; r14 = 0x8062A0Bu; pc = t & ~1u; goto out; }
L_8062A0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062A6C;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DA22u;
cyc -= 2; { u32 t = r14 + 1030; r14 = 0x8062A23u; pc = t & ~1u; goto out; }
L_8062A22: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA28u;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x8062A29u; pc = t & ~1u; goto out; }
L_8062A28: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CA30u;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x8062A31u; pc = t & ~1u; goto out; }
L_8062A30: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CA36u;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x8062A37u; pc = t & ~1u; goto out; }
L_8062A36: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003A3Cu;
cyc -= 2; { u32 t = r14 + 2256; r14 = 0x8062A3Du; pc = t & ~1u; goto out; }
L_8062A3C: cyc -= 2; ADDS(r4, r4, 0x5Bu);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062A54;
cyc -= 2; r0 = 0xEFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x1CFu;
cyc -= 2; r14 = 0x8003A54u;
cyc -= 2; { u32 t = r14 + 2764; r14 = 0x8062A55u; pc = t & ~1u; goto out; }
L_8062A54: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062A6C;
cyc -= 2; r0 = 0xDFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r14 = 0x8003A6Cu;
cyc -= 2; { u32 t = r14 + 2740; r14 = 0x8062A6Du; pc = t & ~1u; goto out; }
L_8062A6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062A6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4814(void)
{
    REGS();
    switch (pc) {
    case 0x8062A78u: goto L_8062A78;
    case 0x8062ABCu: goto L_8062ABC;
    case 0x8062AC6u: goto L_8062AC6;
    case 0x8062AD0u: goto L_8062AD0;
    case 0x8062ADAu: goto L_8062ADA;
    case 0x8062AE0u: goto L_8062AE0;
    default: goto bad;
    }
L_8062A78: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062A8E;
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; goto L_8062A92;
L_8062A8E: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r5 = 0x1u; NZ(r5);
L_8062A92: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r7 = 0x8Eu; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062AA6;
cyc -= 2; r7 = 0x16u; NZ(r7);
L_8062AA6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x81u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x806EABCu;
cyc -= 2; { u32 t = r14 + 3812; r14 = 0x8062ABDu; pc = t & ~1u; goto out; }
L_8062ABC: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x806EAC6u;
cyc -= 2; { u32 t = r14 + 3802; r14 = 0x8062AC7u; pc = t & ~1u; goto out; }
L_8062AC6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x806EAD0u;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x8062AD1u; pc = t & ~1u; goto out; }
L_8062AD0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x806EADAu;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x8062ADBu; pc = t & ~1u; goto out; }
L_8062ADA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EAE0u;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x8062AE1u; pc = t & ~1u; goto out; }
L_8062AE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4815(void)
{
    REGS();
    switch (pc) {
    case 0x8062AE4u: goto L_8062AE4;
    case 0x8062B10u: goto L_8062B10;
    case 0x8062B18u: goto L_8062B18;
    case 0x8062B24u: goto L_8062B24;
    default: goto bad;
    }
L_8062AE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; w32(r4 + 108, r2);
cyc -= 2; w32(r4 + 112, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DB10u;
cyc -= 2; { u32 t = r14 + 3092; r14 = 0x8062B11u; pc = t & ~1u; goto out; }
L_8062B10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x8003B18u;
cyc -= 2; { u32 t = r14 + 2092; r14 = 0x8062B19u; pc = t & ~1u; goto out; }
L_8062B18: cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x16Fu;
cyc -= 2; r14 = 0x80A1B24u;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x8062B25u; pc = t & ~1u; goto out; }
L_8062B24: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062B26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4816(void)
{
    REGS();
    switch (pc) {
    case 0x8062B2Cu: goto L_8062B2C;
    case 0x8062B56u: goto L_8062B56;
    case 0x8062B8Eu: goto L_8062B8E;
    case 0x8062B92u: goto L_8062B92;
    case 0x8062B96u: goto L_8062B96;
    default: goto bad;
    }
L_8062B2C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062B42;
cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r5 = v >> 23; NZ(r5); }
cyc -= 2; goto L_8062B58;
L_8062B42: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x8000B56u;
cyc -= 2; { u32 t = r14 + 978; r14 = 0x8062B57u; pc = t & ~1u; goto out; }
L_8062B56: cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r5 = (u32)((s32)v >> 1); NZ(r5); }
L_8062B58: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = ldr32(r4 + 112);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fc || fz) goto L_8062B6C;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; { u32 v = r0; fc = (v >> 12) & 1; r0 = v << 20; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r3 = v >> 23; NZ(r3); }
cyc -= 2; goto L_8062B7C;
L_8062B6C: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_8062B74;
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; goto L_8062B7C;
L_8062B74: cyc -= 2; r1 = 0x810BBECu;
cyc -= 2; { u32 v = r2; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r3 = rd8(r0 + 0);
L_8062B7C: cyc -= 2; r6 = 0x80u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 23) & 1; r6 = v << 9; NZ(r6); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Bu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz) { pc = 0x8062BCCu; goto out; }
L_8062B8E: cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8062B9Cu; goto out; }
L_8062B92: cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) { pc = 0x8062BA2u; goto out; }
L_8062B96: cyc -= 2; { pc = 0x8062C52u; goto out; }
    pc = 0x8062B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4817(void)
{
    REGS();
    switch (pc) {
    case 0x8062B9Cu: goto L_8062B9C;
    case 0x8062BA0u: goto L_8062BA0;
    case 0x8062BA2u: goto L_8062BA2;
    case 0x8062BCCu: goto L_8062BCC;
    case 0x8062BDCu: goto L_8062BDC;
    case 0x8062BEAu: goto L_8062BEA;
    default: goto bad;
    }
L_8062B9C: cyc -= 2; CMP(r1, 0x3u);
cyc -= 2; if (fz) { pc = 0x8062C02u; goto out; }
L_8062BA0: cyc -= 2; { pc = 0x8062C52u; goto out; }
L_8062BA2: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; CMP(r0, 0x80u);
cyc -= 2; if (!fc || fz) goto L_8062BBA;
cyc -= 2; SUBS(r0, r0, r5);
cyc -= 2; w32(r4 + 108, r0);
L_8062BBA: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 112);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 48);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; { pc = 0x8062C52u; goto out; }
L_8062BCC: cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w32(r4 + 108, r0);
cyc -= 2; r1 = ldr32(r4 + 112);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc || fz) { pc = 0x8062BF4u; goto out; }
L_8062BDC: cyc -= 2; r0 = 0x17Fu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_8062BE4;
cyc -= 2; { u32 v = r3; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
L_8062BE4: cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fc && !fz) { pc = 0x8062BFAu; goto out; }
L_8062BEA: cyc -= 2; w32(r4 + 112, r2);
cyc -= 2; { pc = 0x8062BFCu; goto out; }
    pc = 0x8062BEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4818(void)
{
    REGS();
    switch (pc) {
    case 0x8062BF4u: goto L_8062BF4;
    case 0x8062BFAu: goto L_8062BFA;
    case 0x8062BFCu: goto L_8062BFC;
    case 0x8062C02u: goto L_8062C02;
    case 0x8062C12u: goto L_8062C12;
    case 0x8062C20u: goto L_8062C20;
    case 0x8062C28u: goto L_8062C28;
    default: goto bad;
    }
L_8062BF4: cyc -= 2; CMP(r1, 0x80u);
cyc -= 2; if (!fc || fz) goto L_8062BFC;
cyc -= 2; SUBS(r0, r1, r3);
L_8062BFA: cyc -= 2; w32(r4 + 112, r0);
L_8062BFC: cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; SUBS(r0, r0, r6);
cyc -= 2; { pc = 0x8062C50u; goto out; }
L_8062C02: cyc -= 2; r0 = ldr32(r4 + 108);
cyc -= 2; r1 = 0x33Fu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_8062C0E;
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w32(r4 + 108, r0);
L_8062C0E: cyc -= 2; CMP(r2, r1);
cyc -= 2; if (!fc || fz) { pc = 0x8062C44u; goto out; }
L_8062C12: cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DC20u;
cyc -= 2; { u32 t = r14 + 2820; r14 = 0x8062C21u; pc = t & ~1u; goto out; }
L_8062C20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r14 = 0x8003C28u;
cyc -= 2; { u32 t = r14 + 1820; r14 = 0x8062C29u; pc = t & ~1u; goto out; }
L_8062C28: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x8062C64u; goto out; }
    pc = 0x8062C3Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4819(void)
{
    REGS();
    switch (pc) {
    case 0x8062C44u: goto L_8062C44;
    case 0x8062C50u: goto L_8062C50;
    case 0x8062C52u: goto L_8062C52;
    case 0x8062C5Eu: goto L_8062C5E;
    case 0x8062C64u: goto L_8062C64;
    default: goto bad;
    }
L_8062C44: cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; w32(r4 + 112, r0);
cyc -= 2; r0 = ldr32(r4 + 52);
cyc -= 2; r1 = 0xFFFE0000u;
cyc -= 2; ADDS(r0, r0, r1);
L_8062C50: cyc -= 2; w32(r4 + 52, r0);
L_8062C52: cyc -= 2; r1 = ldr32(r4 + 108);
cyc -= 2; r2 = ldr32(r4 + 112);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805DC5Eu;
cyc -= 2; { u32 t = r14 + 2758; r14 = 0x8062C5Fu; pc = t & ~1u; goto out; }
L_8062C5E: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_8062C64: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062C66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4820(void)
{
    REGS();
    switch (pc) {
    case 0x8062C70u: goto L_8062C70;
    case 0x8062C84u: goto L_8062C84;
    case 0x8062C90u: goto L_8062C90;
    default: goto bad;
    }
L_8062C70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810BF58u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C84u;
cyc -= 2; { u32 t = r14 + 696; r14 = 0x8062C85u; pc = t & ~1u; goto out; }
L_8062C84: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062C90;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DC90u;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x8062C91u; pc = t & ~1u; goto out; }
L_8062C90: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062C92u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4821(void)
{
    REGS();
    switch (pc) {
    case 0x8062C98u: goto L_8062C98;
    case 0x8062CA4u: goto L_8062CA4;
    default: goto bad;
    }
L_8062C98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003CA4u;
cyc -= 2; { u32 t = r14 + 1696; r14 = 0x8062CA5u; pc = t & ~1u; goto out; }
L_8062CA4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062CA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4822(void)
{
    REGS();
    switch (pc) {
    case 0x8062CA8u: goto L_8062CA8;
    case 0x8062CD2u: goto L_8062CD2;
    case 0x8062CDAu: goto L_8062CDA;
    default: goto bad;
    }
L_8062CA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062CC0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_8062CC2;
L_8062CC0: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8062CC2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8062CD4;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003CD2u;
cyc -= 2; { u32 t = r14 + 1650; r14 = 0x8062CD3u; pc = t & ~1u; goto out; }
L_8062CD2: cyc -= 2; goto L_8062CDA;
L_8062CD4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8062CDAu;
cyc -= 2; { u32 t = r14 + 46; r14 = 0x8062CDBu; pc = t & ~1u; goto out; }
L_8062CDA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062CDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4823(void)
{
    REGS();
    switch (pc) {
    case 0x8062CDCu: goto L_8062CDC;
    case 0x8062CE4u: goto L_8062CE4;
    case 0x8062CFCu: goto L_8062CFC;
    default: goto bad;
    }
L_8062CDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8062CE4u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x8062CE5u; pc = t & ~1u; goto out; }
L_8062CE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062CFC;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8055CFCu;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x8062CFDu; pc = t & ~1u; goto out; }
L_8062CFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062CFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4824(void)
{
    REGS();
    switch (pc) {
    case 0x8062D00u: goto L_8062D00;
    case 0x8062D06u: goto L_8062D06;
    case 0x8062D08u: goto L_8062D08;
    case 0x8062D10u: goto L_8062D10;
    case 0x8062D2Eu: goto L_8062D2E;
    default: goto bad;
    }
L_8062D00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8062D06u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8062D07u; pc = t & ~1u; goto out; }
L_8062D06: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062D08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003D10u;
cyc -= 2; { u32 t = r14 + 1600; r14 = 0x8062D11u; pc = t & ~1u; goto out; }
L_8062D10: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Au);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_8062D2E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x31u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D2Eu;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8062D2Fu; pc = t & ~1u; goto out; }
L_8062D2E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062D30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4825(void)
{
    REGS();
    switch (pc) {
    case 0x8062D30u: goto L_8062D30;
    case 0x8062D44u: goto L_8062D44;
    case 0x8062D4Cu: goto L_8062D4C;
    default: goto bad;
    }
L_8062D30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062D46;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8062D44u;
cyc -= 2; { u32 t = r14 + 340; r14 = 0x8062D45u; pc = t & ~1u; goto out; }
L_8062D44: cyc -= 2; goto L_8062D4C;
L_8062D46: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8062D4Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8062D4Du; pc = t & ~1u; goto out; }
L_8062D4C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4826(void)
{
    REGS();
    switch (pc) {
    case 0x8062D50u: goto L_8062D50;
    case 0x8062D60u: goto L_8062D60;
    default: goto bad;
    }
L_8062D50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810C034u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D60u;
cyc -= 2; { u32 t = r14 + 476; r14 = 0x8062D61u; pc = t & ~1u; goto out; }
L_8062D60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062D62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4827(void)
{
    REGS();
    switch (pc) {
    case 0x8062D68u: goto L_8062D68;
    case 0x8062D72u: goto L_8062D72;
    case 0x8062D7Eu: goto L_8062D7E;
    case 0x8062D84u: goto L_8062D84;
    default: goto bad;
    }
L_8062D68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810C028u;
cyc -= 2; r14 = 0x806ED72u;
cyc -= 2; { u32 t = r14 + 2746; r14 = 0x8062D73u; pc = t & ~1u; goto out; }
L_8062D72: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062D96;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003D7Eu;
cyc -= 2; { u32 t = r14 + 1402; r14 = 0x8062D7Fu; pc = t & ~1u; goto out; }
L_8062D7E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077D84u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8062D85u; pc = t & ~1u; goto out; }
L_8062D84: cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_8062D96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062D98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4828(void)
{
    REGS();
    switch (pc) {
    case 0x8062D9Cu: goto L_8062D9C;
    case 0x8062DB8u: goto L_8062DB8;
    case 0x8062DCAu: goto L_8062DCA;
    case 0x8062DE2u: goto L_8062DE2;
    case 0x8062DEEu: goto L_8062DEE;
    default: goto bad;
    }
L_8062D9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062DCA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8062DB8u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x8062DB9u; pc = t & ~1u; goto out; }
L_8062DB8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8062DCA;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003DCAu;
cyc -= 2; { u32 t = r14 + 1326; r14 = 0x8062DCBu; pc = t & ~1u; goto out; }
L_8062DCA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062DE8;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r1 = 0xA01u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x8055DE2u;
cyc -= 2; { u32 t = r14 + 278; r14 = 0x8062DE3u; pc = t & ~1u; goto out; }
L_8062DE2: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_8062DE8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DDEEu;
cyc -= 2; { u32 t = r14 + 2506; r14 = 0x8062DEFu; pc = t & ~1u; goto out; }
L_8062DEE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4829(void)
{
    REGS();
    switch (pc) {
    case 0x8062DF4u: goto L_8062DF4;
    case 0x8062E12u: goto L_8062E12;
    default: goto bad;
    }
L_8062DF4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8062E12;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x8003E12u;
cyc -= 2; { u32 t = r14 + 1254; r14 = 0x8062E13u; pc = t & ~1u; goto out; }
L_8062E12: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4830(void)
{
    REGS();
    switch (pc) {
    case 0x8062E18u: goto L_8062E18;
    case 0x8062E20u: goto L_8062E20;
    case 0x8062E38u: goto L_8062E38;
    case 0x8062E40u: goto L_8062E40;
    case 0x8062E46u: goto L_8062E46;
    case 0x8062E4Cu: goto L_8062E4C;
    default: goto bad;
    }
L_8062E18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003E20u;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x8062E21u; pc = t & ~1u; goto out; }
L_8062E20: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062E46;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DE38u;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8062E39u; pc = t & ~1u; goto out; }
L_8062E38: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E40u;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8062E41u; pc = t & ~1u; goto out; }
L_8062E40: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077E46u;
cyc -= 2; { u32 t = r14 + 862; r14 = 0x8062E47u; pc = t & ~1u; goto out; }
L_8062E46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806DE4Cu;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x8062E4Du; pc = t & ~1u; goto out; }
L_8062E4C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062E4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4831(void)
{
    REGS();
    switch (pc) {
    case 0x8062E50u: goto L_8062E50;
    case 0x8062E5Cu: goto L_8062E5C;
    case 0x8062E68u: goto L_8062E68;
    case 0x8062E7Cu: goto L_8062E7C;
    case 0x8062E86u: goto L_8062E86;
    case 0x8062E90u: goto L_8062E90;
    case 0x8062E96u: goto L_8062E96;
    default: goto bad;
    }
L_8062E50: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806DE5Cu;
cyc -= 2; { u32 t = r14 + 2432; r14 = 0x8062E5Du; pc = t & ~1u; goto out; }
L_8062E5C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8062E66;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
L_8062E66: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8062E68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EE7Cu;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8062E7Du; pc = t & ~1u; goto out; }
L_8062E7C: cyc -= 2; r2 = rd8(r4 + 30);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806EE86u;
cyc -= 2; { u32 t = r14 + 2842; r14 = 0x8062E87u; pc = t & ~1u; goto out; }
L_8062E86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EE90u;
cyc -= 2; { u32 t = r14 + 2872; r14 = 0x8062E91u; pc = t & ~1u; goto out; }
L_8062E90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EE96u;
cyc -= 2; { u32 t = r14 + 2998; r14 = 0x8062E97u; pc = t & ~1u; goto out; }
L_8062E96: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062E98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4832(void)
{
    REGS();
    switch (pc) {
    case 0x8062E98u: goto L_8062E98;
    case 0x8062EA8u: goto L_8062EA8;
    case 0x8062EC4u: goto L_8062EC4;
    case 0x8062ECAu: goto L_8062ECA;
    case 0x8062ED6u: goto L_8062ED6;
    case 0x8062EDEu: goto L_8062EDE;
    case 0x8062EE4u: goto L_8062EE4;
    case 0x8062EEAu: goto L_8062EEA;
    default: goto bad;
    }
L_8062E98: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8062ECA;
cyc -= 2; r1 = 0x810C028u;
cyc -= 2; r14 = 0x806EEA8u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8062EA9u; pc = t & ~1u; goto out; }
L_8062EA8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062EEA;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062EBE;
cyc -= 2; r0 = 0x810BFE8u;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; w8(r4 + 11, r5);
L_8062EBE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CEC4u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x8062EC5u; pc = t & ~1u; goto out; }
L_8062EC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077ECAu;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x8062ECBu; pc = t & ~1u; goto out; }
L_8062ECA: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062ED6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8062ED6u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x8062ED7u; pc = t & ~1u; goto out; }
L_8062ED6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807CEDEu;
cyc -= 2; { u32 t = r14 + 2290; r14 = 0x8062EDFu; pc = t & ~1u; goto out; }
L_8062EDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807CEE4u;
cyc -= 2; { u32 t = r14 + 2340; r14 = 0x8062EE5u; pc = t & ~1u; goto out; }
L_8062EE4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003EEAu;
cyc -= 2; { u32 t = r14 + 1058; r14 = 0x8062EEBu; pc = t & ~1u; goto out; }
L_8062EEA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062EECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4833(void)
{
    REGS();
    switch (pc) {
    case 0x8062EF4u: goto L_8062EF4;
    case 0x8062F5Cu: goto L_8062F5C;
    default: goto bad;
    }
L_8062EF4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r3, r1, r0);
cyc -= 2; ADDS(r4, r4, 0x30u);
cyc -= 2; ADDS(r3, r3, 0x18u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_8062F18;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8062F18: cyc -= 2; CMP(r4, 0x50u);
cyc -= 2; if (fz || fn != fv) goto L_8062F1E;
cyc -= 2; r4 = 0x50u; NZ(r4);
L_8062F1E: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fn == fv) goto L_8062F24;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_8062F24: cyc -= 2; CMP(r3, 0x40u);
cyc -= 2; if (fz || fn != fv) goto L_8062F2A;
cyc -= 2; r3 = 0x40u; NZ(r3);
L_8062F2A: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
cyc -= 2; r2 = 0x810C044u;
cyc -= 2; r1 = rd8(r6 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r4 = rd8(r1 + 0);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8062F5E;
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; r0 = 0x810BFF0u;
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8077F5Cu;
cyc -= 2; { u32 t = r14 + 800; r14 = 0x8062F5Du; pc = t & ~1u; goto out; }
L_8062F5C: cyc -= 2; w8(r5 + 11, r4);
L_8062F5E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062F60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4834(void)
{
    REGS();
    switch (pc) {
    case 0x8062F6Cu: goto L_8062F6C;
    default: goto bad;
    }
L_8062F6C: cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8062F72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4835(void)
{
    REGS();
    switch (pc) {
    case 0x8062F74u: goto L_8062F74;
    default: goto bad;
    }
L_8062F74: cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r1 = 0x810BFE0u;
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r2 + 6, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8062F82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4836(void)
{
    REGS();
    switch (pc) {
    case 0x8062F8Cu: goto L_8062F8C;
    case 0x8062F9Cu: goto L_8062F9C;
    default: goto bad;
    }
L_8062F8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = 0x810BFE0u;
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x8053F9Cu;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x8062F9Du; pc = t & ~1u; goto out; }
L_8062F9C: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; w32(r4 + 20, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062FA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4837(void)
{
    REGS();
    switch (pc) {
    case 0x8062FACu: goto L_8062FAC;
    case 0x8062FC0u: goto L_8062FC0;
    case 0x8062FC8u: goto L_8062FC8;
    default: goto bad;
    }
L_8062FAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8062FC2;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8062FC0u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x8062FC1u; pc = t & ~1u; goto out; }
L_8062FC0: cyc -= 2; goto L_8062FC8;
L_8062FC2: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8062FC8u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8062FC9u; pc = t & ~1u; goto out; }
L_8062FC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062FCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4838(void)
{
    REGS();
    switch (pc) {
    case 0x8062FCCu: goto L_8062FCC;
    case 0x8062FDCu: goto L_8062FDC;
    default: goto bad;
    }
L_8062FCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810C1F4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x7FFFFDCu;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8062FDDu; pc = t & ~1u; goto out; }
L_8062FDC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8062FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4839(void)
{
    REGS();
    switch (pc) {
    case 0x8062FE4u: goto L_8062FE4;
    case 0x8063004u: goto L_8063004;
    case 0x806300Au: goto L_806300A;
    case 0x806300Cu: goto L_806300C;
    case 0x8063018u: goto L_8063018;
    case 0x8063026u: goto L_8063026;
    case 0x806303Au: goto L_806303A;
    case 0x8063046u: goto L_8063046;
    case 0x8063060u: goto L_8063060;
    case 0x8063070u: goto L_8063070;
    case 0x806307Au: goto L_806307A;
    case 0x8063084u: goto L_8063084;
    case 0x806308Au: goto L_806308A;
    default: goto bad;
    }
L_8062FE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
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
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8004004u;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8063005u; pc = t & ~1u; goto out; }
L_8063004: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807800Au;
cyc -= 2; { u32 t = r14 + 410; r14 = 0x806300Bu; pc = t & ~1u; goto out; }
L_806300A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806300C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806E018u;
cyc -= 2; { u32 t = r14 + 1988; r14 = 0x8063019u; pc = t & ~1u; goto out; }
L_8063018: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_806303A;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063040;
cyc -= 2; r14 = 0x8000026u;
cyc -= 2; { u32 t = r14 + 3698; r14 = 0x8063027u; pc = t & ~1u; goto out; }
L_8063026: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_806303A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x800403Au;
cyc -= 2; { u32 t = r14 + 778; r14 = 0x806303Bu; pc = t & ~1u; goto out; }
L_806303A: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063058;
L_8063040: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004046u;
cyc -= 2; { u32 t = r14 + 778; r14 = 0x8063047u; pc = t & ~1u; goto out; }
L_8063046: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063058;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8063058: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8063060: cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063084;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E070u;
cyc -= 2; { u32 t = r14 + 1940; r14 = 0x8063071u; pc = t & ~1u; goto out; }
L_8063070: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800407Au;
cyc -= 2; { u32 t = r14 + 714; r14 = 0x806307Bu; pc = t & ~1u; goto out; }
L_806307A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r1 = 0xA01u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x8055084u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x8063085u; pc = t & ~1u; goto out; }
L_8063084: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E08Au;
cyc -= 2; { u32 t = r14 + 1838; r14 = 0x806308Bu; pc = t & ~1u; goto out; }
L_806308A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806308Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4840(void)
{
    REGS();
    switch (pc) {
    case 0x8063090u: goto L_8063090;
    case 0x80630AEu: goto L_80630AE;
    default: goto bad;
    }
L_8063090: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80630AE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 15, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80040AEu;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x80630AFu; pc = t & ~1u; goto out; }
L_80630AE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80630B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4841(void)
{
    REGS();
    switch (pc) {
    case 0x80630B4u: goto L_80630B4;
    case 0x80630C8u: goto L_80630C8;
    case 0x80630CCu: goto L_80630CC;
    case 0x80630CEu: goto L_80630CE;
    case 0x80630EAu: goto L_80630EA;
    case 0x80630F6u: goto L_80630F6;
    case 0x8063110u: goto L_8063110;
    case 0x8063114u: goto L_8063114;
    case 0x806311Eu: goto L_806311E;
    case 0x8063124u: goto L_8063124;
    default: goto bad;
    }
L_80630B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = rd8(r4 + 12);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_80630EA;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_80630C8;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_80630CE;
cyc -= 2; { pc = 0x806315Cu; goto out; }
L_80630C8: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) { pc = 0x8063142u; goto out; }
L_80630CC: cyc -= 2; { pc = 0x806315Cu; goto out; }
L_80630CE: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D0EAu;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x80630EBu; pc = t & ~1u; goto out; }
L_80630EA: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806312Cu; goto out; }
L_80630F6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004110u;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x8063111u; pc = t & ~1u; goto out; }
L_8063110: cyc -= 2; r14 = 0x806E114u;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x8063115u; pc = t & ~1u; goto out; }
L_8063114: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800411Eu;
cyc -= 2; { u32 t = r14 + 550; r14 = 0x806311Fu; pc = t & ~1u; goto out; }
L_806311E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E124u;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x8063125u; pc = t & ~1u; goto out; }
L_8063124: cyc -= 2; { pc = 0x806315Cu; goto out; }
    pc = 0x8063126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4842(void)
{
    REGS();
    switch (pc) {
    case 0x806312Cu: goto L_806312C;
    case 0x8063134u: goto L_8063134;
    case 0x806313Au: goto L_806313A;
    case 0x8063140u: goto L_8063140;
    case 0x8063142u: goto L_8063142;
    case 0x8063148u: goto L_8063148;
    case 0x806315Cu: goto L_806315C;
    default: goto bad;
    }
L_806312C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D134u;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8063135u; pc = t & ~1u; goto out; }
L_8063134: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D13Au;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x806313Bu; pc = t & ~1u; goto out; }
L_806313A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004140u;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x8063141u; pc = t & ~1u; goto out; }
L_8063140: cyc -= 2; goto L_806315C;
L_8063142: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E148u;
cyc -= 2; { u32 t = r14 + 2624; r14 = 0x8063149u; pc = t & ~1u; goto out; }
L_8063148: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806315C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800415Cu;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x806315Du; pc = t & ~1u; goto out; }
L_806315C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806315Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4843(void)
{
    REGS();
    switch (pc) {
    case 0x8063160u: goto L_8063160;
    case 0x8063170u: goto L_8063170;
    default: goto bad;
    }
L_8063160: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r1 = rd8(r1 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x810C200u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806E170u;
cyc -= 2; { u32 t = r14 + 2684; r14 = 0x8063171u; pc = t & ~1u; goto out; }
L_8063170: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063172u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4844(void)
{
    REGS();
    switch (pc) {
    case 0x806317Cu: goto L_806317C;
    case 0x8063184u: goto L_8063184;
    case 0x8063192u: goto L_8063192;
    case 0x8063194u: goto L_8063194;
    case 0x80631BEu: goto L_80631BE;
    case 0x80631C6u: goto L_80631C6;
    default: goto bad;
    }
L_806317C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E184u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8063185u; pc = t & ~1u; goto out; }
L_8063184: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078192u;
cyc -= 2; { u32 t = r14 + 30; r14 = 0x8063193u; pc = t & ~1u; goto out; }
L_8063192: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063194: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80631C0;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80041BEu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x80631BFu; pc = t & ~1u; goto out; }
L_80631BE: cyc -= 2; goto L_80631C6;
L_80631C0: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80041C6u;
cyc -= 2; { u32 t = r14 + 394; r14 = 0x80631C7u; pc = t & ~1u; goto out; }
L_80631C6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80631C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4845(void)
{
    REGS();
    switch (pc) {
    case 0x80631C8u: goto L_80631C8;
    case 0x80631D8u: goto L_80631D8;
    default: goto bad;
    }
L_80631C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810C32Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80001D8u;
cyc -= 2; { u32 t = r14 + 3428; r14 = 0x80631D9u; pc = t & ~1u; goto out; }
L_80631D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80631DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4846(void)
{
    REGS();
    switch (pc) {
    case 0x80631E0u: goto L_80631E0;
    case 0x80631F6u: goto L_80631F6;
    case 0x80631FAu: goto L_80631FA;
    case 0x8063216u: goto L_8063216;
    default: goto bad;
    }
L_80631E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x810C2CCu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F1F6u;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x80631F7u; pc = t & ~1u; goto out; }
L_80631F6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806323Cu; goto out; }
L_80631FA: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x42u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x8063220u; goto out; }
L_8063216: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; { pc = 0x8063222u; goto out; }
    pc = 0x806321Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4847(void)
{
    REGS();
    switch (pc) {
    case 0x8063220u: goto L_8063220;
    case 0x8063222u: goto L_8063222;
    case 0x8063236u: goto L_8063236;
    case 0x806323Cu: goto L_806323C;
    default: goto bad;
    }
L_8063220: cyc -= 2; r0 = 0x2u; NZ(r0);
L_8063222: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D236u;
cyc -= 2; { u32 t = r14 + 1342; r14 = 0x8063237u; pc = t & ~1u; goto out; }
L_8063236: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806323Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x806323Du; pc = t & ~1u; goto out; }
L_806323C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806323Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4848(void)
{
    REGS();
    switch (pc) {
    case 0x8063240u: goto L_8063240;
    case 0x8063250u: goto L_8063250;
    case 0x806326Au: goto L_806326A;
    case 0x806326Eu: goto L_806326E;
    case 0x8063280u: goto L_8063280;
    case 0x8063286u: goto L_8063286;
    default: goto bad;
    }
L_8063240: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x806328Cu; goto out; }
L_8063250: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800426Au;
cyc -= 2; { u32 t = r14 + 1010; r14 = 0x806326Bu; pc = t & ~1u; goto out; }
L_806326A: cyc -= 2; r14 = 0x806E26Eu;
cyc -= 2; { u32 t = r14 + 3446; r14 = 0x806326Fu; pc = t & ~1u; goto out; }
L_806326E: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_806327A;
cyc -= 2; ADDS(r1, r1, 0x4u);
L_806327A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004280u;
cyc -= 2; { u32 t = r14 + 120; r14 = 0x8063281u; pc = t & ~1u; goto out; }
L_8063280: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E286u;
cyc -= 2; { u32 t = r14 + 2258; r14 = 0x8063287u; pc = t & ~1u; goto out; }
L_8063286: cyc -= 2; { pc = 0x80632B6u; goto out; }
    pc = 0x8063288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4849(void)
{
    REGS();
    switch (pc) {
    case 0x806328Cu: goto L_806328C;
    case 0x8063294u: goto L_8063294;
    case 0x806329Au: goto L_806329A;
    case 0x80632A8u: goto L_80632A8;
    case 0x80632B6u: goto L_80632B6;
    case 0x80632B8u: goto L_80632B8;
    case 0x80632C0u: goto L_80632C0;
    case 0x80632D4u: goto L_80632D4;
    default: goto bad;
    }
L_806328C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D294u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8063295u; pc = t & ~1u; goto out; }
L_8063294: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D29Au;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x806329Bu; pc = t & ~1u; goto out; }
L_806329A: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x59u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (!fz) goto L_80632B0;
cyc -= 2; r14 = 0x80002A8u;
cyc -= 2; { u32 t = r14 + 3056; r14 = 0x80632A9u; pc = t & ~1u; goto out; }
L_80632A8: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r5 + 0, r0);
L_80632B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042B6u;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x80632B7u; pc = t & ~1u; goto out; }
L_80632B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80632B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806E2C0u;
cyc -= 2; { u32 t = r14 + 2248; r14 = 0x80632C1u; pc = t & ~1u; goto out; }
L_80632C0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80632D4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80042D4u;
cyc -= 2; { u32 t = r14 + 36; r14 = 0x80632D5u; pc = t & ~1u; goto out; }
L_80632D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80632D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4850(void)
{
    REGS();
    switch (pc) {
    case 0x80632D8u: goto L_80632D8;
    case 0x80632F8u: goto L_80632F8;
    default: goto bad;
    }
L_80632D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = rd8(r0 + 24);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v << 25; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v >> 31; NZ(r3); }
cyc -= 2; SUBS(r2, 0u, r3);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = (u32)((s32)v >> 31); NZ(r2); }
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = rd8(r0 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x80042F8u;
cyc -= 2; { u32 t = r14 + 0; r14 = 0x80632F9u; pc = t & ~1u; goto out; }
L_80632F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80632FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4851(void)
{
    REGS();
    switch (pc) {
    case 0x80632FCu: goto L_80632FC;
    default: goto bad;
    }
L_80632FC: cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8063302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4852(void)
{
    REGS();
    switch (pc) {
    case 0x8063304u: goto L_8063304;
    case 0x8063310u: goto L_8063310;
    case 0x806331Cu: goto L_806331C;
    case 0x8063324u: goto L_8063324;
    case 0x806332Cu: goto L_806332C;
    case 0x8063334u: goto L_8063334;
    case 0x8063340u: goto L_8063340;
    case 0x806334Eu: goto L_806334E;
    case 0x8063356u: goto L_8063356;
    case 0x806335Eu: goto L_806335E;
    case 0x806337Cu: goto L_806337C;
    default: goto bad;
    }
L_8063304: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r4 = 0x3u; NZ(r4);
cyc -= 2; r0 = 0xD7u; NZ(r0);
cyc -= 2; r14 = 0x807C310u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x8063311u; pc = t & ~1u; goto out; }
L_8063310: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806331E;
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 = 0xD7u; NZ(r0);
cyc -= 2; r14 = 0x807C31Cu;
cyc -= 2; { u32 t = r14 + 956; r14 = 0x806331Du; pc = t & ~1u; goto out; }
L_806331C: cyc -= 2; goto L_806335E;
L_806331E: cyc -= 2; r0 = 0xCEu; NZ(r0);
cyc -= 2; r14 = 0x807C324u;
cyc -= 2; { u32 t = r14 + 720; r14 = 0x8063325u; pc = t & ~1u; goto out; }
L_8063324: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806335E;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x1u; NZ(r4);
L_806332C: cyc -= 2; r0 = 0x2002B0Eu;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D334u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x8063335u; pc = t & ~1u; goto out; }
L_8063334: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_806333A;
cyc -= 2; ADDS(r5, r5, 0x1u);
L_806333A: cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x82u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x806332Cu; goto out; } goto L_806332C; }
L_8063340: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; CMP(r5, 0x81u);
cyc -= 2; if (fz || fn != fv) goto L_806335E;
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = 0xCEu; NZ(r0);
cyc -= 2; r14 = 0x807C34Eu;
cyc -= 2; { u32 t = r14 + 906; r14 = 0x806334Fu; pc = t & ~1u; goto out; }
L_806334E: cyc -= 2; r0 = 0xA17u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B356u;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x8063357u; pc = t & ~1u; goto out; }
L_8063356: cyc -= 2; r0 = 0xA57u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807B35Eu;
cyc -= 2; { u32 t = r14 + 338; r14 = 0x806335Fu; pc = t & ~1u; goto out; }
L_806335E: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r1, r0, 0x6u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_806336A;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_806336A: cyc -= 2; r2 = 0x810C338u;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x805537Cu;
cyc -= 2; { u32 t = r14 + 2972; r14 = 0x806337Du; pc = t & ~1u; goto out; }
L_806337C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806337Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4853(void)
{
    REGS();
    switch (pc) {
    case 0x8063394u: goto L_8063394;
    case 0x80633A0u: goto L_80633A0;
    case 0x80633ACu: goto L_80633AC;
    case 0x80633C4u: goto L_80633C4;
    default: goto bad;
    }
L_8063394: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; r14 = 0x807C3A0u;
cyc -= 2; { u32 t = r14 + 596; r14 = 0x80633A1u; pc = t & ~1u; goto out; }
L_80633A0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80633B6;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; r14 = 0x807C3ACu;
cyc -= 2; { u32 t = r14 + 812; r14 = 0x80633ADu; pc = t & ~1u; goto out; }
L_80633AC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r1 + 20, r0);
L_80633B6: cyc -= 2; r0 = 0x810C358u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80553C4u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x80633C5u; pc = t & ~1u; goto out; }
L_80633C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80633C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4854(void)
{
    REGS();
    switch (pc) {
    case 0x80633CCu: goto L_80633CC;
    case 0x80633F2u: goto L_80633F2;
    default: goto bad;
    }
L_80633CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_80633E0;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80633E0: cyc -= 2; r1 = rd8(r3 + 11);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = 0x810C35Cu;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x806E3F2u;
cyc -= 2; { u32 t = r14 + 2042; r14 = 0x80633F3u; pc = t & ~1u; goto out; }
L_80633F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80633F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4855(void)
{
    REGS();
    switch (pc) {
    case 0x80633FCu: goto L_80633FC;
    case 0x806341Eu: goto L_806341E;
    case 0x806343Cu: goto L_806343C;
    case 0x8063446u: goto L_8063446;
    case 0x806344Cu: goto L_806344C;
    default: goto bad;
    }
L_80633FC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 10);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; r0 = 0x810C314u;
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806F41Eu;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x806341Fu; pc = t & ~1u; goto out; }
L_806341E: cyc -= 2; r2 = 0x810C4DCu;
cyc -= 2; r1 = rd8(r4 + 30);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x806F43Cu;
cyc -= 2; { u32 t = r14 + 1380; r14 = 0x806343Du; pc = t & ~1u; goto out; }
L_806343C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806F446u;
cyc -= 2; { u32 t = r14 + 1410; r14 = 0x8063447u; pc = t & ~1u; goto out; }
L_8063446: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F44Cu;
cyc -= 2; { u32 t = r14 + 1536; r14 = 0x806344Du; pc = t & ~1u; goto out; }
L_806344C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806344Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4856(void)
{
    REGS();
    switch (pc) {
    case 0x8063458u: goto L_8063458;
    case 0x8063460u: goto L_8063460;
    case 0x806346Eu: goto L_806346E;
    case 0x8063470u: goto L_8063470;
    case 0x806347Au: goto L_806347A;
    case 0x806348Cu: goto L_806348C;
    case 0x8063490u: goto L_8063490;
    case 0x80634B8u: goto L_80634B8;
    case 0x80634C0u: goto L_80634C0;
    default: goto bad;
    }
L_8063458: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E460u;
cyc -= 2; { u32 t = r14 + 1340; r14 = 0x8063461u; pc = t & ~1u; goto out; }
L_8063460: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807746Eu;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x806346Fu; pc = t & ~1u; goto out; }
L_806346E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063470: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80634C8u; goto out; }
L_806347A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = 0x810C2CCu;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F48Cu;
cyc -= 2; { u32 t = r14 + 928; r14 = 0x806348Du; pc = t & ~1u; goto out; }
L_806348C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80634E4u; goto out; }
L_8063490: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80034B8u;
cyc -= 2; { u32 t = r14 + 3648; r14 = 0x80634B9u; pc = t & ~1u; goto out; }
L_80634B8: cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80954C0u;
cyc -= 2; { u32 t = r14 + 1496; r14 = 0x80634C1u; pc = t & ~1u; goto out; }
L_80634C0: cyc -= 2; { pc = 0x80634E4u; goto out; }
    pc = 0x80634C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4857(void)
{
    REGS();
    switch (pc) {
    case 0x80634C8u: goto L_80634C8;
    case 0x80634D6u: goto L_80634D6;
    case 0x80634E4u: goto L_80634E4;
    default: goto bad;
    }
L_80634C8: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x59u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0xFEu);
cyc -= 2; if (!fz) goto L_80634DE;
cyc -= 2; r14 = 0x80004D6u;
cyc -= 2; { u32 t = r14 + 2498; r14 = 0x80634D7u; pc = t & ~1u; goto out; }
L_80634D6: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1Eu);
cyc -= 2; w8(r5 + 0, r0);
L_80634DE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80034E4u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x80634E5u; pc = t & ~1u; goto out; }
L_80634E4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80634E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4858(void)
{
    REGS();
    switch (pc) {
    case 0x80634E8u: goto L_80634E8;
    case 0x80634FCu: goto L_80634FC;
    case 0x8063504u: goto L_8063504;
    default: goto bad;
    }
L_80634E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80634FE;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80634FCu;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x80634FDu; pc = t & ~1u; goto out; }
L_80634FC: cyc -= 2; goto L_8063504;
L_80634FE: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8063504u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8063505u; pc = t & ~1u; goto out; }
L_8063504: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063506u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4859(void)
{
    REGS();
    switch (pc) {
    case 0x8063508u: goto L_8063508;
    case 0x8063518u: goto L_8063518;
    default: goto bad;
    }
L_8063508: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810C54Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000518u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8063519u; pc = t & ~1u; goto out; }
L_8063518: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806351Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4860(void)
{
    REGS();
    switch (pc) {
    case 0x8063520u: goto L_8063520;
    case 0x8063540u: goto L_8063540;
    case 0x8063546u: goto L_8063546;
    case 0x8063548u: goto L_8063548;
    case 0x8063554u: goto L_8063554;
    case 0x8063562u: goto L_8063562;
    case 0x8063572u: goto L_8063572;
    case 0x8063582u: goto L_8063582;
    case 0x80635ACu: goto L_80635AC;
    case 0x80635B6u: goto L_80635B6;
    case 0x80635C0u: goto L_80635C0;
    case 0x80635C6u: goto L_80635C6;
    default: goto bad;
    }
L_8063520: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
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
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x8003540u;
cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8063541u; pc = t & ~1u; goto out; }
L_8063540: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8077546u;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8063547u; pc = t & ~1u; goto out; }
L_8063546: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063548: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x806E554u;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x8063555u; pc = t & ~1u; goto out; }
L_8063554: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) goto L_8063576;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_806357C;
cyc -= 2; r14 = 0x8000562u;
cyc -= 2; { u32 t = r14 + 2358; r14 = 0x8063563u; pc = t & ~1u; goto out; }
L_8063562: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8063576;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8003572u;
cyc -= 2; { u32 t = r14 + 3538; r14 = 0x8063573u; pc = t & ~1u; goto out; }
L_8063572: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8063576: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063594;
L_806357C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003582u;
cyc -= 2; { u32 t = r14 + 3534; r14 = 0x8063583u; pc = t & ~1u; goto out; }
L_8063582: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063594;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
L_8063594: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80635C0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5ACu;
cyc -= 2; { u32 t = r14 + 600; r14 = 0x80635ADu; pc = t & ~1u; goto out; }
L_80635AC: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80035B6u;
cyc -= 2; { u32 t = r14 + 3470; r14 = 0x80635B7u; pc = t & ~1u; goto out; }
L_80635B6: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r1 = 0xA01u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x80555C0u;
cyc -= 2; { u32 t = r14 + 2360; r14 = 0x80635C1u; pc = t & ~1u; goto out; }
L_80635C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E5C6u;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x80635C7u; pc = t & ~1u; goto out; }
L_80635C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80635C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4861(void)
{
    REGS();
    switch (pc) {
    case 0x80635CCu: goto L_80635CC;
    case 0x80635EAu: goto L_80635EA;
    default: goto bad;
    }
L_80635CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x7Fu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80635EA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 15, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80035EAu;
cyc -= 2; { u32 t = r14 + 3418; r14 = 0x80635EBu; pc = t & ~1u; goto out; }
L_80635EA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80635ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4862(void)
{
    REGS();
    switch (pc) {
    case 0x80635F0u: goto L_80635F0;
    case 0x8063604u: goto L_8063604;
    case 0x8063608u: goto L_8063608;
    case 0x806360Au: goto L_806360A;
    case 0x8063626u: goto L_8063626;
    case 0x8063632u: goto L_8063632;
    case 0x806364Cu: goto L_806364C;
    case 0x8063650u: goto L_8063650;
    case 0x806365Au: goto L_806365A;
    case 0x8063660u: goto L_8063660;
    default: goto bad;
    }
L_80635F0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = rd8(r4 + 12);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) goto L_8063626;
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8063604;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_806360A;
cyc -= 2; { pc = 0x8063698u; goto out; }
L_8063604: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) { pc = 0x806367Eu; goto out; }
L_8063608: cyc -= 2; { pc = 0x8063698u; goto out; }
L_806360A: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D626u;
cyc -= 2; { u32 t = r14 + 354; r14 = 0x8063627u; pc = t & ~1u; goto out; }
L_8063626: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8063668u; goto out; }
L_8063632: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x69u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800464Cu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x806364Du; pc = t & ~1u; goto out; }
L_806364C: cyc -= 2; r14 = 0x806E650u;
cyc -= 2; { u32 t = r14 + 2452; r14 = 0x8063651u; pc = t & ~1u; goto out; }
L_8063650: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800365Au;
cyc -= 2; { u32 t = r14 + 3306; r14 = 0x806365Bu; pc = t & ~1u; goto out; }
L_806365A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E660u;
cyc -= 2; { u32 t = r14 + 1272; r14 = 0x8063661u; pc = t & ~1u; goto out; }
L_8063660: cyc -= 2; { pc = 0x8063698u; goto out; }
    pc = 0x8063662u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4863(void)
{
    REGS();
    switch (pc) {
    case 0x8063668u: goto L_8063668;
    case 0x8063670u: goto L_8063670;
    case 0x8063676u: goto L_8063676;
    case 0x806367Cu: goto L_806367C;
    case 0x806367Eu: goto L_806367E;
    case 0x8063684u: goto L_8063684;
    case 0x8063698u: goto L_8063698;
    default: goto bad;
    }
L_8063668: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D670u;
cyc -= 2; { u32 t = r14 + 352; r14 = 0x8063671u; pc = t & ~1u; goto out; }
L_8063670: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D676u;
cyc -= 2; { u32 t = r14 + 402; r14 = 0x8063677u; pc = t & ~1u; goto out; }
L_8063676: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800367Cu;
cyc -= 2; { u32 t = r14 + 3284; r14 = 0x806367Du; pc = t & ~1u; goto out; }
L_806367C: cyc -= 2; goto L_8063698;
L_806367E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E684u;
cyc -= 2; { u32 t = r14 + 1284; r14 = 0x8063685u; pc = t & ~1u; goto out; }
L_8063684: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063698;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003698u;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x8063699u; pc = t & ~1u; goto out; }
L_8063698: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806369Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4864(void)
{
    REGS();
    switch (pc) {
    case 0x806369Cu: goto L_806369C;
    case 0x80636A6u: goto L_80636A6;
    case 0x80636B0u: goto L_80636B0;
    default: goto bad;
    }
L_806369C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x805D6A6u;
cyc -= 2; { u32 t = r14 + 3966; r14 = 0x80636A7u; pc = t & ~1u; goto out; }
L_80636A6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80636B0;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80036B0u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80636B1u; pc = t & ~1u; goto out; }
L_80636B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80636B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4865(void)
{
    REGS();
    switch (pc) {
    case 0x80636B4u: goto L_80636B4;
    case 0x80636BEu: goto L_80636BE;
    case 0x80636C8u: goto L_80636C8;
    default: goto bad;
    }
L_80636B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x805D6BEu;
cyc -= 2; { u32 t = r14 + 3942; r14 = 0x80636BFu; pc = t & ~1u; goto out; }
L_80636BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80636C8;
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80036C8u;
cyc -= 2; { u32 t = r14 + 3196; r14 = 0x80636C9u; pc = t & ~1u; goto out; }
L_80636C8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80636CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4866(void)
{
    REGS();
    switch (pc) {
    case 0x80636CCu: goto L_80636CC;
    case 0x80636D6u: goto L_80636D6;
    case 0x80636E0u: goto L_80636E0;
    default: goto bad;
    }
L_80636CC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x805D6D6u;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x80636D7u; pc = t & ~1u; goto out; }
L_80636D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80636E0;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80036E0u;
cyc -= 2; { u32 t = r14 + 3172; r14 = 0x80636E1u; pc = t & ~1u; goto out; }
L_80636E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80636E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4867(void)
{
    REGS();
    switch (pc) {
    case 0x80636E4u: goto L_80636E4;
    case 0x80636EEu: goto L_80636EE;
    case 0x80636F8u: goto L_80636F8;
    default: goto bad;
    }
L_80636E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x805D6EEu;
cyc -= 2; { u32 t = r14 + 3894; r14 = 0x80636EFu; pc = t & ~1u; goto out; }
L_80636EE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80636F8;
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x80036F8u;
cyc -= 2; { u32 t = r14 + 3148; r14 = 0x80636F9u; pc = t & ~1u; goto out; }
L_80636F8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80636FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4868(void)
{
    REGS();
    switch (pc) {
    case 0x80636FCu: goto L_80636FC;
    case 0x8063706u: goto L_8063706;
    case 0x8063714u: goto L_8063714;
    default: goto bad;
    }
L_80636FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x14u; NZ(r1);
cyc -= 2; r14 = 0x805D706u;
cyc -= 2; { u32 t = r14 + 3870; r14 = 0x8063707u; pc = t & ~1u; goto out; }
L_8063706: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063714;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A1714u;
cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8063715u; pc = t & ~1u; goto out; }
L_8063714: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063716u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4869(void)
{
    REGS();
    switch (pc) {
    case 0x8063718u: goto L_8063718;
    case 0x8063728u: goto L_8063728;
    default: goto bad;
    }
L_8063718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; r1 = rd8(r1 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = 0x810C558u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r14 = 0x806E728u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8063729u; pc = t & ~1u; goto out; }
L_8063728: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x806372Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4870(void)
{
    REGS();
    switch (pc) {
    case 0x8063734u: goto L_8063734;
    case 0x806373Cu: goto L_806373C;
    case 0x806374Au: goto L_806374A;
    case 0x806374Cu: goto L_806374C;
    case 0x8063776u: goto L_8063776;
    case 0x806377Eu: goto L_806377E;
    default: goto bad;
    }
L_8063734: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x801E73Cu;
cyc -= 2; { u32 t = r14 + 608; r14 = 0x806373Du; pc = t & ~1u; goto out; }
L_806373C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807774Au;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x806374Bu; pc = t & ~1u; goto out; }
L_806374A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_806374C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063778;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8003776u;
cyc -= 2; { u32 t = r14 + 3022; r14 = 0x8063777u; pc = t & ~1u; goto out; }
L_8063776: cyc -= 2; goto L_806377E;
L_8063778: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800377Eu;
cyc -= 2; { u32 t = r14 + 3026; r14 = 0x806377Fu; pc = t & ~1u; goto out; }
L_806377E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063780u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4871(void)
{
    REGS();
    switch (pc) {
    case 0x8063780u: goto L_8063780;
    case 0x806378Eu: goto L_806378E;
    case 0x806379Eu: goto L_806379E;
    default: goto bad;
    }
L_8063780: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80637A4u; goto out; }
L_806378E: cyc -= 2; r0 = 0x810EC98u;
cyc -= 2; r1 = rd8(r2 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800079Eu;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x806379Fu; pc = t & ~1u; goto out; }
L_806379E: cyc -= 2; { pc = 0x80637AAu; goto out; }
    pc = 0x80637A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4872(void)
{
    REGS();
    switch (pc) {
    case 0x80637A4u: goto L_80637A4;
    case 0x80637AAu: goto L_80637AA;
    case 0x80637ACu: goto L_80637AC;
    case 0x80637C0u: goto L_80637C0;
    case 0x80637C6u: goto L_80637C6;
    default: goto bad;
    }
L_80637A4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80637AAu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80637ABu; pc = t & ~1u; goto out; }
L_80637AA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80637AC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x810ECA4u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80007C0u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x80637C1u; pc = t & ~1u; goto out; }
L_80637C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806D7C6u;
cyc -= 2; { u32 t = r14 + 4082; r14 = 0x80637C7u; pc = t & ~1u; goto out; }
L_80637C6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80637C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4873(void)
{
    REGS();
    switch (pc) {
    case 0x80637CCu: goto L_80637CC;
    case 0x80637D8u: goto L_80637D8;
    case 0x80637F0u: goto L_80637F0;
    case 0x80637F4u: goto L_80637F4;
    case 0x80637FCu: goto L_80637FC;
    case 0x806380Eu: goto L_806380E;
    case 0x8063810u: goto L_8063810;
    case 0x8063814u: goto L_8063814;
    case 0x8063818u: goto L_8063818;
    case 0x806381Eu: goto L_806381E;
    default: goto bad;
    }
L_80637CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003DBCu;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x46u);
cyc -= 2; if (fc && !fz) { pc = 0x806384Eu; goto out; }
L_80637D8: cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x810EC78u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806F7F0u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x80637F1u; pc = t & ~1u; goto out; }
L_80637F0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x806384Eu; goto out; }
L_80637F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x80037FCu;
cyc -= 2; { u32 t = r14 + 2812; r14 = 0x80637FDu; pc = t & ~1u; goto out; }
L_80637FC: cyc -= 2; r0 = 0x810EE10u;
cyc -= 2; r1 = rd8(r4 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806E80Eu;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x806380Fu; pc = t & ~1u; goto out; }
L_806380E: cyc -= 2; r0 = rd8(r4 + 10);
L_8063810: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x806383Eu; goto out; }
L_8063814: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8063834u; goto out; }
L_8063818: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r14 = 0x80A681Eu;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x806381Fu; pc = t & ~1u; goto out; }
L_806381E: cyc -= 2; w32(r0 + 80, r4);
cyc -= 2; r1 = 0x3Cu; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; { pc = 0x806383Eu; goto out; }
    pc = 0x8063826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4874(void)
{
    REGS();
    switch (pc) {
    case 0x8063834u: goto L_8063834;
    case 0x806383Eu: goto L_806383E;
    case 0x806384Eu: goto L_806384E;
    case 0x8063850u: goto L_8063850;
    case 0x806385Au: goto L_806385A;
    case 0x806386Au: goto L_806386A;
    case 0x806386Eu: goto L_806386E;
    case 0x806387Au: goto L_806387A;
    default: goto bad;
    }
L_8063834: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz && fn == fv) goto L_806383E;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807783Eu;
cyc -= 2; { u32 t = r14 + 2406; r14 = 0x806383Fu; pc = t & ~1u; goto out; }
L_806383E: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 10, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806384Eu;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x806384Fu; pc = t & ~1u; goto out; }
L_806384E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063850: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8063880u; goto out; }
L_806385A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800386Au;
cyc -= 2; { u32 t = r14 + 3570; r14 = 0x806386Bu; pc = t & ~1u; goto out; }
L_806386A: cyc -= 2; r14 = 0x806E86Eu;
cyc -= 2; { u32 t = r14 + 1910; r14 = 0x806386Fu; pc = t & ~1u; goto out; }
L_806386E: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800387Au;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x806387Bu; pc = t & ~1u; goto out; }
L_806387A: cyc -= 2; { pc = 0x80638D4u; goto out; }
    pc = 0x806387Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4875(void)
{
    REGS();
    switch (pc) {
    case 0x8063880u: goto L_8063880;
    case 0x8063886u: goto L_8063886;
    case 0x806389Eu: goto L_806389E;
    case 0x80638A6u: goto L_80638A6;
    case 0x80638C2u: goto L_80638C2;
    case 0x80638C6u: goto L_80638C6;
    case 0x80638CEu: goto L_80638CE;
    case 0x80638D4u: goto L_80638D4;
    default: goto bad;
    }
L_8063880: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806D886u;
cyc -= 2; { u32 t = r14 + 4058; r14 = 0x8063887u; pc = t & ~1u; goto out; }
L_8063886: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Eu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80638A0;
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800389Eu;
cyc -= 2; { u32 t = r14 + 2650; r14 = 0x806389Fu; pc = t & ~1u; goto out; }
L_806389E: cyc -= 2; goto L_80638A6;
L_80638A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038A6u;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x80638A7u; pc = t & ~1u; goto out; }
L_80638A6: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80638D4;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038C2u;
cyc -= 2; { u32 t = r14 + 3482; r14 = 0x80638C3u; pc = t & ~1u; goto out; }
L_80638C2: cyc -= 2; r14 = 0x806E8C6u;
cyc -= 2; { u32 t = r14 + 1822; r14 = 0x80638C7u; pc = t & ~1u; goto out; }
L_80638C6: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038CEu;
cyc -= 2; { u32 t = r14 + 2602; r14 = 0x80638CFu; pc = t & ~1u; goto out; }
L_80638CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80638D4u;
cyc -= 2; { u32 t = r14 + 1500; r14 = 0x80638D5u; pc = t & ~1u; goto out; }
L_80638D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80638D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4876(void)
{
    REGS();
    switch (pc) {
    case 0x80638DCu: goto L_80638DC;
    case 0x80638F0u: goto L_80638F0;
    default: goto bad;
    }
L_80638DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80638F0;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r14 = 0x807B8F0u;
cyc -= 2; { u32 t = r14 + 3652; r14 = 0x80638F1u; pc = t & ~1u; goto out; }
L_80638F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80638F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4877(void)
{
    REGS();
    switch (pc) {
    case 0x80638F4u: goto L_80638F4;
    case 0x8063912u: goto L_8063912;
    default: goto bad;
    }
L_80638F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063912;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003912u;
cyc -= 2; { u32 t = r14 + 2534; r14 = 0x8063913u; pc = t & ~1u; goto out; }
L_8063912: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063914u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4878(void)
{
    REGS();
    switch (pc) {
    case 0x8063918u: goto L_8063918;
    case 0x8063934u: goto L_8063934;
    case 0x8063938u: goto L_8063938;
    case 0x8063944u: goto L_8063944;
    default: goto bad;
    }
L_8063918: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 9);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x810EC78u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E934u;
cyc -= 2; { u32 t = r14 + 3832; r14 = 0x8063935u; pc = t & ~1u; goto out; }
L_8063934: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80639A6u; goto out; }
L_8063938: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8063954u; goto out; }
L_8063944: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x806395Au; goto out; }
    pc = 0x806394Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4879(void)
{
    REGS();
    switch (pc) {
    case 0x8063954u: goto L_8063954;
    case 0x806395Au: goto L_806395A;
    case 0x8063964u: goto L_8063964;
    case 0x806399Au: goto L_806399A;
    case 0x80639A0u: goto L_80639A0;
    case 0x80639A6u: goto L_80639A6;
    default: goto bad;
    }
L_8063954: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; w8(r0 + 0, r1);
L_806395A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059964u;
cyc -= 2; { u32 t = r14 + 3576; r14 = 0x8063965u; pc = t & ~1u; goto out; }
L_8063964: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) goto L_806397A;
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; goto L_8063986;
L_806397A: cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r2);
L_8063986: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x71u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801699Au;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x806399Bu; pc = t & ~1u; goto out; }
L_806399A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C9A0u;
cyc -= 2; { u32 t = r14 + 3560; r14 = 0x80639A1u; pc = t & ~1u; goto out; }
L_80639A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80639A6u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x80639A7u; pc = t & ~1u; goto out; }
L_80639A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80639A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4880(void)
{
    REGS();
    switch (pc) {
    case 0x80639A8u: goto L_80639A8;
    case 0x80639B2u: goto L_80639B2;
    case 0x80639B8u: goto L_80639B8;
    case 0x80639BEu: goto L_80639BE;
    case 0x80639DCu: goto L_80639DC;
    case 0x80639E0u: goto L_80639E0;
    case 0x80639F4u: goto L_80639F4;
    case 0x80639FAu: goto L_80639FA;
    default: goto bad;
    }
L_80639A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807C9B2u;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x80639B3u; pc = t & ~1u; goto out; }
L_80639B2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C9B8u;
cyc -= 2; { u32 t = r14 + 3664; r14 = 0x80639B9u; pc = t & ~1u; goto out; }
L_80639B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039BEu;
cyc -= 2; { u32 t = r14 + 2382; r14 = 0x80639BFu; pc = t & ~1u; goto out; }
L_80639BE: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80639FA;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039DCu;
cyc -= 2; { u32 t = r14 + 3200; r14 = 0x80639DDu; pc = t & ~1u; goto out; }
L_80639DC: cyc -= 2; r14 = 0x806E9E0u;
cyc -= 2; { u32 t = r14 + 1540; r14 = 0x80639E1u; pc = t & ~1u; goto out; }
L_80639E0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80039F4u;
cyc -= 2; { u32 t = r14 + 2308; r14 = 0x80639F5u; pc = t & ~1u; goto out; }
L_80639F4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80639FAu;
cyc -= 2; { u32 t = r14 + 1206; r14 = 0x80639FBu; pc = t & ~1u; goto out; }
L_80639FA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80639FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4881(void)
{
    REGS();
    switch (pc) {
    case 0x8063A00u: goto L_8063A00;
    case 0x8063A2Eu: goto L_8063A2E;
    default: goto bad;
    }
L_8063A00: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063A2E;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 20);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8003A2Eu;
cyc -= 2; { u32 t = r14 + 2250; r14 = 0x8063A2Fu; pc = t & ~1u; goto out; }
L_8063A2E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063A30u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4882(void)
{
    REGS();
    switch (pc) {
    case 0x8063A34u: goto L_8063A34;
    case 0x8063A88u: goto L_8063A88;
    case 0x8063A92u: goto L_8063A92;
    case 0x8063A9Cu: goto L_8063A9C;
    case 0x8063AA6u: goto L_8063AA6;
    case 0x8063AB0u: goto L_8063AB0;
    case 0x8063AB6u: goto L_8063AB6;
    default: goto bad;
    }
L_8063A34: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r3 = rd8(r6 + 30);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r5 &= r3; NZ(r5);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x5Bu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; r0 = rd8(r6 + 9);
cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (!fz) goto L_8063A74;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063A6A;
cyc -= 2; ADDS(r5, r5, 0x21u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; goto L_8063A7E;
L_8063A6A: cyc -= 2; ADDS(r2, r2, 0x19u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8063A7E;
cyc -= 2; ADDS(r4, r4, 0x1Fu);
cyc -= 2; goto L_8063A7E;
L_8063A74: cyc -= 2; ADDS(r2, r2, 0x46u);
cyc -= 2; ADDS(r5, r5, 0x2Du);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8063A7E;
cyc -= 2; ADDS(r4, r4, 0x4Cu);
L_8063A7E: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x806EA88u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x8063A89u; pc = t & ~1u; goto out; }
L_8063A88: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x806EA92u;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x8063A93u; pc = t & ~1u; goto out; }
L_8063A92: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x806EA9Cu;
cyc -= 2; { u32 t = r14 + 3844; r14 = 0x8063A9Du; pc = t & ~1u; goto out; }
L_8063A9C: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EAA6u;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8063AA7u; pc = t & ~1u; goto out; }
L_8063AA6: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x806EAB0u;
cyc -= 2; { u32 t = r14 + 3944; r14 = 0x8063AB1u; pc = t & ~1u; goto out; }
L_8063AB0: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806EAB6u;
cyc -= 2; { u32 t = r14 + 3990; r14 = 0x8063AB7u; pc = t & ~1u; goto out; }
L_8063AB6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063AB8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4883(void)
{
    REGS();
    switch (pc) {
    case 0x8063AB8u: goto L_8063AB8;
    default: goto bad;
    }
L_8063AB8: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r2 = ldr32(r0 + 104);
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8063AC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4884(void)
{
    REGS();
    switch (pc) {
    case 0x8063ACCu: goto L_8063ACC;
    default: goto bad;
    }
L_8063ACC: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8063AD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4885(void)
{
    REGS();
    switch (pc) {
    case 0x8063AD8u: goto L_8063AD8;
    case 0x8063B04u: goto L_8063B04;
    case 0x8063B18u: goto L_8063B18;
    case 0x8063B24u: goto L_8063B24;
    case 0x8063B6Au: goto L_8063B6A;
    case 0x8063B92u: goto L_8063B92;
    case 0x8063B98u: goto L_8063B98;
    default: goto bad;
    }
L_8063AD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; r0 = rd8(r0 + 11);
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (fz) goto L_8063AFA;
cyc -= 2; CMP(r0, 0x12u);
cyc -= 2; if (!fz && fn == fv) goto L_8063AF0;
cyc -= 2; CMP(r0, 0x11u);
cyc -= 2; if (fz) goto L_8063AF6;
cyc -= 2; goto L_8063B02;
L_8063AF0: cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (fz) goto L_8063AFE;
cyc -= 2; goto L_8063B02;
L_8063AF6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8063B00;
L_8063AFA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_8063B00;
L_8063AFE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8063B00: cyc -= 2; w32(r2 + 4, r0);
L_8063B02: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8063B04: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063B70;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r14 = 0x8000B18u;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x8063B19u; pc = t & ~1u; goto out; }
L_8063B18: cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; r14 = 0x8000B24u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x8063B25u; pc = t & ~1u; goto out; }
L_8063B24: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 21);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_8063B4C;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) goto L_8063B3A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063B44;
cyc -= 2; goto L_8063B62;
L_8063B3A: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) goto L_8063B54;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8063B5C;
cyc -= 2; goto L_8063B62;
L_8063B44: cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (!fz) goto L_8063B62;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; goto L_8063B62;
L_8063B4C: cyc -= 2; CMP(r1, 0x18u);
cyc -= 2; if (!fz) goto L_8063B62;
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; goto L_8063B62;
L_8063B54: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8063B62;
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; goto L_8063B62;
L_8063B5C: cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (!fz) goto L_8063B62;
cyc -= 2; r1 = 0x0u; NZ(r1);
L_8063B62: cyc -= 2; w8(r4 + 21, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806EB6Au;
cyc -= 2; { u32 t = r14 + 1158; r14 = 0x8063B6Bu; pc = t & ~1u; goto out; }
L_8063B6A: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
L_8063B70: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r2 = v >> 1; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8063B92;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r0 + r1);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003B92u;
cyc -= 2; { u32 t = r14 + 1894; r14 = 0x8063B93u; pc = t & ~1u; goto out; }
L_8063B92: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADB98u;
cyc -= 2; { u32 t = r14 + 2384; r14 = 0x8063B99u; pc = t & ~1u; goto out; }
L_8063B98: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_8063BB4;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_8063BB4: cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_8063BC6;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_8063BC6: cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r1 = ldrsh(r4 + r6);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Au);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = ldrsh(r2 + r6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x10u);
cyc -= 2; if (fz || fn != fv) goto L_8063BE2;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_8063BE2: cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_8063BF0;
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x10u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r5 + 18, r0);
L_8063BF0: cyc -= 2; r0 = ldr16(r5 + 18);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063C02;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_8063C02: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063C04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4886(void)
{
    REGS();
    switch (pc) {
    case 0x8063C08u: goto L_8063C08;
    case 0x8063C14u: goto L_8063C14;
    case 0x8063C1Cu: goto L_8063C1C;
    default: goto bad;
    }
L_8063C08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x15u; NZ(r1);
cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r14 = 0x805DC14u;
cyc -= 2; { u32 t = r14 + 2420; r14 = 0x8063C15u; pc = t & ~1u; goto out; }
L_8063C14: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8063C1C;
cyc -= 2; r14 = 0x805DC1Cu;
cyc -= 2; { u32 t = r14 + 1576; r14 = 0x8063C1Du; pc = t & ~1u; goto out; }
L_8063C1C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063C1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4887(void)
{
    REGS();
    switch (pc) {
    case 0x8063C20u: goto L_8063C20;
    case 0x8063C58u: goto L_8063C58;
    case 0x8063C5Cu: goto L_8063C5C;
    default: goto bad;
    }
L_8063C20: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x71u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8063C36;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
L_8063C36: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_8063C48;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_8063C48: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_8063C52;
cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063C52: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8063CDEu; goto out; }
L_8063C58: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8063C64u; goto out; }
L_8063C5C: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; { pc = 0x8063C66u; goto out; }
    pc = 0x8063C60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4888(void)
{
    REGS();
    switch (pc) {
    case 0x8063C64u: goto L_8063C64;
    case 0x8063C66u: goto L_8063C66;
    case 0x8063C7Cu: goto L_8063C7C;
    case 0x8063CA0u: goto L_8063CA0;
    case 0x8063CAAu: goto L_8063CAA;
    case 0x8063CB8u: goto L_8063CB8;
    case 0x8063CDEu: goto L_8063CDE;
    case 0x8063CEEu: goto L_8063CEE;
    case 0x8063CF2u: goto L_8063CF2;
    case 0x8063D14u: goto L_8063D14;
    case 0x8063D1Au: goto L_8063D1A;
    case 0x8063D34u: goto L_8063D34;
    default: goto bad;
    }
L_8063C64: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8063C66: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8063C6E;
cyc -= 2; SUBS(r1, 0u, r1);
L_8063C6E: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80ADC7Cu;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8063C7Du; pc = t & ~1u; goto out; }
L_8063C7C: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x71u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8063CDE;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8063CAA;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8000CA0u;
cyc -= 2; { u32 t = r14 + 656; r14 = 0x8063CA1u; pc = t & ~1u; goto out; }
L_8063CA0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063CAA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A1CAAu;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x8063CABu; pc = t & ~1u; goto out; }
L_8063CAA: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x71u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r14 = 0x806ECB8u;
cyc -= 2; { u32 t = r14 + 824; r14 = 0x8063CB9u; pc = t & ~1u; goto out; }
L_8063CB8: cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8063CDE;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003CDEu;
cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8063CDFu; pc = t & ~1u; goto out; }
L_8063CDE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r6 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063D14;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003CEEu;
cyc -= 2; { u32 t = r14 + 2414; r14 = 0x8063CEFu; pc = t & ~1u; goto out; }
L_8063CEE: cyc -= 2; r14 = 0x806ECF2u;
cyc -= 2; { u32 t = r14 + 766; r14 = 0x8063CF3u; pc = t & ~1u; goto out; }
L_8063CF2: cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8063D14;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003D14u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8063D15u; pc = t & ~1u; goto out; }
L_8063D14: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806DD1Au;
cyc -= 2; { u32 t = r14 + 2718; r14 = 0x8063D1Bu; pc = t & ~1u; goto out; }
L_8063D1A: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr16(r0 + 54);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_8063D34;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063D34;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A1D34u;
cyc -= 2; { u32 t = r14 + 1252; r14 = 0x8063D35u; pc = t & ~1u; goto out; }
L_8063D34: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063D36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4889(void)
{
    REGS();
    switch (pc) {
    case 0x8063D40u: goto L_8063D40;
    case 0x8063D78u: goto L_8063D78;
    case 0x8063D7Cu: goto L_8063D7C;
    default: goto bad;
    }
L_8063D40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x71u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8063D56;
cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
L_8063D56: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (fz || fn != fv) goto L_8063D68;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_8063D68: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_8063D72;
cyc -= 2; ADDS(r1, r0, 0x0u);
L_8063D72: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8063DFEu; goto out; }
L_8063D78: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8063D84u; goto out; }
L_8063D7C: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; { pc = 0x8063D86u; goto out; }
    pc = 0x8063D80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4890(void)
{
    REGS();
    switch (pc) {
    case 0x8063D84u: goto L_8063D84;
    case 0x8063D86u: goto L_8063D86;
    case 0x8063D9Cu: goto L_8063D9C;
    case 0x8063DC0u: goto L_8063DC0;
    case 0x8063DCAu: goto L_8063DCA;
    case 0x8063DD8u: goto L_8063DD8;
    case 0x8063DECu: goto L_8063DEC;
    case 0x8063DFEu: goto L_8063DFE;
    case 0x8063E0Eu: goto L_8063E0E;
    case 0x8063E12u: goto L_8063E12;
    case 0x8063E34u: goto L_8063E34;
    case 0x8063E3Au: goto L_8063E3A;
    case 0x8063E54u: goto L_8063E54;
    default: goto bad;
    }
L_8063D84: cyc -= 2; r0 = 0x18u; NZ(r0);
L_8063D86: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8063D8E;
cyc -= 2; SUBS(r1, 0u, r1);
L_8063D8E: cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80ADD9Cu;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8063D9Du; pc = t & ~1u; goto out; }
L_8063D9C: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x71u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8063DFE;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x24u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0xA0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8063DCA;
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x8000DC0u;
cyc -= 2; { u32 t = r14 + 368; r14 = 0x8063DC1u; pc = t & ~1u; goto out; }
L_8063DC0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063DCA;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A1DCAu;
cyc -= 2; { u32 t = r14 + 1102; r14 = 0x8063DCBu; pc = t & ~1u; goto out; }
L_8063DCA: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x71u);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 21);
cyc -= 2; r14 = 0x806EDD8u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x8063DD9u; pc = t & ~1u; goto out; }
L_8063DD8: cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r1, r0, r1);
L_8063DEC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8063DFE;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003DFEu;
cyc -= 2; { u32 t = r14 + 1274; r14 = 0x8063DFFu; pc = t & ~1u; goto out; }
L_8063DFE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r6 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063E34;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003E0Eu;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x8063E0Fu; pc = t & ~1u; goto out; }
L_8063E0E: cyc -= 2; r14 = 0x806EE12u;
cyc -= 2; { u32 t = r14 + 478; r14 = 0x8063E13u; pc = t & ~1u; goto out; }
L_8063E12: cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v >> 25; NZ(r0); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8063E34;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003E34u;
cyc -= 2; { u32 t = r14 + 1220; r14 = 0x8063E35u; pc = t & ~1u; goto out; }
L_8063E34: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x806DE3Au;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x8063E3Bu; pc = t & ~1u; goto out; }
L_8063E3A: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r4 = ldrsh(r5 + r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = ldr16(r0 + 54);
cyc -= 2; w16(r5 + 54, r0);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_8063E54;
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8063E54;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80A1E54u;
cyc -= 2; { u32 t = r14 + 964; r14 = 0x8063E55u; pc = t & ~1u; goto out; }
L_8063E54: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8063E56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

