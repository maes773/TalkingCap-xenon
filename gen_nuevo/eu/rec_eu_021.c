#include "rec.h"

void eu_rec_6556(void)
{
    REGS();
    switch (pc) {
    case 0x807CB68u: goto L_807CB68;
    case 0x807CB6Au: goto L_807CB6A;
    case 0x807CB6Eu: goto L_807CB6E;
    default: goto bad;
    }
L_807CB68: cyc -= 2; r0 = 0x54494E49u;
L_807CB6A: cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x807CB88u; goto out; }
L_807CB6E: cyc -= 2; { pc = 0x807CBA0u; goto out; }
    pc = 0x807CB70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6557(void)
{
    REGS();
    switch (pc) {
    case 0x807CB74u: goto L_807CB74;
    case 0x807CB84u: goto L_807CB84;
    case 0x807CB88u: goto L_807CB88;
    case 0x807CB96u: goto L_807CB96;
    default: goto bad;
    }
L_807CB74: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = ldr16(r2 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v << 9; NZ(r1); }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x807CBA2u; goto out; }
L_807CB84: cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; { pc = 0x807CBA2u; goto out; }
L_807CB88: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r1 = ldr16(r2 + 2);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807CBA2u; goto out; }
L_807CB96: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; { pc = 0x807CBA2u; goto out; }
    pc = 0x807CB9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6558(void)
{
    REGS();
    switch (pc) {
    case 0x807CBA0u: goto L_807CBA0;
    case 0x807CBA2u: goto L_807CBA2;
    default: goto bad;
    }
L_807CBA0: cyc -= 2; r3 = 0x0u; NZ(r3);
L_807CBA2: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CBA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6559(void)
{
    REGS();
    switch (pc) {
    case 0x807CBA8u: goto L_807CBA8;
    case 0x807CBB4u: goto L_807CBB4;
    case 0x807CBC4u: goto L_807CBC4;
    default: goto bad;
    }
L_807CBA8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x807CBB4u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x807CBB5u; pc = t & ~1u; goto out; }
L_807CBB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807CBC4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; r14 = 0x807CBC4u;
cyc -= 2; { u32 t = r14 + 108; r14 = 0x807CBC5u; pc = t & ~1u; goto out; }
L_807CBC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CBC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6560(void)
{
    REGS();
    switch (pc) {
    case 0x807CBC8u: goto L_807CBC8;
    case 0x807CBD2u: goto L_807CBD2;
    case 0x807CBE0u: goto L_807CBE0;
    default: goto bad;
    }
L_807CBC8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807CBE0;
L_807CBD2: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807CBD2u; goto out; } goto L_807CBD2; }
L_807CBE0: cyc -= 2; { u32 v = r3; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CBE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6561(void)
{
    REGS();
    switch (pc) {
    case 0x807CBE8u: goto L_807CBE8;
    default: goto bad;
    }
L_807CBE8: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x811DC04u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807CBF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6562(void)
{
    REGS();
    switch (pc) {
    case 0x807CBFCu: goto L_807CBFC;
    case 0x807CC0Au: goto L_807CC0A;
    case 0x807CC14u: goto L_807CC14;
    case 0x807CC2Au: goto L_807CC2A;
    default: goto bad;
    }
L_807CBFC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 v = r5; fc = (v >> 2) & 1; r5 = v >> 3; NZ(r5); }
cyc -= 2; goto L_807CC24;
L_807CC0A: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80AFC14u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x807CC15u; pc = t & ~1u; goto out; }
L_807CC14: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CC1E;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_807CC2C;
L_807CC1E: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CC24: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807CC0Au; goto out; } goto L_807CC0A; }
L_807CC2A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CC2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CC2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6563(void)
{
    REGS();
    switch (pc) {
    case 0x807CC30u: goto L_807CC30;
    case 0x807CC3Eu: goto L_807CC3E;
    case 0x807CC4Au: goto L_807CC4A;
    case 0x807CC50u: goto L_807CC50;
    case 0x807CC58u: goto L_807CC58;
    default: goto bad;
    }
L_807CC30: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r5 = v >> 3; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r6 = v >> 3; NZ(r6); }
cyc -= 2; { pc = 0x807CC66u; goto out; }
L_807CC3E: cyc -= 2; { u32 v = r6; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r14 = 0x80B0C4Au;
cyc -= 2; { u32 t = r14 + 498; r14 = 0x807CC4Bu; pc = t & ~1u; goto out; }
L_807CC4A: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807CC60u; goto out; }
L_807CC50: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x811DBFCu;
cyc -= 2; r14 = 0x80B0C58u;
cyc -= 2; { u32 t = r14 + 484; r14 = 0x807CC59u; pc = t & ~1u; goto out; }
L_807CC58: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x807CC6Eu; goto out; }
    pc = 0x807CC5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6564(void)
{
    REGS();
    switch (pc) {
    case 0x807CC60u: goto L_807CC60;
    case 0x807CC66u: goto L_807CC66;
    case 0x807CC6Cu: goto L_807CC6C;
    case 0x807CC6Eu: goto L_807CC6E;
    case 0x807CC70u: goto L_807CC70;
    case 0x807CC7Eu: goto L_807CC7E;
    case 0x807CC88u: goto L_807CC88;
    case 0x807CC9Eu: goto L_807CC9E;
    default: goto bad;
    }
L_807CC60: cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r7, r7, 0x8u);
cyc -= 2; ADDS(r0, r5, 0x0u);
L_807CC66: cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807CC3Eu; goto out; }
L_807CC6C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CC6E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807CC70: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r4 = v >> 3; NZ(r4); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 v = r5; fc = (v >> 2) & 1; r5 = v >> 3; NZ(r5); }
cyc -= 2; goto L_807CC98;
L_807CC7E: cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80B0C88u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x807CC89u; pc = t & ~1u; goto out; }
L_807CC88: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CC92;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_807CCA0;
L_807CC92: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_807CC98: cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807CC7Eu; goto out; } goto L_807CC7E; }
L_807CC9E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_807CCA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CCA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6565(void)
{
    REGS();
    switch (pc) {
    case 0x807CCA4u: goto L_807CCA4;
    case 0x807CCCAu: goto L_807CCCA;
    case 0x807CCCEu: goto L_807CCCE;
    case 0x807CCD2u: goto L_807CCD2;
    default: goto bad;
    }
L_807CCA4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r3, r2, r0);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r2 = ldrsh(r1 + r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r4, r2, r0);
cyc -= 2; r0 = rd8(r1 + 16);
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x807CD54u; goto out; }
L_807CCCA: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807CCD8u; goto out; }
L_807CCCE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807CCDEu; goto out; }
L_807CCD2: cyc -= 2; { pc = 0x807CE28u; goto out; }
    pc = 0x807CCD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6566(void)
{
    REGS();
    switch (pc) {
    case 0x807CCD8u: goto L_807CCD8;
    case 0x807CCDCu: goto L_807CCDC;
    case 0x807CCDEu: goto L_807CCDE;
    case 0x807CCECu: goto L_807CCEC;
    case 0x807CD06u: goto L_807CD06;
    case 0x807CD18u: goto L_807CD18;
    default: goto bad;
    }
L_807CCD8: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x807CDC4u; goto out; }
L_807CCDC: cyc -= 2; { pc = 0x807CE28u; goto out; }
L_807CCDE: cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 24);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_807CCEC;
cyc -= 2; { pc = 0x807CE86u; goto out; }
L_807CCEC: cyc -= 2; r2 = 0x1Cu; NZ(r2);
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r3 = (u32)((s32)v >> 4); NZ(r3); }
cyc -= 2; r9 = r3;
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; ADDS(r3, r3, r5);
cyc -= 2; r12 = r3;
cyc -= 2; r4 = 0x40000D4u;
cyc -= 2; r7 = 0x80000020u;
cyc -= 2; r0 = 0xE8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r3, r5, r0);
cyc -= 2; SUBS(r0, r0, 0x80u);
cyc -= 2; ADDS(r1, r5, r0);
L_807CD06: cyc -= 2; w32(r4 + 0, r1);
cyc -= 2; w32(r4 + 4, r3);
cyc -= 2; w32(r4 + 8, r7);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; SUBS(r3, r3, 0x40u);
cyc -= 2; SUBS(r1, r1, 0x40u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807CD06u; goto out; } goto L_807CD06; }
L_807CD18: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = ldr16(r1 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r1 = ldr16(r1 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r2 = r9;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; r0 = 0x40000D4u;
cyc -= 2; w32(r0 + 0, r6);
cyc -= 2; w32(r0 + 4, r5);
cyc -= 2; r2 = 0x80000020u;
cyc -= 2; w32(r0 + 8, r2);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r1, r6, r3);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r1 = r12;
cyc -= 2; { pc = 0x807CE14u; goto out; }
    pc = 0x807CD4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6567(void)
{
    REGS();
    switch (pc) {
    case 0x807CD54u: goto L_807CD54;
    case 0x807CD62u: goto L_807CD62;
    case 0x807CD7Au: goto L_807CD7A;
    case 0x807CD8Eu: goto L_807CD8E;
    case 0x807CDA6u: goto L_807CDA6;
    case 0x807CDB8u: goto L_807CDB8;
    default: goto bad;
    }
L_807CD54: cyc -= 2; r2 = r8_;
cyc -= 2; r3 = ldr16(r2 + 24);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807CD62;
cyc -= 2; { pc = 0x807CE86u; goto out; }
L_807CD62: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r9 = r0;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_807CD8E;
cyc -= 2; r4 = 0x40000D4u;
cyc -= 2; r1 = 0x8000001Eu;
cyc -= 2; r12 = r1;
cyc -= 2; ADDS(r3, r5, 0x4u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x15u; NZ(r2);
L_807CD7A: cyc -= 2; w32(r4 + 0, r3);
cyc -= 2; w32(r4 + 4, r1);
cyc -= 2; r0 = r12;
cyc -= 2; w32(r4 + 8, r0);
cyc -= 2; r0 = ldr32(r4 + 8);
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x807CD7Au; goto out; } goto L_807CD7A; }
L_807CD8E: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = r8_;
cyc -= 2; r0 = ldr16(r2 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r6, r6, r1);
cyc -= 2; r5 = r9;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x15u; NZ(r2);
L_807CDA6: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 2);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r6, r6, r1);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x807CDA6u; goto out; } goto L_807CDA6; }
L_807CDB8: cyc -= 2; { pc = 0x807CE86u; goto out; }
    pc = 0x807CDBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6568(void)
{
    REGS();
    switch (pc) {
    case 0x807CDC4u: goto L_807CDC4;
    case 0x807CDD0u: goto L_807CDD0;
    case 0x807CE14u: goto L_807CE14;
    default: goto bad;
    }
L_807CDC4: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr16(r0 + 24);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807CE86u; goto out; }
L_807CDD0: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_807CDE6;
cyc -= 2; r1 = 0x40000D4u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; w32(r1 + 4, r5);
cyc -= 2; r0 = 0x800003C0u;
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
L_807CDE6: cyc -= 2; { u32 v = r2; fc = (v >> 17) & 1; r0 = v >> 18; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; { u32 v = r3; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; r0 = 0x40000D4u;
cyc -= 2; w32(r0 + 0, r6);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; ADDS(r1, r5, r2);
cyc -= 2; w32(r0 + 4, r1);
cyc -= 2; r2 = 0x80000020u;
cyc -= 2; w32(r0 + 8, r2);
cyc -= 2; r1 = ldr32(r0 + 8);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r1, r6, r3);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r3 = 0xA8u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; ADDS(r1, r5, r3);
L_807CE14: cyc -= 2; w32(r0 + 4, r1);
cyc -= 2; w32(r0 + 8, r2);
cyc -= 2; r0 = ldr32(r0 + 8);
cyc -= 2; { pc = 0x807CE86u; goto out; }
    pc = 0x807CE1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6569(void)
{
    REGS();
    switch (pc) {
    case 0x807CE28u: goto L_807CE28;
    case 0x807CE3Au: goto L_807CE3A;
    case 0x807CE40u: goto L_807CE40;
    case 0x807CE4Cu: goto L_807CE4C;
    case 0x807CE56u: goto L_807CE56;
    case 0x807CE74u: goto L_807CE74;
    case 0x807CE86u: goto L_807CE86;
    default: goto bad;
    }
L_807CE28: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr16(r0 + 24);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_807CE86;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r7 = (u32)((s32)v >> 4); NZ(r7); }
cyc -= 2; r12 = r5;
L_807CE3A: cyc -= 2; r1 = 0x1Du; NZ(r1);
cyc -= 2; r3 = r12;
cyc -= 2; ADDS(r3, r3, 0x3Au);
L_807CE40: cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; w16(r3 + 4, r0);
cyc -= 2; SUBS(r3, r3, 0x2u);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x807CE40u; goto out; } goto L_807CE40; }
L_807CE4C: cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r12 = r12 + r1;
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x15u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x807CE3Au; goto out; } goto L_807CE3A; }
L_807CE56: cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r2 = r8_;
cyc -= 2; r1 = ldr16(r2 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r2 = ldr16(r2 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r2 = 0x15u; NZ(r2);
L_807CE74: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r0 = ldr16(r6 + 2);
cyc -= 2; w16(r5 + 2, r0);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r6, r6, r1);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x807CE74u; goto out; } goto L_807CE74; }
L_807CE86: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807CE8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6570(void)
{
    REGS();
    switch (pc) {
    case 0x807CE90u: goto L_807CE90;
    case 0x807CEACu: goto L_807CEAC;
    case 0x807CEB0u: goto L_807CEB0;
    case 0x807CEB4u: goto L_807CEB4;
    default: goto bad;
    }
L_807CE90: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r9 = r0;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz) goto L_807CEAC;
cyc -= 2; { pc = 0x807CFE8u; goto out; }
L_807CEAC: cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807CEBCu; goto out; }
L_807CEB0: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x807CEC8u; goto out; }
L_807CEB4: cyc -= 2; { pc = 0x807D0F0u; goto out; }
    pc = 0x807CEB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6571(void)
{
    REGS();
    switch (pc) {
    case 0x807CEBCu: goto L_807CEBC;
    case 0x807CEC6u: goto L_807CEC6;
    case 0x807CEC8u: goto L_807CEC8;
    case 0x807CF12u: goto L_807CF12;
    case 0x807CF52u: goto L_807CF52;
    case 0x807CF6Cu: goto L_807CF6C;
    case 0x807CF7Cu: goto L_807CF7C;
    default: goto bad;
    }
L_807CEBC: cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_807CEC8;
cyc -= 2; CMP(r2, 0x3u);
cyc -= 2; if (!fz) goto L_807CEC6;
cyc -= 2; { pc = 0x807CFE8u; goto out; }
L_807CEC6: cyc -= 2; { pc = 0x807D0F0u; goto out; }
L_807CEC8: cyc -= 2; r1 = r9;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; SUBS(r5, r0, r1);
cyc -= 2; CMP(r5, 0x7u);
cyc -= 2; if (fz || fn != fv) goto L_807CED8;
cyc -= 2; SUBS(r5, r5, 0x8u);
L_807CED8: cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r3, r0, 0x4u);
cyc -= 2; r8_ = r3;
cyc -= 2; CMP(r3, 0x7u);
cyc -= 2; if (fz || fn != fv) goto L_807CEEE;
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r8_ = r0;
L_807CEEE: cyc -= 2; r0 = r9;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fz || fn != fv) goto L_807CF04;
cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; r12 = r12 + r3;
L_807CF04: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r2 = r8_;
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0xF8u);
L_807CF12: cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fn != fv) goto L_807CF6C;
cyc -= 2; r1 = r12;
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r3 = (u32)((s32)v >> 3); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r4, r1, r2);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; ADDS(r6, r2, r0);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr16(r3 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xAFu);
cyc -= 2; if (fc && !fz) goto L_807CF44;
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r3 = v >> 19; NZ(r3); }
cyc -= 2; goto L_807CF46;
L_807CF44: cyc -= 2; r3 = 0x16u; NZ(r3);
L_807CF46: cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0xF8u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_807CF6C;
cyc -= 2; r0 = 0x3FFu;
cyc -= 2; r10 = r0;
L_807CF52: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r4, r4, r1);
cyc -= 2; ADDS(r2, r2, 0x20u);
cyc -= 2; r0 = r10;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807CF52u; goto out; } goto L_807CF52; }
L_807CF6C: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r2 = ldr16(r1 + 30);
cyc -= 2; CMP(r7, r2);
cyc -= 2; if (fn != fv) { pc = 0x807CF84u; goto out; }
L_807CF7C: cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; { pc = 0x807CF8Au; goto out; }
    pc = 0x807CF80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6572(void)
{
    REGS();
    switch (pc) {
    case 0x807CF84u: goto L_807CF84;
    case 0x807CF8Au: goto L_807CF8A;
    case 0x807CF90u: goto L_807CF90;
    case 0x807CFC6u: goto L_807CFC6;
    case 0x807CFCCu: goto L_807CFCC;
    case 0x807CFE0u: goto L_807CFE0;
    default: goto bad;
    }
L_807CF84: cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r1, r5, r3);
L_807CF8A: cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fn != fv) goto L_807CF90;
cyc -= 2; { pc = 0x807D0F0u; goto out; }
L_807CF90: cyc -= 2; r1 = r12;
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r3 = (u32)((s32)v >> 3); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; ADDS(r1, r2, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r4, r1, r2);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; ADDS(r6, r2, r0);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr16(r3 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xAFu);
cyc -= 2; if (fc && !fz) goto L_807CFBE;
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r3 = v >> 19; NZ(r3); }
cyc -= 2; goto L_807CFC0;
L_807CFBE: cyc -= 2; r3 = 0x16u; NZ(r3);
L_807CFC0: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_807CFC6;
cyc -= 2; { pc = 0x807D0F0u; goto out; }
L_807CFC6: cyc -= 2; r7 = 0x80u; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r7 = v << 1; NZ(r7); }
cyc -= 2; r5 = 0x3FFu;
L_807CFCC: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r4, r4, r7);
cyc -= 2; ADDS(r2, r2, 0x20u);
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807CFCCu; goto out; } goto L_807CFCC; }
L_807CFE0: cyc -= 2; { pc = 0x807D0F0u; goto out; }
    pc = 0x807CFE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6573(void)
{
    REGS();
    switch (pc) {
    case 0x807CFE8u: goto L_807CFE8;
    case 0x807D006u: goto L_807D006;
    case 0x807D020u: goto L_807D020;
    case 0x807D07Au: goto L_807D07A;
    case 0x807D08Eu: goto L_807D08E;
    case 0x807D0DCu: goto L_807D0DC;
    case 0x807D0F0u: goto L_807D0F0;
    default: goto bad;
    }
L_807CFE8: cyc -= 2; r1 = r9;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; r2 = ldr16(r1 + 8);
cyc -= 2; SUBS(r5, r0, r2);
cyc -= 2; CMP(r5, 0x7u);
cyc -= 2; if (fz || fn != fv) goto L_807CFF8;
cyc -= 2; SUBS(r5, r5, 0x8u);
L_807CFF8: cyc -= 2; r3 = r9;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r1, 0x7u);
L_807D006: cyc -= 2; if (fz || fn != fv) goto L_807D00E;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r8_ = r8_ + r1;
L_807D00E: cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; SUBS(r2, r0, 0x4u);
cyc -= 2; r12 = r2;
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (fz || fn != fv) goto L_807D024;
L_807D020: cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; r12 = r0;
L_807D024: cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr16(r3 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = r12;
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0xA8u);
cyc -= 2; r2 = 0xB0u; NZ(r2);
cyc -= 2; ADDS(r2, r2, r5);
cyc -= 2; r10 = r2;
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fn != fv) goto L_807D08E;
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r3 = (u32)((s32)v >> 3); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; ADDS(r6, r1, r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr16(r3 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fc && !fz) goto L_807D06A;
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r3 = v >> 19; NZ(r3); }
cyc -= 2; goto L_807D06C;
L_807D06A: cyc -= 2; r3 = 0x20u; NZ(r3);
L_807D06C: cyc -= 2; ADDS(r7, r5, 0x0u);
cyc -= 2; ADDS(r7, r7, 0xA8u);
cyc -= 2; ADDS(r5, r5, 0xB0u);
cyc -= 2; r10 = r5;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_807D08E;
cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_807D07A: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807D07Au; goto out; } goto L_807D07A; }
L_807D08E: cyc -= 2; r1 = r9;
cyc -= 2; r0 = ldr16(r1 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r2 = r10;
cyc -= 2; r1 = ldr16(r1 + 32);
cyc -= 2; CMP(r7, r1);
cyc -= 2; if (fn != fv) goto L_807D0A2;
cyc -= 2; ADDS(r2, r7, 0x0u);
L_807D0A2: cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fn == fv) goto L_807D0F0;
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; r1 = r8_;
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r3 = (u32)((s32)v >> 3); NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; ADDS(r6, r1, r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr16(r3 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fc && !fz) goto L_807D0D4;
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r3 = v >> 19; NZ(r3); }
cyc -= 2; goto L_807D0D6;
L_807D0D4: cyc -= 2; r3 = 0x20u; NZ(r3);
L_807D0D6: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_807D0F0;
cyc -= 2; r5 = 0x1Fu; NZ(r5);
L_807D0DC: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r2 &= r5; NZ(r2);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x807D0DCu; goto out; } goto L_807D0DC; }
L_807D0F0: cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D0FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6574(void)
{
    REGS();
    switch (pc) {
    case 0x807D0FCu: goto L_807D0FC;
    case 0x807D116u: goto L_807D116;
    case 0x807D11Eu: goto L_807D11E;
    case 0x807D194u: goto L_807D194;
    case 0x807D19Cu: goto L_807D19C;
    case 0x807D1BEu: goto L_807D1BE;
    case 0x807D2B6u: goto L_807D2B6;
    case 0x807D2DCu: goto L_807D2DC;
    default: goto bad;
    }
L_807D0FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 68;
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; w32(r13 + 4, r1);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r5 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807D116;
cyc -= 2; { pc = 0x807D486u; goto out; }
L_807D116: cyc -= 2; r0 = ldr16(r5 + 26);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807D11E;
cyc -= 2; { pc = 0x807D486u; goto out; }
L_807D11E: cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r4 = 0x10u; NZ(r4);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w32(r13 + 36, r0);
cyc -= 2; r3 = ldr32(r5 + 48);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r3 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r2 = 0x8u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w32(r13 + 20, r0);
cyc -= 2; r1 = ldr32(r13 + 36);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 28, r0);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; w32(r13 + 40, r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w32(r13 + 24, r0);
cyc -= 2; r1 = ldr32(r13 + 40);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 32, r0);
cyc -= 2; r0 = ldr16(r5 + 24);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r2 *= r0; NZ(r2); cyc -= 3;
cyc -= 2; w32(r13 + 12, r2);
cyc -= 2; r3 = ldr16(r5 + 26);
cyc -= 2; w32(r13 + 8, r3);
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; r4 *= r3; NZ(r4); cyc -= 3;
cyc -= 2; w32(r13 + 16, r4);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; ADDS(r7, r0, r6);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
cyc -= 2; r8_ = r2;
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; r14 = 0x8000194u;
cyc -= 2; { u32 t = r14 + 3476; r14 = 0x807D195u; pc = t & ~1u; goto out; }
L_807D194: cyc -= 2; r12 = r0;
cyc -= 2; CMP(r9, r12);
cyc -= 2; if (fz || fn != fv) goto L_807D19C;
cyc -= 2; { pc = 0x807D2FCu; goto out; }
L_807D19C: cyc -= 2; r10 = r5;
cyc -= 2; r3 = ldr32(r13 + 12);
cyc -= 2; ADDS(r0, r6, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r13 + 60, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r13 + 64, r0);
cyc -= 2; r1 = ldr32(r13 + 20);
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; r8_ = r1;
cyc -= 2; r2 = ldr32(r13 + 20);
cyc -= 2; ADDS(r6, r4, r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 36);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; w32(r13 + 44, r0);
L_807D1BE: cyc -= 2; r0 = ldr32(r13 + 40);
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; r1 = r1 + r9;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_807D236;
cyc -= 2; r0 = ldr32(r13 + 32);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r5 = 0x1Fu; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fz) goto L_807D236;
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; ADDS(r2, r3, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r0 = ldr32(r13 + 44);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz || fn != fv) goto L_807D20E;
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; ADDS(r1, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = r10;
cyc -= 2; r0 = ldr16(r1 + 28);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; w16(r1 + 28, r0);
L_807D20E: cyc -= 2; r0 = ldr32(r13 + 36);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fn == fv) goto L_807D236;
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; SUBS(r1, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r3 = r10;
cyc -= 2; r0 = ldr16(r3 + 28);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 28, r0);
L_807D236: cyc -= 2; r0 = ldr32(r13 + 24);
cyc -= 2; r2 = r9;
cyc -= 2; SUBS(r1, r0, r2);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r3 = ldr32(r13 + 40);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fn == fv) goto L_807D2B2;
cyc -= 2; r3 = ldr32(r13 + 32);
cyc -= 2; SUBS(r0, r3, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r5 = 0x1Fu; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fz) goto L_807D2B2;
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; ADDS(r2, r3, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r0 = ldr32(r13 + 44);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz || fn != fv) goto L_807D28A;
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; ADDS(r1, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = r10;
cyc -= 2; r0 = ldr16(r1 + 28);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; w16(r1 + 28, r0);
L_807D28A: cyc -= 2; r0 = ldr32(r13 + 36);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fn == fv) goto L_807D2B2;
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; SUBS(r1, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r3 = r10;
cyc -= 2; r0 = ldr16(r3 + 28);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 28, r0);
L_807D2B2: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x807D2E4u; goto out; }
L_807D2B6: cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; r2 = ldr32(r13 + 60);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; ADDS(r7, r7, r0);
cyc -= 2; r3 = ldr32(r13 + 64);
cyc -= 2; SUBS(r3, r3, r1);
cyc -= 2; w32(r13 + 64, r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r1 = ldr32(r13 + 12);
cyc -= 2; r14 = 0x80002DCu;
cyc -= 2; { u32 t = r14 + 3148; r14 = 0x807D2DDu; pc = t & ~1u; goto out; }
L_807D2DC: cyc -= 2; r12 = r0;
cyc -= 2; { pc = 0x807D2E8u; goto out; }
    pc = 0x807D2E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6575(void)
{
    REGS();
    switch (pc) {
    case 0x807D2E4u: goto L_807D2E4;
    case 0x807D2E8u: goto L_807D2E8;
    case 0x807D2FCu: goto L_807D2FC;
    case 0x807D31Eu: goto L_807D31E;
    case 0x807D326u: goto L_807D326;
    case 0x807D342u: goto L_807D342;
    case 0x807D43Au: goto L_807D43A;
    case 0x807D45Eu: goto L_807D45E;
    default: goto bad;
    }
L_807D2E4: cyc -= 2; r1 = ldr32(r13 + 60);
cyc -= 2; ADDS(r7, r7, r1);
L_807D2E8: cyc -= 2; r2 = ldr32(r13 + 12);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 60);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; w32(r13 + 60, r3);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r9 = r9 + r0;
cyc -= 2; CMP(r9, r12);
cyc -= 2; if (!fz && fn == fv) goto L_807D2FC;
cyc -= 2; { pc = 0x807D1BEu; goto out; }
L_807D2FC: cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = ldr32(r13 + 8);
cyc -= 2; r9 = r1;
cyc -= 2; r2 = ldr32(r13 + 16);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r3 = ldr32(r13 + 12);
cyc -= 2; r0 *= r3; NZ(r0); cyc -= 3;
cyc -= 2; ADDS(r7, r6, r0);
cyc -= 2; r5 = r9;
cyc -= 2; r5 *= r3; NZ(r5); cyc -= 3;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x800031Eu;
cyc -= 2; { u32 t = r14 + 3082; r14 = 0x807D31Fu; pc = t & ~1u; goto out; }
L_807D31E: cyc -= 2; r12 = r0;
cyc -= 2; CMP(r4, r12);
cyc -= 2; if (fz || fn != fv) goto L_807D326;
cyc -= 2; { pc = 0x807D486u; goto out; }
L_807D326: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r10 = r0;
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; ADDS(r0, r6, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w32(r13 + 52, r0);
cyc -= 2; r6 = ldr32(r13 + 20);
cyc -= 2; r8_ = r6;
cyc -= 2; w32(r13 + 56, r5);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; r2 = ldr32(r13 + 36);
cyc -= 2; ADDS(r3, r2, r3);
cyc -= 2; w32(r13 + 48, r3);
L_807D342: cyc -= 2; r0 = ldr32(r13 + 40);
cyc -= 2; ADDS(r0, r0, 0xB0u);
cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; r1 = r1 + r9;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_807D3BA;
cyc -= 2; r0 = ldr32(r13 + 32);
cyc -= 2; r0 = r0 + r9;
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r5 = 0x1Fu; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fz) goto L_807D3BA;
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; ADDS(r2, r3, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r0 = ldr32(r13 + 48);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz || fn != fv) goto L_807D392;
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; ADDS(r1, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = r10;
cyc -= 2; r0 = ldr16(r1 + 28);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; w16(r1 + 28, r0);
L_807D392: cyc -= 2; r0 = ldr32(r13 + 36);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fn == fv) goto L_807D3BA;
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; SUBS(r1, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r3 = r10;
cyc -= 2; r0 = ldr16(r3 + 28);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 28, r0);
L_807D3BA: cyc -= 2; r0 = ldr32(r13 + 24);
cyc -= 2; r2 = r9;
cyc -= 2; SUBS(r1, r0, r2);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r3 = ldr32(r13 + 40);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fn == fv) goto L_807D436;
cyc -= 2; r3 = ldr32(r13 + 32);
cyc -= 2; SUBS(r0, r3, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; r5 = 0x1Fu; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fz) goto L_807D436;
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r3 = ldr32(r13 + 4);
cyc -= 2; ADDS(r2, r3, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r1 = ldr32(r13 + 0);
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; r0 = ldr32(r13 + 48);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz || fn != fv) goto L_807D40E;
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; ADDS(r1, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r6; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = r10;
cyc -= 2; r0 = ldr16(r1 + 28);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; w16(r1 + 28, r0);
L_807D40E: cyc -= 2; r0 = ldr32(r13 + 36);
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (fn == fv) goto L_807D436;
cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; SUBS(r1, r0, r4);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r1 &= r5; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r3 = r10;
cyc -= 2; r0 = ldr16(r3 + 28);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 28, r0);
L_807D436: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x807D468u; goto out; }
L_807D43A: cyc -= 2; r1 = r9;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r2 = ldr32(r13 + 12);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; r3 = ldr32(r13 + 52);
cyc -= 2; ADDS(r0, r3, r0);
cyc -= 2; ADDS(r7, r7, r0);
cyc -= 2; r0 = ldr32(r13 + 56);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; w32(r13 + 56, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r9 = r9 + r1;
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; r14 = 0x800045Eu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x807D45Fu; pc = t & ~1u; goto out; }
L_807D45E: cyc -= 2; r12 = r0;
cyc -= 2; { pc = 0x807D46Cu; goto out; }
    pc = 0x807D462u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6576(void)
{
    REGS();
    switch (pc) {
    case 0x807D468u: goto L_807D468;
    case 0x807D46Cu: goto L_807D46C;
    case 0x807D486u: goto L_807D486;
    default: goto bad;
    }
L_807D468: cyc -= 2; r2 = ldr32(r13 + 52);
cyc -= 2; ADDS(r7, r7, r2);
L_807D46C: cyc -= 2; r3 = ldr32(r13 + 16);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = ldr32(r13 + 52);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r13 + 52, r1);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r8_ = r8_ + r2;
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, r12);
cyc -= 2; if (!fz && fn == fv) goto L_807D486;
cyc -= 2; { pc = 0x807D342u; goto out; }
L_807D486: cyc -= 2; r13 += 68;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D492u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6577(void)
{
    REGS();
    switch (pc) {
    case 0x807D494u: goto L_807D494;
    case 0x807D4A0u: goto L_807D4A0;
    case 0x807D4AAu: goto L_807D4AA;
    case 0x807D4B2u: goto L_807D4B2;
    default: goto bad;
    }
L_807D494: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2033280u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x801D4A0u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x807D4A1u; pc = t & ~1u; goto out; }
L_807D4A0: cyc -= 2; r0 = 0x2036570u;
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r14 = 0x801D4AAu;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x807D4ABu; pc = t & ~1u; goto out; }
L_807D4AA: cyc -= 2; r0 = 0x2022750u;
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r14 = 0x801D4B2u;
cyc -= 2; { u32 t = r14 + 438; r14 = 0x807D4B3u; pc = t & ~1u; goto out; }
L_807D4B2: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D4B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6578(void)
{
    REGS();
    switch (pc) {
    case 0x807D4C4u: goto L_807D4C4;
    case 0x807D4CEu: goto L_807D4CE;
    case 0x807D4D4u: goto L_807D4D4;
    case 0x807D4DAu: goto L_807D4DA;
    default: goto bad;
    }
L_807D4C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2036570u;
cyc -= 2; r0 = 0x90u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r2, r1, r0);
L_807D4CE: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807D4E4u; goto out; }
L_807D4D4: cyc -= 2; ADDS(r1, r1, 0x24u);
cyc -= 2; CMP(r1, r2);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807D4CEu; goto out; } goto L_807D4CE; }
L_807D4DA: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x807D4E6u; goto out; }
    pc = 0x807D4DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6579(void)
{
    REGS();
    switch (pc) {
    case 0x807D4E4u: goto L_807D4E4;
    case 0x807D4E6u: goto L_807D4E6;
    case 0x807D4E8u: goto L_807D4E8;
    case 0x807D4F0u: goto L_807D4F0;
    default: goto bad;
    }
L_807D4E4: cyc -= 2; ADDS(r0, r1, 0x0u);
L_807D4E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807D4E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r14 = 0x801D4F0u;
cyc -= 2; { u32 t = r14 + 376; r14 = 0x807D4F1u; pc = t & ~1u; goto out; }
L_807D4F0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D4F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6580(void)
{
    REGS();
    switch (pc) {
    case 0x807D4F4u: goto L_807D4F4;
    case 0x807D4FEu: goto L_807D4FE;
    case 0x807D50Eu: goto L_807D50E;
    default: goto bad;
    }
L_807D4F4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r14 = 0x807C4FEu;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x807D4FFu; pc = t & ~1u; goto out; }
L_807D4FE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807D50E;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x807D50Eu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x807D50Fu; pc = t & ~1u; goto out; }
L_807D50E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D512u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6581(void)
{
    REGS();
    switch (pc) {
    case 0x807D514u: goto L_807D514;
    case 0x807D52Au: goto L_807D52A;
    case 0x807D52Cu: goto L_807D52C;
    case 0x807D54Au: goto L_807D54A;
    default: goto bad;
    }
L_807D514: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = rd8(r0 + 16);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r3 |= r4; NZ(r3);
cyc -= 2; w8(r0 + 16, r3);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807D52Au;
cyc -= 2; { u32 t = r14 + 130; r14 = 0x807D52Bu; pc = t & ~1u; goto out; }
L_807D52A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807D52C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807D54C;
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x807C54Au;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x807D54Bu; pc = t & ~1u; goto out; }
L_807D54A: cyc -= 2; w32(r4 + 0, r5);
L_807D54C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D54Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6582(void)
{
    REGS();
    switch (pc) {
    case 0x807D550u: goto L_807D550;
    case 0x807D55Eu: goto L_807D55E;
    default: goto bad;
    }
L_807D550: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x2022750u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r14 = 0x801D55Eu;
cyc -= 2; { u32 t = r14 + 266; r14 = 0x807D55Fu; pc = t & ~1u; goto out; }
L_807D55E: cyc -= 2; w32(r4 + 0, r5);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; w32(r0 + 0, r4);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D57Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6583(void)
{
    REGS();
    switch (pc) {
    case 0x807D58Cu: goto L_807D58C;
    case 0x807D596u: goto L_807D596;
    case 0x807D5ACu: goto L_807D5AC;
    case 0x807D5B8u: goto L_807D5B8;
    default: goto bad;
    }
L_807D58C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x807C596u;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x807D597u; pc = t & ~1u; goto out; }
L_807D596: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_807D5A8;
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; w32(r4 + 60, r2);
cyc -= 2; w32(r2 + 0, r5);
L_807D5A8: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807D5AC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r14 = 0x801D5B8u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x807D5B9u; pc = t & ~1u; goto out; }
L_807D5B8: cyc -= 2; w32(r4 + 0, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D5BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6584(void)
{
    REGS();
    switch (pc) {
    case 0x807D5BCu: goto L_807D5BC;
    case 0x807D5CAu: goto L_807D5CA;
    case 0x807D5D0u: goto L_807D5D0;
    case 0x807D600u: goto L_807D600;
    case 0x807D606u: goto L_807D606;
    case 0x807D60Cu: goto L_807D60C;
    case 0x807D61Au: goto L_807D61A;
    case 0x807D628u: goto L_807D628;
    case 0x807D630u: goto L_807D630;
    case 0x807D64Au: goto L_807D64A;
    case 0x807D652u: goto L_807D652;
    case 0x807D65Au: goto L_807D65A;
    case 0x807D65Cu: goto L_807D65C;
    case 0x807D664u: goto L_807D664;
    case 0x807D670u: goto L_807D670;
    case 0x807D678u: goto L_807D678;
    case 0x807D67Au: goto L_807D67A;
    case 0x807D682u: goto L_807D682;
    case 0x807D68Au: goto L_807D68A;
    case 0x807D68Cu: goto L_807D68C;
    case 0x807D694u: goto L_807D694;
    case 0x807D69Eu: goto L_807D69E;
    case 0x807D6A6u: goto L_807D6A6;
    case 0x807D6B2u: goto L_807D6B2;
    case 0x807D6B4u: goto L_807D6B4;
    case 0x807D6C0u: goto L_807D6C0;
    case 0x807D6C2u: goto L_807D6C2;
    case 0x807D6C8u: goto L_807D6C8;
    case 0x807D6CCu: goto L_807D6CC;
    case 0x807D6DEu: goto L_807D6DE;
    case 0x807D6ECu: goto L_807D6EC;
    case 0x807D6FAu: goto L_807D6FA;
    case 0x807D702u: goto L_807D702;
    default: goto bad;
    }
L_807D5BC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807D5CA;
cyc -= 2; { pc = 0x807D76Cu; goto out; }
L_807D5CA: cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x82u);
L_807D5D0: cyc -= 2; r1 = ldr32(r6 + 8);
cyc -= 2; r0 = ~r1; NZ(r0);
cyc -= 2; ADDS(r2, r0, 0x1u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 ^= r2; NZ(r1);
cyc -= 2; w32(r6 + 8, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) goto L_807D5E6;
cyc -= 2; goto L_807D6EC;
L_807D5E6: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_807D628;
cyc -= 2; CMP(r2, 0x10u);
cyc -= 2; if (fz) goto L_807D6A6;
cyc -= 2; CMP(r2, 0x10u);
cyc -= 2; if (fc && !fz) goto L_807D60C;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_807D694;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fc && !fz) goto L_807D600;
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_807D68C;
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D600: cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (!fz) goto L_807D606;
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D606: cyc -= 2; CMP(r2, 0x8u);
cyc -= 2; if (fz) goto L_807D69E;
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D60C: cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (fz) goto L_807D6C2;
cyc -= 2; CMP(r2, 0x40u);
cyc -= 2; if (fc && !fz) goto L_807D61A;
cyc -= 2; CMP(r2, 0x20u);
cyc -= 2; if (fz) goto L_807D6B4;
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D61A: cyc -= 2; CMP(r2, 0x80u);
cyc -= 2; if (fz) goto L_807D6CC;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_807D6DE;
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D628: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x807D720u; goto out; }
L_807D630: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_807D65C;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_807D702;
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_807D64A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) goto L_807D6FA;
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D64A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x807D70Cu; goto out; }
L_807D652: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x807D718u; goto out; }
L_807D65A: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D65C: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x807D738u; goto out; }
L_807D664: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fc && !fz) goto L_807D67A;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x807D728u; goto out; }
L_807D670: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x807D730u; goto out; }
L_807D678: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D67A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 21) & 1; r0 = v << 11; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x807D752u; goto out; }
L_807D682: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz) { pc = 0x807D75Au; goto out; }
L_807D68A: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D68C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r7);
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D694: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D69E: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6A6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r14 = 0x80A16B2u;
cyc -= 2; { u32 t = r14 + 3686; r14 = 0x807D6B3u; pc = t & ~1u; goto out; }
L_807D6B2: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6B4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r14 = 0x80A16C0u;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x807D6C1u; pc = t & ~1u; goto out; }
L_807D6C0: cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6C2: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x807C6C8u;
cyc -= 2; { u32 t = r14 + 3616; r14 = 0x807D6C9u; pc = t & ~1u; goto out; }
L_807D6C8: cyc -= 2; r14 = 0x805D6CCu;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x807D6CDu; pc = t & ~1u; goto out; }
L_807D6CC: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6DE: cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6EC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r7);
cyc -= 2; w16(r4 + 0, r7);
cyc -= 2; { pc = 0x807D764u; goto out; }
L_807D6FA: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x807D762u; goto out; }
L_807D702: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = 0xFFFDu;
cyc -= 2; { pc = 0x807D75Eu; goto out; }
    pc = 0x807D708u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6585(void)
{
    REGS();
    switch (pc) {
    case 0x807D70Cu: goto L_807D70C;
    default: goto bad;
    }
L_807D70C: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r3 = 0xFFFEu;
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; { pc = 0x807D760u; goto out; }
    pc = 0x807D714u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6586(void)
{
    REGS();
    switch (pc) {
    case 0x807D718u: goto L_807D718;
    case 0x807D720u: goto L_807D720;
    case 0x807D728u: goto L_807D728;
    case 0x807D730u: goto L_807D730;
    case 0x807D738u: goto L_807D738;
    case 0x807D752u: goto L_807D752;
    case 0x807D75Au: goto L_807D75A;
    case 0x807D75Eu: goto L_807D75E;
    case 0x807D760u: goto L_807D760;
    case 0x807D762u: goto L_807D762;
    case 0x807D764u: goto L_807D764;
    case 0x807D76Cu: goto L_807D76C;
    default: goto bad;
    }
L_807D718: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_807D762;
L_807D720: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_807D762;
L_807D728: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; goto L_807D762;
L_807D730: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; goto L_807D762;
L_807D738: cyc -= 2; r2 = rd8(r5 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r0 = v << 25; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 ^= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r3 = 0x41u; NZ(r3);
cyc -= 2; SUBS(r3, 0u, r3);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w8(r5 + 24, r2);
cyc -= 2; goto L_807D764;
L_807D752: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; goto L_807D762;
L_807D75A: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r2 = 0xFFDFu;
L_807D75E: cyc -= 2; ADDS(r1, r2, 0x0u);
L_807D760: cyc -= 2; r0 &= r1; NZ(r0);
L_807D762: cyc -= 2; w16(r4 + 0, r0);
L_807D764: cyc -= 2; r0 = ldr32(r6 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807D76C;
cyc -= 2; { pc = 0x807D5D0u; goto out; }
L_807D76C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D76Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6587(void)
{
    REGS();
    switch (pc) {
    case 0x807D774u: goto L_807D774;
    case 0x807D77Cu: goto L_807D77C;
    case 0x807D784u: goto L_807D784;
    default: goto bad;
    }
L_807D774: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x807D77Cu;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x807D77Du; pc = t & ~1u; goto out; }
L_807D77C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x807D784u;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x807D785u; pc = t & ~1u; goto out; }
L_807D784: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6588(void)
{
    REGS();
    switch (pc) {
    case 0x807D788u: goto L_807D788;
    case 0x807D7A4u: goto L_807D7A4;
    case 0x807D7B0u: goto L_807D7B0;
    case 0x807D7B6u: goto L_807D7B6;
    default: goto bad;
    }
L_807D788: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807D7A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x807C7B0u;
cyc -= 2; { u32 t = r14 + 3580; r14 = 0x807D7B1u; pc = t & ~1u; goto out; }
L_807D7B0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807C7B6u;
cyc -= 2; { u32 t = r14 + 4050; r14 = 0x807D7B7u; pc = t & ~1u; goto out; }
L_807D7B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D7B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6589(void)
{
    REGS();
    switch (pc) {
    case 0x807D7B8u: goto L_807D7B8;
    case 0x807D7C0u: goto L_807D7C0;
    case 0x807D7C6u: goto L_807D7C6;
    case 0x807D7CCu: goto L_807D7CC;
    default: goto bad;
    }
L_807D7B8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x807D7C0u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x807D7C1u; pc = t & ~1u; goto out; }
L_807D7C0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D7C6u;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x807D7C7u; pc = t & ~1u; goto out; }
L_807D7C6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807D7CCu;
cyc -= 2; { u32 t = r14 + 216; r14 = 0x807D7CDu; pc = t & ~1u; goto out; }
L_807D7CC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D7CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6590(void)
{
    REGS();
    switch (pc) {
    case 0x807D7D0u: goto L_807D7D0;
    case 0x807D7E4u: goto L_807D7E4;
    case 0x807D7F0u: goto L_807D7F0;
    case 0x807D7FAu: goto L_807D7FA;
    case 0x807D804u: goto L_807D804;
    default: goto bad;
    }
L_807D7D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x84u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807D804;
cyc -= 2; r14 = 0x807D7E4u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x807D7E5u; pc = t & ~1u; goto out; }
L_807D7E4: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) goto L_807D7F2;
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80007F0u;
cyc -= 2; { u32 t = r14 + 1878; r14 = 0x807D7F1u; pc = t & ~1u; goto out; }
L_807D7F0: cyc -= 2; goto L_807D7FA;
L_807D7F2: cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807C7FAu;
cyc -= 2; { u32 t = r14 + 3522; r14 = 0x807D7FBu; pc = t & ~1u; goto out; }
L_807D7FA: cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807D804;
cyc -= 2; r14 = 0x805D804u;
cyc -= 2; { u32 t = r14 + 2564; r14 = 0x807D805u; pc = t & ~1u; goto out; }
L_807D804: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D806u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6591(void)
{
    REGS();
    switch (pc) {
    case 0x807D808u: goto L_807D808;
    case 0x807D810u: goto L_807D810;
    case 0x807D814u: goto L_807D814;
    case 0x807D82Au: goto L_807D82A;
    case 0x807D82Eu: goto L_807D82E;
    case 0x807D832u: goto L_807D832;
    case 0x807D834u: goto L_807D834;
    case 0x807D840u: goto L_807D840;
    case 0x807D842u: goto L_807D842;
    case 0x807D848u: goto L_807D848;
    case 0x807D84Au: goto L_807D84A;
    case 0x807D856u: goto L_807D856;
    default: goto bad;
    }
L_807D808: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r5 = ldr16(r0 + 0);
L_807D810: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x807D8A0u; goto out; }
L_807D814: cyc -= 2; r0 = ~r5; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; r5 ^= r0; NZ(r5);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) goto L_807D84A;
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fc && !fz) goto L_807D82A;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_807D834;
cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D82A: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x807D868u; goto out; }
L_807D82E: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) { pc = 0x807D894u; goto out; }
L_807D832: cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D834: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) goto L_807D842;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806D840u;
cyc -= 2; { u32 t = r14 + 3960; r14 = 0x807D841u; pc = t & ~1u; goto out; }
L_807D840: cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D842: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003848u;
cyc -= 2; { u32 t = r14 + 3244; r14 = 0x807D849u; pc = t & ~1u; goto out; }
L_807D848: cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D84A: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
L_807D856: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { if (cyc <= 0) { pc = 0x807D810u; goto out; } goto L_807D810; }
    pc = 0x807D864u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6592(void)
{
    REGS();
    switch (pc) {
    case 0x807D868u: goto L_807D868;
    case 0x807D874u: goto L_807D874;
    case 0x807D878u: goto L_807D878;
    default: goto bad;
    }
L_807D868: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807D810u; goto out; }
L_807D874: cyc -= 2; r14 = 0x8000878u;
cyc -= 2; { u32 t = r14 + 1568; r14 = 0x807D879u; pc = t & ~1u; goto out; }
L_807D878: cyc -= 2; r2 = 0x811DC58u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x807D810u; goto out; }
    pc = 0x807D88Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6593(void)
{
    REGS();
    switch (pc) {
    case 0x807D894u: goto L_807D894;
    case 0x807D89Eu: goto L_807D89E;
    case 0x807D8A0u: goto L_807D8A0;
    default: goto bad;
    }
L_807D894: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r14 = 0x800389Eu;
cyc -= 2; { u32 t = r14 + 1982; r14 = 0x807D89Fu; pc = t & ~1u; goto out; }
L_807D89E: cyc -= 2; { pc = 0x807D810u; goto out; }
L_807D8A0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D8A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6594(void)
{
    REGS();
    switch (pc) {
    case 0x807D8A4u: goto L_807D8A4;
    case 0x807D8E6u: goto L_807D8E6;
    case 0x807D8FEu: goto L_807D8FE;
    default: goto bad;
    }
L_807D8A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r3 = ldr16(r0 + 0);
cyc -= 2; CMP(r3, 0x7u);
cyc -= 2; if (fc && !fz) goto L_807D8D4;
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807D8C8;
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; goto L_807D8D4;
L_807D8C8: cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r2 = rd8(r4 + 20);
cyc -= 2; { u32 v = r2; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; ADDS(r3, r0, r1);
cyc -= 2; w8(r4 + 15, r2);
L_807D8D4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz) goto L_807D8E6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80038E6u;
cyc -= 2; { u32 t = r14 + 2654; r14 = 0x807D8E7u; pc = t & ~1u; goto out; }
L_807D8E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x82u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807D8F8;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_807D8F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80038FEu;
cyc -= 2; { u32 t = r14 + 2644; r14 = 0x807D8FFu; pc = t & ~1u; goto out; }
L_807D8FE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D900u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6595(void)
{
    REGS();
    switch (pc) {
    case 0x807D900u: goto L_807D900;
    case 0x807D930u: goto L_807D930;
    default: goto bad;
    }
L_807D900: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r1 + 25, r0);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 |= r4; NZ(r0);
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; w32(r1 + 20, r6);
cyc -= 2; w16(r1 + 30, r2);
cyc -= 2; w16(r1 + 34, r3);
cyc -= 2; r2 = 0x1Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; r2 = 0x22u; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003930u;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x807D931u; pc = t & ~1u; goto out; }
L_807D930: cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r2 = rd8(r5 + 20);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = 0x811DC5Cu;
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v >> 28; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 20, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D948u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6596(void)
{
    REGS();
    switch (pc) {
    case 0x807D94Cu: goto L_807D94C;
    case 0x807D952u: goto L_807D952;
    case 0x807D956u: goto L_807D956;
    case 0x807D95Au: goto L_807D95A;
    case 0x807D95Cu: goto L_807D95C;
    default: goto bad;
    }
L_807D94C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807D952u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x807D953u; pc = t & ~1u; goto out; }
L_807D952: cyc -= 2; r14 = 0x8078956u;
cyc -= 2; { u32 t = r14 + 602; r14 = 0x807D957u; pc = t & ~1u; goto out; }
L_807D956: cyc -= 2; r14 = 0x807695Au;
cyc -= 2; { u32 t = r14 + 3058; r14 = 0x807D95Bu; pc = t & ~1u; goto out; }
L_807D95A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807D95C: cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807D96Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6597(void)
{
    REGS();
    switch (pc) {
    case 0x807D974u: goto L_807D974;
    case 0x807D986u: goto L_807D986;
    case 0x807D98Au: goto L_807D98A;
    case 0x807D98Eu: goto L_807D98E;
    default: goto bad;
    }
L_807D974: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; w8(r0 + 1, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801B986u;
cyc -= 2; { u32 t = r14 + 2898; r14 = 0x807D987u; pc = t & ~1u; goto out; }
L_807D986: cyc -= 2; r14 = 0x807898Au;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x807D98Bu; pc = t & ~1u; goto out; }
L_807D98A: cyc -= 2; r14 = 0x807898Eu;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x807D98Fu; pc = t & ~1u; goto out; }
L_807D98E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807D990u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6598(void)
{
    REGS();
    switch (pc) {
    case 0x807D998u: goto L_807D998;
    case 0x807D9BAu: goto L_807D9BA;
    case 0x807D9C0u: goto L_807D9C0;
    case 0x807D9F2u: goto L_807D9F2;
    case 0x807DA0Cu: goto L_807DA0C;
    default: goto bad;
    }
L_807D998: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807DA0C;
cyc -= 2; r0 = ldr16(r5 + 16);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807D9B6;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 16, r0);
cyc -= 2; goto L_807DA0C;
L_807D9B6: cyc -= 2; r6 = 0x2033280u;
cyc -= 2; w8(r6 + 7, r1);
L_807D9BA: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r14 = 0x80169C0u;
cyc -= 2; { u32 t = r14 + 10; r14 = 0x807D9C1u; pc = t & ~1u; goto out; }
L_807D9C0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_807DA0C;
cyc -= 2; { u32 v = r1; fc = (v >> 9) & 1; r0 = v >> 10; NZ(r0); }
cyc -= 2; w8(r6 + 6, r0);
cyc -= 2; r2 = 0x3FFu;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; w16(r6 + 4, r1);
cyc -= 2; r4 = ldr32(r5 + 0);
cyc -= 2; r1 = rd8(r6 + 7);
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 7, r0);
cyc -= 2; r1 = 0x811DC6Cu;
cyc -= 2; r0 = ldr16(r6 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80009F2u;
cyc -= 2; { u32 t = r14 + 1356; r14 = 0x807D9F3u; pc = t & ~1u; goto out; }
L_807D9F2: cyc -= 2; r1 = rd8(r6 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r5 + 0, r0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_807DA02;
cyc -= 2; w8(r5 + 24, r7);
L_807DA02: cyc -= 2; r1 = rd8(r6 + 7);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x807D9BAu; goto out; } goto L_807D9BA; }
L_807DA0C: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6599(void)
{
    REGS();
    switch (pc) {
    case 0x807DA24u: goto L_807DA24;
    default: goto bad;
    }
L_807DA24: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DA26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6600(void)
{
    REGS();
    switch (pc) {
    case 0x807DA28u: goto L_807DA28;
    default: goto bad;
    }
L_807DA28: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DA34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6601(void)
{
    REGS();
    switch (pc) {
    case 0x807DA38u: goto L_807DA38;
    default: goto bad;
    }
L_807DA38: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0xFDu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DA44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6602(void)
{
    REGS();
    switch (pc) {
    case 0x807DA48u: goto L_807DA48;
    case 0x807DA56u: goto L_807DA56;
    default: goto bad;
    }
L_807DA48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r14 = 0x8015A56u;
cyc -= 2; { u32 t = r14 + 3956; r14 = 0x807DA57u; pc = t & ~1u; goto out; }
L_807DA56: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DA70u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6603(void)
{
    REGS();
    switch (pc) {
    case 0x807DA74u: goto L_807DA74;
    case 0x807DA84u: goto L_807DA84;
    default: goto bad;
    }
L_807DA74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807DA84;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807CA84u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x807DA85u; pc = t & ~1u; goto out; }
L_807DA84: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DA86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6604(void)
{
    REGS();
    switch (pc) {
    case 0x807DA88u: goto L_807DA88;
    case 0x807DA98u: goto L_807DA98;
    default: goto bad;
    }
L_807DA88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807DA98;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807CA98u;
cyc -= 2; { u32 t = r14 + 4016; r14 = 0x807DA99u; pc = t & ~1u; goto out; }
L_807DA98: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DA9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6605(void)
{
    REGS();
    switch (pc) {
    case 0x807DA9Cu: goto L_807DA9C;
    case 0x807DABCu: goto L_807DABC;
    default: goto bad;
    }
L_807DA9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc || fz) goto L_807DABC;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807CABCu;
cyc -= 2; { u32 t = r14 + 3980; r14 = 0x807DABDu; pc = t & ~1u; goto out; }
L_807DABC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6606(void)
{
    REGS();
    switch (pc) {
    case 0x807DAC4u: goto L_807DAC4;
    case 0x807DACEu: goto L_807DACE;
    default: goto bad;
    }
L_807DAC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8015ACEu;
cyc -= 2; { u32 t = r14 + 3854; r14 = 0x807DACFu; pc = t & ~1u; goto out; }
L_807DACE: cyc -= 2; w32(r4 + 0, r0);
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DAD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6607(void)
{
    REGS();
    switch (pc) {
    case 0x807DADCu: goto L_807DADC;
    case 0x807DAECu: goto L_807DAEC;
    default: goto bad;
    }
L_807DADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807DAEC;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807CAECu;
cyc -= 2; { u32 t = r14 + 4056; r14 = 0x807DAEDu; pc = t & ~1u; goto out; }
L_807DAEC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DAEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6608(void)
{
    REGS();
    switch (pc) {
    case 0x807DAF0u: goto L_807DAF0;
    case 0x807DB00u: goto L_807DB00;
    default: goto bad;
    }
L_807DAF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807DB00;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807CB00u;
cyc -= 2; { u32 t = r14 + 4036; r14 = 0x807DB01u; pc = t & ~1u; goto out; }
L_807DB00: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DB02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6609(void)
{
    REGS();
    switch (pc) {
    case 0x807DB04u: goto L_807DB04;
    case 0x807DB28u: goto L_807DB28;
    default: goto bad;
    }
L_807DB04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; r3 = ldr32(r2 + 4);
cyc -= 2; { u32 v = r3; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_807DB28;
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807CB28u;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x807DB29u; pc = t & ~1u; goto out; }
L_807DB28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DB2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6610(void)
{
    REGS();
    switch (pc) {
    case 0x807DB30u: goto L_807DB30;
    case 0x807DB3Cu: goto L_807DB3C;
    case 0x807DB46u: goto L_807DB46;
    case 0x807DB48u: goto L_807DB48;
    case 0x807DB54u: goto L_807DB54;
    case 0x807DB5Eu: goto L_807DB5E;
    case 0x807DB68u: goto L_807DB68;
    default: goto bad;
    }
L_807DB30: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8015B3Cu;
cyc -= 2; { u32 t = r14 + 3744; r14 = 0x807DB3Du; pc = t & ~1u; goto out; }
L_807DB3C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8000B46u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x807DB47u; pc = t & ~1u; goto out; }
L_807DB46: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807DB48: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8015B54u;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x807DB55u; pc = t & ~1u; goto out; }
L_807DB54: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; r14 = 0x8015B5Eu;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x807DB5Fu; pc = t & ~1u; goto out; }
L_807DB5E: cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8000B68u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x807DB69u; pc = t & ~1u; goto out; }
L_807DB68: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DB6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6611(void)
{
    REGS();
    switch (pc) {
    case 0x807DB6Cu: goto L_807DB6C;
    case 0x807DB74u: goto L_807DB74;
    case 0x807DB78u: goto L_807DB78;
    default: goto bad;
    }
L_807DB6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8015B74u;
cyc -= 2; { u32 t = r14 + 3688; r14 = 0x807DB75u; pc = t & ~1u; goto out; }
L_807DB74: cyc -= 2; r14 = 0x8049B78u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x807DB79u; pc = t & ~1u; goto out; }
L_807DB78: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DB7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6612(void)
{
    REGS();
    switch (pc) {
    case 0x807DB7Cu: goto L_807DB7C;
    case 0x807DB86u: goto L_807DB86;
    default: goto bad;
    }
L_807DB7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8015B86u;
cyc -= 2; { u32 t = r14 + 3670; r14 = 0x807DB87u; pc = t & ~1u; goto out; }
L_807DB86: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r3 = 0x2033280u;
cyc -= 2; r1 = ldr32(r3 + 0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz) goto L_807DB98;
cyc -= 2; r5 = 0x1u; NZ(r5);
L_807DB98: cyc -= 2; w32(r4 + 20, r5);
cyc -= 2; r1 &= ~r2; NZ(r1);
cyc -= 2; w32(r3 + 0, r1);
cyc -= 2; r1 = rd8(r3 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DBA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6613(void)
{
    REGS();
    switch (pc) {
    case 0x807DBACu: goto L_807DBAC;
    case 0x807DBB6u: goto L_807DBB6;
    case 0x807DBD0u: goto L_807DBD0;
    case 0x807DBD6u: goto L_807DBD6;
    case 0x807DBDCu: goto L_807DBDC;
    case 0x807DBE2u: goto L_807DBE2;
    case 0x807DBE8u: goto L_807DBE8;
    default: goto bad;
    }
L_807DBAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8015BB6u;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x807DBB7u; pc = t & ~1u; goto out; }
L_807DBB6: cyc -= 2; CMP(r0, 0x51u);
cyc -= 2; if (fz) goto L_807DBD8;
cyc -= 2; CMP(r0, 0x51u);
cyc -= 2; if (fc && !fz) goto L_807DBC4;
cyc -= 2; CMP(r0, 0x50u);
cyc -= 2; if (fz) goto L_807DBDE;
cyc -= 2; goto L_807DBE4;
L_807DBC4: cyc -= 2; CMP(r0, 0x52u);
cyc -= 2; if (fz) goto L_807DBD2;
cyc -= 2; CMP(r0, 0x53u);
cyc -= 2; if (!fz) goto L_807DBE4;
cyc -= 2; r14 = 0x8051BD0u;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x807DBD1u; pc = t & ~1u; goto out; }
L_807DBD0: cyc -= 2; goto L_807DBE8;
L_807DBD2: cyc -= 2; r14 = 0x8051BD6u;
cyc -= 2; { u32 t = r14 + 1962; r14 = 0x807DBD7u; pc = t & ~1u; goto out; }
L_807DBD6: cyc -= 2; goto L_807DBE8;
L_807DBD8: cyc -= 2; r14 = 0x8051BDCu;
cyc -= 2; { u32 t = r14 + 2012; r14 = 0x807DBDDu; pc = t & ~1u; goto out; }
L_807DBDC: cyc -= 2; goto L_807DBE8;
L_807DBDE: cyc -= 2; r14 = 0x8051BE2u;
cyc -= 2; { u32 t = r14 + 2054; r14 = 0x807DBE3u; pc = t & ~1u; goto out; }
L_807DBE2: cyc -= 2; goto L_807DBE8;
L_807DBE4: cyc -= 2; r14 = 0x807BBE8u;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x807DBE9u; pc = t & ~1u; goto out; }
L_807DBE8: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DBF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6614(void)
{
    REGS();
    switch (pc) {
    case 0x807DBFCu: goto L_807DBFC;
    case 0x807DC08u: goto L_807DC08;
    default: goto bad;
    }
L_807DBFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807BC08u;
cyc -= 2; { u32 t = r14 + 2208; r14 = 0x807DC09u; pc = t & ~1u; goto out; }
L_807DC08: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_807DC10;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_807DC10: cyc -= 2; w32(r4 + 20, r1);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6615(void)
{
    REGS();
    switch (pc) {
    case 0x807DC24u: goto L_807DC24;
    case 0x807DC30u: goto L_807DC30;
    default: goto bad;
    }
L_807DC24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807BC30u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x807DC31u; pc = t & ~1u; goto out; }
L_807DC30: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6616(void)
{
    REGS();
    switch (pc) {
    case 0x807DC44u: goto L_807DC44;
    case 0x807DC52u: goto L_807DC52;
    default: goto bad;
    }
L_807DC44: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; r14 = 0x807BC52u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x807DC53u; pc = t & ~1u; goto out; }
L_807DC52: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6617(void)
{
    REGS();
    switch (pc) {
    case 0x807DC64u: goto L_807DC64;
    case 0x807DC6Eu: goto L_807DC6E;
    case 0x807DC72u: goto L_807DC72;
    default: goto bad;
    }
L_807DC64: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8015C6Eu;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x807DC6Fu; pc = t & ~1u; goto out; }
L_807DC6E: cyc -= 2; r14 = 0x807BC72u;
cyc -= 2; { u32 t = r14 + 2530; r14 = 0x807DC73u; pc = t & ~1u; goto out; }
L_807DC72: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6618(void)
{
    REGS();
    switch (pc) {
    case 0x807DC84u: goto L_807DC84;
    case 0x807DC90u: goto L_807DC90;
    default: goto bad;
    }
L_807DC84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807BC90u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x807DC91u; pc = t & ~1u; goto out; }
L_807DC90: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DC9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6619(void)
{
    REGS();
    switch (pc) {
    case 0x807DCA4u: goto L_807DCA4;
    case 0x807DCBAu: goto L_807DCBA;
    default: goto bad;
    }
L_807DCA4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; r14 = 0x8001CBAu;
cyc -= 2; { u32 t = r14 + 3372; r14 = 0x807DCBBu; pc = t & ~1u; goto out; }
L_807DCBA: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DCC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6620(void)
{
    REGS();
    switch (pc) {
    case 0x807DCCCu: goto L_807DCCC;
    case 0x807DCF0u: goto L_807DCF0;
    default: goto bad;
    }
L_807DCCC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r3 = ldr16(r0 + 2);
cyc -= 2; r2 = rd8(r0 + 2);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r1 = ldrsh(r5 + r7);
cyc -= 2; r4 = ldr16(r4 + 8);
cyc -= 2; SUBS(r1, r1, r4);
cyc -= 2; r14 = 0x8001CF0u;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x807DCF1u; pc = t & ~1u; goto out; }
L_807DCF0: cyc -= 2; w32(r6 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DCFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6621(void)
{
    REGS();
    switch (pc) {
    case 0x807DD08u: goto L_807DD08;
    default: goto bad;
    }
L_807DD08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807DD1C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_807DD1C: cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DD2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6622(void)
{
    REGS();
    switch (pc) {
    case 0x807DD30u: goto L_807DD30;
    case 0x807DD5Au: goto L_807DD5A;
    case 0x807DD66u: goto L_807DD66;
    case 0x807DD6Au: goto L_807DD6A;
    case 0x807DD7Eu: goto L_807DD7E;
    case 0x807DD8Eu: goto L_807DD8E;
    case 0x807DD92u: goto L_807DD92;
    default: goto bad;
    }
L_807DD30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = rd8(r4 + 26);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807DD6C;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807DD6C;
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x28u; NZ(r2);
cyc -= 2; r3 = 0x28u; NZ(r3);
cyc -= 2; r14 = 0x8003D5Au;
cyc -= 2; { u32 t = r14 + 1246; r14 = 0x807DD5Bu; pc = t & ~1u; goto out; }
L_807DD5A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807DD6C;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8003D66u;
cyc -= 2; { u32 t = r14 + 2294; r14 = 0x807DD67u; pc = t & ~1u; goto out; }
L_807DD66: cyc -= 2; r14 = 0x806ED6Au;
cyc -= 2; { u32 t = r14 + 646; r14 = 0x807DD6Bu; pc = t & ~1u; goto out; }
L_807DD6A: cyc -= 2; w8(r5 + 20, r0);
L_807DD6C: cyc -= 2; r0 = rd8(r4 + 26);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807DDA0u; goto out; }
L_807DD7E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003D8Eu;
cyc -= 2; { u32 t = r14 + 2254; r14 = 0x807DD8Fu; pc = t & ~1u; goto out; }
L_807DD8E: cyc -= 2; r14 = 0x806ED92u;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x807DD93u; pc = t & ~1u; goto out; }
L_807DD92: cyc -= 2; w8(r5 + 20, r0);
cyc -= 2; { pc = 0x807DDA2u; goto out; }
    pc = 0x807DD96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6623(void)
{
    REGS();
    switch (pc) {
    case 0x807DDA0u: goto L_807DDA0;
    case 0x807DDA2u: goto L_807DDA2;
    default: goto bad;
    }
L_807DDA0: cyc -= 2; w32(r4 + 20, r0);
L_807DDA2: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DDAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6624(void)
{
    REGS();
    switch (pc) {
    case 0x807DDB4u: goto L_807DDB4;
    default: goto bad;
    }
L_807DDB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r1, r1, 0xC0u);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_807DDCA;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DDCA: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DDD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6625(void)
{
    REGS();
    switch (pc) {
    case 0x807DDE0u: goto L_807DDE0;
    default: goto bad;
    }
L_807DDE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r1, r1, 0xC2u);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) goto L_807DDF6;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DDF6: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DE04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6626(void)
{
    REGS();
    switch (pc) {
    case 0x807DE0Cu: goto L_807DE0C;
    default: goto bad;
    }
L_807DE0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2000040u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807DE1A;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_807DE1A: cyc -= 2; w32(r1 + 20, r2);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DE28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6627(void)
{
    REGS();
    switch (pc) {
    case 0x807DE30u: goto L_807DE30;
    case 0x807DE3Cu: goto L_807DE3C;
    default: goto bad;
    }
L_807DE30: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x801DE3Cu;
cyc -= 2; { u32 t = r14 + 2544; r14 = 0x807DE3Du; pc = t & ~1u; goto out; }
L_807DE3C: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DE4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6628(void)
{
    REGS();
    switch (pc) {
    case 0x807DE50u: goto L_807DE50;
    case 0x807DE6Au: goto L_807DE6A;
    case 0x807DE86u: goto L_807DE86;
    case 0x807DE90u: goto L_807DE90;
    default: goto bad;
    }
L_807DE50: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r4 = ldr16(r0 + 2);
cyc -= 2; r6 = ldr16(r0 + 4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_807DE64;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r4 = rd8(r0 + 6);
cyc -= 2; r6 = rd8(r0 + 7);
L_807DE64: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8052E6Au;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x807DE6Bu; pc = t & ~1u; goto out; }
L_807DE6A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0xC0u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz && fn == fv) goto L_807DE7A;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_807DE7A: cyc -= 2; w32(r5 + 20, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807DE98;
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r14 = 0x8051E86u;
cyc -= 2; { u32 t = r14 + 1122; r14 = 0x807DE87u; pc = t & ~1u; goto out; }
L_807DE86: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6E90u;
cyc -= 2; { u32 t = r14 + 1408; r14 = 0x807DE91u; pc = t & ~1u; goto out; }
L_807DE90: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; w8(r1 + 7, r0);
L_807DE98: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DEA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6629(void)
{
    REGS();
    switch (pc) {
    case 0x807DEB0u: goto L_807DEB0;
    case 0x807DEBCu: goto L_807DEBC;
    default: goto bad;
    }
L_807DEB0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x8053EBCu;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x807DEBDu; pc = t & ~1u; goto out; }
L_807DEBC: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6630(void)
{
    REGS();
    switch (pc) {
    case 0x807DED0u: goto L_807DED0;
    default: goto bad;
    }
L_807DED0: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r2 = rd8(r0 + 6);
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DEE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6631(void)
{
    REGS();
    switch (pc) {
    case 0x807DEF0u: goto L_807DEF0;
    default: goto bad;
    }
L_807DEF0: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DF0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6632(void)
{
    REGS();
    switch (pc) {
    case 0x807DF10u: goto L_807DF10;
    default: goto bad;
    }
L_807DF10: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_807DF24;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DF24: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DF32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6633(void)
{
    REGS();
    switch (pc) {
    case 0x807DF38u: goto L_807DF38;
    default: goto bad;
    }
L_807DF38: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_807DF4A;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DF4A: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DF58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6634(void)
{
    REGS();
    switch (pc) {
    case 0x807DF5Cu: goto L_807DF5C;
    case 0x807DF66u: goto L_807DF66;
    default: goto bad;
    }
L_807DF5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8015F66u;
cyc -= 2; { u32 t = r14 + 2678; r14 = 0x807DF67u; pc = t & ~1u; goto out; }
L_807DF66: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r1 + 48);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; w32(r4 + 20, r1);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DF80u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6635(void)
{
    REGS();
    switch (pc) {
    case 0x807DF88u: goto L_807DF88;
    default: goto bad;
    }
L_807DF88: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; { u32 v = r0; fc = (v >> 6) & 1; r0 = v >> 7; NZ(r0); }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DFA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6636(void)
{
    REGS();
    switch (pc) {
    case 0x807DFA8u: goto L_807DFA8;
    default: goto bad;
    }
L_807DFA8: cyc -= 2; r2 = ldr32(r0 + 52);
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807DFBEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6637(void)
{
    REGS();
    switch (pc) {
    case 0x807DFC4u: goto L_807DFC4;
    default: goto bad;
    }
L_807DFC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r1 = rd8(r1 + 12);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_807DFD8;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807DFD8: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807DFE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6638(void)
{
    REGS();
    switch (pc) {
    case 0x807DFF0u: goto L_807DFF0;
    default: goto bad;
    }
L_807DFF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r1 = rd8(r1 + 20);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_807E004;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807E004: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E012u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6639(void)
{
    REGS();
    switch (pc) {
    case 0x807E01Cu: goto L_807E01C;
    case 0x807E024u: goto L_807E024;
    default: goto bad;
    }
L_807E01C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8016024u;
cyc -= 2; { u32 t = r14 + 2488; r14 = 0x807E025u; pc = t & ~1u; goto out; }
L_807E024: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w32(r2 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E02Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6640(void)
{
    REGS();
    switch (pc) {
    case 0x807E034u: goto L_807E034;
    case 0x807E03Cu: goto L_807E03C;
    default: goto bad;
    }
L_807E034: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x801603Cu;
cyc -= 2; { u32 t = r14 + 2464; r14 = 0x807E03Du; pc = t & ~1u; goto out; }
L_807E03C: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r1 &= ~r0; NZ(r1);
cyc -= 2; w32(r2 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E046u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6641(void)
{
    REGS();
    switch (pc) {
    case 0x807E04Cu: goto L_807E04C;
    case 0x807E056u: goto L_807E056;
    case 0x807E058u: goto L_807E058;
    case 0x807E064u: goto L_807E064;
    default: goto bad;
    }
L_807E04C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807C056u;
cyc -= 2; { u32 t = r14 + 1666; r14 = 0x807E057u; pc = t & ~1u; goto out; }
L_807E056: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E058: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; r14 = 0x807C064u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x807E065u; pc = t & ~1u; goto out; }
L_807E064: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E066u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6642(void)
{
    REGS();
    switch (pc) {
    case 0x807E068u: goto L_807E068;
    case 0x807E072u: goto L_807E072;
    case 0x807E074u: goto L_807E074;
    case 0x807E07Eu: goto L_807E07E;
    case 0x807E080u: goto L_807E080;
    case 0x807E08Au: goto L_807E08A;
    case 0x807E08Cu: goto L_807E08C;
    case 0x807E096u: goto L_807E096;
    default: goto bad;
    }
L_807E068: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807C072u;
cyc -= 2; { u32 t = r14 + 1766; r14 = 0x807E073u; pc = t & ~1u; goto out; }
L_807E072: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E074: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807C07Eu;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x807E07Fu; pc = t & ~1u; goto out; }
L_807E07E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E080: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807C08Au;
cyc -= 2; { u32 t = r14 + 1818; r14 = 0x807E08Bu; pc = t & ~1u; goto out; }
L_807E08A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E08C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807C096u;
cyc -= 2; { u32 t = r14 + 1694; r14 = 0x807E097u; pc = t & ~1u; goto out; }
L_807E096: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E098u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6643(void)
{
    REGS();
    switch (pc) {
    case 0x807E098u: goto L_807E098;
    case 0x807E0A2u: goto L_807E0A2;
    case 0x807E0A4u: goto L_807E0A4;
    case 0x807E0AEu: goto L_807E0AE;
    default: goto bad;
    }
L_807E098: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807C0A2u;
cyc -= 2; { u32 t = r14 + 1806; r14 = 0x807E0A3u; pc = t & ~1u; goto out; }
L_807E0A2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E0A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x80160AEu;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x807E0AFu; pc = t & ~1u; goto out; }
L_807E0AE: cyc -= 2; w16(r4 + 16, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E0B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6644(void)
{
    REGS();
    switch (pc) {
    case 0x807E0B4u: goto L_807E0B4;
    case 0x807E0BCu: goto L_807E0BC;
    default: goto bad;
    }
L_807E0B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80160BCu;
cyc -= 2; { u32 t = r14 + 2336; r14 = 0x807E0BDu; pc = t & ~1u; goto out; }
L_807E0BC: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_807E0CA;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 6, r0);
L_807E0CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E0CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6645(void)
{
    REGS();
    switch (pc) {
    case 0x807E0D0u: goto L_807E0D0;
    case 0x807E0D8u: goto L_807E0D8;
    case 0x807E0E4u: goto L_807E0E4;
    default: goto bad;
    }
L_807E0D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80160D8u;
cyc -= 2; { u32 t = r14 + 2308; r14 = 0x807E0D9u; pc = t & ~1u; goto out; }
L_807E0D8: cyc -= 2; r3 = 0x2033280u;
cyc -= 2; r2 = ldr32(r3 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x807E0F0u; goto out; }
L_807E0E4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 6, r0);
cyc -= 2; { pc = 0x807E0FCu; goto out; }
    pc = 0x807E0EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6646(void)
{
    REGS();
    switch (pc) {
    case 0x807E0F0u: goto L_807E0F0;
    case 0x807E0FCu: goto L_807E0FC;
    default: goto bad;
    }
L_807E0F0: cyc -= 2; r2 &= ~r1; NZ(r2);
cyc -= 2; w32(r3 + 0, r2);
cyc -= 2; r1 = rd8(r3 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r3 + 7, r0);
L_807E0FC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E0FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6647(void)
{
    REGS();
    switch (pc) {
    case 0x807E100u: goto L_807E100;
    case 0x807E10Au: goto L_807E10A;
    default: goto bad;
    }
L_807E100: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz) { pc = 0x807E11Cu; goto out; }
L_807E10A: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = 0x807E120u; goto out; }
    pc = 0x807E112u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6648(void)
{
    REGS();
    switch (pc) {
    case 0x807E11Cu: goto L_807E11C;
    case 0x807E120u: goto L_807E120;
    default: goto bad;
    }
L_807E11C: cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w16(r1 + 16, r0);
L_807E120: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6649(void)
{
    REGS();
    switch (pc) {
    case 0x807E124u: goto L_807E124;
    case 0x807E12Eu: goto L_807E12E;
    default: goto bad;
    }
L_807E124: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fz) { pc = 0x807E144u; goto out; }
L_807E12E: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x807E14Au; goto out; }
    pc = 0x807E13Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6650(void)
{
    REGS();
    switch (pc) {
    case 0x807E144u: goto L_807E144;
    case 0x807E14Au: goto L_807E14A;
    default: goto bad;
    }
L_807E144: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E14A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E14Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6651(void)
{
    REGS();
    switch (pc) {
    case 0x807E150u: goto L_807E150;
    case 0x807E15Eu: goto L_807E15E;
    default: goto bad;
    }
L_807E150: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = rd8(r0 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807E170u; goto out; }
L_807E15E: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = 0x807E17Au; goto out; }
    pc = 0x807E166u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6652(void)
{
    REGS();
    switch (pc) {
    case 0x807E170u: goto L_807E170;
    case 0x807E17Au: goto L_807E17A;
    default: goto bad;
    }
L_807E170: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
L_807E17A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E17Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6653(void)
{
    REGS();
    switch (pc) {
    case 0x807E180u: goto L_807E180;
    default: goto bad;
    }
L_807E180: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807E190;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E190: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E192u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6654(void)
{
    REGS();
    switch (pc) {
    case 0x807E19Cu: goto L_807E19C;
    default: goto bad;
    }
L_807E19C: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w8(r2 + 8, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E1A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6655(void)
{
    REGS();
    switch (pc) {
    case 0x807E1ACu: goto L_807E1AC;
    case 0x807E1B4u: goto L_807E1B4;
    default: goto bad;
    }
L_807E1AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80161B4u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x807E1B5u; pc = t & ~1u; goto out; }
L_807E1B4: cyc -= 2; r1 = 0x3000FD0u;
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E1BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6656(void)
{
    REGS();
    switch (pc) {
    case 0x807E1C0u: goto L_807E1C0;
    case 0x807E1CAu: goto L_807E1CA;
    default: goto bad;
    }
L_807E1C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; r14 = 0x804F1CAu;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x807E1CBu; pc = t & ~1u; goto out; }
L_807E1CA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E1CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6657(void)
{
    REGS();
    switch (pc) {
    case 0x807E1D0u: goto L_807E1D0;
    default: goto bad;
    }
L_807E1D0: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E1D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6658(void)
{
    REGS();
    switch (pc) {
    case 0x807E1D4u: goto L_807E1D4;
    case 0x807E1E0u: goto L_807E1E0;
    default: goto bad;
    }
L_807E1D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x804F1E0u;
cyc -= 2; { u32 t = r14 + 2736; r14 = 0x807E1E1u; pc = t & ~1u; goto out; }
L_807E1E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E1E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6659(void)
{
    REGS();
    switch (pc) {
    case 0x807E1E8u: goto L_807E1E8;
    case 0x807E1F4u: goto L_807E1F4;
    default: goto bad;
    }
L_807E1E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x804F1F4u;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x807E1F5u; pc = t & ~1u; goto out; }
L_807E1F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E1F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6660(void)
{
    REGS();
    switch (pc) {
    case 0x807E1FCu: goto L_807E1FC;
    case 0x807E208u: goto L_807E208;
    default: goto bad;
    }
L_807E1FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x804F208u;
cyc -= 2; { u32 t = r14 + 2696; r14 = 0x807E209u; pc = t & ~1u; goto out; }
L_807E208: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E20Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6661(void)
{
    REGS();
    switch (pc) {
    case 0x807E210u: goto L_807E210;
    case 0x807E21Cu: goto L_807E21C;
    default: goto bad;
    }
L_807E210: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r1 = rd8(r0 + 8);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x804F21Cu;
cyc -= 2; { u32 t = r14 + 2676; r14 = 0x807E21Du; pc = t & ~1u; goto out; }
L_807E21C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E21Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6662(void)
{
    REGS();
    switch (pc) {
    case 0x807E224u: goto L_807E224;
    case 0x807E22Cu: goto L_807E22C;
    default: goto bad;
    }
L_807E224: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r14 = 0x807E22Cu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x807E22Du; pc = t & ~1u; goto out; }
L_807E22C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E22Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6663(void)
{
    REGS();
    switch (pc) {
    case 0x807E230u: goto L_807E230;
    case 0x807E238u: goto L_807E238;
    default: goto bad;
    }
L_807E230: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x807E238u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x807E239u; pc = t & ~1u; goto out; }
L_807E238: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E23Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6664(void)
{
    REGS();
    switch (pc) {
    case 0x807E23Cu: goto L_807E23C;
    case 0x807E248u: goto L_807E248;
    default: goto bad;
    }
L_807E23C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r3 = ldr32(r2 + 48);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x807E264u; goto out; }
L_807E248: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r4 = 0xAu; NZ(r4);
cyc -= 2; r0 = ldrsh(r2 + r4);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; r0 = ldrsh(r2 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { pc = 0x807E268u; goto out; }
    pc = 0x807E25Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6665(void)
{
    REGS();
    switch (pc) {
    case 0x807E264u: goto L_807E264;
    case 0x807E268u: goto L_807E268;
    case 0x807E274u: goto L_807E274;
    default: goto bad;
    }
L_807E264: cyc -= 2; r4 = 0x78u; NZ(r4);
cyc -= 2; r1 = 0x50u; NZ(r1);
L_807E268: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r3 = rd8(r0 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x804F274u;
cyc -= 2; { u32 t = r14 + 2776; r14 = 0x807E275u; pc = t & ~1u; goto out; }
L_807E274: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E276u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6666(void)
{
    REGS();
    switch (pc) {
    case 0x807E27Cu: goto L_807E27C;
    case 0x807E286u: goto L_807E286;
    case 0x807E288u: goto L_807E288;
    case 0x807E296u: goto L_807E296;
    default: goto bad;
    }
L_807E27C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x804F286u;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x807E287u; pc = t & ~1u; goto out; }
L_807E286: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E288: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x8078296u;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x807E297u; pc = t & ~1u; goto out; }
L_807E296: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E298u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6667(void)
{
    REGS();
    switch (pc) {
    case 0x807E29Cu: goto L_807E29C;
    default: goto bad;
    }
L_807E29C: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E2A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6668(void)
{
    REGS();
    switch (pc) {
    case 0x807E2ACu: goto L_807E2AC;
    default: goto bad;
    }
L_807E2AC: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E2B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6669(void)
{
    REGS();
    switch (pc) {
    case 0x807E2BCu: goto L_807E2BC;
    case 0x807E2C4u: goto L_807E2C4;
    default: goto bad;
    }
L_807E2BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80162C4u;
cyc -= 2; { u32 t = r14 + 1816; r14 = 0x807E2C5u; pc = t & ~1u; goto out; }
L_807E2C4: cyc -= 2; r3 = 0x3003F80u;
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r2 = v >> 8; NZ(r2); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Au);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E2E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6670(void)
{
    REGS();
    switch (pc) {
    case 0x807E2E8u: goto L_807E2E8;
    case 0x807E2F0u: goto L_807E2F0;
    case 0x807E2F4u: goto L_807E2F4;
    default: goto bad;
    }
L_807E2E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80162F0u;
cyc -= 2; { u32 t = r14 + 1772; r14 = 0x807E2F1u; pc = t & ~1u; goto out; }
L_807E2F0: cyc -= 2; r14 = 0x807D2F4u;
cyc -= 2; { u32 t = r14 + 604; r14 = 0x807E2F5u; pc = t & ~1u; goto out; }
L_807E2F4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E2F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6671(void)
{
    REGS();
    switch (pc) {
    case 0x807E2F8u: goto L_807E2F8;
    default: goto bad;
    }
L_807E2F8: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E302u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6672(void)
{
    REGS();
    switch (pc) {
    case 0x807E308u: goto L_807E308;
    default: goto bad;
    }
L_807E308: cyc -= 2; r0 = 0x80169C8u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x3FFu;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E31Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6673(void)
{
    REGS();
    switch (pc) {
    case 0x807E32Cu: goto L_807E32C;
    case 0x807E338u: goto L_807E338;
    case 0x807E342u: goto L_807E342;
    default: goto bad;
    }
L_807E32C: cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; w8(r0 + 13, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E338: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r14 = 0x8016342u;
cyc -= 2; { u32 t = r14 + 1690; r14 = 0x807E343u; pc = t & ~1u; goto out; }
L_807E342: cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6674(void)
{
    REGS();
    switch (pc) {
    case 0x807E348u: goto L_807E348;
    case 0x807E354u: goto L_807E354;
    case 0x807E366u: goto L_807E366;
    case 0x807E368u: goto L_807E368;
    case 0x807E376u: goto L_807E376;
    default: goto bad;
    }
L_807E348: cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; w32(r1 + 4, r2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E354: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = ldr32(r1 + 0);
cyc -= 2; r2 = ldr16(r3 + 2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; r1 = ldr16(r3 + 2);
cyc -= 2; r14 = 0x8003366u;
cyc -= 2; { u32 t = r14 + 4062; r14 = 0x807E367u; pc = t & ~1u; goto out; }
L_807E366: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E368: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x39u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x807E38Cu; goto out; }
L_807E376: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x807E390u; goto out; }
    pc = 0x807E386u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6675(void)
{
    REGS();
    switch (pc) {
    case 0x807E38Cu: goto L_807E38C;
    case 0x807E390u: goto L_807E390;
    default: goto bad;
    }
L_807E38C: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r1);
L_807E390: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E392u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6676(void)
{
    REGS();
    switch (pc) {
    case 0x807E398u: goto L_807E398;
    case 0x807E3D0u: goto L_807E3D0;
    default: goto bad;
    }
L_807E398: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = rd8(r2 + 24);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_807E3B4;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (fz) goto L_807E3D2;
cyc -= 2; r0 = rd8(r2 + 25);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 25, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807E3EC;
cyc -= 2; goto L_807E3E6;
L_807E3B4: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r3 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807E3E6;
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x80553D0u;
cyc -= 2; { u32 t = r14 + 2856; r14 = 0x807E3D1u; pc = t & ~1u; goto out; }
L_807E3D0: cyc -= 2; goto L_807E3E6;
L_807E3D2: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E3E6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 25, r0);
L_807E3E6: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E3EC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E3EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6677(void)
{
    REGS();
    switch (pc) {
    case 0x807E3F8u: goto L_807E3F8;
    case 0x807E3FEu: goto L_807E3FE;
    case 0x807E400u: goto L_807E400;
    case 0x807E406u: goto L_807E406;
    case 0x807E408u: goto L_807E408;
    case 0x807E412u: goto L_807E412;
    case 0x807E414u: goto L_807E414;
    case 0x807E41Cu: goto L_807E41C;
    case 0x807E426u: goto L_807E426;
    case 0x807E42Au: goto L_807E42A;
    default: goto bad;
    }
L_807E3F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x80773FEu;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x807E3FFu; pc = t & ~1u; goto out; }
L_807E3FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E400: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8077406u;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x807E407u; pc = t & ~1u; goto out; }
L_807E406: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E408: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; r14 = 0x8077412u;
cyc -= 2; { u32 t = r14 + 3486; r14 = 0x807E413u; pc = t & ~1u; goto out; }
L_807E412: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E414: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x801D41Cu;
cyc -= 2; { u32 t = r14 + 3112; r14 = 0x807E41Du; pc = t & ~1u; goto out; }
L_807E41C: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x2022740u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x807E448u; goto out; }
L_807E426: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x807E464u; goto out; }
L_807E42A: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; w32(r4 + 20, r2);
cyc -= 2; { pc = 0x807E44Cu; goto out; }
    pc = 0x807E43Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6678(void)
{
    REGS();
    switch (pc) {
    case 0x807E448u: goto L_807E448;
    case 0x807E44Cu: goto L_807E44C;
    case 0x807E450u: goto L_807E450;
    case 0x807E454u: goto L_807E454;
    default: goto bad;
    }
L_807E448: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 20, r0);
L_807E44C: cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x807E464u; goto out; }
L_807E450: cyc -= 2; r14 = 0x8078454u;
cyc -= 2; { u32 t = r14 + 1908; r14 = 0x807E455u; pc = t & ~1u; goto out; }
L_807E454: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x807E46Au; goto out; }
    pc = 0x807E45Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6679(void)
{
    REGS();
    switch (pc) {
    case 0x807E464u: goto L_807E464;
    case 0x807E46Au: goto L_807E46A;
    default: goto bad;
    }
L_807E464: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E46A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E46Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6680(void)
{
    REGS();
    switch (pc) {
    case 0x807E470u: goto L_807E470;
    case 0x807E480u: goto L_807E480;
    case 0x807E48Cu: goto L_807E48C;
    default: goto bad;
    }
L_807E470: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r4 + r0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x807E4A0u; goto out; }
L_807E480: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x801D48Cu;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x807E48Du; pc = t & ~1u; goto out; }
L_807E48C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x807E4A6u; goto out; }
    pc = 0x807E49Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6681(void)
{
    REGS();
    switch (pc) {
    case 0x807E4A0u: goto L_807E4A0;
    case 0x807E4A6u: goto L_807E4A6;
    default: goto bad;
    }
L_807E4A0: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E4A6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E4A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6682(void)
{
    REGS();
    switch (pc) {
    case 0x807E4ACu: goto L_807E4AC;
    case 0x807E4B6u: goto L_807E4B6;
    case 0x807E4B8u: goto L_807E4B8;
    default: goto bad;
    }
L_807E4AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; r14 = 0x80774B6u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x807E4B7u; pc = t & ~1u; goto out; }
L_807E4B6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E4B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807E4CC;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E4CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E4CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6683(void)
{
    REGS();
    switch (pc) {
    case 0x807E4D8u: goto L_807E4D8;
    case 0x807E4E2u: goto L_807E4E2;
    case 0x807E4E4u: goto L_807E4E4;
    case 0x807E4F2u: goto L_807E4F2;
    case 0x807E4F4u: goto L_807E4F4;
    case 0x807E500u: goto L_807E500;
    default: goto bad;
    }
L_807E4D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x80554E2u;
cyc -= 2; { u32 t = r14 + 2582; r14 = 0x807E4E3u; pc = t & ~1u; goto out; }
L_807E4E2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E4E4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80554F2u;
cyc -= 2; { u32 t = r14 + 2598; r14 = 0x807E4F3u; pc = t & ~1u; goto out; }
L_807E4F2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E4F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x8055500u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x807E501u; pc = t & ~1u; goto out; }
L_807E500: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 4);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E50Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6684(void)
{
    REGS();
    switch (pc) {
    case 0x807E514u: goto L_807E514;
    case 0x807E520u: goto L_807E520;
    case 0x807E52Cu: goto L_807E52C;
    default: goto bad;
    }
L_807E514: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc || fz) { pc = 0x807E534u; goto out; }
L_807E520: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r14 = 0x805552Cu;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x807E52Du; pc = t & ~1u; goto out; }
L_807E52C: cyc -= 2; { pc = 0x807E53Au; goto out; }
    pc = 0x807E52Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6685(void)
{
    REGS();
    switch (pc) {
    case 0x807E534u: goto L_807E534;
    case 0x807E53Au: goto L_807E53A;
    case 0x807E53Cu: goto L_807E53C;
    case 0x807E548u: goto L_807E548;
    default: goto bad;
    }
L_807E534: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805553Au;
cyc -= 2; { u32 t = r14 + 2494; r14 = 0x807E53Bu; pc = t & ~1u; goto out; }
L_807E53A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E53C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8055548u;
cyc -= 2; { u32 t = r14 + 2512; r14 = 0x807E549u; pc = t & ~1u; goto out; }
L_807E548: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E54Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6686(void)
{
    REGS();
    switch (pc) {
    case 0x807E54Cu: goto L_807E54C;
    case 0x807E558u: goto L_807E558;
    default: goto bad;
    }
L_807E54C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8077558u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x807E559u; pc = t & ~1u; goto out; }
L_807E558: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E55Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6687(void)
{
    REGS();
    switch (pc) {
    case 0x807E55Cu: goto L_807E55C;
    default: goto bad;
    }
L_807E55C: cyc -= 2; r0 = 0x2000040u;
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E564u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6688(void)
{
    REGS();
    switch (pc) {
    case 0x807E568u: goto L_807E568;
    case 0x807E570u: goto L_807E570;
    case 0x807E58Au: goto L_807E58A;
    case 0x807E58Eu: goto L_807E58E;
    default: goto bad;
    }
L_807E568: cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E570: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r2 + 2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = ldr16(r2 + 4);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800458Au;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x807E58Bu; pc = t & ~1u; goto out; }
L_807E58A: cyc -= 2; r14 = 0x806E58Eu;
cyc -= 2; { u32 t = r14 + 2658; r14 = 0x807E58Fu; pc = t & ~1u; goto out; }
L_807E58E: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6689(void)
{
    REGS();
    switch (pc) {
    case 0x807E598u: goto L_807E598;
    case 0x807E5A2u: goto L_807E5A2;
    case 0x807E5A6u: goto L_807E5A6;
    default: goto bad;
    }
L_807E598: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r14 = 0x80045A2u;
cyc -= 2; { u32 t = r14 + 186; r14 = 0x807E5A3u; pc = t & ~1u; goto out; }
L_807E5A2: cyc -= 2; r14 = 0x806E5A6u;
cyc -= 2; { u32 t = r14 + 2634; r14 = 0x807E5A7u; pc = t & ~1u; goto out; }
L_807E5A6: cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E5AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6690(void)
{
    REGS();
    switch (pc) {
    case 0x807E5B0u: goto L_807E5B0;
    case 0x807E5BCu: goto L_807E5BC;
    case 0x807E5C0u: goto L_807E5C0;
    default: goto bad;
    }
L_807E5B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80045BCu;
cyc -= 2; { u32 t = r14 + 160; r14 = 0x807E5BDu; pc = t & ~1u; goto out; }
L_807E5BC: cyc -= 2; r14 = 0x806E5C0u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x807E5C1u; pc = t & ~1u; goto out; }
L_807E5C0: cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E5C8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6691(void)
{
    REGS();
    switch (pc) {
    case 0x807E5CCu: goto L_807E5CC;
    case 0x807E5D4u: goto L_807E5D4;
    default: goto bad;
    }
L_807E5CC: cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E5D4: cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; w8(r0 + 21, r1);
cyc -= 2; r1 = rd8(r0 + 21);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = v >> 2; NZ(r1); }
cyc -= 2; w8(r0 + 20, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E5E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6692(void)
{
    REGS();
    switch (pc) {
    case 0x807E5E4u: goto L_807E5E4;
    case 0x807E5ECu: goto L_807E5EC;
    case 0x807E5F6u: goto L_807E5F6;
    default: goto bad;
    }
L_807E5E4: cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r1 + 2);
cyc -= 2; w16(r0 + 36, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E5EC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80165F6u;
cyc -= 2; { u32 t = r14 + 998; r14 = 0x807E5F7u; pc = t & ~1u; goto out; }
L_807E5F6: cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E5FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6693(void)
{
    REGS();
    switch (pc) {
    case 0x807E5FCu: goto L_807E5FC;
    case 0x807E604u: goto L_807E604;
    default: goto bad;
    }
L_807E5FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r2 + 2);
L_807E604: cyc -= 2; r4 = ldr16(r3 + 6);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E614u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6694(void)
{
    REGS();
    switch (pc) {
    case 0x807E618u: goto L_807E618;
    case 0x807E62Cu: goto L_807E62C;
    case 0x807E636u: goto L_807E636;
    default: goto bad;
    }
L_807E618: cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r2 + 2);
cyc -= 2; r3 = ldr16(r0 + 46);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; r2 = ldr16(r0 + 50);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E62C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r14 = 0x806E636u;
cyc -= 2; { u32 t = r14 + 3630; r14 = 0x807E637u; pc = t & ~1u; goto out; }
L_807E636: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E638u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6695(void)
{
    REGS();
    switch (pc) {
    case 0x807E63Cu: goto L_807E63C;
    default: goto bad;
    }
L_807E63C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807E63Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6696(void)
{
    REGS();
    switch (pc) {
    case 0x807E640u: goto L_807E640;
    case 0x807E666u: goto L_807E666;
    case 0x807E668u: goto L_807E668;
    case 0x807E670u: goto L_807E670;
    default: goto bad;
    }
L_807E640: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E65E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 8, r0);
L_807E65E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807E666u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x807E667u; pc = t & ~1u; goto out; }
L_807E666: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x806E670u;
cyc -= 2; { u32 t = r14 + 2668; r14 = 0x807E671u; pc = t & ~1u; goto out; }
L_807E670: cyc -= 2; r0 = ldr16(r4 + 18);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807E682;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E682: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E684u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6697(void)
{
    REGS();
    switch (pc) {
    case 0x807E688u: goto L_807E688;
    case 0x807E6B4u: goto L_807E6B4;
    default: goto bad;
    }
L_807E688: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E6AC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; w8(r3 + 20, r1);
cyc -= 2; w8(r3 + 21, r1);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 8, r0);
L_807E6AC: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807D6B4u;
cyc -= 2; { u32 t = r14 + 4020; r14 = 0x807E6B5u; pc = t & ~1u; goto out; }
L_807E6B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E6B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6698(void)
{
    REGS();
    switch (pc) {
    case 0x807E6B8u: goto L_807E6B8;
    case 0x807E6C2u: goto L_807E6C2;
    case 0x807E6DAu: goto L_807E6DA;
    case 0x807E6E4u: goto L_807E6E4;
    default: goto bad;
    }
L_807E6B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
L_807E6C2: cyc -= 2; if (!fz) goto L_807E6DC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r3 + 20, r1);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r0 |= r1; NZ(r0);
L_807E6DA: cyc -= 2; w32(r2 + 8, r0);
L_807E6DC: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807D6E4u;
cyc -= 2; { u32 t = r14 + 3972; r14 = 0x807E6E5u; pc = t & ~1u; goto out; }
L_807E6E4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E6E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6699(void)
{
    REGS();
    switch (pc) {
    case 0x807E6E8u: goto L_807E6E8;
    case 0x807E716u: goto L_807E716;
    default: goto bad;
    }
L_807E6E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E70E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 8, r0);
L_807E70E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807D716u;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x807E717u; pc = t & ~1u; goto out; }
L_807E716: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E718u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6700(void)
{
    REGS();
    switch (pc) {
    case 0x807E718u: goto L_807E718;
    case 0x807E746u: goto L_807E746;
    default: goto bad;
    }
L_807E718: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E73E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; w16(r2 + 18, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r3 + 20, r0);
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r3 + 21, r0);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 8, r0);
L_807E73E: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x807D746u;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x807E747u; pc = t & ~1u; goto out; }
L_807E746: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E748u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6701(void)
{
    REGS();
    switch (pc) {
    case 0x807E748u: goto L_807E748;
    case 0x807E754u: goto L_807E754;
    case 0x807E774u: goto L_807E774;
    case 0x807E78Au: goto L_807E78A;
    case 0x807E79Eu: goto L_807E79E;
    case 0x807E7A2u: goto L_807E7A2;
    default: goto bad;
    }
L_807E748: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = rd8(r6 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807E7B4u; goto out; }
L_807E754: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 24, r0);
cyc -= 2; r4 = ldr32(r6 + 0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w16(r6 + 18, r0);
cyc -= 2; r2 = ldr16(r4 + 2);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r7 + r1);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r5 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = ldr16(r6 + 18);
cyc -= 2; r14 = 0x8000774u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x807E775u; pc = t & ~1u; goto out; }
L_807E774: cyc -= 2; w32(r6 + 28, r0);
cyc -= 2; r2 = ldr16(r4 + 4);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r7 + r3);
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; r1 = ldr16(r6 + 18);
cyc -= 2; r14 = 0x800078Au;
cyc -= 2; { u32 t = r14 + 1950; r14 = 0x807E78Bu; pc = t & ~1u; goto out; }
L_807E78A: cyc -= 2; w32(r6 + 32, r0);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = ldr16(r4 + 4);
cyc -= 2; r0 = ldr16(r5 + 8);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x800379Eu;
cyc -= 2; { u32 t = r14 + 3758; r14 = 0x807E79Fu; pc = t & ~1u; goto out; }
L_807E79E: cyc -= 2; r14 = 0x806E7A2u;
cyc -= 2; { u32 t = r14 + 2126; r14 = 0x807E7A3u; pc = t & ~1u; goto out; }
L_807E7A2: cyc -= 2; w8(r7 + 20, r0);
cyc -= 2; r0 = ldr32(r6 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r6 + 8, r0);
cyc -= 2; { pc = 0x807E7ECu; goto out; }
    pc = 0x807E7AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6702(void)
{
    REGS();
    switch (pc) {
    case 0x807E7B4u: goto L_807E7B4;
    case 0x807E7C0u: goto L_807E7C0;
    default: goto bad;
    }
L_807E7B4: cyc -= 2; r0 = ldr16(r6 + 18);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r6 + 18, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807E7DCu; goto out; }
L_807E7C0: cyc -= 2; r2 = ldr32(r6 + 0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r3 = ldr16(r2 + 2);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r7 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r2 = ldr16(r2 + 4);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r7 + 50, r0);
cyc -= 2; { pc = 0x807E7F2u; goto out; }
    pc = 0x807E7D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6703(void)
{
    REGS();
    switch (pc) {
    case 0x807E7DCu: goto L_807E7DC;
    case 0x807E7ECu: goto L_807E7EC;
    case 0x807E7F2u: goto L_807E7F2;
    default: goto bad;
    }
L_807E7DC: cyc -= 2; r0 = ldr32(r7 + 44);
cyc -= 2; r1 = ldr32(r6 + 28);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r7 + 44, r0);
cyc -= 2; r0 = ldr32(r7 + 48);
cyc -= 2; r1 = ldr32(r6 + 32);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r7 + 48, r0);
L_807E7EC: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E7F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E7F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6704(void)
{
    REGS();
    switch (pc) {
    case 0x807E7F8u: goto L_807E7F8;
    case 0x807E80Eu: goto L_807E80E;
    case 0x807E816u: goto L_807E816;
    default: goto bad;
    }
L_807E7F8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E80E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807E80Eu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x807E80Fu; pc = t & ~1u; goto out; }
L_807E80E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807E816u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x807E817u; pc = t & ~1u; goto out; }
L_807E816: cyc -= 2; r1 = ldr32(r4 + 20);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_807E820;
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r1);
L_807E820: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E822u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6705(void)
{
    REGS();
    switch (pc) {
    case 0x807E828u: goto L_807E828;
    case 0x807E83Eu: goto L_807E83E;
    default: goto bad;
    }
L_807E828: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = ldr32(r1 + 0);
cyc -= 2; r2 = ldr16(r5 + 2);
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r4 + 6);
cyc -= 2; ADDS(r2, r2, r3);
cyc -= 2; r3 = ldr16(r5 + 4);
cyc -= 2; r4 = ldr16(r4 + 8);
cyc -= 2; ADDS(r3, r3, r4);
cyc -= 2; r14 = 0x807D83Eu;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x807E83Fu; pc = t & ~1u; goto out; }
L_807E83E: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E84Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6706(void)
{
    REGS();
    switch (pc) {
    case 0x807E854u: goto L_807E854;
    case 0x807E882u: goto L_807E882;
    case 0x807E8A4u: goto L_807E8A4;
    default: goto bad;
    }
L_807E854: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 25);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E884;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r5 + 25, r0);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x22u; NZ(r3);
cyc -= 2; r1 = ldrsh(r5 + r3);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r2 = ldrsh(r6 + r3);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r14 = 0x8003882u;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x807E883u; pc = t & ~1u; goto out; }
L_807E882: cyc -= 2; w8(r6 + 21, r0);
L_807E884: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r4 = ldrsh(r6 + r0);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r6 + r2);
cyc -= 2; r3 = 0x22u; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r7, r1, r0);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r2 = rd8(r6 + 21);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r14 = 0x806E8A4u;
cyc -= 2; { u32 t = r14 + 1992; r14 = 0x807E8A5u; pc = t & ~1u; goto out; }
L_807E8A4: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r6 + r1);
cyc -= 2; r2 = 0x1Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r4 *= r0; NZ(r4); cyc -= 3;
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r6 + r3);
cyc -= 2; r2 = 0x22u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r7 *= r0; NZ(r7); cyc -= 3;
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_807E8D0;
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_807E8D0;
cyc -= 2; r0 = ldr16(r5 + 30);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r0 = ldr16(r5 + 34);
cyc -= 2; w16(r6 + 50, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_807E8D2;
L_807E8D0: cyc -= 2; r0 = 0x0u; NZ(r0);
L_807E8D2: cyc -= 2; w32(r5 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E8D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6707(void)
{
    REGS();
    switch (pc) {
    case 0x807E8D8u: goto L_807E8D8;
    case 0x807E8FAu: goto L_807E8FA;
    case 0x807E902u: goto L_807E902;
    default: goto bad;
    }
L_807E8D8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E8FA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r2 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r3 = ldrsh(r0 + r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807D8FAu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x807E8FBu; pc = t & ~1u; goto out; }
L_807E8FA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807D902u;
cyc -= 2; { u32 t = r14 + 3922; r14 = 0x807E903u; pc = t & ~1u; goto out; }
L_807E902: cyc -= 2; r1 = ldr32(r4 + 20);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_807E90C;
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r1);
L_807E90C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E90Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6708(void)
{
    REGS();
    switch (pc) {
    case 0x807E918u: goto L_807E918;
    case 0x807E946u: goto L_807E946;
    case 0x807E94Eu: goto L_807E94E;
    default: goto bad;
    }
L_807E918: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E946;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r5 + r0);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; r6 = 0x32u; NZ(r6);
cyc -= 2; r3 = ldrsh(r5 + r6);
cyc -= 2; r6 = 0x4u; NZ(r6);
cyc -= 2; r0 = ldrsh(r1 + r6);
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807C946u;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x807E947u; pc = t & ~1u; goto out; }
L_807E946: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x807D94Eu;
cyc -= 2; { u32 t = r14 + 3846; r14 = 0x807E94Fu; pc = t & ~1u; goto out; }
L_807E94E: cyc -= 2; r1 = ldr32(r4 + 20);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_807E958;
cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r1);
L_807E958: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E95Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6709(void)
{
    REGS();
    switch (pc) {
    case 0x807E960u: goto L_807E960;
    case 0x807E988u: goto L_807E988;
    case 0x807E992u: goto L_807E992;
    default: goto bad;
    }
L_807E960: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r0 = rd8(r2 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807E98A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 24, r0);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r4 = 0x2u; NZ(r4);
cyc -= 2; r0 = ldrsh(r1 + r4);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r3 + 32, r0);
cyc -= 2; r0 = ldr16(r1 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w16(r2 + 28, r0);
cyc -= 2; r1 = ldr16(r2 + 28);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003988u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x807E989u; pc = t & ~1u; goto out; }
L_807E988: cyc -= 2; goto L_807E996;
L_807E98A: cyc -= 2; r1 = ldr16(r2 + 28);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8003992u;
cyc -= 2; { u32 t = r14 + 1738; r14 = 0x807E993u; pc = t & ~1u; goto out; }
L_807E992: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807E99C;
L_807E996: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807E99C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807E99Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6710(void)
{
    REGS();
    switch (pc) {
    case 0x807E9A4u: goto L_807E9A4;
    case 0x807E9B4u: goto L_807E9B4;
    case 0x807E9C4u: goto L_807E9C4;
    case 0x807E9C8u: goto L_807E9C8;
    case 0x807E9CEu: goto L_807E9CE;
    case 0x807E9D0u: goto L_807E9D0;
    case 0x807E9DAu: goto L_807E9DA;
    case 0x807E9E8u: goto L_807E9E8;
    default: goto bad;
    }
L_807E9A4: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r2 = lsl_r(r2, r0 & 255, &fc); NZ(r2);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E9B4: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r2 = lsl_r(r2, r0 & 255, &fc); NZ(r2);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w32(r1 + 8, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807E9C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
L_807E9C8: cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x80A29CEu;
cyc -= 2; { u32 t = r14 + 178; r14 = 0x807E9CFu; pc = t & ~1u; goto out; }
L_807E9CE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E9D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (!fc || fz) { pc = 0x807E9F0u; goto out; }
L_807E9DA: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x86u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80A29E8u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x807E9E9u; pc = t & ~1u; goto out; }
L_807E9E8: cyc -= 2; { pc = 0x807E9F6u; goto out; }
    pc = 0x807E9EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6711(void)
{
    REGS();
    switch (pc) {
    case 0x807E9F0u: goto L_807E9F0;
    case 0x807E9F6u: goto L_807E9F6;
    case 0x807E9F8u: goto L_807E9F8;
    case 0x807EA00u: goto L_807EA00;
    case 0x807EA04u: goto L_807EA04;
    default: goto bad;
    }
L_807E9F0: cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r14 = 0x80A29F6u;
cyc -= 2; { u32 t = r14 + 138; r14 = 0x807E9F7u; pc = t & ~1u; goto out; }
L_807E9F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807E9F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8015A00u;
cyc -= 2; { u32 t = r14 + 4060; r14 = 0x807EA01u; pc = t & ~1u; goto out; }
L_807EA00: cyc -= 2; r14 = 0x80A2A04u;
cyc -= 2; { u32 t = r14 + 124; r14 = 0x807EA05u; pc = t & ~1u; goto out; }
L_807EA04: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6712(void)
{
    REGS();
    switch (pc) {
    case 0x807EA08u: goto L_807EA08;
    case 0x807EA10u: goto L_807EA10;
    default: goto bad;
    }
L_807EA08: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A2A10u;
cyc -= 2; { u32 t = r14 + 112; r14 = 0x807EA11u; pc = t & ~1u; goto out; }
L_807EA10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6713(void)
{
    REGS();
    switch (pc) {
    case 0x807EA18u: goto L_807EA18;
    case 0x807EA24u: goto L_807EA24;
    default: goto bad;
    }
L_807EA18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r14 = 0x8051A24u;
cyc -= 2; { u32 t = r14 + 2244; r14 = 0x807EA25u; pc = t & ~1u; goto out; }
L_807EA24: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6714(void)
{
    REGS();
    switch (pc) {
    case 0x807EA28u: goto L_807EA28;
    case 0x807EA32u: goto L_807EA32;
    case 0x807EA34u: goto L_807EA34;
    default: goto bad;
    }
L_807EA28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x8051A32u;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x807EA33u; pc = t & ~1u; goto out; }
L_807EA32: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EA34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2002A40u;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xABu);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; CMP(r1, 0xA0u);
cyc -= 2; if (fz || fn != fv) goto L_807EA48;
cyc -= 2; r1 = 0xA0u; NZ(r1);
L_807EA48: cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6715(void)
{
    REGS();
    switch (pc) {
    case 0x807EA58u: goto L_807EA58;
    case 0x807EA70u: goto L_807EA70;
    default: goto bad;
    }
L_807EA58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; CMP(r0, 0x3Fu);
cyc -= 2; if (!fz) goto L_807EA66;
cyc -= 2; r3 = ldr32(r1 + 4);
L_807EA66: cyc -= 2; r0 = ldr16(r2 + 2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6A70u;
cyc -= 2; { u32 t = r14 + 2464; r14 = 0x807EA71u; pc = t & ~1u; goto out; }
L_807EA70: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EA72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6716(void)
{
    REGS();
    switch (pc) {
    case 0x807EA74u: goto L_807EA74;
    case 0x807EA82u: goto L_807EA82;
    case 0x807EA84u: goto L_807EA84;
    case 0x807EA90u: goto L_807EA90;
    case 0x807EA9Cu: goto L_807EA9C;
    case 0x807EAA8u: goto L_807EAA8;
    default: goto bad;
    }
L_807EA74: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x5Cu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A6A82u;
cyc -= 2; { u32 t = r14 + 2446; r14 = 0x807EA83u; pc = t & ~1u; goto out; }
L_807EA82: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EA84: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r14 = 0x807BA90u;
cyc -= 2; { u32 t = r14 + 2584; r14 = 0x807EA91u; pc = t & ~1u; goto out; }
L_807EA90: cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; w32(r4 + 20, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EA9C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; r14 = 0x807BAA8u;
cyc -= 2; { u32 t = r14 + 2588; r14 = 0x807EAA9u; pc = t & ~1u; goto out; }
L_807EAA8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EAAAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6717(void)
{
    REGS();
    switch (pc) {
    case 0x807EAACu: goto L_807EAAC;
    case 0x807EABAu: goto L_807EABA;
    case 0x807EABCu: goto L_807EABC;
    default: goto bad;
    }
L_807EAAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80A6ABAu;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x807EABBu; pc = t & ~1u; goto out; }
L_807EABA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EABC: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EAC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6718(void)
{
    REGS();
    switch (pc) {
    case 0x807EAC8u: goto L_807EAC8;
    default: goto bad;
    }
L_807EAC8: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EAD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6719(void)
{
    REGS();
    switch (pc) {
    case 0x807EAD8u: goto L_807EAD8;
    default: goto bad;
    }
L_807EAD8: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EAE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6720(void)
{
    REGS();
    switch (pc) {
    case 0x807EAECu: goto L_807EAEC;
    case 0x807EAF8u: goto L_807EAF8;
    default: goto bad;
    }
L_807EAEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; r1 = ldr16(r1 + 4);
cyc -= 2; r14 = 0x807FAF8u;
cyc -= 2; { u32 t = r14 + 2124; r14 = 0x807EAF9u; pc = t & ~1u; goto out; }
L_807EAF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EAFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6721(void)
{
    REGS();
    switch (pc) {
    case 0x807EAFCu: goto L_807EAFC;
    default: goto bad;
    }
L_807EAFC: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; w32(r1 + 20, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EB0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6722(void)
{
    REGS();
    switch (pc) {
    case 0x807EB10u: goto L_807EB10;
    case 0x807EB18u: goto L_807EB18;
    case 0x807EB1Eu: goto L_807EB1E;
    default: goto bad;
    }
L_807EB10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x8000B18u;
cyc -= 2; { u32 t = r14 + 896; r14 = 0x807EB19u; pc = t & ~1u; goto out; }
L_807EB18: cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; r14 = 0x8000B1Eu;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x807EB1Fu; pc = t & ~1u; goto out; }
L_807EB1E: cyc -= 2; w32(r4 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EB22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6723(void)
{
    REGS();
    switch (pc) {
    case 0x807EB24u: goto L_807EB24;
    case 0x807EB2Eu: goto L_807EB2E;
    default: goto bad;
    }
L_807EB24: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8000B2Eu;
cyc -= 2; { u32 t = r14 + 874; r14 = 0x807EB2Fu; pc = t & ~1u; goto out; }
L_807EB2E: cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; r2 = 0x811DE98u;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 26, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EB46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6724(void)
{
    REGS();
    switch (pc) {
    case 0x807EB4Cu: goto L_807EB4C;
    case 0x807EB56u: goto L_807EB56;
    default: goto bad;
    }
L_807EB4C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x8000B56u;
cyc -= 2; { u32 t = r14 + 834; r14 = 0x807EB57u; pc = t & ~1u; goto out; }
L_807EB56: cyc -= 2; r2 = 0x811DEA0u;
cyc -= 2; r3 = 0x7u; NZ(r3);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; w8(r4 + 20, r1);
cyc -= 2; r1 = 0x811DEA8u;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 26, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EB72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6725(void)
{
    REGS();
    switch (pc) {
    case 0x807EB7Cu: goto L_807EB7C;
    case 0x807EB8Au: goto L_807EB8A;
    case 0x807EB8Cu: goto L_807EB8C;
    case 0x807EB9Cu: goto L_807EB9C;
    default: goto bad;
    }
L_807EB7C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x8015B8Au;
cyc -= 2; { u32 t = r14 + 3774; r14 = 0x807EB8Bu; pc = t & ~1u; goto out; }
L_807EB8A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EB8C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x8015B9Cu;
cyc -= 2; { u32 t = r14 + 3756; r14 = 0x807EB9Du; pc = t & ~1u; goto out; }
L_807EB9C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EB9Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6726(void)
{
    REGS();
    switch (pc) {
    case 0x807EBA4u: goto L_807EBA4;
    case 0x807EBB2u: goto L_807EBB2;
    case 0x807EBB4u: goto L_807EBB4;
    case 0x807EBC0u: goto L_807EBC0;
    default: goto bad;
    }
L_807EBA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r14 = 0x8015BB2u;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x807EBB3u; pc = t & ~1u; goto out; }
L_807EBB2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EBB4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x804FBC0u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x807EBC1u; pc = t & ~1u; goto out; }
L_807EBC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EBC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6727(void)
{
    REGS();
    switch (pc) {
    case 0x807EBC4u: goto L_807EBC4;
    case 0x807EBD4u: goto L_807EBD4;
    default: goto bad;
    }
L_807EBC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r2 = ldrsh(r3 + r4);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r3 = ldrsh(r3 + r4);
cyc -= 2; r14 = 0x807CBD4u;
cyc -= 2; { u32 t = r14 + 3372; r14 = 0x807EBD5u; pc = t & ~1u; goto out; }
L_807EBD4: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EBE0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6728(void)
{
    REGS();
    switch (pc) {
    case 0x807EBE8u: goto L_807EBE8;
    case 0x807EBF6u: goto L_807EBF6;
    default: goto bad;
    }
L_807EBE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807EC04u; goto out; }
L_807EBF6: cyc -= 2; r0 = 0x459u;
cyc -= 2; { pc = 0x807EC08u; goto out; }
    pc = 0x807EBFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6729(void)
{
    REGS();
    switch (pc) {
    case 0x807EC04u: goto L_807EC04;
    case 0x807EC08u: goto L_807EC08;
    case 0x807EC0Cu: goto L_807EC0C;
    case 0x807EC1Au: goto L_807EC1A;
    default: goto bad;
    }
L_807EC04: cyc -= 2; r0 = 0xDEu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807EC08: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EC0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807EC28u; goto out; }
L_807EC1A: cyc -= 2; r0 = 0x45Au;
cyc -= 2; { pc = 0x807EC2Au; goto out; }
    pc = 0x807EC1Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6730(void)
{
    REGS();
    switch (pc) {
    case 0x807EC28u: goto L_807EC28;
    case 0x807EC2Au: goto L_807EC2A;
    default: goto bad;
    }
L_807EC28: cyc -= 2; r0 = 0x2BDu;
L_807EC2A: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EC2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6731(void)
{
    REGS();
    switch (pc) {
    case 0x807EC34u: goto L_807EC34;
    case 0x807EC42u: goto L_807EC42;
    default: goto bad;
    }
L_807EC34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807EC50u; goto out; }
L_807EC42: cyc -= 2; r0 = 0x41Cu;
cyc -= 2; { pc = 0x807EC52u; goto out; }
    pc = 0x807EC46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6732(void)
{
    REGS();
    switch (pc) {
    case 0x807EC50u: goto L_807EC50;
    case 0x807EC52u: goto L_807EC52;
    default: goto bad;
    }
L_807EC50: cyc -= 2; r0 = 0x80Cu;
L_807EC52: cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EC56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6733(void)
{
    REGS();
    switch (pc) {
    case 0x807EC5Cu: goto L_807EC5C;
    default: goto bad;
    }
L_807EC5C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; w16(r2 + 8, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EC64u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6734(void)
{
    REGS();
    switch (pc) {
    case 0x807EC68u: goto L_807EC68;
    case 0x807EC86u: goto L_807EC86;
    case 0x807EC92u: goto L_807EC92;
    case 0x807EC9Eu: goto L_807EC9E;
    case 0x807ECAAu: goto L_807ECAA;
    case 0x807ECB8u: goto L_807ECB8;
    default: goto bad;
    }
L_807EC68: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; r4 = 0xFFFFu;
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
cyc -= 2; r4 &= r0; NZ(r4);
cyc -= 2; CMP(r4, 0x1u);
cyc -= 2; if (!fc) goto L_807ECB0;
cyc -= 2; CMP(r4, 0x4u);
cyc -= 2; if (!fc || fz) goto L_807EC7E;
cyc -= 2; CMP(r4, 0x6u);
cyc -= 2; if (!fz) goto L_807ECB0;
L_807EC7E: cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x807BC86u;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x807EC87u; pc = t & ~1u; goto out; }
L_807EC86: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807EC8C;
cyc -= 2; r4 = 0x2u; NZ(r4);
L_807EC8C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x807BC92u;
cyc -= 2; { u32 t = r14 + 2070; r14 = 0x807EC93u; pc = t & ~1u; goto out; }
L_807EC92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807EC98;
cyc -= 2; r4 = 0x3u; NZ(r4);
L_807EC98: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x807BC9Eu;
cyc -= 2; { u32 t = r14 + 2058; r14 = 0x807EC9Fu; pc = t & ~1u; goto out; }
L_807EC9E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807ECA4;
cyc -= 2; r4 = 0x4u; NZ(r4);
L_807ECA4: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x807BCAAu;
cyc -= 2; { u32 t = r14 + 2046; r14 = 0x807ECABu; pc = t & ~1u; goto out; }
L_807ECAA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807ECB0;
cyc -= 2; r4 = 0x6u; NZ(r4);
L_807ECB0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8053CB8u;
cyc -= 2; { u32 t = r14 + 756; r14 = 0x807ECB9u; pc = t & ~1u; goto out; }
L_807ECB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ECBAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6735(void)
{
    REGS();
    switch (pc) {
    case 0x807ECC0u: goto L_807ECC0;
    case 0x807ECC8u: goto L_807ECC8;
    default: goto bad;
    }
L_807ECC0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; r14 = 0x805DCC8u;
cyc -= 2; { u32 t = r14 + 2772; r14 = 0x807ECC9u; pc = t & ~1u; goto out; }
L_807ECC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ECCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6736(void)
{
    REGS();
    switch (pc) {
    case 0x807ECCCu: goto L_807ECCC;
    case 0x807ECD8u: goto L_807ECD8;
    default: goto bad;
    }
L_807ECCC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x9Cu);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807ECECu; goto out; }
L_807ECD8: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x807ECF2u; goto out; }
    pc = 0x807ECE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6737(void)
{
    REGS();
    switch (pc) {
    case 0x807ECECu: goto L_807ECEC;
    case 0x807ECF2u: goto L_807ECF2;
    default: goto bad;
    }
L_807ECEC: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807ECF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ECF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6738(void)
{
    REGS();
    switch (pc) {
    case 0x807ECF8u: goto L_807ECF8;
    case 0x807ED0Au: goto L_807ED0A;
    default: goto bad;
    }
L_807ECF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x807ED1Cu; goto out; }
L_807ED0A: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x807ED20u; goto out; }
    pc = 0x807ED16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6739(void)
{
    REGS();
    switch (pc) {
    case 0x807ED1Cu: goto L_807ED1C;
    case 0x807ED20u: goto L_807ED20;
    default: goto bad;
    }
L_807ED1C: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r1);
L_807ED20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6740(void)
{
    REGS();
    switch (pc) {
    case 0x807ED28u: goto L_807ED28;
    case 0x807ED3Cu: goto L_807ED3C;
    default: goto bad;
    }
L_807ED28: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x807ED50u; goto out; }
L_807ED3C: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x807ED54u; goto out; }
    pc = 0x807ED48u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6741(void)
{
    REGS();
    switch (pc) {
    case 0x807ED50u: goto L_807ED50;
    case 0x807ED54u: goto L_807ED54;
    default: goto bad;
    }
L_807ED50: cyc -= 2; r0 = 0x2033280u;
cyc -= 2; w8(r0 + 6, r1);
L_807ED54: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6742(void)
{
    REGS();
    switch (pc) {
    case 0x807ED5Cu: goto L_807ED5C;
    default: goto bad;
    }
L_807ED5C: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 72, r1);
cyc -= 2; r2 = rd8(r0 + 23);
cyc -= 2; r1 = 0xFEu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 23, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807ED6Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6743(void)
{
    REGS();
    switch (pc) {
    case 0x807ED6Cu: goto L_807ED6C;
    case 0x807ED74u: goto L_807ED74;
    default: goto bad;
    }
L_807ED6C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x805DD74u;
cyc -= 2; { u32 t = r14 + 180; r14 = 0x807ED75u; pc = t & ~1u; goto out; }
L_807ED74: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED76u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6744(void)
{
    REGS();
    switch (pc) {
    case 0x807ED78u: goto L_807ED78;
    case 0x807ED80u: goto L_807ED80;
    default: goto bad;
    }
L_807ED78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DD80u;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x807ED81u; pc = t & ~1u; goto out; }
L_807ED80: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6745(void)
{
    REGS();
    switch (pc) {
    case 0x807ED84u: goto L_807ED84;
    case 0x807ED8Cu: goto L_807ED8C;
    default: goto bad;
    }
L_807ED84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805DD8Cu;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x807ED8Du; pc = t & ~1u; goto out; }
L_807ED8C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807ED8Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6746(void)
{
    REGS();
    switch (pc) {
    case 0x807ED90u: goto L_807ED90;
    case 0x807ED9Cu: goto L_807ED9C;
    case 0x807EDC0u: goto L_807EDC0;
    case 0x807EDC4u: goto L_807EDC4;
    case 0x807EDD6u: goto L_807EDD6;
    case 0x807EDD8u: goto L_807EDD8;
    default: goto bad;
    }
L_807ED90: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r1 = 0x41u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1D9Cu;
cyc -= 2; { u32 t = r14 + 1068; r14 = 0x807ED9Du; pc = t & ~1u; goto out; }
L_807ED9C: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_807EDE6;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r3 = 0xFFF80000u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x806EDC0u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x807EDC1u; pc = t & ~1u; goto out; }
L_807EDC0: cyc -= 2; r14 = 0x8000DC4u;
cyc -= 2; { u32 t = r14 + 212; r14 = 0x807EDC5u; pc = t & ~1u; goto out; }
L_807EDC4: cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807EDD4;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_807EDD4: cyc -= 2; r14 = 0x8000DD8u;
L_807EDD6: cyc -= 2; { u32 t = r14 + 192; r14 = 0x807EDD9u; pc = t & ~1u; goto out; }
L_807EDD8: cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807EDE6;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_807EDE6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EDE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6747(void)
{
    REGS();
    switch (pc) {
    case 0x807EDECu: goto L_807EDEC;
    case 0x807EDF2u: goto L_807EDF2;
    case 0x807EDF8u: goto L_807EDF8;
    default: goto bad;
    }
L_807EDEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807DDF2u;
cyc -= 2; { u32 t = r14 + 3998; r14 = 0x807EDF3u; pc = t & ~1u; goto out; }
L_807EDF2: cyc -= 2; r0 = 0xE5u; NZ(r0);
cyc -= 2; r14 = 0x80A1DF8u;
cyc -= 2; { u32 t = r14 + 3208; r14 = 0x807EDF9u; pc = t & ~1u; goto out; }
L_807EDF8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EDFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6748(void)
{
    REGS();
    switch (pc) {
    case 0x807EDFCu: goto L_807EDFC;
    case 0x807EE0Eu: goto L_807EE0E;
    default: goto bad;
    }
L_807EDFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003E0Eu;
cyc -= 2; { u32 t = r14 + 1334; r14 = 0x807EE0Fu; pc = t & ~1u; goto out; }
L_807EE0E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r4, r4, 0x80u);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EE1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6749(void)
{
    REGS();
    switch (pc) {
    case 0x807EE1Cu: goto L_807EE1C;
    case 0x807EE2Au: goto L_807EE2A;
    default: goto bad;
    }
L_807EE1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A1E2Au;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x807EE2Bu; pc = t & ~1u; goto out; }
L_807EE2A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EE2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6750(void)
{
    REGS();
    switch (pc) {
    case 0x807EE30u: goto L_807EE30;
    case 0x807EE3Eu: goto L_807EE3E;
    default: goto bad;
    }
L_807EE30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x18u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x80A1E3Eu;
cyc -= 2; { u32 t = r14 + 1770; r14 = 0x807EE3Fu; pc = t & ~1u; goto out; }
L_807EE3E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EE40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6751(void)
{
    REGS();
    switch (pc) {
    case 0x807EE44u: goto L_807EE44;
    case 0x807EE56u: goto L_807EE56;
    case 0x807EE58u: goto L_807EE58;
    default: goto bad;
    }
L_807EE44: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r2 = v >> 8; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80A5E56u;
cyc -= 2; { u32 t = r14 + 2778; r14 = 0x807EE57u; pc = t & ~1u; goto out; }
L_807EE56: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807EE58: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x39u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r2 = ldrsb(r3 + r2);
cyc -= 2; CMP(r2, 0x1u);
cyc -= 2; if (fz) goto L_807EE70;
cyc -= 2; CMP(r2, 0x2u);
cyc -= 2; if (fz) goto L_807EE70;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; goto L_807EE76;
L_807EE70: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; w32(r1 + 4, r2);
L_807EE76: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EE82u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6752(void)
{
    REGS();
    switch (pc) {
    case 0x807EE88u: goto L_807EE88;
    case 0x807EE94u: goto L_807EE94;
    case 0x807EEBCu: goto L_807EEBC;
    default: goto bad;
    }
L_807EE88: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807EEE0u; goto out; }
L_807EE94: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = ldr32(r5 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; r2 = ldr32(r5 + 4);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r5 + 30, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; w16(r5 + 34, r0);
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r0 = ldrsh(r4 + r6);
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x807EED0u; goto out; }
L_807EEBC: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; { pc = 0x807EEDCu; goto out; }
    pc = 0x807EECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6753(void)
{
    REGS();
    switch (pc) {
    case 0x807EED0u: goto L_807EED0;
    case 0x807EEDCu: goto L_807EEDC;
    case 0x807EEE0u: goto L_807EEE0;
    case 0x807EEECu: goto L_807EEEC;
    default: goto bad;
    }
L_807EED0: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
L_807EEDC: cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
L_807EEE0: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EEECu;
cyc -= 2; { u32 t = r14 + 384; r14 = 0x807EEEDu; pc = t & ~1u; goto out; }
L_807EEEC: cyc -= 2; r2 = 0x1Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r6 = 0x2Eu; NZ(r6);
cyc -= 2; r0 = ldrsh(r4 + r6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_807EF0E;
cyc -= 2; r0 = ldr16(r5 + 30);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; goto L_807EF14;
L_807EF0E: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807EF14: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EF16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6754(void)
{
    REGS();
    switch (pc) {
    case 0x807EF1Cu: goto L_807EF1C;
    case 0x807EF28u: goto L_807EF28;
    case 0x807EF4Eu: goto L_807EF4E;
    default: goto bad;
    }
L_807EF1C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = rd8(r5 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807EF6Cu; goto out; }
L_807EF28: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = ldr32(r5 + 8);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r5 + 8, r0);
cyc -= 2; r2 = ldr32(r5 + 4);
cyc -= 2; r0 = ldr16(r4 + 46);
cyc -= 2; w16(r5 + 30, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r5 + 34, r0);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) { pc = 0x807EF60u; goto out; }
L_807EF4E: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x807EF6Au; goto out; }
    pc = 0x807EF5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6755(void)
{
    REGS();
    switch (pc) {
    case 0x807EF60u: goto L_807EF60;
    case 0x807EF6Au: goto L_807EF6A;
    case 0x807EF6Cu: goto L_807EF6C;
    case 0x807EF78u: goto L_807EF78;
    default: goto bad;
    }
L_807EF60: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = rd8(r4 + 20);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
L_807EF6A: cyc -= 2; w8(r4 + 20, r0);
L_807EF6C: cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EF78u;
cyc -= 2; { u32 t = r14 + 244; r14 = 0x807EF79u; pc = t & ~1u; goto out; }
L_807EF78: cyc -= 2; r2 = 0x22u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r2 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_807EF9A;
cyc -= 2; r0 = ldr16(r5 + 34);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; goto L_807EFA0;
L_807EF9A: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807EFA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EFA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6756(void)
{
    REGS();
    switch (pc) {
    case 0x807EFA8u: goto L_807EFA8;
    default: goto bad;
    }
L_807EFA8: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EFB2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6757(void)
{
    REGS();
    switch (pc) {
    case 0x807EFB8u: goto L_807EFB8;
    default: goto bad;
    }
L_807EFB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807EFCA;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807EFCA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807EFCCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6758(void)
{
    REGS();
    switch (pc) {
    case 0x807EFD4u: goto L_807EFD4;
    default: goto bad;
    }
L_807EFD4: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; ADDS(r0, r0, 0x27u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807EFDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6759(void)
{
    REGS();
    switch (pc) {
    case 0x807EFE4u: goto L_807EFE4;
    case 0x807EFEEu: goto L_807EFEE;
    case 0x807F002u: goto L_807F002;
    case 0x807F006u: goto L_807F006;
    case 0x807F02Au: goto L_807F02A;
    case 0x807F02Eu: goto L_807F02E;
    case 0x807F036u: goto L_807F036;
    default: goto bad;
    }
L_807EFE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x807F052u; goto out; }
L_807EFEE: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; SUBS(r2, r2, 0x78u);
cyc -= 2; r3 = 0x32u; NZ(r3);
cyc -= 2; r0 = ldrsh(r1 + r3);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; SUBS(r3, r3, 0x50u);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; CMP(r2, r1);
L_807F002: cyc -= 2; if (fn == fv) goto L_807F006;
cyc -= 2; ADDS(r2, r1, 0x0u);
L_807F006: cyc -= 2; r0 = ldr16(r4 + 30);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; SUBS(r0, r0, 0xF0u);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fz || fn != fv) goto L_807F012;
cyc -= 2; ADDS(r2, r0, 0x0u);
L_807F012: cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; CMP(r3, r1);
cyc -= 2; if (fn == fv) goto L_807F01A;
cyc -= 2; ADDS(r3, r1, 0x0u);
L_807F01A: cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; ADDS(r0, r1, r0);
cyc -= 2; SUBS(r0, r0, 0xA0u);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fz || fn != fv) goto L_807F026;
cyc -= 2; ADDS(r3, r0, 0x0u);
L_807F026: cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
L_807F02A: cyc -= 2; CMP(r2, r0);
cyc -= 2; if (!fz) { pc = 0x807F04Cu; goto out; }
L_807F02E: cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz) { pc = 0x807F04Cu; goto out; }
L_807F036: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { pc = 0x807F052u; goto out; }
    pc = 0x807F042u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6760(void)
{
    REGS();
    switch (pc) {
    case 0x807F04Cu: goto L_807F04C;
    case 0x807F052u: goto L_807F052;
    default: goto bad;
    }
L_807F04C: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807F052: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F054u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6761(void)
{
    REGS();
    switch (pc) {
    case 0x807F058u: goto L_807F058;
    case 0x807F05Eu: goto L_807F05E;
    case 0x807F066u: goto L_807F066;
    default: goto bad;
    }
L_807F058: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = ldr32(r1 + 4);
cyc -= 2; r1 = ldr16(r3 + 0);
L_807F05E: cyc -= 2; r2 = ldr16(r3 + 2);
cyc -= 2; r3 = ldr16(r3 + 4);
cyc -= 2; r14 = 0x801D066u;
cyc -= 2; { u32 t = r14 + 3974; r14 = 0x807F067u; pc = t & ~1u; goto out; }
L_807F066: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6762(void)
{
    REGS();
    switch (pc) {
    case 0x807F074u: goto L_807F074;
    case 0x807F07Cu: goto L_807F07C;
    case 0x807F090u: goto L_807F090;
    default: goto bad;
    }
L_807F074: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800207Cu;
cyc -= 2; { u32 t = r14 + 1630; r14 = 0x807F07Du; pc = t & ~1u; goto out; }
L_807F07C: cyc -= 2; r1 = 0x8001B24u;
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r0 + 2);
cyc -= 2; r3 = ldr16(r0 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D090u;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x807F091u; pc = t & ~1u; goto out; }
L_807F090: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F09Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6763(void)
{
    REGS();
    switch (pc) {
    case 0x807F0A4u: goto L_807F0A4;
    default: goto bad;
    }
L_807F0A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_807F0BE;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807F0BE: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F0CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6764(void)
{
    REGS();
    switch (pc) {
    case 0x807F0D8u: goto L_807F0D8;
    case 0x807F0E2u: goto L_807F0E2;
    case 0x807F0E8u: goto L_807F0E8;
    case 0x807F0ECu: goto L_807F0EC;
    case 0x807F0F6u: goto L_807F0F6;
    case 0x807F0FEu: goto L_807F0FE;
    default: goto bad;
    }
L_807F0D8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x32u; NZ(r1);
L_807F0E2: cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r1 + 8);
L_807F0E8: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r2 + 4);
L_807F0EC: cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz || fn != fv) goto L_807F0F2;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807F0F2: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; r2 = 0x2033280u;
L_807F0F6: cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
L_807F0FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F100u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6765(void)
{
    REGS();
    switch (pc) {
    case 0x807F10Cu: goto L_807F10C;
    default: goto bad;
    }
L_807F10C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6766(void)
{
    REGS();
    switch (pc) {
    case 0x807F11Cu: goto L_807F11C;
    default: goto bad;
    }
L_807F11C: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r0 &= ~r1; NZ(r0);
cyc -= 2; w32(r2 + 48, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F128u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6767(void)
{
    REGS();
    switch (pc) {
    case 0x807F12Cu: goto L_807F12C;
    case 0x807F134u: goto L_807F134;
    default: goto bad;
    }
L_807F12C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; r14 = 0x806E134u;
cyc -= 2; { u32 t = r14 + 2744; r14 = 0x807F135u; pc = t & ~1u; goto out; }
L_807F134: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F136u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6768(void)
{
    REGS();
    switch (pc) {
    case 0x807F138u: goto L_807F138;
    case 0x807F156u: goto L_807F156;
    default: goto bad;
    }
L_807F138: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x8114678u;
cyc -= 2; r3 = rd8(r1 + 25);
cyc -= 2; { u32 v = r3; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 25, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806F156u;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x807F157u; pc = t & ~1u; goto out; }
L_807F156: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6769(void)
{
    REGS();
    switch (pc) {
    case 0x807F15Cu: goto L_807F15C;
    case 0x807F17Au: goto L_807F17A;
    default: goto bad;
    }
L_807F15C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r2 = 0x811467Cu;
cyc -= 2; r3 = rd8(r1 + 25);
cyc -= 2; { u32 v = r3; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r1 + 25, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x806F17Au;
cyc -= 2; { u32 t = r14 + 926; r14 = 0x807F17Bu; pc = t & ~1u; goto out; }
L_807F17A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F17Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6770(void)
{
    REGS();
    switch (pc) {
    case 0x807F180u: goto L_807F180;
    default: goto bad;
    }
L_807F180: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r0 = (u32)((s32)v >> 16); NZ(r0); }
cyc -= 2; r4 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F198u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6771(void)
{
    REGS();
    switch (pc) {
    case 0x807F1A0u: goto L_807F1A0;
    default: goto bad;
    }
L_807F1A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807F1AA;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F1AA: cyc -= 2; w32(r1 + 4, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F1AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6772(void)
{
    REGS();
    switch (pc) {
    case 0x807F1B0u: goto L_807F1B0;
    case 0x807F1C4u: goto L_807F1C4;
    case 0x807F1CCu: goto L_807F1CC;
    case 0x807F1D6u: goto L_807F1D6;
    default: goto bad;
    }
L_807F1B0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = ldr32(r1 + 4);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_807F1BE;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r5 = rd8(r0 + 6);
L_807F1BE: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80531C4u;
cyc -= 2; { u32 t = r14 + 2468; r14 = 0x807F1C5u; pc = t & ~1u; goto out; }
L_807F1C4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80531CCu;
cyc -= 2; { u32 t = r14 + 2476; r14 = 0x807F1CDu; pc = t & ~1u; goto out; }
L_807F1CC: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x80551D6u;
cyc -= 2; { u32 t = r14 + 3394; r14 = 0x807F1D7u; pc = t & ~1u; goto out; }
L_807F1D6: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; { u32 v = r5; fc = (v >> 16) & 1; r5 = v << 16; NZ(r5); }
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r5 = v >> 16; NZ(r5); }
cyc -= 2; w32(r0 + 16, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F1E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6773(void)
{
    REGS();
    switch (pc) {
    case 0x807F1E8u: goto L_807F1E8;
    case 0x807F1FAu: goto L_807F1FA;
    default: goto bad;
    }
L_807F1E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807F1F6;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 6);
L_807F1F6: cyc -= 2; r14 = 0x80531FAu;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x807F1FBu; pc = t & ~1u; goto out; }
L_807F1FA: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r1, r1, 0xC0u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz && fn == fv) goto L_807F208;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_807F208: cyc -= 2; w32(r4 + 20, r2);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6774(void)
{
    REGS();
    switch (pc) {
    case 0x807F224u: goto L_807F224;
    case 0x807F236u: goto L_807F236;
    case 0x807F23Cu: goto L_807F23C;
    case 0x807F246u: goto L_807F246;
    default: goto bad;
    }
L_807F224: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = ldr32(r1 + 4);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) goto L_807F230;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r4 = rd8(r0 + 6);
L_807F230: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8053236u;
cyc -= 2; { u32 t = r14 + 2370; r14 = 0x807F237u; pc = t & ~1u; goto out; }
L_807F236: cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x805223Cu;
cyc -= 2; { u32 t = r14 + 172; r14 = 0x807F23Du; pc = t & ~1u; goto out; }
L_807F23C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A7246u;
cyc -= 2; { u32 t = r14 + 458; r14 = 0x807F247u; pc = t & ~1u; goto out; }
L_807F246: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F258u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6775(void)
{
    REGS();
    switch (pc) {
    case 0x807F260u: goto L_807F260;
    case 0x807F266u: goto L_807F266;
    case 0x807F268u: goto L_807F268;
    case 0x807F272u: goto L_807F272;
    default: goto bad;
    }
L_807F260: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8078266u;
cyc -= 2; { u32 t = r14 + 2378; r14 = 0x807F267u; pc = t & ~1u; goto out; }
L_807F266: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F268: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; r14 = 0x8080272u;
cyc -= 2; { u32 t = r14 + 322; r14 = 0x807F273u; pc = t & ~1u; goto out; }
L_807F272: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F274u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6776(void)
{
    REGS();
    switch (pc) {
    case 0x807F278u: goto L_807F278;
    case 0x807F28Au: goto L_807F28A;
    default: goto bad;
    }
L_807F278: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r3 = 0xFFFFu;
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fc && !fz) { pc = 0x807F2D8u; goto out; }
L_807F28A: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x807F29Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807F294u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6777(void)
{
    REGS();
    switch (pc) {
    case 0x807F2B0u: goto L_807F2B0;
    default: goto bad;
    }
L_807F2B0: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; w32(r0 + 16, r3);
cyc -= 2; { pc = 0x807F2D8u; goto out; }
    pc = 0x807F2B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6778(void)
{
    REGS();
    switch (pc) {
    case 0x807F2BCu: goto L_807F2BC;
    default: goto bad;
    }
L_807F2BC: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; w32(r0 + 20, r3);
cyc -= 2; { pc = 0x807F2D8u; goto out; }
    pc = 0x807F2C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6779(void)
{
    REGS();
    switch (pc) {
    case 0x807F2C8u: goto L_807F2C8;
    default: goto bad;
    }
L_807F2C8: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; w32(r0 + 24, r3);
cyc -= 2; { pc = 0x807F2D8u; goto out; }
    pc = 0x807F2CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6780(void)
{
    REGS();
    switch (pc) {
    case 0x807F2D4u: goto L_807F2D4;
    case 0x807F2D8u: goto L_807F2D8;
    default: goto bad;
    }
L_807F2D4: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; w32(r0 + 28, r3);
L_807F2D8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F2DAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6781(void)
{
    REGS();
    switch (pc) {
    case 0x807F2E0u: goto L_807F2E0;
    case 0x807F2E8u: goto L_807F2E8;
    default: goto bad;
    }
L_807F2E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x80032E8u;
cyc -= 2; { u32 t = r14 + 3672; r14 = 0x807F2E9u; pc = t & ~1u; goto out; }
L_807F2E8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807F2EE;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F2EE: cyc -= 2; w32(r4 + 20, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F2F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6782(void)
{
    REGS();
    switch (pc) {
    case 0x807F2F4u: goto L_807F2F4;
    case 0x807F2FCu: goto L_807F2FC;
    case 0x807F306u: goto L_807F306;
    default: goto bad;
    }
L_807F2F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; r14 = 0x80032FCu;
cyc -= 2; { u32 t = r14 + 3424; r14 = 0x807F2FDu; pc = t & ~1u; goto out; }
L_807F2FC: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
L_807F306: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6783(void)
{
    REGS();
    switch (pc) {
    case 0x807F30Cu: goto L_807F30C;
    case 0x807F31Cu: goto L_807F31C;
    default: goto bad;
    }
L_807F30C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r1 = 0xA6u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80A131Cu;
cyc -= 2; { u32 t = r14 + 3720; r14 = 0x807F31Du; pc = t & ~1u; goto out; }
L_807F31C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_807F336;
cyc -= 2; w32(r2 + 80, r4);
cyc -= 2; r0 = ldr32(r5 + 4);
cyc -= 2; r1 = 0x3FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x86u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_807F336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6784(void)
{
    REGS();
    switch (pc) {
    case 0x807F33Cu: goto L_807F33C;
    case 0x807F344u: goto L_807F344;
    default: goto bad;
    }
L_807F33C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; r14 = 0x8053344u;
cyc -= 2; { u32 t = r14 + 3052; r14 = 0x807F345u; pc = t & ~1u; goto out; }
L_807F344: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F346u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6785(void)
{
    REGS();
    switch (pc) {
    case 0x807F348u: goto L_807F348;
    case 0x807F34Eu: goto L_807F34E;
    case 0x807F350u: goto L_807F350;
    case 0x807F356u: goto L_807F356;
    case 0x807F358u: goto L_807F358;
    case 0x807F35Eu: goto L_807F35E;
    case 0x807F360u: goto L_807F360;
    case 0x807F370u: goto L_807F370;
    default: goto bad;
    }
L_807F348: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807734Eu;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x807F34Fu; pc = t & ~1u; goto out; }
L_807F34E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F350: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8077356u;
cyc -= 2; { u32 t = r14 + 3734; r14 = 0x807F357u; pc = t & ~1u; goto out; }
L_807F356: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F358: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807735Eu;
cyc -= 2; { u32 t = r14 + 3714; r14 = 0x807F35Fu; pc = t & ~1u; goto out; }
L_807F35E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F360: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 7) & 1; r1 = v >> 8; NZ(r1); }
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; r14 = 0x80A2370u;
cyc -= 2; { u32 t = r14 + 456; r14 = 0x807F371u; pc = t & ~1u; goto out; }
L_807F370: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F372u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6786(void)
{
    REGS();
    switch (pc) {
    case 0x807F374u: goto L_807F374;
    case 0x807F388u: goto L_807F388;
    case 0x807F390u: goto L_807F390;
    case 0x807F394u: goto L_807F394;
    default: goto bad;
    }
L_807F374: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x56u; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E388u;
cyc -= 2; { u32 t = r14 + 556; r14 = 0x807F389u; pc = t & ~1u; goto out; }
L_807F388: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807F390;
cyc -= 2; r14 = 0x805D390u;
cyc -= 2; { u32 t = r14 + 3764; r14 = 0x807F391u; pc = t & ~1u; goto out; }
L_807F390: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x2022780u;
cyc -= 2; r0 = ldr32(r2 + 4);
cyc -= 2; r1 = ldr16(r1 + 40);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_807F3A6;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_807F3A6: cyc -= 2; w32(r2 + 20, r3);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F3AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6787(void)
{
    REGS();
    switch (pc) {
    case 0x807F3B0u: goto L_807F3B0;
    default: goto bad;
    }
L_807F3B0: cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; w32(r0 + 52, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F3B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6788(void)
{
    REGS();
    switch (pc) {
    case 0x807F3B8u: goto L_807F3B8;
    case 0x807F3C8u: goto L_807F3C8;
    case 0x807F3D6u: goto L_807F3D6;
    default: goto bad;
    }
L_807F3B8: cyc -= 2; r2 = ldr32(r1 + 4);
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r1 = (u32)((s32)v >> 16); NZ(r1); }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x62u);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_807F3C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fc && !fz) { pc = 0x807F454u; goto out; }
L_807F3D6: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x807F3E8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807F3E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6789(void)
{
    REGS();
    switch (pc) {
    case 0x807F448u: goto L_807F448;
    default: goto bad;
    }
L_807F448: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = 0x807F45Eu; goto out; }
    pc = 0x807F450u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6790(void)
{
    REGS();
    switch (pc) {
    case 0x807F454u: goto L_807F454;
    case 0x807F45Eu: goto L_807F45E;
    default: goto bad;
    }
L_807F454: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
L_807F45E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F460u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6791(void)
{
    REGS();
    switch (pc) {
    case 0x807F464u: goto L_807F464;
    case 0x807F472u: goto L_807F472;
    default: goto bad;
    }
L_807F464: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fc && !fz) { pc = 0x807F4F0u; goto out; }
L_807F472: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x807F484u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807F47Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6792(void)
{
    REGS();
    switch (pc) {
    case 0x807F4E4u: goto L_807F4E4;
    default: goto bad;
    }
L_807F4E4: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; { pc = 0x807F4FAu; goto out; }
    pc = 0x807F4ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6793(void)
{
    REGS();
    switch (pc) {
    case 0x807F4F0u: goto L_807F4F0;
    case 0x807F4FAu: goto L_807F4FA;
    default: goto bad;
    }
L_807F4F0: cyc -= 2; r2 = 0x2033280u;
cyc -= 2; r1 = rd8(r2 + 7);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 7, r0);
L_807F4FA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F4FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6794(void)
{
    REGS();
    switch (pc) {
    case 0x807F500u: goto L_807F500;
    case 0x807F528u: goto L_807F528;
    case 0x807F52Eu: goto L_807F52E;
    case 0x807F53Eu: goto L_807F53E;
    default: goto bad;
    }
L_807F500: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_807F52A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_807F516;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807F51C;
cyc -= 2; goto L_807F540;
L_807F516: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_807F53A;
cyc -= 2; goto L_807F540;
L_807F51C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = ldr32(r4 + 4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x808B528u;
cyc -= 2; { u32 t = r14 + 2592; r14 = 0x807F529u; pc = t & ~1u; goto out; }
L_807F528: cyc -= 2; goto L_807F540;
L_807F52A: cyc -= 2; r14 = 0x808B52Eu;
cyc -= 2; { u32 t = r14 + 2630; r14 = 0x807F52Fu; pc = t & ~1u; goto out; }
L_807F52E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807F540;
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; goto L_807F540;
L_807F53A: cyc -= 2; r14 = 0x808B53Eu;
cyc -= 2; { u32 t = r14 + 2626; r14 = 0x807F53Fu; pc = t & ~1u; goto out; }
L_807F53E: cyc -= 2; goto L_807F546;
L_807F540: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807F546: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F548u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6795(void)
{
    REGS();
    switch (pc) {
    case 0x807F54Cu: goto L_807F54C;
    case 0x807F55Eu: goto L_807F55E;
    case 0x807F56Cu: goto L_807F56C;
    case 0x807F574u: goto L_807F574;
    default: goto bad;
    }
L_807F54C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807F55E;
cyc -= 2; r0 = 0x7FFFu;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x801D55Eu;
cyc -= 2; { u32 t = r14 + 662; r14 = 0x807F55Fu; pc = t & ~1u; goto out; }
L_807F55E: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc) { pc = 0x807F57Cu; goto out; }
L_807F56C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x801D574u;
cyc -= 2; { u32 t = r14 + 640; r14 = 0x807F575u; pc = t & ~1u; goto out; }
L_807F574: cyc -= 2; { pc = 0x807F582u; goto out; }
    pc = 0x807F576u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6796(void)
{
    REGS();
    switch (pc) {
    case 0x807F57Cu: goto L_807F57C;
    case 0x807F582u: goto L_807F582;
    default: goto bad;
    }
L_807F57C: cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807F582: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F584u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6797(void)
{
    REGS();
    switch (pc) {
    case 0x807F588u: goto L_807F588;
    default: goto bad;
    }
L_807F588: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; ADDS(r0, r0, 0x3Du);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F592u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6798(void)
{
    REGS();
    switch (pc) {
    case 0x807F598u: goto L_807F598;
    default: goto bad;
    }
L_807F598: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r0 = 0xFBu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F5AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6799(void)
{
    REGS();
    switch (pc) {
    case 0x807F5B8u: goto L_807F5B8;
    case 0x807F5C0u: goto L_807F5C0;
    default: goto bad;
    }
L_807F5B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x80555C0u;
cyc -= 2; { u32 t = r14 + 1484; r14 = 0x807F5C1u; pc = t & ~1u; goto out; }
L_807F5C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F5C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6800(void)
{
    REGS();
    switch (pc) {
    case 0x807F5C4u: goto L_807F5C4;
    default: goto bad;
    }
L_807F5C4: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 10);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; w16(r0 + 46, r1);
cyc -= 2; r1 = ldr16(r2 + 12);
cyc -= 2; ADDS(r1, r1, 0x50u);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F5D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6801(void)
{
    REGS();
    switch (pc) {
    case 0x807F5D8u: goto L_807F5D8;
    default: goto bad;
    }
L_807F5D8: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 26);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 26, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F5E4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6802(void)
{
    REGS();
    switch (pc) {
    case 0x807F5E8u: goto L_807F5E8;
    case 0x807F5EEu: goto L_807F5EE;
    case 0x807F5F0u: goto L_807F5F0;
    case 0x807F5F2u: goto L_807F5F2;
    case 0x807F5F6u: goto L_807F5F6;
    case 0x807F5F8u: goto L_807F5F8;
    case 0x807F602u: goto L_807F602;
    case 0x807F608u: goto L_807F608;
    case 0x807F60Eu: goto L_807F60E;
    default: goto bad;
    }
L_807F5E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805D5EEu;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x807F5EFu; pc = t & ~1u; goto out; }
L_807F5EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F5F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_807F5F2: cyc -= 2; r14 = 0x805D5F6u;
cyc -= 2; { u32 t = r14 + 2398; r14 = 0x807F5F7u; pc = t & ~1u; goto out; }
L_807F5F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F5F8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x24u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = rd8(r4 + 21);
L_807F602: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E608u;
cyc -= 2; { u32 t = r14 + 2660; r14 = 0x807F609u; pc = t & ~1u; goto out; }
L_807F608: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800360Eu;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x807F60Fu; pc = t & ~1u; goto out; }
L_807F60E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_807F618;
cyc -= 2; r1 = 0x2033280u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 6, r0);
L_807F618: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F61Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6803(void)
{
    REGS();
    switch (pc) {
    case 0x807F620u: goto L_807F620;
    case 0x807F63Au: goto L_807F63A;
    default: goto bad;
    }
L_807F620: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = rd8(r0 + 15);
cyc -= 2; r1 = 0xFBu; NZ(r1);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 15, r1);
cyc -= 2; r2 = 0x811DEB0u;
cyc -= 2; r1 = rd8(r0 + 2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x800063Au;
cyc -= 2; { u32 t = r14 + 2306; r14 = 0x807F63Bu; pc = t & ~1u; goto out; }
L_807F63A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F63Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6804(void)
{
    REGS();
    switch (pc) {
    case 0x807F644u: goto L_807F644;
    case 0x807F656u: goto L_807F656;
    case 0x807F65Au: goto L_807F65A;
    case 0x807F65Cu: goto L_807F65C;
    case 0x807F668u: goto L_807F668;
    case 0x807F678u: goto L_807F678;
    case 0x807F684u: goto L_807F684;
    case 0x807F68Cu: goto L_807F68C;
    case 0x807F6B6u: goto L_807F6B6;
    default: goto bad;
    }
L_807F644: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 2, r1);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; r14 = 0x807F656u;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x807F657u; pc = t & ~1u; goto out; }
L_807F656: cyc -= 2; r14 = 0x807F65Au;
cyc -= 2; { u32 t = r14 + 2430; r14 = 0x807F65Bu; pc = t & ~1u; goto out; }
L_807F65A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_807F65C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807F668;
cyc -= 2; { pc = 0x807F786u; goto out; }
L_807F668: cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r4 = ldrsh(r2 + r1);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; SUBS(r0, r0, 0x78u);
cyc -= 2; SUBS(r3, r4, r0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x807F6F6u; goto out; }
L_807F678: cyc -= 2; r6 = ldr16(r2 + 10);
cyc -= 2; r7 = 0x7u; NZ(r7);
cyc -= 2; r7 &= r6; NZ(r7);
cyc -= 2; r12 = r6;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x807F6BCu; goto out; }
L_807F684: cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (fn == fv) { pc = 0x807F6F6u; goto out; }
L_807F68C: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz && fn == fv) goto L_807F69C;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
L_807F69C: cyc -= 2; r1 = r12;
cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; w16(r2 + 10, r0);
cyc -= 2; SUBS(r0, r7, r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_807F6AE;
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807F6AE: cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fn != fv) { pc = 0x807F6F6u; goto out; }
L_807F6B6: cyc -= 2; { pc = 0x807F6F4u; goto out; }
    pc = 0x807F6B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6805(void)
{
    REGS();
    switch (pc) {
    case 0x807F6BCu: goto L_807F6BC;
    case 0x807F6E0u: goto L_807F6E0;
    case 0x807F6E4u: goto L_807F6E4;
    case 0x807F6E6u: goto L_807F6E6;
    case 0x807F6EAu: goto L_807F6EA;
    case 0x807F6F0u: goto L_807F6F0;
    case 0x807F6F4u: goto L_807F6F4;
    case 0x807F6F6u: goto L_807F6F6;
    case 0x807F702u: goto L_807F702;
    case 0x807F708u: goto L_807F708;
    case 0x807F714u: goto L_807F714;
    case 0x807F71Cu: goto L_807F71C;
    case 0x807F746u: goto L_807F746;
    default: goto bad;
    }
L_807F6BC: cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; r1 = ldr16(r2 + 30);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; SUBS(r5, r5, 0xF0u);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fn == fv) goto L_807F6F6;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fn != fv) goto L_807F6DC;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
L_807F6DC: cyc -= 2; SUBS(r0, r6, r3);
cyc -= 2; w16(r2 + 10, r0);
L_807F6E0: cyc -= 2; SUBS(r0, r7, r3);
cyc -= 2; CMP(r0, 0x7u);
L_807F6E4: cyc -= 2; if (fz || fn != fv) goto L_807F6EC;
L_807F6E6: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_807F6EA: cyc -= 2; w8(r1 + 0, r0);
L_807F6EC: cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
L_807F6F0: cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fn != fv) goto L_807F6F6;
L_807F6F4: cyc -= 2; w16(r2 + 10, r5);
L_807F6F6: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r4 = ldrsh(r2 + r0);
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; SUBS(r0, r0, 0x50u);
L_807F702: cyc -= 2; SUBS(r3, r4, r0);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) { pc = 0x807F786u; goto out; }
L_807F708: cyc -= 2; r6 = ldr16(r2 + 12);
cyc -= 2; r7 = 0x7u; NZ(r7);
cyc -= 2; r7 &= r6; NZ(r7);
cyc -= 2; r12 = r6;
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x807F74Cu; goto out; }
L_807F714: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, r4);
cyc -= 2; if (fn == fv) { pc = 0x807F786u; goto out; }
L_807F71C: cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz && fn == fv) goto L_807F72C;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
L_807F72C: cyc -= 2; r1 = r12;
cyc -= 2; SUBS(r0, r1, r3);
cyc -= 2; w16(r2 + 12, r0);
cyc -= 2; SUBS(r0, r7, r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_807F73E;
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807F73E: cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fn != fv) { pc = 0x807F786u; goto out; }
L_807F746: cyc -= 2; { pc = 0x807F784u; goto out; }
    pc = 0x807F748u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6806(void)
{
    REGS();
    switch (pc) {
    case 0x807F74Cu: goto L_807F74C;
    case 0x807F784u: goto L_807F784;
    case 0x807F786u: goto L_807F786;
    case 0x807F78Au: goto L_807F78A;
    default: goto bad;
    }
L_807F74C: cyc -= 2; r0 = ldr16(r2 + 8);
cyc -= 2; r1 = ldr16(r2 + 32);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; SUBS(r5, r5, 0xA0u);
cyc -= 2; CMP(r4, r5);
cyc -= 2; if (fn == fv) goto L_807F786;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fn != fv) goto L_807F76C;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = rd8(r2 + 15);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 15, r0);
L_807F76C: cyc -= 2; SUBS(r0, r6, r3);
cyc -= 2; w16(r2 + 12, r0);
cyc -= 2; SUBS(r0, r7, r3);
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (fz || fn != fv) goto L_807F77C;
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807F77C: cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fn != fv) goto L_807F786;
L_807F784: cyc -= 2; w16(r2 + 12, r5);
L_807F786: cyc -= 2; r14 = 0x807F78Au;
cyc -= 2; { u32 t = r14 + 3610; r14 = 0x807F78Bu; pc = t & ~1u; goto out; }
L_807F78A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F78Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6807(void)
{
    REGS();
    switch (pc) {
    case 0x807F790u: goto L_807F790;
    case 0x807F7A0u: goto L_807F7A0;
    default: goto bad;
    }
L_807F790: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811DEC8u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80007A0u;
cyc -= 2; { u32 t = r14 + 1948; r14 = 0x807F7A1u; pc = t & ~1u; goto out; }
L_807F7A0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F7A2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6808(void)
{
    REGS();
    switch (pc) {
    case 0x807F7A8u: goto L_807F7A8;
    case 0x807F7B6u: goto L_807F7B6;
    default: goto bad;
    }
L_807F7A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r14 = 0x7FFF7B6u;
cyc -= 2; { u32 t = r14 + 2458; r14 = 0x807F7B7u; pc = t & ~1u; goto out; }
L_807F7B6: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 3, r0);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F7C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6809(void)
{
    REGS();
    switch (pc) {
    case 0x807F7C4u: goto L_807F7C4;
    default: goto bad;
    }
L_807F7C4: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; w16(r0 + 24, r2);
cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F7D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6810(void)
{
    REGS();
    switch (pc) {
    case 0x807F7D8u: goto L_807F7D8;
    case 0x807F7E4u: goto L_807F7E4;
    case 0x807F7E8u: goto L_807F7E8;
    case 0x807F7EEu: goto L_807F7EE;
    case 0x807F7F2u: goto L_807F7F2;
    case 0x807F7F6u: goto L_807F7F6;
    default: goto bad;
    }
L_807F7D8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r4 + 24);
L_807F7E4: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 24, r0);
L_807F7E8: cyc -= 2; r0 = rd8(r4 + 16);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x807F824u; goto out; }
L_807F7EE: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807F7FCu; goto out; }
L_807F7F2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807F806u; goto out; }
L_807F7F6: cyc -= 2; { pc = 0x807F896u; goto out; }
    pc = 0x807F7F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6811(void)
{
    REGS();
    switch (pc) {
    case 0x807F7FCu: goto L_807F7FC;
    case 0x807F800u: goto L_807F800;
    case 0x807F802u: goto L_807F802;
    case 0x807F804u: goto L_807F804;
    case 0x807F806u: goto L_807F806;
    case 0x807F814u: goto L_807F814;
    default: goto bad;
    }
L_807F7FC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x807F848u; goto out; }
L_807F800: cyc -= 2; CMP(r0, 0x3u);
L_807F802: cyc -= 2; if (fz) { pc = 0x807F874u; goto out; }
L_807F804: cyc -= 2; { pc = 0x807F896u; goto out; }
L_807F806: cyc -= 2; r0 = ldr16(r4 + 12);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) { pc = 0x807F860u; goto out; }
L_807F814: cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r2 = 0xFFFFA000u;
cyc -= 2; { pc = 0x807F85Cu; goto out; }
    pc = 0x807F81Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6812(void)
{
    REGS();
    switch (pc) {
    case 0x807F824u: goto L_807F824;
    case 0x807F842u: goto L_807F842;
    default: goto bad;
    }
L_807F824: cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_807F83C;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 44, r0);
L_807F83C: cyc -= 2; r0 = ldr16(r4 + 24);
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fz) { pc = 0x807F896u; goto out; }
L_807F842: cyc -= 2; { pc = 0x807F866u; goto out; }
    pc = 0x807F844u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6813(void)
{
    REGS();
    switch (pc) {
    case 0x807F848u: goto L_807F848;
    case 0x807F85Cu: goto L_807F85C;
    case 0x807F860u: goto L_807F860;
    case 0x807F866u: goto L_807F866;
    case 0x807F86Cu: goto L_807F86C;
    default: goto bad;
    }
L_807F848: cyc -= 2; r0 = ldr16(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 12, r0);
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_807F860;
cyc -= 2; r0 = ldr32(r1 + 48);
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
L_807F85C: cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 48, r0);
L_807F860: cyc -= 2; r0 = ldr16(r4 + 24);
cyc -= 2; CMP(r0, 0x28u);
cyc -= 2; if (!fz) { pc = 0x807F896u; goto out; }
L_807F866: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807F86Cu;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x807F86Du; pc = t & ~1u; goto out; }
L_807F86C: cyc -= 2; { pc = 0x807F896u; goto out; }
    pc = 0x807F86Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6814(void)
{
    REGS();
    switch (pc) {
    case 0x807F874u: goto L_807F874;
    case 0x807F896u: goto L_807F896;
    case 0x807F89Eu: goto L_807F89E;
    default: goto bad;
    }
L_807F874: cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 10, r0);
cyc -= 2; r1 = ldr32(r4 + 48);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_807F88A;
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; r2 = 0xFFFFC000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 44, r0);
L_807F88A: cyc -= 2; r0 = ldr16(r4 + 24);
cyc -= 2; CMP(r0, 0x3Cu);
cyc -= 2; if (!fz) goto L_807F896;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807F896u;
cyc -= 2; { u32 t = r14 + 18; r14 = 0x807F897u; pc = t & ~1u; goto out; }
L_807F896: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 22, r0);
cyc -= 2; r14 = 0x807F89Eu;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x807F89Fu; pc = t & ~1u; goto out; }
L_807F89E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F8A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6815(void)
{
    REGS();
    switch (pc) {
    case 0x807F8A8u: goto L_807F8A8;
    case 0x807F8BCu: goto L_807F8BC;
    default: goto bad;
    }
L_807F8A8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r4 = 0x3003FC0u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x801C8BCu;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x807F8BDu; pc = t & ~1u; goto out; }
L_807F8BC: cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; r1 = ldr32(r5 + 48);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r4 + 22, r0);
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; w16(r4 + 24, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F8CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6816(void)
{
    REGS();
    switch (pc) {
    case 0x807F8D0u: goto L_807F8D0;
    case 0x807F8D8u: goto L_807F8D8;
    case 0x807F8E0u: goto L_807F8E0;
    default: goto bad;
    }
L_807F8D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811DED4u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
L_807F8D8: cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80008E0u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x807F8E1u; pc = t & ~1u; goto out; }
L_807F8E0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F8E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6817(void)
{
    REGS();
    switch (pc) {
    case 0x807F8E8u: goto L_807F8E8;
    case 0x807F8EAu: goto L_807F8EA;
    case 0x807F8F6u: goto L_807F8F6;
    default: goto bad;
    }
L_807F8E8: cyc -= 2; r2 = 0x0u; NZ(r2);
L_807F8EA: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; w16(r0 + 24, r2);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807F8F6: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x807F8F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6818(void)
{
    REGS();
    switch (pc) {
    case 0x807F8FCu: goto L_807F8FC;
    case 0x807F928u: goto L_807F928;
    default: goto bad;
    }
L_807F8FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_807F928;
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 24);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x13u);
cyc -= 2; if (!fc || fz) goto L_807F928;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r14 = 0x805D928u;
cyc -= 2; { u32 t = r14 + 1812; r14 = 0x807F929u; pc = t & ~1u; goto out; }
L_807F928: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F92Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6819(void)
{
    REGS();
    switch (pc) {
    case 0x807F934u: goto L_807F934;
    case 0x807F944u: goto L_807F944;
    default: goto bad;
    }
L_807F934: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811DEDCu;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000944u;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x807F945u; pc = t & ~1u; goto out; }
L_807F944: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F946u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6820(void)
{
    REGS();
    switch (pc) {
    case 0x807F94Cu: goto L_807F94C;
    case 0x807F992u: goto L_807F992;
    case 0x807F996u: goto L_807F996;
    case 0x807F99Eu: goto L_807F99E;
    default: goto bad;
    }
L_807F94C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 25) & 1; r2 = v << 7; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x60u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r4 = 0xB8u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 27) & 1; r4 = v << 5; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r14 = 0x8076992u;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x807F993u; pc = t & ~1u; goto out; }
L_807F992: cyc -= 2; r14 = 0x8078996u;
cyc -= 2; { u32 t = r14 + 614; r14 = 0x807F997u; pc = t & ~1u; goto out; }
L_807F996: cyc -= 2; r0 = 0x3004030u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x807F9B4u; goto out; }
L_807F99E: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 20, r0);
cyc -= 2; { pc = 0x807F9B8u; goto out; }
    pc = 0x807F9A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6821(void)
{
    REGS();
    switch (pc) {
    case 0x807F9B4u: goto L_807F9B4;
    case 0x807F9B8u: goto L_807F9B8;
    case 0x807F9BCu: goto L_807F9BC;
    default: goto bad;
    }
L_807F9B4: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w8(r0 + 20, r4);
L_807F9B8: cyc -= 2; r14 = 0x807F9BCu;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x807F9BDu; pc = t & ~1u; goto out; }
L_807F9BC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807F9BEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6822(void)
{
    REGS();
    switch (pc) {
    case 0x807F9C4u: goto L_807F9C4;
    case 0x807F9D0u: goto L_807F9D0;
    case 0x807F9DAu: goto L_807F9DA;
    case 0x807F9E6u: goto L_807F9E6;
    case 0x807F9EAu: goto L_807F9EA;
    case 0x807F9ECu: goto L_807F9EC;
    case 0x807F9F0u: goto L_807F9F0;
    case 0x807FA00u: goto L_807FA00;
    case 0x807FA02u: goto L_807FA02;
    case 0x807FA0Au: goto L_807FA0A;
    default: goto bad;
    }
L_807F9C4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 3, r0);
cyc -= 2; r14 = 0x807F9D0u;
cyc -= 2; { u32 t = r14 + 992; r14 = 0x807F9D1u; pc = t & ~1u; goto out; }
L_807F9D0: cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; w16(r5 + 24, r0);
cyc -= 2; r4 = 0x200B640u;
cyc -= 2; r14 = 0x807F9DAu;
cyc -= 2; { u32 t = r14 + 638; r14 = 0x807F9DBu; pc = t & ~1u; goto out; }
L_807F9DA: cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r1 = 0x81088E8u;
cyc -= 2; r0 = 0x3004030u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_807F9E6: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
L_807F9EA: cyc -= 2; r0 = ldr32(r0 + 0);
L_807F9EC: cyc -= 2; r14 = 0x80189F0u;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x807F9F1u; pc = t & ~1u; goto out; }
L_807F9F0: cyc -= 2; r4 = 0x200B654u;
cyc -= 2; r1 = ldr16(r5 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r5 + 32);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BA00u;
cyc -= 2; { u32 t = r14 + 2260; r14 = 0x807FA01u; pc = t & ~1u; goto out; }
L_807FA00: cyc -= 2; r0 = 0x2002F00u;
L_807FA02: cyc -= 2; SUBS(r4, r4, 0x4u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801AA0Au;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x807FA0Bu; pc = t & ~1u; goto out; }
L_807FA0A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FA0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6823(void)
{
    REGS();
    switch (pc) {
    case 0x807FA20u: goto L_807FA20;
    case 0x807FA34u: goto L_807FA34;
    case 0x807FAACu: goto L_807FAAC;
    case 0x807FAB4u: goto L_807FAB4;
    case 0x807FAB8u: goto L_807FAB8;
    case 0x807FACCu: goto L_807FACC;
    default: goto bad;
    }
L_807FA20: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr16(r5 + 24);
cyc -= 2; SUBS(r4, r4, 0x6u);
cyc -= 2; w16(r5 + 24, r4);
cyc -= 2; r0 = ldr16(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000A34u;
cyc -= 2; { u32 t = r14 + 1268; r14 = 0x807FA35u; pc = t & ~1u; goto out; }
L_807FA34: cyc -= 2; w16(r5 + 26, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; CMP(r4, 0x2Au);
cyc -= 2; if (!fc || fz) goto L_807FAA6;
cyc -= 2; r3 = ldr32(r5 + 48);
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r2, r0, r1);
cyc -= 2; r1 = ldr16(r5 + 24);
cyc -= 2; SUBS(r0, r2, r1);
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r7, r7, 0x8u);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fn == fv) goto L_807FA58;
cyc -= 2; r7 = 0x0u; NZ(r7);
L_807FA58: cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x8u);
cyc -= 2; CMP(r6, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_807FA64;
cyc -= 2; r6 = 0xF0u; NZ(r6);
L_807FA64: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r2, r0, r1);
cyc -= 2; r1 = ldr16(r5 + 26);
cyc -= 2; SUBS(r0, r2, r1);
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_807FA7C;
cyc -= 2; r4 = 0x0u; NZ(r4);
L_807FA7C: cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; SUBS(r3, r3, 0x8u);
cyc -= 2; CMP(r3, 0xA0u);
cyc -= 2; if (fz || fn != fv) goto L_807FA88;
cyc -= 2; r3 = 0xA0u; NZ(r3);
L_807FA88: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r7 &= r1; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r6 &= r1; NZ(r6);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x5Au);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; ADDS(r2, r2, 0x5Eu);
cyc -= 2; w16(r2 + 0, r0);
L_807FAA6: cyc -= 2; r0 = ldr16(r5 + 24);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807FADCu; goto out; }
L_807FAAC: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 3, r0);
cyc -= 2; r14 = 0x805DAB4u;
cyc -= 2; { u32 t = r14 + 2504; r14 = 0x807FAB5u; pc = t & ~1u; goto out; }
L_807FAB4: cyc -= 2; r14 = 0x807BAB8u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x807FAB9u; pc = t & ~1u; goto out; }
L_807FAB8: cyc -= 2; r1 = 0x81088E8u;
cyc -= 2; r0 = 0x3004030u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; r14 = 0x807FACCu;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x807FACDu; pc = t & ~1u; goto out; }
L_807FACC: cyc -= 2; { pc = 0x807FAE2u; goto out; }
    pc = 0x807FACEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6824(void)
{
    REGS();
    switch (pc) {
    case 0x807FADCu: goto L_807FADC;
    case 0x807FAE2u: goto L_807FAE2;
    default: goto bad;
    }
L_807FADC: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807FAE2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FAE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6825(void)
{
    REGS();
    switch (pc) {
    case 0x807FAE8u: goto L_807FAE8;
    case 0x807FAEAu: goto L_807FAEA;
    case 0x807FAF8u: goto L_807FAF8;
    case 0x807FAFCu: goto L_807FAFC;
    case 0x807FAFEu: goto L_807FAFE;
    case 0x807FB02u: goto L_807FB02;
    case 0x807FB04u: goto L_807FB04;
    case 0x807FB12u: goto L_807FB12;
    case 0x807FB16u: goto L_807FB16;
    case 0x807FB2Au: goto L_807FB2A;
    case 0x807FB32u: goto L_807FB32;
    case 0x807FB3Au: goto L_807FB3A;
    case 0x807FB3Eu: goto L_807FB3E;
    case 0x807FB42u: goto L_807FB42;
    case 0x807FB46u: goto L_807FB46;
    case 0x807FB4Eu: goto L_807FB4E;
    case 0x807FB56u: goto L_807FB56;
    default: goto bad;
    }
L_807FAE8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
L_807FAEA: cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; r5 = 0x2025EB4u;
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; r6 = 0x80u; NZ(r6);
L_807FAF8: cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r6 = v << 6; NZ(r6); }
cyc -= 2; ADDS(r0, r5, 0x0u);
L_807FAFC: cyc -= 2; ADDS(r2, r6, 0x0u);
L_807FAFE: cyc -= 2; r14 = 0x801CB02u;
cyc -= 2; { u32 t = r14 + 2978; r14 = 0x807FB03u; pc = t & ~1u; goto out; }
L_807FB02: cyc -= 2; r4 = 0x200B654u;
L_807FB04: cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r1, r4, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x801CB12u;
cyc -= 2; { u32 t = r14 + 2962; r14 = 0x807FB13u; pc = t & ~1u; goto out; }
L_807FB12: cyc -= 2; r14 = 0x807FB16u;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x807FB17u; pc = t & ~1u; goto out; }
L_807FB16: cyc -= 2; r1 = 0x2034480u;
cyc -= 2; r0 = 0x200B640u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x2022830u;
cyc -= 2; r1 = 0x20246B0u;
cyc -= 2; r2 = 0xC0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; r14 = 0x801CB2Au;
cyc -= 2; { u32 t = r14 + 2938; r14 = 0x807FB2Bu; pc = t & ~1u; goto out; }
L_807FB2A: cyc -= 2; SUBS(r5, r5, 0x4u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807FB32u;
cyc -= 2; { u32 t = r14 + 2574; r14 = 0x807FB33u; pc = t & ~1u; goto out; }
L_807FB32: cyc -= 2; SUBS(r4, r4, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807FB3Au;
cyc -= 2; { u32 t = r14 + 2566; r14 = 0x807FB3Bu; pc = t & ~1u; goto out; }
L_807FB3A: cyc -= 2; r14 = 0x807AB3Eu;
cyc -= 2; { u32 t = r14 + 2762; r14 = 0x807FB3Fu; pc = t & ~1u; goto out; }
L_807FB3E: cyc -= 2; r14 = 0x807AB42u;
cyc -= 2; { u32 t = r14 + 2918; r14 = 0x807FB43u; pc = t & ~1u; goto out; }
L_807FB42: cyc -= 2; r14 = 0x805DB46u;
cyc -= 2; { u32 t = r14 + 394; r14 = 0x807FB47u; pc = t & ~1u; goto out; }
L_807FB46: cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8019B4Eu;
cyc -= 2; { u32 t = r14 + 4070; r14 = 0x807FB4Fu; pc = t & ~1u; goto out; }
L_807FB4E: cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8019B56u;
cyc -= 2; { u32 t = r14 + 4062; r14 = 0x807FB57u; pc = t & ~1u; goto out; }
L_807FB56: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FB58u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6826(void)
{
    REGS();
    switch (pc) {
    case 0x807FB78u: goto L_807FB78;
    case 0x807FB88u: goto L_807FB88;
    case 0x807FB8Cu: goto L_807FB8C;
    case 0x807FB94u: goto L_807FB94;
    default: goto bad;
    }
L_807FB78: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; w8(r0 + 3, r1);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w16(r0 + 28, r1);
cyc -= 2; r14 = 0x804AB88u;
cyc -= 2; { u32 t = r14 + 432; r14 = 0x807FB89u; pc = t & ~1u; goto out; }
L_807FB88: cyc -= 2; r14 = 0x804AB8Cu;
cyc -= 2; { u32 t = r14 + 388; r14 = 0x807FB8Du; pc = t & ~1u; goto out; }
L_807FB8C: cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r14 = 0x807FB94u;
cyc -= 2; { u32 t = r14 + 1092; r14 = 0x807FB95u; pc = t & ~1u; goto out; }
L_807FB94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FB96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6827(void)
{
    REGS();
    switch (pc) {
    case 0x807FB9Cu: goto L_807FB9C;
    case 0x807FBB0u: goto L_807FBB0;
    case 0x807FBD6u: goto L_807FBD6;
    case 0x807FBEAu: goto L_807FBEA;
    case 0x807FBEEu: goto L_807FBEE;
    case 0x807FBF4u: goto L_807FBF4;
    case 0x807FBF6u: goto L_807FBF6;
    case 0x807FBF8u: goto L_807FBF8;
    case 0x807FBFCu: goto L_807FBFC;
    case 0x807FBFEu: goto L_807FBFE;
    case 0x807FC00u: goto L_807FC00;
    case 0x807FC08u: goto L_807FC08;
    case 0x807FC10u: goto L_807FC10;
    case 0x807FC18u: goto L_807FC18;
    case 0x807FC20u: goto L_807FC20;
    default: goto bad;
    }
L_807FB9C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = ldr16(r5 + 24);
cyc -= 2; ADDS(r4, r4, 0x6u);
cyc -= 2; w16(r5 + 24, r4);
cyc -= 2; r0 = ldr16(r5 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000BB0u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x807FBB1u; pc = t & ~1u; goto out; }
L_807FBB0: cyc -= 2; w16(r5 + 26, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 16) & 1; r4 = v << 16; NZ(r4); }
cyc -= 2; { u32 v = r4; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; CMP(r4, 0x1Eu);
cyc -= 2; if (!fc || fz) goto L_807FC12;
cyc -= 2; r2 = ldr32(r5 + 48);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r0 = ldrsh(r5 + r3);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r1 = ldr16(r5 + 24);
cyc -= 2; SUBS(r7, r0, r1);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fn == fv) goto L_807FBD0;
cyc -= 2; r7 = 0x0u; NZ(r7);
L_807FBD0: cyc -= 2; ADDS(r6, r0, r1);
cyc -= 2; CMP(r6, 0xF0u);
cyc -= 2; if (fz || fn != fv) goto L_807FBD8;
L_807FBD6: cyc -= 2; r6 = 0xF0u; NZ(r6);
L_807FBD8: cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; r1 = ldr16(r5 + 26);
cyc -= 2; SUBS(r4, r0, r1);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fn == fv) goto L_807FBEC;
L_807FBEA: cyc -= 2; r4 = 0x0u; NZ(r4);
L_807FBEC: cyc -= 2; ADDS(r3, r0, r1);
L_807FBEE: cyc -= 2; CMP(r3, 0xA0u);
cyc -= 2; if (fz || fn != fv) goto L_807FBF4;
cyc -= 2; r3 = 0xA0u; NZ(r3);
L_807FBF4: cyc -= 2; r2 = 0x3000F50u;
L_807FBF6: cyc -= 2; r1 = 0xFFu; NZ(r1);
L_807FBF8: cyc -= 2; r7 &= r1; NZ(r7);
cyc -= 2; { u32 v = r7; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
L_807FBFC: cyc -= 2; r6 &= r1; NZ(r6);
L_807FBFE: cyc -= 2; r0 |= r6; NZ(r0);
L_807FC00: cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x5Au);
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r4 &= r1; NZ(r4);
L_807FC08: cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; r0 |= r3; NZ(r0);
cyc -= 2; ADDS(r2, r2, 0x5Eu);
L_807FC10: cyc -= 2; w16(r2 + 0, r0);
L_807FC12: cyc -= 2; r0 = ldr16(r5 + 28);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x807FC48u; goto out; }
L_807FC18: cyc -= 2; w8(r5 + 2, r0);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r14 = 0x805DC20u;
cyc -= 2; { u32 t = r14 + 1052; r14 = 0x807FC21u; pc = t & ~1u; goto out; }
L_807FC20: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xBFFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x60u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x62u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x807FC52u; goto out; }
    pc = 0x807FC40u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6828(void)
{
    REGS();
    switch (pc) {
    case 0x807FC48u: goto L_807FC48;
    case 0x807FC52u: goto L_807FC52;
    default: goto bad;
    }
L_807FC48: cyc -= 2; r0 = 0x2000070u;
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 28, r0);
L_807FC52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FC54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6829(void)
{
    REGS();
    switch (pc) {
    case 0x807FC58u: goto L_807FC58;
    case 0x807FC82u: goto L_807FC82;
    case 0x807FC9Cu: goto L_807FC9C;
    case 0x807FCD0u: goto L_807FCD0;
    case 0x807FCEAu: goto L_807FCEA;
    case 0x807FCF0u: goto L_807FCF0;
    case 0x807FCF8u: goto L_807FCF8;
    case 0x807FCFAu: goto L_807FCFA;
    case 0x807FD02u: goto L_807FD02;
    case 0x807FD08u: goto L_807FD08;
    case 0x807FD0Cu: goto L_807FD0C;
    case 0x807FD14u: goto L_807FD14;
    case 0x807FD16u: goto L_807FD16;
    default: goto bad;
    }
L_807FC58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; r0 = 0x2022830u;
cyc -= 2; r12 = r0;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = ldr16(r1 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r10 = r5;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc) goto L_807FD16;
cyc -= 2; r9 = r5;
L_807FC82: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; CMP(r8_, r0);
cyc -= 2; if (fc) goto L_807FD08;
cyc -= 2; r4 = 0x200B654u;
cyc -= 2; r4 = r4 + r9;
cyc -= 2; r7 = 0x200E654u;
cyc -= 2; r7 = r7 + r9;
cyc -= 2; r3 = 0x2025EB4u;
cyc -= 2; r3 = r3 + r9;
cyc -= 2; r6 = 0x2028EB4u;
cyc -= 2; r6 = r6 + r9;
L_807FC9C: cyc -= 2; r2 = r10;
cyc -= 2; r2 = r2 + r8_;
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_807FCCA;
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_807FCCA;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r12;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r12 = r12 + r0;
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r0 = 0x5FFu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc && !fz) goto L_807FD16;
L_807FCCA: cyc -= 2; r0 = ldr16(r7 + 0);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r1);
L_807FCD0: cyc -= 2; if (fz) goto L_807FCF6;
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_807FCF6;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 24) & 1; r1 = v << 8; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; r0 = r12;
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = r12;
cyc -= 2; w16(r1 + 2, r0);
L_807FCEA: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r12 = r12 + r0;
cyc -= 2; ADDS(r5, r5, 0x1u);
L_807FCF0: cyc -= 2; r0 = 0x7FFu;
cyc -= 2; CMP(r5, r0);
cyc -= 2; if (fc && !fz) goto L_807FD16;
L_807FCF6: cyc -= 2; ADDS(r4, r4, 0x2u);
L_807FCF8: cyc -= 2; ADDS(r7, r7, 0x2u);
L_807FCFA: cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; ADDS(r6, r6, 0x2u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r8_ = r8_ + r1;
L_807FD02: cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; CMP(r8_, r0);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807FC9Cu; goto out; } goto L_807FC9C; }
L_807FD08: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r9 = r9 + r1;
L_807FD0C: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r10 = r10 + r0;
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; CMP(r10, r1);
L_807FD14: cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807FC82u; goto out; } goto L_807FC82; }
L_807FD16: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FD24u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6830(void)
{
    REGS();
    switch (pc) {
    case 0x807FD48u: goto L_807FD48;
    case 0x807FD56u: goto L_807FD56;
    case 0x807FD5Au: goto L_807FD5A;
    default: goto bad;
    }
L_807FD48: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3004030u;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; r1 = rd8(r1 + 4);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x807FD70u; goto out; }
L_807FD56: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) { pc = 0x807FD70u; goto out; }
L_807FD5A: cyc -= 2; r1 = 0x2034480u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x807FD9Eu; goto out; }
    pc = 0x807FD62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6831(void)
{
    REGS();
    switch (pc) {
    case 0x807FD70u: goto L_807FD70;
    case 0x807FD82u: goto L_807FD82;
    case 0x807FD90u: goto L_807FD90;
    case 0x807FD98u: goto L_807FD98;
    case 0x807FD9Eu: goto L_807FD9E;
    default: goto bad;
    }
L_807FD70: cyc -= 2; r5 = 0x20246B0u;
cyc -= 2; r0 = 0x2034480u;
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (fc) goto L_807FD98;
cyc -= 2; r0 = 0xFFFu;
cyc -= 2; ADDS(r7, r0, 0x0u);
L_807FD82: cyc -= 2; r0 = ldr16(r5 + 2);
cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; ADDS(r1, r7, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r2; fc = (v >> 13) & 1; r2 = v >> 14; NZ(r2); }
cyc -= 2; r14 = 0x807AD90u;
cyc -= 2; { u32 t = r14 + 1612; r14 = 0x807FD91u; pc = t & ~1u; goto out; }
L_807FD90: cyc -= 2; ADDS(r5, r5, 0x4u);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; CMP(r4, r6);
cyc -= 2; if (!fc) { if (cyc <= 0) { pc = 0x807FD82u; goto out; } goto L_807FD82; }
L_807FD98: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_807FD9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FDA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6832(void)
{
    REGS();
    switch (pc) {
    case 0x807FDB0u: goto L_807FDB0;
    case 0x807FDE8u: goto L_807FDE8;
    case 0x807FDEAu: goto L_807FDEA;
    case 0x807FDEEu: goto L_807FDEE;
    case 0x807FDF0u: goto L_807FDF0;
    case 0x807FDF8u: goto L_807FDF8;
    case 0x807FDFAu: goto L_807FDFA;
    case 0x807FE00u: goto L_807FE00;
    case 0x807FE02u: goto L_807FE02;
    case 0x807FE04u: goto L_807FE04;
    case 0x807FE28u: goto L_807FE28;
    case 0x807FE2Eu: goto L_807FE2E;
    case 0x807FE5Au: goto L_807FE5A;
    case 0x807FEA8u: goto L_807FEA8;
    case 0x807FEC8u: goto L_807FEC8;
    default: goto bad;
    }
L_807FDB0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 56;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; w32(r13 + 24, r0);
cyc -= 2; r3 = ldr32(r1 + 48);
cyc -= 2; r4 = 0x2Eu; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; w32(r13 + 16, r0);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 28, r0);
cyc -= 2; r4 = 0x32u; NZ(r4);
cyc -= 2; r0 = ldrsh(r3 + r4);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 20, r0);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w32(r13 + 8, r0);
L_807FDE8: cyc -= 2; r7 = 0x0u; NZ(r7);
L_807FDEA: cyc -= 2; r1 = ldr32(r13 + 8);
cyc -= 2; ADDS(r1, r1, 0x6u);
L_807FDEE: cyc -= 2; w32(r13 + 8, r1);
L_807FDF0: cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 *= r1; NZ(r2); cyc -= 3;
cyc -= 2; r10 = r2;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
L_807FDF8: cyc -= 2; ADDS(r0, r4, 0x0u);
L_807FDFA: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8000E00u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x807FE01u; pc = t & ~1u; goto out; }
L_807FE00: cyc -= 2; w32(r13 + 12, r0);
L_807FE02: cyc -= 2; ADDS(r1, r0, 0x0u);
L_807FE04: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; r9 = r1;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; SUBS(r4, 0u, r4);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; r0 = r9;
cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
cyc -= 2; r4 = r10;
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; ADDS(r4, r0, r5);
cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; r6 = r9;
cyc -= 2; r6 *= r0; NZ(r6); cyc -= 3;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = r10;
cyc -= 2; r14 = 0x8000E28u;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x807FE29u; pc = t & ~1u; goto out; }
L_807FE28: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r7, r2);
cyc -= 2; if (!fz && fn == fv) { pc = 0x807FEE6u; goto out; }
L_807FE2E: cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; ADDS(r1, r1, 0xF8u);
cyc -= 2; w32(r13 + 32, r1);
cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r0, r5, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; w32(r13 + 44, r6);
cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r8_ = r1;
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr32(r13 + 16);
cyc -= 2; ADDS(r6, r0, r1);
cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r0 = r8_;
cyc -= 2; r1 = r9;
cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; r8_ = r1;
L_807FE5A: cyc -= 2; r1 = ldr32(r13 + 28);
cyc -= 2; ADDS(r1, r1, 0xA8u);
cyc -= 2; r12 = r1;
cyc -= 2; r0 = ldr32(r13 + 20);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r13 + 52, r0);
cyc -= 2; CMP(r12, r0);
cyc -= 2; if (fz || fn != fv) goto L_807FE80;
cyc -= 2; r0 = ldr32(r13 + 32);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz || fn != fv) goto L_807FE76;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_807FE76: cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; CMP(r1, r6);
cyc -= 2; if (fn == fv) goto L_807FE80;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_807FE80: cyc -= 2; r0 = ldr32(r13 + 20);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r12 = r0;
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr32(r13 + 28);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_807FEA4;
cyc -= 2; r0 = ldr32(r13 + 32);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (fz || fn != fv) goto L_807FE9A;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_807FE9A: cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; CMP(r1, r6);
cyc -= 2; if (fn == fv) goto L_807FEA4;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_807FEA4: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) { pc = 0x807FED4u; goto out; }
L_807FEA8: cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r0, r2, r3);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = ldr32(r13 + 44);
cyc -= 2; r1 = r9;
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 44, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; r0 = ldr32(r13 + 44);
cyc -= 2; r1 = r10;
cyc -= 2; w32(r13 + 48, r3);
cyc -= 2; r14 = 0x8000EC8u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x807FEC9u; pc = t & ~1u; goto out; }
L_807FEC8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr32(r13 + 48);
cyc -= 2; { pc = 0x807FED6u; goto out; }
    pc = 0x807FECEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6833(void)
{
    REGS();
    switch (pc) {
    case 0x807FED4u: goto L_807FED4;
    case 0x807FED6u: goto L_807FED6;
    case 0x807FEE6u: goto L_807FEE6;
    case 0x807FEE8u: goto L_807FEE8;
    case 0x807FEEAu: goto L_807FEEA;
    case 0x807FEF0u: goto L_807FEF0;
    case 0x807FEF2u: goto L_807FEF2;
    case 0x807FEF4u: goto L_807FEF4;
    case 0x807FEF6u: goto L_807FEF6;
    case 0x807FEF8u: goto L_807FEF8;
    case 0x807FEFAu: goto L_807FEFA;
    case 0x807FEFEu: goto L_807FEFE;
    case 0x807FF0Cu: goto L_807FF0C;
    case 0x807FF36u: goto L_807FF36;
    case 0x807FFA8u: goto L_807FFA8;
    case 0x807FFC4u: goto L_807FFC4;
    case 0x807FFCAu: goto L_807FFCA;
    default: goto bad;
    }
L_807FED4: cyc -= 2; ADDS(r4, r4, r3);
L_807FED6: cyc -= 2; r1 = r10;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz || fn != fv) { pc = 0x807FE5Au; goto out; }
L_807FEE6: cyc -= 2; r1 = 0x0u; NZ(r1);
L_807FEE8: cyc -= 2; w32(r13 + 0, r1);
L_807FEEA: cyc -= 2; r2 = ldr32(r13 + 12);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; r4 = r9;
L_807FEF0: cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
L_807FEF2: cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_807FEF4: cyc -= 2; SUBS(r0, 0u, r0);
L_807FEF6: cyc -= 2; ADDS(r0, r0, 0x1u);
L_807FEF8: cyc -= 2; r1 = r10;
L_807FEFA: cyc -= 2; r1 *= r0; NZ(r1); cyc -= 3;
cyc -= 2; ADDS(r0, r1, 0x0u);
L_807FEFE: cyc -= 2; ADDS(r4, r6, r0);
cyc -= 2; r5 = r10;
cyc -= 2; r5 *= r2; NZ(r5); cyc -= 3;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r14 = 0x8000F0Cu;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x807FF0Du; pc = t & ~1u; goto out; }
L_807FF0C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fz && fn == fv) goto L_807FFC4;
cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; ADDS(r1, r1, 0xF8u);
cyc -= 2; w32(r13 + 36, r1);
cyc -= 2; r1 = r9;
cyc -= 2; ADDS(r0, r6, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r8_ = r0;
cyc -= 2; r3 = ldr32(r13 + 16);
cyc -= 2; ADDS(r3, r3, 0x8u);
cyc -= 2; r6 = ldr32(r13 + 16);
cyc -= 2; w32(r13 + 40, r5);
cyc -= 2; r1 = ldr32(r13 + 4);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; ADDS(r0, r0, 0x4u);
cyc -= 2; r5 = r10;
cyc -= 2; r5 *= r0; NZ(r5); cyc -= 3;
L_807FF36: cyc -= 2; r0 = ldr32(r13 + 28);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r12 = r0;
cyc -= 2; r1 = ldr32(r13 + 20);
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w32(r13 + 52, r1);
cyc -= 2; CMP(r12, r1);
cyc -= 2; if (fz || fn != fv) goto L_807FF5C;
cyc -= 2; r1 = ldr32(r13 + 36);
cyc -= 2; CMP(r1, r6);
cyc -= 2; if (fz || fn != fv) goto L_807FF52;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_807FF52: cyc -= 2; r0 = ldr32(r13 + 24);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fn == fv) goto L_807FF5C;
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_807FF5C: cyc -= 2; r1 = ldr32(r13 + 20);
cyc -= 2; r0 = ldr32(r13 + 4);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r12 = r1;
cyc -= 2; r0 = r12;
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; r1 = ldr32(r13 + 28);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn == fv) goto L_807FF82;
cyc -= 2; r0 = ldr32(r13 + 36);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz || fn != fv) goto L_807FF78;
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_807FF78: cyc -= 2; r1 = ldr32(r13 + 24);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fn == fv) goto L_807FF82;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r7 |= r0; NZ(r7);
L_807FF82: cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_807FFAE;
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r0, r2, r5);
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r0 = ldr32(r13 + 40);
cyc -= 2; r1 = r10;
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; w32(r13 + 40, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r5, r5, r0);
cyc -= 2; r2 = ldr32(r13 + 4);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; w32(r13 + 4, r2);
cyc -= 2; r0 = ldr32(r13 + 40);
cyc -= 2; r1 = r9;
cyc -= 2; w32(r13 + 48, r3);
cyc -= 2; r14 = 0x7FFFFA8u;
cyc -= 2; { u32 t = r14 + 3968; r14 = 0x807FFA9u; pc = t & ~1u; goto out; }
L_807FFA8: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = ldr32(r13 + 48);
cyc -= 2; goto L_807FFB0;
L_807FFAE: cyc -= 2; r4 = r4 + r8_;
L_807FFB0: cyc -= 2; r1 = r9;
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r0 = ldr32(r13 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x807FF36u; goto out; } goto L_807FF36; }
L_807FFC4: cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_807FFCA;
cyc -= 2; { pc = 0x807FDE8u; goto out; }
L_807FFCA: cyc -= 2; r0 = ldr32(r13 + 8);
cyc -= 2; r13 += 56;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x807FFD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6834(void)
{
    REGS();
    switch (pc) {
    case 0x807FFD8u: goto L_807FFD8;
    case 0x807FFE4u: goto L_807FFE4;
    default: goto bad;
    }
L_807FFD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; SUBS(r0, r0, 0xCu);
cyc -= 2; CMP(r0, 0xDu);
cyc -= 2; if (fc && !fz) { pc = 0x808003Cu; goto out; }
L_807FFE4: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x807FFF8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x807FFEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6835(void)
{
    REGS();
    switch (pc) {
    case 0x8080030u: goto L_8080030;
    case 0x8080032u: goto L_8080032;
    default: goto bad;
    }
L_8080030: cyc -= 2; r1 = 0x3004030u;
L_8080032: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8080040u; goto out; }
    pc = 0x8080036u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6836(void)
{
    REGS();
    switch (pc) {
    case 0x808003Cu: goto L_808003C;
    case 0x8080040u: goto L_8080040;
    default: goto bad;
    }
L_808003C: cyc -= 2; r1 = 0x3004030u;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080040: cyc -= 2; w8(r1 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080044u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6837(void)
{
    REGS();
    switch (pc) {
    case 0x8080048u: goto L_8080048;
    case 0x8080054u: goto L_8080054;
    case 0x8080058u: goto L_8080058;
    case 0x808005Eu: goto L_808005E;
    case 0x8080078u: goto L_8080078;
    case 0x8080080u: goto L_8080080;
    default: goto bad;
    }
L_8080048: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r14 = 0x801D054u;
cyc -= 2; { u32 t = r14 + 1556; r14 = 0x8080055u; pc = t & ~1u; goto out; }
L_8080054: cyc -= 2; r4 = 0x3004030u;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080058: cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r14 = 0x801D05Eu;
cyc -= 2; { u32 t = r14 + 1546; r14 = 0x808005Fu; pc = t & ~1u; goto out; }
L_808005E: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r5 + 34, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; r1 = 0x2034480u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x2019EE0u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 24) & 1; r4 = v << 8; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D078u;
cyc -= 2; { u32 t = r14 + 1520; r14 = 0x8080079u; pc = t & ~1u; goto out; }
L_8080078: cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x801D080u;
cyc -= 2; { u32 t = r14 + 1512; r14 = 0x8080081u; pc = t & ~1u; goto out; }
L_8080080: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080082u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6838(void)
{
    REGS();
    switch (pc) {
    case 0x808009Cu: goto L_808009C;
    case 0x80800BAu: goto L_80800BA;
    case 0x80800C0u: goto L_80800C0;
    case 0x80800C2u: goto L_80800C2;
    case 0x80800CEu: goto L_80800CE;
    case 0x80800E2u: goto L_80800E2;
    case 0x80800E6u: goto L_80800E6;
    case 0x80800ECu: goto L_80800EC;
    case 0x80800EEu: goto L_80800EE;
    default: goto bad;
    }
L_808009C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r9 = r0;
cyc -= 2; r8_ = r1;
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r5 = ldr32(r0 + 24);
cyc -= 2; r0 = ldr16(r5 + 0);
L_80800BA: cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8080108u; goto out; }
L_80800C0: cyc -= 2; r10 = r1;
L_80800C2: cyc -= 2; r2 = ldr16(r5 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = lsl_r(r0, r2 & 255, &fc); NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8080100u; goto out; }
L_80800CE: cyc -= 2; r1 = 0x811DEF4u;
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r2 = r8_;
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r14 = 0x80000E2u;
cyc -= 2; { u32 t = r14 + 3680; r14 = 0x80800E3u; pc = t & ~1u; goto out; }
L_80800E2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8080100u; goto out; }
L_80800E6: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80800ECu;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x80800EDu; pc = t & ~1u; goto out; }
L_80800EC: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80800EE: cyc -= 2; { pc = 0x808010Au; goto out; }
    pc = 0x80800F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6839(void)
{
    REGS();
    switch (pc) {
    case 0x8080100u: goto L_8080100;
    case 0x8080102u: goto L_8080102;
    case 0x8080104u: goto L_8080104;
    case 0x8080106u: goto L_8080106;
    case 0x8080108u: goto L_8080108;
    case 0x808010Au: goto L_808010A;
    case 0x8080114u: goto L_8080114;
    case 0x808011Au: goto L_808011A;
    case 0x8080134u: goto L_8080134;
    case 0x8080136u: goto L_8080136;
    case 0x8080144u: goto L_8080144;
    case 0x8080150u: goto L_8080150;
    case 0x8080154u: goto L_8080154;
    default: goto bad;
    }
L_8080100: cyc -= 2; ADDS(r5, r5, 0x14u);
L_8080102: cyc -= 2; r0 = ldr16(r5 + 0);
L_8080104: cyc -= 2; CMP(r0, r10);
L_8080106: cyc -= 2; if (!fz) { pc = 0x80800C2u; goto out; }
L_8080108: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808010A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080114: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
L_808011A: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x85Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r4 = ldr32(r0 + 24);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x808016Cu; goto out; }
L_8080134: cyc -= 2; ADDS(r7, r1, 0x0u);
L_8080136: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r0 = lsl_r(r0, r1 & 255, &fc); NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8080164u; goto out; }
L_8080144: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8080150u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x8080151u; pc = t & ~1u; goto out; }
L_8080150: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8080164u; goto out; }
L_8080154: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { pc = 0x808016Eu; goto out; }
    pc = 0x8080158u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6840(void)
{
    REGS();
    switch (pc) {
    case 0x8080164u: goto L_8080164;
    case 0x808016Cu: goto L_808016C;
    case 0x808016Eu: goto L_808016E;
    case 0x8080174u: goto L_8080174;
    case 0x808017Cu: goto L_808017C;
    case 0x8080180u: goto L_8080180;
    case 0x8080184u: goto L_8080184;
    case 0x8080188u: goto L_8080188;
    case 0x808018Au: goto L_808018A;
    case 0x808018Cu: goto L_808018C;
    case 0x8080198u: goto L_8080198;
    default: goto bad;
    }
L_8080164: cyc -= 2; ADDS(r4, r4, 0x14u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fz) { pc = 0x8080136u; goto out; }
L_808016C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808016E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080174: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (fz) { pc = 0x80801A0u; goto out; }
L_808017C: cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fc) goto L_808018C;
L_8080180: cyc -= 2; CMP(r3, 0x2u);
cyc -= 2; if (fz) { pc = 0x80801B4u; goto out; }
L_8080184: cyc -= 2; CMP(r3, 0x3u);
cyc -= 2; if (fz) { pc = 0x80801C8u; goto out; }
L_8080188: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808018A: cyc -= 2; { pc = 0x80801E0u; goto out; }
L_808018C: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) { pc = 0x80801D6u; goto out; }
L_8080198: cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; { pc = 0x80801D6u; goto out; }
    pc = 0x808019Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6841(void)
{
    REGS();
    switch (pc) {
    case 0x80801A0u: goto L_80801A0;
    case 0x80801ACu: goto L_80801AC;
    default: goto bad;
    }
L_80801A0: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r3 = 0x4u; NZ(r3);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc) { pc = 0x80801D6u; goto out; }
L_80801AC: cyc -= 2; r3 = 0x8u; NZ(r3);
cyc -= 2; { pc = 0x80801D6u; goto out; }
    pc = 0x80801B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6842(void)
{
    REGS();
    switch (pc) {
    case 0x80801B4u: goto L_80801B4;
    case 0x80801C0u: goto L_80801C0;
    default: goto bad;
    }
L_80801B4: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) { pc = 0x80801D6u; goto out; }
L_80801C0: cyc -= 2; r3 = 0x20u; NZ(r3);
cyc -= 2; { pc = 0x80801D6u; goto out; }
    pc = 0x80801C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6843(void)
{
    REGS();
    switch (pc) {
    case 0x80801C8u: goto L_80801C8;
    case 0x80801D6u: goto L_80801D6;
    case 0x80801DEu: goto L_80801DE;
    case 0x80801E0u: goto L_80801E0;
    default: goto bad;
    }
L_80801C8: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 32);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fc) goto L_80801D6;
cyc -= 2; r3 = 0x80u; NZ(r3);
L_80801D6: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8080188u; goto out; }
L_80801DE: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80801E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80801E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6844(void)
{
    REGS();
    switch (pc) {
    case 0x80801E8u: goto L_80801E8;
    case 0x80801F2u: goto L_80801F2;
    case 0x80801F4u: goto L_80801F4;
    case 0x80801F6u: goto L_80801F6;
    case 0x80801F8u: goto L_80801F8;
    case 0x80801FAu: goto L_80801FA;
    case 0x80801FCu: goto L_80801FC;
    case 0x80801FEu: goto L_80801FE;
    case 0x8080200u: goto L_8080200;
    case 0x8080202u: goto L_8080202;
    case 0x8080204u: goto L_8080204;
    case 0x8080206u: goto L_8080206;
    case 0x808020Au: goto L_808020A;
    case 0x808020Cu: goto L_808020C;
    case 0x8080212u: goto L_8080212;
    default: goto bad;
    }
L_80801E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r0 = rd8(r3 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_80801F2: cyc -= 2; r2 = 0x811DF04u;
L_80801F4: cyc -= 2; ADDS(r4, r0, r2);
L_80801F6: cyc -= 2; r0 = rd8(r4 + 0);
L_80801F8: cyc -= 2; r2 = ldr16(r3 + 2);
L_80801FA: cyc -= 2; SUBS(r1, r1, r2);
L_80801FC: cyc -= 2; ADDS(r1, r1, r0);
L_80801FE: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
L_8080200: cyc -= 2; CMP(r1, r0);
L_8080202: cyc -= 2; if (fc && !fz) { pc = 0x808021Cu; goto out; }
L_8080204: cyc -= 2; r1 = rd8(r4 + 1);
L_8080206: cyc -= 2; r0 = ldr16(r3 + 4);
cyc -= 2; SUBS(r0, r5, r0);
L_808020A: cyc -= 2; ADDS(r0, r0, r1);
L_808020C: cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc && !fz) { pc = 0x808021Cu; goto out; }
L_8080212: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x808021Eu; goto out; }
    pc = 0x8080216u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6845(void)
{
    REGS();
    switch (pc) {
    case 0x808021Cu: goto L_808021C;
    case 0x808021Eu: goto L_808021E;
    case 0x8080220u: goto L_8080220;
    case 0x8080236u: goto L_8080236;
    default: goto bad;
    }
L_808021C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808021E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080220: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 8, r1);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r2, r2, 0xCu);
cyc -= 2; r1 = ldr16(r4 + 6);
cyc -= 2; r0 = 0x3FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8080244u; goto out; }
L_8080236: cyc -= 2; w16(r2 + 4, r1);
cyc -= 2; { pc = 0x8080252u; goto out; }
    pc = 0x808023Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6846(void)
{
    REGS();
    switch (pc) {
    case 0x8080244u: goto L_8080244;
    case 0x8080252u: goto L_8080252;
    case 0x808025Au: goto L_808025A;
    default: goto bad;
    }
L_8080244: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = ldr16(r0 + 46);
cyc -= 2; r3 = 0xFFFF8000u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 4, r0);
L_8080252: cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; r0 = 0x3FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) { pc = 0x808026Cu; goto out; }
L_808025A: cyc -= 2; w16(r2 + 6, r1);
cyc -= 2; { pc = 0x808027Au; goto out; }
    pc = 0x808025Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6847(void)
{
    REGS();
    switch (pc) {
    case 0x808026Cu: goto L_808026C;
    case 0x808027Au: goto L_808027A;
    case 0x8080298u: goto L_8080298;
    case 0x80802A4u: goto L_80802A4;
    case 0x80802A8u: goto L_80802A8;
    default: goto bad;
    }
L_808026C: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = ldr16(r0 + 50);
cyc -= 2; r3 = 0xFFFF8000u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 6, r0);
L_808027A: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; w8(r2 + 8, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; w8(r2 + 3, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = ldr16(r4 + 16);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080298;
cyc -= 2; r14 = 0x80A2298u;
cyc -= 2; { u32 t = r14 + 2024; r14 = 0x8080299u; pc = t & ~1u; goto out; }
L_8080298: cyc -= 2; r0 = 0x811DF0Cu;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = ldr32(r1 + 0);
L_80802A4: cyc -= 2; r14 = 0x80002A8u;
cyc -= 2; { u32 t = r14 + 3220; r14 = 0x80802A9u; pc = t & ~1u; goto out; }
L_80802A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80802AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6848(void)
{
    REGS();
    switch (pc) {
    case 0x80802B8u: goto L_80802B8;
    default: goto bad;
    }
L_80802B8: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80802C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6849(void)
{
    REGS();
    switch (pc) {
    case 0x80802C4u: goto L_80802C4;
    case 0x80802CEu: goto L_80802CE;
    case 0x80802D2u: goto L_80802D2;
    default: goto bad;
    }
L_80802C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; r14 = 0x80512CEu;
cyc -= 2; { u32 t = r14 + 3986; r14 = 0x80802CFu; pc = t & ~1u; goto out; }
L_80802CE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80802DCu; goto out; }
L_80802D2: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80802DEu; goto out; }
    pc = 0x80802D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6850(void)
{
    REGS();
    switch (pc) {
    case 0x80802DCu: goto L_80802DC;
    case 0x80802DEu: goto L_80802DE;
    default: goto bad;
    }
L_80802DC: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80802DE: cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80802E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6851(void)
{
    REGS();
    switch (pc) {
    case 0x80802E4u: goto L_80802E4;
    default: goto bad;
    }
L_80802E4: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80802ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6852(void)
{
    REGS();
    switch (pc) {
    case 0x80802F0u: goto L_80802F0;
    default: goto bad;
    }
L_80802F0: cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80802F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6853(void)
{
    REGS();
    switch (pc) {
    case 0x80802FCu: goto L_80802FC;
    case 0x80802FEu: goto L_80802FE;
    case 0x8080300u: goto L_8080300;
    case 0x8080302u: goto L_8080302;
    case 0x8080304u: goto L_8080304;
    case 0x8080306u: goto L_8080306;
    default: goto bad;
    }
L_80802FC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
L_80802FE: cyc -= 2; ADDS(r4, r1, 0x0u);
L_8080300: cyc -= 2; r14 = 0x807F304u;
L_8080302: cyc -= 2; { u32 t = r14 + 3868; r14 = 0x8080305u; pc = t & ~1u; goto out; }
L_8080304: cyc -= 2; r0 = 0x30010A0u;
L_8080306: cyc -= 2; w8(r0 + 9, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808030Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6854(void)
{
    REGS();
    switch (pc) {
    case 0x8080310u: goto L_8080310;
    case 0x8080326u: goto L_8080326;
    default: goto bad;
    }
L_8080310: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; w8(r1 + 3, r2);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; w8(r1 + 16, r2);
cyc -= 2; r14 = 0x805D326u;
cyc -= 2; { u32 t = r14 + 3338; r14 = 0x8080327u; pc = t & ~1u; goto out; }
L_8080326: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080328u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6855(void)
{
    REGS();
    switch (pc) {
    case 0x808032Cu: goto L_808032C;
    case 0x8080332u: goto L_8080332;
    default: goto bad;
    }
L_808032C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x808033Cu; goto out; }
L_8080332: cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; { pc = 0x808033Eu; goto out; }
    pc = 0x8080336u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6856(void)
{
    REGS();
    switch (pc) {
    case 0x808033Cu: goto L_808033C;
    case 0x808033Eu: goto L_808033E;
    default: goto bad;
    }
L_808033C: cyc -= 2; r0 = 0x200B650u;
L_808033E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080340u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6857(void)
{
    REGS();
    switch (pc) {
    case 0x8080344u: goto L_8080344;
    case 0x8080348u: goto L_8080348;
    default: goto bad;
    }
L_8080344: cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; w16(r2 + 22, r0);
L_8080348: cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 20, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080350u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6858(void)
{
    REGS();
    switch (pc) {
    case 0x8080354u: goto L_8080354;
    case 0x8080366u: goto L_8080366;
    default: goto bad;
    }
L_8080354: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fc && !fz) { pc = 0x8080370u; goto out; }
L_8080366: cyc -= 2; w16(r1 + 10, r2);
cyc -= 2; { pc = 0x8080382u; goto out; }
    pc = 0x808036Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6859(void)
{
    REGS();
    switch (pc) {
    case 0x8080370u: goto L_8080370;
    case 0x8080382u: goto L_8080382;
    case 0x8080388u: goto L_8080388;
    case 0x80803A6u: goto L_80803A6;
    default: goto bad;
    }
L_8080370: cyc -= 2; r0 = ldr16(r1 + 30);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x78u);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fc) goto L_808037E;
cyc -= 2; ADDS(r0, r3, 0x0u);
L_808037E: cyc -= 2; SUBS(r0, r0, 0x78u);
cyc -= 2; w16(r1 + 10, r0);
L_8080382: cyc -= 2; r2 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x50u);
L_8080388: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc && !fz) goto L_8080390;
cyc -= 2; w16(r1 + 12, r2);
cyc -= 2; goto L_80803A2;
L_8080390: cyc -= 2; r0 = ldr16(r1 + 32);
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_808039E;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_808039E: cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; w16(r1 + 12, r0);
L_80803A2: cyc -= 2; r14 = 0x80803A6u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x80803A7u; pc = t & ~1u; goto out; }
L_80803A6: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80803AEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6860(void)
{
    REGS();
    switch (pc) {
    case 0x80803B4u: goto L_80803B4;
    case 0x80803D0u: goto L_80803D0;
    default: goto bad;
    }
L_80803B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r2 + 15);
cyc -= 2; r1 = 0xFBu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; w8(r2 + 15, r1);
cyc -= 2; r4 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r3 = ldrsh(r4 + r0);
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80803D8u; goto out; }
L_80803D0: cyc -= 2; w16(r2 + 10, r1);
cyc -= 2; { pc = 0x80803EAu; goto out; }
    pc = 0x80803D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6861(void)
{
    REGS();
    switch (pc) {
    case 0x80803D8u: goto L_80803D8;
    case 0x80803EAu: goto L_80803EA;
    case 0x80803F8u: goto L_80803F8;
    case 0x80803FAu: goto L_80803FA;
    case 0x80803FCu: goto L_80803FC;
    case 0x80803FEu: goto L_80803FE;
    case 0x8080400u: goto L_8080400;
    case 0x8080402u: goto L_8080402;
    case 0x8080404u: goto L_8080404;
    case 0x8080406u: goto L_8080406;
    case 0x8080408u: goto L_8080408;
    case 0x808040Au: goto L_808040A;
    case 0x8080410u: goto L_8080410;
    case 0x8080414u: goto L_8080414;
    default: goto bad;
    }
L_80803D8: cyc -= 2; r0 = ldr16(r2 + 30);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x78u);
cyc -= 2; CMP(r3, r0);
cyc -= 2; if (fn == fv) goto L_80803E6;
cyc -= 2; r0 = ldr16(r4 + 46);
L_80803E6: cyc -= 2; SUBS(r0, r0, 0x78u);
cyc -= 2; w16(r2 + 10, r0);
L_80803EA: cyc -= 2; r4 = ldr32(r2 + 48);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r3 = ldrsh(r4 + r0);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; CMP(r3, r0);
L_80803F8: cyc -= 2; if (!fz && fn == fv) goto L_80803FE;
L_80803FA: cyc -= 2; w16(r2 + 12, r1);
L_80803FC: cyc -= 2; goto L_8080410;
L_80803FE: cyc -= 2; r0 = ldr16(r2 + 32);
L_8080400: cyc -= 2; ADDS(r1, r1, r0);
L_8080402: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8080404: cyc -= 2; SUBS(r0, r0, 0x50u);
L_8080406: cyc -= 2; CMP(r3, r0);
L_8080408: cyc -= 2; if (fn == fv) goto L_808040C;
L_808040A: cyc -= 2; r0 = ldr16(r4 + 50);
L_808040C: cyc -= 2; SUBS(r0, r0, 0x50u);
cyc -= 2; w16(r2 + 12, r0);
L_8080410: cyc -= 2; r14 = 0x8080414u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8080415u; pc = t & ~1u; goto out; }
L_8080414: cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808041Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6862(void)
{
    REGS();
    switch (pc) {
    case 0x8080420u: goto L_8080420;
    case 0x8080430u: goto L_8080430;
    case 0x808043Au: goto L_808043A;
    case 0x8080444u: goto L_8080444;
    default: goto bad;
    }
L_8080420: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = ldr32(r7 + 48);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8080430;
cyc -= 2; { pc = 0x808053Cu; goto out; }
L_8080430: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808043A;
cyc -= 2; { pc = 0x808053Cu; goto out; }
L_808043A: cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x1Cu);
cyc -= 2; if (!fc || fz) goto L_8080444;
cyc -= 2; { pc = 0x808053Cu; goto out; }
L_8080444: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8080460u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808044Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6863(void)
{
    REGS();
    switch (pc) {
    case 0x80804D4u: goto L_80804D4;
    case 0x80804DAu: goto L_80804DA;
    case 0x80804EEu: goto L_80804EE;
    case 0x80804FAu: goto L_80804FA;
    case 0x80804FCu: goto L_80804FC;
    case 0x80804FEu: goto L_80804FE;
    case 0x8080500u: goto L_8080500;
    case 0x8080502u: goto L_8080502;
    case 0x8080504u: goto L_8080504;
    case 0x8080506u: goto L_8080506;
    case 0x8080508u: goto L_8080508;
    case 0x808050Eu: goto L_808050E;
    case 0x8080510u: goto L_8080510;
    case 0x8080512u: goto L_8080512;
    case 0x8080514u: goto L_8080514;
    case 0x808051Au: goto L_808051A;
    case 0x808051Eu: goto L_808051E;
    case 0x8080522u: goto L_8080522;
    case 0x8080526u: goto L_8080526;
    default: goto bad;
    }
L_80804D4: cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; CMP(r0, 0x48u);
cyc -= 2; if (fz) { pc = 0x808053Cu; goto out; }
L_80804DA: cyc -= 2; r3 = ldr32(r7 + 48);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r7 + 8);
cyc -= 2; SUBS(r6, r1, r0);
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; SUBS(r5, r1, r0);
cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
L_80804EE: cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
L_80804FA: cyc -= 2; ADDS(r3, r3, 0x38u);
L_80804FC: cyc -= 2; r1 = rd8(r3 + 0);
L_80804FE: cyc -= 2; r14 = 0x7FFF502u;
L_8080500: cyc -= 2; { u32 t = r14 + 3598; r14 = 0x8080503u; pc = t & ~1u; goto out; }
L_8080502: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080504: cyc -= 2; r0 = ldr32(r7 + 48);
L_8080506: cyc -= 2; ADDS(r0, r0, 0x38u);
L_8080508: cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
L_808050E: cyc -= 2; r14 = 0x7FFF512u;
L_8080510: cyc -= 2; { u32 t = r14 + 3550; r14 = 0x8080513u; pc = t & ~1u; goto out; }
L_8080512: cyc -= 2; r1 = 0x30010A0u;
L_8080514: cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; CMP(r4, 0x3Fu);
cyc -= 2; if (fz) { pc = 0x8080530u; goto out; }
L_808051A: cyc -= 2; CMP(r4, 0x3Fu);
cyc -= 2; if (fc && !fz) { pc = 0x808052Cu; goto out; }
L_808051E: cyc -= 2; CMP(r4, 0x29u);
cyc -= 2; if (fc && !fz) { pc = 0x808053Cu; goto out; }
L_8080522: cyc -= 2; CMP(r4, 0x28u);
cyc -= 2; if (!fc) { pc = 0x808053Cu; goto out; }
L_8080526: cyc -= 2; { pc = 0x8080530u; goto out; }
    pc = 0x8080528u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6864(void)
{
    REGS();
    switch (pc) {
    case 0x808052Cu: goto L_808052C;
    case 0x8080530u: goto L_8080530;
    case 0x808053Cu: goto L_808053C;
    default: goto bad;
    }
L_808052C: cyc -= 2; CMP(r4, 0xF1u);
cyc -= 2; if (!fz) goto L_808053C;
L_8080530: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r14 = 0x807F53Cu;
cyc -= 2; { u32 t = r14 + 2912; r14 = 0x808053Du; pc = t & ~1u; goto out; }
L_808053C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808053Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6865(void)
{
    REGS();
    switch (pc) {
    case 0x8080540u: goto L_8080540;
    case 0x8080560u: goto L_8080560;
    case 0x8080566u: goto L_8080566;
    default: goto bad;
    }
L_8080540: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r1 = 0x5004u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r2 = 0x80B2EC8u;
cyc -= 2; r8_ = r2;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r1 = 0x3FFFu;
cyc -= 2; r12 = r1;
cyc -= 2; r7 = 0x80B7038u;
cyc -= 2; r2 = 0xB004u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r0, 0x4u);
cyc -= 2; r6 = 0xFFFFC000u;
cyc -= 2; r5 = 0xFFFu;
L_8080560: cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, r12);
cyc -= 2; if (fc && !fz) { pc = 0x808058Cu; goto out; }
L_8080566: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; { pc = 0x8080590u; goto out; }
    pc = 0x8080570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6866(void)
{
    REGS();
    switch (pc) {
    case 0x808058Cu: goto L_808058C;
    case 0x8080590u: goto L_8080590;
    case 0x808059Eu: goto L_808059E;
    case 0x80805A4u: goto L_80805A4;
    case 0x80805CAu: goto L_80805CA;
    case 0x80805E6u: goto L_80805E6;
    case 0x80805F0u: goto L_80805F0;
    case 0x80805F4u: goto L_80805F4;
    case 0x80805F8u: goto L_80805F8;
    case 0x80805FAu: goto L_80805FA;
    case 0x80805FCu: goto L_80805FC;
    case 0x80805FEu: goto L_80805FE;
    case 0x8080600u: goto L_8080600;
    case 0x8080602u: goto L_8080602;
    case 0x8080604u: goto L_8080604;
    case 0x8080606u: goto L_8080606;
    case 0x8080608u: goto L_8080608;
    case 0x808060Cu: goto L_808060C;
    case 0x8080610u: goto L_8080610;
    default: goto bad;
    }
L_808058C: cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; ADDS(r0, r0, r7);
L_8080590: cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, r5);
cyc -= 2; if (!fc || fz) { pc = 0x8080560u; goto out; }
L_808059E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80805A4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r5, r1, r0);
cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r5 &= r2; NZ(r5);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x8u);
cyc -= 2; r2 = ldr16(r3 + 22);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) { pc = 0x8080630u; goto out; }
L_80805CA: cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; w16(r3 + 22, r2);
cyc -= 2; r0 = rd8(r3 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = 0x80169E8u;
cyc -= 2; ADDS(r2, r0, r1);
cyc -= 2; r4 = 0x2025EB0u;
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80805F6;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_80805E6: cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r1 + 2, r0);
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_80805F0: cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; ADDS(r0, r0, r6);
L_80805F4: cyc -= 2; w16(r1 + 4, r0);
L_80805F6: cyc -= 2; r4 = 0x200B650u;
L_80805F8: cyc -= 2; r1 = ldr32(r4 + 0);
L_80805FA: cyc -= 2; CMP(r1, 0x0u);
L_80805FC: cyc -= 2; if (fz) goto L_8080610;
L_80805FE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080600: cyc -= 2; r0 = ldrsb(r2 + r0);
L_8080602: cyc -= 2; ADDS(r0, r0, r5);
L_8080604: cyc -= 2; w16(r1 + 2, r0);
L_8080606: cyc -= 2; r1 = ldr32(r4 + 0);
L_8080608: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
L_808060C: cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w16(r1 + 4, r0);
L_8080610: cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r2 + 1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x8080656u; goto out; }
    pc = 0x8080620u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6867(void)
{
    REGS();
    switch (pc) {
    case 0x8080630u: goto L_8080630;
    case 0x8080656u: goto L_8080656;
    default: goto bad;
    }
L_8080630: cyc -= 2; r0 = 0x2025EB0u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808063E;
cyc -= 2; w16(r1 + 2, r5);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w16(r0 + 4, r6);
L_808063E: cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_808064C;
cyc -= 2; w16(r1 + 2, r5);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w16(r0 + 4, r6);
L_808064C: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
L_8080656: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080658u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6868(void)
{
    REGS();
    switch (pc) {
    case 0x8080660u: goto L_8080660;
    case 0x8080666u: goto L_8080666;
    case 0x8080676u: goto L_8080676;
    case 0x8080680u: goto L_8080680;
    case 0x8080684u: goto L_8080684;
    default: goto bad;
    }
L_8080660: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8019666u;
cyc -= 2; { u32 t = r14 + 418; r14 = 0x8080667u; pc = t & ~1u; goto out; }
L_8080666: cyc -= 2; r0 = 0x2025EB4u;
cyc -= 2; r4 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r4 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r4 + 32);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; r14 = 0x807B676u;
cyc -= 2; { u32 t = r14 + 3166; r14 = 0x8080677u; pc = t & ~1u; goto out; }
L_8080676: cyc -= 2; r0 = 0x200B654u;
cyc -= 2; r1 = ldr16(r4 + 30);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = ldr16(r4 + 32);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
L_8080680: cyc -= 2; r14 = 0x807B684u;
cyc -= 2; { u32 t = r14 + 3152; r14 = 0x8080685u; pc = t & ~1u; goto out; }
L_8080684: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080686u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6869(void)
{
    REGS();
    switch (pc) {
    case 0x8080694u: goto L_8080694;
    case 0x80806A4u: goto L_80806A4;
    case 0x80806ACu: goto L_80806AC;
    case 0x80806B4u: goto L_80806B4;
    default: goto bad;
    }
L_8080694: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x58u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x80806D0u; goto out; }
L_80806A4: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036ACu;
cyc -= 2; { u32 t = r14 + 3224; r14 = 0x80806ADu; pc = t & ~1u; goto out; }
L_80806AC: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x5Cu);
cyc -= 2; if (fz) goto L_80806B4;
cyc -= 2; { pc = 0x80807E0u; goto out; }
L_80806B4: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80C93E4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; { pc = 0x80807E0u; goto out; }
    pc = 0x80806CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6870(void)
{
    REGS();
    switch (pc) {
    case 0x80806D0u: goto L_80806D0;
    case 0x80806D6u: goto L_80806D6;
    case 0x80806E0u: goto L_80806E0;
    case 0x80806E8u: goto L_80806E8;
    default: goto bad;
    }
L_80806D0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80036D6u;
cyc -= 2; { u32 t = r14 + 3194; r14 = 0x80806D7u; pc = t & ~1u; goto out; }
L_80806D6: cyc -= 2; r0 = rd8(r4 + 24);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v << 30; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80806E0;
cyc -= 2; { pc = 0x80807E0u; goto out; }
L_80806E0: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r0, 0x40u);
cyc -= 2; CMP(r0, 0x22u);
cyc -= 2; if (fc && !fz) { pc = 0x80807E0u; goto out; }
L_80806E8: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80806F8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80806F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6871(void)
{
    REGS();
    switch (pc) {
    case 0x8080784u: goto L_8080784;
    case 0x8080790u: goto L_8080790;
    case 0x8080798u: goto L_8080798;
    case 0x80807AAu: goto L_80807AA;
    case 0x80807CCu: goto L_80807CC;
    case 0x80807CEu: goto L_80807CE;
    case 0x80807E0u: goto L_80807E0;
    default: goto bad;
    }
L_8080784: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x6Au);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080794;
cyc -= 2; SUBS(r0, r0, 0x1u);
L_8080790: cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_80807E0;
L_8080794: cyc -= 2; r14 = 0x8000798u;
cyc -= 2; { u32 t = r14 + 1792; r14 = 0x8080799u; pc = t & ~1u; goto out; }
L_8080798: cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0xAu);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A17AAu;
cyc -= 2; { u32 t = r14 + 2590; r14 = 0x80807ABu; pc = t & ~1u; goto out; }
L_80807AA: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80807E0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x62u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x62u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E7CCu;
cyc -= 2; { u32 t = r14 + 3364; r14 = 0x80807CDu; pc = t & ~1u; goto out; }
L_80807CC: cyc -= 2; goto L_80807E0;
L_80807CE: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80807E0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80A17E0u;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x80807E1u; pc = t & ~1u; goto out; }
L_80807E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80807E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6872(void)
{
    REGS();
    switch (pc) {
    case 0x80807E8u: goto L_80807E8;
    case 0x80807F8u: goto L_80807F8;
    case 0x8080800u: goto L_8080800;
    case 0x8080802u: goto L_8080802;
    case 0x8080804u: goto L_8080804;
    case 0x8080806u: goto L_8080806;
    case 0x8080808u: goto L_8080808;
    default: goto bad;
    }
L_80807E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80808BEu; goto out; }
L_80807F8: cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fc && !fz) { pc = 0x80808BEu; goto out; }
L_8080800: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080802: cyc -= 2; r1 = 0x8080810u;
L_8080804: cyc -= 2; ADDS(r0, r0, r1);
L_8080806: cyc -= 2; r0 = ldr32(r0 + 0);
L_8080808: cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808080Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6873(void)
{
    REGS();
    switch (pc) {
    case 0x808088Cu: goto L_808088C;
    case 0x80808B8u: goto L_80808B8;
    case 0x80808BEu: goto L_80808BE;
    case 0x80808C4u: goto L_80808C4;
    case 0x80808CEu: goto L_80808CE;
    case 0x80808E0u: goto L_80808E0;
    case 0x80808EAu: goto L_80808EA;
    case 0x80808F4u: goto L_80808F4;
    default: goto bad;
    }
L_808088C: cyc -= 2; r0 = 0x3u; NZ(r0);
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
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x3Cu);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r4 + 76);
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; goto L_80808BE;
L_80808B8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80808BEu;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x80808BFu; pc = t & ~1u; goto out; }
L_80808BE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E8C4u;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x80808C5u; pc = t & ~1u; goto out; }
L_80808C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80808D0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80808CEu;
cyc -= 2; { u32 t = r14 + 1218; r14 = 0x80808CFu; pc = t & ~1u; goto out; }
L_80808CE: cyc -= 2; goto L_80808E0;
L_80808D0: cyc -= 2; r0 = 0x811DF1Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80008E0u;
cyc -= 2; { u32 t = r14 + 1628; r14 = 0x80808E1u; pc = t & ~1u; goto out; }
L_80808E0: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x5Cu);
cyc -= 2; if (!fz) goto L_80808EE;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = rd8(r1 + 4);
L_80808EA: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 4, r0);
L_80808EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807F8F4u;
cyc -= 2; { u32 t = r14 + 3488; r14 = 0x80808F5u; pc = t & ~1u; goto out; }
L_80808F4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80808F6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6874(void)
{
    REGS();
    switch (pc) {
    case 0x8080900u: goto L_8080900;
    case 0x8080902u: goto L_8080902;
    case 0x8080904u: goto L_8080904;
    case 0x8080906u: goto L_8080906;
    case 0x8080908u: goto L_8080908;
    case 0x808090Au: goto L_808090A;
    case 0x808090Cu: goto L_808090C;
    case 0x808090Eu: goto L_808090E;
    case 0x8080910u: goto L_8080910;
    case 0x8080912u: goto L_8080912;
    case 0x808091Au: goto L_808091A;
    case 0x8080922u: goto L_8080922;
    case 0x8080972u: goto L_8080972;
    default: goto bad;
    }
L_8080900: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8080902: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080904: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080906: cyc -= 2; ADDS(r1, r1, 0x86u);
L_8080908: cyc -= 2; r0 = ldr16(r1 + 0);
L_808090A: cyc -= 2; CMP(r0, 0x0u);
L_808090C: cyc -= 2; if (fz) goto L_808091A;
L_808090E: cyc -= 2; r14 = 0x807B912u;
L_8080910: cyc -= 2; { u32 t = r14 + 3318; r14 = 0x8080913u; pc = t & ~1u; goto out; }
L_8080912: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808091A;
cyc -= 2; r14 = 0x805D91Au;
cyc -= 2; { u32 t = r14 + 2286; r14 = 0x808091Bu; pc = t & ~1u; goto out; }
L_808091A: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x60u);
cyc -= 2; if (!fz) goto L_8080922;
cyc -= 2; { pc = 0x8080A5Cu; goto out; }
L_8080922: cyc -= 2; r1 = rd8(r4 + 24);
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
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x47u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x44u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x5u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x80FC6ECu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; SUBS(r0, r0, 0x3Fu);
cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fc && !fz) { pc = 0x8080A10u; goto out; }
L_8080972: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8080984u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x808097Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6875(void)
{
    REGS();
    switch (pc) {
    case 0x8080A08u: goto L_8080A08;
    case 0x8080A0Au: goto L_8080A0A;
    case 0x8080A0Cu: goto L_8080A0C;
    case 0x8080A0Eu: goto L_8080A0E;
    case 0x8080A10u: goto L_8080A10;
    case 0x8080A12u: goto L_8080A12;
    case 0x8080A14u: goto L_8080A14;
    case 0x8080A3Cu: goto L_8080A3C;
    case 0x8080A40u: goto L_8080A40;
    case 0x8080A42u: goto L_8080A42;
    case 0x8080A48u: goto L_8080A48;
    case 0x8080A54u: goto L_8080A54;
    default: goto bad;
    }
L_8080A08: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080A0A: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_8080A0C: cyc -= 2; r0 = 0x17u; NZ(r0);
L_8080A0E: cyc -= 2; goto L_8080A16;
L_8080A10: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080A12: cyc -= 2; ADDS(r1, r1, 0x3Bu);
L_8080A14: cyc -= 2; r0 = 0x11u; NZ(r0);
L_8080A16: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x69u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Au);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805DA3Cu;
cyc -= 2; { u32 t = r14 + 1004; r14 = 0x8080A3Du; pc = t & ~1u; goto out; }
L_8080A3C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x8080A42u;
L_8080A40: cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8080A43u; pc = t & ~1u; goto out; }
L_8080A42: cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; r1 = 0x811DF30u;
cyc -= 2; r0 = rd8(r5 + 0);
L_8080A48: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000A54u;
cyc -= 2; { u32 t = r14 + 1256; r14 = 0x8080A55u; pc = t & ~1u; goto out; }
L_8080A54: cyc -= 2; { pc = 0x8080A84u; goto out; }
    pc = 0x8080A56u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6876(void)
{
    REGS();
    switch (pc) {
    case 0x8080A5Cu: goto L_8080A5C;
    case 0x8080A66u: goto L_8080A66;
    case 0x8080A80u: goto L_8080A80;
    case 0x8080A84u: goto L_8080A84;
    default: goto bad;
    }
L_8080A5C: cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; r1 = 0x60u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1A66u;
cyc -= 2; { u32 t = r14 + 1814; r14 = 0x8080A67u; pc = t & ~1u; goto out; }
L_8080A66: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8080A84;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8080A7A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
L_8080A7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EA80u;
cyc -= 2; { u32 t = r14 + 2532; r14 = 0x8080A81u; pc = t & ~1u; goto out; }
L_8080A80: cyc -= 2; r14 = 0x805DA84u;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x8080A85u; pc = t & ~1u; goto out; }
L_8080A84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080A86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6877(void)
{
    REGS();
    switch (pc) {
    case 0x8080A88u: goto L_8080A88;
    case 0x8080A96u: goto L_8080A96;
    case 0x8080AD8u: goto L_8080AD8;
    default: goto bad;
    }
L_8080A88: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080A96u;
cyc -= 2; { u32 t = r14 + 994; r14 = 0x8080A97u; pc = t & ~1u; goto out; }
L_8080A96: cyc -= 2; r1 = rd8(r4 + 21);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080AB6;
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
cyc -= 2; r1 = 0x24u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080ABC;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; goto L_8080ABC;
L_8080AB6: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 21, r0);
L_8080ABC: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080AC8;
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
L_8080AC8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8080AD8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015AD8u;
cyc -= 2; { u32 t = r14 + 3996; r14 = 0x8080AD9u; pc = t & ~1u; goto out; }
L_8080AD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6878(void)
{
    REGS();
    switch (pc) {
    case 0x8080ADCu: goto L_8080ADC;
    case 0x8080AECu: goto L_8080AEC;
    case 0x8080AF2u: goto L_8080AF2;
    case 0x8080B00u: goto L_8080B00;
    case 0x8080B04u: goto L_8080B04;
    case 0x8080B06u: goto L_8080B06;
    case 0x8080B08u: goto L_8080B08;
    case 0x8080B0Au: goto L_8080B0A;
    case 0x8080B0Cu: goto L_8080B0C;
    case 0x8080B0Eu: goto L_8080B0E;
    default: goto bad;
    }
L_8080ADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r2 + 10);
cyc -= 2; CMP(r0, 0x5Fu);
cyc -= 2; if (fz) goto L_8080AEE;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8080AECu;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x8080AEDu; pc = t & ~1u; goto out; }
L_8080AEC: cyc -= 2; goto L_8080B0E;
L_8080AEE: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080AF2: cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
L_8080B00: cyc -= 2; ADDS(r1, r1, 0x3Bu);
cyc -= 2; r0 = 0x11u; NZ(r0);
L_8080B04: cyc -= 2; w8(r1 + 0, r0);
L_8080B06: cyc -= 2; r0 = 0x3001160u;
L_8080B08: cyc -= 2; ADDS(r1, r2, 0x0u);
L_8080B0A: cyc -= 2; r14 = 0x806EB0Eu;
L_8080B0C: cyc -= 2; { u32 t = r14 + 2390; r14 = 0x8080B0Fu; pc = t & ~1u; goto out; }
L_8080B0E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080B10u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6879(void)
{
    REGS();
    switch (pc) {
    case 0x8080B14u: goto L_8080B14;
    case 0x8080B18u: goto L_8080B18;
    case 0x8080B1Au: goto L_8080B1A;
    case 0x8080B1Cu: goto L_8080B1C;
    case 0x8080B1Eu: goto L_8080B1E;
    case 0x8080B2Cu: goto L_8080B2C;
    default: goto bad;
    }
L_8080B14: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080B18: cyc -= 2; r14 = 0x8080B1Cu;
L_8080B1A: cyc -= 2; { u32 t = r14 + 860; r14 = 0x8080B1Du; pc = t & ~1u; goto out; }
L_8080B1C: cyc -= 2; ADDS(r1, r4, 0x0u);
L_8080B1E: cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080B2Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8080B2Du; pc = t & ~1u; goto out; }
L_8080B2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080B2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6880(void)
{
    REGS();
    switch (pc) {
    case 0x8080B30u: goto L_8080B30;
    case 0x8080B5Eu: goto L_8080B5E;
    default: goto bad;
    }
L_8080B30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 16);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0xFF80u;
cyc -= 2; w16(r0 + 54, r1);
cyc -= 2; r3 = rd8(r0 + 27);
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 27, r1);
cyc -= 2; r1 = rd8(r0 + 25);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r2 |= r3; NZ(r2);
cyc -= 2; w8(r0 + 25, r2);
cyc -= 2; r0 = 0x12Du;
cyc -= 2; r14 = 0x80A1B5Eu;
cyc -= 2; { u32 t = r14 + 3874; r14 = 0x8080B5Fu; pc = t & ~1u; goto out; }
L_8080B5E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080B60u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6881(void)
{
    REGS();
    switch (pc) {
    case 0x8080B68u: goto L_8080B68;
    case 0x8080B88u: goto L_8080B88;
    default: goto bad;
    }
L_8080B68: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = rd8(r2 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8080B88;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8015B88u;
cyc -= 2; { u32 t = r14 + 3820; r14 = 0x8080B89u; pc = t & ~1u; goto out; }
L_8080B88: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080B8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6882(void)
{
    REGS();
    switch (pc) {
    case 0x8080B8Cu: goto L_8080B8C;
    case 0x8080BA2u: goto L_8080BA2;
    case 0x8080BA8u: goto L_8080BA8;
    default: goto bad;
    }
L_8080B8C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x7FFFBA2u;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x8080BA3u; pc = t & ~1u; goto out; }
L_8080BA2: cyc -= 2; ADDS(r4, r4, 0x6Eu);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080BA8: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x6u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6883(void)
{
    REGS();
    switch (pc) {
    case 0x8080BB8u: goto L_8080BB8;
    case 0x8080BBEu: goto L_8080BBE;
    case 0x8080BC4u: goto L_8080BC4;
    default: goto bad;
    }
L_8080BB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x807FBBEu;
cyc -= 2; { u32 t = r14 + 4010; r14 = 0x8080BBFu; pc = t & ~1u; goto out; }
L_8080BBE: cyc -= 2; r0 = 0x215u;
cyc -= 2; r14 = 0x80A1BC4u;
cyc -= 2; { u32 t = r14 + 3772; r14 = 0x8080BC5u; pc = t & ~1u; goto out; }
L_8080BC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080BC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6884(void)
{
    REGS();
    switch (pc) {
    case 0x8080BCCu: goto L_8080BCC;
    case 0x8080BDEu: goto L_8080BDE;
    case 0x8080BE6u: goto L_8080BE6;
    case 0x8080BF0u: goto L_8080BF0;
    case 0x8080BF8u: goto L_8080BF8;
    case 0x8080C00u: goto L_8080C00;
    case 0x8080C04u: goto L_8080C04;
    case 0x8080C06u: goto L_8080C06;
    case 0x8080C08u: goto L_8080C08;
    default: goto bad;
    }
L_8080BCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) goto L_8080BE0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80ADBDEu;
cyc -= 2; { u32 t = r14 + 2402; r14 = 0x8080BDFu; pc = t & ~1u; goto out; }
L_8080BDE: cyc -= 2; goto L_8080BE6;
L_8080BE0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806EBE6u;
cyc -= 2; { u32 t = r14 + 1270; r14 = 0x8080BE7u; pc = t & ~1u; goto out; }
L_8080BE6: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BF0u;
cyc -= 2; { u32 t = r14 + 1132; r14 = 0x8080BF1u; pc = t & ~1u; goto out; }
L_8080BF0: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) goto L_8080C08;
cyc -= 2; r0 = 0x2u; NZ(r0);
L_8080BF8: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
L_8080C00: cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080C04: cyc -= 2; r14 = 0x8080C08u;
L_8080C06: cyc -= 2; { u32 t = r14 + 624; r14 = 0x8080C09u; pc = t & ~1u; goto out; }
L_8080C08: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080C0Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6885(void)
{
    REGS();
    switch (pc) {
    case 0x8080C0Cu: goto L_8080C0C;
    case 0x8080C0Eu: goto L_8080C0E;
    case 0x8080C10u: goto L_8080C10;
    case 0x8080C12u: goto L_8080C12;
    case 0x8080C14u: goto L_8080C14;
    case 0x8080C20u: goto L_8080C20;
    default: goto bad;
    }
L_8080C0C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
L_8080C0E: cyc -= 2; r2 = 0x811DF5Cu;
L_8080C10: cyc -= 2; ADDS(r1, r0, 0x0u);
L_8080C12: cyc -= 2; ADDS(r1, r1, 0x69u);
L_8080C14: cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000C20u;
cyc -= 2; { u32 t = r14 + 796; r14 = 0x8080C21u; pc = t & ~1u; goto out; }
L_8080C20: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080C22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6886(void)
{
    REGS();
    switch (pc) {
    case 0x8080C28u: goto L_8080C28;
    case 0x8080C30u: goto L_8080C30;
    case 0x8080C36u: goto L_8080C36;
    case 0x8080C42u: goto L_8080C42;
    case 0x8080C4Au: goto L_8080C4A;
    case 0x8080C4Cu: goto L_8080C4C;
    case 0x8080C54u: goto L_8080C54;
    case 0x8080C5Au: goto L_8080C5A;
    default: goto bad;
    }
L_8080C28: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8080C30u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x8080C31u; pc = t & ~1u; goto out; }
L_8080C30: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080C36u;
cyc -= 2; { u32 t = r14 + 606; r14 = 0x8080C37u; pc = t & ~1u; goto out; }
L_8080C36: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080C44;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8080C42u;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x8080C43u; pc = t & ~1u; goto out; }
L_8080C42: cyc -= 2; goto L_8080C4A;
L_8080C44: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003C4Au;
cyc -= 2; { u32 t = r14 + 2172; r14 = 0x8080C4Bu; pc = t & ~1u; goto out; }
L_8080C4A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080C4C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8003C54u;
cyc -= 2; { u32 t = r14 + 1788; r14 = 0x8080C55u; pc = t & ~1u; goto out; }
L_8080C54: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080C5Au;
cyc -= 2; { u32 t = r14 + 694; r14 = 0x8080C5Bu; pc = t & ~1u; goto out; }
L_8080C5A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080C5Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6887(void)
{
    REGS();
    switch (pc) {
    case 0x8080C5Cu: goto L_8080C5C;
    case 0x8080C64u: goto L_8080C64;
    case 0x8080C70u: goto L_8080C70;
    case 0x8080C78u: goto L_8080C78;
    default: goto bad;
    }
L_8080C5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8080C64u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x8080C65u; pc = t & ~1u; goto out; }
L_8080C64: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080C72;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8080C70u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x8080C71u; pc = t & ~1u; goto out; }
L_8080C70: cyc -= 2; goto L_8080C78;
L_8080C72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8080C78u;
cyc -= 2; { u32 t = r14 + 664; r14 = 0x8080C79u; pc = t & ~1u; goto out; }
L_8080C78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080C7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6888(void)
{
    REGS();
    switch (pc) {
    case 0x8080C7Cu: goto L_8080C7C;
    default: goto bad;
    }
L_8080C7C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080C7Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6889(void)
{
    REGS();
    switch (pc) {
    case 0x8080C80u: goto L_8080C80;
    case 0x8080C86u: goto L_8080C86;
    case 0x8080C88u: goto L_8080C88;
    case 0x8080C90u: goto L_8080C90;
    case 0x8080CA0u: goto L_8080CA0;
    case 0x8080CC4u: goto L_8080CC4;
    default: goto bad;
    }
L_8080C80: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8080C86u;
cyc -= 2; { u32 t = r14 + 590; r14 = 0x8080C87u; pc = t & ~1u; goto out; }
L_8080C86: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080C88: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x7FFFC90u;
cyc -= 2; { u32 t = r14 + 1672; r14 = 0x8080C91u; pc = t & ~1u; goto out; }
L_8080C90: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (fz) goto L_8080CC4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Eu);
cyc -= 2; r4 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFCA0u;
cyc -= 2; { u32 t = r14 + 1608; r14 = 0x8080CA1u; pc = t & ~1u; goto out; }
L_8080CA0: cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) goto L_8080CC4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807FCC4u;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8080CC5u; pc = t & ~1u; goto out; }
L_8080CC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080CC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6890(void)
{
    REGS();
    switch (pc) {
    case 0x8080CC8u: goto L_8080CC8;
    case 0x8080CE2u: goto L_8080CE2;
    case 0x8080CECu: goto L_8080CEC;
    default: goto bad;
    }
L_8080CC8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080CEC;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016CE2u;
cyc -= 2; { u32 t = r14 + 2806; r14 = 0x8080CE3u; pc = t & ~1u; goto out; }
L_8080CE2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080CEC;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807FCECu;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x8080CEDu; pc = t & ~1u; goto out; }
L_8080CEC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080CEEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6891(void)
{
    REGS();
    switch (pc) {
    case 0x8080CF8u: goto L_8080CF8;
    default: goto bad;
    }
L_8080CF8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080CFAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6892(void)
{
    REGS();
    switch (pc) {
    case 0x8080CFCu: goto L_8080CFC;
    case 0x8080D00u: goto L_8080D00;
    case 0x8080D02u: goto L_8080D02;
    case 0x8080D04u: goto L_8080D04;
    case 0x8080D06u: goto L_8080D06;
    case 0x8080D08u: goto L_8080D08;
    case 0x8080D0Au: goto L_8080D0A;
    case 0x8080D0Cu: goto L_8080D0C;
    case 0x8080D0Eu: goto L_8080D0E;
    case 0x8080D10u: goto L_8080D10;
    case 0x8080D12u: goto L_8080D12;
    case 0x8080D14u: goto L_8080D14;
    case 0x8080D1Eu: goto L_8080D1E;
    case 0x8080D2Eu: goto L_8080D2E;
    case 0x8080D38u: goto L_8080D38;
    default: goto bad;
    }
L_8080CFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080D00: cyc -= 2; r2 = ldr32(r4 + 84);
L_8080D02: cyc -= 2; r1 = ldr16(r2 + 8);
L_8080D04: cyc -= 2; r0 = 0xC2u; NZ(r0);
L_8080D06: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080D08: cyc -= 2; CMP(r1, r0);
L_8080D0A: cyc -= 2; if (fz) goto L_8080D16;
L_8080D0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080D0E: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8080D10: cyc -= 2; r14 = 0x8080D14u;
L_8080D12: cyc -= 2; { u32 t = r14 + 196; r14 = 0x8080D15u; pc = t & ~1u; goto out; }
L_8080D14: cyc -= 2; goto L_8080D38;
L_8080D16: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806ED1Eu;
cyc -= 2; { u32 t = r14 + 1862; r14 = 0x8080D1Fu; pc = t & ~1u; goto out; }
L_8080D1E: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x8016D2Eu;
cyc -= 2; { u32 t = r14 + 2730; r14 = 0x8080D2Fu; pc = t & ~1u; goto out; }
L_8080D2E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080D38;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807FD38u;
cyc -= 2; { u32 t = r14 + 3492; r14 = 0x8080D39u; pc = t & ~1u; goto out; }
L_8080D38: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080D3Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6893(void)
{
    REGS();
    switch (pc) {
    case 0x8080D40u: goto L_8080D40;
    case 0x8080D84u: goto L_8080D84;
    case 0x8080D8Eu: goto L_8080D8E;
    default: goto bad;
    }
L_8080D40: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080D86;
cyc -= 2; r3 = ldr32(r5 + 84);
cyc -= 2; r0 = ldr32(r3 + 44);
cyc -= 2; w32(r5 + 44, r0);
cyc -= 2; r0 = ldr32(r3 + 48);
cyc -= 2; w32(r5 + 48, r0);
cyc -= 2; r2 = rd8(r3 + 27);
cyc -= 2; { u32 v = r2; fc = (v >> 5) & 1; r2 = v >> 6; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r4 = rd8(r5 + 27);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r4; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; r0 = rd8(r3 + 25);
cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r2 = rd8(r5 + 25);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r5 + 25, r1);
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8003D84u;
cyc -= 2; { u32 t = r14 + 728; r14 = 0x8080D85u; pc = t & ~1u; goto out; }
L_8080D84: cyc -= 2; goto L_8080D8E;
L_8080D86: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8080D8Eu;
cyc -= 2; { u32 t = r14 + 74; r14 = 0x8080D8Fu; pc = t & ~1u; goto out; }
L_8080D8E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080D90u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6894(void)
{
    REGS();
    switch (pc) {
    case 0x8080D90u: goto L_8080D90;
    case 0x8080DA0u: goto L_8080DA0;
    default: goto bad;
    }
L_8080D90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811DF88u;
cyc -= 2; r1 = rd8(r0 + 13);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000DA0u;
cyc -= 2; { u32 t = r14 + 412; r14 = 0x8080DA1u; pc = t & ~1u; goto out; }
L_8080DA0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080DA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6895(void)
{
    REGS();
    switch (pc) {
    case 0x8080DA8u: goto L_8080DA8;
    case 0x8080DBCu: goto L_8080DBC;
    case 0x8080DC2u: goto L_8080DC2;
    case 0x8080DC4u: goto L_8080DC4;
    case 0x8080DCCu: goto L_8080DCC;
    case 0x8080DD6u: goto L_8080DD6;
    default: goto bad;
    }
L_8080DA8: cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 13, r1);
cyc -= 2; w8(r0 + 29, r1);
cyc -= 2; r2 = rd8(r0 + 24);
cyc -= 2; SUBS(r1, r1, 0x5u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; w8(r0 + 24, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
L_8080DBC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x806EDC2u;
cyc -= 2; { u32 t = r14 + 358; r14 = 0x8080DC3u; pc = t & ~1u; goto out; }
L_8080DC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080DC4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x806EDCCu;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x8080DCDu; pc = t & ~1u; goto out; }
L_8080DCC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080DD6;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807FDD6u;
cyc -= 2; { u32 t = r14 + 3334; r14 = 0x8080DD7u; pc = t & ~1u; goto out; }
L_8080DD6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080DD8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6896(void)
{
    REGS();
    switch (pc) {
    case 0x8080DD8u: goto L_8080DD8;
    case 0x8080DECu: goto L_8080DEC;
    case 0x8080DF0u: goto L_8080DF0;
    default: goto bad;
    }
L_8080DD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8080DEC;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080DEC;
cyc -= 2; r14 = 0x807BDECu;
cyc -= 2; { u32 t = r14 + 2304; r14 = 0x8080DEDu; pc = t & ~1u; goto out; }
L_8080DEC: cyc -= 2; r14 = 0x805DDF0u;
cyc -= 2; { u32 t = r14 + 1048; r14 = 0x8080DF1u; pc = t & ~1u; goto out; }
L_8080DF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080DF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6897(void)
{
    REGS();
    switch (pc) {
    case 0x8080DF4u: goto L_8080DF4;
    case 0x8080DFCu: goto L_8080DFC;
    case 0x8080E08u: goto L_8080E08;
    case 0x8080E0Au: goto L_8080E0A;
    case 0x8080E0Cu: goto L_8080E0C;
    case 0x8080E0Eu: goto L_8080E0E;
    case 0x8080E10u: goto L_8080E10;
    case 0x8080E14u: goto L_8080E14;
    case 0x8080E16u: goto L_8080E16;
    case 0x8080E1Au: goto L_8080E1A;
    case 0x8080E1Eu: goto L_8080E1E;
    default: goto bad;
    }
L_8080DF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8080DFCu;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x8080DFDu; pc = t & ~1u; goto out; }
L_8080DFC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080E0C;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r14 = 0x8052E08u;
cyc -= 2; { u32 t = r14 + 3456; r14 = 0x8080E09u; pc = t & ~1u; goto out; }
L_8080E08: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080E0A: cyc -= 2; goto L_8080E20;
L_8080E0C: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080E0E: cyc -= 2; r1 = 0x6u; NZ(r1);
L_8080E10: cyc -= 2; r14 = 0x805DE14u;
cyc -= 2; { u32 t = r14 + 20; r14 = 0x8080E15u; pc = t & ~1u; goto out; }
L_8080E14: cyc -= 2; r0 = rd8(r4 + 10);
L_8080E16: cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r2 = 0x0u; NZ(r2);
L_8080E1A: cyc -= 2; r14 = 0x80A6E1Eu;
cyc -= 2; { u32 t = r14 + 1498; r14 = 0x8080E1Fu; pc = t & ~1u; goto out; }
L_8080E1E: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8080E20: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6898(void)
{
    REGS();
    switch (pc) {
    case 0x8080E24u: goto L_8080E24;
    case 0x8080E40u: goto L_8080E40;
    default: goto bad;
    }
L_8080E24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r1 = 0x80FCAF8u;
cyc -= 2; r2 = rd8(r0 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080E44;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807BE40u;
cyc -= 2; { u32 t = r14 + 1640; r14 = 0x8080E41u; pc = t & ~1u; goto out; }
L_8080E40: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080E46;
L_8080E44: cyc -= 2; r4 = 0x1u; NZ(r4);
L_8080E46: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080E4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6899(void)
{
    REGS();
    switch (pc) {
    case 0x8080E50u: goto L_8080E50;
    default: goto bad;
    }
L_8080E50: cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x811DF94u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8080E5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6900(void)
{
    REGS();
    switch (pc) {
    case 0x8080E60u: goto L_8080E60;
    case 0x8080E72u: goto L_8080E72;
    default: goto bad;
    }
L_8080E60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x811DF94u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = ldr16(r1 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080E72;
cyc -= 2; r14 = 0x80A1E72u;
cyc -= 2; { u32 t = r14 + 3086; r14 = 0x8080E73u; pc = t & ~1u; goto out; }
L_8080E72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6901(void)
{
    REGS();
    switch (pc) {
    case 0x8080E78u: goto L_8080E78;
    case 0x8080E94u: goto L_8080E94;
    case 0x8080E9Cu: goto L_8080E9C;
    default: goto bad;
    }
L_8080E78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x69u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (!fz) goto L_8080E8A;
cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; goto L_8080E90;
L_8080E8A: cyc -= 2; ADDS(r1, r1, 0x6Cu);
cyc -= 2; r0 = 0x96u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8080E90: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8080E94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805CE9Cu;
cyc -= 2; { u32 t = r14 + 4088; r14 = 0x8080E9Du; pc = t & ~1u; goto out; }
L_8080E9C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080ECE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080EB4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8080ED0;
L_8080EB4: cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x59u);
cyc -= 2; if (fc && !fz) goto L_8080ECE;
cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; { u32 v = r2; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
L_8080ECE: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8080ED0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080ED2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6902(void)
{
    REGS();
    switch (pc) {
    case 0x8080ED4u: goto L_8080ED4;
    case 0x8080EE8u: goto L_8080EE8;
    case 0x8080EECu: goto L_8080EEC;
    case 0x8080F00u: goto L_8080F00;
    case 0x8080F06u: goto L_8080F06;
    case 0x8080F08u: goto L_8080F08;
    case 0x8080F0Cu: goto L_8080F0C;
    default: goto bad;
    }
L_8080ED4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x68u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080F0C;
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080EE8: cyc -= 2; r14 = 0x8003EECu;
cyc -= 2; { u32 t = r14 + 1688; r14 = 0x8080EEDu; pc = t & ~1u; goto out; }
L_8080EEC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080EF6;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; goto L_8080F0C;
L_8080EF6: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8080F06;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807FF00u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x8080F01u; pc = t & ~1u; goto out; }
L_8080F00: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015F06u;
cyc -= 2; { u32 t = r14 + 2882; r14 = 0x8080F07u; pc = t & ~1u; goto out; }
L_8080F06: cyc -= 2; ADDS(r0, r4, 0x0u);
L_8080F08: cyc -= 2; r14 = 0x80ADF0Cu;
cyc -= 2; { u32 t = r14 + 1588; r14 = 0x8080F0Du; pc = t & ~1u; goto out; }
L_8080F0C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080F0Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6903(void)
{
    REGS();
    switch (pc) {
    case 0x8080F10u: goto L_8080F10;
    case 0x8080F12u: goto L_8080F12;
    case 0x8080F14u: goto L_8080F14;
    case 0x8080F16u: goto L_8080F16;
    case 0x8080F18u: goto L_8080F18;
    case 0x8080F2Cu: goto L_8080F2C;
    case 0x8080F36u: goto L_8080F36;
    case 0x8080F4Au: goto L_8080F4A;
    case 0x8080F50u: goto L_8080F50;
    case 0x8080F5Cu: goto L_8080F5C;
    case 0x8080F6Au: goto L_8080F6A;
    default: goto bad;
    }
L_8080F10: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
L_8080F12: cyc -= 2; ADDS(r4, r0, 0x0u);
L_8080F14: cyc -= 2; ADDS(r5, r4, 0x0u);
L_8080F16: cyc -= 2; ADDS(r5, r5, 0x68u);
L_8080F18: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fc && !fz) goto L_8080F6A;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080F52;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F2Cu;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x8080F2Du; pc = t & ~1u; goto out; }
L_8080F2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080F6A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F36u;
cyc -= 2; { u32 t = r14 + 1424; r14 = 0x8080F37u; pc = t & ~1u; goto out; }
L_8080F36: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080F6A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807FF4Au;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x8080F4Bu; pc = t & ~1u; goto out; }
L_8080F4A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015F50u;
cyc -= 2; { u32 t = r14 + 2808; r14 = 0x8080F51u; pc = t & ~1u; goto out; }
L_8080F50: cyc -= 2; goto L_8080F6A;
L_8080F52: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003F5Cu;
cyc -= 2; { u32 t = r14 + 256; r14 = 0x8080F5Du; pc = t & ~1u; goto out; }
L_8080F5C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080F6A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x807FF6Au;
cyc -= 2; { u32 t = r14 + 3830; r14 = 0x8080F6Bu; pc = t & ~1u; goto out; }
L_8080F6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080F6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6904(void)
{
    REGS();
    switch (pc) {
    case 0x8080F6Cu: goto L_8080F6C;
    case 0x8080F80u: goto L_8080F80;
    case 0x8080FCAu: goto L_8080FCA;
    case 0x8080FDCu: goto L_8080FDC;
    case 0x8080FE8u: goto L_8080FE8;
    default: goto bad;
    }
L_8080F6C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8080F80;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807FF80u;
cyc -= 2; { u32 t = r14 + 3672; r14 = 0x8080F81u; pc = t & ~1u; goto out; }
L_8080F80: cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r4 + 32, r0);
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
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; SUBS(r1, 0u, r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r4 + 84, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x806EFCAu;
cyc -= 2; { u32 t = r14 + 1178; r14 = 0x8080FCBu; pc = t & ~1u; goto out; }
L_8080FCA: cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; SUBS(r0, r0, 0x4u);
cyc -= 2; w16(r4 + 54, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x5Fu);
cyc -= 2; if (fz) goto L_8080FE8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807FFDCu;
cyc -= 2; { u32 t = r14 + 3608; r14 = 0x8080FDDu; pc = t & ~1u; goto out; }
L_8080FDC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8080FE8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x807FFE8u;
cyc -= 2; { u32 t = r14 + 3568; r14 = 0x8080FE9u; pc = t & ~1u; goto out; }
L_8080FE8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8080FEAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6905(void)
{
    REGS();
    switch (pc) {
    case 0x8080FF0u: goto L_8080FF0;
    case 0x8081000u: goto L_8081000;
    default: goto bad;
    }
L_8080FF0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811E344u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000000u;
cyc -= 2; { u32 t = r14 + 3900; r14 = 0x8081001u; pc = t & ~1u; goto out; }
L_8081000: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6906(void)
{
    REGS();
    switch (pc) {
    case 0x8081008u: goto L_8081008;
    case 0x808100Cu: goto L_808100C;
    case 0x808100Eu: goto L_808100E;
    case 0x8081010u: goto L_8081010;
    case 0x8081012u: goto L_8081012;
    case 0x8081014u: goto L_8081014;
    case 0x8081016u: goto L_8081016;
    case 0x8081018u: goto L_8081018;
    case 0x8081034u: goto L_8081034;
    case 0x8081052u: goto L_8081052;
    case 0x808105Cu: goto L_808105C;
    case 0x8081064u: goto L_8081064;
    case 0x808106Au: goto L_808106A;
    default: goto bad;
    }
L_8081008: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_808100C: cyc -= 2; ADDS(r0, r0, 0x6Cu);
L_808100E: cyc -= 2; r1 = rd8(r0 + 0);
L_8081010: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081012: cyc -= 2; r0 &= r1; NZ(r0);
L_8081014: cyc -= 2; CMP(r0, 0x0u);
L_8081016: cyc -= 2; if (fz) { pc = 0x8081070u; goto out; }
L_8081018: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = 0x65u; NZ(r0);
cyc -= 2; w16(r4 + 18, r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 21, r5);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016034u;
cyc -= 2; { u32 t = r14 + 2580; r14 = 0x8081035u; pc = t & ~1u; goto out; }
L_8081034: cyc -= 2; r0 = rd8(r4 + 25);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 25, r0);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081048;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; w8(r4 + 14, r5);
L_8081048: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805E052u;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x8081053u; pc = t & ~1u; goto out; }
L_8081052: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80AD05Cu;
cyc -= 2; { u32 t = r14 + 1832; r14 = 0x808105Du; pc = t & ~1u; goto out; }
L_808105C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8004064u;
cyc -= 2; { u32 t = r14 + 736; r14 = 0x8081065u; pc = t & ~1u; goto out; }
L_8081064: cyc -= 2; r0 = 0x129u;
cyc -= 2; r14 = 0x80A206Au;
cyc -= 2; { u32 t = r14 + 2582; r14 = 0x808106Bu; pc = t & ~1u; goto out; }
L_808106A: cyc -= 2; { pc = 0x80810E0u; goto out; }
    pc = 0x808106Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6907(void)
{
    REGS();
    switch (pc) {
    case 0x8081070u: goto L_8081070;
    case 0x8081076u: goto L_8081076;
    case 0x808107Eu: goto L_808107E;
    case 0x8081084u: goto L_8081084;
    case 0x8081096u: goto L_8081096;
    case 0x80810D6u: goto L_80810D6;
    case 0x80810E0u: goto L_80810E0;
    case 0x80810E8u: goto L_80810E8;
    default: goto bad;
    }
L_8081070: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_8081076: cyc -= 2; if (fz) goto L_8081086;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808107Eu;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x808107Fu; pc = t & ~1u; goto out; }
L_808107E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081084u;
cyc -= 2; { u32 t = r14 + 348; r14 = 0x8081085u; pc = t & ~1u; goto out; }
L_8081084: cyc -= 2; goto L_80810D6;
L_8081086: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081098;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8004096u;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x8081097u; pc = t & ~1u; goto out; }
L_8081096: cyc -= 2; goto L_80810D6;
L_8081098: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x811E350u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = asr_r(r2, r0 & 255, &fc); NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; r1 = ldr32(r4 + 80);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80810CE;
cyc -= 2; r0 = 0x811E368u;
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r1 + 14, r0);
L_80810CE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x80040D6u;
cyc -= 2; { u32 t = r14 + 546; r14 = 0x80810D7u; pc = t & ~1u; goto out; }
L_80810D6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x80040E0u;
cyc -= 2; { u32 t = r14 + 1088; r14 = 0x80810E1u; pc = t & ~1u; goto out; }
L_80810E0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D0E8u;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80810E9u; pc = t & ~1u; goto out; }
L_80810E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80810EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6908(void)
{
    REGS();
    switch (pc) {
    case 0x80810F4u: goto L_80810F4;
    case 0x80810FCu: goto L_80810FC;
    case 0x80810FEu: goto L_80810FE;
    case 0x808110Au: goto L_808110A;
    case 0x808110Eu: goto L_808110E;
    case 0x8081110u: goto L_8081110;
    case 0x8081116u: goto L_8081116;
    case 0x808111Au: goto L_808111A;
    default: goto bad;
    }
L_80810F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x80040FCu;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x80810FDu; pc = t & ~1u; goto out; }
L_80810FC: cyc -= 2; ADDS(r0, r4, 0x0u);
L_80810FE: cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081118;
L_808110A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081110u;
L_808110E: cyc -= 2; { u32 t = r14 + 84; r14 = 0x8081111u; pc = t & ~1u; goto out; }
L_8081110: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081116u;
cyc -= 2; { u32 t = r14 + 202; r14 = 0x8081117u; pc = t & ~1u; goto out; }
L_8081116: cyc -= 2; goto L_8081132;
L_8081118: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808111A: cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081132;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8081132: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081134u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6909(void)
{
    REGS();
    switch (pc) {
    case 0x8081134u: goto L_8081134;
    case 0x808113Cu: goto L_808113C;
    case 0x8081150u: goto L_8081150;
    case 0x8081160u: goto L_8081160;
    default: goto bad;
    }
L_8081134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x800413Cu;
cyc -= 2; { u32 t = r14 + 532; r14 = 0x808113Du; pc = t & ~1u; goto out; }
L_808113C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x5Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081152;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081150u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x8081151u; pc = t & ~1u; goto out; }
L_8081150: cyc -= 2; goto L_8081160;
L_8081152: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081160;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x806E160u;
cyc -= 2; { u32 t = r14 + 3964; r14 = 0x8081161u; pc = t & ~1u; goto out; }
L_8081160: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081162u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6910(void)
{
    REGS();
    switch (pc) {
    case 0x8081164u: goto L_8081164;
    case 0x8081172u: goto L_8081172;
    case 0x8081180u: goto L_8081180;
    default: goto bad;
    }
L_8081164: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0xEFu);
cyc -= 2; if (fc && !fz) { pc = 0x8081188u; goto out; }
L_8081172: cyc -= 2; r0 = 0x811E3ACu;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8053180u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8081181u; pc = t & ~1u; goto out; }
L_8081180: cyc -= 2; { pc = 0x808119Au; goto out; }
    pc = 0x8081182u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6911(void)
{
    REGS();
    switch (pc) {
    case 0x8081188u: goto L_8081188;
    case 0x808119Au: goto L_808119A;
    default: goto bad;
    }
L_8081188: cyc -= 2; r0 = 0x811E36Cu;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; SUBS(r1, r1, 0xF0u);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x800019Au;
cyc -= 2; { u32 t = r14 + 3490; r14 = 0x808119Bu; pc = t & ~1u; goto out; }
L_808119A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808119Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6912(void)
{
    REGS();
    switch (pc) {
    case 0x80811A0u: goto L_80811A0;
    case 0x80811A8u: goto L_80811A8;
    default: goto bad;
    }
L_80811A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x9u; NZ(r1);
cyc -= 2; r14 = 0x80531A8u;
cyc -= 2; { u32 t = r14 + 3948; r14 = 0x80811A9u; pc = t & ~1u; goto out; }
L_80811A8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80811AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6913(void)
{
    REGS();
    switch (pc) {
    case 0x80811ACu: goto L_80811AC;
    case 0x80811B4u: goto L_80811B4;
    default: goto bad;
    }
L_80811AC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xDu; NZ(r1);
cyc -= 2; r14 = 0x80531B4u;
cyc -= 2; { u32 t = r14 + 3936; r14 = 0x80811B5u; pc = t & ~1u; goto out; }
L_80811B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80811B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6914(void)
{
    REGS();
    switch (pc) {
    case 0x80811B8u: goto L_80811B8;
    case 0x80811C0u: goto L_80811C0;
    default: goto bad;
    }
L_80811B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0xEu; NZ(r1);
cyc -= 2; r14 = 0x80531C0u;
cyc -= 2; { u32 t = r14 + 3924; r14 = 0x80811C1u; pc = t & ~1u; goto out; }
L_80811C0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80811C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6915(void)
{
    REGS();
    switch (pc) {
    case 0x80811C4u: goto L_80811C4;
    case 0x80811CCu: goto L_80811CC;
    default: goto bad;
    }
L_80811C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80531CCu;
cyc -= 2; { u32 t = r14 + 3912; r14 = 0x80811CDu; pc = t & ~1u; goto out; }
L_80811CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80811CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6916(void)
{
    REGS();
    switch (pc) {
    case 0x80811D0u: goto L_80811D0;
    case 0x80811DEu: goto L_80811DE;
    case 0x80811E0u: goto L_80811E0;
    case 0x80811E6u: goto L_80811E6;
    case 0x80811E8u: goto L_80811E8;
    case 0x80811FCu: goto L_80811FC;
    case 0x8081202u: goto L_8081202;
    case 0x808120Cu: goto L_808120C;
    case 0x808120Eu: goto L_808120E;
    case 0x8081216u: goto L_8081216;
    case 0x8081222u: goto L_8081222;
    default: goto bad;
    }
L_80811D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x6Eu);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80541DEu;
cyc -= 2; { u32 t = r14 + 246; r14 = 0x80811DFu; pc = t & ~1u; goto out; }
L_80811DE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80811E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805E1E6u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x80811E7u; pc = t & ~1u; goto out; }
L_80811E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80811E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x811E570u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80001FCu;
cyc -= 2; { u32 t = r14 + 3392; r14 = 0x80811FDu; pc = t & ~1u; goto out; }
L_80811FC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003202u;
cyc -= 2; { u32 t = r14 + 3902; r14 = 0x8081203u; pc = t & ~1u; goto out; }
L_8081202: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808120C;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808020Cu;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x808120Du; pc = t & ~1u; goto out; }
L_808120C: cyc -= 2; r0 = rd8(r4 + 14);
L_808120E: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz && fn == fv) goto L_8081222;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fn != fv) goto L_8081222;
L_8081216: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8081222;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8004222u;
cyc -= 2; { u32 t = r14 + 722; r14 = 0x8081223u; pc = t & ~1u; goto out; }
L_8081222: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081224u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6917(void)
{
    REGS();
    switch (pc) {
    case 0x8081228u: goto L_8081228;
    case 0x8081256u: goto L_8081256;
    case 0x808125Eu: goto L_808125E;
    case 0x8081268u: goto L_8081268;
    case 0x808126Au: goto L_808126A;
    default: goto bad;
    }
L_8081228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r4 + 22, r3);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D256u;
cyc -= 2; { u32 t = r14 + 3026; r14 = 0x8081257u; pc = t & ~1u; goto out; }
L_8081256: cyc -= 2; w32(r4 + 84, r4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808125Eu;
cyc -= 2; { u32 t = r14 + 474; r14 = 0x808125Fu; pc = t & ~1u; goto out; }
L_808125E: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808126A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8081274u; goto out; }
L_8081268: cyc -= 2; { pc = 0x8081278u; goto out; }
L_808126A: cyc -= 2; r0 = 0x80FC86Cu;
cyc -= 2; { pc = 0x8081276u; goto out; }
    pc = 0x808126Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6918(void)
{
    REGS();
    switch (pc) {
    case 0x8081274u: goto L_8081274;
    case 0x8081276u: goto L_8081276;
    case 0x8081278u: goto L_8081278;
    default: goto bad;
    }
L_8081274: cyc -= 2; r0 = 0x80FC6DCu;
L_8081276: cyc -= 2; w32(r4 + 72, r0);
L_8081278: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808127Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6919(void)
{
    REGS();
    switch (pc) {
    case 0x8081280u: goto L_8081280;
    case 0x808128Au: goto L_808128A;
    default: goto bad;
    }
L_8081280: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = rd8(r4 + 13);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) { pc = 0x808129Cu; goto out; }
L_808128A: cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80812FCu; goto out; }
    pc = 0x8081296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6920(void)
{
    REGS();
    switch (pc) {
    case 0x808129Cu: goto L_808129C;
    case 0x80812A2u: goto L_80812A2;
    case 0x80812AEu: goto L_80812AE;
    default: goto bad;
    }
L_808129C: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x36u);
cyc -= 2; if (!fz) { pc = 0x80812CCu; goto out; }
L_80812A2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80812FCu; goto out; }
L_80812AE: cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w32(r1 + 104, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; { pc = 0x80812FCu; goto out; }
    pc = 0x80812C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6921(void)
{
    REGS();
    switch (pc) {
    case 0x80812CCu: goto L_80812CC;
    case 0x80812E2u: goto L_80812E2;
    case 0x80812E6u: goto L_80812E6;
    case 0x80812FCu: goto L_80812FC;
    default: goto bad;
    }
L_80812CC: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x39u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80812FC;
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r14 = 0x80782E2u;
cyc -= 2; { u32 t = r14 + 658; r14 = 0x80812E3u; pc = t & ~1u; goto out; }
L_80812E2: cyc -= 2; r14 = 0x80772E6u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x80812E7u; pc = t & ~1u; goto out; }
L_80812E6: cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r1 + 5, r0);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r0 + 116, r4);
cyc -= 2; r0 = 0x200AF00u;
cyc -= 2; ADDS(r0, r0, 0x2Fu);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x80552FCu;
cyc -= 2; { u32 t = r14 + 3044; r14 = 0x80812FDu; pc = t & ~1u; goto out; }
L_80812FC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80812FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6922(void)
{
    REGS();
    switch (pc) {
    case 0x808130Cu: goto L_808130C;
    case 0x8081312u: goto L_8081312;
    case 0x8081314u: goto L_8081314;
    case 0x8081320u: goto L_8081320;
    case 0x8081322u: goto L_8081322;
    case 0x808133Au: goto L_808133A;
    case 0x8081340u: goto L_8081340;
    default: goto bad;
    }
L_808130C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x200AF00u;
L_8081312: cyc -= 2; ADDS(r6, r0, 0x0u);
L_8081314: cyc -= 2; ADDS(r6, r6, 0x2Fu);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = rd8(r3 + 24);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v << 30; NZ(r1); }
L_8081320: cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v >> 30; NZ(r1); }
L_8081322: cyc -= 2; r2 = rd8(r4 + 24);
cyc -= 2; SUBS(r0, r0, 0x6u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r5 = 0x3003F80u;
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808133A;
cyc -= 2; r0 = ldr32(r3 + 116);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) { pc = 0x8081350u; goto out; }
L_808133A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081340u;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x8081341u; pc = t & ~1u; goto out; }
L_8081340: cyc -= 2; { pc = 0x8081388u; goto out; }
    pc = 0x8081342u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6923(void)
{
    REGS();
    switch (pc) {
    case 0x8081350u: goto L_8081350;
    case 0x8081354u: goto L_8081354;
    case 0x8081380u: goto L_8081380;
    case 0x8081388u: goto L_8081388;
    default: goto bad;
    }
L_8081350: cyc -= 2; r14 = 0x8077354u;
cyc -= 2; { u32 t = r14 + 3004; r14 = 0x8081355u; pc = t & ~1u; goto out; }
L_8081354: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081374;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8081374;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8081388;
L_8081374: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x92u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x98u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
L_8081380: cyc -= 2; if (fz) goto L_8081388;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081388u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8081389u; pc = t & ~1u; goto out; }
L_8081388: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808138Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6924(void)
{
    REGS();
    switch (pc) {
    case 0x8081390u: goto L_8081390;
    case 0x80813B0u: goto L_80813B0;
    case 0x8081400u: goto L_8081400;
    case 0x8081404u: goto L_8081404;
    case 0x8081406u: goto L_8081406;
    case 0x808140Cu: goto L_808140C;
    case 0x8081418u: goto L_8081418;
    case 0x808141Cu: goto L_808141C;
    case 0x8081422u: goto L_8081422;
    default: goto bad;
    }
L_8081390: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80813B0;
cyc -= 2; r0 = ldr32(r5 + 80);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80813AC;
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r1 = rd8(r5 + 15);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
L_80813AC: cyc -= 2; r14 = 0x805D3B0u;
cyc -= 2; { u32 t = r14 + 3672; r14 = 0x80813B1u; pc = t & ~1u; goto out; }
L_80813B0: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r0 + 5, r2);
cyc -= 2; r4 = 0x3001160u;
cyc -= 2; w32(r4 + 116, r2);
cyc -= 2; r1 = 0x200AF00u;
cyc -= 2; r3 = 0x2034350u;
cyc -= 2; w8(r3 + 6, r2);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x2Cu);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x2Fu);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; w8(r3 + 7, r2);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r6 = 0x82u; NZ(r6);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; r3 = ldr16(r6 + r5);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; w32(r5 + 52, r2);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; w8(r5 + 12, r3);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r1 = v >> 6; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r2 = rd8(r5 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 27, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081400: cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r3);
L_8081404: cyc -= 2; ADDS(r2, r5, 0x0u);
L_8081406: cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
L_808140C: cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
L_8081418: cyc -= 2; r14 = 0x801641Cu;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x808141Du; pc = t & ~1u; goto out; }
L_808141C: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8081422u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x8081423u; pc = t & ~1u; goto out; }
L_8081422: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081424u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6925(void)
{
    REGS();
    switch (pc) {
    case 0x8081438u: goto L_8081438;
    case 0x8081440u: goto L_8081440;
    default: goto bad;
    }
L_8081438: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8077440u;
cyc -= 2; { u32 t = r14 + 3524; r14 = 0x8081441u; pc = t & ~1u; goto out; }
L_8081440: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8081456;
cyc -= 2; r0 = 0x3003DF0u;
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 10, r0);
L_8081456: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081458u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6926(void)
{
    REGS();
    switch (pc) {
    case 0x808145Cu: goto L_808145C;
    case 0x8081468u: goto L_8081468;
    case 0x808146Cu: goto L_808146C;
    case 0x8081470u: goto L_8081470;
    default: goto bad;
    }
L_808145C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = ldr32(r0 + 104);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8081478u; goto out; }
L_8081468: cyc -= 2; r14 = 0x808146Cu;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x808146Du; pc = t & ~1u; goto out; }
L_808146C: cyc -= 2; r14 = 0x805D470u;
cyc -= 2; { u32 t = r14 + 3480; r14 = 0x8081471u; pc = t & ~1u; goto out; }
L_8081470: cyc -= 2; { pc = 0x8081488u; goto out; }
    pc = 0x8081472u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6927(void)
{
    REGS();
    switch (pc) {
    case 0x8081478u: goto L_8081478;
    case 0x8081488u: goto L_8081488;
    default: goto bad;
    }
L_8081478: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8081488;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; w8(r2 + 13, r1);
cyc -= 2; r14 = 0x8081488u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8081489u; pc = t & ~1u; goto out; }
L_8081488: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808148Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6928(void)
{
    REGS();
    switch (pc) {
    case 0x808148Cu: goto L_808148C;
    case 0x808149Cu: goto L_808149C;
    default: goto bad;
    }
L_808148C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 104, r0);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r14 = 0x807849Cu;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x808149Du; pc = t & ~1u; goto out; }
L_808149C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808149Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6929(void)
{
    REGS();
    switch (pc) {
    case 0x80814A4u: goto L_80814A4;
    case 0x80814B4u: goto L_80814B4;
    default: goto bad;
    }
L_80814A4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811E580u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80004B4u;
cyc -= 2; { u32 t = r14 + 2696; r14 = 0x80814B5u; pc = t & ~1u; goto out; }
L_80814B4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80814B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6930(void)
{
    REGS();
    switch (pc) {
    case 0x80814BCu: goto L_80814BC;
    case 0x80814FCu: goto L_80814FC;
    case 0x808151Cu: goto L_808151C;
    case 0x8081522u: goto L_8081522;
    case 0x8081528u: goto L_8081528;
    case 0x8081532u: goto L_8081532;
    case 0x8081536u: goto L_8081536;
    case 0x808153Au: goto L_808153A;
    case 0x8081544u: goto L_8081544;
    default: goto bad;
    }
L_80814BC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x84u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80814EA;
cyc -= 2; SUBS(r0, r0, 0x4Cu);
cyc -= 2; w8(r0 + 0, r1);
L_80814EA: cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r5 = 0x32u; NZ(r5);
L_80814FC: cyc -= 2; r0 = ldrsh(r4 + r5);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; w16(r5 + 0, r1);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x38u);
cyc -= 2; r1 = rd8(r6 + 0);
cyc -= 2; r14 = 0x7FFF51Cu;
cyc -= 2; { u32 t = r14 + 3548; r14 = 0x808151Du; pc = t & ~1u; goto out; }
L_808151C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
L_8081522: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x808154Cu; goto out; }
L_8081528: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C532u;
cyc -= 2; { u32 t = r14 + 214; r14 = 0x8081533u; pc = t & ~1u; goto out; }
L_8081532: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808154Cu; goto out; }
L_8081536: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
L_808153A: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r6 + 0);
cyc -= 2; r0 = 0x7Au; NZ(r0);
cyc -= 2; r14 = 0x807A544u;
cyc -= 2; { u32 t = r14 + 2036; r14 = 0x8081545u; pc = t & ~1u; goto out; }
L_8081544: cyc -= 2; { pc = 0x808155Eu; goto out; }
    pc = 0x8081546u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6931(void)
{
    REGS();
    switch (pc) {
    case 0x808154Cu: goto L_808154C;
    case 0x8081552u: goto L_8081552;
    case 0x808155Eu: goto L_808155E;
    case 0x8081560u: goto L_8081560;
    case 0x8081568u: goto L_8081568;
    case 0x808157Cu: goto L_808157C;
    case 0x8081580u: goto L_8081580;
    default: goto bad;
    }
L_808154C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081552u;
cyc -= 2; { u32 t = r14 + 710; r14 = 0x8081553u; pc = t & ~1u; goto out; }
L_8081552: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_808155A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_808155C;
L_808155A: cyc -= 2; r0 = 0x1u; NZ(r0);
L_808155C: cyc -= 2; w8(r4 + 12, r0);
L_808155E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081560: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8081568u;
cyc -= 2; { u32 t = r14 + 688; r14 = 0x8081569u; pc = t & ~1u; goto out; }
L_8081568: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081586;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
L_808157C: cyc -= 2; r14 = 0x7FFF580u;
cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8081581u; pc = t & ~1u; goto out; }
L_8081580: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x72u);
cyc -= 2; w16(r1 + 0, r0);
L_8081586: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081588u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6932(void)
{
    REGS();
    switch (pc) {
    case 0x8081588u: goto L_8081588;
    case 0x8081590u: goto L_8081590;
    case 0x80815A4u: goto L_80815A4;
    case 0x80815AAu: goto L_80815AA;
    default: goto bad;
    }
L_8081588: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8081590u;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x8081591u; pc = t & ~1u; goto out; }
L_8081590: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80815B8;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r14 = 0x805D5A4u;
cyc -= 2; { u32 t = r14 + 2500; r14 = 0x80815A5u; pc = t & ~1u; goto out; }
L_80815A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80815AAu;
cyc -= 2; { u32 t = r14 + 1066; r14 = 0x80815ABu; pc = t & ~1u; goto out; }
L_80815AA: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_80815B4;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; goto L_80815B6;
L_80815B4: cyc -= 2; r0 = 0x5u; NZ(r0);
L_80815B6: cyc -= 2; w8(r4 + 12, r0);
L_80815B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80815BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6933(void)
{
    REGS();
    switch (pc) {
    case 0x80815BCu: goto L_80815BC;
    case 0x80815C6u: goto L_80815C6;
    case 0x80815CAu: goto L_80815CA;
    case 0x80815D0u: goto L_80815D0;
    case 0x80815D4u: goto L_80815D4;
    case 0x80815F2u: goto L_80815F2;
    default: goto bad;
    }
L_80815BC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; r14 = 0x80815C6u;
cyc -= 2; { u32 t = r14 + 914; r14 = 0x80815C7u; pc = t & ~1u; goto out; }
L_80815C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8081608u; goto out; }
L_80815CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80815D0u;
cyc -= 2; { u32 t = r14 + 308; r14 = 0x80815D1u; pc = t & ~1u; goto out; }
L_80815D0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8081602u; goto out; }
L_80815D4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r1 = 0x3003F80u;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_80815F2;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80815FCu; goto out; }
L_80815F2: cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8081608u; goto out; }
    pc = 0x80815F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6934(void)
{
    REGS();
    switch (pc) {
    case 0x80815FCu: goto L_80815FC;
    case 0x8081602u: goto L_8081602;
    case 0x8081608u: goto L_8081608;
    default: goto bad;
    }
L_80815FC: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8081608;
L_8081602: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081608u;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x8081609u; pc = t & ~1u; goto out; }
L_8081608: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808160Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6935(void)
{
    REGS();
    switch (pc) {
    case 0x808160Cu: goto L_808160C;
    case 0x8081616u: goto L_8081616;
    case 0x808161Au: goto L_808161A;
    case 0x8081630u: goto L_8081630;
    case 0x8081636u: goto L_8081636;
    case 0x808163Cu: goto L_808163C;
    case 0x8081640u: goto L_8081640;
    default: goto bad;
    }
L_808160C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x808164Cu; goto out; }
L_8081616: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; r5 = 0x0u; NZ(r5);
L_808161A: cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081636;
cyc -= 2; w8(r4 + 15, r5);
cyc -= 2; r0 = 0x4035u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
L_8081630: cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFF636u;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x8081637u; pc = t & ~1u; goto out; }
L_8081636: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x808163Cu;
cyc -= 2; { u32 t = r14 + 80; r14 = 0x808163Du; pc = t & ~1u; goto out; }
L_808163C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8081672u; goto out; }
L_8081640: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r5);
cyc -= 2; { pc = 0x8081672u; goto out; }
    pc = 0x8081648u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6936(void)
{
    REGS();
    switch (pc) {
    case 0x808164Cu: goto L_808164C;
    case 0x808165Au: goto L_808165A;
    case 0x808166Au: goto L_808166A;
    case 0x8081672u: goto L_8081672;
    case 0x8081674u: goto L_8081674;
    case 0x808167Eu: goto L_808167E;
    case 0x8081688u: goto L_8081688;
    default: goto bad;
    }
L_808164C: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807C65Au;
cyc -= 2; { u32 t = r14 + 274; r14 = 0x808165Bu; pc = t & ~1u; goto out; }
L_808165A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Cu);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; r0 = 0x77u; NZ(r0);
cyc -= 2; r14 = 0x807A66Au;
cyc -= 2; { u32 t = r14 + 1742; r14 = 0x808166Bu; pc = t & ~1u; goto out; }
L_808166A: cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2672u;
cyc -= 2; { u32 t = r14 + 1038; r14 = 0x8081673u; pc = t & ~1u; goto out; }
L_8081672: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081674: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x7Au; NZ(r1);
cyc -= 2; r14 = 0x808167Eu;
cyc -= 2; { u32 t = r14 + 730; r14 = 0x808167Fu; pc = t & ~1u; goto out; }
L_808167E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081688;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081688u;
cyc -= 2; { u32 t = r14 + 448; r14 = 0x8081689u; pc = t & ~1u; goto out; }
L_8081688: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x808168Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6937(void)
{
    REGS();
    switch (pc) {
    case 0x808168Cu: goto L_808168C;
    case 0x8081694u: goto L_8081694;
    case 0x8081698u: goto L_8081698;
    case 0x80816AEu: goto L_80816AE;
    case 0x80816B4u: goto L_80816B4;
    case 0x80816BEu: goto L_80816BE;
    default: goto bad;
    }
L_808168C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8081694u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x8081695u; pc = t & ~1u; goto out; }
L_8081694: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80816C8u; goto out; }
L_8081698: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x74u);
cyc -= 2; r0 = ldr16(r5 + 0);
cyc -= 2; ADDS(r4, r4, 0x38u);
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r14 = 0x7FFF6AEu;
cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80816AFu; pc = t & ~1u; goto out; }
L_80816AE: cyc -= 2; r1 = 0x4035u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x80816F8u; goto out; }
L_80816B4: cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; r14 = 0x807A6BEu;
cyc -= 2; { u32 t = r14 + 2878; r14 = 0x80816BFu; pc = t & ~1u; goto out; }
L_80816BE: cyc -= 2; { pc = 0x80816F8u; goto out; }
    pc = 0x80816C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6938(void)
{
    REGS();
    switch (pc) {
    case 0x80816C8u: goto L_80816C8;
    case 0x80816D8u: goto L_80816D8;
    case 0x80816E0u: goto L_80816E0;
    case 0x80816E4u: goto L_80816E4;
    case 0x80816EAu: goto L_80816EA;
    case 0x80816EEu: goto L_80816EE;
    case 0x80816F2u: goto L_80816F2;
    case 0x80816F8u: goto L_80816F8;
    default: goto bad;
    }
L_80816C8: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF6D8u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x80816D9u; pc = t & ~1u; goto out; }
L_80816D8: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; CMP(r1, 0x77u);
cyc -= 2; if (fz) { pc = 0x8081700u; goto out; }
L_80816E0: cyc -= 2; CMP(r1, 0x79u);
cyc -= 2; if (fz) { pc = 0x8081700u; goto out; }
L_80816E4: cyc -= 2; r0 = 0x4035u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8081700u; goto out; }
L_80816EA: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r1 = rd8(r5 + 0);
L_80816EE: cyc -= 2; r14 = 0x7FFF6F2u;
cyc -= 2; { u32 t = r14 + 2864; r14 = 0x80816F3u; pc = t & ~1u; goto out; }
L_80816F2: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
L_80816F8: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x8081702u; goto out; }
    pc = 0x80816FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6939(void)
{
    REGS();
    switch (pc) {
    case 0x8081700u: goto L_8081700;
    case 0x8081702u: goto L_8081702;
    case 0x8081704u: goto L_8081704;
    case 0x808170Cu: goto L_808170C;
    case 0x8081710u: goto L_8081710;
    case 0x808171Au: goto L_808171A;
    default: goto bad;
    }
L_8081700: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8081702: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081704: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x808170Cu;
cyc -= 2; { u32 t = r14 + 68; r14 = 0x808170Du; pc = t & ~1u; goto out; }
L_808170C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8081720u; goto out; }
L_8081710: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_808171A: cyc -= 2; { pc = 0x808174Eu; goto out; }
    pc = 0x808171Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6940(void)
{
    REGS();
    switch (pc) {
    case 0x8081720u: goto L_8081720;
    case 0x808172Cu: goto L_808172C;
    case 0x808173Cu: goto L_808173C;
    case 0x8081742u: goto L_8081742;
    default: goto bad;
    }
L_8081720: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x70u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x808174Cu; goto out; }
L_808172C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF73Cu;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x808173Du; pc = t & ~1u; goto out; }
L_808173C: cyc -= 2; r5 = ldr16(r5 + 0);
cyc -= 2; CMP(r0, r5);
cyc -= 2; if (!fz) { pc = 0x808174Cu; goto out; }
L_8081742: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x808174Eu; goto out; }
    pc = 0x8081746u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6941(void)
{
    REGS();
    switch (pc) {
    case 0x808174Cu: goto L_808174C;
    case 0x808174Eu: goto L_808174E;
    case 0x8081750u: goto L_8081750;
    case 0x8081762u: goto L_8081762;
    case 0x808176Au: goto L_808176A;
    case 0x8081772u: goto L_8081772;
    case 0x8081776u: goto L_8081776;
    case 0x8081782u: goto L_8081782;
    default: goto bad;
    }
L_808174C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_808174E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081750: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x7FFF762u;
cyc -= 2; { u32 t = r14 + 3014; r14 = 0x8081763u; pc = t & ~1u; goto out; }
L_8081762: cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_808176A;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80817E6u; goto out; }
L_808176A: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081772u;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8081773u; pc = t & ~1u; goto out; }
L_8081772: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8081790u; goto out; }
L_8081776: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80817E2u; goto out; }
L_8081782: cyc -= 2; r6 = 0x3001160u;
cyc -= 2; { pc = 0x80817E2u; goto out; }
    pc = 0x8081786u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6942(void)
{
    REGS();
    switch (pc) {
    case 0x8081790u: goto L_8081790;
    case 0x808179Eu: goto L_808179E;
    case 0x80817ACu: goto L_80817AC;
    case 0x80817B0u: goto L_80817B0;
    default: goto bad;
    }
L_8081790: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 17) & 1; r1 = v << 15; NZ(r1); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80817E2u; goto out; }
L_808179E: cyc -= 2; r5 = 0x3004040u;
cyc -= 2; r1 = ldr32(r5 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80037ACu;
cyc -= 2; { u32 t = r14 + 2700; r14 = 0x80817ADu; pc = t & ~1u; goto out; }
L_80817AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80817BCu; goto out; }
L_80817B0: cyc -= 2; r6 = ldr32(r5 + 0);
cyc -= 2; { pc = 0x80817E2u; goto out; }
    pc = 0x80817B4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6943(void)
{
    REGS();
    switch (pc) {
    case 0x80817BCu: goto L_80817BC;
    case 0x80817C8u: goto L_80817C8;
    case 0x80817DCu: goto L_80817DC;
    case 0x80817E2u: goto L_80817E2;
    case 0x80817E6u: goto L_80817E6;
    case 0x80817E8u: goto L_80817E8;
    case 0x80817FAu: goto L_80817FA;
    case 0x80817FEu: goto L_80817FE;
    default: goto bad;
    }
L_80817BC: cyc -= 2; r1 = ldr32(r5 + 4);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80037C8u;
cyc -= 2; { u32 t = r14 + 2672; r14 = 0x80817C9u; pc = t & ~1u; goto out; }
L_80817C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80817D0;
cyc -= 2; r6 = ldr32(r5 + 4);
cyc -= 2; goto L_80817E2;
L_80817D0: cyc -= 2; r1 = ldr32(r5 + 8);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x80037DCu;
cyc -= 2; { u32 t = r14 + 2652; r14 = 0x80817DDu; pc = t & ~1u; goto out; }
L_80817DC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80817E2;
cyc -= 2; r6 = ldr32(r5 + 8);
L_80817E2: cyc -= 2; w32(r4 + 84, r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
L_80817E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80817E8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80817FE;
cyc -= 2; r14 = 0x80797FAu;
cyc -= 2; { u32 t = r14 + 446; r14 = 0x80817FBu; pc = t & ~1u; goto out; }
L_80817FA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8081808u; goto out; }
L_80817FE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8081814u; goto out; }
    pc = 0x8081802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6944(void)
{
    REGS();
    switch (pc) {
    case 0x8081808u: goto L_8081808;
    case 0x8081814u: goto L_8081814;
    default: goto bad;
    }
L_8081808: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x5u; NZ(r2);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x8003814u;
cyc -= 2; { u32 t = r14 + 2596; r14 = 0x8081815u; pc = t & ~1u; goto out; }
L_8081814: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081816u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6945(void)
{
    REGS();
    switch (pc) {
    case 0x8081818u: goto L_8081818;
    case 0x808182Au: goto L_808182A;
    case 0x808182Eu: goto L_808182E;
    case 0x8081834u: goto L_8081834;
    case 0x808183Cu: goto L_808183C;
    default: goto bad;
    }
L_8081818: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x74u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x7FFF82Au;
cyc -= 2; { u32 t = r14 + 2766; r14 = 0x808182Bu; pc = t & ~1u; goto out; }
L_808182A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x811E598u;
L_808182E: cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) { pc = 0x8081844u; goto out; }
L_8081834: cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x808182Eu; goto out; } goto L_808182E; }
L_808183C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8081846u; goto out; }
    pc = 0x8081840u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6946(void)
{
    REGS();
    switch (pc) {
    case 0x8081844u: goto L_8081844;
    case 0x8081846u: goto L_8081846;
    case 0x8081848u: goto L_8081848;
    case 0x808185Cu: goto L_808185C;
    case 0x808186Au: goto L_808186A;
    case 0x80818ACu: goto L_80818AC;
    case 0x80818BAu: goto L_80818BA;
    case 0x80818C4u: goto L_80818C4;
    default: goto bad;
    }
L_8081844: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8081846: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081848: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x74u);
cyc -= 2; r6 = ldr16(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x3Cu);
cyc -= 2; r5 = rd8(r0 + 0);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF85Cu;
cyc -= 2; { u32 t = r14 + 2716; r14 = 0x808185Du; pc = t & ~1u; goto out; }
L_808185C: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r0 = 0x3FFFu;
cyc -= 2; CMP(r7, r0);
cyc -= 2; if (!fc || fz) goto L_80818C4;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x807F86Au;
cyc -= 2; { u32 t = r14 + 2754; r14 = 0x808186Bu; pc = t & ~1u; goto out; }
L_808186A: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r4 = 0x78u; NZ(r4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8081876;
cyc -= 2; r4 = 0x7Au; NZ(r4);
L_8081876: cyc -= 2; r0 = 0x7004u;
cyc -= 2; ADDS(r3, r1, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r2 = 0x6004u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r3, r3, r0);
cyc -= 2; r2 = 0x2019EE0u;
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fz) goto L_8081890;
cyc -= 2; r2 = 0x2002F00u;
L_8081890: cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0xFCu; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x80818ACu;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x80818ADu; pc = t & ~1u; goto out; }
L_80818AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80818C4;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x807A8BAu;
cyc -= 2; { u32 t = r14 + 1150; r14 = 0x80818BBu; pc = t & ~1u; goto out; }
L_80818BA: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x7FFF8C4u;
cyc -= 2; { u32 t = r14 + 2274; r14 = 0x80818C5u; pc = t & ~1u; goto out; }
L_80818C4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80818C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6947(void)
{
    REGS();
    switch (pc) {
    case 0x80818DCu: goto L_80818DC;
    case 0x8081900u: goto L_8081900;
    case 0x808190Cu: goto L_808190C;
    case 0x8081920u: goto L_8081920;
    case 0x8081936u: goto L_8081936;
    case 0x808193Eu: goto L_808193E;
    default: goto bad;
    }
L_80818DC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = ldr32(r3 + 0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80818FC;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r2, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; r0 = ldr32(r3 + 4);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_80818FC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_80818FE;
L_80818FC: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80818FE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8081900: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A190Cu;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x808190Du; pc = t & ~1u; goto out; }
L_808190C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_808192C;
cyc -= 2; r1 = rd8(r2 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
L_8081920: cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, 0x7u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w16(r2 + 50, r0);
L_808192C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x11u; NZ(r1);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r14 = 0x80A1936u;
cyc -= 2; { u32 t = r14 + 2194; r14 = 0x8081937u; pc = t & ~1u; goto out; }
L_8081936: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8081956;
cyc -= 2; r1 = rd8(r2 + 17);
L_808193E: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 17, r0);
cyc -= 2; r0 = ldr16(r2 + 46);
cyc -= 2; SUBS(r0, r0, 0x7u);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r2 + 50);
cyc -= 2; ADDS(r0, r0, 0x5u);
cyc -= 2; w16(r2 + 50, r0);
L_8081956: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081958u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6948(void)
{
    REGS();
    switch (pc) {
    case 0x8081958u: goto L_8081958;
    case 0x8081964u: goto L_8081964;
    case 0x8081976u: goto L_8081976;
    case 0x8081980u: goto L_8081980;
    case 0x8081988u: goto L_8081988;
    case 0x8081992u: goto L_8081992;
    case 0x80819A4u: goto L_80819A4;
    case 0x80819AAu: goto L_80819AA;
    case 0x80819B2u: goto L_80819B2;
    case 0x80819C8u: goto L_80819C8;
    default: goto bad;
    }
L_8081958: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80819D0u; goto out; }
L_8081964: cyc -= 2; SUBS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fc || fz) goto L_8081980;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80819D0u; goto out; }
L_8081976: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x63u);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80819D0u; goto out; }
L_8081980: cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) { pc = 0x80819D0u; goto out; }
L_8081988: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807B992u;
cyc -= 2; { u32 t = r14 + 3418; r14 = 0x8081993u; pc = t & ~1u; goto out; }
L_8081992: cyc -= 2; ADDS(r6, r4, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x74u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x807A9A4u;
cyc -= 2; { u32 t = r14 + 916; r14 = 0x80819A5u; pc = t & ~1u; goto out; }
L_80819A4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80809AAu;
cyc -= 2; { u32 t = r14 + 3926; r14 = 0x80819ABu; pc = t & ~1u; goto out; }
L_80819AA: cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A29B2u;
cyc -= 2; { u32 t = r14 + 206; r14 = 0x80819B3u; pc = t & ~1u; goto out; }
L_80819B2: cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x70u);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80819C8;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFF9C8u;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x80819C9u; pc = t & ~1u; goto out; }
L_80819C8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x80819D2u; goto out; }
    pc = 0x80819CCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6949(void)
{
    REGS();
    switch (pc) {
    case 0x80819D0u: goto L_80819D0;
    case 0x80819D2u: goto L_80819D2;
    case 0x80819D4u: goto L_80819D4;
    case 0x80819E8u: goto L_80819E8;
    case 0x80819F6u: goto L_80819F6;
    case 0x80819FAu: goto L_80819FA;
    case 0x8081A0Au: goto L_8081A0A;
    case 0x8081A0Cu: goto L_8081A0C;
    case 0x8081A12u: goto L_8081A12;
    default: goto bad;
    }
L_80819D0: cyc -= 2; r0 = 0x1u; NZ(r0);
L_80819D2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80819D4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = ldr32(r4 + 84);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8081A12;
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80039E8u;
cyc -= 2; { u32 t = r14 + 3188; r14 = 0x80819E9u; pc = t & ~1u; goto out; }
L_80819E8: cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x80039F6u;
cyc -= 2; { u32 t = r14 + 2896; r14 = 0x80819F7u; pc = t & ~1u; goto out; }
L_80819F6: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r4 = 0x3004040u;
L_80819FA: cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081A0A;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; r14 = 0x8003A0Au;
cyc -= 2; { u32 t = r14 + 2876; r14 = 0x8081A0Bu; pc = t & ~1u; goto out; }
L_8081A0A: cyc -= 2; ADDS(r4, r4, 0x4u);
L_8081A0C: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80819FAu; goto out; } goto L_80819FA; }
L_8081A12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081A14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6950(void)
{
    REGS();
    switch (pc) {
    case 0x8081A1Cu: goto L_8081A1C;
    case 0x8081A2Cu: goto L_8081A2C;
    default: goto bad;
    }
L_8081A1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x811E5A4u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A2Cu;
cyc -= 2; { u32 t = r14 + 1296; r14 = 0x8081A2Du; pc = t & ~1u; goto out; }
L_8081A2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6951(void)
{
    REGS();
    switch (pc) {
    case 0x8081A34u: goto L_8081A34;
    case 0x8081A6Au: goto L_8081A6A;
    case 0x8081A70u: goto L_8081A70;
    default: goto bad;
    }
L_8081A34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 17);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 17, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r1 = rd8(r4 + 24);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 24, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x3u; NZ(r2);
cyc -= 2; r14 = 0x80ACA6Au;
cyc -= 2; { u32 t = r14 + 3354; r14 = 0x8081A6Bu; pc = t & ~1u; goto out; }
L_8081A6A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8081A70u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8081A71u; pc = t & ~1u; goto out; }
L_8081A70: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081A72u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6952(void)
{
    REGS();
    switch (pc) {
    case 0x8081A74u: goto L_8081A74;
    case 0x8081A88u: goto L_8081A88;
    case 0x8081A90u: goto L_8081A90;
    case 0x8081AD0u: goto L_8081AD0;
    case 0x8081AD4u: goto L_8081AD4;
    case 0x8081AD8u: goto L_8081AD8;
    default: goto bad;
    }
L_8081A74: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8081A88;
cyc -= 2; r14 = 0x805DA88u;
cyc -= 2; { u32 t = r14 + 1920; r14 = 0x8081A89u; pc = t & ~1u; goto out; }
L_8081A88: cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8078A90u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x8081A91u; pc = t & ~1u; goto out; }
L_8081A90: cyc -= 2; r1 = rd8(r4 + 27);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 27, r0);
cyc -= 2; r1 = rd8(r5 + 26);
cyc -= 2; { u32 v = r1; fc = (v >> 4) & 1; r1 = v << 28; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v >> 28; NZ(r1); }
cyc -= 2; r2 = rd8(r4 + 26);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 26, r0);
cyc -= 2; r1 = rd8(r5 + 20);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r4 + 20, r0);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r3 = v >> 1; NZ(r3); }
cyc -= 2; ADDS(r7, r3, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (fz) { pc = 0x8081AFEu; goto out; }
L_8081AD0: cyc -= 2; CMP(r0, 0x14u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8081AE4u; goto out; }
L_8081AD4: cyc -= 2; CMP(r0, 0xAu);
cyc -= 2; if (fz) { pc = 0x8081B06u; goto out; }
L_8081AD8: cyc -= 2; { pc = 0x8081B0Au; goto out; }
    pc = 0x8081ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6953(void)
{
    REGS();
    switch (pc) {
    case 0x8081AE4u: goto L_8081AE4;
    case 0x8081AFAu: goto L_8081AFA;
    case 0x8081AFEu: goto L_8081AFE;
    case 0x8081B02u: goto L_8081B02;
    case 0x8081B06u: goto L_8081B06;
    case 0x8081B0Au: goto L_8081B0A;
    case 0x8081B18u: goto L_8081B18;
    case 0x8081B1Au: goto L_8081B1A;
    case 0x8081B24u: goto L_8081B24;
    case 0x8081B2Cu: goto L_8081B2C;
    case 0x8081B30u: goto L_8081B30;
    default: goto bad;
    }
L_8081AE4: cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fz) goto L_8081AEE;
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (fz) goto L_8081B02;
cyc -= 2; goto L_8081B0A;
L_8081AEE: cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; r3 = 0xDu; NZ(r3);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x8081BCEu; goto out; }
L_8081AFA: cyc -= 2; r3 = 0xEu; NZ(r3);
cyc -= 2; { pc = 0x8081BCEu; goto out; }
L_8081AFE: cyc -= 2; r3 = 0xCu; NZ(r3);
cyc -= 2; { pc = 0x8081BCAu; goto out; }
L_8081B02: cyc -= 2; ADDS(r3, r3, 0xFu);
cyc -= 2; { pc = 0x8081BCAu; goto out; }
L_8081B06: cyc -= 2; r3 = 0x13u; NZ(r3);
cyc -= 2; { pc = 0x8081BCAu; goto out; }
L_8081B0A: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x42u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081B1A;
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x8u);
L_8081B18: cyc -= 2; { pc = 0x8081BCAu; goto out; }
L_8081B1A: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r1 = rd8(r2 + 2);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x8081B3Cu; goto out; }
L_8081B24: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
L_8081B2C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8081BCEu; goto out; }
L_8081B30: cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x19u);
cyc -= 2; { pc = 0x8081BCEu; goto out; }
    pc = 0x8081B36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6954(void)
{
    REGS();
    switch (pc) {
    case 0x8081B3Cu: goto L_8081B3C;
    case 0x8081BCAu: goto L_8081BCA;
    case 0x8081BCEu: goto L_8081BCE;
    case 0x8081BDCu: goto L_8081BDC;
    case 0x8081BE4u: goto L_8081BE4;
    default: goto bad;
    }
L_8081B3C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8081B4A;
cyc -= 2; CMP(r0, 0x19u);
cyc -= 2; if (!fz) goto L_8081BA4;
L_8081B4A: cyc -= 2; ADDS(r3, r7, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x58u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r1, r3);
cyc -= 2; if (fz) goto L_8081B5C;
cyc -= 2; w32(r4 + 52, r6);
cyc -= 2; goto L_8081B96;
L_8081B5C: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r7 = 0xFFu; NZ(r7);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8081BCE;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x63u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r1 = ldrsb(r2 + r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8081B9C;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz && fn == fv) goto L_8081B88;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8081B90;
cyc -= 2; goto L_8081BCE;
L_8081B88: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8081BCE;
cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; goto L_8081B94;
L_8081B90: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r0 |= r7; NZ(r0);
L_8081B94: cyc -= 2; w8(r2 + 0, r0);
L_8081B96: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8081BCE;
L_8081B9C: cyc -= 2; w8(r2 + 0, r6);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8081BCE;
L_8081BA4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8081BC4;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x14u);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081BCE;
cyc -= 2; r3 = 0x18u; NZ(r3);
cyc -= 2; goto L_8081BCE;
L_8081BC4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
L_8081BCA: cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x58u);
L_8081BCE: cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_8081BDE;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x8003BDCu;
cyc -= 2; { u32 t = r14 + 1896; r14 = 0x8081BDDu; pc = t & ~1u; goto out; }
L_8081BDC: cyc -= 2; goto L_8081BE4;
L_8081BDE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8003BE4u;
cyc -= 2; { u32 t = r14 + 1900; r14 = 0x8081BE5u; pc = t & ~1u; goto out; }
L_8081BE4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081BE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6955(void)
{
    REGS();
    switch (pc) {
    case 0x8081BE8u: goto L_8081BE8;
    case 0x8081BF2u: goto L_8081BF2;
    case 0x8081BFCu: goto L_8081BFC;
    default: goto bad;
    }
L_8081BE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x811E7D8u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
L_8081BF2: cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BFCu;
cyc -= 2; { u32 t = r14 + 832; r14 = 0x8081BFDu; pc = t & ~1u; goto out; }
L_8081BFC: cyc -= 2; ADDS(r4, r4, 0x41u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081C04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6956(void)
{
    REGS();
    switch (pc) {
    case 0x8081C08u: goto L_8081C08;
    case 0x8081C0Au: goto L_8081C0A;
    case 0x8081C10u: goto L_8081C10;
    case 0x8081C20u: goto L_8081C20;
    case 0x8081C28u: goto L_8081C28;
    case 0x8081C74u: goto L_8081C74;
    case 0x8081C9Au: goto L_8081C9A;
    case 0x8081CB2u: goto L_8081CB2;
    case 0x8081CD6u: goto L_8081CD6;
    case 0x8081CDEu: goto L_8081CDE;
    default: goto bad;
    }
L_8081C08: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
L_8081C0A: cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
L_8081C10: cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8081C28;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r14 = 0x807BC20u;
cyc -= 2; { u32 t = r14 + 2536; r14 = 0x8081C21u; pc = t & ~1u; goto out; }
L_8081C20: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081C28;
cyc -= 2; r14 = 0x805DC28u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8081C29u; pc = t & ~1u; goto out; }
L_8081C28: cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w8(r4 + 12, r2);
cyc -= 2; r0 = 0x80FC87Cu;
cyc -= 2; w32(r4 + 72, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r4 + 36, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; w8(r4 + 22, r1);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x45u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x3Cu);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x3u);
cyc -= 2; r0 = 0x6Eu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x4u);
cyc -= 2; r0 = 0x84u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x12u; NZ(r0);
cyc -= 2; w8(r4 + 28, r0);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x38u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8081C74;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8015C74u;
cyc -= 2; { u32 t = r14 + 3584; r14 = 0x8081C75u; pc = t & ~1u; goto out; }
L_8081C74: cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r7 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r5 + 0);
cyc -= 2; r14 = 0x7FFFC9Au;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8081C9Bu; pc = t & ~1u; goto out; }
L_8081C9A: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; r8_ = r1;
cyc -= 2; CMP(r0, r8_);
cyc -= 2; if (!fz) goto L_8081CB2;
cyc -= 2; r14 = 0x805DCB2u;
cyc -= 2; { u32 t = r14 + 1366; r14 = 0x8081CB3u; pc = t & ~1u; goto out; }
L_8081CB2: cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; r2 = ldr16(r7 + 8);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r2 = rd8(r5 + 0);
cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x7FFFCD6u;
cyc -= 2; { u32 t = r14 + 1232; r14 = 0x8081CD7u; pc = t & ~1u; goto out; }
L_8081CD6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x5u; NZ(r1);
cyc -= 2; r14 = 0x8003CDEu;
cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8081CDFu; pc = t & ~1u; goto out; }
L_8081CDE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8081CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6957(void)
{
    REGS();
    switch (pc) {
    case 0x8081CECu: goto L_8081CEC;
    case 0x8081D08u: goto L_8081D08;
    case 0x8081D12u: goto L_8081D12;
    case 0x8081D14u: goto L_8081D14;
    case 0x8081D1Cu: goto L_8081D1C;
    case 0x8081D1Eu: goto L_8081D1E;
    case 0x8081D28u: goto L_8081D28;
    case 0x8081D2Cu: goto L_8081D2C;
    case 0x8081D32u: goto L_8081D32;
    case 0x8081D58u: goto L_8081D58;
    case 0x8081D98u: goto L_8081D98;
    default: goto bad;
    }
L_8081CEC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x41u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r6 = 0x7Fu; NZ(r6);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x13u);
cyc -= 2; if (fz) goto L_8081D1E;
cyc -= 2; CMP(r1, 0x1Du);
cyc -= 2; if (fz) goto L_8081D28;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x7FFFD08u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8081D09u; pc = t & ~1u; goto out; }
L_8081D08: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) goto L_8081D14;
L_8081D12: cyc -= 2; { pc = 0x8081ECCu; goto out; }
L_8081D14: cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fc) goto L_8081D1C;
cyc -= 2; { pc = 0x8081E60u; goto out; }
L_8081D1C: cyc -= 2; { pc = 0x8081DA0u; goto out; }
L_8081D1E: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; w8(r5 + 13, r1);
cyc -= 2; { pc = 0x8081ED2u; goto out; }
L_8081D28: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
L_8081D2C: cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
L_8081D32: cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
cyc -= 2; r1 &= r4; NZ(r1);
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r2 = ldrsh(r5 + r7);
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r3);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = (u32)((s32)v >> 4); NZ(r2); }
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x38u);
cyc -= 2; r2 = rd8(r2 + 0);
cyc -= 2; r14 = 0x7FFFD58u;
cyc -= 2; { u32 t = r14 + 1102; r14 = 0x8081D59u; pc = t & ~1u; goto out; }
L_8081D58: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0xA8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; w32(r5 + 32, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r1 = rd8(r5 + 24);
cyc -= 2; r0 = 0x31u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x29u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x39u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = rd8(r5 + 16);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r5 + 16, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x8081D98u;
cyc -= 2; { u32 t = r14 + 1128; r14 = 0x8081D99u; pc = t & ~1u; goto out; }
L_8081D98: cyc -= 2; { pc = 0x8081ED2u; goto out; }
    pc = 0x8081D9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6958(void)
{
    REGS();
    switch (pc) {
    case 0x8081DA0u: goto L_8081DA0;
    case 0x8081DA6u: goto L_8081DA6;
    case 0x8081DACu: goto L_8081DAC;
    default: goto bad;
    }
L_8081DA0: cyc -= 2; r0 = 0x4004u;
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fc || fz) { pc = 0x8081DB4u; goto out; }
L_8081DA6: cyc -= 2; ADDS(r0, r0, 0x63u);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (fz) { pc = 0x8081E24u; goto out; }
L_8081DAC: cyc -= 2; { pc = 0x8081E60u; goto out; }
    pc = 0x8081DAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_6959(void)
{
    REGS();
    switch (pc) {
    case 0x8081DB4u: goto L_8081DB4;
    case 0x8081DF0u: goto L_8081DF0;
    case 0x8081E0Cu: goto L_8081E0C;
    case 0x8081E12u: goto L_8081E12;
    default: goto bad;
    }
L_8081DB4: cyc -= 2; r1 = 0xFFFFBFFFu;
cyc -= 2; ADDS(r0, r4, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; w8(r5 + 21, r0);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8081DDC;
cyc -= 2; r0 = ldr16(r5 + 36);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = (u32)((s32)v >> 17); NZ(r0); }
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; r0 = 0x40u; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
L_8081DDC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x70u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = (u32)((s32)v >> 4); NZ(r1); }
cyc -= 2; r4 = 0x3Fu; NZ(r4);
L_8081DF0: cyc -= 2; r1 &= r4; NZ(r1);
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
cyc -= 2; r14 = 0x7FFFE0Cu;
cyc -= 2; { u32 t = r14 + 922; r14 = 0x8081E0Du; pc = t & ~1u; goto out; }
L_8081E0C: cyc -= 2; r0 = 0x10Fu;
cyc -= 2; r14 = 0x8003E12u;
cyc -= 2; { u32 t = r14 + 1806; r14 = 0x8081E13u; pc = t & ~1u; goto out; }
L_8081E12: cyc -= 2; { pc = 0x8081ED2u; goto out; }
    pc = 0x8081E14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

