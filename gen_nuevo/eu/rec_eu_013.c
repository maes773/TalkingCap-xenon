#include "rec.h"

void eu_rec_3980(void)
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

void eu_rec_3981(void)
{
    REGS();
    switch (pc) {
    case 0x8054CE8u: goto L_8054CE8;
    case 0x8054CFAu: goto L_8054CFA;
    default: goto bad;
    }
L_8054CE8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE738u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000CFAu;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x8054CFBu; pc = t & ~1u; goto out; }
L_8054CFA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054CFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3982(void)
{
    REGS();
    switch (pc) {
    case 0x8054D04u: goto L_8054D04;
    case 0x8054D26u: goto L_8054D26;
    case 0x8054D5Cu: goto L_8054D5C;
    case 0x8054D68u: goto L_8054D68;
    case 0x8054D86u: goto L_8054D86;
    default: goto bad;
    }
L_8054D04: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r0 = ldr32(r5 + 12);
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = 0x80FE718u;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r14 = 0x801CD26u;
cyc -= 2; { u32 t = r14 + 2814; r14 = 0x8054D27u; pc = t & ~1u; goto out; }
L_8054D26: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r8_ = r3;
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r2 + 48, r0);
cyc -= 2; r0 = 0x1E05u;
cyc -= 2; w16(r2 + 44, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x3648u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8017D5Cu;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x8054D5Du; pc = t & ~1u; goto out; }
L_8054D5C: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054D68u;
cyc -= 2; { u32 t = r14 + 2436; r14 = 0x8054D69u; pc = t & ~1u; goto out; }
L_8054D68: cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; w8(r5 + 7, r6);
cyc -= 2; r0 = 0x3Cu; NZ(r0);
cyc -= 2; w16(r5 + 8, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w16(r5 + 10, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804ED86u;
cyc -= 2; { u32 t = r14 + 3850; r14 = 0x8054D87u; pc = t & ~1u; goto out; }
L_8054D86: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054D8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3983(void)
{
    REGS();
    switch (pc) {
    case 0x8054DA4u: goto L_8054DA4;
    case 0x8054DB4u: goto L_8054DB4;
    default: goto bad;
    }
L_8054DA4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054DC0;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807BDB4u;
cyc -= 2; { u32 t = r14 + 2220; r14 = 0x8054DB5u; pc = t & ~1u; goto out; }
L_8054DB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8054DC0;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_8054DC0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054DC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3984(void)
{
    REGS();
    switch (pc) {
    case 0x8054DCCu: goto L_8054DCC;
    case 0x8054DD6u: goto L_8054DD6;
    case 0x8054DE2u: goto L_8054DE2;
    case 0x8054DEEu: goto L_8054DEE;
    default: goto bad;
    }
L_8054DCC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x2000080u;
cyc -= 2; r0 = rd8(r3 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8054DF4u; goto out; }
L_8054DD6: cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8054E50u; goto out; }
L_8054DE2: cyc -= 2; r0 = rd8(r3 + 7);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 7, r0);
cyc -= 2; r0 = 0xF6u; NZ(r0);
cyc -= 2; r14 = 0x80A1DEEu;
cyc -= 2; { u32 t = r14 + 3218; r14 = 0x8054DEFu; pc = t & ~1u; goto out; }
L_8054DEE: cyc -= 2; { pc = 0x8054E50u; goto out; }
    pc = 0x8054DF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3985(void)
{
    REGS();
    switch (pc) {
    case 0x8054DF4u: goto L_8054DF4;
    case 0x8054E00u: goto L_8054E00;
    case 0x8054E10u: goto L_8054E10;
    default: goto bad;
    }
L_8054DF4: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8054E50u; goto out; }
L_8054E00: cyc -= 2; r4 = 0x80FE748u;
cyc -= 2; r2 = ldr16(r3 + 10);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x8054E34u; goto out; }
L_8054E10: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; w16(r3 + 10, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8054E50u; goto out; }
    pc = 0x8054E22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3986(void)
{
    REGS();
    switch (pc) {
    case 0x8054E34u: goto L_8054E34;
    case 0x8054E50u: goto L_8054E50;
    default: goto bad;
    }
L_8054E34: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r3 + 8, r0);
cyc -= 2; r0 = rd8(r3 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 6, r0);
L_8054E50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3987(void)
{
    REGS();
    switch (pc) {
    case 0x8054E5Cu: goto L_8054E5C;
    default: goto bad;
    }
L_8054E5C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054E72;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_8054E72: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054E74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3988(void)
{
    REGS();
    switch (pc) {
    case 0x8054E78u: goto L_8054E78;
    case 0x8054E8Au: goto L_8054E8A;
    default: goto bad;
    }
L_8054E78: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE76Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000E8Au;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x8054E8Bu; pc = t & ~1u; goto out; }
L_8054E8A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054E8Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3989(void)
{
    REGS();
    switch (pc) {
    case 0x8054E94u: goto L_8054E94;
    case 0x8054EA4u: goto L_8054EA4;
    case 0x8054EACu: goto L_8054EAC;
    case 0x8054EC0u: goto L_8054EC0;
    default: goto bad;
    }
L_8054E94: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054EA4u;
cyc -= 2; { u32 t = r14 + 2120; r14 = 0x8054EA5u; pc = t & ~1u; goto out; }
L_8054EA4: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8017EACu;
cyc -= 2; { u32 t = r14 + 2292; r14 = 0x8054EADu; pc = t & ~1u; goto out; }
L_8054EAC: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EEC0u;
cyc -= 2; { u32 t = r14 + 3536; r14 = 0x8054EC1u; pc = t & ~1u; goto out; }
L_8054EC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054EC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3990(void)
{
    REGS();
    switch (pc) {
    case 0x8054ECCu: goto L_8054ECC;
    case 0x8054EDCu: goto L_8054EDC;
    case 0x8054EE8u: goto L_8054EE8;
    default: goto bad;
    }
L_8054ECC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054EF0;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807BEDCu;
cyc -= 2; { u32 t = r14 + 1924; r14 = 0x8054EDDu; pc = t & ~1u; goto out; }
L_8054EDC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8054EF0;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EEE8u;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x8054EE9u; pc = t & ~1u; goto out; }
L_8054EE8: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_8054EF0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3991(void)
{
    REGS();
    switch (pc) {
    case 0x8054EFCu: goto L_8054EFC;
    case 0x8054F10u: goto L_8054F10;
    case 0x8054F18u: goto L_8054F18;
    case 0x8054F1Eu: goto L_8054F1E;
    default: goto bad;
    }
L_8054EFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054F28;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8053F10u;
cyc -= 2; { u32 t = r14 + 1508; r14 = 0x8054F11u; pc = t & ~1u; goto out; }
L_8054F10: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EF18u;
cyc -= 2; { u32 t = r14 + 3448; r14 = 0x8054F19u; pc = t & ~1u; goto out; }
L_8054F18: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A1F1Eu;
cyc -= 2; { u32 t = r14 + 2914; r14 = 0x8054F1Fu; pc = t & ~1u; goto out; }
L_8054F1E: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
L_8054F28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054F2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3992(void)
{
    REGS();
    switch (pc) {
    case 0x8054F34u: goto L_8054F34;
    default: goto bad;
    }
L_8054F34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054F52;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8054F52;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_8054F52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054F54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3993(void)
{
    REGS();
    switch (pc) {
    case 0x8054F5Cu: goto L_8054F5C;
    case 0x8054F6Cu: goto L_8054F6C;
    default: goto bad;
    }
L_8054F5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r4 = ldr32(r0 + 12);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x43u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F6Cu;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x8054F6Du; pc = t & ~1u; goto out; }
L_8054F6C: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8054F84;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; r4 = ldr16(r4 + 10);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 50, r0);
L_8054F84: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054F86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3994(void)
{
    REGS();
    switch (pc) {
    case 0x8054F90u: goto L_8054F90;
    case 0x8054FA2u: goto L_8054FA2;
    default: goto bad;
    }
L_8054F90: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE77Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x7FFFFA2u;
cyc -= 2; { u32 t = r14 + 3992; r14 = 0x8054FA3u; pc = t & ~1u; goto out; }
L_8054FA2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054FA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3995(void)
{
    REGS();
    switch (pc) {
    case 0x8054FACu: goto L_8054FAC;
    case 0x8054FBAu: goto L_8054FBA;
    case 0x8054FC6u: goto L_8054FC6;
    case 0x8054FDAu: goto L_8054FDA;
    default: goto bad;
    }
L_8054FAC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x8049FBAu;
cyc -= 2; { u32 t = r14 + 3658; r14 = 0x8054FBBu; pc = t & ~1u; goto out; }
L_8054FBA: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054FC6u;
cyc -= 2; { u32 t = r14 + 1830; r14 = 0x8054FC7u; pc = t & ~1u; goto out; }
L_8054FC6: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804EFDAu;
cyc -= 2; { u32 t = r14 + 3254; r14 = 0x8054FDBu; pc = t & ~1u; goto out; }
L_8054FDA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8054FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3996(void)
{
    REGS();
    switch (pc) {
    case 0x8054FE4u: goto L_8054FE4;
    case 0x8054FF4u: goto L_8054FF4;
    case 0x8055000u: goto L_8055000;
    default: goto bad;
    }
L_8054FE4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055008;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807BFF4u;
cyc -= 2; { u32 t = r14 + 1644; r14 = 0x8054FF5u; pc = t & ~1u; goto out; }
L_8054FF4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8055008;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F000u;
cyc -= 2; { u32 t = r14 + 3216; r14 = 0x8055001u; pc = t & ~1u; goto out; }
L_8055000: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_8055008: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805500Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3997(void)
{
    REGS();
    switch (pc) {
    case 0x8055014u: goto L_8055014;
    case 0x8055028u: goto L_8055028;
    case 0x805502Eu: goto L_805502E;
    case 0x8055036u: goto L_8055036;
    case 0x805503Cu: goto L_805503C;
    default: goto bad;
    }
L_8055014: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055046;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8018028u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x8055029u; pc = t & ~1u; goto out; }
L_8055028: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x805402Eu;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x805502Fu; pc = t & ~1u; goto out; }
L_805502E: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F036u;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8055037u; pc = t & ~1u; goto out; }
L_8055036: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A203Cu;
cyc -= 2; { u32 t = r14 + 2628; r14 = 0x805503Du; pc = t & ~1u; goto out; }
L_805503C: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
L_8055046: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055048u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3998(void)
{
    REGS();
    switch (pc) {
    case 0x8055050u: goto L_8055050;
    default: goto bad;
    }
L_8055050: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805506E;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805506E;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_805506E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055070u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_3999(void)
{
    REGS();
    switch (pc) {
    case 0x8055078u: goto L_8055078;
    case 0x805508Au: goto L_805508A;
    default: goto bad;
    }
L_8055078: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE78Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800008Au;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x805508Bu; pc = t & ~1u; goto out; }
L_805508A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805508Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4000(void)
{
    REGS();
    switch (pc) {
    case 0x8055094u: goto L_8055094;
    case 0x80550A4u: goto L_80550A4;
    case 0x80550B8u: goto L_80550B8;
    default: goto bad;
    }
L_8055094: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80550A4u;
cyc -= 2; { u32 t = r14 + 1608; r14 = 0x80550A5u; pc = t & ~1u; goto out; }
L_80550A4: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F0B8u;
cyc -= 2; { u32 t = r14 + 3032; r14 = 0x80550B9u; pc = t & ~1u; goto out; }
L_80550B8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80550BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4001(void)
{
    REGS();
    switch (pc) {
    case 0x80550C4u: goto L_80550C4;
    case 0x80550D4u: goto L_80550D4;
    case 0x80550E2u: goto L_80550E2;
    case 0x80550E8u: goto L_80550E8;
    default: goto bad;
    }
L_80550C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80550F2;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807C0D4u;
cyc -= 2; { u32 t = r14 + 1420; r14 = 0x80550D5u; pc = t & ~1u; goto out; }
L_80550D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80550F2;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80180E2u;
cyc -= 2; { u32 t = r14 + 1726; r14 = 0x80550E3u; pc = t & ~1u; goto out; }
L_80550E2: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x80540E8u;
cyc -= 2; { u32 t = r14 + 3700; r14 = 0x80550E9u; pc = t & ~1u; goto out; }
L_80550E8: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0xB4u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
L_80550F2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80550F4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4002(void)
{
    REGS();
    switch (pc) {
    case 0x80550FCu: goto L_80550FC;
    default: goto bad;
    }
L_80550FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055112;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_8055112: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055114u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4003(void)
{
    REGS();
    switch (pc) {
    case 0x8055118u: goto L_8055118;
    case 0x805512Au: goto L_805512A;
    default: goto bad;
    }
L_8055118: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE798u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800012Au;
cyc -= 2; { u32 t = r14 + 3600; r14 = 0x805512Bu; pc = t & ~1u; goto out; }
L_805512A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805512Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4004(void)
{
    REGS();
    switch (pc) {
    case 0x8055134u: goto L_8055134;
    case 0x805514Au: goto L_805514A;
    case 0x8055152u: goto L_8055152;
    case 0x8055158u: goto L_8055158;
    case 0x8055164u: goto L_8055164;
    case 0x8055178u: goto L_8055178;
    default: goto bad;
    }
L_8055134: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r4 = ldr32(r5 + 12);
cyc -= 2; r1 = 0x811DB9Cu;
cyc -= 2; r0 = rd8(r4 + 17);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = ldr16(r4 + 18);
cyc -= 2; r14 = 0x807C14Au;
cyc -= 2; { u32 t = r14 + 1398; r14 = 0x805514Bu; pc = t & ~1u; goto out; }
L_805514A: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r14 = 0x804A152u;
cyc -= 2; { u32 t = r14 + 3250; r14 = 0x8055153u; pc = t & ~1u; goto out; }
L_8055152: cyc -= 2; r0 = 0x11u; NZ(r0);
cyc -= 2; r14 = 0x801D158u;
cyc -= 2; { u32 t = r14 + 1740; r14 = 0x8055159u; pc = t & ~1u; goto out; }
L_8055158: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8055164u;
cyc -= 2; { u32 t = r14 + 1416; r14 = 0x8055165u; pc = t & ~1u; goto out; }
L_8055164: cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F178u;
cyc -= 2; { u32 t = r14 + 2840; r14 = 0x8055179u; pc = t & ~1u; goto out; }
L_8055178: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805517Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4005(void)
{
    REGS();
    switch (pc) {
    case 0x8055188u: goto L_8055188;
    case 0x8055198u: goto L_8055198;
    default: goto bad;
    }
L_8055188: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80551A4;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807C198u;
cyc -= 2; { u32 t = r14 + 1224; r14 = 0x8055199u; pc = t & ~1u; goto out; }
L_8055198: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80551A4;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_80551A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80551A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4006(void)
{
    REGS();
    switch (pc) {
    case 0x80551B0u: goto L_80551B0;
    case 0x80551C0u: goto L_80551C0;
    default: goto bad;
    }
L_80551B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r5 = ldr32(r4 + 12);
cyc -= 2; r0 = 0x2Cu; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A11C0u;
cyc -= 2; { u32 t = r14 + 4028; r14 = 0x80551C1u; pc = t & ~1u; goto out; }
L_80551C0: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80551D8;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; r3 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r1 = ldr16(r5 + 10);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r2 + 50, r1);
L_80551D8: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0xC3u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; w16(r4 + 8, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80551E6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4007(void)
{
    REGS();
    switch (pc) {
    case 0x80551F0u: goto L_80551F0;
    default: goto bad;
    }
L_80551F0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055206;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_8055206: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055208u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4008(void)
{
    REGS();
    switch (pc) {
    case 0x805520Cu: goto L_805520C;
    case 0x805521Eu: goto L_805521E;
    default: goto bad;
    }
L_805520C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE7C8u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800021Eu;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x805521Fu; pc = t & ~1u; goto out; }
L_805521E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055220u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4009(void)
{
    REGS();
    switch (pc) {
    case 0x8055228u: goto L_8055228;
    case 0x8055242u: goto L_8055242;
    case 0x8055248u: goto L_8055248;
    case 0x8055254u: goto L_8055254;
    case 0x805525Cu: goto L_805525C;
    default: goto bad;
    }
L_8055228: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804A242u;
cyc -= 2; { u32 t = r14 + 2954; r14 = 0x8055243u; pc = t & ~1u; goto out; }
L_8055242: cyc -= 2; r0 = 0x80FE7A8u;
cyc -= 2; r14 = 0x804A248u;
cyc -= 2; { u32 t = r14 + 2224; r14 = 0x8055249u; pc = t & ~1u; goto out; }
L_8055248: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8055254u;
cyc -= 2; { u32 t = r14 + 1176; r14 = 0x8055255u; pc = t & ~1u; goto out; }
L_8055254: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F25Cu;
cyc -= 2; { u32 t = r14 + 2612; r14 = 0x805525Du; pc = t & ~1u; goto out; }
L_805525C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805525Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4010(void)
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

void eu_rec_4011(void)
{
    REGS();
    switch (pc) {
    case 0x8055270u: goto L_8055270;
    case 0x8055282u: goto L_8055282;
    default: goto bad;
    }
L_8055270: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE7D0u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000282u;
cyc -= 2; { u32 t = r14 + 3256; r14 = 0x8055283u; pc = t & ~1u; goto out; }
L_8055282: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055284u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4012(void)
{
    REGS();
    switch (pc) {
    case 0x805528Cu: goto L_805528C;
    case 0x805529Au: goto L_805529A;
    case 0x80552A0u: goto L_80552A0;
    case 0x80552B6u: goto L_80552B6;
    case 0x80552C2u: goto L_80552C2;
    case 0x80552D6u: goto L_80552D6;
    default: goto bad;
    }
L_805528C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804A29Au;
cyc -= 2; { u32 t = r14 + 2866; r14 = 0x805529Bu; pc = t & ~1u; goto out; }
L_805529A: cyc -= 2; r0 = 0x80FE38Cu;
cyc -= 2; r14 = 0x804A2A0u;
cyc -= 2; { u32 t = r14 + 2164; r14 = 0x80552A1u; pc = t & ~1u; goto out; }
L_80552A0: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80552B0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
cyc -= 2; ADDS(r1, r1, 0x86u);
cyc -= 2; r0 = 0x80FFu;
cyc -= 2; w16(r1 + 0, r0);
L_80552B0: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x80542B6u;
cyc -= 2; { u32 t = r14 + 734; r14 = 0x80552B7u; pc = t & ~1u; goto out; }
L_80552B6: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80552C2u;
cyc -= 2; { u32 t = r14 + 1066; r14 = 0x80552C3u; pc = t & ~1u; goto out; }
L_80552C2: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F2D6u;
cyc -= 2; { u32 t = r14 + 2490; r14 = 0x80552D7u; pc = t & ~1u; goto out; }
L_80552D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80552D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4013(void)
{
    REGS();
    switch (pc) {
    case 0x80552E8u: goto L_80552E8;
    case 0x80552F8u: goto L_80552F8;
    default: goto bad;
    }
L_80552E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055308;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807C2F8u;
cyc -= 2; { u32 t = r14 + 872; r14 = 0x80552F9u; pc = t & ~1u; goto out; }
L_80552F8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8055308;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; w16(r0 + 8, r1);
L_8055308: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805530Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4014(void)
{
    REGS();
    switch (pc) {
    case 0x8055314u: goto L_8055314;
    default: goto bad;
    }
L_8055314: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805532A;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_805532A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805532Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4015(void)
{
    REGS();
    switch (pc) {
    case 0x8055330u: goto L_8055330;
    case 0x8055342u: goto L_8055342;
    default: goto bad;
    }
L_8055330: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE7FCu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000342u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x8055343u; pc = t & ~1u; goto out; }
L_8055342: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055344u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4016(void)
{
    REGS();
    switch (pc) {
    case 0x805534Cu: goto L_805534C;
    case 0x8055366u: goto L_8055366;
    case 0x805536Cu: goto L_805536C;
    case 0x8055378u: goto L_8055378;
    case 0x8055380u: goto L_8055380;
    default: goto bad;
    }
L_805534C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804A366u;
cyc -= 2; { u32 t = r14 + 2662; r14 = 0x8055367u; pc = t & ~1u; goto out; }
L_8055366: cyc -= 2; r0 = 0x80FE7DCu;
cyc -= 2; r14 = 0x804A36Cu;
cyc -= 2; { u32 t = r14 + 1932; r14 = 0x805536Du; pc = t & ~1u; goto out; }
L_805536C: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8055378u;
cyc -= 2; { u32 t = r14 + 884; r14 = 0x8055379u; pc = t & ~1u; goto out; }
L_8055378: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F380u;
cyc -= 2; { u32 t = r14 + 2320; r14 = 0x8055381u; pc = t & ~1u; goto out; }
L_8055380: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4017(void)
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

void eu_rec_4018(void)
{
    REGS();
    switch (pc) {
    case 0x8055394u: goto L_8055394;
    case 0x80553A6u: goto L_80553A6;
    default: goto bad;
    }
L_8055394: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE844u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x80003A6u;
cyc -= 2; { u32 t = r14 + 2964; r14 = 0x80553A7u; pc = t & ~1u; goto out; }
L_80553A6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80553A8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4019(void)
{
    REGS();
    switch (pc) {
    case 0x80553B0u: goto L_80553B0;
    case 0x80553B8u: goto L_80553B8;
    case 0x80553C6u: goto L_80553C6;
    case 0x80553D4u: goto L_80553D4;
    case 0x80553E8u: goto L_80553E8;
    default: goto bad;
    }
L_80553B0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80FE804u;
cyc -= 2; r14 = 0x804A3B8u;
cyc -= 2; { u32 t = r14 + 1856; r14 = 0x80553B9u; pc = t & ~1u; goto out; }
L_80553B8: cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (fz) goto L_80553C6;
cyc -= 2; r0 = 0xDB4u;
cyc -= 2; r14 = 0x80183C6u;
cyc -= 2; { u32 t = r14 + 2246; r14 = 0x80553C7u; pc = t & ~1u; goto out; }
L_80553C6: cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80553D4u;
cyc -= 2; { u32 t = r14 + 792; r14 = 0x80553D5u; pc = t & ~1u; goto out; }
L_80553D4: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F3E8u;
cyc -= 2; { u32 t = r14 + 2216; r14 = 0x80553E9u; pc = t & ~1u; goto out; }
L_80553E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80553EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4020(void)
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

void eu_rec_4021(void)
{
    REGS();
    switch (pc) {
    case 0x8055404u: goto L_8055404;
    case 0x8055416u: goto L_8055416;
    default: goto bad;
    }
L_8055404: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE86Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000416u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x8055417u; pc = t & ~1u; goto out; }
L_8055416: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055418u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4022(void)
{
    REGS();
    switch (pc) {
    case 0x8055420u: goto L_8055420;
    case 0x805542Eu: goto L_805542E;
    case 0x8055434u: goto L_8055434;
    case 0x8055440u: goto L_8055440;
    case 0x8055454u: goto L_8055454;
    default: goto bad;
    }
L_8055420: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804A42Eu;
cyc -= 2; { u32 t = r14 + 2462; r14 = 0x805542Fu; pc = t & ~1u; goto out; }
L_805542E: cyc -= 2; r0 = 0x80FE84Cu;
cyc -= 2; r14 = 0x804A434u;
cyc -= 2; { u32 t = r14 + 1732; r14 = 0x8055435u; pc = t & ~1u; goto out; }
L_8055434: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8055440u;
cyc -= 2; { u32 t = r14 + 684; r14 = 0x8055441u; pc = t & ~1u; goto out; }
L_8055440: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F454u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8055455u; pc = t & ~1u; goto out; }
L_8055454: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055456u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4023(void)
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

void eu_rec_4024(void)
{
    REGS();
    switch (pc) {
    case 0x8055468u: goto L_8055468;
    case 0x805547Au: goto L_805547A;
    default: goto bad;
    }
L_8055468: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE874u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800047Au;
cyc -= 2; { u32 t = r14 + 2752; r14 = 0x805547Bu; pc = t & ~1u; goto out; }
L_805547A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805547Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4025(void)
{
    REGS();
    switch (pc) {
    case 0x8055484u: goto L_8055484;
    case 0x8055492u: goto L_8055492;
    case 0x805549Au: goto L_805549A;
    case 0x80554A6u: goto L_80554A6;
    case 0x80554BAu: goto L_80554BA;
    default: goto bad;
    }
L_8055484: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r4 = ldr32(r5 + 12);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r14 = 0x804A492u;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x8055493u; pc = t & ~1u; goto out; }
L_8055492: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; r1 = rd8(r4 + 3);
cyc -= 2; r14 = 0x804A49Au;
cyc -= 2; { u32 t = r14 + 2410; r14 = 0x805549Bu; pc = t & ~1u; goto out; }
L_805549A: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80554A6u;
cyc -= 2; { u32 t = r14 + 582; r14 = 0x80554A7u; pc = t & ~1u; goto out; }
L_80554A6: cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F4BAu;
cyc -= 2; { u32 t = r14 + 2006; r14 = 0x80554BBu; pc = t & ~1u; goto out; }
L_80554BA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80554BCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4026(void)
{
    REGS();
    switch (pc) {
    case 0x80554C4u: goto L_80554C4;
    case 0x80554D4u: goto L_80554D4;
    case 0x80554DCu: goto L_80554DC;
    default: goto bad;
    }
L_80554C4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80554E8;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807C4D4u;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x80554D5u; pc = t & ~1u; goto out; }
L_80554D4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80554E8;
cyc -= 2; r14 = 0x80554DCu;
cyc -= 2; { u32 t = r14 + 52; r14 = 0x80554DDu; pc = t & ~1u; goto out; }
L_80554DC: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; w16(r0 + 8, r1);
L_80554E8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80554EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4027(void)
{
    REGS();
    switch (pc) {
    case 0x80554F4u: goto L_80554F4;
    default: goto bad;
    }
L_80554F4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805550A;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_805550A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805550Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4028(void)
{
    REGS();
    switch (pc) {
    case 0x8055510u: goto L_8055510;
    case 0x8055546u: goto L_8055546;
    case 0x805554Cu: goto L_805554C;
    case 0x8055552u: goto L_8055552;
    default: goto bad;
    }
L_8055510: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; r1 = 0x80FE00Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805552A;
cyc -= 2; r3 = 0x2u; NZ(r3);
L_805552A: cyc -= 2; r0 = ldr32(r4 + 12);
cyc -= 2; r1 = ldr16(r0 + 8);
cyc -= 2; { u32 v = r1; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; r14 = 0x807A546u;
cyc -= 2; { u32 t = r14 + 2034; r14 = 0x8055547u; pc = t & ~1u; goto out; }
L_8055546: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x805454Cu;
cyc -= 2; { u32 t = r14 + 2576; r14 = 0x805554Du; pc = t & ~1u; goto out; }
L_805554C: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A2552u;
cyc -= 2; { u32 t = r14 + 1326; r14 = 0x8055553u; pc = t & ~1u; goto out; }
L_8055552: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055554u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4029(void)
{
    REGS();
    switch (pc) {
    case 0x805555Cu: goto L_805555C;
    case 0x805556Eu: goto L_805556E;
    default: goto bad;
    }
L_805555C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE8A0u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800056Eu;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x805556Fu; pc = t & ~1u; goto out; }
L_805556E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4030(void)
{
    REGS();
    switch (pc) {
    case 0x8055578u: goto L_8055578;
    case 0x805558Au: goto L_805558A;
    case 0x8055596u: goto L_8055596;
    case 0x80555AAu: goto L_80555AA;
    default: goto bad;
    }
L_8055578: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805558A;
cyc -= 2; r0 = 0x80FE880u;
cyc -= 2; r14 = 0x804A58Au;
cyc -= 2; { u32 t = r14 + 1390; r14 = 0x805558Bu; pc = t & ~1u; goto out; }
L_805558A: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8055596u;
cyc -= 2; { u32 t = r14 + 342; r14 = 0x8055597u; pc = t & ~1u; goto out; }
L_8055596: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F5AAu;
cyc -= 2; { u32 t = r14 + 1766; r14 = 0x80555ABu; pc = t & ~1u; goto out; }
L_80555AA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80555ACu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4031(void)
{
    REGS();
    switch (pc) {
    case 0x80555B8u: goto L_80555B8;
    case 0x80555C8u: goto L_80555C8;
    case 0x80555D4u: goto L_80555D4;
    default: goto bad;
    }
L_80555B8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80555DC;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807C5C8u;
cyc -= 2; { u32 t = r14 + 152; r14 = 0x80555C9u; pc = t & ~1u; goto out; }
L_80555C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80555DC;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F5D4u;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x80555D5u; pc = t & ~1u; goto out; }
L_80555D4: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_80555DC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80555DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4032(void)
{
    REGS();
    switch (pc) {
    case 0x80555E8u: goto L_80555E8;
    case 0x80555FCu: goto L_80555FC;
    case 0x8055602u: goto L_8055602;
    case 0x805560Au: goto L_805560A;
    case 0x8055610u: goto L_8055610;
    default: goto bad;
    }
L_80555E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805561A;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80185FCu;
cyc -= 2; { u32 t = r14 + 420; r14 = 0x80555FDu; pc = t & ~1u; goto out; }
L_80555FC: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x8054602u;
cyc -= 2; { u32 t = r14 + 2394; r14 = 0x8055603u; pc = t & ~1u; goto out; }
L_8055602: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F60Au;
cyc -= 2; { u32 t = r14 + 1670; r14 = 0x805560Bu; pc = t & ~1u; goto out; }
L_805560A: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A2610u;
cyc -= 2; { u32 t = r14 + 1136; r14 = 0x8055611u; pc = t & ~1u; goto out; }
L_8055610: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
L_805561A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805561Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4033(void)
{
    REGS();
    switch (pc) {
    case 0x8055624u: goto L_8055624;
    default: goto bad;
    }
L_8055624: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055642;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055642;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_8055642: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055644u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4034(void)
{
    REGS();
    switch (pc) {
    case 0x805564Cu: goto L_805564C;
    case 0x805565Eu: goto L_805565E;
    default: goto bad;
    }
L_805564C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE8B0u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800065Eu;
cyc -= 2; { u32 t = r14 + 2268; r14 = 0x805565Fu; pc = t & ~1u; goto out; }
L_805565E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055660u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4035(void)
{
    REGS();
    switch (pc) {
    case 0x8055668u: goto L_8055668;
    case 0x8055678u: goto L_8055678;
    case 0x8055686u: goto L_8055686;
    case 0x80556A4u: goto L_80556A4;
    default: goto bad;
    }
L_8055668: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8055678u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x8055679u; pc = t & ~1u; goto out; }
L_8055678: cyc -= 2; r0 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r0 + 1);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80FE25Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x804A686u;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8055687u; pc = t & ~1u; goto out; }
L_8055686: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8055690;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 11, r0);
L_8055690: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F6A4u;
cyc -= 2; { u32 t = r14 + 1516; r14 = 0x80556A5u; pc = t & ~1u; goto out; }
L_80556A4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80556A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4036(void)
{
    REGS();
    switch (pc) {
    case 0x80556B4u: goto L_80556B4;
    default: goto bad;
    }
L_80556B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80556C4;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
L_80556C4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80556C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4037(void)
{
    REGS();
    switch (pc) {
    case 0x80556D0u: goto L_80556D0;
    default: goto bad;
    }
L_80556D0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80556E6;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_80556E6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80556E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4038(void)
{
    REGS();
    switch (pc) {
    case 0x80556ECu: goto L_80556EC;
    case 0x8055702u: goto L_8055702;
    default: goto bad;
    }
L_80556EC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; ADDS(r6, r3, 0x0u);
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r4 = ldr32(r1 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r1 = 0x80FE8BCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r14 = 0x804A702u;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x8055703u; pc = t & ~1u; goto out; }
L_8055702: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805571E;
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r2 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r3 + 50, r0);
L_805571E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055720u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4039(void)
{
    REGS();
    switch (pc) {
    case 0x805572Cu: goto L_805572C;
    case 0x805573Eu: goto L_805573E;
    default: goto bad;
    }
L_805572C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE90Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800073Eu;
cyc -= 2; { u32 t = r14 + 2044; r14 = 0x805573Fu; pc = t & ~1u; goto out; }
L_805573E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055740u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4040(void)
{
    REGS();
    switch (pc) {
    case 0x8055748u: goto L_8055748;
    case 0x8055758u: goto L_8055758;
    case 0x8055760u: goto L_8055760;
    case 0x8055774u: goto L_8055774;
    default: goto bad;
    }
L_8055748: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x8054758u;
cyc -= 2; { u32 t = r14 + 3988; r14 = 0x8055759u; pc = t & ~1u; goto out; }
L_8055758: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8018760u;
cyc -= 2; { u32 t = r14 + 64; r14 = 0x8055761u; pc = t & ~1u; goto out; }
L_8055760: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F774u;
cyc -= 2; { u32 t = r14 + 1308; r14 = 0x8055775u; pc = t & ~1u; goto out; }
L_8055774: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4041(void)
{
    REGS();
    switch (pc) {
    case 0x8055780u: goto L_8055780;
    case 0x8055790u: goto L_8055790;
    case 0x805579Cu: goto L_805579C;
    default: goto bad;
    }
L_8055780: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80557A4;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807B790u;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x8055791u; pc = t & ~1u; goto out; }
L_8055790: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80557A4;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F79Cu;
cyc -= 2; { u32 t = r14 + 1268; r14 = 0x805579Du; pc = t & ~1u; goto out; }
L_805579C: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
L_80557A4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80557A6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4042(void)
{
    REGS();
    switch (pc) {
    case 0x80557B0u: goto L_80557B0;
    case 0x80557BCu: goto L_80557BC;
    case 0x80557C6u: goto L_80557C6;
    case 0x80557D4u: goto L_80557D4;
    case 0x80557DCu: goto L_80557DC;
    default: goto bad;
    }
L_80557B0: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8055822u; goto out; }
L_80557BC: cyc -= 2; r5 = 0x2000080u;
cyc -= 2; r4 = ldr32(r5 + 12);
cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r14 = 0x80547C6u;
cyc -= 2; { u32 t = r14 + 1942; r14 = 0x80557C7u; pc = t & ~1u; goto out; }
L_80557C6: cyc -= 2; r1 = rd8(r4 + 1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80557E8u; goto out; }
L_80557D4: cyc -= 2; r0 = rd8(r5 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80537DCu;
cyc -= 2; { u32 t = r14 + 3352; r14 = 0x80557DDu; pc = t & ~1u; goto out; }
L_80557DC: cyc -= 2; { pc = 0x8055808u; goto out; }
    pc = 0x80557DEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4043(void)
{
    REGS();
    switch (pc) {
    case 0x80557E8u: goto L_80557E8;
    case 0x80557F6u: goto L_80557F6;
    case 0x8055802u: goto L_8055802;
    case 0x8055808u: goto L_8055808;
    case 0x8055810u: goto L_8055810;
    case 0x8055816u: goto L_8055816;
    case 0x8055822u: goto L_8055822;
    default: goto bad;
    }
L_80557E8: cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x9Eu; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805D7F6u;
cyc -= 2; { u32 t = r14 + 3518; r14 = 0x80557F7u; pc = t & ~1u; goto out; }
L_80557F6: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8055808;
cyc -= 2; r0 = ldr32(r4 + 84);
cyc -= 2; r14 = 0x805D802u;
cyc -= 2; { u32 t = r14 + 2626; r14 = 0x8055803u; pc = t & ~1u; goto out; }
L_8055802: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D808u;
cyc -= 2; { u32 t = r14 + 2620; r14 = 0x8055809u; pc = t & ~1u; goto out; }
L_8055808: cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F810u;
cyc -= 2; { u32 t = r14 + 1152; r14 = 0x8055811u; pc = t & ~1u; goto out; }
L_8055810: cyc -= 2; r0 = 0x73u; NZ(r0);
cyc -= 2; r14 = 0x80A2816u;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x8055817u; pc = t & ~1u; goto out; }
L_8055816: cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r1 = rd8(r0 + 6);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 6, r1);
cyc -= 2; r1 = 0x78u; NZ(r1);
cyc -= 2; w16(r0 + 8, r1);
L_8055822: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055826u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4044(void)
{
    REGS();
    switch (pc) {
    case 0x805582Cu: goto L_805582C;
    default: goto bad;
    }
L_805582C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805584A;
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805584A;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_805584A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805584Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4045(void)
{
    REGS();
    switch (pc) {
    case 0x8055854u: goto L_8055854;
    case 0x8055866u: goto L_8055866;
    default: goto bad;
    }
L_8055854: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE92Cu;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000866u;
cyc -= 2; { u32 t = r14 + 1748; r14 = 0x8055867u; pc = t & ~1u; goto out; }
L_8055866: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055868u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4046(void)
{
    REGS();
    switch (pc) {
    case 0x8055870u: goto L_8055870;
    case 0x805587Eu: goto L_805587E;
    case 0x805588Au: goto L_805588A;
    case 0x805589Eu: goto L_805589E;
    default: goto bad;
    }
L_8055870: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804A87Eu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x805587Fu; pc = t & ~1u; goto out; }
L_805587E: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x805488Au;
cyc -= 2; { u32 t = r14 + 3682; r14 = 0x805588Bu; pc = t & ~1u; goto out; }
L_805588A: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F89Eu;
cyc -= 2; { u32 t = r14 + 1010; r14 = 0x805589Fu; pc = t & ~1u; goto out; }
L_805589E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80558A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4047(void)
{
    REGS();
    switch (pc) {
    case 0x80558A8u: goto L_80558A8;
    case 0x80558B8u: goto L_80558B8;
    case 0x80558C6u: goto L_80558C6;
    case 0x80558CCu: goto L_80558CC;
    default: goto bad;
    }
L_80558A8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80558D6;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x807B8B8u;
cyc -= 2; { u32 t = r14 + 3496; r14 = 0x80558B9u; pc = t & ~1u; goto out; }
L_80558B8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80558D6;
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80178C6u;
cyc -= 2; { u32 t = r14 + 3802; r14 = 0x80558C7u; pc = t & ~1u; goto out; }
L_80558C6: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r14 = 0x80548CCu;
cyc -= 2; { u32 t = r14 + 1680; r14 = 0x80558CDu; pc = t & ~1u; goto out; }
L_80558CC: cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r4 + 8, r0);
L_80558D6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80558D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4048(void)
{
    REGS();
    switch (pc) {
    case 0x80558E0u: goto L_80558E0;
    default: goto bad;
    }
L_80558E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80558F6;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_80558F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80558F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4049(void)
{
    REGS();
    switch (pc) {
    case 0x80558FCu: goto L_80558FC;
    case 0x805590Eu: goto L_805590E;
    default: goto bad;
    }
L_80558FC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE938u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800090Eu;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x805590Fu; pc = t & ~1u; goto out; }
L_805590E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055910u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4050(void)
{
    REGS();
    switch (pc) {
    case 0x8055918u: goto L_8055918;
    case 0x8055930u: goto L_8055930;
    default: goto bad;
    }
L_8055918: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F930u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x8055931u; pc = t & ~1u; goto out; }
L_8055930: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055932u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4051(void)
{
    REGS();
    switch (pc) {
    case 0x805593Cu: goto L_805593C;
    case 0x805594Cu: goto L_805594C;
    default: goto bad;
    }
L_805593C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000FD0u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055958;
cyc -= 2; r0 = 0xA01u;
cyc -= 2; r14 = 0x805594Cu;
cyc -= 2; { u32 t = r14 + 1452; r14 = 0x805594Du; pc = t & ~1u; goto out; }
L_805594C: cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = rd8(r1 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 6, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
L_8055958: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805595Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4052(void)
{
    REGS();
    switch (pc) {
    case 0x8055968u: goto L_8055968;
    default: goto bad;
    }
L_8055968: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x2000080u;
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805597E;
cyc -= 2; r0 = rd8(r1 + 5);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 5, r0);
L_805597E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055980u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4053(void)
{
    REGS();
    switch (pc) {
    case 0x8055984u: goto L_8055984;
    case 0x8055996u: goto L_8055996;
    default: goto bad;
    }
L_8055984: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x80FE964u;
cyc -= 2; r0 = 0x2000080u;
cyc -= 2; r0 = rd8(r0 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000996u;
cyc -= 2; { u32 t = r14 + 1444; r14 = 0x8055997u; pc = t & ~1u; goto out; }
L_8055996: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055998u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4054(void)
{
    REGS();
    switch (pc) {
    case 0x80559A0u: goto L_80559A0;
    case 0x80559BAu: goto L_80559BA;
    case 0x80559C0u: goto L_80559C0;
    case 0x80559CCu: goto L_80559CC;
    case 0x80559D4u: goto L_80559D4;
    default: goto bad;
    }
L_80559A0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2000080u;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 6, r0);
cyc -= 2; r1 = 0x2000070u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = ldr32(r4 + 12);
cyc -= 2; r0 = rd8(r1 + 2);
cyc -= 2; r1 = rd8(r1 + 3);
cyc -= 2; r14 = 0x804A9BAu;
cyc -= 2; { u32 t = r14 + 1042; r14 = 0x80559BBu; pc = t & ~1u; goto out; }
L_80559BA: cyc -= 2; r0 = 0x80FE944u;
cyc -= 2; r14 = 0x804A9C0u;
cyc -= 2; { u32 t = r14 + 312; r14 = 0x80559C1u; pc = t & ~1u; goto out; }
L_80559C0: cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r14 = 0x80549CCu;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x80559CDu; pc = t & ~1u; goto out; }
L_80559CC: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r1 = 0x10u; NZ(r1);
cyc -= 2; r14 = 0x804F9D4u;
cyc -= 2; { u32 t = r14 + 700; r14 = 0x80559D5u; pc = t & ~1u; goto out; }
L_80559D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80559D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4055(void)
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

void eu_rec_4057(void)
{
    REGS();
    switch (pc) {
    case 0x8055A84u: goto L_8055A84;
    case 0x8055A8Eu: goto L_8055A8E;
    case 0x8055A92u: goto L_8055A92;
    case 0x8055A9Eu: goto L_8055A9E;
    case 0x8055AA6u: goto L_8055AA6;
    default: goto bad;
    }
L_8055A84: cyc -= 2; r0 = rd8(r1 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8055A9E;
cyc -= 2; r4 = 0x3001000u;
cyc -= 2; r5 = 0xFFu; NZ(r5);
L_8055A8E: cyc -= 2; r14 = 0x80AFA92u;
cyc -= 2; { u32 t = r14 + 4042; r14 = 0x8055A93u; pc = t & ~1u; goto out; }
L_8055A92: cyc -= 2; r0 = rd8(r4 + 8);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055A8Eu; goto out; } goto L_8055A8E; }
L_8055A9E: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r0 = rd8(r1 + 9);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8055AC0u; goto out; }
L_8055AA6: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 9, r0);
cyc -= 2; r4 = rd8(r1 + 10);
cyc -= 2; { pc = 0x8055AB8u; goto out; }
    pc = 0x8055AAEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4058(void)
{
    REGS();
    switch (pc) {
    case 0x8055AB4u: goto L_8055AB4;
    case 0x8055AB8u: goto L_8055AB8;
    case 0x8055AC0u: goto L_8055AC0;
    case 0x8055AD4u: goto L_8055AD4;
    case 0x8055AD8u: goto L_8055AD8;
    case 0x8055ADCu: goto L_8055ADC;
    case 0x8055AE0u: goto L_8055AE0;
    case 0x8055AE4u: goto L_8055AE4;
    default: goto bad;
    }
L_8055AB4: cyc -= 2; r14 = 0x80AFAB8u;
cyc -= 2; { u32 t = r14 + 4004; r14 = 0x8055AB9u; pc = t & ~1u; goto out; }
L_8055AB8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8055AB4u; goto out; } goto L_8055AB4; }
L_8055AC0: cyc -= 2; r0 = ldr16(r6 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r6 + 12, r0);
cyc -= 2; r1 = 0x8100418u;
cyc -= 2; r0 = rd8(r6 + 2);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x8000AD4u;
cyc -= 2; { u32 t = r14 + 1126; r14 = 0x8055AD5u; pc = t & ~1u; goto out; }
L_8055AD4: cyc -= 2; r14 = 0x8055AD8u;
cyc -= 2; { u32 t = r14 + 1280; r14 = 0x8055AD9u; pc = t & ~1u; goto out; }
L_8055AD8: cyc -= 2; r14 = 0x804FADCu;
cyc -= 2; { u32 t = r14 + 692; r14 = 0x8055ADDu; pc = t & ~1u; goto out; }
L_8055ADC: cyc -= 2; r14 = 0x80A2AE0u;
cyc -= 2; { u32 t = r14 + 440; r14 = 0x8055AE1u; pc = t & ~1u; goto out; }
L_8055AE0: cyc -= 2; r14 = 0x8016AE4u;
cyc -= 2; { u32 t = r14 + 984; r14 = 0x8055AE5u; pc = t & ~1u; goto out; }
L_8055AE4: cyc -= 2; { pc = 0x8055A44u; goto out; }
    pc = 0x8055AE6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4059(void)
{
    REGS();
    switch (pc) {
    case 0x8055AECu: goto L_8055AEC;
    case 0x8055AF2u: goto L_8055AF2;
    case 0x8055AF8u: goto L_8055AF8;
    case 0x8055B14u: goto L_8055B14;
    case 0x8055B26u: goto L_8055B26;
    case 0x8055B38u: goto L_8055B38;
    case 0x8055B3Eu: goto L_8055B3E;
    case 0x8055B42u: goto L_8055B42;
    default: goto bad;
    }
L_8055AEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8055AF2u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x8055AF3u; pc = t & ~1u; goto out; }
L_8055AF2: cyc -= 2; r0 = 0xFEu; NZ(r0);
cyc -= 2; r14 = 0x80AFAF8u;
cyc -= 2; { u32 t = r14 + 3916; r14 = 0x8055AF9u; pc = t & ~1u; goto out; }
L_8055AF8: cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r2 = 0x7FFFu;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x4000204u;
cyc -= 2; r2 = 0x4014u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r2 = 0x3FFD0u;
cyc -= 2; r0 = 0x2000030u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r14 = 0x801CB14u;
cyc -= 2; { u32 t = r14 + 2900; r14 = 0x8055B15u; pc = t & ~1u; goto out; }
L_8055B14: cyc -= 2; r0 = 0x80B2400u;
cyc -= 2; r3 = 0x80B0EDCu;
cyc -= 2; SUBS(r2, r0, r3);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8055B26;
cyc -= 2; r1 = 0x30056F0u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x801CB26u;
cyc -= 2; { u32 t = r14 + 2942; r14 = 0x8055B27u; pc = t & ~1u; goto out; }
L_8055B26: cyc -= 2; r0 = 0x80B2400u;
cyc -= 2; r3 = 0x80B2400u;
cyc -= 2; SUBS(r2, r0, r3);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8055B38;
cyc -= 2; r1 = 0x2038560u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x801CB38u;
cyc -= 2; { u32 t = r14 + 2924; r14 = 0x8055B39u; pc = t & ~1u; goto out; }
L_8055B38: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x801CB3Eu;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x8055B3Fu; pc = t & ~1u; goto out; }
L_8055B3E: cyc -= 2; r14 = 0x8016B42u;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x8055B43u; pc = t & ~1u; goto out; }
L_8055B42: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055B44u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4060(void)
{
    REGS();
    switch (pc) {
    case 0x8055B70u: goto L_8055B70;
    default: goto bad;
    }
L_8055B70: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0xFu);
cyc -= 2; if (!fz) goto L_8055B82;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8055B82: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055B86u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4061(void)
{
    REGS();
    switch (pc) {
    case 0x8055B8Cu: goto L_8055B8C;
    default: goto bad;
    }
L_8055B8C: cyc -= 2; r1 = 0x3001000u;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w8(r1 + 2, r0);
cyc -= 2; w8(r1 + 3, r2);
cyc -= 2; w8(r1 + 4, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055B98u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4062(void)
{
    REGS();
    switch (pc) {
    case 0x8055B9Cu: goto L_8055B9C;
    default: goto bad;
    }
L_8055B9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x4000208u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r0 = 0x4000200u;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x4000004u;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x4000202u;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; r1 = 0x40000B0u;
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; r4 = 0xC5FFu;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; r3 = 0x7FFFu;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; ADDS(r1, r1, 0xCu);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; r0 = 0x40000D4u;
cyc -= 2; r1 = ldr16(r0 + 10);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; w16(r0 + 10, r4);
cyc -= 2; r1 = ldr16(r0 + 10);
cyc -= 2; r3 &= r1; NZ(r3);
cyc -= 2; w16(r0 + 10, r3);
cyc -= 2; r0 = ldr16(r0 + 10);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055C04u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4063(void)
{
    REGS();
    switch (pc) {
    case 0x8055C24u: goto L_8055C24;
    case 0x8055C2Au: goto L_8055C2A;
    case 0x8055C30u: goto L_8055C30;
    default: goto bad;
    }
L_8055C24: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8054C2Au;
cyc -= 2; { u32 t = r14 + 3954; r14 = 0x8055C2Bu; pc = t & ~1u; goto out; }
L_8055C2A: cyc -= 2; r0 = 0xDEu; NZ(r0);
cyc -= 2; r14 = 0x80AFC30u;
cyc -= 2; { u32 t = r14 + 3636; r14 = 0x8055C31u; pc = t & ~1u; goto out; }
L_8055C30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055C32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4064(void)
{
    REGS();
    switch (pc) {
    case 0x8055C34u: goto L_8055C34;
    case 0x8055C3Au: goto L_8055C3A;
    case 0x8055C46u: goto L_8055C46;
    case 0x8055C5Cu: goto L_8055C5C;
    case 0x8055C6Eu: goto L_8055C6E;
    case 0x8055C74u: goto L_8055C74;
    case 0x8055C9Cu: goto L_8055C9C;
    default: goto bad;
    }
L_8055C34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8055C3Au;
cyc -= 2; { u32 t = r14 + 118; r14 = 0x8055C3Bu; pc = t & ~1u; goto out; }
L_8055C3A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055C74;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r14 = 0x807BC46u;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x8055C47u; pc = t & ~1u; goto out; }
L_8055C46: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fn != fv) goto L_8055C60;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8055C60;
cyc -= 2; CMP(r1, 0x1u);
cyc -= 2; if (!fz) goto L_8055C60;
cyc -= 2; r14 = 0x8055C5Cu;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x8055C5Du; pc = t & ~1u; goto out; }
L_8055C5C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055C74;
L_8055C60: cyc -= 2; r0 = 0x8100430u;
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 14) & 1; r4 = v << 18; NZ(r4); }
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x801CC6Eu;
cyc -= 2; { u32 t = r14 + 2614; r14 = 0x8055C6Fu; pc = t & ~1u; goto out; }
L_8055C6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x807BC74u;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8055C75u; pc = t & ~1u; goto out; }
L_8055C74: cyc -= 2; r2 = 0x2000010u;
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = 0x4D435A33u;
cyc -= 2; r1 ^= r0; NZ(r1);
cyc -= 2; SUBS(r0, 0u, r1);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; r1 = rd8(r2 + 4);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8055C8E;
cyc -= 2; CMP(r1, 0xC1u);
cyc -= 2; if (fz) goto L_8055C8E;
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055C8E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8055CA0;
cyc -= 2; r4 = 0x2000010u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801CC9Cu;
cyc -= 2; { u32 t = r14 + 2508; r14 = 0x8055C9Du; pc = t & ~1u; goto out; }
L_8055C9C: cyc -= 2; r0 = 0x4D435A33u;
cyc -= 2; w32(r4 + 0, r0);
L_8055CA0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055CA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4065(void)
{
    REGS();
    switch (pc) {
    case 0x8055CB0u: goto L_8055CB0;
    case 0x8055CE0u: goto L_8055CE0;
    default: goto bad;
    }
L_8055CB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 14) & 1; r2 = v << 18; NZ(r2); }
cyc -= 2; r1 = ldr32(r2 + 0);
cyc -= 2; r0 = 0x4D435A33u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fz) goto L_8055CE0;
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8055CE0;
cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8055CE0;
cyc -= 2; r0 = rd8(r2 + 6);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fc && !fz) goto L_8055CE0;
cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fc || fz) goto L_8055CE0;
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fc && !fz) goto L_8055CE0;
cyc -= 2; r0 = rd8(r2 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8055CE8u; goto out; }
L_8055CE0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x8055CEAu; goto out; }
    pc = 0x8055CE4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4066(void)
{
    REGS();
    switch (pc) {
    case 0x8055CE8u: goto L_8055CE8;
    case 0x8055CEAu: goto L_8055CEA;
    case 0x8055CECu: goto L_8055CEC;
    case 0x8055CF4u: goto L_8055CF4;
    case 0x8055D22u: goto L_8055D22;
    case 0x8055D2Au: goto L_8055D2A;
    case 0x8055D36u: goto L_8055D36;
    case 0x8055D3Eu: goto L_8055D3E;
    case 0x8055D4Au: goto L_8055D4A;
    case 0x8055D52u: goto L_8055D52;
    case 0x8055D5Eu: goto L_8055D5E;
    case 0x8055D66u: goto L_8055D66;
    default: goto bad;
    }
L_8055CE8: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8055CEA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055CEC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80040000u;
cyc -= 2; r14 = 0x80A1CF4u;
cyc -= 2; { u32 t = r14 + 3468; r14 = 0x8055CF5u; pc = t & ~1u; goto out; }
L_8055CF4: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x6Cu);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Du);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; r1 = 0x40000B0u;
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; r0 = 0xC5FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r2 = ldr16(r1 + 10);
cyc -= 2; r0 = 0x7FFFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = ldr16(r1 + 10);
cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8055D2A;
L_8055D22: cyc -= 2; r0 = ldr32(r1 + 8);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055D22u; goto out; } goto L_8055D22; }
L_8055D2A: cyc -= 2; r2 = 0x40000BCu;
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8055D3E;
L_8055D36: cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055D36u; goto out; } goto L_8055D36; }
L_8055D3E: cyc -= 2; r2 = 0x40000C8u;
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8055D52;
L_8055D4A: cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055D4Au; goto out; } goto L_8055D4A; }
L_8055D52: cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8055D66;
L_8055D5E: cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055D5Eu; goto out; } goto L_8055D5E; }
L_8055D66: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055D68u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4067(void)
{
    REGS();
    switch (pc) {
    case 0x8055D88u: goto L_8055D88;
    case 0x8055D90u: goto L_8055D90;
    default: goto bad;
    }
L_8055D88: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x80060000u;
cyc -= 2; r14 = 0x80A1D90u;
cyc -= 2; { u32 t = r14 + 3312; r14 = 0x8055D91u; pc = t & ~1u; goto out; }
L_8055D90: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x6Du);
cyc -= 2; r2 = rd8(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055DA2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4068(void)
{
    REGS();
    switch (pc) {
    case 0x8055DACu: goto L_8055DAC;
    default: goto bad;
    }
L_8055DAC: cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; w32(r3 + 112, r0);
cyc -= 2; w32(r3 + 116, r1);
cyc -= 2; w32(r3 + 120, r2);
cyc -= 2; ADDS(r3, r3, 0x6Cu);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r1 = 0x3003DE4u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r0 ^= r2; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055DC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4069(void)
{
    REGS();
    switch (pc) {
    case 0x8055DD0u: goto L_8055DD0;
    default: goto bad;
    }
L_8055DD0: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8055DDAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4070(void)
{
    REGS();
    switch (pc) {
    case 0x8055DE0u: goto L_8055DE0;
    case 0x8055E16u: goto L_8055E16;
    case 0x8055E18u: goto L_8055E18;
    case 0x8055E1Cu: goto L_8055E1C;
    default: goto bad;
    }
L_8055DE0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; }
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 13) & 1; r1 = v << 19; NZ(r1); }
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x4000132u;
cyc -= 2; r2 = 0x8304u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r6 = 0x4000208u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r8_ = r0;
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; r5 = 0x4000200u;
cyc -= 2; r4 = ldr16(r5 + 0);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; w16(r5 + 0, r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r9 = r2;
cyc -= 2; w16(r6 + 0, r2);
cyc -= 2; r14 = 0x80AFE16u;
cyc -= 2; { u32 t = r14 + 3122; r14 = 0x8055E17u; pc = t & ~1u; goto out; }
L_8055E16: cyc -= 2; SAVE(); G.pc = 0x8055E18u; G.cyc = cyc; bios_swi(3); return;
L_8055E18: cyc -= 2; r14 = 0x80AFE1Cu;
cyc -= 2; { u32 t = r14 + 3124; r14 = 0x8055E1Du; pc = t & ~1u; goto out; }
L_8055E1C: cyc -= 2; r0 = r8_;
cyc -= 2; w16(r6 + 0, r0);
cyc -= 2; w16(r5 + 0, r4);
cyc -= 2; r1 = r9;
cyc -= 2; w16(r6 + 0, r1);
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = rd8(r0 + 1);
cyc -= 2; r2 = r8_;
cyc -= 2; w8(r0 + 1, r2);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055E36u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4071(void)
{
    REGS();
    switch (pc) {
    case 0x8055E4Cu: goto L_8055E4C;
    default: goto bad;
    }
L_8055E4C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x3000BF0u;
cyc -= 2; r4 = 0xAu; NZ(r4);
cyc -= 2; r5 = ldrsh(r6 + r4);
cyc -= 2; r4 = ldr16(r6 + 6);
cyc -= 2; SUBS(r5, r5, r4);
cyc -= 2; SUBS(r5, r5, r0);
cyc -= 2; ADDS(r5, r5, 0xF0u);
cyc -= 2; r4 = 0xCu; NZ(r4);
cyc -= 2; r0 = ldrsh(r6 + r4);
cyc -= 2; r4 = ldr16(r6 + 8);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; ADDS(r0, r0, 0xA0u);
cyc -= 2; ADDS(r2, r2, 0xF0u);
cyc -= 2; ADDS(r3, r3, 0xA0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; CMP(r5, r2);
cyc -= 2; if (fc) goto L_8055E78;
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fc) goto L_8055E78;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8055E78: cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055E7Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4072(void)
{
    REGS();
    switch (pc) {
    case 0x8055E80u: goto L_8055E80;
    case 0x8055E86u: goto L_8055E86;
    case 0x8055E92u: goto L_8055E92;
    case 0x8055EA2u: goto L_8055EA2;
    default: goto bad;
    }
L_8055E80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; goto L_8055E9C;
L_8055E86: cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r1 = ldr16(r4 + 4);
cyc -= 2; r2 = ldr16(r4 + 6);
cyc -= 2; r3 = ldr16(r4 + 8);
cyc -= 2; r14 = 0x8054E92u;
cyc -= 2; { u32 t = r14 + 4026; r14 = 0x8055E93u; pc = t & ~1u; goto out; }
L_8055E92: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8055E9A;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; goto L_8055EA4;
L_8055E9A: cyc -= 2; ADDS(r4, r4, 0xAu);
L_8055E9C: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8055E86u; goto out; } goto L_8055E86; }
L_8055EA2: cyc -= 2; r0 = 0xFFu; NZ(r0);
L_8055EA4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055EA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4073(void)
{
    REGS();
    switch (pc) {
    case 0x8055EA8u: goto L_8055EA8;
    case 0x8055EAEu: goto L_8055EAE;
    case 0x8055EB0u: goto L_8055EB0;
    case 0x8055EB6u: goto L_8055EB6;
    case 0x8055EB8u: goto L_8055EB8;
    default: goto bad;
    }
L_8055EA8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DEAEu;
cyc -= 2; { u32 t = r14 + 858; r14 = 0x8055EAFu; pc = t & ~1u; goto out; }
L_8055EAE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055EB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x805DEB6u;
cyc -= 2; { u32 t = r14 + 850; r14 = 0x8055EB7u; pc = t & ~1u; goto out; }
L_8055EB6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055EB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; SUBS(r2, 0u, r2);
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8055ED4;
cyc -= 2; r1 = 0x2000040u;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8055ED4;
cyc -= 2; r2 = rd8(r1 + 1);
L_8055ED4: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055ED8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4074(void)
{
    REGS();
    switch (pc) {
    case 0x8055EE0u: goto L_8055EE0;
    default: goto bad;
    }
L_8055EE0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x2000050u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x7Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8055EF2;
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
L_8055EF2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055EF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4075(void)
{
    REGS();
    switch (pc) {
    case 0x8055EF8u: goto L_8055EF8;
    case 0x8055F04u: goto L_8055F04;
    case 0x8055F0Au: goto L_8055F0A;
    default: goto bad;
    }
L_8055EF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr32(r0 + 48);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8055F10u; goto out; }
L_8055F04: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8055F0Au;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8055F0Bu; pc = t & ~1u; goto out; }
L_8055F0A: cyc -= 2; { pc = 0x8055F16u; goto out; }
    pc = 0x8055F0Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4076(void)
{
    REGS();
    switch (pc) {
    case 0x8055F10u: goto L_8055F10;
    case 0x8055F16u: goto L_8055F16;
    case 0x8055F18u: goto L_8055F18;
    case 0x8055F20u: goto L_8055F20;
    default: goto bad;
    }
L_8055F10: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x8055F16u;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x8055F17u; pc = t & ~1u; goto out; }
L_8055F16: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055F18: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x8055F20u;
cyc -= 2; { u32 t = r14 + 76; r14 = 0x8055F21u; pc = t & ~1u; goto out; }
L_8055F20: cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; CMP(r0, 0x58u);
cyc -= 2; if (fz || fn != fv) goto L_8055F3C;
cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 7, r0);
L_8055F3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055F3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4077(void)
{
    REGS();
    switch (pc) {
    case 0x8055F48u: goto L_8055F48;
    case 0x8055F52u: goto L_8055F52;
    case 0x8055F54u: goto L_8055F54;
    case 0x8055F5Eu: goto L_8055F5E;
    default: goto bad;
    }
L_8055F48: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8055F52u;
cyc -= 2; { u32 t = r14 + 2; r14 = 0x8055F53u; pc = t & ~1u; goto out; }
L_8055F52: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8055F54: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r5, r2, 0x0u);
cyc -= 2; r14 = 0x8055F5Eu;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8055F5Fu; pc = t & ~1u; goto out; }
L_8055F5E: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; w8(r0 + 6, r4);
cyc -= 2; w8(r0 + 7, r5);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4078(void)
{
    REGS();
    switch (pc) {
    case 0x8055F6Cu: goto L_8055F6C;
    case 0x8055F7Au: goto L_8055F7A;
    default: goto bad;
    }
L_8055F6C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x2000050u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801CF7Au;
cyc -= 2; { u32 t = r14 + 1774; r14 = 0x8055F7Bu; pc = t & ~1u; goto out; }
L_8055F7A: cyc -= 2; w16(r4 + 8, r5);
cyc -= 2; r0 = 0x63u; NZ(r0);
cyc -= 2; w8(r4 + 2, r0);
cyc -= 2; r0 = 0x1Au; NZ(r0);
cyc -= 2; w8(r4 + 4, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 5, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r4 + 6, r1);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; w8(r4 + 7, r0);
cyc -= 2; w8(r4 + 0, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055F94u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4079(void)
{
    REGS();
    switch (pc) {
    case 0x8055F98u: goto L_8055F98;
    case 0x8055FA2u: goto L_8055FA2;
    case 0x8055FAAu: goto L_8055FAA;
    case 0x8055FB2u: goto L_8055FB2;
    case 0x8055FBAu: goto L_8055FBA;
    case 0x8055FC2u: goto L_8055FC2;
    default: goto bad;
    }
L_8055F98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801CFA2u;
cyc -= 2; { u32 t = r14 + 1734; r14 = 0x8055FA3u; pc = t & ~1u; goto out; }
L_8055FA2: cyc -= 2; r0 = 0x2022780u;
cyc -= 2; r1 = 0xA8u; NZ(r1);
cyc -= 2; r14 = 0x801CFAAu;
cyc -= 2; { u32 t = r14 + 1726; r14 = 0x8055FABu; pc = t & ~1u; goto out; }
L_8055FAA: cyc -= 2; r0 = 0x2036A40u;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x801CFB2u;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x8055FB3u; pc = t & ~1u; goto out; }
L_8055FB2: cyc -= 2; r0 = 0x2036A38u;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x801CFBAu;
cyc -= 2; { u32 t = r14 + 1710; r14 = 0x8055FBBu; pc = t & ~1u; goto out; }
L_8055FBA: cyc -= 2; r0 = 0x2000040u;
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x801CFC2u;
cyc -= 2; { u32 t = r14 + 1702; r14 = 0x8055FC3u; pc = t & ~1u; goto out; }
L_8055FC2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8055FC4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4080(void)
{
    REGS();
    switch (pc) {
    case 0x8055FD8u: goto L_8055FD8;
    case 0x8055FEAu: goto L_8055FEA;
    case 0x8055FF0u: goto L_8055FF0;
    case 0x8055FFCu: goto L_8055FFC;
    default: goto bad;
    }
L_8055FD8: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000050u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8055FF0;
cyc -= 2; r0 = 0x2022780u;
cyc -= 2; r1 = 0xA8u; NZ(r1);
cyc -= 2; r14 = 0x801CFEAu;
cyc -= 2; { u32 t = r14 + 1662; r14 = 0x8055FEBu; pc = t & ~1u; goto out; }
L_8055FEA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8055FF0u;
cyc -= 2; { u32 t = r14 + 88; r14 = 0x8055FF1u; pc = t & ~1u; goto out; }
L_8055FF0: cyc -= 2; r2 = 0x2022780u;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805600Cu; goto out; }
L_8055FFC: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x8056022u; goto out; }
    pc = 0x8056002u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4081(void)
{
    REGS();
    switch (pc) {
    case 0x805600Cu: goto L_805600C;
    case 0x8056012u: goto L_8056012;
    case 0x805601Eu: goto L_805601E;
    case 0x8056022u: goto L_8056022;
    case 0x8056036u: goto L_8056036;
    case 0x805603Au: goto L_805603A;
    case 0x805603Eu: goto L_805603E;
    default: goto bad;
    }
L_805600C: cyc -= 2; r5 = 0x8107324u;
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x88u);
L_8056012: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x800001Eu;
cyc -= 2; { u32 t = r14 + 3868; r14 = 0x805601Fu; pc = t & ~1u; goto out; }
L_805601E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8056012u; goto out; } goto L_8056012; }
L_8056022: cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x9Du);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8056036;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8056036u;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x8056037u; pc = t & ~1u; goto out; }
L_8056036: cyc -= 2; r14 = 0x805603Au;
cyc -= 2; { u32 t = r14 + 1942; r14 = 0x805603Bu; pc = t & ~1u; goto out; }
L_805603A: cyc -= 2; r14 = 0x805603Eu;
cyc -= 2; { u32 t = r14 + 2202; r14 = 0x805603Fu; pc = t & ~1u; goto out; }
L_805603E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056040u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4082(void)
{
    REGS();
    switch (pc) {
    case 0x8056048u: goto L_8056048;
    default: goto bad;
    }
L_8056048: cyc -= 2; r1 = 0x2022780u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x88u);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; w8(r1 + 0, r3);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8056058u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4083(void)
{
    REGS();
    switch (pc) {
    case 0x805605Cu: goto L_805605C;
    default: goto bad;
    }
L_805605C: cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r0, r0, 0x99u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8056068u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4084(void)
{
    REGS();
    switch (pc) {
    case 0x805606Cu: goto L_805606C;
    case 0x8056076u: goto L_8056076;
    case 0x805607Eu: goto L_805607E;
    case 0x8056088u: goto L_8056088;
    case 0x8056092u: goto L_8056092;
    case 0x80560B2u: goto L_80560B2;
    case 0x80560CEu: goto L_80560CE;
    case 0x80560E0u: goto L_80560E0;
    case 0x80560F4u: goto L_80560F4;
    case 0x8056108u: goto L_8056108;
    case 0x805610Eu: goto L_805610E;
    case 0x8056114u: goto L_8056114;
    default: goto bad;
    }
L_805606C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2036A40u;
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x801D076u;
cyc -= 2; { u32 t = r14 + 1522; r14 = 0x8056077u; pc = t & ~1u; goto out; }
L_8056076: cyc -= 2; r0 = 0x2024030u;
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x801D07Eu;
cyc -= 2; { u32 t = r14 + 1514; r14 = 0x805607Fu; pc = t & ~1u; goto out; }
L_805607E: cyc -= 2; r4 = 0x2022780u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xA8u; NZ(r1);
cyc -= 2; r14 = 0x801D088u;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x8056089u; pc = t & ~1u; goto out; }
L_8056088: cyc -= 2; r0 = 0x2000050u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801D092u;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x8056093u; pc = t & ~1u; goto out; }
L_8056092: cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; CMP(r0, 0x63u);
cyc -= 2; if (!fz) goto L_80560A0;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 14) & 1; r0 = v << 18; NZ(r0); }
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; w8(r4 + 2, r0);
L_80560A0: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x9Cu);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; r14 = 0x805E0B2u;
cyc -= 2; { u32 t = r14 + 2186; r14 = 0x80560B3u; pc = t & ~1u; goto out; }
L_80560B2: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x5Cu);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0xEu; NZ(r0);
cyc -= 2; w8(r3 + 1, r0);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x2002A40u;
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80560E0;
cyc -= 2; ADDS(r4, r0, 0x0u);
L_80560CE: cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x5u);
cyc -= 2; if (fc && !fz) goto L_80560E0;
cyc -= 2; ADDS(r0, r2, r4);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80560CEu; goto out; } goto L_80560CE; }
L_80560E0: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r3 + 1, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r3 + 2, r0);
cyc -= 2; r4 = 0x2022780u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80560F4u;
cyc -= 2; { u32 t = r14 + 2608; r14 = 0x80560F5u; pc = t & ~1u; goto out; }
L_80560F4: cyc -= 2; r0 = 0x810733Cu;
cyc -= 2; w32(r4 + 44, r0);
cyc -= 2; r0 = 0x2000D00u;
cyc -= 2; w32(r4 + 88, r0);
cyc -= 2; ADDS(r4, r4, 0x54u);
cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8056108u;
cyc -= 2; { u32 t = r14 + 1716; r14 = 0x8056109u; pc = t & ~1u; goto out; }
L_8056108: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805610Eu;
cyc -= 2; { u32 t = r14 + 1590; r14 = 0x805610Fu; pc = t & ~1u; goto out; }
L_805610E: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8055114u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x8056115u; pc = t & ~1u; goto out; }
L_8056114: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056118u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4085(void)
{
    REGS();
    switch (pc) {
    case 0x8056134u: goto L_8056134;
    case 0x8056154u: goto L_8056154;
    case 0x805615Au: goto L_805615A;
    case 0x8056160u: goto L_8056160;
    case 0x8056170u: goto L_8056170;
    default: goto bad;
    }
L_8056134: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2022780u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805615A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; SUBS(r1, r1, 0x46u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8056154u;
cyc -= 2; { u32 t = r14 + 2460; r14 = 0x8056155u; pc = t & ~1u; goto out; }
L_8056154: cyc -= 2; r0 = 0x65u; NZ(r0);
cyc -= 2; r14 = 0x80A215Au;
cyc -= 2; { u32 t = r14 + 2342; r14 = 0x805615Bu; pc = t & ~1u; goto out; }
L_805615A: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8056160u;
cyc -= 2; { u32 t = r14 + 1736; r14 = 0x8056161u; pc = t & ~1u; goto out; }
L_8056160: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8056170;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x99u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r14 = 0x8055170u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8056171u; pc = t & ~1u; goto out; }
L_8056170: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056174u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4086(void)
{
    REGS();
    switch (pc) {
    case 0x8056178u: goto L_8056178;
    case 0x8056196u: goto L_8056196;
    case 0x805619Cu: goto L_805619C;
    case 0x80561A4u: goto L_80561A4;
    case 0x80561B6u: goto L_80561B6;
    default: goto bad;
    }
L_8056178: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2022780u;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805619C;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x8056196u;
cyc -= 2; { u32 t = r14 + 1454; r14 = 0x8056197u; pc = t & ~1u; goto out; }
L_8056196: cyc -= 2; r0 = 0x66u; NZ(r0);
cyc -= 2; r14 = 0x80A219Cu;
cyc -= 2; { u32 t = r14 + 2276; r14 = 0x805619Du; pc = t & ~1u; goto out; }
L_805619C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r14 = 0x80561A4u;
cyc -= 2; { u32 t = r14 + 1668; r14 = 0x80561A5u; pc = t & ~1u; goto out; }
L_80561A4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80561B6;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x99u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80551B6u;
cyc -= 2; { u32 t = r14 + 3730; r14 = 0x80561B7u; pc = t & ~1u; goto out; }
L_80561B6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80561BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4087(void)
{
    REGS();
    switch (pc) {
    case 0x80561C0u: goto L_80561C0;
    case 0x80561C8u: goto L_80561C8;
    case 0x80561CEu: goto L_80561CE;
    default: goto bad;
    }
L_80561C0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80561C8u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x80561C9u; pc = t & ~1u; goto out; }
L_80561C8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80551CEu;
cyc -= 2; { u32 t = r14 + 3706; r14 = 0x80561CFu; pc = t & ~1u; goto out; }
L_80561CE: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80561D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4088(void)
{
    REGS();
    switch (pc) {
    case 0x80561D4u: goto L_80561D4;
    case 0x80561DCu: goto L_80561DC;
    case 0x80561F0u: goto L_80561F0;
    case 0x80561F6u: goto L_80561F6;
    default: goto bad;
    }
L_80561D4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x80561DCu;
cyc -= 2; { u32 t = r14 + 1504; r14 = 0x80561DDu; pc = t & ~1u; goto out; }
L_80561DC: cyc -= 2; r2 = 0x8107350u;
cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80001F0u;
cyc -= 2; { u32 t = r14 + 3404; r14 = 0x80561F1u; pc = t & ~1u; goto out; }
L_80561F0: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80561F6u;
cyc -= 2; { u32 t = r14 + 1586; r14 = 0x80561F7u; pc = t & ~1u; goto out; }
L_80561F6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80561FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4089(void)
{
    REGS();
    switch (pc) {
    case 0x8056204u: goto L_8056204;
    case 0x805621Au: goto L_805621A;
    case 0x8056224u: goto L_8056224;
    case 0x805622Au: goto L_805622A;
    default: goto bad;
    }
L_8056204: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r4 = 0x2022780u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; r3 = 0x1u; NZ(r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8056230u; goto out; }
L_805621A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x99u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8056236u; goto out; }
L_8056224: cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x805522Au;
cyc -= 2; { u32 t = r14 + 3614; r14 = 0x805622Bu; pc = t & ~1u; goto out; }
L_805622A: cyc -= 2; { pc = 0x8056236u; goto out; }
    pc = 0x805622Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4090(void)
{
    REGS();
    switch (pc) {
    case 0x8056230u: goto L_8056230;
    case 0x8056236u: goto L_8056236;
    case 0x8056238u: goto L_8056238;
    case 0x805624Cu: goto L_805624C;
    case 0x805626Eu: goto L_805626E;
    case 0x8056272u: goto L_8056272;
    case 0x8056286u: goto L_8056286;
    case 0x8056288u: goto L_8056288;
    case 0x805628Eu: goto L_805628E;
    case 0x80562B2u: goto L_80562B2;
    case 0x80562B6u: goto L_80562B6;
    default: goto bad;
    }
L_8056230: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x89u);
cyc -= 2; w8(r0 + 0, r3);
L_8056236: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8056238: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x95u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805624C;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80562CEu; goto out; }
L_805624C: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805625C;
cyc -= 2; r2 = 0x8u; NZ(r2);
L_805625C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x92u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80562CEu; goto out; }
L_805626E: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r2 = 0x8107368u;
L_8056272: cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r0 = rd8(r4 + 2);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r3 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz || fn != fv) { if (cyc <= 0) { pc = 0x8056272u; goto out; } goto L_8056272; }
L_8056286: cyc -= 2; r6 = 0x0u; NZ(r6);
L_8056288: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805628Eu;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x805628Fu; pc = t & ~1u; goto out; }
L_805628E: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r1 = v >> 16; NZ(r1); }
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_80562B2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x95u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80562B2;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Au);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80562B2;
cyc -= 2; ADDS(r6, r6, r1);
cyc -= 2; SUBS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8056288u; goto out; } goto L_8056288; }
L_80562B2: cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz) { pc = 0x80562CCu; goto out; }
L_80562B6: cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r0, r0, 0x9Du);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; { pc = 0x80562CEu; goto out; }
    pc = 0x80562C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4091(void)
{
    REGS();
    switch (pc) {
    case 0x80562CCu: goto L_80562CC;
    case 0x80562CEu: goto L_80562CE;
    case 0x80562D0u: goto L_80562D0;
    case 0x80562DCu: goto L_80562DC;
    case 0x80562E6u: goto L_80562E6;
    case 0x80562EEu: goto L_80562EE;
    default: goto bad;
    }
L_80562CC: cyc -= 2; w8(r7 + 0, r6);
L_80562CE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80562D0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r7 = ldr16(r5 + 36);
cyc -= 2; CMP(r7, 0x0u);
cyc -= 2; if (fz) goto L_80562DC;
cyc -= 2; { pc = 0x80564C4u; goto out; }
L_80562DC: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x20u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E2E6u;
cyc -= 2; { u32 t = r14 + 1930; r14 = 0x80562E7u; pc = t & ~1u; goto out; }
L_80562E6: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; CMP(r7, 0xEu);
cyc -= 2; if (!fc || fz) goto L_80562EE;
cyc -= 2; { pc = 0x80564BAu; goto out; }
L_80562EE: cyc -= 2; { u32 v = r7; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x80562FCu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x80562F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4092(void)
{
    REGS();
    switch (pc) {
    case 0x8056338u: goto L_8056338;
    case 0x8056340u: goto L_8056340;
    default: goto bad;
    }
L_8056338: cyc -= 2; r0 = 0x2000040u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8056350u; goto out; }
L_8056340: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x805634Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4093(void)
{
    REGS();
    switch (pc) {
    case 0x8056350u: goto L_8056350;
    case 0x8056356u: goto L_8056356;
    case 0x805636Eu: goto L_805636E;
    case 0x8056370u: goto L_8056370;
    case 0x805637Au: goto L_805637A;
    case 0x8056380u: goto L_8056380;
    case 0x8056382u: goto L_8056382;
    case 0x8056388u: goto L_8056388;
    case 0x805638Au: goto L_805638A;
    case 0x8056392u: goto L_8056392;
    case 0x80563B0u: goto L_80563B0;
    default: goto bad;
    }
L_8056350: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; { pc = 0x80564A4u; goto out; }
L_8056356: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Au);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x98u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8056370;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x805636Eu;
cyc -= 2; { u32 t = r14 + 982; r14 = 0x805636Fu; pc = t & ~1u; goto out; }
L_805636E: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_8056370: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80564BAu; goto out; }
L_805637A: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8055380u;
cyc -= 2; { u32 t = r14 + 3272; r14 = 0x8056381u; pc = t & ~1u; goto out; }
L_8056380: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_8056382: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x8055388u;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8056389u; pc = t & ~1u; goto out; }
L_8056388: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_805638A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805E392u;
cyc -= 2; { u32 t = r14 + 2586; r14 = 0x8056393u; pc = t & ~1u; goto out; }
L_8056392: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x56u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x54u);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; SUBS(r0, r0, r2);
cyc -= 2; SUBS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 0, r2);
cyc -= 2; { pc = 0x80564BAu; goto out; }
L_80563B0: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = ldr16(r5 + 34);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x80563B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4094(void)
{
    REGS();
    switch (pc) {
    case 0x80563BCu: goto L_80563BC;
    case 0x80563C8u: goto L_80563C8;
    default: goto bad;
    }
L_80563BC: cyc -= 2; r0 = 0x200005Cu;
cyc -= 2; r1 = ldr16(r5 + 34);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r14 = 0x801D3C8u;
cyc -= 2; { u32 t = r14 + 556; r14 = 0x80563C9u; pc = t & ~1u; goto out; }
L_80563C8: cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x80563CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4095(void)
{
    REGS();
    switch (pc) {
    case 0x80563D0u: goto L_80563D0;
    case 0x8056402u: goto L_8056402;
    case 0x8056404u: goto L_8056404;
    case 0x805640Au: goto L_805640A;
    case 0x805640Cu: goto L_805640C;
    case 0x805641Eu: goto L_805641E;
    default: goto bad;
    }
L_80563D0: cyc -= 2; r3 = ldr16(r5 + 34);
cyc -= 2; CMP(r3, 0xEu);
cyc -= 2; if (fz) goto L_80563DC;
cyc -= 2; CMP(r3, 0xFu);
cyc -= 2; if (fz) goto L_80563EC;
cyc -= 2; goto L_80563F2;
L_80563DC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x91u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = 0x2u; NZ(r3);
cyc -= 2; goto L_80563F2;
L_80563EC: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x91u);
cyc -= 2; r3 = rd8(r0 + 0);
L_80563F2: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x90u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x8056402u;
cyc -= 2; { u32 t = r14 + 314; r14 = 0x8056403u; pc = t & ~1u; goto out; }
L_8056402: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_8056404: cyc -= 2; r0 = ldr16(r5 + 34);
cyc -= 2; r14 = 0x80A240Au;
cyc -= 2; { u32 t = r14 + 1654; r14 = 0x805640Bu; pc = t & ~1u; goto out; }
L_805640A: cyc -= 2; { pc = 0x80564BAu; goto out; }
L_805640C: cyc -= 2; r1 = 0x2022780u;
cyc -= 2; r0 = ldr16(r5 + 34);
cyc -= 2; w8(r1 + 3, r0);
cyc -= 2; r0 = ldr16(r5 + 34);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x53u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x805641Eu;
cyc -= 2; { u32 t = r14 + 1746; r14 = 0x805641Fu; pc = t & ~1u; goto out; }
L_805641E: cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x8056420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4096(void)
{
    REGS();
    switch (pc) {
    case 0x8056424u: goto L_8056424;
    case 0x805642Au: goto L_805642A;
    case 0x805643Au: goto L_805643A;
    case 0x8056444u: goto L_8056444;
    case 0x8056454u: goto L_8056454;
    default: goto bad;
    }
L_8056424: cyc -= 2; r0 = ldr16(r5 + 34);
cyc -= 2; w8(r5 + 7, r0);
cyc -= 2; { pc = 0x80564BAu; goto out; }
L_805642A: cyc -= 2; r6 = 0x2000040u;
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_805644A;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r1 = 0x4u; NZ(r1);
cyc -= 2; r14 = 0x801D43Au;
cyc -= 2; { u32 t = r14 + 558; r14 = 0x805643Bu; pc = t & ~1u; goto out; }
L_805643A: cyc -= 2; r4 = 0x2024030u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x801D444u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8056445u; pc = t & ~1u; goto out; }
L_8056444: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; w8(r6 + 0, r0);
L_805644A: cyc -= 2; r2 = 0x2024030u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80564BAu; goto out; }
L_8056454: cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r5 + 38);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 = ldrsb(r2 + r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; ADDS(r3, r5, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x56u);
cyc -= 2; r1 = ldr16(r3 + 0);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; { pc = 0x80564BAu; goto out; }
    pc = 0x8056482u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4097(void)
{
    REGS();
    switch (pc) {
    case 0x805648Cu: goto L_805648C;
    case 0x80564A4u: goto L_80564A4;
    case 0x80564B2u: goto L_80564B2;
    case 0x80564BAu: goto L_80564BA;
    case 0x80564C4u: goto L_80564C4;
    case 0x80564CEu: goto L_80564CE;
    case 0x80564D4u: goto L_80564D4;
    default: goto bad;
    }
L_805648C: cyc -= 2; r3 = ldr16(r5 + 34);
cyc -= 2; CMP(r3, 0xFEu);
cyc -= 2; if (fz) goto L_80564A0;
cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (!fz) goto L_80564AA;
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Eu);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80564BA;
L_80564A0: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Eu);
L_80564A4: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_80564BA;
L_80564AA: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x95u);
cyc -= 2; w8(r0 + 0, r3);
cyc -= 2; goto L_80564BA;
L_80564B2: cyc -= 2; r1 = ldr16(r5 + 34);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x94u);
cyc -= 2; w8(r0 + 0, r1);
L_80564BA: cyc -= 2; { u32 v = r7; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80564C4;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x805653Au; goto out; }
L_80564C4: cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r0, r0, 0x99u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80564DCu; goto out; }
L_80564CE: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x80554D4u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x80564D5u; pc = t & ~1u; goto out; }
L_80564D4: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x805653Au; goto out; }
    pc = 0x80564D8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4098(void)
{
    REGS();
    switch (pc) {
    case 0x80564DCu: goto L_80564DC;
    case 0x80564F2u: goto L_80564F2;
    case 0x805650Au: goto L_805650A;
    default: goto bad;
    }
L_80564DC: cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = rd8(r1 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80564E8;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
L_80564E8: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r5 + 36, r0);
cyc -= 2; { u32 v = r7; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fz) { pc = 0x8056510u; goto out; }
L_80564F2: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x90u);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x805650Au;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x805650Bu; pc = t & ~1u; goto out; }
L_805650A: cyc -= 2; { pc = 0x805652Cu; goto out; }
    pc = 0x805650Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4099(void)
{
    REGS();
    switch (pc) {
    case 0x8056510u: goto L_8056510;
    case 0x805652Cu: goto L_805652C;
    case 0x8056536u: goto L_8056536;
    case 0x805653Au: goto L_805653A;
    case 0x805653Cu: goto L_805653C;
    default: goto bad;
    }
L_8056510: cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x90u);
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805652C;
cyc -= 2; r3 = rd8(r2 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x805652Cu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x805652Du; pc = t & ~1u; goto out; }
L_805652C: cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x50u);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x805E536u;
cyc -= 2; { u32 t = r14 + 3374; r14 = 0x8056537u; pc = t & ~1u; goto out; }
L_8056536: cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r0 = v >> 16; NZ(r0); }
L_805653A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805653C: cyc -= 2; r2 = 0x7u; NZ(r2);
cyc -= 2; r2 &= r1; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Fu);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; ADDS(r0, r0, 0x52u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805654Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4100(void)
{
    REGS();
    switch (pc) {
    case 0x805654Cu: goto L_805654C;
    case 0x8056566u: goto L_8056566;
    case 0x805656Au: goto L_805656A;
    case 0x805656Eu: goto L_805656E;
    default: goto bad;
    }
L_805654C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x2024030u;
cyc -= 2; r7 = 0x3u; NZ(r7);
cyc -= 2; r7 = ldrsb(r0 + r7);
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r0 = ldr16(r0 + 2);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fz) { pc = 0x8056582u; goto out; }
L_8056566: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8056578u; goto out; }
L_805656A: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8056582u; goto out; }
L_805656E: cyc -= 2; { pc = 0x80565EAu; goto out; }
    pc = 0x8056570u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4101(void)
{
    REGS();
    switch (pc) {
    case 0x8056578u: goto L_8056578;
    case 0x805657Cu: goto L_805657C;
    case 0x8056580u: goto L_8056580;
    case 0x8056582u: goto L_8056582;
    case 0x8056590u: goto L_8056590;
    default: goto bad;
    }
L_8056578: cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fz) { pc = 0x80565E8u; goto out; }
L_805657C: cyc -= 2; CMP(r0, 0x20u);
cyc -= 2; if (fz) { pc = 0x80565E4u; goto out; }
L_8056580: cyc -= 2; { pc = 0x80565EAu; goto out; }
L_8056582: cyc -= 2; r0 = 0x2024030u;
cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80565A0u; goto out; }
L_8056590: cyc -= 2; r1 = 0x8107370u;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; { pc = 0x80565B0u; goto out; }
    pc = 0x8056598u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4102(void)
{
    REGS();
    switch (pc) {
    case 0x80565A0u: goto L_80565A0;
    case 0x80565ACu: goto L_80565AC;
    case 0x80565B0u: goto L_80565B0;
    case 0x80565B4u: goto L_80565B4;
    case 0x80565C6u: goto L_80565C6;
    case 0x80565CCu: goto L_80565CC;
    default: goto bad;
    }
L_80565A0: cyc -= 2; w16(r6 + 8, r1);
cyc -= 2; ADDS(r4, r6, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x20u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805E5ACu;
cyc -= 2; { u32 t = r14 + 912; r14 = 0x80565ADu; pc = t & ~1u; goto out; }
L_80565AC: cyc -= 2; r1 = 0x810736Bu;
cyc -= 2; ADDS(r0, r4, 0x0u);
L_80565B0: cyc -= 2; r14 = 0x805E5B4u;
cyc -= 2; { u32 t = r14 + 1044; r14 = 0x80565B5u; pc = t & ~1u; goto out; }
L_80565B4: cyc -= 2; r2 = 0x2000040u;
cyc -= 2; r0 = 0x2024030u;
cyc -= 2; r1 = rd8(r0 + 3);
cyc -= 2; w8(r2 + 1, r1);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; r1 = 0x18u; NZ(r1);
cyc -= 2; r14 = 0x801D5C6u;
cyc -= 2; { u32 t = r14 + 162; r14 = 0x80565C7u; pc = t & ~1u; goto out; }
L_80565C6: cyc -= 2; r0 = 0x6Au; NZ(r0);
cyc -= 2; r14 = 0x80A25CCu;
cyc -= 2; { u32 t = r14 + 1204; r14 = 0x80565CDu; pc = t & ~1u; goto out; }
L_80565CC: cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { pc = 0x80565EAu; goto out; }
    pc = 0x80565D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4103(void)
{
    REGS();
    switch (pc) {
    case 0x80565E4u: goto L_80565E4;
    case 0x80565E8u: goto L_80565E8;
    case 0x80565EAu: goto L_80565EA;
    case 0x80565F6u: goto L_80565F6;
    case 0x8056600u: goto L_8056600;
    case 0x8056608u: goto L_8056608;
    default: goto bad;
    }
L_80565E4: cyc -= 2; SUBS(r7, r7, 0x1u);
cyc -= 2; goto L_80565EA;
L_80565E8: cyc -= 2; ADDS(r7, r7, 0x1u);
L_80565EA: cyc -= 2; r4 = 0x2024030u;
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r1 = ldrsb(r4 + r1);
cyc -= 2; ADDS(r0, r7, r1);
cyc -= 2; r14 = 0x80005F6u;
cyc -= 2; { u32 t = r14 + 2362; r14 = 0x80565F7u; pc = t & ~1u; goto out; }
L_80565F6: cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r5 = 0x3u; NZ(r5);
cyc -= 2; r5 = ldrsb(r4 + r5);
cyc -= 2; CMP(r7, r5);
cyc -= 2; if (fz) { pc = 0x8056610u; goto out; }
L_8056600: cyc -= 2; w8(r4 + 3, r7);
cyc -= 2; r0 = 0x69u; NZ(r0);
cyc -= 2; r14 = 0x80A2608u;
cyc -= 2; { u32 t = r14 + 1144; r14 = 0x8056609u; pc = t & ~1u; goto out; }
L_8056608: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; { pc = 0x8056612u; goto out; }
    pc = 0x805660Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4104(void)
{
    REGS();
    switch (pc) {
    case 0x8056610u: goto L_8056610;
    case 0x8056612u: goto L_8056612;
    case 0x805664Cu: goto L_805664C;
    case 0x805665Eu: goto L_805665E;
    default: goto bad;
    }
L_8056610: cyc -= 2; r1 = 0x0u; NZ(r1);
L_8056612: cyc -= 2; r2 = 0x2000040u;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8056624;
cyc -= 2; r1 = 0x2024030u;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8056624: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_805666A;
cyc -= 2; r0 = 0x2022780u;
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0x56u; NZ(r1);
cyc -= 2; r1 = r1 + r10;
cyc -= 2; r9 = r1;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r8_ = r0;
cyc -= 2; r4 = 0x2024030u;
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r6, r6, 0x50u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x805E64Cu;
cyc -= 2; { u32 t = r14 + 3360; r14 = 0x805664Du; pc = t & ~1u; goto out; }
L_805664C: cyc -= 2; { u32 v = r7; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r1 = r9;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x805E65Eu;
cyc -= 2; { u32 t = r14 + 3342; r14 = 0x805665Fu; pc = t & ~1u; goto out; }
L_805665E: cyc -= 2; r1 = r8_;
cyc -= 2; r0 = r9;
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = 0x202281Du;
cyc -= 2; w8(r1 + 0, r0);
L_805666A: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056674u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4105(void)
{
    REGS();
    switch (pc) {
    case 0x8056684u: goto L_8056684;
    case 0x805669Au: goto L_805669A;
    case 0x80566A4u: goto L_80566A4;
    default: goto bad;
    }
L_8056684: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x94u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) { pc = 0x80566B0u; goto out; }
L_805669A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80566E2u; goto out; }
L_80566A4: cyc -= 2; SUBS(r1, r1, 0xBu);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; { pc = 0x80566E0u; goto out; }
    pc = 0x80566AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4106(void)
{
    REGS();
    switch (pc) {
    case 0x80566B0u: goto L_80566B0;
    case 0x80566BCu: goto L_80566BC;
    case 0x80566C2u: goto L_80566C2;
    default: goto bad;
    }
L_80566B0: cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x1F3u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80566D8u; goto out; }
L_80566BC: cyc -= 2; r0 = 0x68u; NZ(r0);
cyc -= 2; r14 = 0x80A26C2u;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x80566C3u; pc = t & ~1u; goto out; }
L_80566C2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x9Au);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x89u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; { pc = 0x80566E0u; goto out; }
    pc = 0x80566D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4107(void)
{
    REGS();
    switch (pc) {
    case 0x80566D8u: goto L_80566D8;
    case 0x80566E0u: goto L_80566E0;
    case 0x80566E2u: goto L_80566E2;
    case 0x80566E4u: goto L_80566E4;
    case 0x80566EEu: goto L_80566EE;
    case 0x80566FEu: goto L_80566FE;
    default: goto bad;
    }
L_80566D8: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x9Au);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_80566E0: cyc -= 2; w8(r1 + 0, r0);
L_80566E2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80566E4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x80566EEu;
cyc -= 2; { u32 t = r14 + 86; r14 = 0x80566EFu; pc = t & ~1u; goto out; }
L_80566EE: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Fu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80556FEu;
cyc -= 2; { u32 t = r14 + 3646; r14 = 0x80566FFu; pc = t & ~1u; goto out; }
L_80566FE: cyc -= 2; ADDS(r4, r4, 0x89u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056706u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4108(void)
{
    REGS();
    switch (pc) {
    case 0x8056708u: goto L_8056708;
    case 0x8056718u: goto L_8056718;
    case 0x8056736u: goto L_8056736;
    default: goto bad;
    }
L_8056708: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2000050u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 1, r0);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r14 = 0x8056718u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x8056719u; pc = t & ~1u; goto out; }
L_8056718: cyc -= 2; ADDS(r4, r4, 0x8Eu);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8056736;
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8056730;
cyc -= 2; r0 = 0x3000FF0u;
cyc -= 2; r1 = ldr16(r0 + 2);
cyc -= 2; r0 = 0x1F3u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8056736;
L_8056730: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; r14 = 0x8055736u;
cyc -= 2; { u32 t = r14 + 2322; r14 = 0x8056737u; pc = t & ~1u; goto out; }
L_8056736: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056738u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4109(void)
{
    REGS();
    switch (pc) {
    case 0x8056744u: goto L_8056744;
    case 0x8056754u: goto L_8056754;
    case 0x8056762u: goto L_8056762;
    case 0x8056766u: goto L_8056766;
    default: goto bad;
    }
L_8056744: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r4 = 0x2022780u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x98u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8056798u; goto out; }
L_8056754: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; r1 = 0x2000D00u;
cyc -= 2; r2 = 0xD0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r14 = 0x801C762u;
cyc -= 2; { u32 t = r14 + 3814; r14 = 0x8056763u; pc = t & ~1u; goto out; }
L_8056762: cyc -= 2; r14 = 0x8056766u;
cyc -= 2; { u32 t = r14 + 882; r14 = 0x8056767u; pc = t & ~1u; goto out; }
L_8056766: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x9Eu);
cyc -= 2; r0 = 0xF082u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r0, 0x33u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x56u);
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; SUBS(r1, r1, 0x50u);
cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; { pc = 0x80567A4u; goto out; }
    pc = 0x805678Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4110(void)
{
    REGS();
    switch (pc) {
    case 0x8056798u: goto L_8056798;
    case 0x80567A4u: goto L_80567A4;
    case 0x80567B6u: goto L_80567B6;
    default: goto bad;
    }
L_8056798: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x56u);
cyc -= 2; r0 = 0xD0u; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x2u);
cyc -= 2; ADDS(r0, r0, 0xD0u);
L_80567A4: cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x8Fu);
cyc -= 2; r2 = rd8(r1 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r14 = 0x80557B6u;
cyc -= 2; { u32 t = r14 + 3462; r14 = 0x80567B7u; pc = t & ~1u; goto out; }
L_80567B6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80567B8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4111(void)
{
    REGS();
    switch (pc) {
    case 0x80567BCu: goto L_80567BC;
    default: goto bad;
    }
L_80567BC: cyc -= 2; r2 = 0x2000050u;
cyc -= 2; r1 = 0x2022780u;
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80567C6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4112(void)
{
    REGS();
    switch (pc) {
    case 0x80567D0u: goto L_80567D0;
    case 0x80567F2u: goto L_80567F2;
    case 0x80567FAu: goto L_80567FA;
    case 0x8056808u: goto L_8056808;
    case 0x8056810u: goto L_8056810;
    case 0x8056818u: goto L_8056818;
    case 0x805681Cu: goto L_805681C;
    default: goto bad;
    }
L_80567D0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x2036A38u;
cyc -= 2; r0 = rd8(r5 + 1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805681C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r5 + 1, r0);
cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = rd8(r5 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x2034CB0u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; r0 = rd8(r5 + 7);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; r6 = 0x0u; NZ(r6);
L_80567F2: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x40u);
cyc -= 2; SUBS(r3, r0, 0x1u);
L_80567FA: cyc -= 2; w16(r1 + 0, r6);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; r0 = rd8(r5 + 6);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; CMP(r2, r0);
cyc -= 2; if (fn != fv) { if (cyc <= 0) { pc = 0x80567FAu; goto out; } goto L_80567FA; }
L_8056808: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80567F2u; goto out; } goto L_80567F2; }
L_8056810: cyc -= 2; r0 = rd8(r5 + 5);
cyc -= 2; r1 = rd8(r5 + 7);
cyc -= 2; r14 = 0x801B818u;
cyc -= 2; { u32 t = r14 + 3264; r14 = 0x8056819u; pc = t & ~1u; goto out; }
L_8056818: cyc -= 2; r14 = 0x801B81Cu;
cyc -= 2; { u32 t = r14 + 3248; r14 = 0x805681Du; pc = t & ~1u; goto out; }
L_805681C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805681Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4113(void)
{
    REGS();
    switch (pc) {
    case 0x8056828u: goto L_8056828;
    case 0x8056842u: goto L_8056842;
    default: goto bad;
    }
L_8056828: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r2 = 0x2022780u;
cyc -= 2; ADDS(r3, r2, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x9Bu);
cyc -= 2; r1 = rd8(r3 + 0);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w8(r3 + 0, r1);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = (u32)((s32)v >> 24); NZ(r1); }
cyc -= 2; r12 = r2;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x805684Cu; goto out; }
L_8056842: cyc -= 2; w8(r3 + 0, r7);
cyc -= 2; { pc = 0x8056854u; goto out; }
    pc = 0x8056846u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4114(void)
{
    REGS();
    switch (pc) {
    case 0x805684Cu: goto L_805684C;
    case 0x8056854u: goto L_8056854;
    case 0x8056866u: goto L_8056866;
    default: goto bad;
    }
L_805684C: cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fz || fn != fv) goto L_8056856;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
L_8056854: cyc -= 2; r7 = 0x1u; NZ(r7);
L_8056856: cyc -= 2; r2 = 0x2036A40u;
cyc -= 2; r4 = r12;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x9Bu);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r0 = ldrsb(r1 + r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80568C0u; goto out; }
L_8056866: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; w8(r2 + 6, r3);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8056882;
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w8(r2 + 6, r0);
L_8056882: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r2 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r2 + 4, r1);
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 *= r5; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r3 = v >> 4; NZ(r3); }
cyc -= 2; w8(r2 + 7, r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80568A8;
cyc -= 2; ADDS(r0, r3, 0x1u);
cyc -= 2; w8(r2 + 7, r0);
L_80568A8: cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r3 = r12;
cyc -= 2; r3 = rd8(r3 + 7);
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w8(r2 + 5, r1);
cyc -= 2; { pc = 0x80568CEu; goto out; }
    pc = 0x80568BAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4115(void)
{
    REGS();
    switch (pc) {
    case 0x80568C0u: goto L_80568C0;
    case 0x80568CEu: goto L_80568CE;
    default: goto bad;
    }
L_80568C0: cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r2 + 5, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r2 + 4, r0);
cyc -= 2; w8(r2 + 7, r0);
cyc -= 2; w8(r2 + 6, r0);
L_80568CE: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 1, r0);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80568D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4117(void)
{
    REGS();
    switch (pc) {
    case 0x8056930u: goto L_8056930;
    case 0x8056988u: goto L_8056988;
    case 0x8056998u: goto L_8056998;
    case 0x80569F8u: goto L_80569F8;
    case 0x8056A08u: goto L_8056A08;
    default: goto bad;
    }
L_8056930: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r6, r2, 0x0u);
cyc -= 2; r8_ = r3;
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; ADDS(r2, r3, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r9 = r1;
cyc -= 2; r0 = r8_;
cyc -= 2; r5 = r9;
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_80569B4;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 |= r5; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; SUBS(r4, r4, 0x2u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; r12 = r0;
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8056998;
cyc -= 2; r5 = r8_;
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r0 = r9;
cyc -= 2; r1 |= r0; NZ(r1);
L_8056988: cyc -= 2; w16(r3 + 0, r5);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8056988u; goto out; } goto L_8056988; }
L_8056998: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = r12;
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; ADDS(r3, r3, 0x2u);
cyc -= 2; r5 = 0xC0u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = r12;
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r2 + 0, r1);
cyc -= 2; ADDS(r2, r2, 0x2u);
L_80569B4: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 |= r5; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; r0 = 0xC0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = r8_;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r7, r7, 0x40u);
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8056A1E;
cyc -= 2; r0 = r8_;
cyc -= 2; ADDS(r0, r0, 0x3u);
cyc -= 2; w16(r7 + 0, r0);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 |= r5; NZ(r1);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; ADDS(r7, r7, 0x40u);
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; SUBS(r6, r6, 0x2u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz || fn != fv) goto L_8056A08;
cyc -= 2; r4 = r8_;
cyc -= 2; ADDS(r4, r4, 0x4u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r1 |= r5; NZ(r1);
L_80569F8: cyc -= 2; w16(r7 + 0, r4);
cyc -= 2; w16(r3 + 0, r1);
cyc -= 2; ADDS(r7, r7, 0x40u);
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; SUBS(r6, r6, 0x1u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x80569F8u; goto out; } goto L_80569F8; }
L_8056A08: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w16(r7 + 0, r1);
cyc -= 2; r5 = 0xC0u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r2 |= r0; NZ(r2);
cyc -= 2; w16(r3 + 0, r2);
L_8056A1E: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056A26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4118(void)
{
    REGS();
    switch (pc) {
    case 0x8056A28u: goto L_8056A28;
    case 0x8056A54u: goto L_8056A54;
    case 0x8056A64u: goto L_8056A64;
    case 0x8056A70u: goto L_8056A70;
    case 0x8056A76u: goto L_8056A76;
    default: goto bad;
    }
L_8056A28: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x2036A40u;
cyc -= 2; r0 = rd8(r6 + 6);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8056A76;
cyc -= 2; r0 = rd8(r6 + 7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8056A76;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 5);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = rd8(r6 + 4);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r1 = 0x2034CB2u;
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r1 = (u32)((s32)v >> 1); NZ(r1); }
cyc -= 2; r7 = 0x202281Eu;
L_8056A54: cyc -= 2; r3 = rd8(r6 + 6);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r0, r1, 0x1u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; ADDS(r1, r5, 0x0u);
L_8056A64: cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; SUBS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz && fn == fv) { if (cyc <= 0) { pc = 0x8056A64u; goto out; } goto L_8056A64; }
L_8056A70: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8056A54u; goto out; } goto L_8056A54; }
L_8056A76: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056A78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4119(void)
{
    REGS();
    switch (pc) {
    case 0x8056A84u: goto L_8056A84;
    default: goto bad;
    }
L_8056A84: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r0, r0, 0x98u);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x10FF00u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x100200u;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8056ABC;
cyc -= 2; r2 = 0x2036A40u;
cyc -= 2; r1 = rd8(r2 + 5);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r0 = rd8(r2 + 4);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = 0x2034CB0u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = rd8(r2 + 7);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; r2 = rd8(r2 + 6);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0xF080u;
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; w16(r1 + 0, r0);
L_8056ABC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056ABEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4120(void)
{
    REGS();
    switch (pc) {
    case 0x8056AD8u: goto L_8056AD8;
    case 0x8056AE6u: goto L_8056AE6;
    default: goto bad;
    }
L_8056AD8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2000D00u;
cyc -= 2; r1 = 0x600D040u;
cyc -= 2; r2 = 0xD0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r14 = 0x8000AE6u;
cyc -= 2; { u32 t = r14 + 1016; r14 = 0x8056AE7u; pc = t & ~1u; goto out; }
L_8056AE6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056AE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4121(void)
{
    REGS();
    switch (pc) {
    case 0x8056AF0u: goto L_8056AF0;
    case 0x8056B18u: goto L_8056B18;
    default: goto bad;
    }
L_8056AF0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; CMP(r3, 0xFu);
cyc -= 2; if (!fc || fz) goto L_8056AFC;
cyc -= 2; r3 = 0x0u; NZ(r3);
L_8056AFC: cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r2 |= r4; NZ(r2);
cyc -= 2; r0 = 0x2022780u;
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x9Cu);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (fz) goto L_8056B18;
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r2 = 0x600CF60u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805EB18u;
cyc -= 2; { u32 t = r14 + 2184; r14 = 0x8056B19u; pc = t & ~1u; goto out; }
L_8056B18: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056B1Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4122(void)
{
    REGS();
    switch (pc) {
    case 0x8056B24u: goto L_8056B24;
    case 0x8056B32u: goto L_8056B32;
    case 0x8056B3Cu: goto L_8056B3C;
    case 0x8056B46u: goto L_8056B46;
    case 0x8056B50u: goto L_8056B50;
    default: goto bad;
    }
L_8056B24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 16);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r14 = 0x8056B32u;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x8056B33u; pc = t & ~1u; goto out; }
L_8056B32: cyc -= 2; r0 = ldr32(r4 + 20);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x70u);
cyc -= 2; r14 = 0x8056B3Cu;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8056B3Du; pc = t & ~1u; goto out; }
L_8056B3C: cyc -= 2; r0 = ldr32(r4 + 24);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x78u);
cyc -= 2; r14 = 0x8056B46u;
cyc -= 2; { u32 t = r14 + 14; r14 = 0x8056B47u; pc = t & ~1u; goto out; }
L_8056B46: cyc -= 2; r0 = ldr32(r4 + 28);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x80u);
cyc -= 2; r14 = 0x8056B50u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8056B51u; pc = t & ~1u; goto out; }
L_8056B50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056B52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4123(void)
{
    REGS();
    switch (pc) {
    case 0x8056B54u: goto L_8056B54;
    case 0x8056B60u: goto L_8056B60;
    case 0x8056B6Au: goto L_8056B6A;
    case 0x8056B7Cu: goto L_8056B7C;
    case 0x8056B86u: goto L_8056B86;
    case 0x8056B9Au: goto L_8056B9A;
    default: goto bad;
    }
L_8056B54: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r14 = 0x801CB60u;
cyc -= 2; { u32 t = r14 + 2548; r14 = 0x8056B61u; pc = t & ~1u; goto out; }
L_8056B60: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0xFFFFFFFu;
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r3 = 0xFu; NZ(r3);
L_8056B6A: cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r0, r4);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r2 = v >> 4; NZ(r2); }
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8056B6Au; goto out; } goto L_8056B6A; }
L_8056B7C: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; SUBS(r2, r4, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn != fv) goto L_8056B9A;
cyc -= 2; r6 = 0x30u; NZ(r6);
L_8056B86: cyc -= 2; ADDS(r1, r5, r3);
cyc -= 2; r7 = r13;
cyc -= 2; ADDS(r0, r7, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; SUBS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fn == fv) { if (cyc <= 0) { pc = 0x8056B86u; goto out; } goto L_8056B86; }
L_8056B9A: cyc -= 2; ADDS(r1, r5, r3);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056BA6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4124(void)
{
    REGS();
    switch (pc) {
    case 0x8056BACu: goto L_8056BAC;
    case 0x8056BBAu: goto L_8056BBA;
    case 0x8056BCCu: goto L_8056BCC;
    case 0x8056BE0u: goto L_8056BE0;
    case 0x8056BF4u: goto L_8056BF4;
    case 0x8056C12u: goto L_8056C12;
    default: goto bad;
    }
L_8056BAC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r13 -= 8;
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; r1 = r13;
cyc -= 2; r14 = 0x8055BBAu;
cyc -= 2; { u32 t = r14 + 3994; r14 = 0x8056BBBu; pc = t & ~1u; goto out; }
L_8056BBA: cyc -= 2; r2 = ldr32(r13 + 0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; r2 = lsl_r(r2, r1 & 255, &fc); NZ(r2);
cyc -= 2; r2 |= r4; NZ(r2);
cyc -= 2; w32(r5 + 0, r2);
cyc -= 2; r13 += 8;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8056BCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x81073B8u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BE0u;
cyc -= 2; { u32 t = r14 + 860; r14 = 0x8056BE1u; pc = t & ~1u; goto out; }
L_8056BE0: cyc -= 2; r1 = 0x81073A4u;
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x21u);
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000BF4u;
cyc -= 2; { u32 t = r14 + 840; r14 = 0x8056BF5u; pc = t & ~1u; goto out; }
L_8056BF4: cyc -= 2; r1 = 0x810739Cu;
cyc -= 2; r0 = rd8(r5 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) goto L_8056C12;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x20u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8056C12;
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r14 = 0x801CC12u;
cyc -= 2; { u32 t = r14 + 3090; r14 = 0x8056C13u; pc = t & ~1u; goto out; }
L_8056C12: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056C14u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4125(void)
{
    REGS();
    switch (pc) {
    case 0x8056C20u: goto L_8056C20;
    case 0x8056C2Cu: goto L_8056C2C;
    case 0x8056C3Au: goto L_8056C3A;
    default: goto bad;
    }
L_8056C20: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x801CC2Cu;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x8056C2Du; pc = t & ~1u; goto out; }
L_8056C2C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 52, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x21u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) { pc = 0x8056C48u; goto out; }
L_8056C3A: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; { pc = 0x8056C58u; goto out; }
    pc = 0x8056C42u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4126(void)
{
    REGS();
    switch (pc) {
    case 0x8056C48u: goto L_8056C48;
    case 0x8056C58u: goto L_8056C58;
    default: goto bad;
    }
L_8056C48: cyc -= 2; r0 = 0x81073A4u;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000C58u;
cyc -= 2; { u32 t = r14 + 740; r14 = 0x8056C59u; pc = t & ~1u; goto out; }
L_8056C58: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4127(void)
{
    REGS();
    switch (pc) {
    case 0x8056C60u: goto L_8056C60;
    case 0x8056C76u: goto L_8056C76;
    default: goto bad;
    }
L_8056C60: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; w16(r1 + 0, r2);
cyc -= 2; r14 = 0x8055C76u;
cyc -= 2; { u32 t = r14 + 346; r14 = 0x8056C77u; pc = t & ~1u; goto out; }
L_8056C76: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056C78u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4128(void)
{
    REGS();
    switch (pc) {
    case 0x8056C80u: goto L_8056C80;
    case 0x8056CC4u: goto L_8056CC4;
    default: goto bad;
    }
L_8056C80: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1E04u;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 28) & 1; r4 = v << 4; NZ(r4); }
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0x3648u;
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = 0x8056C21u;
cyc -= 2; r2 = 0x8056C61u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8051CC4u;
cyc -= 2; { u32 t = r14 + 3144; r14 = 0x8056CC5u; pc = t & ~1u; goto out; }
L_8056CC4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056CC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4129(void)
{
    REGS();
    switch (pc) {
    case 0x8056CDCu: goto L_8056CDC;
    case 0x8056CE6u: goto L_8056CE6;
    case 0x8056CF0u: goto L_8056CF0;
    case 0x8056D10u: goto L_8056D10;
    case 0x8056D1Au: goto L_8056D1A;
    case 0x8056D34u: goto L_8056D34;
    case 0x8056D3Cu: goto L_8056D3C;
    case 0x8056D44u: goto L_8056D44;
    default: goto bad;
    }
L_8056CDC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x804ACE6u;
cyc -= 2; { u32 t = r14 + 350; r14 = 0x8056CE7u; pc = t & ~1u; goto out; }
L_8056CE6: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) goto L_8056CF0;
cyc -= 2; { pc = 0x8056DF2u; goto out; }
L_8056CF0: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r0 = ldrsh(r1 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8056CFC;
cyc -= 2; ADDS(r0, r0, 0xFu);
L_8056CFC: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r6 = (u32)((s32)v >> 4); NZ(r6); }
cyc -= 2; r7 = 0x32u; NZ(r7);
cyc -= 2; r0 = ldrsh(r1 + r7);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8056D08;
cyc -= 2; ADDS(r0, r0, 0xFu);
L_8056D08: cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r5 = (u32)((s32)v >> 4); NZ(r5); }
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r12 = r0;
L_8056D10: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r1 = r12;
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8056DEAu; goto out; }
L_8056D1A: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r7 = rd8(r3 + 1);
cyc -= 2; ADDS(r2, r0, r7);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r1 = rd8(r3 + 2);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r0, r5, r0);
cyc -= 2; r7 = rd8(r3 + 4);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (fc) { pc = 0x8056DEAu; goto out; }
L_8056D34: cyc -= 2; SUBS(r0, r6, r2);
cyc -= 2; r1 = rd8(r3 + 3);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fc) { pc = 0x8056DEAu; goto out; }
L_8056D3C: cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fc && !fz) { pc = 0x8056DD0u; goto out; }
L_8056D44: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8056D5Cu;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8056D4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4130(void)
{
    REGS();
    switch (pc) {
    case 0x8056D74u: goto L_8056D74;
    case 0x8056D7Eu: goto L_8056D7E;
    case 0x8056D88u: goto L_8056D88;
    case 0x8056D9Eu: goto L_8056D9E;
    case 0x8056DAEu: goto L_8056DAE;
    case 0x8056DC0u: goto L_8056DC0;
    case 0x8056DD0u: goto L_8056DD0;
    case 0x8056DEAu: goto L_8056DEA;
    case 0x8056DF2u: goto L_8056DF2;
    default: goto bad;
    }
L_8056D74: cyc -= 2; r2 = r12;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8056DD0;
cyc -= 2; goto L_8056DC8;
L_8056D7E: cyc -= 2; r7 = r12;
cyc -= 2; r0 = rd8(r7 + 0);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (!fz) goto L_8056DD0;
cyc -= 2; goto L_8056DC8;
L_8056D88: cyc -= 2; r0 = r12;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8056DD0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; goto L_8056DD0;
L_8056D9E: cyc -= 2; r2 = r12;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8056DD0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; goto L_8056DD0;
L_8056DAE: cyc -= 2; r7 = r12;
cyc -= 2; r1 = rd8(r7 + 0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8056DD0;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; goto L_8056DD0;
L_8056DC0: cyc -= 2; r1 = r12;
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8056DD0;
L_8056DC8: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
L_8056DD0: cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8056DEA;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r2 = r12;
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; goto L_8056DF2;
L_8056DEA: cyc -= 2; ADDS(r3, r3, 0x5u);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8056D10u; goto out; }
L_8056DF2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056DF4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4131(void)
{
    REGS();
    switch (pc) {
    case 0x8056DF4u: goto L_8056DF4;
    default: goto bad;
    }
L_8056DF4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8056E32;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r3 = 0x8107378u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0xAu);
cyc -= 2; if (!fz) goto L_8056E32;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8056E32: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056E34u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4132(void)
{
    REGS();
    switch (pc) {
    case 0x8056E3Cu: goto L_8056E3C;
    default: goto bad;
    }
L_8056E3C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8056E88;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; r5 = 0x3000F50u;
cyc -= 2; r2 = 0x8107378u;
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xFFu);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) goto L_8056E88;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x22u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x6Cu);
cyc -= 2; w8(r0 + 0, r4);
L_8056E88: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056E8Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4133(void)
{
    REGS();
    switch (pc) {
    case 0x8056E94u: goto L_8056E94;
    case 0x8056EBCu: goto L_8056EBC;
    case 0x8056EDAu: goto L_8056EDA;
    case 0x8056EEEu: goto L_8056EEE;
    default: goto bad;
    }
L_8056E94: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r2 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r12 = r2;
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r9 = r0;
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r1 = 0x3000F50u;
L_8056EBC: cyc -= 2; ADDS(r0, r5, r3);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldrsh(r0 + r7);
cyc -= 2; r0 *= r6; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r7 = ldr16(r1 + 46);
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; CMP(r3, 0x9Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8056EBCu; goto out; } goto L_8056EBC; }
L_8056EDA: cyc -= 2; r0 = r12;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r1 = 0x400001Cu;
cyc -= 2; r2 = 0xA2600001u;
cyc -= 2; r14 = 0x8054EEEu;
cyc -= 2; { u32 t = r14 + 3774; r14 = 0x8056EEFu; pc = t & ~1u; goto out; }
L_8056EEE: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056EF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4134(void)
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

void eu_rec_4135(void)
{
    REGS();
    switch (pc) {
    case 0x8056F14u: goto L_8056F14;
    case 0x8056F66u: goto L_8056F66;
    default: goto bad;
    }
L_8056F14: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r2 + 40);
cyc -= 2; r1 = 0xFFFFE000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 40, r0);
cyc -= 2; r0 = ldr32(r2 + 44);
cyc -= 2; r1 = 0xFFFFF000u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 44, r0);
cyc -= 2; r5 = 0x3000F50u;
cyc -= 2; r1 = 0xAu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 42);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; r2 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w16(r5 + 48, r0);
cyc -= 2; r2 = 0x80C8888u;
cyc -= 2; r4 = 0x30010A0u;
cyc -= 2; r1 = ldr32(r4 + 0);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = ldrsh(r0 + r2);
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = (u32)((s32)v >> 5); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; r14 = 0x8055F66u;
cyc -= 2; { u32 t = r14 + 3886; r14 = 0x8056F67u; pc = t & ~1u; goto out; }
L_8056F66: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x22u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8056F98;
cyc -= 2; r0 = ldr32(r4 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8056F98;
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x24u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x810738Cu;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
L_8056F98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8056F9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4136(void)
{
    REGS();
    switch (pc) {
    case 0x8056FB8u: goto L_8056FB8;
    case 0x8057044u: goto L_8057044;
    case 0x805704Eu: goto L_805704E;
    case 0x8057058u: goto L_8057058;
    case 0x8057060u: goto L_8057060;
    default: goto bad;
    }
L_8056FB8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r4 + 48, r0);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_8056FDC;
cyc -= 2; ADDS(r1, r1, 0x3Fu);
L_8056FDC: cyc -= 2; { u32 v = r1; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2001A40u;
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; r0 = ldr32(r3 + 52);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8056FF2;
cyc -= 2; w32(r3 + 52, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
L_8056FF2: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x22u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r5 = 0x30010A0u;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057026;
cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057026;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x24u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x810738Cu;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
L_8057026: cyc -= 2; r0 = ldr32(r5 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805706A;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x23u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 27) & 1; r1 = v << 5; NZ(r1); }
cyc -= 2; r2 = 0x85B36D0u;
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; ADDS(r4, r4, 0xEu);
L_8057044: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x87u);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r14 = 0x801D04Eu;
cyc -= 2; { u32 t = r14 + 1926; r14 = 0x805704Fu; pc = t & ~1u; goto out; }
L_805704E: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x8Cu);
cyc -= 2; r1 = ldr16(r4 + 10);
cyc -= 2; r14 = 0x801D058u;
cyc -= 2; { u32 t = r14 + 1916; r14 = 0x8057059u; pc = t & ~1u; goto out; }
L_8057058: cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057044u; goto out; } goto L_8057044; }
L_8057060: cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r6 + 0, r0);
L_805706A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805706Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4137(void)
{
    REGS();
    switch (pc) {
    case 0x8057084u: goto L_8057084;
    case 0x80570A2u: goto L_80570A2;
    case 0x80570A8u: goto L_80570A8;
    default: goto bad;
    }
L_8057084: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_80570A2;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; w16(r0 + 26, r1);
cyc -= 2; r1 = 0x8057209u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80520A2u;
cyc -= 2; { u32 t = r14 + 2154; r14 = 0x80570A3u; pc = t & ~1u; goto out; }
L_80570A2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80570A8u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x80570A9u; pc = t & ~1u; goto out; }
L_80570A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80570AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4138(void)
{
    REGS();
    switch (pc) {
    case 0x80570B4u: goto L_80570B4;
    default: goto bad;
    }
L_80570B4: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r6 = 0x3Fu; NZ(r6);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; w16(r4 + 48, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80570D8;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_80570D8: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r5 = 0x2002F00u;
cyc -= 2; ADDS(r1, r0, r5);
cyc -= 2; w32(r4 + 52, r1);
cyc -= 2; r0 = ldr32(r2 + 56);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80570EE;
cyc -= 2; w32(r2 + 56, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r4 + 50, r0);
L_80570EE: cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; w16(r4 + 24, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_8057108;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_8057108: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r1, r5, r3);
cyc -= 2; ADDS(r1, r0, r1);
cyc -= 2; w32(r4 + 28, r1);
cyc -= 2; r0 = ldr32(r2 + 60);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8057122;
cyc -= 2; w32(r2 + 60, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r4 + 26, r0);
L_8057122: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057124u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4139(void)
{
    REGS();
    switch (pc) {
    case 0x8057130u: goto L_8057130;
    case 0x8057146u: goto L_8057146;
    default: goto bad;
    }
L_8057130: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; w32(r0 + 0, r5);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; w16(r0 + 0, r5);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801D146u;
cyc -= 2; { u32 t = r14 + 1758; r14 = 0x8057147u; pc = t & ~1u; goto out; }
L_8057146: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; w8(r0 + 16, r4);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r0 = (u32)((s32)v >> 3); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r7 = 0x3Fu; NZ(r7);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; w16(r2 + 48, r0);
cyc -= 2; w16(r2 + 46, r5);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_805716C;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_805716C: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r4 = 0x2002F00u;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w32(r2 + 52, r0);
cyc -= 2; r0 = 0x1D49u;
cyc -= 2; w16(r2 + 44, r0);
cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w16(r2 + 50, r6);
cyc -= 2; r0 = 0xCu; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r0 &= r7; NZ(r0);
cyc -= 2; w16(r2 + 24, r0);
cyc -= 2; w16(r2 + 22, r5);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn == fv) goto L_805719A;
cyc -= 2; ADDS(r0, r0, 0x3Fu);
L_805719A: cyc -= 2; { u32 v = r0; fc = (v >> 5) & 1; r0 = (u32)((s32)v >> 6); NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; ADDS(r1, r4, r3);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r2 + 28, r0);
cyc -= 2; r0 = 0x1E49u;
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; w16(r2 + 26, r6);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x3C48u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x609u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = 0xA0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 28) & 1; r3 = v << 4; NZ(r3); }
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80571CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4140(void)
{
    REGS();
    switch (pc) {
    case 0x80571F0u: goto L_80571F0;
    default: goto bad;
    }
L_80571F0: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = 0x1D48u;
cyc -= 2; w16(r0 + 44, r1);
cyc -= 2; r1 = 0x1E48u;
cyc -= 2; w16(r0 + 20, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80571FCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4141(void)
{
    REGS();
    switch (pc) {
    case 0x8057208u: goto L_8057208;
    case 0x8057214u: goto L_8057214;
    case 0x8057220u: goto L_8057220;
    default: goto bad;
    }
L_8057208: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 16);
cyc -= 2; r14 = 0x801D214u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8057215u; pc = t & ~1u; goto out; }
L_8057214: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 56, r0);
cyc -= 2; w32(r4 + 60, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8056220u;
cyc -= 2; { u32 t = r14 + 3732; r14 = 0x8057221u; pc = t & ~1u; goto out; }
L_8057220: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057222u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4142(void)
{
    REGS();
    switch (pc) {
    case 0x8057228u: goto L_8057228;
    case 0x8057232u: goto L_8057232;
    default: goto bad;
    }
L_8057228: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8057254u; goto out; }
L_8057232: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 56);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; r1 = ldr16(r2 + 8);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x20u);
cyc -= 2; w32(r4 + 36, r0);
cyc -= 2; { pc = 0x8057312u; goto out; }
    pc = 0x805724Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4143(void)
{
    REGS();
    switch (pc) {
    case 0x8057254u: goto L_8057254;
    case 0x8057260u: goto L_8057260;
    case 0x8057264u: goto L_8057264;
    case 0x8057292u: goto L_8057292;
    case 0x8057296u: goto L_8057296;
    default: goto bad;
    }
L_8057254: cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; r1 = ldr32(r4 + 36);
cyc -= 2; r2 = 0x40u; NZ(r2);
cyc -= 2; r3 = 0x40u; NZ(r3);
cyc -= 2; r14 = 0x806F260u;
cyc -= 2; { u32 t = r14 + 988; r14 = 0x8057261u; pc = t & ~1u; goto out; }
L_8057260: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8057310u; goto out; }
L_8057264: cyc -= 2; r5 = 0x2033A90u;
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w16(r5 + 18, r0);
cyc -= 2; r1 = ldr32(r4 + 36);
cyc -= 2; r2 = 0x81073C8u;
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = (u32)((s32)v >> 24); NZ(r0); }
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r5 + 20, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x34u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r5 + 22, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; w8(r5 + 23, r0);
cyc -= 2; r0 = 0x14u; NZ(r0);
cyc -= 2; r14 = 0x807C292u;
cyc -= 2; { u32 t = r14 + 962; r14 = 0x8057293u; pc = t & ~1u; goto out; }
L_8057292: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80572A8u; goto out; }
L_8057296: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r5 + 23, r0);
cyc -= 2; { pc = 0x8057312u; goto out; }
    pc = 0x80572A0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4144(void)
{
    REGS();
    switch (pc) {
    case 0x80572A8u: goto L_80572A8;
    case 0x80572B4u: goto L_80572B4;
    case 0x80572BAu: goto L_80572BA;
    default: goto bad;
    }
L_80572A8: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80572C4u; goto out; }
L_80572B4: cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80572C4u; goto out; }
L_80572BA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 24, r0);
cyc -= 2; { pc = 0x80572D2u; goto out; }
    pc = 0x80572C0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4145(void)
{
    REGS();
    switch (pc) {
    case 0x80572C4u: goto L_80572C4;
    case 0x80572C8u: goto L_80572C8;
    case 0x80572D2u: goto L_80572D2;
    case 0x80572DCu: goto L_80572DC;
    case 0x80572E0u: goto L_80572E0;
    case 0x80572F4u: goto L_80572F4;
    case 0x80572FAu: goto L_80572FA;
    case 0x8057306u: goto L_8057306;
    default: goto bad;
    }
L_80572C4: cyc -= 2; r14 = 0x80572C8u;
cyc -= 2; { u32 t = r14 + 176; r14 = 0x80572C9u; pc = t & ~1u; goto out; }
L_80572C8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80572D2;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 24, r0);
L_80572D2: cyc -= 2; r0 = ldr16(r4 + 56);
cyc -= 2; r1 = ldr16(r4 + 58);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; r14 = 0x80002DCu;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x80572DDu; pc = t & ~1u; goto out; }
L_80572DC: cyc -= 2; CMP(r0, 0x3Du);
cyc -= 2; if (!fz) { pc = 0x8057312u; goto out; }
L_80572E0: cyc -= 2; r0 = ldr16(r4 + 56);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 58);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; r14 = 0x80572F4u;
cyc -= 2; { u32 t = r14 + 32; r14 = 0x80572F5u; pc = t & ~1u; goto out; }
L_80572F4: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8057312u; goto out; }
L_80572FA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0xA9u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2306u;
cyc -= 2; { u32 t = r14 + 1914; r14 = 0x8057307u; pc = t & ~1u; goto out; }
L_8057306: cyc -= 2; { pc = 0x8057312u; goto out; }
    pc = 0x8057308u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4146(void)
{
    REGS();
    switch (pc) {
    case 0x8057310u: goto L_8057310;
    case 0x8057312u: goto L_8057312;
    case 0x8057314u: goto L_8057314;
    case 0x8057324u: goto L_8057324;
    case 0x8057338u: goto L_8057338;
    case 0x8057370u: goto L_8057370;
    default: goto bad;
    }
L_8057310: cyc -= 2; w8(r4 + 15, r0);
L_8057312: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8057314: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r7, r1, 0x0u);
cyc -= 2; r8_ = r2;
cyc -= 2; r14 = 0x8000324u;
cyc -= 2; { u32 t = r14 + 2932; r14 = 0x8057325u; pc = t & ~1u; goto out; }
L_8057324: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057370;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x26u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1338u;
cyc -= 2; { u32 t = r14 + 3652; r14 = 0x8057339u; pc = t & ~1u; goto out; }
L_8057338: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8057370;
cyc -= 2; { u32 v = r5; fc = (v >> 7) & 1; r3 = v >> 8; NZ(r3); }
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; { u32 v = r5; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r2 &= r0; NZ(r2);
cyc -= 2; CMP(r2, 0x4u);
cyc -= 2; if (fz || fn != fv) goto L_805734E;
cyc -= 2; SUBS(r2, 0u, r2);
L_805734E: cyc -= 2; { u32 v = r5; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805735A;
cyc -= 2; SUBS(r3, 0u, r3);
L_805735A: cyc -= 2; ADDS(r0, r6, r3);
cyc -= 2; w16(r4 + 46, r0);
cyc -= 2; ADDS(r0, r7, r2);
cyc -= 2; w16(r4 + 50, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8016370u;
cyc -= 2; { u32 t = r14 + 1752; r14 = 0x8057371u; pc = t & ~1u; goto out; }
L_8057370: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057376u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4147(void)
{
    REGS();
    switch (pc) {
    case 0x8057378u: goto L_8057378;
    case 0x8057386u: goto L_8057386;
    case 0x8057390u: goto L_8057390;
    case 0x8057398u: goto L_8057398;
    case 0x805739Eu: goto L_805739E;
    case 0x80573A8u: goto L_80573A8;
    case 0x80573ACu: goto L_80573AC;
    default: goto bad;
    }
L_8057378: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80573B8u; goto out; }
L_8057386: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xAAu);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80573B8u; goto out; }
L_8057390: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r0 = rd8(r0 + 23);
cyc -= 2; CMP(r0, 0x6u);
cyc -= 2; if (fz) { pc = 0x80573B8u; goto out; }
L_8057398: cyc -= 2; r0 = rd8(r2 + 5);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80573B8u; goto out; }
L_805739E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80573B8u; goto out; }
L_80573A8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x80573B8u; goto out; }
L_80573AC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x80573BAu; goto out; }
    pc = 0x80573B0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4148(void)
{
    REGS();
    switch (pc) {
    case 0x80573B8u: goto L_80573B8;
    case 0x80573BAu: goto L_80573BA;
    case 0x80573BCu: goto L_80573BC;
    case 0x80573CCu: goto L_80573CC;
    default: goto bad;
    }
L_80573B8: cyc -= 2; r0 = 0x0u; NZ(r0);
L_80573BA: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_80573BC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81073CCu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x80003CCu;
cyc -= 2; { u32 t = r14 + 2928; r14 = 0x80573CDu; pc = t & ~1u; goto out; }
L_80573CC: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80573CEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4149(void)
{
    REGS();
    switch (pc) {
    case 0x80573D4u: goto L_80573D4;
    case 0x80573E0u: goto L_80573E0;
    case 0x80573E8u: goto L_80573E8;
    case 0x8057408u: goto L_8057408;
    case 0x8057420u: goto L_8057420;
    default: goto bad;
    }
L_80573D4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; r14 = 0x807F3E0u;
cyc -= 2; { u32 t = r14 + 3064; r14 = 0x80573E1u; pc = t & ~1u; goto out; }
L_80573E0: cyc -= 2; r6 = 0x3004030u;
cyc -= 2; r0 = rd8(r6 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x805747Cu; goto out; }
L_80573E8: cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057428;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r6 + 10, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r5 = rd8(r0 + 5);
cyc -= 2; r7 = 0x810751Cu;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8057408u;
cyc -= 2; { u32 t = r14 + 496; r14 = 0x8057409u; pc = t & ~1u; goto out; }
L_8057408: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8057428;
cyc -= 2; r5 = rd8(r4 + 5);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r7);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8057420u;
cyc -= 2; { u32 t = r14 + 472; r14 = 0x8057421u; pc = t & ~1u; goto out; }
L_8057420: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8057428;
cyc -= 2; w32(r6 + 0, r4);
L_8057428: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r5 = rd8(r0 + 5);
cyc -= 2; r1 = 0x810751Cu;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; r6 = 0x81u; NZ(r6);
cyc -= 2; { u32 v = r6; fc = (v >> 25) & 1; r6 = v << 7; NZ(r6); }
cyc -= 2; { pc = 0x805746Eu; goto out; }
    pc = 0x805743Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4150(void)
{
    REGS();
    switch (pc) {
    case 0x8057448u: goto L_8057448;
    case 0x8057454u: goto L_8057454;
    case 0x8057460u: goto L_8057460;
    case 0x805746Cu: goto L_805746C;
    case 0x805746Eu: goto L_805746E;
    case 0x8057476u: goto L_8057476;
    case 0x805747Cu: goto L_805747C;
    default: goto bad;
    }
L_8057448: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r1, 0x3Fu);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF454u;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x8057455u; pc = t & ~1u; goto out; }
L_8057454: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r1, 0x40u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF460u;
cyc -= 2; { u32 t = r14 + 3398; r14 = 0x8057461u; pc = t & ~1u; goto out; }
L_8057460: cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r1, r1, 0x41u);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFF46Cu;
cyc -= 2; { u32 t = r14 + 3386; r14 = 0x805746Du; pc = t & ~1u; goto out; }
L_805746C: cyc -= 2; ADDS(r4, r4, 0x8u);
L_805746E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8057476u;
cyc -= 2; { u32 t = r14 + 386; r14 = 0x8057477u; pc = t & ~1u; goto out; }
L_8057476: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8057448u; goto out; } goto L_8057448; }
L_805747C: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r1 = r8_;
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4151(void)
{
    REGS();
    switch (pc) {
    case 0x8057488u: goto L_8057488;
    default: goto bad;
    }
L_8057488: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r5 = rd8(r0 + 5);
cyc -= 2; r1 = 0x810751Cu;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r4 = ldr32(r0 + 0);
cyc -= 2; { pc = 0x80574A6u; goto out; }
    pc = 0x805749Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4152(void)
{
    REGS();
    switch (pc) {
    case 0x80574A4u: goto L_80574A4;
    case 0x80574A6u: goto L_80574A6;
    case 0x80574AEu: goto L_80574AE;
    case 0x80574BCu: goto L_80574BC;
    case 0x80574C0u: goto L_80574C0;
    default: goto bad;
    }
L_80574A4: cyc -= 2; ADDS(r4, r4, 0x8u);
L_80574A6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x80574AEu;
cyc -= 2; { u32 t = r14 + 330; r14 = 0x80574AFu; pc = t & ~1u; goto out; }
L_80574AE: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80574C0;
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80574BCu;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80574BDu; pc = t & ~1u; goto out; }
L_80574BC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { if (cyc <= 0) { pc = 0x80574A4u; goto out; } goto L_80574A4; }
L_80574C0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80574C2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4153(void)
{
    REGS();
    switch (pc) {
    case 0x80574C4u: goto L_80574C4;
    case 0x80574D2u: goto L_80574D2;
    case 0x805750Eu: goto L_805750E;
    case 0x8057516u: goto L_8057516;
    case 0x805751Au: goto L_805751A;
    case 0x8057522u: goto L_8057522;
    default: goto bad;
    }
L_80574C4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r0 = 0x3004030u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8057530u; goto out; }
L_80574D2: cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r2 = ldr16(r1 + 46);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 15) & 1; r2 = v >> 16; NZ(r2); }
cyc -= 2; r0 = ldr16(r1 + 50);
cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r4 = v >> 16; NZ(r4); }
cyc -= 2; r3 = ldr16(r6 + 0);
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 18) & 1; r0 = v << 14; NZ(r0); }
cyc -= 2; r3 = 0xC0u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 19) & 1; r3 = v << 13; NZ(r3); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
cyc -= 2; SUBS(r2, r2, r1);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x18u);
cyc -= 2; CMP(r0, 0x30u);
cyc -= 2; if (fc && !fz) { pc = 0x805757Cu; goto out; }
L_805750E: cyc -= 2; SUBS(r0, r4, r3);
cyc -= 2; ADDS(r0, r0, 0x8u);
cyc -= 2; CMP(r0, 0x10u);
cyc -= 2; if (fc && !fz) { pc = 0x805757Cu; goto out; }
L_8057516: cyc -= 2; CMP(r4, r3);
cyc -= 2; if (fc) { pc = 0x8057568u; goto out; }
L_805751A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0xCu);
cyc -= 2; CMP(r0, 0x18u);
cyc -= 2; if (!fc || fz) { pc = 0x805757Cu; goto out; }
L_8057522: cyc -= 2; { pc = 0x8057568u; goto out; }
    pc = 0x8057524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4154(void)
{
    REGS();
    switch (pc) {
    case 0x8057530u: goto L_8057530;
    case 0x8057558u: goto L_8057558;
    case 0x8057568u: goto L_8057568;
    case 0x8057570u: goto L_8057570;
    default: goto bad;
    }
L_8057530: cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r1 = 0x2Eu; NZ(r1);
cyc -= 2; r0 = ldrsh(r3 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r4 = (u32)((s32)v >> 4); NZ(r4); }
cyc -= 2; r1 = 0x3Fu; NZ(r1);
cyc -= 2; r4 &= r1; NZ(r4);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r5 = ldrsh(r3 + r0);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r0, r5, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r4 |= r0; NZ(r4);
cyc -= 2; r1 = ldr16(r6 + 0);
cyc -= 2; CMP(r4, r1);
cyc -= 2; if (!fz) { pc = 0x805757Cu; goto out; }
L_8057558: cyc -= 2; { u32 v = r4; fc = (v >> 5) & 1; r0 = v >> 6; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r0, r2, r0);
cyc -= 2; ADDS(r0, r0, 0x6u);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 15) & 1; r3 = v >> 16; NZ(r3); }
cyc -= 2; CMP(r5, r3);
cyc -= 2; if (fn == fv) { pc = 0x805757Cu; goto out; }
L_8057568: cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; ADDS(r1, r6, 0x0u);
cyc -= 2; r14 = 0x8057570u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8057571u; pc = t & ~1u; goto out; }
L_8057570: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x805757Eu; goto out; }
    pc = 0x8057574u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4155(void)
{
    REGS();
    switch (pc) {
    case 0x805757Cu: goto L_805757C;
    case 0x805757Eu: goto L_805757E;
    case 0x8057580u: goto L_8057580;
    case 0x805758Eu: goto L_805758E;
    case 0x80575DCu: goto L_80575DC;
    case 0x80575E2u: goto L_80575E2;
    default: goto bad;
    }
L_805757C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805757E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8057580: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r14 = 0x805D58Eu;
cyc -= 2; { u32 t = r14 + 2722; r14 = 0x805758Fu; pc = t & ~1u; goto out; }
L_805758E: cyc -= 2; r5 = 0x3004030u;
cyc -= 2; r0 = rd8(r5 + 9);
cyc -= 2; w8(r5 + 10, r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r3 + 4);
cyc -= 2; w8(r5 + 9, r0);
cyc -= 2; r1 = 0x30010A0u;
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; w8(r1 + 13, r0);
cyc -= 2; r0 = rd8(r4 + 4);
cyc -= 2; w8(r3 + 4, r0);
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; w8(r3 + 5, r0);
cyc -= 2; w32(r5 + 0, r4);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r1 = ldr16(r6 + 46);
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r5 + 4, r1);
cyc -= 2; r1 = ldr16(r6 + 50);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r2 = ldr16(r4 + 0);
cyc -= 2; r0 = 0xFCu; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; w16(r5 + 6, r1);
cyc -= 2; r0 = rd8(r4 + 3);
cyc -= 2; r14 = 0x807F5DCu;
cyc -= 2; { u32 t = r14 + 3380; r14 = 0x80575DDu; pc = t & ~1u; goto out; }
L_80575DC: cyc -= 2; r0 = r8_;
cyc -= 2; r14 = 0x805D5E2u;
cyc -= 2; { u32 t = r14 + 3494; r14 = 0x80575E3u; pc = t & ~1u; goto out; }
L_80575E2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80575E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4156(void)
{
    REGS();
    switch (pc) {
    case 0x80575F8u: goto L_80575F8;
    case 0x8057604u: goto L_8057604;
    case 0x805760Au: goto L_805760A;
    default: goto bad;
    }
L_80575F8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; r3 = 0xFFFFu;
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) { pc = 0x805761Cu; goto out; }
L_8057604: cyc -= 2; r0 = rd8(r2 + 2);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8057614u; goto out; }
L_805760A: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { pc = 0x805761Eu; goto out; }
    pc = 0x805760Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4157(void)
{
    REGS();
    switch (pc) {
    case 0x8057614u: goto L_8057614;
    case 0x805761Cu: goto L_805761C;
    case 0x805761Eu: goto L_805761E;
    case 0x8057620u: goto L_8057620;
    case 0x8057630u: goto L_8057630;
    default: goto bad;
    }
L_8057614: cyc -= 2; ADDS(r2, r2, 0x8u);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (!fz) { pc = 0x8057604u; goto out; }
L_805761C: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805761E: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8057620: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x81077A0u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000630u;
cyc -= 2; { u32 t = r14 + 2316; r14 = 0x8057631u; pc = t & ~1u; goto out; }
L_8057630: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057632u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4158(void)
{
    REGS();
    switch (pc) {
    case 0x8057638u: goto L_8057638;
    case 0x805764Au: goto L_805764A;
    default: goto bad;
    }
L_8057638: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 11);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) { pc = 0x8057654u; goto out; }
L_805764A: cyc -= 2; r0 = 0x323u;
cyc -= 2; w16(r5 + 48, r0);
cyc -= 2; { pc = 0x8057662u; goto out; }
    pc = 0x8057650u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4159(void)
{
    REGS();
    switch (pc) {
    case 0x8057654u: goto L_8057654;
    case 0x8057662u: goto L_8057662;
    case 0x80576B0u: goto L_80576B0;
    case 0x80576BAu: goto L_80576BA;
    case 0x80576C4u: goto L_80576C4;
    case 0x80576D8u: goto L_80576D8;
    case 0x80576E4u: goto L_80576E4;
    case 0x80576EAu: goto L_80576EA;
    default: goto bad;
    }
L_8057654: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r2 = 0x36u; NZ(r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8057660;
cyc -= 2; r2 = 0x37u; NZ(r2);
L_8057660: cyc -= 2; w16(r5 + 48, r2);
L_8057662: cyc -= 2; r2 = 0x8107780u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r3 = v << 1; NZ(r3); }
cyc -= 2; ADDS(r0, r3, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; w16(r5 + 40, r0);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r2, r1, r2);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; w16(r5 + 42, r0);
cyc -= 2; r2 = 0x8107790u;
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; w16(r5 + 44, r0);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r2 = rd8(r5 + 11);
cyc -= 2; { u32 v = r2; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; w8(r5 + 15, r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80576A4;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_80576A4: cyc -= 2; w8(r5 + 12, r1);
cyc -= 2; CMP(r1, 0x2u);
cyc -= 2; if (!fz) goto L_80576EA;
cyc -= 2; r0 = ldr16(r5 + 62);
cyc -= 2; r14 = 0x807B6B0u;
cyc -= 2; { u32 t = r14 + 3928; r14 = 0x80576B1u; pc = t & ~1u; goto out; }
L_80576B0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80576EA;
cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80576E4;
L_80576BA: cyc -= 2; r1 = ldr16(r5 + 40);
cyc -= 2; r2 = ldr16(r5 + 42);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x80576C4u;
cyc -= 2; { u32 t = r14 + 304; r14 = 0x80576C5u; pc = t & ~1u; goto out; }
L_80576C4: cyc -= 2; r0 = ldr16(r5 + 48);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r3 = 0x3Au; NZ(r3);
cyc -= 2; r2 = ldrsh(r5 + r3);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = ldr16(r5 + 60);
cyc -= 2; r14 = 0x807A6D8u;
cyc -= 2; { u32 t = r14 + 2852; r14 = 0x80576D9u; pc = t & ~1u; goto out; }
L_80576D8: cyc -= 2; r0 = ldr16(r5 + 50);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w16(r5 + 50, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x80576BAu; goto out; } goto L_80576BA; }
L_80576E4: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r14 = 0x805D6EAu;
cyc -= 2; { u32 t = r14 + 3230; r14 = 0x80576EBu; pc = t & ~1u; goto out; }
L_80576EA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80576ECu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4160(void)
{
    REGS();
    switch (pc) {
    case 0x80576F4u: goto L_80576F4;
    case 0x805770Eu: goto L_805770E;
    case 0x8057724u: goto L_8057724;
    case 0x8057738u: goto L_8057738;
    case 0x8057744u: goto L_8057744;
    case 0x805775Eu: goto L_805775E;
    case 0x8057768u: goto L_8057768;
    case 0x8057774u: goto L_8057774;
    default: goto bad;
    }
L_80576F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057774;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B70Eu;
cyc -= 2; { u32 t = r14 + 3834; r14 = 0x805770Fu; pc = t & ~1u; goto out; }
L_805770E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8057746;
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8057774;
cyc -= 2; r1 = ldr16(r4 + 40);
cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8057724u;
cyc -= 2; { u32 t = r14 + 208; r14 = 0x8057725u; pc = t & ~1u; goto out; }
L_8057724: cyc -= 2; r0 = ldr16(r4 + 48);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3Au; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807A738u;
cyc -= 2; { u32 t = r14 + 2756; r14 = 0x8057739u; pc = t & ~1u; goto out; }
L_8057738: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x80A2744u;
cyc -= 2; { u32 t = r14 + 828; r14 = 0x8057745u; pc = t & ~1u; goto out; }
L_8057744: cyc -= 2; goto L_8057774;
L_8057746: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8057774;
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807A75Eu;
cyc -= 2; { u32 t = r14 + 3410; r14 = 0x805775Fu; pc = t & ~1u; goto out; }
L_805775E: cyc -= 2; r1 = ldr16(r4 + 44);
cyc -= 2; r2 = ldr16(r4 + 46);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8057768u;
cyc -= 2; { u32 t = r14 + 140; r14 = 0x8057769u; pc = t & ~1u; goto out; }
L_8057768: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x80A2774u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x8057775u; pc = t & ~1u; goto out; }
L_8057774: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4161(void)
{
    REGS();
    switch (pc) {
    case 0x8057778u: goto L_8057778;
    case 0x8057788u: goto L_8057788;
    case 0x80577B6u: goto L_80577B6;
    case 0x80577CAu: goto L_80577CA;
    case 0x80577D6u: goto L_80577D6;
    case 0x80577E6u: goto L_80577E6;
    case 0x80577ECu: goto L_80577EC;
    default: goto bad;
    }
L_8057778: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057794;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B788u;
cyc -= 2; { u32 t = r14 + 3712; r14 = 0x8057789u; pc = t & ~1u; goto out; }
L_8057788: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80577EC;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_80577EC;
L_8057794: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80577EC;
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = ldr16(r4 + 50);
cyc -= 2; r1 = rd8(r4 + 15);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_80577D8;
cyc -= 2; r1 = ldr16(r4 + 40);
cyc -= 2; r2 = ldr16(r4 + 42);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80577B6u;
cyc -= 2; { u32 t = r14 + 62; r14 = 0x80577B7u; pc = t & ~1u; goto out; }
L_80577B6: cyc -= 2; r0 = ldr16(r4 + 48);
cyc -= 2; r2 = 0x38u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r3 = 0x3Au; NZ(r3);
cyc -= 2; r2 = ldrsh(r4 + r3);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807A7CAu;
cyc -= 2; { u32 t = r14 + 2610; r14 = 0x80577CBu; pc = t & ~1u; goto out; }
L_80577CA: cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x71u; NZ(r0);
cyc -= 2; r14 = 0x80A27D6u;
cyc -= 2; { u32 t = r14 + 682; r14 = 0x80577D7u; pc = t & ~1u; goto out; }
L_80577D6: cyc -= 2; goto L_80577EC;
L_80577D8: cyc -= 2; r1 = ldr16(r4 + 48);
cyc -= 2; r0 = 0x323u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_80577E6;
cyc -= 2; r0 = 0x72u; NZ(r0);
cyc -= 2; r14 = 0x80A27E6u;
cyc -= 2; { u32 t = r14 + 666; r14 = 0x80577E7u; pc = t & ~1u; goto out; }
L_80577E6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D7ECu;
cyc -= 2; { u32 t = r14 + 2972; r14 = 0x80577EDu; pc = t & ~1u; goto out; }
L_80577EC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80577EEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4162(void)
{
    REGS();
    switch (pc) {
    case 0x80577F4u: goto L_80577F4;
    default: goto bad;
    }
L_80577F4: cyc -= 2; r3 = ldr16(r0 + 56);
cyc -= 2; ADDS(r3, r3, r1);
cyc -= 2; w16(r0 + 56, r3);
cyc -= 2; r1 = ldr16(r0 + 58);
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; w16(r0 + 58, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8057802u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4163(void)
{
    REGS();
    switch (pc) {
    case 0x8057804u: goto L_8057804;
    case 0x8057818u: goto L_8057818;
    case 0x8057824u: goto L_8057824;
    case 0x8057842u: goto L_8057842;
    case 0x8057874u: goto L_8057874;
    case 0x8057886u: goto L_8057886;
    case 0x805788Au: goto L_805788A;
    case 0x8057892u: goto L_8057892;
    default: goto bad;
    }
L_8057804: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057826;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x804A818u;
cyc -= 2; { u32 t = r14 + 1580; r14 = 0x8057819u; pc = t & ~1u; goto out; }
L_8057818: cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057826;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D824u;
cyc -= 2; { u32 t = r14 + 2916; r14 = 0x8057825u; pc = t & ~1u; goto out; }
L_8057824: cyc -= 2; goto L_8057892;
L_8057826: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8057834;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = rd8(r0 + 18);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (!fz) goto L_8057892;
L_8057834: cyc -= 2; r4 = ldr32(r4 + 32);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8057892;
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; ADDS(r6, r1, 0x0u);
L_8057842: cyc -= 2; r2 = rd8(r4 + 7);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805788A;
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r0 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057868;
cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805788A;
L_8057868: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r2 = rd8(r4 + 4);
cyc -= 2; r3 = rd8(r4 + 5);
cyc -= 2; r14 = 0x8002874u;
cyc -= 2; { u32 t = r14 + 370; r14 = 0x8057875u; pc = t & ~1u; goto out; }
L_8057874: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805788A;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805788A;
cyc -= 2; r0 = rd8(r4 + 6);
cyc -= 2; r14 = 0x804A886u;
cyc -= 2; { u32 t = r14 + 1470; r14 = 0x8057887u; pc = t & ~1u; goto out; }
L_8057886: cyc -= 2; r14 = 0x807F88Au;
cyc -= 2; { u32 t = r14 + 2454; r14 = 0x805788Bu; pc = t & ~1u; goto out; }
L_805788A: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8057842u; goto out; } goto L_8057842; }
L_8057892: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057894u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4164(void)
{
    REGS();
    switch (pc) {
    case 0x80578A0u: goto L_80578A0;
    case 0x80578C4u: goto L_80578C4;
    case 0x80578CCu: goto L_80578CC;
    case 0x80578D2u: goto L_80578D2;
    case 0x80578F4u: goto L_80578F4;
    case 0x805790Au: goto L_805790A;
    case 0x8057914u: goto L_8057914;
    default: goto bad;
    }
L_80578A0: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80578C4;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x805796Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80528C4u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x80578C5u; pc = t & ~1u; goto out; }
L_80578C4: cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r5 = ldr16(r0 + 0);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8057960u; goto out; }
L_80578CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80578D2u;
cyc -= 2; { u32 t = r14 + 170; r14 = 0x80578D3u; pc = t & ~1u; goto out; }
L_80578D2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80578E8;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r6 = rd8(r0 + 16);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (fz) goto L_80578E8;
cyc -= 2; w8(r1 + 0, r6);
cyc -= 2; w8(r4 + 14, r5);
L_80578E8: cyc -= 2; { u32 v = r6; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x8107800u;
cyc -= 2; ADDS(r2, r1, r0);
cyc -= 2; r1 = rd8(r4 + 14);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8057938u; goto out; }
L_80578F4: cyc -= 2; r1 = 0x2034490u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x85A23D0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r2 + 4);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; r14 = 0x800090Au;
cyc -= 2; { u32 t = r14 + 1492; r14 = 0x805790Bu; pc = t & ~1u; goto out; }
L_805790A: cyc -= 2; r0 = 0x8107940u;
cyc -= 2; ADDS(r0, r6, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x801C914u;
cyc -= 2; { u32 t = r14 + 3640; r14 = 0x8057915u; pc = t & ~1u; goto out; }
L_8057914: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x8057960u; goto out; }
    pc = 0x805791Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4165(void)
{
    REGS();
    switch (pc) {
    case 0x8057938u: goto L_8057938;
    case 0x8057954u: goto L_8057954;
    case 0x8057960u: goto L_8057960;
    default: goto bad;
    }
L_8057938: cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_8057960;
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (!fz && fn == fv) goto L_8057960;
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r2 = 0x85A23D0u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr32(r1 + 4);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 27) & 1; r2 = v << 5; NZ(r2); }
cyc -= 2; r14 = 0x8000954u;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x8057955u; pc = t & ~1u; goto out; }
L_8057954: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x2034490u;
cyc -= 2; w8(r0 + 0, r1);
L_8057960: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057962u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4166(void)
{
    REGS();
    switch (pc) {
    case 0x805796Cu: goto L_805796C;
    case 0x8057976u: goto L_8057976;
    default: goto bad;
    }
L_805796C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 16);
cyc -= 2; r14 = 0x8057976u;
cyc -= 2; { u32 t = r14 + 66; r14 = 0x8057977u; pc = t & ~1u; goto out; }
L_8057976: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057978u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4167(void)
{
    REGS();
    switch (pc) {
    case 0x805797Cu: goto L_805797C;
    case 0x8057984u: goto L_8057984;
    case 0x805798Au: goto L_805798A;
    default: goto bad;
    }
L_805797C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x81077ACu;
cyc -= 2; r14 = 0x8055984u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x8057985u; pc = t & ~1u; goto out; }
L_8057984: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) { pc = 0x8057994u; goto out; }
L_805798A: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; { pc = 0x805799Au; goto out; }
    pc = 0x805798Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4168(void)
{
    REGS();
    switch (pc) {
    case 0x8057994u: goto L_8057994;
    case 0x805799Au: goto L_805799A;
    default: goto bad;
    }
L_8057994: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_805799A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805799Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4169(void)
{
    REGS();
    switch (pc) {
    case 0x80579A0u: goto L_80579A0;
    case 0x80579A8u: goto L_80579A8;
    case 0x80579B0u: goto L_80579B0;
    default: goto bad;
    }
L_80579A0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x81077ACu;
cyc -= 2; r14 = 0x80559A8u;
cyc -= 2; { u32 t = r14 + 1240; r14 = 0x80579A9u; pc = t & ~1u; goto out; }
L_80579A8: cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_80579B0;
cyc -= 2; r14 = 0x80579B0u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x80579B1u; pc = t & ~1u; goto out; }
L_80579B0: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80579B2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4170(void)
{
    REGS();
    switch (pc) {
    case 0x80579B8u: goto L_80579B8;
    case 0x80579C6u: goto L_80579C6;
    case 0x80579D4u: goto L_80579D4;
    case 0x80579EAu: goto L_80579EA;
    default: goto bad;
    }
L_80579B8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x8107940u;
cyc -= 2; ADDS(r0, r4, r0);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r14 = 0x801C9C6u;
cyc -= 2; { u32 t = r14 + 3462; r14 = 0x80579C7u; pc = t & ~1u; goto out; }
L_80579C6: cyc -= 2; { u32 v = r4; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 = 0x8107800u;
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r6 = 0x85A23D0u;
cyc -= 2; r5 = 0x84000400u;
L_80579D4: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r0, r6);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r0 = ldr32(r1 + 4);
cyc -= 2; w32(r2 + 4, r0);
cyc -= 2; w32(r2 + 8, r5);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; ADDS(r3, r3, 0x1u);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; CMP(r3, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80579D4u; goto out; } goto L_80579D4; }
L_80579EA: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; w8(r0 + 16, r4);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80579F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4171(void)
{
    REGS();
    switch (pc) {
    case 0x8057A08u: goto L_8057A08;
    case 0x8057A10u: goto L_8057A10;
    case 0x8057A2Au: goto L_8057A2A;
    default: goto bad;
    }
L_8057A08: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8057A10u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x8057A11u; pc = t & ~1u; goto out; }
L_8057A10: cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8057A2A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; w16(r0 + 26, r1);
cyc -= 2; w16(r0 + 50, r1);
cyc -= 2; r1 = 0x8057A35u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8051A2Au;
cyc -= 2; { u32 t = r14 + 3810; r14 = 0x8057A2Bu; pc = t & ~1u; goto out; }
L_8057A2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057A2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4172(void)
{
    REGS();
    switch (pc) {
    case 0x8057A34u: goto L_8057A34;
    case 0x8057A40u: goto L_8057A40;
    case 0x8057A44u: goto L_8057A44;
    case 0x8057A50u: goto L_8057A50;
    default: goto bad;
    }
L_8057A34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 16);
cyc -= 2; r14 = 0x801CA40u;
cyc -= 2; { u32 t = r14 + 3556; r14 = 0x8057A41u; pc = t & ~1u; goto out; }
L_8057A40: cyc -= 2; r14 = 0x8057A44u;
cyc -= 2; { u32 t = r14 + 296; r14 = 0x8057A45u; pc = t & ~1u; goto out; }
L_8057A44: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r4 + 60, r0);
cyc -= 2; w32(r4 + 56, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8057A50u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x8057A51u; pc = t & ~1u; goto out; }
L_8057A50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057A52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4173(void)
{
    REGS();
    switch (pc) {
    case 0x8057A58u: goto L_8057A58;
    case 0x8057AB4u: goto L_8057AB4;
    case 0x8057B10u: goto L_8057B10;
    default: goto bad;
    }
L_8057A58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 2) & 1; r2 = v >> 3; NZ(r2); }
cyc -= 2; ADDS(r2, r4, r2);
cyc -= 2; r0 = ldr16(r5 + 30);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; ADDS(r4, r2, r0);
cyc -= 2; r6 = 0x3000F50u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r0 = (u32)((s32)v >> 2); NZ(r0); }
cyc -= 2; r10 = r1;
cyc -= 2; r1 = r10;
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; w16(r6 + 48, r0);
cyc -= 2; r0 = 0x2001A40u;
cyc -= 2; r8_ = r0;
cyc -= 2; w32(r6 + 52, r0);
cyc -= 2; r1 = 0x2006F00u;
cyc -= 2; r9 = r1;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x8057AB4u;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x8057AB5u; pc = t & ~1u; goto out; }
L_8057AB4: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = ldr32(r7 + 56);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_8057AC4;
cyc -= 2; w32(r7 + 56, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 50, r0);
L_8057AC4: cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r4, r1, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 1) & 1; r2 = v >> 2; NZ(r2); }
cyc -= 2; ADDS(r2, r4, r2);
cyc -= 2; r0 = ldr16(r5 + 30);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; ADDS(r4, r2, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r6 + 22, r0);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; r1 = r10;
cyc -= 2; SUBS(r0, r1, r0);
cyc -= 2; w16(r6 + 24, r0);
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r2 = r2 + r8_;
cyc -= 2; w32(r6 + 28, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r1 = r1 + r9;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8057B10u;
cyc -= 2; { u32 t = r14 + 44; r14 = 0x8057B11u; pc = t & ~1u; goto out; }
L_8057B10: cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r0 = ldr32(r7 + 60);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fz) goto L_8057B20;
cyc -= 2; w32(r7 + 60, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r6 + 26, r0);
L_8057B20: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057B2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4174(void)
{
    REGS();
    switch (pc) {
    case 0x8057B3Cu: goto L_8057B3C;
    case 0x8057B4Eu: goto L_8057B4E;
    case 0x8057B60u: goto L_8057B60;
    default: goto bad;
    }
L_8057B3C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x20u; NZ(r4);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x40000D4u;
cyc -= 2; r6 = 0x80000020u;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8057B4E: cyc -= 2; w32(r3 + 0, r1);
cyc -= 2; w32(r3 + 4, r2);
cyc -= 2; w32(r3 + 8, r6);
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; ADDS(r2, r2, 0x40u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8057B4Eu; goto out; } goto L_8057B4E; }
L_8057B60: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057B62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4175(void)
{
    REGS();
    switch (pc) {
    case 0x8057B6Cu: goto L_8057B6C;
    case 0x8057B78u: goto L_8057B78;
    case 0x8057B80u: goto L_8057B80;
    case 0x8057B8Eu: goto L_8057B8E;
    case 0x8057B9Eu: goto L_8057B9E;
    case 0x8057BA6u: goto L_8057BA6;
    case 0x8057BB4u: goto L_8057BB4;
    default: goto bad;
    }
L_8057B6C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = 0x2002F00u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r5, r6, r0);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8057B78: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8057B80u;
cyc -= 2; { u32 t = r14 + 60; r14 = 0x8057B81u; pc = t & ~1u; goto out; }
L_8057B80: cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r6, r6, r1);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057B78u; goto out; } goto L_8057B78; }
L_8057B8E: cyc -= 2; r0 = 0x2002F00u;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; ADDS(r6, r0, r1);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 25) & 1; r1 = v << 7; NZ(r1); }
cyc -= 2; ADDS(r5, r0, r1);
cyc -= 2; r4 = 0x0u; NZ(r4);
L_8057B9E: cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8057BA6u;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x8057BA7u; pc = t & ~1u; goto out; }
L_8057BA6: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057B9Eu; goto out; } goto L_8057B9E; }
L_8057BB4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057BB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4176(void)
{
    REGS();
    switch (pc) {
    case 0x8057BBCu: goto L_8057BBC;
    case 0x8057BCAu: goto L_8057BCA;
    case 0x8057BDCu: goto L_8057BDC;
    default: goto bad;
    }
L_8057BBC: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r6 = 0x80000020u;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8057BCA: cyc -= 2; w32(r2 + 0, r3);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; w32(r2 + 8, r6);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; CMP(r4, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057BCAu; goto out; } goto L_8057BCA; }
L_8057BDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057BDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4177(void)
{
    REGS();
    switch (pc) {
    case 0x8057BE8u: goto L_8057BE8;
    case 0x8057C08u: goto L_8057C08;
    case 0x8057C10u: goto L_8057C10;
    case 0x8057C3Cu: goto L_8057C3C;
    case 0x8057C98u: goto L_8057C98;
    default: goto bad;
    }
L_8057BE8: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r10;
cyc -= 2; r6 = r9;
cyc -= 2; r5 = r8_;
cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 13) & 1; r0 = v << 19; NZ(r0); }
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x801CC08u;
cyc -= 2; { u32 t = r14 + 3100; r14 = 0x8057C09u; pc = t & ~1u; goto out; }
L_8057C08: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; w8(r0 + 16, r4);
cyc -= 2; r14 = 0x8056C10u;
cyc -= 2; { u32 t = r14 + 3932; r14 = 0x8057C11u; pc = t & ~1u; goto out; }
L_8057C10: cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r7, r1, r0);
cyc -= 2; { u32 v = r7; fc = (v >> 2) & 1; r2 = (u32)((s32)v >> 3); NZ(r2); }
cyc -= 2; ADDS(r2, r7, r2);
cyc -= 2; r0 = ldr16(r5 + 30);
cyc -= 2; r4 = 0x80u; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 29) & 1; r4 = v << 3; NZ(r4); }
cyc -= 2; SUBS(r0, r4, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; ADDS(r7, r2, r0);
cyc -= 2; r1 = 0x2006F00u;
cyc -= 2; r9 = r1;
cyc -= 2; r2 = 0x2001A40u;
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8056C3Cu;
cyc -= 2; { u32 t = r14 + 3840; r14 = 0x8057C3Du; pc = t & ~1u; goto out; }
L_8057C3C: cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r10 = r0;
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r7 &= r1; NZ(r7);
cyc -= 2; w16(r0 + 46, r7);
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r0 = ldrsh(r5 + r2);
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r6 = 0x30u; NZ(r6);
cyc -= 2; SUBS(r0, r6, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = (u32)((s32)v >> 1); NZ(r0); }
cyc -= 2; r3 = 0x30u; NZ(r3);
cyc -= 2; SUBS(r0, r3, r0);
cyc -= 2; r1 = r10;
cyc -= 2; w16(r1 + 48, r0);
cyc -= 2; r0 = 0x1D09u;
cyc -= 2; w16(r1 + 44, r0);
cyc -= 2; r2 = r8_;
cyc -= 2; w32(r1 + 52, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 50, r0);
cyc -= 2; r2 = 0xAu; NZ(r2);
cyc -= 2; r1 = ldrsh(r5 + r2);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r7, r1, r0);
cyc -= 2; { u32 v = r7; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
cyc -= 2; ADDS(r1, r7, r1);
cyc -= 2; r0 = ldr16(r5 + 30);
cyc -= 2; SUBS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 30) & 1; r0 = v >> 31; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; { u32 v = r4; fc = (v >> 0) & 1; r4 = (u32)((s32)v >> 1); NZ(r4); }
cyc -= 2; ADDS(r7, r1, r4);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r9 = r9 + r0;
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r8_ = r8_ + r1;
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r1 = r9;
cyc -= 2; r2 = r8_;
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x8056C98u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8057C99u; pc = t & ~1u; goto out; }
L_8057C98: cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; r7 &= r2; NZ(r7);
cyc -= 2; r0 = r10;
cyc -= 2; w16(r0 + 22, r7);
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; SUBS(r6, r6, r0);
cyc -= 2; { u32 v = r6; fc = (v >> 0) & 1; r6 = (u32)((s32)v >> 1); NZ(r6); }
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; SUBS(r3, r3, r6);
cyc -= 2; r2 = r10;
cyc -= 2; w16(r2 + 24, r3);
cyc -= 2; r0 = 0x1E09u;
cyc -= 2; w16(r2 + 20, r0);
cyc -= 2; r0 = r8_;
cyc -= 2; w32(r2 + 28, r0);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w16(r2 + 26, r1);
cyc -= 2; r1 = r10;
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x3C48u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x609u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r2 = 0xA0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = r10;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; r10 = r5;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057CE8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4178(void)
{
    REGS();
    switch (pc) {
    case 0x8057D10u: goto L_8057D10;
    case 0x8057D18u: goto L_8057D18;
    case 0x8057D30u: goto L_8057D30;
    default: goto bad;
    }
L_8057D10: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8057D18u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x8057D19u; pc = t & ~1u; goto out; }
L_8057D18: cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8057D30;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; w16(r0 + 26, r1);
cyc -= 2; r1 = 0x8057D3Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8051D30u;
cyc -= 2; { u32 t = r14 + 3036; r14 = 0x8057D31u; pc = t & ~1u; goto out; }
L_8057D30: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057D32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4179(void)
{
    REGS();
    switch (pc) {
    case 0x8057D3Cu: goto L_8057D3C;
    case 0x8057D44u: goto L_8057D44;
    default: goto bad;
    }
L_8057D3C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; r14 = 0x8057D44u;
cyc -= 2; { u32 t = r14 + 280; r14 = 0x8057D45u; pc = t & ~1u; goto out; }
L_8057D44: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057D46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4180(void)
{
    REGS();
    switch (pc) {
    case 0x8057D48u: goto L_8057D48;
    case 0x8057D52u: goto L_8057D52;
    case 0x8057D66u: goto L_8057D66;
    default: goto bad;
    }
L_8057D48: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x8057D52u;
cyc -= 2; { u32 t = r14 + 42; r14 = 0x8057D53u; pc = t & ~1u; goto out; }
L_8057D52: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = ldr32(r4 + 60);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) goto L_8057D6C;
cyc -= 2; w32(r4 + 60, r3);
cyc -= 2; r1 = 0x2006F00u;
cyc -= 2; r2 = 0x2001A40u;
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8057D66u;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x8057D67u; pc = t & ~1u; goto out; }
L_8057D66: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 26, r0);
L_8057D6C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057D6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4181(void)
{
    REGS();
    switch (pc) {
    case 0x8057D7Cu: goto L_8057D7C;
    case 0x8057D98u: goto L_8057D98;
    case 0x8057DBAu: goto L_8057DBA;
    default: goto bad;
    }
L_8057D7C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r5 = 0x3000BF0u;
cyc -= 2; r1 = 0xCu; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r4 = ldr16(r5 + 8);
cyc -= 2; SUBS(r0, r0, r4);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r1 = ldr16(r5 + 32);
cyc -= 2; SUBS(r1, r1, 0xA0u);
cyc -= 2; r14 = 0x8000D98u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8057D99u; pc = t & ~1u; goto out; }
L_8057D98: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r8_ = r2;
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; w16(r2 + 24, r4);
cyc -= 2; r0 = 0xAu; NZ(r0);
cyc -= 2; r1 = ldrsh(r5 + r0);
cyc -= 2; r0 = ldr16(r5 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x8107948u;
cyc -= 2; { u32 v = r6; fc = (v >> 31) & 1; r6 = v << 1; NZ(r6); }
cyc -= 2; ADDS(r6, r6, r0);
cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; r0 *= r1; NZ(r0); cyc -= 3;
cyc -= 2; r1 = ldr16(r5 + 30);
cyc -= 2; SUBS(r1, r1, 0xF0u);
cyc -= 2; r14 = 0x8000DBAu;
cyc -= 2; { u32 t = r14 + 366; r14 = 0x8057DBBu; pc = t & ~1u; goto out; }
L_8057DBA: cyc -= 2; r2 = 0xFu; NZ(r2);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r2 = r8_;
cyc -= 2; w16(r2 + 22, r1);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057DCAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4182(void)
{
    REGS();
    switch (pc) {
    case 0x8057DD8u: goto L_8057DD8;
    case 0x8057DEAu: goto L_8057DEA;
    case 0x8057DFCu: goto L_8057DFC;
    default: goto bad;
    }
L_8057DD8: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x20u; NZ(r4);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r3 = 0x40000D4u;
cyc -= 2; r6 = 0x80000020u;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8057DEA: cyc -= 2; w32(r3 + 0, r1);
cyc -= 2; w32(r3 + 4, r2);
cyc -= 2; w32(r3 + 8, r6);
cyc -= 2; r0 = ldr32(r3 + 8);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; ADDS(r2, r2, 0x40u);
cyc -= 2; SUBS(r4, r4, 0x1u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8057DEAu; goto out; } goto L_8057DEA; }
L_8057DFC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057DFEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4183(void)
{
    REGS();
    switch (pc) {
    case 0x8057E08u: goto L_8057E08;
    case 0x8057E1Au: goto L_8057E1A;
    case 0x8057E2Au: goto L_8057E2A;
    default: goto bad;
    }
L_8057E08: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x2002F00u;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; ADDS(r5, r4, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8057E1Au;
cyc -= 2; { u32 t = r14 + 22; r14 = 0x8057E1Bu; pc = t & ~1u; goto out; }
L_8057E1A: cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; ADDS(r5, r5, 0x40u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8057E2Au;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x8057E2Bu; pc = t & ~1u; goto out; }
L_8057E2A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057E2Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4184(void)
{
    REGS();
    switch (pc) {
    case 0x8057E30u: goto L_8057E30;
    case 0x8057E3Eu: goto L_8057E3E;
    case 0x8057E50u: goto L_8057E50;
    default: goto bad;
    }
L_8057E30: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r2 = 0x40000D4u;
cyc -= 2; r6 = 0x80000020u;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
L_8057E3E: cyc -= 2; w32(r2 + 0, r3);
cyc -= 2; w32(r2 + 4, r1);
cyc -= 2; w32(r2 + 8, r6);
cyc -= 2; r0 = ldr32(r2 + 8);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r3, r3, 0x40u);
cyc -= 2; ADDS(r1, r1, r5);
cyc -= 2; CMP(r4, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8057E3Eu; goto out; } goto L_8057E3E; }
L_8057E50: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057E52u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4185(void)
{
    REGS();
    switch (pc) {
    case 0x8057E5Cu: goto L_8057E5C;
    case 0x8057E6Eu: goto L_8057E6E;
    case 0x8057E76u: goto L_8057E76;
    case 0x8057E7Au: goto L_8057E7A;
    case 0x8057E80u: goto L_8057E80;
    case 0x8057E8Au: goto L_8057E8A;
    default: goto bad;
    }
L_8057E5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x200B650u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x86u);
cyc -= 2; r14 = 0x801CE6Eu;
cyc -= 2; { u32 t = r14 + 2270; r14 = 0x8057E6Fu; pc = t & ~1u; goto out; }
L_8057E6E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x36u);
cyc -= 2; r14 = 0x801CE76u;
cyc -= 2; { u32 t = r14 + 2478; r14 = 0x8057E77u; pc = t & ~1u; goto out; }
L_8057E76: cyc -= 2; r14 = 0x8056E7Au;
cyc -= 2; { u32 t = r14 + 3982; r14 = 0x8057E7Bu; pc = t & ~1u; goto out; }
L_8057E7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8056E80u;
cyc -= 2; { u32 t = r14 + 3836; r14 = 0x8057E81u; pc = t & ~1u; goto out; }
L_8057E80: cyc -= 2; r1 = 0x2006F00u;
cyc -= 2; r4 = 0x2001A40u;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8056E8Au;
cyc -= 2; { u32 t = r14 + 3918; r14 = 0x8057E8Bu; pc = t & ~1u; goto out; }
L_8057E8A: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = 0x1D47u;
cyc -= 2; w16(r1 + 20, r0);
cyc -= 2; w32(r1 + 28, r4);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w16(r1 + 26, r0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057EA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4186(void)
{
    REGS();
    switch (pc) {
    case 0x8057EB8u: goto L_8057EB8;
    case 0x8057EC8u: goto L_8057EC8;
    default: goto bad;
    }
L_8057EB8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8107950u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000EC8u;
cyc -= 2; { u32 t = r14 + 116; r14 = 0x8057EC9u; pc = t & ~1u; goto out; }
L_8057EC8: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057ECAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4187(void)
{
    REGS();
    switch (pc) {
    case 0x8057ED0u: goto L_8057ED0;
    case 0x8057EDAu: goto L_8057EDA;
    case 0x8057EE2u: goto L_8057EE2;
    case 0x8057F12u: goto L_8057F12;
    default: goto bad;
    }
L_8057ED0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807BEDAu;
cyc -= 2; { u32 t = r14 + 1838; r14 = 0x8057EDBu; pc = t & ~1u; goto out; }
L_8057EDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8057EE2;
cyc -= 2; r14 = 0x805DEE2u;
cyc -= 2; { u32 t = r14 + 806; r14 = 0x8057EE3u; pc = t & ~1u; goto out; }
L_8057EE2: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x3Au);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; w16(r4 + 36, r1);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r2 = rd8(r0 + 0);
cyc -= 2; { u32 v = r2; fc = (v >> 29) & 1; r2 = v << 3; NZ(r2); }
cyc -= 2; w16(r4 + 38, r2);
cyc -= 2; SUBS(r0, r0, 0x3u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; w16(r4 + 32, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x39u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r2, r2, r0);
cyc -= 2; w16(r4 + 34, r2);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805CF12u;
cyc -= 2; { u32 t = r14 + 3862; r14 = 0x8057F13u; pc = t & ~1u; goto out; }
L_8057F12: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8057F1C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_8057F1E;
L_8057F1C: cyc -= 2; r0 = 0x1u; NZ(r0);
L_8057F1E: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057F22u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4188(void)
{
    REGS();
    switch (pc) {
    case 0x8057F24u: goto L_8057F24;
    case 0x8057F2Eu: goto L_8057F2E;
    case 0x8057F3Cu: goto L_8057F3C;
    default: goto bad;
    }
L_8057F24: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BF2Eu;
cyc -= 2; { u32 t = r14 + 1754; r14 = 0x8057F2Fu; pc = t & ~1u; goto out; }
L_8057F2E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8057F3C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8057F3Cu;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8057F3Du; pc = t & ~1u; goto out; }
L_8057F3C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057F3Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4189(void)
{
    REGS();
    switch (pc) {
    case 0x8057F40u: goto L_8057F40;
    case 0x8057F50u: goto L_8057F50;
    case 0x8057F5Cu: goto L_8057F5C;
    case 0x8057F60u: goto L_8057F60;
    case 0x8057F66u: goto L_8057F66;
    case 0x8057F6Au: goto L_8057F6A;
    case 0x8057F6Eu: goto L_8057F6E;
    case 0x8057F72u: goto L_8057F72;
    default: goto bad;
    }
L_8057F40: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x3003F80u;
cyc -= 2; r5 = ldr32(r6 + 48);
cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; r5 &= r0; NZ(r5);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8057FC0u; goto out; }
L_8057F50: cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; r1 = ldr16(r4 + 34);
cyc -= 2; r2 = ldr16(r4 + 36);
cyc -= 2; r3 = ldr16(r4 + 38);
cyc -= 2; r14 = 0x8001F5Cu;
cyc -= 2; { u32 t = r14 + 2698; r14 = 0x8057F5Du; pc = t & ~1u; goto out; }
L_8057F5C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8057FC0u; goto out; }
L_8057F60: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8057FC0u; goto out; }
L_8057F66: cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8057F88u; goto out; }
L_8057F6A: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8057F78u; goto out; }
L_8057F6E: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x8057FB4u; goto out; }
L_8057F72: cyc -= 2; { pc = 0x8057F88u; goto out; }
    pc = 0x8057F74u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4190(void)
{
    REGS();
    switch (pc) {
    case 0x8057F78u: goto L_8057F78;
    case 0x8057F7Eu: goto L_8057F7E;
    case 0x8057F88u: goto L_8057F88;
    case 0x8057F8Eu: goto L_8057F8E;
    case 0x8057F94u: goto L_8057F94;
    case 0x8057F9Eu: goto L_8057F9E;
    case 0x8057FA2u: goto L_8057FA2;
    case 0x8057FA6u: goto L_8057FA6;
    case 0x8057FB4u: goto L_8057FB4;
    case 0x8057FC0u: goto L_8057FC0;
    default: goto bad;
    }
L_8057F78: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8057F7Eu;
cyc -= 2; { u32 t = r14 + 406; r14 = 0x8057F7Fu; pc = t & ~1u; goto out; }
L_8057F7E: cyc -= 2; r0 = ldr32(r6 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8057FC0;
L_8057F88: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8057F8Eu;
cyc -= 2; { u32 t = r14 + 390; r14 = 0x8057F8Fu; pc = t & ~1u; goto out; }
L_8057F8E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8057F94u;
cyc -= 2; { u32 t = r14 + 48; r14 = 0x8057F95u; pc = t & ~1u; goto out; }
L_8057F94: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8057FC0;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8077F9Eu;
cyc -= 2; { u32 t = r14 + 1310; r14 = 0x8057F9Fu; pc = t & ~1u; goto out; }
L_8057F9E: cyc -= 2; r14 = 0x8077FA2u;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8057FA3u; pc = t & ~1u; goto out; }
L_8057FA2: cyc -= 2; r14 = 0x805DFA6u;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x8057FA7u; pc = t & ~1u; goto out; }
L_8057FA6: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r4 + 12, r1);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; goto L_8057FC0;
L_8057FB4: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; w8(r4 + 13, r5);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; r14 = 0x8017FC0u;
cyc -= 2; { u32 t = r14 + 1844; r14 = 0x8057FC1u; pc = t & ~1u; goto out; }
L_8057FC0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8057FC2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4191(void)
{
    REGS();
    switch (pc) {
    case 0x8057FC4u: goto L_8057FC4;
    case 0x8057FD2u: goto L_8057FD2;
    default: goto bad;
    }
L_8057FC4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0xA8u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; SUBS(r0, r0, 0x5u);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fc && !fz) { pc = 0x8058048u; goto out; }
L_8057FD2: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8057FE4u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8057FDCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4192(void)
{
    REGS();
    switch (pc) {
    case 0x8058044u: goto L_8058044;
    case 0x8058048u: goto L_8058048;
    case 0x805804Cu: goto L_805804C;
    case 0x805805Eu: goto L_805805E;
    case 0x8058060u: goto L_8058060;
    case 0x8058064u: goto L_8058064;
    case 0x8058068u: goto L_8058068;
    case 0x805806Au: goto L_805806A;
    case 0x8058076u: goto L_8058076;
    case 0x8058080u: goto L_8058080;
    case 0x805808Eu: goto L_805808E;
    default: goto bad;
    }
L_8058044: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_805804A;
L_8058048: cyc -= 2; r0 = 0x1u; NZ(r0);
L_805804A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805804C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_805806A;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8058060;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80580A8u; goto out; }
L_805805E: cyc -= 2; { pc = 0x80580DEu; goto out; }
L_8058060: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x80580A8u; goto out; }
L_8058064: cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (fz) { pc = 0x80580BCu; goto out; }
L_8058068: cyc -= 2; { pc = 0x80580DEu; goto out; }
L_805806A: cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x1235u;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80580DEu; goto out; }
L_8058076: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r1 = 0x36u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80580DEu; goto out; }
L_8058080: cyc -= 2; w8(r2 + 2, r0);
cyc -= 2; r0 = ldr16(r4 + 54);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x35u);
cyc -= 2; r1 = rd8(r1 + 0);
cyc -= 2; r14 = 0x807808Eu;
cyc -= 2; { u32 t = r14 + 1094; r14 = 0x805808Fu; pc = t & ~1u; goto out; }
L_805808E: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { pc = 0x80580DEu; goto out; }
    pc = 0x805809Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4193(void)
{
    REGS();
    switch (pc) {
    case 0x80580A8u: goto L_80580A8;
    case 0x80580BCu: goto L_80580BC;
    case 0x80580D4u: goto L_80580D4;
    case 0x80580DAu: goto L_80580DA;
    case 0x80580DEu: goto L_80580DE;
    default: goto bad;
    }
L_80580A8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80580DE;
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; goto L_80580DE;
L_80580BC: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_80580C8;
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz) goto L_80580DE;
L_80580C8: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; ADDS(r0, r0, 0x8Bu);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r14 = 0x805D0D4u;
cyc -= 2; { u32 t = r14 + 3864; r14 = 0x80580D5u; pc = t & ~1u; goto out; }
L_80580D4: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807C0DAu;
cyc -= 2; { u32 t = r14 + 1554; r14 = 0x80580DBu; pc = t & ~1u; goto out; }
L_80580DA: cyc -= 2; r14 = 0x805E0DEu;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x80580DFu; pc = t & ~1u; goto out; }
L_80580DE: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80580E0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4194(void)
{
    REGS();
    switch (pc) {
    case 0x80580E8u: goto L_80580E8;
    case 0x80580FAu: goto L_80580FA;
    case 0x8058100u: goto L_8058100;
    case 0x8058108u: goto L_8058108;
    case 0x805810Cu: goto L_805810C;
    default: goto bad;
    }
L_80580E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; ADDS(r0, r0, 0x28u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (fz) goto L_80580FA;
cyc -= 2; r14 = 0x805E0FAu;
cyc -= 2; { u32 t = r14 + 270; r14 = 0x80580FBu; pc = t & ~1u; goto out; }
L_80580FA: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807C100u;
cyc -= 2; { u32 t = r14 + 1288; r14 = 0x8058101u; pc = t & ~1u; goto out; }
L_8058100: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805810C;
cyc -= 2; r14 = 0x8018108u;
cyc -= 2; { u32 t = r14 + 1160; r14 = 0x8058109u; pc = t & ~1u; goto out; }
L_8058108: cyc -= 2; r14 = 0x805E10Cu;
cyc -= 2; { u32 t = r14 + 252; r14 = 0x805810Du; pc = t & ~1u; goto out; }
L_805810C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805810Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4195(void)
{
    REGS();
    switch (pc) {
    case 0x8058114u: goto L_8058114;
    case 0x805811Cu: goto L_805811C;
    case 0x8058124u: goto L_8058124;
    default: goto bad;
    }
L_8058114: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr16(r0 + 60);
cyc -= 2; r14 = 0x807C11Cu;
cyc -= 2; { u32 t = r14 + 1260; r14 = 0x805811Du; pc = t & ~1u; goto out; }
L_805811C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058124;
cyc -= 2; r14 = 0x805E124u;
cyc -= 2; { u32 t = r14 + 228; r14 = 0x8058125u; pc = t & ~1u; goto out; }
L_8058124: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058126u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4196(void)
{
    REGS();
    switch (pc) {
    case 0x8058128u: goto L_8058128;
    case 0x8058138u: goto L_8058138;
    default: goto bad;
    }
L_8058128: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8107964u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000138u;
cyc -= 2; { u32 t = r14 + 3588; r14 = 0x8058139u; pc = t & ~1u; goto out; }
L_8058138: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805813Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4197(void)
{
    REGS();
    switch (pc) {
    case 0x8058140u: goto L_8058140;
    case 0x8058150u: goto L_8058150;
    default: goto bad;
    }
L_8058140: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x810796Cu;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000150u;
cyc -= 2; { u32 t = r14 + 3564; r14 = 0x8058151u; pc = t & ~1u; goto out; }
L_8058150: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058152u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4198(void)
{
    REGS();
    switch (pc) {
    case 0x8058158u: goto L_8058158;
    case 0x8058160u: goto L_8058160;
    case 0x8058162u: goto L_8058162;
    case 0x8058176u: goto L_8058176;
    case 0x805817Eu: goto L_805817E;
    case 0x8058184u: goto L_8058184;
    default: goto bad;
    }
L_8058158: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C162u;
L_8058160: cyc -= 2; { u32 t = r14 + 1190; r14 = 0x8058163u; pc = t & ~1u; goto out; }
L_8058162: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058180;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058176;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8058176u;
cyc -= 2; { u32 t = r14 + 174; r14 = 0x8058177u; pc = t & ~1u; goto out; }
L_8058176: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D17Eu;
cyc -= 2; { u32 t = r14 + 3242; r14 = 0x805817Fu; pc = t & ~1u; goto out; }
L_805817E: cyc -= 2; goto L_8058184;
L_8058180: cyc -= 2; r14 = 0x805E184u;
cyc -= 2; { u32 t = r14 + 132; r14 = 0x8058185u; pc = t & ~1u; goto out; }
L_8058184: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058186u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4199(void)
{
    REGS();
    switch (pc) {
    case 0x8058188u: goto L_8058188;
    case 0x8058192u: goto L_8058192;
    case 0x805819Cu: goto L_805819C;
    case 0x80581CAu: goto L_80581CA;
    case 0x80581D0u: goto L_80581D0;
    default: goto bad;
    }
L_8058188: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807C192u;
cyc -= 2; { u32 t = r14 + 1142; r14 = 0x8058193u; pc = t & ~1u; goto out; }
L_8058192: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80581D0;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805819Cu;
cyc -= 2; { u32 t = r14 + 136; r14 = 0x805819Du; pc = t & ~1u; goto out; }
L_805819C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80581CA;
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = rd8(r1 + 9);
cyc -= 2; r3 = 0x33u; NZ(r3);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80581B2;
cyc -= 2; ADDS(r3, r0, 0x0u);
L_80581B2: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x86u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r2 = ldr32(r0 + 0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; w32(r0 + 0, r3);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x80A21CAu;
cyc -= 2; { u32 t = r14 + 2230; r14 = 0x80581CBu; pc = t & ~1u; goto out; }
L_80581CA: cyc -= 2; r0 = 0xB0Fu;
cyc -= 2; r14 = 0x80181D0u;
cyc -= 2; { u32 t = r14 + 1316; r14 = 0x80581D1u; pc = t & ~1u; goto out; }
L_80581D0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80581D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4200(void)
{
    REGS();
    switch (pc) {
    case 0x80581E0u: goto L_80581E0;
    case 0x80581F0u: goto L_80581F0;
    case 0x8058214u: goto L_8058214;
    case 0x8058218u: goto L_8058218;
    case 0x805821Cu: goto L_805821C;
    default: goto bad;
    }
L_80581E0: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805821C;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C1F0u;
cyc -= 2; { u32 t = r14 + 1276; r14 = 0x80581F1u; pc = t & ~1u; goto out; }
L_80581F0: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058218;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x35u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058218;
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = 0x86u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r14 = 0x80A2214u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8058215u; pc = t & ~1u; goto out; }
L_8058214: cyc -= 2; r14 = 0x8018218u;
cyc -= 2; { u32 t = r14 + 888; r14 = 0x8058219u; pc = t & ~1u; goto out; }
L_8058218: cyc -= 2; r14 = 0x805D21Cu;
cyc -= 2; { u32 t = r14 + 4076; r14 = 0x805821Du; pc = t & ~1u; goto out; }
L_805821C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805821Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4201(void)
{
    REGS();
    switch (pc) {
    case 0x8058224u: goto L_8058224;
    case 0x8058238u: goto L_8058238;
    case 0x8058242u: goto L_8058242;
    case 0x8058248u: goto L_8058248;
    case 0x8058250u: goto L_8058250;
    case 0x8058258u: goto L_8058258;
    case 0x805827Cu: goto L_805827C;
    case 0x8058288u: goto L_8058288;
    case 0x8058294u: goto L_8058294;
    default: goto bad;
    }
L_8058224: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r7 + 12, r0);
cyc -= 2; w8(r7 + 14, r1);
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8058238u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x8058239u; pc = t & ~1u; goto out; }
L_8058238: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) goto L_8058242;
cyc -= 2; r14 = 0x805D242u;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x8058243u; pc = t & ~1u; goto out; }
L_8058242: cyc -= 2; r0 = rd8(r7 + 11);
cyc -= 2; r14 = 0x804A248u;
cyc -= 2; { u32 t = r14 + 3068; r14 = 0x8058249u; pc = t & ~1u; goto out; }
L_8058248: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_8058294;
cyc -= 2; goto L_805828E;
L_8058250: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; r14 = 0x804A258u;
cyc -= 2; { u32 t = r14 + 2236; r14 = 0x8058259u; pc = t & ~1u; goto out; }
L_8058258: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_805827C;
cyc -= 2; r0 = rd8(r3 + 8);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_805827C;
cyc -= 2; ADDS(r2, r3, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x6Du);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; r1 = 0x40u; NZ(r1);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; w8(r2 + 0, r1);
cyc -= 2; ADDS(r2, r6, 0x0u);
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; r14 = 0x805827Cu;
cyc -= 2; { u32 t = r14 + 84; r14 = 0x805827Du; pc = t & ~1u; goto out; }
L_805827C: cyc -= 2; CMP(r6, 0x6u);
cyc -= 2; if (!fc || fz) goto L_805828E;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; ADDS(r0, r7, 0x0u);
cyc -= 2; r14 = 0x8058288u;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8058289u; pc = t & ~1u; goto out; }
L_8058288: cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8058294;
L_805828E: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0xFFu);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8058250u; goto out; } goto L_8058250; }
L_8058294: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058296u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4202(void)
{
    REGS();
    switch (pc) {
    case 0x8058298u: goto L_8058298;
    case 0x80582A0u: goto L_80582A0;
    case 0x80582C4u: goto L_80582C4;
    case 0x80582CCu: goto L_80582CC;
    default: goto bad;
    }
L_8058298: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r14 = 0x805E2A0u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x80582A1u; pc = t & ~1u; goto out; }
L_80582A0: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0x0u);
cyc -= 2; if (fz) goto L_80582CC;
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; w8(r4 + 8, r0);
cyc -= 2; r0 = 0xBu; NZ(r0);
cyc -= 2; w8(r4 + 9, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 10, r0);
cyc -= 2; w32(r4 + 20, r5);
cyc -= 2; r0 = rd8(r5 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r5 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r1 = 0x20u; NZ(r1);
cyc -= 2; r14 = 0x801D2C4u;
cyc -= 2; { u32 t = r14 + 932; r14 = 0x80582C5u; pc = t & ~1u; goto out; }
L_80582C4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x8u; NZ(r1);
cyc -= 2; r14 = 0x805E2CCu;
cyc -= 2; { u32 t = r14 + 488; r14 = 0x80582CDu; pc = t & ~1u; goto out; }
L_80582CC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80582D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4203(void)
{
    REGS();
    switch (pc) {
    case 0x80582D0u: goto L_80582D0;
    default: goto bad;
    }
L_80582D0: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x20u);
cyc -= 2; ADDS(r3, r3, r2);
cyc -= 2; w32(r3 + 0, r1);
cyc -= 2; r1 = rd8(r0 + 14);
cyc -= 2; ADDS(r1, r1, 0x1u);
cyc -= 2; w8(r0 + 14, r1);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x80582E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4204(void)
{
    REGS();
    switch (pc) {
    case 0x80582E4u: goto L_80582E4;
    case 0x80582FAu: goto L_80582FA;
    case 0x8058302u: goto L_8058302;
    case 0x8058322u: goto L_8058322;
    case 0x8058336u: goto L_8058336;
    default: goto bad;
    }
L_80582E4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80582FA;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x805D2FAu;
cyc -= 2; { u32 t = r14 + 2862; r14 = 0x80582FBu; pc = t & ~1u; goto out; }
L_80582FA: cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r5, r4, 0x0u);
cyc -= 2; ADDS(r5, r5, 0x20u);
L_8058302: cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058318;
cyc -= 2; r0 = ldr32(r0 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058316;
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; goto L_8058318;
L_8058316: cyc -= 2; r3 = 0x1u; NZ(r3);
L_8058318: cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r2 = v >> 24; NZ(r2); }
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8058302u; goto out; } goto L_8058302; }
L_8058322: cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (!fz) goto L_8058336;
cyc -= 2; r1 = ldr32(r4 + 20);
cyc -= 2; r0 = rd8(r1 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058332;
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r1 + 14, r0);
L_8058332: cyc -= 2; r14 = 0x805D336u;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x8058337u; pc = t & ~1u; goto out; }
L_8058336: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058338u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4205(void)
{
    REGS();
    switch (pc) {
    case 0x8058338u: goto L_8058338;
    case 0x8058346u: goto L_8058346;
    case 0x805834Cu: goto L_805834C;
    case 0x8058356u: goto L_8058356;
    case 0x805835Cu: goto L_805835C;
    case 0x8058362u: goto L_8058362;
    default: goto bad;
    }
L_8058338: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r6 = 0x3003DB0u;
cyc -= 2; r3 = ldr32(r6 + 4);
cyc -= 2; CMP(r3, r6);
cyc -= 2; if (fz) { pc = 0x8058382u; goto out; }
L_8058346: cyc -= 2; r0 = 0xFFFFu;
cyc -= 2; r12 = r0;
cyc -= 2; r7 = 0xB09u;
L_805834C: cyc -= 2; r1 = ldr16(r3 + 8);
cyc -= 2; r0 = r12;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, r7);
cyc -= 2; if (!fz) { pc = 0x805837Cu; goto out; }
L_8058356: cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x20u);
L_805835C: cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r4, r0);
cyc -= 2; if (!fz) { pc = 0x8058374u; goto out; }
L_8058362: cyc -= 2; w32(r1 + 0, r5);
cyc -= 2; { pc = 0x8058382u; goto out; }
    pc = 0x8058366u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4206(void)
{
    REGS();
    switch (pc) {
    case 0x8058374u: goto L_8058374;
    case 0x805837Cu: goto L_805837C;
    case 0x8058382u: goto L_8058382;
    case 0x8058384u: goto L_8058384;
    case 0x8058398u: goto L_8058398;
    case 0x805839Eu: goto L_805839E;
    case 0x80583B4u: goto L_80583B4;
    default: goto bad;
    }
L_8058374: cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; CMP(r2, 0x7u);
cyc -= 2; if (!fc || fz) { pc = 0x805835Cu; goto out; }
L_805837C: cyc -= 2; r3 = ldr32(r3 + 4);
cyc -= 2; CMP(r3, r6);
cyc -= 2; if (!fz) { pc = 0x805834Cu; goto out; }
L_8058382: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058384: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8107978u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000398u;
cyc -= 2; { u32 t = r14 + 2980; r14 = 0x8058399u; pc = t & ~1u; goto out; }
L_8058398: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805839Eu;
cyc -= 2; { u32 t = r14 + 866; r14 = 0x805839Fu; pc = t & ~1u; goto out; }
L_805839E: cyc -= 2; r0 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x4000020u;
cyc -= 2; r2 = 0xA2600008u;
cyc -= 2; r14 = 0x80553B4u;
cyc -= 2; { u32 t = r14 + 2552; r14 = 0x80583B5u; pc = t & ~1u; goto out; }
L_80583B4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80583B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4207(void)
{
    REGS();
    switch (pc) {
    case 0x80583CCu: goto L_80583CC;
    case 0x80583E0u: goto L_80583E0;
    case 0x80583EEu: goto L_80583EE;
    case 0x80583F8u: goto L_80583F8;
    default: goto bad;
    }
L_80583CC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x1234u;
cyc -= 2; w32(r4 + 40, r0);
cyc -= 2; r0 = 0x15u; NZ(r0);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x807C3E0u;
cyc -= 2; { u32 t = r14 + 676; r14 = 0x80583E1u; pc = t & ~1u; goto out; }
L_80583E0: cyc -= 2; SUBS(r1, 0u, r0);
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v >> 31; NZ(r1); }
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80583EEu;
cyc -= 2; { u32 t = r14 + 1018; r14 = 0x80583EFu; pc = t & ~1u; goto out; }
L_80583EE: cyc -= 2; r1 = 0x805886Du;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80523F8u;
cyc -= 2; { u32 t = r14 + 1300; r14 = 0x80583F9u; pc = t & ~1u; goto out; }
L_80583F8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80583FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4208(void)
{
    REGS();
    switch (pc) {
    case 0x8058404u: goto L_8058404;
    case 0x805840Cu: goto L_805840C;
    case 0x8058412u: goto L_8058412;
    case 0x805841Au: goto L_805841A;
    default: goto bad;
    }
L_8058404: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805840Cu;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x805840Du; pc = t & ~1u; goto out; }
L_805840C: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8058412u;
cyc -= 2; { u32 t = r14 + 298; r14 = 0x8058413u; pc = t & ~1u; goto out; }
L_8058412: cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = rd8(r0 + 8);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058424u; goto out; }
L_805841A: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; { pc = 0x805842Au; goto out; }
    pc = 0x8058420u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4209(void)
{
    REGS();
    switch (pc) {
    case 0x8058424u: goto L_8058424;
    case 0x805842Au: goto L_805842A;
    case 0x805842Cu: goto L_805842C;
    default: goto bad;
    }
L_8058424: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805842Au;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x805842Bu; pc = t & ~1u; goto out; }
L_805842A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805842C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805842Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4210(void)
{
    REGS();
    switch (pc) {
    case 0x8058430u: goto L_8058430;
    case 0x805843Au: goto L_805843A;
    case 0x805844Cu: goto L_805844C;
    case 0x8058452u: goto L_8058452;
    case 0x8058462u: goto L_8058462;
    case 0x8058466u: goto L_8058466;
    case 0x805846Au: goto L_805846A;
    default: goto bad;
    }
L_8058430: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805848Au; goto out; }
L_805843A: cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; r2 = ldrsh(r4 + r0);
cyc -= 2; r0 = ldr32(r4 + 40);
cyc -= 2; SUBS(r1, r0, r2);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_805844C;
cyc -= 2; CMP(r1, 0x8u);
cyc -= 2; if (fc && !fz) goto L_8058452;
cyc -= 2; { pc = 0x80584A0u; goto out; }
L_805844C: cyc -= 2; SUBS(r0, r2, r0);
cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (!fc || fz) { pc = 0x80584A0u; goto out; }
L_8058452: cyc -= 2; r0 = 0x1234u;
cyc -= 2; w32(r4 + 40, r0);
cyc -= 2; r2 = 0x26u; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r0 = 0xFFFEu;
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0xA0u);
cyc -= 2; if (fz) { pc = 0x8058478u; goto out; }
L_8058462: cyc -= 2; CMP(r1, 0xA0u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8058474u; goto out; }
L_8058466: cyc -= 2; CMP(r1, 0x48u);
cyc -= 2; if (fz) { pc = 0x8058478u; goto out; }
L_805846A: cyc -= 2; { pc = 0x80584A0u; goto out; }
    pc = 0x805846Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4211(void)
{
    REGS();
    switch (pc) {
    case 0x8058474u: goto L_8058474;
    case 0x8058478u: goto L_8058478;
    case 0x8058488u: goto L_8058488;
    case 0x805848Au: goto L_805848A;
    case 0x80584A0u: goto L_80584A0;
    case 0x80584A6u: goto L_80584A6;
    case 0x80584D2u: goto L_80584D2;
    case 0x80584D6u: goto L_80584D6;
    default: goto bad;
    }
L_8058474: cyc -= 2; CMP(r1, 0xF0u);
cyc -= 2; if (!fz) goto L_80584A0;
L_8058478: cyc -= 2; r3 = 0x26u; NZ(r3);
cyc -= 2; r0 = ldrsh(r4 + r3);
cyc -= 2; w32(r4 + 40, r0);
cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = 0x8Cu; NZ(r0);
cyc -= 2; r14 = 0x80A2488u;
cyc -= 2; { u32 t = r14 + 1528; r14 = 0x8058489u; pc = t & ~1u; goto out; }
L_8058488: cyc -= 2; goto L_80584A0;
L_805848A: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x29u);
cyc -= 2; if (!fc || fz) goto L_805849C;
cyc -= 2; r0 = ldr32(r4 + 40);
cyc -= 2; SUBS(r0, r0, 0x2u);
cyc -= 2; goto L_805849E;
L_805849C: cyc -= 2; r0 = ldr32(r4 + 40);
L_805849E: cyc -= 2; w16(r4 + 38, r0);
L_80584A0: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058516u; goto out; }
L_80584A6: cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x32u; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; SUBS(r2, r1, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; SUBS(r1, r1, 0x50u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) goto L_80584BE;
cyc -= 2; r1 = 0x50u; NZ(r1);
cyc -= 2; SUBS(r1, r1, r2);
L_80584BE: cyc -= 2; { u32 v = r1; fc = (v >> 2) & 1; r1 = v >> 3; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 20) & 1; r0 = v << 12; NZ(r0); }
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r1, r0, r3);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8058516u; goto out; }
L_80584D2: cyc -= 2; CMP(r2, 0x48u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80584E4u; goto out; }
L_80584D6: cyc -= 2; r0 = ldr32(r4 + 36);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { pc = 0x80584ECu; goto out; }
    pc = 0x80584DCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4212(void)
{
    REGS();
    switch (pc) {
    case 0x80584E4u: goto L_80584E4;
    case 0x80584ECu: goto L_80584EC;
    case 0x8058516u: goto L_8058516;
    case 0x8058520u: goto L_8058520;
    default: goto bad;
    }
L_80584E4: cyc -= 2; CMP(r2, 0x57u);
cyc -= 2; if (fz || fn != fv) goto L_80584EE;
cyc -= 2; r0 = ldr32(r4 + 36);
cyc -= 2; ADDS(r0, r0, r1);
L_80584EC: cyc -= 2; w32(r4 + 36, r0);
L_80584EE: cyc -= 2; r2 = ldr32(r4 + 44);
cyc -= 2; r0 = ldr32(r4 + 36);
cyc -= 2; SUBS(r1, r2, r0);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn != fv) goto L_8058504;
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fc && !fz) goto L_805850E;
cyc -= 2; goto L_8058516;
L_8058504: cyc -= 2; SUBS(r1, r3, r2);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = v << 13; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (!fc || fz) goto L_8058516;
L_805850E: cyc -= 2; w32(r4 + 44, r3);
cyc -= 2; r0 = 0x8Bu; NZ(r0);
cyc -= 2; r14 = 0x80A2516u;
cyc -= 2; { u32 t = r14 + 1386; r14 = 0x8058517u; pc = t & ~1u; goto out; }
L_8058516: cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; r1 = ldrsh(r4 + r0);
cyc -= 2; w32(r4 + 32, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fn == fv) { pc = 0x8058528u; goto out; }
L_8058520: cyc -= 2; r0 = 0x1FFu;
cyc -= 2; { pc = 0x8058530u; goto out; }
    pc = 0x8058524u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4213(void)
{
    REGS();
    switch (pc) {
    case 0x8058528u: goto L_8058528;
    case 0x8058530u: goto L_8058530;
    default: goto bad;
    }
L_8058528: cyc -= 2; r0 = 0x1FFu;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8058534;
cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058530: cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; w16(r4 + 38, r0);
L_8058534: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058536u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4214(void)
{
    REGS();
    switch (pc) {
    case 0x805853Cu: goto L_805853C;
    case 0x8058564u: goto L_8058564;
    case 0x805856Au: goto L_805856A;
    case 0x805856Eu: goto L_805856E;
    case 0x8058576u: goto L_8058576;
    case 0x805857Eu: goto L_805857E;
    case 0x8058586u: goto L_8058586;
    default: goto bad;
    }
L_805853C: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r6 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r7 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r8_ = r1;
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r1 = ldrsh(r6 + r0);
cyc -= 2; r0 = ldr16(r7 + 8);
cyc -= 2; SUBS(r5, r1, r0);
cyc -= 2; r0 = ldr32(r4 + 32);
cyc -= 2; r1 = 0xFFFFFEE8u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; CMP(r0, 0xCu);
cyc -= 2; if (fc && !fz) { pc = 0x80585B0u; goto out; }
L_8058564: cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807C56Au;
cyc -= 2; { u32 t = r14 + 234; r14 = 0x805856Bu; pc = t & ~1u; goto out; }
L_805856A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80585B0u; goto out; }
L_805856E: cyc -= 2; r0 = r8_;
cyc -= 2; SUBS(r0, r0, 0x6Du);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fc && !fz) { pc = 0x80585B0u; goto out; }
L_8058576: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; SUBS(r0, r0, 0x45u);
cyc -= 2; CMP(r0, 0x16u);
cyc -= 2; if (fc && !fz) { pc = 0x80585B0u; goto out; }
L_805857E: cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r2 = ldrsh(r6 + r0);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (!fz) { pc = 0x80585B0u; goto out; }
L_8058586: cyc -= 2; r0 = 0x3003F80u;
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = ldr16(r7 + 6);
cyc -= 2; ADDS(r0, r0, 0x78u);
cyc -= 2; w16(r6 + 46, r0);
cyc -= 2; r0 = ldr16(r7 + 8);
cyc -= 2; ADDS(r0, r0, 0x50u);
cyc -= 2; w16(r6 + 50, r0);
cyc -= 2; { pc = 0x8058634u; goto out; }
    pc = 0x805859Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4215(void)
{
    REGS();
    switch (pc) {
    case 0x80585B0u: goto L_80585B0;
    case 0x80585B6u: goto L_80585B6;
    case 0x80585BAu: goto L_80585BA;
    case 0x80585C6u: goto L_80585C6;
    case 0x80585CAu: goto L_80585CA;
    case 0x80585D2u: goto L_80585D2;
    default: goto bad;
    }
L_80585B0: cyc -= 2; r1 = r8_;
cyc -= 2; CMP(r1, 0x77u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80585F8u; goto out; }
L_80585B6: cyc -= 2; CMP(r5, 0x4Fu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x80585D8u; goto out; }
L_80585BA: cyc -= 2; r3 = 0x8107984u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x88u; NZ(r1);
cyc -= 2; r2 = 0xB0u; NZ(r2);
cyc -= 2; r14 = 0x80585C6u;
cyc -= 2; { u32 t = r14 + 122; r14 = 0x80585C7u; pc = t & ~1u; goto out; }
L_80585C6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058634u; goto out; }
L_80585CA: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x80585D2u;
cyc -= 2; { u32 t = r14 + 194; r14 = 0x80585D3u; pc = t & ~1u; goto out; }
L_80585D2: cyc -= 2; { pc = 0x8058634u; goto out; }
    pc = 0x80585D4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4216(void)
{
    REGS();
    switch (pc) {
    case 0x80585D8u: goto L_80585D8;
    case 0x80585E4u: goto L_80585E4;
    case 0x80585E8u: goto L_80585E8;
    case 0x80585F0u: goto L_80585F0;
    default: goto bad;
    }
L_80585D8: cyc -= 2; r3 = 0x81079B4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r2 = 0x60u; NZ(r2);
cyc -= 2; r14 = 0x80585E4u;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x80585E5u; pc = t & ~1u; goto out; }
L_80585E4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058634u; goto out; }
L_80585E8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x80585F0u;
cyc -= 2; { u32 t = r14 + 164; r14 = 0x80585F1u; pc = t & ~1u; goto out; }
L_80585F0: cyc -= 2; { pc = 0x8058634u; goto out; }
    pc = 0x80585F2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4217(void)
{
    REGS();
    switch (pc) {
    case 0x80585F8u: goto L_80585F8;
    case 0x80585FCu: goto L_80585FC;
    case 0x805860Au: goto L_805860A;
    case 0x805860Eu: goto L_805860E;
    case 0x8058616u: goto L_8058616;
    default: goto bad;
    }
L_80585F8: cyc -= 2; CMP(r5, 0x4Fu);
cyc -= 2; if (!fz && fn == fv) { pc = 0x805861Cu; goto out; }
L_80585FC: cyc -= 2; r2 = 0x84u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r3 = 0x81079E4u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xE0u; NZ(r1);
cyc -= 2; r14 = 0x805860Au;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x805860Bu; pc = t & ~1u; goto out; }
L_805860A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058634u; goto out; }
L_805860E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x8058616u;
cyc -= 2; { u32 t = r14 + 126; r14 = 0x8058617u; pc = t & ~1u; goto out; }
L_8058616: cyc -= 2; { pc = 0x8058634u; goto out; }
    pc = 0x8058618u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4218(void)
{
    REGS();
    switch (pc) {
    case 0x805861Cu: goto L_805861C;
    case 0x8058628u: goto L_8058628;
    case 0x8058634u: goto L_8058634;
    default: goto bad;
    }
L_805861C: cyc -= 2; r3 = 0x8107A14u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x90u; NZ(r1);
cyc -= 2; r2 = 0xB8u; NZ(r2);
cyc -= 2; r14 = 0x8058628u;
cyc -= 2; { u32 t = r14 + 24; r14 = 0x8058629u; pc = t & ~1u; goto out; }
L_8058628: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058634;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x8058634u;
cyc -= 2; { u32 t = r14 + 96; r14 = 0x8058635u; pc = t & ~1u; goto out; }
L_8058634: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805863Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4219(void)
{
    REGS();
    switch (pc) {
    case 0x8058640u: goto L_8058640;
    default: goto bad;
    }
L_8058640: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r3, 0x0u);
cyc -= 2; r0 = ldr32(r0 + 32);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fc) goto L_805864E;
cyc -= 2; CMP(r0, r2);
cyc -= 2; if (!fc || fz) goto L_8058652;
L_805864E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8058688;
L_8058652: cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 2) & 1; r0 = v >> 3; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r4, r4, r0);
cyc -= 2; r3 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r2 = ldrsh(r3 + r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; r5 = 0x32u; NZ(r5);
cyc -= 2; r0 = ldrsh(r3 + r5);
cyc -= 2; r1 = ldr16(r1 + 8);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r3 = ldr16(r4 + 4);
cyc -= 2; CMP(r2, r3);
cyc -= 2; if (fc) goto L_8058686;
cyc -= 2; r4 = ldr16(r4 + 6);
cyc -= 2; CMP(r0, r4);
cyc -= 2; if (fc) goto L_8058686;
cyc -= 2; r1 = 0x1u; NZ(r1);
L_8058686: cyc -= 2; ADDS(r0, r1, 0x0u);
L_8058688: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805868Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4220(void)
{
    REGS();
    switch (pc) {
    case 0x8058694u: goto L_8058694;
    case 0x80586E8u: goto L_80586E8;
    default: goto bad;
    }
L_8058694: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x30010A0u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r4 = 0x1u; NZ(r4);
cyc -= 2; w8(r3 + 8, r4);
cyc -= 2; w8(r3 + 9, r0);
cyc -= 2; r5 = 0x4u; NZ(r5);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; w8(r3 + 12, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; w8(r3 + 13, r0);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r2 &= r4; NZ(r2);
cyc -= 2; SUBS(r0, 0u, r2);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = (u32)((s32)v >> 31); NZ(r0); }
cyc -= 2; r0 &= r5; NZ(r0);
cyc -= 2; w8(r3 + 14, r0);
cyc -= 2; r4 = 0x8107A44u;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r1);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 16, r0);
cyc -= 2; ADDS(r0, r2, 0x1u);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r3 + 18, r0);
cyc -= 2; r1 = 0x2002A40u;
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r2, r2, r4);
cyc -= 2; r0 = ldr16(r2 + 0);
cyc -= 2; w8(r1 + 7, r0);
cyc -= 2; r0 = 0x121u;
cyc -= 2; r14 = 0x80A26E8u;
cyc -= 2; { u32 t = r14 + 920; r14 = 0x80586E9u; pc = t & ~1u; goto out; }
L_80586E8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80586EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4221(void)
{
    REGS();
    switch (pc) {
    case 0x8058700u: goto L_8058700;
    case 0x8058742u: goto L_8058742;
    case 0x805874Au: goto L_805874A;
    case 0x8058782u: goto L_8058782;
    case 0x805878Au: goto L_805878A;
    default: goto bad;
    }
L_8058700: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 20;
cyc -= 2; r9 = r0;
cyc -= 2; r0 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; w32(r13 + 0, r0);
cyc -= 2; r1 = r13;
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w16(r1 + 8, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r1 + 10, r0);
cyc -= 2; r0 = r13;
cyc -= 2; w16(r0 + 16, r2);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; w16(r0 + 14, r1);
cyc -= 2; w16(r0 + 12, r1);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r6 = r13;
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r8_ = r0;
cyc -= 2; ADDS(r7, r1, 0x0u);
L_8058742: cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r0 = v << 7; NZ(r0); }
cyc -= 2; r1 = 0xA0u; NZ(r1);
cyc -= 2; r14 = 0x800074Au;
cyc -= 2; { u32 t = r14 + 2014; r14 = 0x805874Bu; pc = t & ~1u; goto out; }
L_805874A: cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; r1 = r1 + r8_;
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = ldrsh(r1 + r3);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r1 = (u32)((s32)v >> 2); NZ(r1); }
cyc -= 2; ADDS(r1, r1, r7);
cyc -= 2; w16(r6 + 12, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r0 = r0 + r8_;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = (u32)((s32)v >> 4); NZ(r0); }
cyc -= 2; SUBS(r0, r7, r0);
cyc -= 2; w16(r6 + 14, r0);
cyc -= 2; r3 = r9;
cyc -= 2; r0 = ldr32(r3 + 32);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; { u32 v = r0; fc = (v >> 24) & 1; r0 = v << 8; NZ(r0); }
cyc -= 2; w32(r13 + 4, r0);
cyc -= 2; r0 = r13;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x80B0782u;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x8058783u; pc = t & ~1u; goto out; }
L_8058782: cyc -= 2; ADDS(r4, r4, 0x10u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x9Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8058742u; goto out; } goto L_8058742; }
L_805878A: cyc -= 2; r0 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017BA0u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; w16(r2 + 56, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; w16(r2 + 58, r0);
cyc -= 2; r0 = ldr16(r4 + 4);
cyc -= 2; w16(r2 + 60, r0);
cyc -= 2; r0 = ldr16(r4 + 6);
cyc -= 2; w16(r2 + 62, r0);
cyc -= 2; r1 = ldr16(r4 + 8);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x40u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 10);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x42u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = ldr16(r4 + 12);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x44u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r1 = ldr16(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r13 += 20;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80587D2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4222(void)
{
    REGS();
    switch (pc) {
    case 0x80587E8u: goto L_80587E8;
    case 0x8058804u: goto L_8058804;
    case 0x805880Au: goto L_805880A;
    default: goto bad;
    }
L_80587E8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r2 = 0x3001160u;
cyc -= 2; r0 = 0x2Eu; NZ(r0);
cyc -= 2; r1 = ldrsh(r2 + r0);
cyc -= 2; r3 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r3 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x32u; NZ(r0);
cyc -= 2; r2 = ldrsh(r2 + r0);
cyc -= 2; r0 = ldr16(r3 + 8);
cyc -= 2; SUBS(r2, r2, r0);
cyc -= 2; CMP(r1, 0x77u);
cyc -= 2; if (fc && !fz) { pc = 0x8058818u; goto out; }
L_8058804: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; CMP(r2, 0x4Fu);
cyc -= 2; if (fc && !fz) { pc = 0x8058820u; goto out; }
L_805880A: cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; { pc = 0x8058820u; goto out; }
    pc = 0x805880Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4223(void)
{
    REGS();
    switch (pc) {
    case 0x8058818u: goto L_8058818;
    case 0x8058820u: goto L_8058820;
    default: goto bad;
    }
L_8058818: cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; CMP(r2, 0x4Fu);
cyc -= 2; if (fc && !fz) goto L_8058820;
cyc -= 2; r1 = 0x2u; NZ(r1);
L_8058820: cyc -= 2; r0 = 0x8107A5Cu;
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; w32(r4 + 32, r0);
cyc -= 2; w16(r4 + 38, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805882Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4224(void)
{
    REGS();
    switch (pc) {
    case 0x8058834u: goto L_8058834;
    case 0x8058852u: goto L_8058852;
    case 0x8058860u: goto L_8058860;
    default: goto bad;
    }
L_8058834: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r5 = 0x3001160u;
cyc -= 2; r1 = 0x32u; NZ(r1);
cyc -= 2; r0 = ldrsh(r5 + r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r2 = 0xCu; NZ(r2);
cyc -= 2; r1 = ldrsh(r1 + r2);
cyc -= 2; SUBS(r4, r0, r1);
cyc -= 2; CMP(r4, 0x4Bu);
cyc -= 2; if (fc && !fz) goto L_8058852;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r14 = 0x8003852u;
cyc -= 2; { u32 t = r14 + 3316; r14 = 0x8058853u; pc = t & ~1u; goto out; }
L_8058852: cyc -= 2; CMP(r4, 0x54u);
cyc -= 2; if (!fc || fz) goto L_8058860;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0xC0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8003860u;
cyc -= 2; { u32 t = r14 + 3302; r14 = 0x8058861u; pc = t & ~1u; goto out; }
L_8058860: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058862u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4225(void)
{
    REGS();
    switch (pc) {
    case 0x805886Cu: goto L_805886C;
    case 0x8058874u: goto L_8058874;
    case 0x8058882u: goto L_8058882;
    case 0x8058894u: goto L_8058894;
    case 0x80588D6u: goto L_80588D6;
    case 0x80588E0u: goto L_80588E0;
    default: goto bad;
    }
L_805886C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x28u; NZ(r0);
cyc -= 2; r14 = 0x801C874u;
cyc -= 2; { u32 t = r14 + 3800; r14 = 0x8058875u; pc = t & ~1u; goto out; }
L_8058874: cyc -= 2; r0 = 0x2017700u;
cyc -= 2; r2 = 0x90u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801C882u;
cyc -= 2; { u32 t = r14 + 3618; r14 = 0x8058883u; pc = t & ~1u; goto out; }
L_8058882: cyc -= 2; r2 = 0x200B644u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 18) & 1; r1 = v << 14; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r14 = 0x801C894u;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x8058895u; pc = t & ~1u; goto out; }
L_8058894: cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r4 = 0x0u; NZ(r4);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0xBC82u;
cyc -= 2; w16(r1 + 32, r0);
cyc -= 2; r0 = 0x5E86u;
cyc -= 2; w16(r1 + 20, r0);
cyc -= 2; w16(r1 + 22, r3);
cyc -= 2; w16(r1 + 24, r3);
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0x3456u;
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; r0 = 0x909u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x2000070u;
cyc -= 2; w8(r0 + 0, r4);
cyc -= 2; r0 = 0x17u; NZ(r0);
cyc -= 2; r14 = 0x807B8D6u;
cyc -= 2; { u32 t = r14 + 3454; r14 = 0x80588D7u; pc = t & ~1u; goto out; }
L_80588D6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80588E0;
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x801C8E0u;
cyc -= 2; { u32 t = r14 + 3908; r14 = 0x80588E1u; pc = t & ~1u; goto out; }
L_80588E0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80588E2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4226(void)
{
    REGS();
    switch (pc) {
    case 0x8058908u: goto L_8058908;
    case 0x8058918u: goto L_8058918;
    default: goto bad;
    }
L_8058908: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8107A64u;
cyc -= 2; r1 = rd8(r0 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000918u;
cyc -= 2; { u32 t = r14 + 1572; r14 = 0x8058919u; pc = t & ~1u; goto out; }
L_8058918: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805891Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4227(void)
{
    REGS();
    switch (pc) {
    case 0x8058920u: goto L_8058920;
    case 0x805892Au: goto L_805892A;
    case 0x8058932u: goto L_8058932;
    case 0x805893Eu: goto L_805893E;
    default: goto bad;
    }
L_8058920: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B92Au;
cyc -= 2; { u32 t = r14 + 3294; r14 = 0x805892Bu; pc = t & ~1u; goto out; }
L_805892A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058934;
cyc -= 2; r14 = 0x805D932u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8058933u; pc = t & ~1u; goto out; }
L_8058932: cyc -= 2; goto L_805894C;
L_8058934: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; r14 = 0x807F93Eu;
cyc -= 2; { u32 t = r14 + 2542; r14 = 0x805893Fu; pc = t & ~1u; goto out; }
L_805893E: cyc -= 2; r1 = ldr16(r4 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, 0x4u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w32(r4 + 48, r0);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; w16(r4 + 40, r0);
L_805894C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805894Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4228(void)
{
    REGS();
    switch (pc) {
    case 0x8058950u: goto L_8058950;
    default: goto bad;
    }
L_8058950: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = ldr32(r2 + 48);
cyc -= 2; r0 = ldr16(r2 + 40);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8058968;
cyc -= 2; r0 = rd8(r2 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
L_8058968: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805896Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4229(void)
{
    REGS();
    switch (pc) {
    case 0x805896Cu: goto L_805896C;
    case 0x8058982u: goto L_8058982;
    case 0x805898Cu: goto L_805898C;
    case 0x8058990u: goto L_8058990;
    case 0x8058996u: goto L_8058996;
    case 0x8058998u: goto L_8058998;
    case 0x80589ACu: goto L_80589AC;
    case 0x80589B6u: goto L_80589B6;
    case 0x80589BCu: goto L_80589BC;
    case 0x80589BEu: goto L_80589BE;
    case 0x80589D2u: goto L_80589D2;
    case 0x80589D6u: goto L_80589D6;
    case 0x80589ECu: goto L_80589EC;
    case 0x80589F2u: goto L_80589F2;
    case 0x80589F6u: goto L_80589F6;
    case 0x80589FAu: goto L_80589FA;
    default: goto bad;
    }
L_805896C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058996;
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B982u;
cyc -= 2; { u32 t = r14 + 3434; r14 = 0x8058983u; pc = t & ~1u; goto out; }
L_8058982: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058990;
cyc -= 2; r14 = 0x804A98Cu;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x805898Du; pc = t & ~1u; goto out; }
L_805898C: cyc -= 2; r14 = 0x804A990u;
cyc -= 2; { u32 t = r14 + 360; r14 = 0x8058991u; pc = t & ~1u; goto out; }
L_8058990: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D996u;
cyc -= 2; { u32 t = r14 + 2546; r14 = 0x8058997u; pc = t & ~1u; goto out; }
L_8058996: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058998: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80589B8;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B9ACu;
cyc -= 2; { u32 t = r14 + 3164; r14 = 0x80589ADu; pc = t & ~1u; goto out; }
L_80589AC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80589B8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805D9B6u;
cyc -= 2; { u32 t = r14 + 2514; r14 = 0x80589B7u; pc = t & ~1u; goto out; }
L_80589B6: cyc -= 2; goto L_8058A00;
L_80589B8: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807B9BEu;
L_80589BC: cyc -= 2; { u32 t = r14 + 3146; r14 = 0x80589BFu; pc = t & ~1u; goto out; }
L_80589BE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058A00;
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80589D6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; r14 = 0x80779D2u;
cyc -= 2; { u32 t = r14 + 2794; r14 = 0x80589D3u; pc = t & ~1u; goto out; }
L_80589D2: cyc -= 2; r14 = 0x80779D6u;
cyc -= 2; { u32 t = r14 + 2974; r14 = 0x80589D7u; pc = t & ~1u; goto out; }
L_80589D6: cyc -= 2; r1 = ldr16(r4 + 58);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r0 = ldrsh(r4 + r2);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80589FC;
cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80589EC;
cyc -= 2; r14 = 0x80A29ECu;
cyc -= 2; { u32 t = r14 + 148; r14 = 0x80589EDu; pc = t & ~1u; goto out; }
L_80589EC: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; r14 = 0x804A9F2u;
cyc -= 2; { u32 t = r14 + 1106; r14 = 0x80589F3u; pc = t & ~1u; goto out; }
L_80589F2: cyc -= 2; r14 = 0x804A9F6u;
cyc -= 2; { u32 t = r14 + 258; r14 = 0x80589F7u; pc = t & ~1u; goto out; }
L_80589F6: cyc -= 2; r14 = 0x805D9FAu;
cyc -= 2; { u32 t = r14 + 2062; r14 = 0x80589FBu; pc = t & ~1u; goto out; }
L_80589FA: cyc -= 2; goto L_8058A00;
L_80589FC: cyc -= 2; SUBS(r0, r1, 0x1u);
cyc -= 2; w16(r4 + 58, r0);
L_8058A00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058A02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4230(void)
{
    REGS();
    switch (pc) {
    case 0x8058A04u: goto L_8058A04;
    case 0x8058A14u: goto L_8058A14;
    default: goto bad;
    }
L_8058A04: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8107A70u;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000A14u;
cyc -= 2; { u32 t = r14 + 1320; r14 = 0x8058A15u; pc = t & ~1u; goto out; }
L_8058A14: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058A16u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4231(void)
{
    REGS();
    switch (pc) {
    case 0x8058A1Cu: goto L_8058A1C;
    case 0x8058A30u: goto L_8058A30;
    case 0x8058A44u: goto L_8058A44;
    case 0x8058A54u: goto L_8058A54;
    case 0x8058A60u: goto L_8058A60;
    case 0x8058A6Cu: goto L_8058A6C;
    case 0x8058A74u: goto L_8058A74;
    case 0x8058A78u: goto L_8058A78;
    default: goto bad;
    }
L_8058A1C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; r0 = rd8(r6 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058A2A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r6 + 12, r0);
L_8058A2A: cyc -= 2; r0 = rd8(r6 + 11);
cyc -= 2; r14 = 0x807BA30u;
cyc -= 2; { u32 t = r14 + 3120; r14 = 0x8058A31u; pc = t & ~1u; goto out; }
L_8058A30: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058A78;
cyc -= 2; r5 = 0x94u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 31) & 1; r5 = v << 1; NZ(r5); }
cyc -= 2; r2 = rd8(r6 + 11);
cyc -= 2; ADDS(r2, r2, 0x1u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r14 = 0x8058A44u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x8058A45u; pc = t & ~1u; goto out; }
L_8058A44: cyc -= 2; r4 = 0xACu; NZ(r4);
cyc -= 2; { u32 v = r4; fc = (v >> 31) & 1; r4 = v << 1; NZ(r4); }
cyc -= 2; r2 = rd8(r6 + 11);
cyc -= 2; ADDS(r2, r2, 0x2u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x68u; NZ(r1);
cyc -= 2; r14 = 0x8058A54u;
cyc -= 2; { u32 t = r14 + 40; r14 = 0x8058A55u; pc = t & ~1u; goto out; }
L_8058A54: cyc -= 2; r2 = rd8(r6 + 11);
cyc -= 2; ADDS(r2, r2, 0x3u);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x98u; NZ(r1);
cyc -= 2; r14 = 0x8058A60u;
cyc -= 2; { u32 t = r14 + 28; r14 = 0x8058A61u; pc = t & ~1u; goto out; }
L_8058A60: cyc -= 2; r2 = rd8(r6 + 11);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x98u; NZ(r1);
cyc -= 2; r14 = 0x8058A6Cu;
cyc -= 2; { u32 t = r14 + 16; r14 = 0x8058A6Du; pc = t & ~1u; goto out; }
L_8058A6C: cyc -= 2; r0 = 0x92u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x80A2A74u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8058A75u; pc = t & ~1u; goto out; }
L_8058A74: cyc -= 2; r14 = 0x805DA78u;
cyc -= 2; { u32 t = r14 + 1936; r14 = 0x8058A79u; pc = t & ~1u; goto out; }
L_8058A78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058A7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4232(void)
{
    REGS();
    switch (pc) {
    case 0x8058A7Cu: goto L_8058A7C;
    case 0x8058A88u: goto L_8058A88;
    case 0x8058A96u: goto L_8058A96;
    case 0x8058AB0u: goto L_8058AB0;
    case 0x8058AB8u: goto L_8058AB8;
    default: goto bad;
    }
L_8058A7C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x807BA88u;
cyc -= 2; { u32 t = r14 + 3032; r14 = 0x8058A89u; pc = t & ~1u; goto out; }
L_8058A88: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058AB8;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x7FFFA96u;
cyc -= 2; { u32 t = r14 + 2138; r14 = 0x8058A97u; pc = t & ~1u; goto out; }
L_8058A96: cyc -= 2; CMP(r0, 0x61u);
cyc -= 2; if (!fz) goto L_8058AB8;
cyc -= 2; { u32 v = r4; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r5; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r0 = v << 6; NZ(r0); }
cyc -= 2; r1 |= r0; NZ(r1);
cyc -= 2; r0 = 0x26u; NZ(r0);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x807AAB0u;
cyc -= 2; { u32 t = r14 + 648; r14 = 0x8058AB1u; pc = t & ~1u; goto out; }
L_8058AB0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x8058AB8u;
cyc -= 2; { u32 t = r14 + 4; r14 = 0x8058AB9u; pc = t & ~1u; goto out; }
L_8058AB8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058ABAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4233(void)
{
    REGS();
    switch (pc) {
    case 0x8058ABCu: goto L_8058ABC;
    case 0x8058ACCu: goto L_8058ACC;
    default: goto bad;
    }
L_8058ABC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; r0 = 0x21u; NZ(r0);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1ACCu;
cyc -= 2; { u32 t = r14 + 1712; r14 = 0x8058ACDu; pc = t & ~1u; goto out; }
L_8058ACC: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8058AE0;
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r0 + 6);
cyc -= 2; ADDS(r1, r1, r4);
cyc -= 2; w16(r2 + 46, r1);
cyc -= 2; r0 = ldr16(r0 + 8);
cyc -= 2; ADDS(r0, r0, r5);
cyc -= 2; w16(r2 + 50, r0);
L_8058AE0: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058AE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4234(void)
{
    REGS();
    switch (pc) {
    case 0x8058AE8u: goto L_8058AE8;
    case 0x8058AFCu: goto L_8058AFC;
    case 0x8058B02u: goto L_8058B02;
    case 0x8058B22u: goto L_8058B22;
    case 0x8058B26u: goto L_8058B26;
    case 0x8058B2Cu: goto L_8058B2C;
    case 0x8058B2Eu: goto L_8058B2E;
    case 0x8058B34u: goto L_8058B34;
    case 0x8058B38u: goto L_8058B38;
    case 0x8058B48u: goto L_8058B48;
    case 0x8058B4Eu: goto L_8058B4E;
    case 0x8058B50u: goto L_8058B50;
    case 0x8058B5Cu: goto L_8058B5C;
    case 0x8058B60u: goto L_8058B60;
    case 0x8058B76u: goto L_8058B76;
    case 0x8058B82u: goto L_8058B82;
    default: goto bad;
    }
L_8058AE8: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) goto L_8058B2E;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz && fn == fv) goto L_8058AFC;
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058B02;
cyc -= 2; { pc = 0x8058B88u; goto out; }
L_8058AFC: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) goto L_8058B50;
cyc -= 2; { pc = 0x8058B88u; goto out; }
L_8058B02: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (!fz) goto L_8058B14;
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; goto L_8058B1A;
L_8058B14: cyc -= 2; r0 = 0x8u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; r0 = 0x2u; NZ(r0);
L_8058B1A: cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BB22u;
cyc -= 2; { u32 t = r14 + 2790; r14 = 0x8058B23u; pc = t & ~1u; goto out; }
L_8058B22: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058B98u; goto out; }
L_8058B26: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DB2Cu;
cyc -= 2; { u32 t = r14 + 2140; r14 = 0x8058B2Du; pc = t & ~1u; goto out; }
L_8058B2C: cyc -= 2; { pc = 0x8058B98u; goto out; }
L_8058B2E: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BB34u;
cyc -= 2; { u32 t = r14 + 2772; r14 = 0x8058B35u; pc = t & ~1u; goto out; }
L_8058B34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058B98u; goto out; }
L_8058B38: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0xF0u; NZ(r1);
cyc -= 2; r14 = 0x805DB48u;
cyc -= 2; { u32 t = r14 + 1056; r14 = 0x8058B49u; pc = t & ~1u; goto out; }
L_8058B48: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8058B4Eu;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x8058B4Fu; pc = t & ~1u; goto out; }
L_8058B4E: cyc -= 2; { pc = 0x8058B98u; goto out; }
L_8058B50: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; CMP(r0, 0x5Au);
cyc -= 2; if (!fz) goto L_8058B60;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x8077B5Cu;
cyc -= 2; { u32 t = r14 + 2400; r14 = 0x8058B5Du; pc = t & ~1u; goto out; }
L_8058B5C: cyc -= 2; r14 = 0x8076B60u;
cyc -= 2; { u32 t = r14 + 2540; r14 = 0x8058B61u; pc = t & ~1u; goto out; }
L_8058B60: cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; CMP(r2, 0x3Cu);
cyc -= 2; if (!fz) goto L_8058B6C;
cyc -= 2; r1 = 0x3001160u;
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; w8(r1 + 20, r0);
L_8058B6C: cyc -= 2; SUBS(r0, r2, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8058B98u; goto out; }
L_8058B76: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 13);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; r14 = 0x80A5B82u;
cyc -= 2; { u32 t = r14 + 3502; r14 = 0x8058B83u; pc = t & ~1u; goto out; }
L_8058B82: cyc -= 2; { pc = 0x8058B98u; goto out; }
    pc = 0x8058B84u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4235(void)
{
    REGS();
    switch (pc) {
    case 0x8058B88u: goto L_8058B88;
    case 0x8058B8Eu: goto L_8058B8E;
    case 0x8058B94u: goto L_8058B94;
    case 0x8058B98u: goto L_8058B98;
    default: goto bad;
    }
L_8058B88: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BB8Eu;
cyc -= 2; { u32 t = r14 + 2910; r14 = 0x8058B8Fu; pc = t & ~1u; goto out; }
L_8058B8E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8077B94u;
cyc -= 2; { u32 t = r14 + 2344; r14 = 0x8058B95u; pc = t & ~1u; goto out; }
L_8058B94: cyc -= 2; r14 = 0x805DB98u;
cyc -= 2; { u32 t = r14 + 1648; r14 = 0x8058B99u; pc = t & ~1u; goto out; }
L_8058B98: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058B9Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4236(void)
{
    REGS();
    switch (pc) {
    case 0x8058B9Cu: goto L_8058B9C;
    case 0x8058BAAu: goto L_8058BAA;
    default: goto bad;
    }
L_8058B9C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r1 = 0x53u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1BAAu;
cyc -= 2; { u32 t = r14 + 1490; r14 = 0x8058BABu; pc = t & ~1u; goto out; }
L_8058BAA: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8058BC6;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r2 + 14, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r3 = ldr16(r4 + 56);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r4 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 50, r0);
L_8058BC6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058BC8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4237(void)
{
    REGS();
    switch (pc) {
    case 0x8058BCCu: goto L_8058BCC;
    case 0x8058BE2u: goto L_8058BE2;
    case 0x8058BECu: goto L_8058BEC;
    case 0x8058BF4u: goto L_8058BF4;
    case 0x8058BFEu: goto L_8058BFE;
    case 0x8058C0Au: goto L_8058C0A;
    case 0x8058C10u: goto L_8058C10;
    default: goto bad;
    }
L_8058BCC: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058BEE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r14 = 0x807BBE2u;
cyc -= 2; { u32 t = r14 + 2578; r14 = 0x8058BE3u; pc = t & ~1u; goto out; }
L_8058BE2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058C04;
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r14 = 0x807BBECu;
cyc -= 2; { u32 t = r14 + 2796; r14 = 0x8058BEDu; pc = t & ~1u; goto out; }
L_8058BEC: cyc -= 2; goto L_8058C00;
L_8058BEE: cyc -= 2; r0 = 0x60u; NZ(r0);
cyc -= 2; r14 = 0x807BBF4u;
cyc -= 2; { u32 t = r14 + 2560; r14 = 0x8058BF5u; pc = t & ~1u; goto out; }
L_8058BF4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058C00;
cyc -= 2; r0 = 0x5Fu; NZ(r0);
cyc -= 2; r14 = 0x807BBFEu;
cyc -= 2; { u32 t = r14 + 2906; r14 = 0x8058BFFu; pc = t & ~1u; goto out; }
L_8058BFE: cyc -= 2; r5 = 0x1u; NZ(r5);
L_8058C00: cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (fz) goto L_8058C10;
L_8058C04: cyc -= 2; r0 = 0x80F41ACu;
cyc -= 2; r14 = 0x8049C0Au;
cyc -= 2; { u32 t = r14 + 3822; r14 = 0x8058C0Bu; pc = t & ~1u; goto out; }
L_8058C0A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805DC10u;
cyc -= 2; { u32 t = r14 + 1912; r14 = 0x8058C11u; pc = t & ~1u; goto out; }
L_8058C10: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058C12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4238(void)
{
    REGS();
    switch (pc) {
    case 0x8058C18u: goto L_8058C18;
    case 0x8058C2Eu: goto L_8058C2E;
    case 0x8058C34u: goto L_8058C34;
    case 0x8058C3Eu: goto L_8058C3E;
    case 0x8058C48u: goto L_8058C48;
    case 0x8058C50u: goto L_8058C50;
    case 0x8058C58u: goto L_8058C58;
    default: goto bad;
    }
L_8058C18: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058C2E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; ADDS(r0, r1, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805DC2Eu;
cyc -= 2; { u32 t = r14 + 506; r14 = 0x8058C2Fu; pc = t & ~1u; goto out; }
L_8058C2E: cyc -= 2; r0 = 0x6Cu; NZ(r0);
cyc -= 2; r14 = 0x807BC34u;
cyc -= 2; { u32 t = r14 + 2496; r14 = 0x8058C35u; pc = t & ~1u; goto out; }
L_8058C34: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058C52;
cyc -= 2; r0 = 0x4Bu; NZ(r0);
cyc -= 2; r14 = 0x807BC3Eu;
cyc -= 2; { u32 t = r14 + 2486; r14 = 0x8058C3Fu; pc = t & ~1u; goto out; }
L_8058C3E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058C4A;
cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807BC48u;
cyc -= 2; { u32 t = r14 + 2704; r14 = 0x8058C49u; pc = t & ~1u; goto out; }
L_8058C48: cyc -= 2; goto L_8058C58;
L_8058C4A: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807BC50u;
cyc -= 2; { u32 t = r14 + 2824; r14 = 0x8058C51u; pc = t & ~1u; goto out; }
L_8058C50: cyc -= 2; goto L_8058C58;
L_8058C52: cyc -= 2; r0 = 0x4Au; NZ(r0);
cyc -= 2; r14 = 0x807BC58u;
cyc -= 2; { u32 t = r14 + 2816; r14 = 0x8058C59u; pc = t & ~1u; goto out; }
L_8058C58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058C5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4239(void)
{
    REGS();
    switch (pc) {
    case 0x8058C5Cu: goto L_8058C5C;
    case 0x8058C6Au: goto L_8058C6A;
    case 0x8058C76u: goto L_8058C76;
    case 0x8058C84u: goto L_8058C84;
    case 0x8058CA0u: goto L_8058CA0;
    case 0x8058CA6u: goto L_8058CA6;
    case 0x8058CAAu: goto L_8058CAA;
    case 0x8058CACu: goto L_8058CAC;
    case 0x8058CB2u: goto L_8058CB2;
    case 0x8058CBAu: goto L_8058CBA;
    case 0x8058CDCu: goto L_8058CDC;
    default: goto bad;
    }
L_8058C5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058CAC;
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8058CE4u; goto out; }
L_8058C6A: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8058D00u; goto out; }
L_8058C76: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3Au; NZ(r2);
cyc -= 2; r1 = ldrsh(r4 + r2);
cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; r14 = 0x80A1C84u;
cyc -= 2; { u32 t = r14 + 1376; r14 = 0x8058C85u; pc = t & ~1u; goto out; }
L_8058C84: cyc -= 2; r0 = ldr16(r4 + 56);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = ldr16(r4 + 58);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r1 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807ACA0u;
cyc -= 2; { u32 t = r14 + 2064; r14 = 0x8058CA1u; pc = t & ~1u; goto out; }
L_8058CA0: cyc -= 2; r0 = 0xCDu; NZ(r0);
cyc -= 2; r14 = 0x80A1CA6u;
cyc -= 2; { u32 t = r14 + 3546; r14 = 0x8058CA7u; pc = t & ~1u; goto out; }
L_8058CA6: cyc -= 2; r14 = 0x805DCAAu;
cyc -= 2; { u32 t = r14 + 1374; r14 = 0x8058CABu; pc = t & ~1u; goto out; }
L_8058CAA: cyc -= 2; { pc = 0x8058D00u; goto out; }
L_8058CAC: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BCB2u;
cyc -= 2; { u32 t = r14 + 2390; r14 = 0x8058CB3u; pc = t & ~1u; goto out; }
L_8058CB2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058CBA;
cyc -= 2; r14 = 0x805DCBAu;
cyc -= 2; { u32 t = r14 + 1358; r14 = 0x8058CBBu; pc = t & ~1u; goto out; }
L_8058CBA: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x365u;
cyc -= 2; r1 = ldr16(r4 + 56);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r3 = 0x3Fu; NZ(r3);
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r2 = ldr16(r4 + 58);
cyc -= 2; { u32 v = r2; fc = (v >> 16) & 1; r2 = v << 16; NZ(r2); }
cyc -= 2; { u32 v = r2; fc = (v >> 19) & 1; r2 = (u32)((s32)v >> 20); NZ(r2); }
cyc -= 2; r2 &= r3; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 26) & 1; r2 = v << 6; NZ(r2); }
cyc -= 2; r1 |= r2; NZ(r1);
cyc -= 2; r2 = rd8(r4 + 11);
cyc -= 2; r14 = 0x807ACDCu;
cyc -= 2; { u32 t = r14 + 92; r14 = 0x8058CDDu; pc = t & ~1u; goto out; }
L_8058CDC: cyc -= 2; { pc = 0x8058D00u; goto out; }
    pc = 0x8058CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4240(void)
{
    REGS();
    switch (pc) {
    case 0x8058CE4u: goto L_8058CE4;
    case 0x8058CEAu: goto L_8058CEA;
    case 0x8058CF6u: goto L_8058CF6;
    case 0x8058D00u: goto L_8058D00;
    default: goto bad;
    }
L_8058CE4: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BCEAu;
cyc -= 2; { u32 t = r14 + 2334; r14 = 0x8058CEBu; pc = t & ~1u; goto out; }
L_8058CEA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058D00;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x4Bu; NZ(r1);
cyc -= 2; r14 = 0x805DCF6u;
cyc -= 2; { u32 t = r14 + 626; r14 = 0x8058CF7u; pc = t & ~1u; goto out; }
L_8058CF6: cyc -= 2; r0 = 0x2Du; NZ(r0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 12, r0);
L_8058D00: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058D02u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4241(void)
{
    REGS();
    switch (pc) {
    case 0x8058D04u: goto L_8058D04;
    case 0x8058D0Eu: goto L_8058D0E;
    case 0x8058D18u: goto L_8058D18;
    case 0x8058D20u: goto L_8058D20;
    default: goto bad;
    }
L_8058D04: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8058D2Cu; goto out; }
L_8058D0E: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BD18u;
cyc -= 2; { u32 t = r14 + 2288; r14 = 0x8058D19u; pc = t & ~1u; goto out; }
L_8058D18: cyc -= 2; w8(r4 + 11, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058D4Cu; goto out; }
L_8058D20: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; { pc = 0x8058D50u; goto out; }
    pc = 0x8058D26u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4242(void)
{
    REGS();
    switch (pc) {
    case 0x8058D2Cu: goto L_8058D2C;
    case 0x8058D32u: goto L_8058D32;
    case 0x8058D3Au: goto L_8058D3A;
    case 0x8058D40u: goto L_8058D40;
    default: goto bad;
    }
L_8058D2C: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BD32u;
cyc -= 2; { u32 t = r14 + 2262; r14 = 0x8058D33u; pc = t & ~1u; goto out; }
L_8058D32: cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 11);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x8058D52u; goto out; }
L_8058D3A: cyc -= 2; w8(r4 + 11, r1);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058D4Cu; goto out; }
L_8058D40: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = ldr16(r4 + 58);
cyc -= 2; { pc = 0x8058D50u; goto out; }
    pc = 0x8058D46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4243(void)
{
    REGS();
    switch (pc) {
    case 0x8058D4Cu: goto L_8058D4C;
    case 0x8058D50u: goto L_8058D50;
    case 0x8058D52u: goto L_8058D52;
    default: goto bad;
    }
L_8058D4C: cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = ldr16(r4 + 56);
L_8058D50: cyc -= 2; w16(r1 + 12, r0);
L_8058D52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058D54u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4244(void)
{
    REGS();
    switch (pc) {
    case 0x8058D58u: goto L_8058D58;
    case 0x8058D70u: goto L_8058D70;
    case 0x8058D7Cu: goto L_8058D7C;
    case 0x8058D8Cu: goto L_8058D8C;
    default: goto bad;
    }
L_8058D58: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r2 = 0x2034350u;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 12, r0);
cyc -= 2; r4 = 0x8107AA8u;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = 0xFFFFu;
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_8058D8C;
cyc -= 2; ADDS(r7, r2, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
L_8058D70: cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r2 = ldr16(r4 + 4);
cyc -= 2; r3 = ldr16(r4 + 6);
cyc -= 2; r14 = 0x8001D7Cu;
cyc -= 2; { u32 t = r14 + 3178; r14 = 0x8058D7Du; pc = t & ~1u; goto out; }
L_8058D7C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058D84;
cyc -= 2; r0 = ldr16(r4 + 8);
cyc -= 2; w16(r7 + 12, r0);
L_8058D84: cyc -= 2; ADDS(r4, r4, 0xAu);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, r6);
cyc -= 2; if (!fz) { if (cyc <= 0) { pc = 0x8058D70u; goto out; } goto L_8058D70; }
L_8058D8C: cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058D9E;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
cyc -= 2; r1 = 0x2033A90u;
cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = ldr16(r0 + 12);
cyc -= 2; w16(r1 + 10, r0);
L_8058D9E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058DA0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4245(void)
{
    REGS();
    switch (pc) {
    case 0x8058DB0u: goto L_8058DB0;
    case 0x8058DBCu: goto L_8058DBC;
    case 0x8058DC4u: goto L_8058DC4;
    default: goto bad;
    }
L_8058DB0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x9u; NZ(r0);
cyc -= 2; r1 = 0xFu; NZ(r1);
cyc -= 2; r2 = 0x6u; NZ(r2);
cyc -= 2; r14 = 0x805DDBCu;
cyc -= 2; { u32 t = r14 + 1996; r14 = 0x8058DBDu; pc = t & ~1u; goto out; }
L_8058DBC: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058DC4;
cyc -= 2; r14 = 0x8057DC4u;
cyc -= 2; { u32 t = r14 + 3136; r14 = 0x8058DC5u; pc = t & ~1u; goto out; }
L_8058DC4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058DC6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4246(void)
{
    REGS();
    switch (pc) {
    case 0x8058DC8u: goto L_8058DC8;
    default: goto bad;
    }
L_8058DC8: cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; w8(r0 + 12, r1);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; w32(r1 + 48, r0);
cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8058DD4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4247(void)
{
    REGS();
    switch (pc) {
    case 0x8058DDCu: goto L_8058DDC;
    case 0x8058DF0u: goto L_8058DF0;
    case 0x8058DFAu: goto L_8058DFA;
    case 0x8058DFEu: goto L_8058DFE;
    case 0x8058E06u: goto L_8058E06;
    case 0x8058E10u: goto L_8058E10;
    case 0x8058E16u: goto L_8058E16;
    case 0x8058E1Au: goto L_8058E1A;
    default: goto bad;
    }
L_8058DDC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8058E00;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BDF0u;
cyc -= 2; { u32 t = r14 + 2072; r14 = 0x8058DF1u; pc = t & ~1u; goto out; }
L_8058DF0: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058E1A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8058DFAu;
cyc -= 2; { u32 t = r14 + 34; r14 = 0x8058DFBu; pc = t & ~1u; goto out; }
L_8058DFA: cyc -= 2; r14 = 0x805DDFEu;
cyc -= 2; { u32 t = r14 + 1034; r14 = 0x8058DFFu; pc = t & ~1u; goto out; }
L_8058DFE: cyc -= 2; goto L_8058E1A;
L_8058E00: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BE06u;
cyc -= 2; { u32 t = r14 + 2050; r14 = 0x8058E07u; pc = t & ~1u; goto out; }
L_8058E06: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058E1A;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8058E10u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8058E11u; pc = t & ~1u; goto out; }
L_8058E10: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8058E16u;
cyc -= 2; { u32 t = r14 + 38; r14 = 0x8058E17u; pc = t & ~1u; goto out; }
L_8058E16: cyc -= 2; r14 = 0x805DE1Au;
cyc -= 2; { u32 t = r14 + 1006; r14 = 0x8058E1Bu; pc = t & ~1u; goto out; }
L_8058E1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058E1Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4248(void)
{
    REGS();
    switch (pc) {
    case 0x8058E1Cu: goto L_8058E1C;
    case 0x8058E3Au: goto L_8058E3A;
    case 0x8058E3Cu: goto L_8058E3C;
    case 0x8058E4Au: goto L_8058E4A;
    default: goto bad;
    }
L_8058E1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = ldr16(r1 + 56);
cyc -= 2; { u32 v = r0; fc = (v >> 16) & 1; r0 = v << 16; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 19) & 1; r0 = (u32)((s32)v >> 20); NZ(r0); }
cyc -= 2; r2 = 0x3Fu; NZ(r2);
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; r1 = ldr16(r1 + 58);
cyc -= 2; { u32 v = r1; fc = (v >> 16) & 1; r1 = v << 16; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 19) & 1; r1 = (u32)((s32)v >> 20); NZ(r1); }
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 26) & 1; r1 = v << 6; NZ(r1); }
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; r14 = 0x8058E3Au;
cyc -= 2; { u32 t = r14 + 54; r14 = 0x8058E3Bu; pc = t & ~1u; goto out; }
L_8058E3A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058E3C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x43u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1E4Au;
cyc -= 2; { u32 t = r14 + 818; r14 = 0x8058E4Bu; pc = t & ~1u; goto out; }
L_8058E4A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8058E6A;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r3 = ldr16(r4 + 56);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r4 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8058E6A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058E6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4249(void)
{
    REGS();
    switch (pc) {
    case 0x8058E70u: goto L_8058E70;
    case 0x8058E7Eu: goto L_8058E7E;
    case 0x8058E88u: goto L_8058E88;
    case 0x8058E94u: goto L_8058E94;
    default: goto bad;
    }
L_8058E70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x1Du; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; r14 = 0x8079E7Eu;
cyc -= 2; { u32 t = r14 + 3770; r14 = 0x8058E7Fu; pc = t & ~1u; goto out; }
L_8058E7E: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079E88u;
cyc -= 2; { u32 t = r14 + 3760; r14 = 0x8058E89u; pc = t & ~1u; goto out; }
L_8058E88: cyc -= 2; SUBS(r4, r4, 0x40u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x8079E94u;
cyc -= 2; { u32 t = r14 + 3748; r14 = 0x8058E95u; pc = t & ~1u; goto out; }
L_8058E94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058E96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4250(void)
{
    REGS();
    switch (pc) {
    case 0x8058E98u: goto L_8058E98;
    case 0x8058EB0u: goto L_8058EB0;
    case 0x8058EB4u: goto L_8058EB4;
    default: goto bad;
    }
L_8058E98: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r2 + 12, r0);
cyc -= 2; r1 = 0x2022780u;
cyc -= 2; r0 = ldr16(r2 + 60);
cyc -= 2; r1 = ldr16(r1 + 40);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) goto L_8058EB4;
cyc -= 2; r0 = ldr16(r2 + 62);
cyc -= 2; r14 = 0x807BEB0u;
cyc -= 2; { u32 t = r14 + 2108; r14 = 0x8058EB1u; pc = t & ~1u; goto out; }
L_8058EB0: cyc -= 2; r14 = 0x805DEB4u;
cyc -= 2; { u32 t = r14 + 852; r14 = 0x8058EB5u; pc = t & ~1u; goto out; }
L_8058EB4: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058EB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4251(void)
{
    REGS();
    switch (pc) {
    case 0x8058EBCu: goto L_8058EBC;
    case 0x8058EC4u: goto L_8058EC4;
    case 0x8058EC8u: goto L_8058EC8;
    case 0x8058ED6u: goto L_8058ED6;
    case 0x8058EF0u: goto L_8058EF0;
    default: goto bad;
    }
L_8058EBC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8058EC4u;
cyc -= 2; { u32 t = r14 + 56; r14 = 0x8058EC5u; pc = t & ~1u; goto out; }
L_8058EC4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058EF8u; goto out; }
L_8058EC8: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v >> 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x7u);
cyc -= 2; if (!fc || fz) { pc = 0x8058EFAu; goto out; }
L_8058ED6: cyc -= 2; r1 = 0x38u; NZ(r1);
cyc -= 2; r0 = ldrsh(r4 + r1);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r1 = ldr16(r2 + 6);
cyc -= 2; SUBS(r0, r0, r1);
cyc -= 2; r3 = 0x3Au; NZ(r3);
cyc -= 2; r1 = ldrsh(r4 + r3);
cyc -= 2; r2 = ldr16(r2 + 8);
cyc -= 2; SUBS(r1, r1, r2);
cyc -= 2; r2 = 0xFFu; NZ(r2);
cyc -= 2; r3 = 0xAu; NZ(r3);
cyc -= 2; r14 = 0x807FEF0u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x8058EF1u; pc = t & ~1u; goto out; }
L_8058EF0: cyc -= 2; { pc = 0x8058EFAu; goto out; }
    pc = 0x8058EF2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4252(void)
{
    REGS();
    switch (pc) {
    case 0x8058EF8u: goto L_8058EF8;
    case 0x8058EFAu: goto L_8058EFA;
    case 0x8058EFCu: goto L_8058EFC;
    case 0x8058F0Cu: goto L_8058F0C;
    case 0x8058F16u: goto L_8058F16;
    case 0x8058F1Eu: goto L_8058F1E;
    case 0x8058F32u: goto L_8058F32;
    case 0x8058F44u: goto L_8058F44;
    default: goto bad;
    }
L_8058EF8: cyc -= 2; w8(r4 + 14, r0);
L_8058EFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058EFC: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r2 = 0x3003F80u;
cyc -= 2; r0 = ldr32(r2 + 48);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8058F50u; goto out; }
L_8058F0C: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x26u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058F50u; goto out; }
L_8058F16: cyc -= 2; r4 = 0x3001160u;
cyc -= 2; r0 = rd8(r4 + 20);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8058F50u; goto out; }
L_8058F1E: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x90u);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; r1 = 0x80u; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 29) & 1; r1 = v << 3; NZ(r1); }
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (!fz) { pc = 0x8058F50u; goto out; }
L_8058F32: cyc -= 2; r0 = 0x38u; NZ(r0);
cyc -= 2; r1 = ldrsh(r3 + r0);
cyc -= 2; r0 = 0x3Au; NZ(r0);
cyc -= 2; r2 = ldrsh(r3 + r0);
cyc -= 2; ADDS(r2, r2, 0xCu);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r3 = 0x6u; NZ(r3);
cyc -= 2; r14 = 0x806EF44u;
cyc -= 2; { u32 t = r14 + 1972; r14 = 0x8058F45u; pc = t & ~1u; goto out; }
L_8058F44: cyc -= 2; { pc = 0x8058F52u; goto out; }
    pc = 0x8058F46u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4253(void)
{
    REGS();
    switch (pc) {
    case 0x8058F50u: goto L_8058F50;
    case 0x8058F52u: goto L_8058F52;
    case 0x8058F54u: goto L_8058F54;
    case 0x8058F5Eu: goto L_8058F5E;
    case 0x8058F66u: goto L_8058F66;
    case 0x8058F6Cu: goto L_8058F6C;
    case 0x8058F7Au: goto L_8058F7A;
    case 0x8058F8Eu: goto L_8058F8E;
    case 0x8058FA2u: goto L_8058FA2;
    case 0x8058FA6u: goto L_8058FA6;
    default: goto bad;
    }
L_8058F50: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8058F52: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8058F54: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BF5Eu;
cyc -= 2; { u32 t = r14 + 1706; r14 = 0x8058F5Fu; pc = t & ~1u; goto out; }
L_8058F5E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058F66;
cyc -= 2; r14 = 0x805DF66u;
cyc -= 2; { u32 t = r14 + 674; r14 = 0x8058F67u; pc = t & ~1u; goto out; }
L_8058F66: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807BF6Cu;
cyc -= 2; { u32 t = r14 + 1692; r14 = 0x8058F6Du; pc = t & ~1u; goto out; }
L_8058F6C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8058FA6;
cyc -= 2; r0 = 0xFu; NZ(r0);
cyc -= 2; r1 = 0x35u; NZ(r1);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F7Au;
cyc -= 2; { u32 t = r14 + 514; r14 = 0x8058F7Bu; pc = t & ~1u; goto out; }
L_8058F7A: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_8058FA6;
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x38u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r3 = ldr16(r4 + 56);
L_8058F8E: cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r4 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; r0 = 0xD8u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r14 = 0x8003FA2u;
cyc -= 2; { u32 t = r14 + 1406; r14 = 0x8058FA3u; pc = t & ~1u; goto out; }
L_8058FA2: cyc -= 2; r14 = 0x805DFA6u;
cyc -= 2; { u32 t = r14 + 610; r14 = 0x8058FA7u; pc = t & ~1u; goto out; }
L_8058FA6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8058FA8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4254(void)
{
    REGS();
    switch (pc) {
    case 0x8058FACu: goto L_8058FAC;
    case 0x8058FB4u: goto L_8058FB4;
    case 0x8058FB8u: goto L_8058FB8;
    case 0x8058FBEu: goto L_8058FBE;
    case 0x8058FC6u: goto L_8058FC6;
    case 0x8058FCEu: goto L_8058FCE;
    case 0x8058FDCu: goto L_8058FDC;
    default: goto bad;
    }
L_8058FAC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = ldr16(r0 + 62);
cyc -= 2; r14 = 0x807BFB4u;
cyc -= 2; { u32 t = r14 + 1620; r14 = 0x8058FB5u; pc = t & ~1u; goto out; }
L_8058FB4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8058FFEu; goto out; }
L_8058FB8: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r14 = 0x8077FBEu;
cyc -= 2; { u32 t = r14 + 1278; r14 = 0x8058FBFu; pc = t & ~1u; goto out; }
L_8058FBE: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8059002u; goto out; }
L_8058FC6: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8058FECu; goto out; }
L_8058FCE: cyc -= 2; r0 = 0x8107AD4u;
cyc -= 2; r1 = rd8(r1 + 16);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x807CFDCu;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x8058FDDu; pc = t & ~1u; goto out; }
L_8058FDC: cyc -= 2; { pc = 0x8058FFEu; goto out; }
    pc = 0x8058FDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4255(void)
{
    REGS();
    switch (pc) {
    case 0x8058FECu: goto L_8058FEC;
    case 0x8058FFEu: goto L_8058FFE;
    case 0x8059000u: goto L_8059000;
    case 0x8059002u: goto L_8059002;
    default: goto bad;
    }
L_8058FEC: cyc -= 2; r1 = 0x8107AD4u;
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r0 = rd8(r0 + 20);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r14 = 0x807CFFEu;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x8058FFFu; pc = t & ~1u; goto out; }
L_8058FFE: cyc -= 2; r14 = 0x805E002u;
L_8059000: cyc -= 2; { u32 t = r14 + 518; r14 = 0x8059003u; pc = t & ~1u; goto out; }
L_8059002: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059004u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4256(void)
{
    REGS();
    switch (pc) {
    case 0x805900Cu: goto L_805900C;
    case 0x8059016u: goto L_8059016;
    case 0x8059026u: goto L_8059026;
    case 0x805902Au: goto L_805902A;
    default: goto bad;
    }
L_805900C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8059064u; goto out; }
L_8059016: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; w8(r4 + 12, r6);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; ADDS(r0, r0, 0x2u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r14 = 0x8059026u;
cyc -= 2; { u32 t = r14 + 738; r14 = 0x8059027u; pc = t & ~1u; goto out; }
L_8059026: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059044u; goto out; }
L_805902A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; w8(r0 + 0, r6);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x200B650u;
cyc -= 2; w32(r0 + 0, r5);
cyc -= 2; { pc = 0x8059054u; goto out; }
    pc = 0x805903Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4257(void)
{
    REGS();
    switch (pc) {
    case 0x8059044u: goto L_8059044;
    case 0x8059054u: goto L_8059054;
    case 0x8059064u: goto L_8059064;
    case 0x805906Au: goto L_805906A;
    case 0x8059070u: goto L_8059070;
    case 0x8059076u: goto L_8059076;
    default: goto bad;
    }
L_8059044: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r1 = 0x1Fu; NZ(r1);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8059054: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; w8(r0 + 16, r1);
cyc -= 2; r1 = 0x8059081u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x8052064u;
cyc -= 2; { u32 t = r14 + 2216; r14 = 0x8059065u; pc = t & ~1u; goto out; }
L_8059064: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805906Au;
cyc -= 2; { u32 t = r14 + 58; r14 = 0x805906Bu; pc = t & ~1u; goto out; }
L_805906A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059070u;
cyc -= 2; { u32 t = r14 + 188; r14 = 0x8059071u; pc = t & ~1u; goto out; }
L_8059070: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059076u;
cyc -= 2; { u32 t = r14 + 262; r14 = 0x8059077u; pc = t & ~1u; goto out; }
L_8059076: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059078u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4258(void)
{
    REGS();
    switch (pc) {
    case 0x8059080u: goto L_8059080;
    case 0x8059090u: goto L_8059090;
    case 0x8059096u: goto L_8059096;
    case 0x805909Cu: goto L_805909C;
    default: goto bad;
    }
L_8059080: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059090u;
cyc -= 2; { u32 t = r14 + 156; r14 = 0x8059091u; pc = t & ~1u; goto out; }
L_8059090: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059096u;
cyc -= 2; { u32 t = r14 + 230; r14 = 0x8059097u; pc = t & ~1u; goto out; }
L_8059096: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805A09Cu;
cyc -= 2; { u32 t = r14 + 3792; r14 = 0x805909Du; pc = t & ~1u; goto out; }
L_805909C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805909Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4259(void)
{
    REGS();
    switch (pc) {
    case 0x80590A4u: goto L_80590A4;
    case 0x80590B0u: goto L_80590B0;
    case 0x80590BAu: goto L_80590BA;
    case 0x80590CEu: goto L_80590CE;
    default: goto bad;
    }
L_80590A4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x23u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80590D4u; goto out; }
L_80590B0: cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805911Eu; goto out; }
L_80590BA: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x86u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; ADDS(r2, r2, 0x4u);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r14 = 0x80A20CEu;
cyc -= 2; { u32 t = r14 + 2482; r14 = 0x80590CFu; pc = t & ~1u; goto out; }
L_80590CE: cyc -= 2; { pc = 0x805911Eu; goto out; }
    pc = 0x80590D0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4260(void)
{
    REGS();
    switch (pc) {
    case 0x80590D4u: goto L_80590D4;
    case 0x80590D8u: goto L_80590D8;
    case 0x80590DCu: goto L_80590DC;
    case 0x80590E8u: goto L_80590E8;
    case 0x80590F6u: goto L_80590F6;
    default: goto bad;
    }
L_80590D4: cyc -= 2; r14 = 0x80590D8u;
cyc -= 2; { u32 t = r14 + 560; r14 = 0x80590D9u; pc = t & ~1u; goto out; }
L_80590D8: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059104u; goto out; }
L_80590DC: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x1Eu);
cyc -= 2; if (fz) { pc = 0x805911Eu; goto out; }
L_80590E8: cyc -= 2; r0 = 0x1Eu; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x800D0000u;
cyc -= 2; r14 = 0x80A20F6u;
cyc -= 2; { u32 t = r14 + 2442; r14 = 0x80590F7u; pc = t & ~1u; goto out; }
L_80590F6: cyc -= 2; { pc = 0x805911Eu; goto out; }
    pc = 0x80590F8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4261(void)
{
    REGS();
    switch (pc) {
    case 0x8059104u: goto L_8059104;
    case 0x805911Eu: goto L_805911E;
    default: goto bad;
    }
L_8059104: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r2 = 0x864u;
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r0 = ldr32(r1 + 0);
cyc -= 2; CMP(r0, 0x37u);
cyc -= 2; if (fz) goto L_805911E;
cyc -= 2; r0 = 0x37u; NZ(r0);
cyc -= 2; w32(r1 + 0, r0);
cyc -= 2; r0 = 0x78u; NZ(r0);
cyc -= 2; w8(r4 + 0, r0);
cyc -= 2; r0 = 0x800D0000u;
cyc -= 2; r14 = 0x80A211Eu;
cyc -= 2; { u32 t = r14 + 2402; r14 = 0x805911Fu; pc = t & ~1u; goto out; }
L_805911E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059120u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4262(void)
{
    REGS();
    switch (pc) {
    case 0x805912Cu: goto L_805912C;
    case 0x8059134u: goto L_8059134;
    case 0x8059138u: goto L_8059138;
    case 0x8059140u: goto L_8059140;
    case 0x805914Eu: goto L_805914E;
    default: goto bad;
    }
L_805912C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x8059134u;
cyc -= 2; { u32 t = r14 + 428; r14 = 0x8059135u; pc = t & ~1u; goto out; }
L_8059134: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059158u; goto out; }
L_8059138: cyc -= 2; ADDS(r4, r4, 0x20u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059174u; goto out; }
L_8059140: cyc -= 2; r0 = 0x85A6870u;
cyc -= 2; r2 = 0xD0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x805914Eu;
cyc -= 2; { u32 t = r14 + 482; r14 = 0x805914Fu; pc = t & ~1u; goto out; }
L_805914E: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; { pc = 0x8059172u; goto out; }
    pc = 0x8059154u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4263(void)
{
    REGS();
    switch (pc) {
    case 0x8059158u: goto L_8059158;
    case 0x805916Eu: goto L_805916E;
    case 0x8059172u: goto L_8059172;
    case 0x8059174u: goto L_8059174;
    default: goto bad;
    }
L_8059158: cyc -= 2; ADDS(r4, r4, 0x20u);
cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x1Fu);
cyc -= 2; if (fc && !fz) goto L_8059174;
cyc -= 2; r0 = 0x85A6870u;
cyc -= 2; r2 = 0xD0u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = rd8(r4 + 0);
cyc -= 2; r14 = 0x805916Eu;
cyc -= 2; { u32 t = r14 + 450; r14 = 0x805916Fu; pc = t & ~1u; goto out; }
L_805916E: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
L_8059172: cyc -= 2; w8(r4 + 0, r0);
L_8059174: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059176u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4264(void)
{
    REGS();
    switch (pc) {
    case 0x805917Cu: goto L_805917C;
    case 0x805919Cu: goto L_805919C;
    case 0x80591A0u: goto L_80591A0;
    case 0x80591B0u: goto L_80591B0;
    case 0x80591B6u: goto L_80591B6;
    default: goto bad;
    }
L_805917C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x30010A0u;
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; r1 = 0x7u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059198;
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r0 + 22);
cyc -= 2; ADDS(r1, r1, 0x8u);
cyc -= 2; r2 = 0x1Fu; NZ(r2);
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; w16(r0 + 22, r1);
L_8059198: cyc -= 2; r14 = 0x805919Cu;
cyc -= 2; { u32 t = r14 + 364; r14 = 0x805919Du; pc = t & ~1u; goto out; }
L_805919C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80591DCu; goto out; }
L_80591A0: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x22u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8059200u; goto out; }
L_80591B0: cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8059200u; goto out; }
L_80591B6: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 = 0x8107AE4u;
cyc -= 2; r0 = rd8(r0 + 3);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x200B650u;
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; { pc = 0x8059200u; goto out; }
    pc = 0x80591CAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4265(void)
{
    REGS();
    switch (pc) {
    case 0x80591DCu: goto L_80591DC;
    case 0x8059200u: goto L_8059200;
    case 0x8059208u: goto L_8059208;
    case 0x805920Cu: goto L_805920C;
    default: goto bad;
    }
L_80591DC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x21u);
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x22u);
cyc -= 2; CMP(r1, 0x0u);
cyc -= 2; if (!fz) goto L_8059200;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) goto L_8059200;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r5 + 0, r0);
cyc -= 2; r1 = 0x8107AE4u;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
L_8059200: cyc -= 2; ADDS(r6, r5, 0x0u);
cyc -= 2; r0 = rd8(r6 + 0);
cyc -= 2; CMP(r0, 0x1u);
cyc -= 2; if (fz) { pc = 0x8059214u; goto out; }
L_8059208: cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (fz) { pc = 0x8059244u; goto out; }
L_805920C: cyc -= 2; { pc = 0x805926Cu; goto out; }
    pc = 0x805920Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4266(void)
{
    REGS();
    switch (pc) {
    case 0x8059214u: goto L_8059214;
    case 0x8059224u: goto L_8059224;
    case 0x805923Au: goto L_805923A;
    default: goto bad;
    }
L_8059214: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805926Cu; goto out; }
L_8059224: cyc -= 2; r1 = 0x8107AE4u;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) { pc = 0x805926Cu; goto out; }
L_805923A: cyc -= 2; w8(r6 + 0, r5);
cyc -= 2; { pc = 0x805926Cu; goto out; }
    pc = 0x805923Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4267(void)
{
    REGS();
    switch (pc) {
    case 0x8059244u: goto L_8059244;
    case 0x805926Cu: goto L_805926C;
    case 0x8059276u: goto L_8059276;
    case 0x805927Eu: goto L_805927E;
    case 0x8059282u: goto L_8059282;
    case 0x8059286u: goto L_8059286;
    default: goto bad;
    }
L_8059244: cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r3 = 0xFFu; NZ(r3);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r6 = v >> 24; NZ(r6); }
cyc -= 2; CMP(r6, 0x0u);
cyc -= 2; if (!fz) goto L_805926C;
cyc -= 2; r1 = 0x8107AE4u;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (!fz) goto L_805926C;
cyc -= 2; w8(r5 + 0, r6);
L_805926C: cyc -= 2; r3 = 0x2034350u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; r0 = rd8(r3 + 16);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) { pc = 0x80592D4u; goto out; }
L_8059276: cyc -= 2; w8(r3 + 16, r1);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz) { pc = 0x805929Cu; goto out; }
L_805927E: cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (fz || fn != fv) { pc = 0x8059290u; goto out; }
L_8059282: cyc -= 2; CMP(r0, 0x5u);
cyc -= 2; if (fz) { pc = 0x80592C0u; goto out; }
L_8059286: cyc -= 2; { pc = 0x80592D4u; goto out; }
    pc = 0x8059288u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4268(void)
{
    REGS();
    switch (pc) {
    case 0x8059290u: goto L_8059290;
    case 0x8059294u: goto L_8059294;
    case 0x805929Au: goto L_805929A;
    case 0x805929Cu: goto L_805929C;
    case 0x80592AAu: goto L_80592AA;
    case 0x80592B4u: goto L_80592B4;
    default: goto bad;
    }
L_8059290: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fn != fv) { pc = 0x80592D4u; goto out; }
L_8059294: cyc -= 2; ADDS(r0, r0, 0x2Bu);
cyc -= 2; r14 = 0x801D29Au;
cyc -= 2; { u32 t = r14 + 1418; r14 = 0x805929Bu; pc = t & ~1u; goto out; }
L_805929A: cyc -= 2; { pc = 0x80592D4u; goto out; }
L_805929C: cyc -= 2; r4 = 0x2001A40u;
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r14 = 0x801D2AAu;
cyc -= 2; { u32 t = r14 + 958; r14 = 0x80592ABu; pc = t & ~1u; goto out; }
L_80592AA: cyc -= 2; r1 = 0x600E800u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80002B4u;
cyc -= 2; { u32 t = r14 + 3114; r14 = 0x80592B5u; pc = t & ~1u; goto out; }
L_80592B4: cyc -= 2; { pc = 0x80592D4u; goto out; }
    pc = 0x80592B6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4269(void)
{
    REGS();
    switch (pc) {
    case 0x80592C0u: goto L_80592C0;
    case 0x80592D4u: goto L_80592D4;
    default: goto bad;
    }
L_80592C0: cyc -= 2; r0 = 0x200B650u;
cyc -= 2; r1 = 0x3000F64u;
cyc -= 2; w32(r0 + 0, r1);
cyc -= 2; SUBS(r1, r1, 0x14u);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r3 = 0x80u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 30) & 1; r3 = v << 2; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
L_80592D4: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80592D6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4270(void)
{
    REGS();
    switch (pc) {
    case 0x80592E0u: goto L_80592E0;
    default: goto bad;
    }
L_80592E0: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r3 = 0x0u; NZ(r3);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r2 = 0x2Eu; NZ(r2);
cyc -= 2; r1 = ldrsh(r0 + r2);
cyc -= 2; r2 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r2 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = ldr16(r2 + 30);
cyc -= 2; { u32 v = r0; fc = (v >> 0) & 1; r0 = v >> 1; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_80592FA;
cyc -= 2; r3 = 0x1u; NZ(r3);
L_80592FA: cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80592FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4271(void)
{
    REGS();
    switch (pc) {
    case 0x8059308u: goto L_8059308;
    default: goto bad;
    }
L_8059308: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x3001160u;
cyc -= 2; r3 = 0x2Eu; NZ(r3);
cyc -= 2; r1 = ldrsh(r0 + r3);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r0 + 6);
cyc -= 2; SUBS(r1, r1, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz || fn != fv) goto L_8059322;
cyc -= 2; r2 = 0x1u; NZ(r2);
L_8059322: cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059326u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4272(void)
{
    REGS();
    switch (pc) {
    case 0x8059330u: goto L_8059330;
    case 0x8059346u: goto L_8059346;
    case 0x8059354u: goto L_8059354;
    case 0x8059362u: goto L_8059362;
    case 0x8059370u: goto L_8059370;
    default: goto bad;
    }
L_8059330: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; ADDS(r4, r1, 0x0u);
cyc -= 2; r0 = 0x20176E0u;
cyc -= 2; r9 = r0;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r2 = v << 24; NZ(r2); }
cyc -= 2; r8_ = r2;
L_8059346: cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r2 = r9;
cyc -= 2; r7 = r8_;
cyc -= 2; { u32 v = r7; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; r14 = 0x8059354u;
cyc -= 2; { u32 t = r14 + 168; r14 = 0x8059355u; pc = t & ~1u; goto out; }
L_8059354: cyc -= 2; ADDS(r5, r5, 0x20u);
cyc -= 2; ADDS(r4, r4, 0x20u);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r9 = r9 + r0;
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0xCu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059346u; goto out; } goto L_8059346; }
L_8059362: cyc -= 2; r0 = 0x2017700u;
cyc -= 2; r2 = 0x90u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 30) & 1; r2 = v << 2; NZ(r2); }
cyc -= 2; ADDS(r1, r0, r2);
cyc -= 2; r2 = 0x20u; NZ(r2);
cyc -= 2; r14 = 0x801D370u;
cyc -= 2; { u32 t = r14 + 820; r14 = 0x8059371u; pc = t & ~1u; goto out; }
L_8059370: cyc -= 2; r2 = 0x200B644u;
cyc -= 2; r0 = ldr32(r2 + 0);
cyc -= 2; r1 = 0x207FFCu;
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w32(r2 + 0, r0);
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059382u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4273(void)
{
    REGS();
    switch (pc) {
    case 0x8059394u: goto L_8059394;
    default: goto bad;
    }
L_8059394: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r4 = 0x1Fu; NZ(r4);
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r3 &= r4; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r6 = v << 8; NZ(r6); }
cyc -= 2; ADDS(r3, r6, 0x0u);
cyc -= 2; r3 *= r2; NZ(r3); cyc -= 3;
cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r6 = v >> 5; NZ(r6); }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r3 &= r4; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 24) & 1; r3 = v << 8; NZ(r3); }
cyc -= 2; r4 = 0x20u; NZ(r4);
cyc -= 2; SUBS(r4, r4, r2);
cyc -= 2; r3 *= r4; NZ(r3); cyc -= 3;
cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r3 = v >> 5; NZ(r3); }
cyc -= 2; ADDS(r3, r6, r3);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r6 = v >> 8; NZ(r6); }
cyc -= 2; r5 = 0xF8u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 30) & 1; r5 = v << 2; NZ(r5); }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r7 = v << 3; NZ(r7); }
cyc -= 2; ADDS(r3, r7, 0x0u);
cyc -= 2; r3 *= r2; NZ(r3); cyc -= 3;
cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r7 = v >> 5; NZ(r7); }
cyc -= 2; ADDS(r3, r1, 0x0u);
cyc -= 2; r3 &= r5; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 29) & 1; r3 = v << 3; NZ(r3); }
cyc -= 2; r3 *= r4; NZ(r3); cyc -= 3;
cyc -= 2; { u32 v = r3; fc = (v >> 4) & 1; r3 = v >> 5; NZ(r3); }
cyc -= 2; ADDS(r3, r7, r3);
cyc -= 2; { u32 v = r3; fc = (v >> 7) & 1; r7 = v >> 8; NZ(r7); }
cyc -= 2; r3 = 0xF8u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 1) & 1; r5 = v >> 2; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 *= r2; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r5 = v >> 5; NZ(r5); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 1) & 1; r0 = v >> 2; NZ(r0); }
cyc -= 2; r0 *= r4; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 4) & 1; r0 = v >> 5; NZ(r0); }
cyc -= 2; ADDS(r0, r5, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r5 = v >> 8; NZ(r5); }
cyc -= 2; { u32 v = r7; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; { u32 v = r5; fc = (v >> 22) & 1; r0 = v << 10; NZ(r0); }
cyc -= 2; r6 |= r0; NZ(r6);
cyc -= 2; ADDS(r0, r6, 0x0u);
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80593FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4274(void)
{
    REGS();
    switch (pc) {
    case 0x80593FCu: goto L_80593FC;
    case 0x8059410u: goto L_8059410;
    case 0x805941Eu: goto L_805941E;
    case 0x8059428u: goto L_8059428;
    default: goto bad;
    }
L_80593FC: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r6, r0, 0x0u);
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; { u32 v = r3; fc = (v >> 8) & 1; r3 = v << 24; NZ(r3); }
cyc -= 2; { u32 v = r3; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; r8_ = r3;
cyc -= 2; r7 = 0x0u; NZ(r7);
L_8059410: cyc -= 2; r0 = ldr16(r6 + 0);
cyc -= 2; ADDS(r6, r6, 0x2u);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; ADDS(r5, r5, 0x2u);
cyc -= 2; r2 = r8_;
cyc -= 2; r14 = 0x805841Eu;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x805941Fu; pc = t & ~1u; goto out; }
L_805941E: cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; CMP(r7, 0xFu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059410u; goto out; } goto L_8059410; }
L_8059428: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805942Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4275(void)
{
    REGS();
    switch (pc) {
    case 0x8059430u: goto L_8059430;
    case 0x8059436u: goto L_8059436;
    case 0x8059440u: goto L_8059440;
    default: goto bad;
    }
L_8059430: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8058436u;
cyc -= 2; { u32 t = r14 + 3794; r14 = 0x8059437u; pc = t & ~1u; goto out; }
L_8059436: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805944A;
cyc -= 2; r0 = 0x5Bu; NZ(r0);
cyc -= 2; r14 = 0x801D440u;
cyc -= 2; { u32 t = r14 + 780; r14 = 0x8059441u; pc = t & ~1u; goto out; }
L_8059440: cyc -= 2; r0 = 0x2033A90u;
cyc -= 2; r1 = 0x864u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = 0x1Eu; NZ(r1);
cyc -= 2; w32(r0 + 0, r1);
L_805944A: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805944Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4276(void)
{
    REGS();
    switch (pc) {
    case 0x8059454u: goto L_8059454;
    case 0x8059468u: goto L_8059468;
    case 0x8059470u: goto L_8059470;
    case 0x8059478u: goto L_8059478;
    case 0x8059482u: goto L_8059482;
    case 0x8059486u: goto L_8059486;
    default: goto bad;
    }
L_8059454: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059472;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807C468u;
cyc -= 2; { u32 t = r14 + 416; r14 = 0x8059469u; pc = t & ~1u; goto out; }
L_8059468: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059486;
cyc -= 2; r14 = 0x805D470u;
cyc -= 2; { u32 t = r14 + 3480; r14 = 0x8059471u; pc = t & ~1u; goto out; }
L_8059470: cyc -= 2; goto L_8059486;
L_8059472: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807C478u;
cyc -= 2; { u32 t = r14 + 400; r14 = 0x8059479u; pc = t & ~1u; goto out; }
L_8059478: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059486;
cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807C482u;
cyc -= 2; { u32 t = r14 + 618; r14 = 0x8059483u; pc = t & ~1u; goto out; }
L_8059482: cyc -= 2; r14 = 0x805D486u;
cyc -= 2; { u32 t = r14 + 3458; r14 = 0x8059487u; pc = t & ~1u; goto out; }
L_8059486: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059488u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4277(void)
{
    REGS();
    switch (pc) {
    case 0x8059488u: goto L_8059488;
    case 0x80594B4u: goto L_80594B4;
    case 0x80594BCu: goto L_80594BC;
    case 0x80594C2u: goto L_80594C2;
    default: goto bad;
    }
L_8059488: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80594BC;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r1 = 0x80594C9u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80524B4u;
cyc -= 2; { u32 t = r14 + 1112; r14 = 0x80594B5u; pc = t & ~1u; goto out; }
L_80594B4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x6u; NZ(r1);
cyc -= 2; r14 = 0x805D4BCu;
cyc -= 2; { u32 t = r14 + 2412; r14 = 0x80594BDu; pc = t & ~1u; goto out; }
L_80594BC: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80594C2u;
cyc -= 2; { u32 t = r14 + 50; r14 = 0x80594C3u; pc = t & ~1u; goto out; }
L_80594C2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80594C4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4278(void)
{
    REGS();
    switch (pc) {
    case 0x80594C8u: goto L_80594C8;
    case 0x80594EEu: goto L_80594EE;
    default: goto bad;
    }
L_80594C8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; r0 = 0xFFu; NZ(r0);
cyc -= 2; w8(r1 + 18, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; SUBS(r0, 0u, r0);
cyc -= 2; w8(r1 + 17, r0);
cyc -= 2; w8(r1 + 16, r0);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; SUBS(r1, r1, 0x1u);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; r14 = 0x80594EEu;
cyc -= 2; { u32 t = r14 + 6; r14 = 0x80594EFu; pc = t & ~1u; goto out; }
L_80594EE: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80594F0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4279(void)
{
    REGS();
    switch (pc) {
    case 0x80594F4u: goto L_80594F4;
    case 0x8059500u: goto L_8059500;
    case 0x8059510u: goto L_8059510;
    case 0x805951Cu: goto L_805951C;
    case 0x805952Cu: goto L_805952C;
    case 0x8059538u: goto L_8059538;
    case 0x8059542u: goto L_8059542;
    case 0x8059552u: goto L_8059552;
    case 0x8059556u: goto L_8059556;
    case 0x805955Eu: goto L_805955E;
    default: goto bad;
    }
L_80594F4: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (fz) { pc = 0x8059570u; goto out; }
L_8059500: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x20u);
cyc -= 2; r3 = 0x8107AECu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8059510u;
cyc -= 2; { u32 t = r14 + 536; r14 = 0x8059511u; pc = t & ~1u; goto out; }
L_8059510: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805951C;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805951Cu;
cyc -= 2; { u32 t = r14 + 576; r14 = 0x805951Du; pc = t & ~1u; goto out; }
L_805951C: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x21u);
cyc -= 2; r3 = 0x8107B02u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x805952Cu;
cyc -= 2; { u32 t = r14 + 508; r14 = 0x805952Du; pc = t & ~1u; goto out; }
L_805952C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059542;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8059538u;
cyc -= 2; { u32 t = r14 + 548; r14 = 0x8059539u; pc = t & ~1u; goto out; }
L_8059538: cyc -= 2; r0 = rd8(r4 + 0);
cyc -= 2; CMP(r0, 0x2u);
cyc -= 2; if (!fz) goto L_8059542;
cyc -= 2; r14 = 0x8059542u;
cyc -= 2; { u32 t = r14 + 114; r14 = 0x8059543u; pc = t & ~1u; goto out; }
L_8059542: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x22u);
cyc -= 2; r3 = 0x8107B18u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8059552u;
cyc -= 2; { u32 t = r14 + 470; r14 = 0x8059553u; pc = t & ~1u; goto out; }
L_8059552: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x80595A8u; goto out; }
L_8059556: cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x805955Eu;
cyc -= 2; { u32 t = r14 + 510; r14 = 0x805955Fu; pc = t & ~1u; goto out; }
L_805955E: cyc -= 2; { pc = 0x80595A8u; goto out; }
    pc = 0x8059560u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4280(void)
{
    REGS();
    switch (pc) {
    case 0x8059570u: goto L_8059570;
    case 0x8059580u: goto L_8059580;
    case 0x805958Cu: goto L_805958C;
    case 0x805959Cu: goto L_805959C;
    case 0x80595A8u: goto L_80595A8;
    default: goto bad;
    }
L_8059570: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x20u);
cyc -= 2; r3 = 0x8107B2Eu;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x8059580u;
cyc -= 2; { u32 t = r14 + 424; r14 = 0x8059581u; pc = t & ~1u; goto out; }
L_8059580: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805958C;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x805958Cu;
cyc -= 2; { u32 t = r14 + 464; r14 = 0x805958Du; pc = t & ~1u; goto out; }
L_805958C: cyc -= 2; ADDS(r4, r5, 0x0u);
cyc -= 2; ADDS(r4, r4, 0x22u);
cyc -= 2; r3 = 0x8107B46u;
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; r14 = 0x805959Cu;
cyc -= 2; { u32 t = r14 + 396; r14 = 0x805959Du; pc = t & ~1u; goto out; }
L_805959C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80595A8;
cyc -= 2; r1 = rd8(r4 + 0);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; r14 = 0x80595A8u;
cyc -= 2; { u32 t = r14 + 436; r14 = 0x80595A9u; pc = t & ~1u; goto out; }
L_80595A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80595AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4281(void)
{
    REGS();
    switch (pc) {
    case 0x80595B4u: goto L_80595B4;
    case 0x80595C4u: goto L_80595C4;
    case 0x80595C8u: goto L_80595C8;
    case 0x80595D4u: goto L_80595D4;
    case 0x80595E8u: goto L_80595E8;
    case 0x80595FAu: goto L_80595FA;
    case 0x8059606u: goto L_8059606;
    case 0x8059610u: goto L_8059610;
    case 0x8059614u: goto L_8059614;
    case 0x8059630u: goto L_8059630;
    case 0x8059640u: goto L_8059640;
    case 0x805964Cu: goto L_805964C;
    case 0x8059652u: goto L_8059652;
    case 0x805965Cu: goto L_805965C;
    case 0x8059666u: goto L_8059666;
    case 0x8059672u: goto L_8059672;
    default: goto bad;
    }
L_80595B4: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; r13 -= 4;
cyc -= 2; r0 = 0x18u; NZ(r0);
cyc -= 2; r14 = 0x807C5C4u;
cyc -= 2; { u32 t = r14 + 144; r14 = 0x80595C5u; pc = t & ~1u; goto out; }
L_80595C4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059688u; goto out; }
L_80595C8: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r0 = 0x3Fu; NZ(r0);
cyc -= 2; r9 = r0;
cyc -= 2; r2 = 0xC4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; r8_ = r2;
L_80595D4: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r2 = r8_;
cyc -= 2; { u32 v = r2; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r2 = r9;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r3 = v << 6; NZ(r3); }
cyc -= 2; r7 = 0x28u; NZ(r7);
cyc -= 2; r0 = 0x4ABu;
cyc -= 2; ADDS(r4, r1, r0);
L_80595E8: cyc -= 2; { u32 v = r7; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r2 = r9;
cyc -= 2; r1 &= r2; NZ(r1);
cyc -= 2; r1 |= r3; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x807A5FAu;
cyc -= 2; { u32 t = r14 + 3554; r14 = 0x80595FBu; pc = t & ~1u; goto out; }
L_80595FA: cyc -= 2; ADDS(r7, r7, 0x10u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80595E8u; goto out; } goto L_80595E8; }
L_8059606: cyc -= 2; r0 = 0x10u; NZ(r0);
cyc -= 2; r8_ = r8_ + r0;
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; CMP(r6, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80595D4u; goto out; } goto L_80595D4; }
L_8059610: cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8059614: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r8_ = r6;
cyc -= 2; r2 = 0xC4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r7 = v << 6; NZ(r7); }
cyc -= 2; r6 = 0x28u; NZ(r6);
cyc -= 2; r0 = 0x88u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 29) & 1; r0 = v << 3; NZ(r0); }
cyc -= 2; ADDS(r4, r1, r0);
L_8059630: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r7; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x807A640u;
cyc -= 2; { u32 t = r14 + 3484; r14 = 0x8059641u; pc = t & ~1u; goto out; }
L_8059640: cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059630u; goto out; } goto L_8059630; }
L_805964C: cyc -= 2; r6 = r8_;
cyc -= 2; CMP(r6, 0x2u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059614u; goto out; } goto L_8059614; }
L_8059652: cyc -= 2; r1 = 0x5C2u;
cyc -= 2; r0 = 0xD6u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A65Cu;
cyc -= 2; { u32 t = r14 + 3456; r14 = 0x805965Du; pc = t & ~1u; goto out; }
L_805965C: cyc -= 2; r1 = 0x5C3u;
cyc -= 2; r0 = 0xD7u; NZ(r0);
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A666u;
cyc -= 2; { u32 t = r14 + 3446; r14 = 0x8059667u; pc = t & ~1u; goto out; }
L_8059666: cyc -= 2; r0 = 0x86E7C30u;
cyc -= 2; r1 = 0x6001800u;
cyc -= 2; r2 = 0x80u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r2 = v << 4; NZ(r2); }
cyc -= 2; r14 = 0x8000672u;
cyc -= 2; { u32 t = r14 + 2156; r14 = 0x8059673u; pc = t & ~1u; goto out; }
L_8059672: cyc -= 2; { pc = 0x80596FAu; goto out; }
    pc = 0x8059674u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4282(void)
{
    REGS();
    switch (pc) {
    case 0x8059688u: goto L_8059688;
    case 0x805968Eu: goto L_805968E;
    case 0x8059696u: goto L_8059696;
    case 0x80596B0u: goto L_80596B0;
    case 0x80596C0u: goto L_80596C0;
    case 0x80596CCu: goto L_80596CC;
    case 0x80596D2u: goto L_80596D2;
    case 0x80596DCu: goto L_80596DC;
    case 0x80596E6u: goto L_80596E6;
    case 0x80596F0u: goto L_80596F0;
    case 0x80596FAu: goto L_80596FA;
    default: goto bad;
    }
L_8059688: cyc -= 2; r0 = 0x19u; NZ(r0);
cyc -= 2; r14 = 0x807B68Eu;
cyc -= 2; { u32 t = r14 + 4038; r14 = 0x805968Fu; pc = t & ~1u; goto out; }
L_805968E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80596FA;
cyc -= 2; r6 = 0x0u; NZ(r6);
cyc -= 2; r3 = 0x3Fu; NZ(r3);
L_8059696: cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; { u32 v = r6; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; ADDS(r6, r6, 0x1u);
cyc -= 2; r8_ = r6;
cyc -= 2; r2 = 0xC4u; NZ(r2);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r2 = v << 1; NZ(r2); }
cyc -= 2; ADDS(r0, r1, r2);
cyc -= 2; { u32 v = r0; fc = (v >> 3) & 1; r0 = v >> 4; NZ(r0); }
cyc -= 2; r0 &= r3; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 26) & 1; r7 = v << 6; NZ(r7); }
cyc -= 2; r6 = 0x28u; NZ(r6);
cyc -= 2; r0 = 0x4A6u;
cyc -= 2; ADDS(r4, r1, r0);
L_80596B0: cyc -= 2; { u32 v = r6; fc = (v >> 3) & 1; r1 = v >> 4; NZ(r1); }
cyc -= 2; r1 &= r3; NZ(r1);
cyc -= 2; r1 |= r7; NZ(r1);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r2 = 0x1u; NZ(r2);
cyc -= 2; w32(r13 + 0, r3);
cyc -= 2; r14 = 0x807A6C0u;
cyc -= 2; { u32 t = r14 + 3356; r14 = 0x80596C1u; pc = t & ~1u; goto out; }
L_80596C0: cyc -= 2; ADDS(r6, r6, 0x10u);
cyc -= 2; ADDS(r4, r4, 0x1u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; r3 = ldr32(r13 + 0);
cyc -= 2; CMP(r5, 0x3u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x80596B0u; goto out; } goto L_80596B0; }
L_80596CC: cyc -= 2; r6 = r8_;
cyc -= 2; CMP(r6, 0x4u);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059696u; goto out; } goto L_8059696; }
L_80596D2: cyc -= 2; r0 = 0x444u;
cyc -= 2; r1 = 0x602u;
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A6DCu;
cyc -= 2; { u32 t = r14 + 3328; r14 = 0x80596DDu; pc = t & ~1u; goto out; }
L_80596DC: cyc -= 2; r0 = 0x445u;
cyc -= 2; r1 = 0x605u;
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A6E6u;
cyc -= 2; { u32 t = r14 + 3318; r14 = 0x80596E7u; pc = t & ~1u; goto out; }
L_80596E6: cyc -= 2; r0 = 0x454u;
cyc -= 2; r1 = 0x642u;
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A6F0u;
cyc -= 2; { u32 t = r14 + 3308; r14 = 0x80596F1u; pc = t & ~1u; goto out; }
L_80596F0: cyc -= 2; r0 = 0x455u;
cyc -= 2; r1 = 0x645u;
cyc -= 2; r2 = 0x2u; NZ(r2);
cyc -= 2; r14 = 0x807A6FAu;
cyc -= 2; { u32 t = r14 + 3298; r14 = 0x80596FBu; pc = t & ~1u; goto out; }
L_80596FA: cyc -= 2; r13 += 4;
cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059704u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4283(void)
{
    REGS();
    switch (pc) {
    case 0x8059728u: goto L_8059728;
    case 0x8059734u: goto L_8059734;
    case 0x8059740u: goto L_8059740;
    case 0x805974Cu: goto L_805974C;
    default: goto bad;
    }
L_8059728: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r5, r1, 0x0u);
cyc -= 2; ADDS(r4, r2, 0x0u);
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r14 = 0x8055734u;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8059735u; pc = t & ~1u; goto out; }
L_8059734: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; w8(r4 + 0, r2);
cyc -= 2; { u32 v = r2; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r3 = v >> 24; NZ(r3); }
cyc -= 2; CMP(r3, 0xFFu);
cyc -= 2; if (fz) { pc = 0x8059758u; goto out; }
L_8059740: cyc -= 2; r0 = 0x2034350u;
cyc -= 2; ADDS(r0, r0, 0x10u);
cyc -= 2; ADDS(r1, r5, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; CMP(r0, r3);
cyc -= 2; if (fz) { pc = 0x8059758u; goto out; }
L_805974C: cyc -= 2; w8(r1 + 0, r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; { pc = 0x805975Au; goto out; }
    pc = 0x8059752u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4284(void)
{
    REGS();
    switch (pc) {
    case 0x8059758u: goto L_8059758;
    case 0x805975Au: goto L_805975A;
    case 0x805975Cu: goto L_805975C;
    case 0x8059770u: goto L_8059770;
    default: goto bad;
    }
L_8059758: cyc -= 2; r0 = 0x0u; NZ(r0);
L_805975A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805975C: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; r1 = 0x2034350u;
cyc -= 2; ADDS(r1, r1, 0x10u);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w8(r0 + 0, r2);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (fz) { pc = 0x8059784u; goto out; }
L_8059770: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x8107B5Cu;
cyc -= 2; { pc = 0x8059788u; goto out; }
    pc = 0x8059776u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4285(void)
{
    REGS();
    switch (pc) {
    case 0x8059784u: goto L_8059784;
    case 0x8059788u: goto L_8059788;
    case 0x805979Cu: goto L_805979C;
    case 0x80597A8u: goto L_80597A8;
    default: goto bad;
    }
L_8059784: cyc -= 2; { u32 v = r2; fc = (v >> 28) & 1; r1 = v << 4; NZ(r1); }
cyc -= 2; r0 = 0x8107BBCu;
L_8059788: cyc -= 2; ADDS(r6, r1, r0);
cyc -= 2; r0 = ldr32(r6 + 0);
cyc -= 2; r4 = 0x85A23D0u;
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r6 + 4);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 27) & 1; r5 = v << 5; NZ(r5); }
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x800079Cu;
cyc -= 2; { u32 t = r14 + 1858; r14 = 0x805979Du; pc = t & ~1u; goto out; }
L_805979C: cyc -= 2; r0 = ldr32(r6 + 8);
cyc -= 2; ADDS(r0, r0, r4);
cyc -= 2; r1 = ldr32(r6 + 12);
cyc -= 2; ADDS(r2, r5, 0x0u);
cyc -= 2; r14 = 0x80007A8u;
cyc -= 2; { u32 t = r14 + 1846; r14 = 0x80597A9u; pc = t & ~1u; goto out; }
L_80597A8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80597AAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4286(void)
{
    REGS();
    switch (pc) {
    case 0x80597B4u: goto L_80597B4;
    case 0x80597BEu: goto L_80597BE;
    case 0x80597C4u: goto L_80597C4;
    case 0x80597D2u: goto L_80597D2;
    case 0x80597D8u: goto L_80597D8;
    case 0x80597E6u: goto L_80597E6;
    case 0x80597EEu: goto L_80597EE;
    case 0x80597F4u: goto L_80597F4;
    case 0x80597FAu: goto L_80597FA;
    case 0x8059802u: goto L_8059802;
    default: goto bad;
    }
L_80597B4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 4);
cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (fz) { pc = 0x8059814u; goto out; }
L_80597BE: cyc -= 2; r0 = 0x8107AECu;
cyc -= 2; r14 = 0x80557C4u;
cyc -= 2; { u32 t = r14 + 1724; r14 = 0x80597C5u; pc = t & ~1u; goto out; }
L_80597C4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) goto L_80597D2;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80587D2u;
cyc -= 2; { u32 t = r14 + 3978; r14 = 0x80597D3u; pc = t & ~1u; goto out; }
L_80597D2: cyc -= 2; r0 = 0x8107B02u;
cyc -= 2; r14 = 0x80557D8u;
cyc -= 2; { u32 t = r14 + 1704; r14 = 0x80597D9u; pc = t & ~1u; goto out; }
L_80597D8: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) goto L_80597EE;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x80587E6u;
cyc -= 2; { u32 t = r14 + 3958; r14 = 0x80597E7u; pc = t & ~1u; goto out; }
L_80597E6: cyc -= 2; CMP(r4, 0x2u);
cyc -= 2; if (!fz) goto L_80597EE;
cyc -= 2; r14 = 0x80587EEu;
cyc -= 2; { u32 t = r14 + 3526; r14 = 0x80597EFu; pc = t & ~1u; goto out; }
L_80597EE: cyc -= 2; r0 = 0x8107B18u;
cyc -= 2; r14 = 0x80557F4u;
cyc -= 2; { u32 t = r14 + 1676; r14 = 0x80597F5u; pc = t & ~1u; goto out; }
L_80597F4: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) { pc = 0x805983Cu; goto out; }
L_80597FA: cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8058802u;
cyc -= 2; { u32 t = r14 + 3930; r14 = 0x8059803u; pc = t & ~1u; goto out; }
L_8059802: cyc -= 2; { pc = 0x805983Cu; goto out; }
    pc = 0x8059804u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4287(void)
{
    REGS();
    switch (pc) {
    case 0x8059814u: goto L_8059814;
    case 0x805981Au: goto L_805981A;
    case 0x8059828u: goto L_8059828;
    case 0x805982Eu: goto L_805982E;
    case 0x805983Cu: goto L_805983C;
    default: goto bad;
    }
L_8059814: cyc -= 2; r0 = 0x8107B2Eu;
cyc -= 2; r14 = 0x805581Au;
cyc -= 2; { u32 t = r14 + 1638; r14 = 0x805981Bu; pc = t & ~1u; goto out; }
L_805981A: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) goto L_8059828;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x8058828u;
cyc -= 2; { u32 t = r14 + 3892; r14 = 0x8059829u; pc = t & ~1u; goto out; }
L_8059828: cyc -= 2; r0 = 0x8107B46u;
cyc -= 2; r14 = 0x805582Eu;
cyc -= 2; { u32 t = r14 + 1618; r14 = 0x805982Fu; pc = t & ~1u; goto out; }
L_805982E: cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; CMP(r4, 0xFFu);
cyc -= 2; if (fz) goto L_805983C;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; r14 = 0x805883Cu;
cyc -= 2; { u32 t = r14 + 3872; r14 = 0x805983Du; pc = t & ~1u; goto out; }
L_805983C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805983Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4288(void)
{
    REGS();
    switch (pc) {
    case 0x8059848u: goto L_8059848;
    case 0x8059870u: goto L_8059870;
    case 0x8059888u: goto L_8059888;
    case 0x8059896u: goto L_8059896;
    case 0x80598E2u: goto L_80598E2;
    default: goto bad;
    }
L_8059848: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r8_;
cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r5, r0, 0x0u);
cyc -= 2; r0 = rd8(r5 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_805985A;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r5 + 12, r0);
L_805985A: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r1 + 4);
cyc -= 2; r4 = 0x8107C1Cu;
cyc -= 2; CMP(r0, 0x15u);
cyc -= 2; if (!fz) goto L_8059866;
cyc -= 2; r4 = 0x8107C84u;
L_8059866: cyc -= 2; r7 = 0x0u; NZ(r7);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80598E2;
cyc -= 2; r8_ = r1;
L_8059870: cyc -= 2; r6 = 0x1u; NZ(r6);
cyc -= 2; r6 = lsl_r(r6, r7 & 255, &fc); NZ(r6);
cyc -= 2; r0 = ldr32(r5 + 32);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_80598D4;
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = ldr16(r4 + 2);
cyc -= 2; r2 = 0x10u; NZ(r2);
cyc -= 2; r3 = 0x10u; NZ(r3);
cyc -= 2; r14 = 0x8002888u;
cyc -= 2; { u32 t = r14 + 302; r14 = 0x8059889u; pc = t & ~1u; goto out; }
L_8059888: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80598D4;
cyc -= 2; r1 = rd8(r4 + 4);
cyc -= 2; r0 = 0x1Cu; NZ(r0);
cyc -= 2; ADDS(r2, r7, 0x0u);
cyc -= 2; r14 = 0x80A1896u;
cyc -= 2; { u32 t = r14 + 2278; r14 = 0x8059897u; pc = t & ~1u; goto out; }
L_8059896: cyc -= 2; ADDS(r2, r0, 0x0u);
cyc -= 2; CMP(r2, 0x0u);
cyc -= 2; if (fz) goto L_80598D4;
cyc -= 2; r0 = rd8(r4 + 5);
cyc -= 2; w8(r2 + 30, r0);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; r1 = r8_;
cyc -= 2; r1 = ldr16(r1 + 6);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r2 + 46, r0);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; r3 = r8_;
cyc -= 2; r3 = ldr16(r3 + 8);
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; w16(r2 + 50, r0);
cyc -= 2; w32(r2 + 80, r5);
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x80u);
cyc -= 2; w16(r0 + 0, r1);
cyc -= 2; r0 = ldr16(r4 + 2);
cyc -= 2; ADDS(r1, r2, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x82u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r1 = rd8(r4 + 6);
cyc -= 2; ADDS(r0, r2, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x38u);
cyc -= 2; w8(r0 + 0, r1);
cyc -= 2; r0 = ldr32(r5 + 32);
cyc -= 2; r0 |= r6; NZ(r0);
cyc -= 2; w32(r5 + 32, r0);
L_80598D4: cyc -= 2; ADDS(r4, r4, 0x8u);
cyc -= 2; ADDS(r7, r7, 0x1u);
cyc -= 2; r0 = ldr16(r4 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_80598E2;
cyc -= 2; CMP(r7, 0x1Fu);
cyc -= 2; if (!fc || fz) { if (cyc <= 0) { pc = 0x8059870u; goto out; } goto L_8059870; }
L_80598E2: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x80598E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4289(void)
{
    REGS();
    switch (pc) {
    case 0x80598F4u: goto L_80598F4;
    case 0x805990Eu: goto L_805990E;
    case 0x8059914u: goto L_8059914;
    default: goto bad;
    }
L_80598F4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 32);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w16(r4 + 32, r0);
cyc -= 2; r1 = 0x8107CF8u;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x800090Eu;
cyc -= 2; { u32 t = r14 + 1582; r14 = 0x805990Fu; pc = t & ~1u; goto out; }
L_805990E: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059914u;
cyc -= 2; { u32 t = r14 + 864; r14 = 0x8059915u; pc = t & ~1u; goto out; }
L_8059914: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059916u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4290(void)
{
    REGS();
    switch (pc) {
    case 0x805991Cu: goto L_805991C;
    case 0x8059924u: goto L_8059924;
    case 0x805992Cu: goto L_805992C;
    case 0x805997Cu: goto L_805997C;
    default: goto bad;
    }
L_805991C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r14 = 0x805D924u;
cyc -= 2; { u32 t = r14 + 3104; r14 = 0x8059925u; pc = t & ~1u; goto out; }
L_8059924: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805992C;
cyc -= 2; r14 = 0x805D92Cu;
cyc -= 2; { u32 t = r14 + 2268; r14 = 0x805992Du; pc = t & ~1u; goto out; }
L_805992C: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r4 + 32, r2);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r1 = rd8(r4 + 16);
cyc -= 2; r0 = 0x20u; NZ(r0);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w8(r4 + 16, r0);
cyc -= 2; r3 = 0x3000F50u;
cyc -= 2; r0 = 0x1E04u;
cyc -= 2; w16(r3 + 44, r0);
cyc -= 2; r0 = ldr16(r3 + 0);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 28) & 1; r5 = v << 4; NZ(r5); }
cyc -= 2; ADDS(r1, r5, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r3 + 0, r0);
cyc -= 2; ADDS(r1, r3, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x66u);
cyc -= 2; r0 = 0x3E48u;
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; ADDS(r1, r1, 0x2u);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; w16(r3 + 48, r2);
cyc -= 2; r1 = 0x8059CF5u;
cyc -= 2; r2 = 0x8059CF9u;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805197Cu;
cyc -= 2; { u32 t = r14 + 3984; r14 = 0x805997Du; pc = t & ~1u; goto out; }
L_805997C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805997Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4291(void)
{
    REGS();
    switch (pc) {
    case 0x8059994u: goto L_8059994;
    case 0x80599A8u: goto L_80599A8;
    case 0x80599B2u: goto L_80599B2;
    case 0x80599B6u: goto L_80599B6;
    case 0x80599C6u: goto L_80599C6;
    default: goto bad;
    }
L_8059994: cyc -= 2; { r13 -= 16; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r6 = 0xFFu; NZ(r6);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r5 = v >> 24; NZ(r5); }
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8059A2Cu; goto out; }
L_80599A8: cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x80599B2u;
cyc -= 2; { u32 t = r14 + 134; r14 = 0x80599B3u; pc = t & ~1u; goto out; }
L_80599B2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059A00u; goto out; }
L_80599B6: cyc -= 2; r2 = 0x8107CDCu;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x808u;
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) { pc = 0x80599F8u; goto out; }
L_80599C6: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x24u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r0);
cyc -= 2; r0 &= r6; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r1, r1, 0x68u);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; { pc = 0x8059A2Cu; goto out; }
    pc = 0x80599EAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4292(void)
{
    REGS();
    switch (pc) {
    case 0x80599F8u: goto L_80599F8;
    case 0x8059A00u: goto L_8059A00;
    case 0x8059A2Cu: goto L_8059A2C;
    default: goto bad;
    }
L_80599F8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x22u);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; goto L_8059A2C;
L_8059A00: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r3 = 0x8107CDCu;
cyc -= 2; r2 = rd8(r4 + 14);
cyc -= 2; { u32 v = r2; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 27) & 1; r0 = v << 5; NZ(r0); }
cyc -= 2; CMP(r1, r0);
cyc -= 2; if (fz) goto L_8059A2C;
cyc -= 2; r0 = 0x3000F50u;
cyc -= 2; SUBS(r1, r2, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; r1 &= r6; NZ(r1);
cyc -= 2; { u32 v = r1; fc = (v >> 31) & 1; r1 = v << 1; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r3);
cyc -= 2; r1 = ldr16(r1 + 0);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
L_8059A2C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059A2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4293(void)
{
    REGS();
    switch (pc) {
    case 0x8059A38u: goto L_8059A38;
    case 0x8059A44u: goto L_8059A44;
    default: goto bad;
    }
L_8059A38: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fc && !fz) { pc = 0x8059AD6u; goto out; }
L_8059A44: cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8059A58u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8059A4Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4294(void)
{
    REGS();
    switch (pc) {
    case 0x8059AB8u: goto L_8059AB8;
    case 0x8059ABEu: goto L_8059ABE;
    case 0x8059AC6u: goto L_8059AC6;
    case 0x8059ACCu: goto L_8059ACC;
    case 0x8059AD0u: goto L_8059AD0;
    case 0x8059AD2u: goto L_8059AD2;
    case 0x8059AD6u: goto L_8059AD6;
    default: goto bad;
    }
L_8059AB8: cyc -= 2; r0 = 0x16u; NZ(r0);
cyc -= 2; r14 = 0x807BABEu;
cyc -= 2; { u32 t = r14 + 2870; r14 = 0x8059ABFu; pc = t & ~1u; goto out; }
L_8059ABE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059AC6;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; goto L_8059AD8;
L_8059AC6: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059ACCu;
cyc -= 2; { u32 t = r14 + 556; r14 = 0x8059ACDu; pc = t & ~1u; goto out; }
L_8059ACC: cyc -= 2; r14 = 0x805DAD0u;
cyc -= 2; { u32 t = r14 + 1848; r14 = 0x8059AD1u; pc = t & ~1u; goto out; }
L_8059AD0: cyc -= 2; goto L_8059AD8;
L_8059AD2: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8059AD8;
L_8059AD6: cyc -= 2; r0 = 0x0u; NZ(r0);
L_8059AD8: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059ADAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4295(void)
{
    REGS();
    switch (pc) {
    case 0x8059ADCu: goto L_8059ADC;
    case 0x8059AE2u: goto L_8059AE2;
    case 0x8059AE4u: goto L_8059AE4;
    case 0x8059B04u: goto L_8059B04;
    case 0x8059B28u: goto L_8059B28;
    default: goto bad;
    }
L_8059ADC: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r14 = 0x8059AE2u;
cyc -= 2; { u32 t = r14 + 82; r14 = 0x8059AE3u; pc = t & ~1u; goto out; }
L_8059AE2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8059AE4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059B22;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 15, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r3 = 0x8107CDCu;
cyc -= 2; r0 = rd8(r4 + 14);
cyc -= 2; ADDS(r1, r0, 0x1u);
cyc -= 2; w8(r4 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
L_8059B04: cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r3);
cyc -= 2; r0 = ldr16(r0 + 0);
cyc -= 2; ADDS(r2, r2, 0x68u);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0x9u);
cyc -= 2; if (!fz) goto L_8059B22;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x22u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
L_8059B22: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059B28u;
cyc -= 2; { u32 t = r14 + 12; r14 = 0x8059B29u; pc = t & ~1u; goto out; }
L_8059B28: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059B2Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4296(void)
{
    REGS();
    switch (pc) {
    case 0x8059B34u: goto L_8059B34;
    case 0x8059B40u: goto L_8059B40;
    case 0x8059B44u: goto L_8059B44;
    case 0x8059B48u: goto L_8059B48;
    default: goto bad;
    }
L_8059B34: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = 0x3000BF0u;
cyc -= 2; r0 = rd8(r0 + 5);
cyc -= 2; CMP(r0, 0x9u);
cyc -= 2; if (!fz && fn == fv) { pc = 0x8059B50u; goto out; }
L_8059B40: cyc -= 2; CMP(r0, 0x8u);
cyc -= 2; if (fn == fv) { pc = 0x8059B58u; goto out; }
L_8059B44: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059B58u; goto out; }
L_8059B48: cyc -= 2; { pc = 0x8059B54u; goto out; }
    pc = 0x8059B4Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4297(void)
{
    REGS();
    switch (pc) {
    case 0x8059B50u: goto L_8059B50;
    case 0x8059B54u: goto L_8059B54;
    case 0x8059B58u: goto L_8059B58;
    default: goto bad;
    }
L_8059B50: cyc -= 2; CMP(r0, 0x17u);
cyc -= 2; if (fz) goto L_8059B58;
L_8059B54: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_8059B58: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059B5Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4298(void)
{
    REGS();
    switch (pc) {
    case 0x8059B5Cu: goto L_8059B5C;
    case 0x8059B9Eu: goto L_8059B9E;
    case 0x8059BA2u: goto L_8059BA2;
    default: goto bad;
    }
L_8059B5C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; r0 = rd8(r3 + 15);
cyc -= 2; SUBS(r0, r0, 0x1u);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059BA2;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 15, r0);
cyc -= 2; r4 = 0x3000F50u;
cyc -= 2; r2 = 0x8107CDCu;
cyc -= 2; r0 = rd8(r3 + 14);
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; ADDS(r1, r1, 0xFFu);
cyc -= 2; w8(r3 + 14, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 8) & 1; r0 = v << 24; NZ(r0); }
cyc -= 2; { u32 v = r0; fc = (v >> 22) & 1; r0 = v >> 23; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r2);
cyc -= 2; { u32 v = r1; fc = (v >> 8) & 1; r1 = v << 24; NZ(r1); }
cyc -= 2; { u32 v = r1; fc = (v >> 23) & 1; r1 = v >> 24; NZ(r1); }
cyc -= 2; CMP(r1, 0xFFu);
cyc -= 2; if (!fz) goto L_8059BA2;
cyc -= 2; r1 = ldr16(r4 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; r14 = 0x8055B9Eu;
cyc -= 2; { u32 t = r14 + 562; r14 = 0x8059B9Fu; pc = t & ~1u; goto out; }
L_8059B9E: cyc -= 2; r14 = 0x805DBA2u;
cyc -= 2; { u32 t = r14 + 1638; r14 = 0x8059BA3u; pc = t & ~1u; goto out; }
L_8059BA2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059BA4u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4299(void)
{
    REGS();
    switch (pc) {
    case 0x8059BB0u: goto L_8059BB0;
    case 0x8059BD6u: goto L_8059BD6;
    case 0x8059BE6u: goto L_8059BE6;
    default: goto bad;
    }
L_8059BB0: cyc -= 2; { r13 -= 20; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; r7 = r9;
cyc -= 2; r6 = r8_;
cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r6); ea += 4; w32(ea, r7); ea += 4; }
cyc -= 2; ADDS(r7, r0, 0x0u);
cyc -= 2; ADDS(r6, r1, 0x0u);
cyc -= 2; r2 = 0x3003DE4u;
cyc -= 2; r1 = rd8(r2 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r1 = 0x2017AA0u;
cyc -= 2; ADDS(r4, r0, r1);
cyc -= 2; r5 = 0x0u; NZ(r5);
cyc -= 2; r8_ = r2;
cyc -= 2; r9 = r1;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r0 = 0x80C8888u;
cyc -= 2; r12 = r0;
L_8059BD6: cyc -= 2; r1 = 0x30u; NZ(r1);
cyc -= 2; r0 = ldrsh(r2 + r1);
cyc -= 2; ADDS(r3, r5, r0);
cyc -= 2; { u32 v = r3; fc = (v >> 2) & 1; r1 = (u32)((s32)v >> 3); NZ(r1); }
cyc -= 2; r0 = 0x7u; NZ(r0);
cyc -= 2; r1 &= r0; NZ(r1);
cyc -= 2; CMP(r1, 0x7u);
cyc -= 2; if (fc && !fz) { pc = 0x8059C2Cu; goto out; }
L_8059BE6: cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; r1 = 0x8059C04u;
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r0 = ldr32(r0 + 0);
cyc -= 2; { pc = (r0) & ~1u; goto out; }
    pc = 0x8059BF0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4300(void)
{
    REGS();
    switch (pc) {
    case 0x8059C24u: goto L_8059C24;
    case 0x8059C28u: goto L_8059C28;
    case 0x8059C2Cu: goto L_8059C2C;
    case 0x8059C50u: goto L_8059C50;
    case 0x8059C64u: goto L_8059C64;
    default: goto bad;
    }
L_8059C24: cyc -= 2; SUBS(r3, r3, 0x8u);
cyc -= 2; goto L_8059C2C;
L_8059C28: cyc -= 2; r0 = 0xF0u; NZ(r0);
cyc -= 2; goto L_8059C2E;
L_8059C2C: cyc -= 2; r0 = 0xF8u; NZ(r0);
L_8059C2E: cyc -= 2; r3 &= r0; NZ(r3);
cyc -= 2; ADDS(r0, r6, r3);
cyc -= 2; r1 = 0xFFu; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; r0 = r0 + r12;
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r0 = ldrsh(r0 + r1);
cyc -= 2; r0 *= r7; NZ(r0); cyc -= 3;
cyc -= 2; { u32 v = r0; fc = (v >> 7) & 1; r0 = v >> 8; NZ(r0); }
cyc -= 2; r1 = ldr16(r2 + 46);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; w16(r4 + 0, r0);
cyc -= 2; ADDS(r4, r4, 0x2u);
cyc -= 2; ADDS(r5, r5, 0x1u);
cyc -= 2; CMP(r5, 0x9Fu);
cyc -= 2; if (fz || fn != fv) { pc = 0x8059BD6u; goto out; }
L_8059C50: cyc -= 2; r0 = r8_;
cyc -= 2; r1 = rd8(r0 + 0);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; { u32 v = r0; fc = (v >> 23) & 1; r0 = v << 9; NZ(r0); }
cyc -= 2; r0 = r0 + r9;
cyc -= 2; r1 = 0x400001Cu;
cyc -= 2; r2 = 0xA2600001u;
cyc -= 2; r14 = 0x8055C64u;
cyc -= 2; { u32 t = r14 + 328; r14 = 0x8059C65u; pc = t & ~1u; goto out; }
L_8059C64: cyc -= 2; { u32 ea = r13 & ~3u; r3 = rd32(ea); ea += 4; r4 = rd32(ea); ea += 4; r13 = ea; }
cyc -= 2; r8_ = r3;
cyc -= 2; r9 = r4;
cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; r6 = rd32(ea); ea += 4; r7 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059C6Cu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4301(void)
{
    REGS();
    switch (pc) {
    case 0x8059C74u: goto L_8059C74;
    case 0x8059CA8u: goto L_8059CA8;
    default: goto bad;
    }
L_8059C74: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr32(r1 + 40);
cyc -= 2; r2 = 0xFFFFF000u;
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 40, r0);
cyc -= 2; r5 = 0x3000F50u;
cyc -= 2; r0 = ldr16(r1 + 42);
cyc -= 2; w16(r5 + 46, r0);
cyc -= 2; r0 = ldr32(r1 + 44);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; w32(r1 + 44, r0);
cyc -= 2; r0 = ldr16(r1 + 46);
cyc -= 2; w16(r5 + 48, r0);
cyc -= 2; r1 = ldr16(r5 + 0);
cyc -= 2; r0 = 0x80u; NZ(r0);
cyc -= 2; { u32 v = r0; fc = (v >> 28) & 1; r0 = v << 4; NZ(r0); }
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059CDC;
cyc -= 2; r1 = ldr16(r4 + 32);
cyc -= 2; { u32 v = r1; fc = (v >> 0) & 1; r1 = v >> 1; NZ(r1); }
cyc -= 2; r0 = 0x6u; NZ(r0);
cyc -= 2; r14 = 0x8058CA8u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x8059CA9u; pc = t & ~1u; goto out; }
L_8059CA8: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x22u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059CDC;
cyc -= 2; r0 = 0x3001000u;
cyc -= 2; r1 = ldr16(r0 + 12);
cyc -= 2; r0 = 0x1Fu; NZ(r0);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059CDC;
cyc -= 2; ADDS(r2, r4, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x24u);
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; ADDS(r0, r0, 0x1u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w8(r2 + 0, r0);
cyc -= 2; r1 = 0x8107CEEu;
cyc -= 2; r0 = rd8(r2 + 0);
cyc -= 2; { u32 v = r0; fc = (v >> 31) & 1; r0 = v << 1; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr16(r0 + 0);
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x68u);
cyc -= 2; w16(r0 + 0, r1);
L_8059CDC: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059CDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4302(void)
{
    REGS();
    switch (pc) {
    case 0x8059CF4u: goto L_8059CF4;
    default: goto bad;
    }
L_8059CF4: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8059CF6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4303(void)
{
    REGS();
    switch (pc) {
    case 0x8059CF8u: goto L_8059CF8;
    case 0x8059D10u: goto L_8059D10;
    default: goto bad;
    }
L_8059CF8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r1 = 0x3000F50u;
cyc -= 2; ADDS(r2, r1, 0x0u);
cyc -= 2; ADDS(r2, r2, 0x66u);
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r2 = ldr16(r1 + 0);
cyc -= 2; r0 = 0xF7FFu;
cyc -= 2; r0 &= r2; NZ(r0);
cyc -= 2; w16(r1 + 0, r0);
cyc -= 2; r14 = 0x8055D10u;
cyc -= 2; { u32 t = r14 + 192; r14 = 0x8059D11u; pc = t & ~1u; goto out; }
L_8059D10: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059D12u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4304(void)
{
    REGS();
    switch (pc) {
    case 0x8059D1Cu: goto L_8059D1C;
    case 0x8059D2Cu: goto L_8059D2C;
    default: goto bad;
    }
L_8059D1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r2 = 0x8107D2Cu;
cyc -= 2; r1 = rd8(r0 + 10);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r2);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; r14 = 0x8000D2Cu;
cyc -= 2; { u32 t = r14 + 528; r14 = 0x8059D2Du; pc = t & ~1u; goto out; }
L_8059D2C: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059D2Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4305(void)
{
    REGS();
    switch (pc) {
    case 0x8059D34u: goto L_8059D34;
    case 0x8059D44u: goto L_8059D44;
    case 0x8059D4Au: goto L_8059D4A;
    case 0x8059D64u: goto L_8059D64;
    case 0x8059D78u: goto L_8059D78;
    default: goto bad;
    }
L_8059D34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059D72;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059D44u;
cyc -= 2; { u32 t = r14 + 1524; r14 = 0x8059D45u; pc = t & ~1u; goto out; }
L_8059D44: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BD4Au;
cyc -= 2; { u32 t = r14 + 2218; r14 = 0x8059D4Bu; pc = t & ~1u; goto out; }
L_8059D4A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059D56;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x23u);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; goto L_8059D5C;
L_8059D56: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x23u);
cyc -= 2; r0 = 0x2u; NZ(r0);
L_8059D5C: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8059D64u;
cyc -= 2; { u32 t = r14 + 2088; r14 = 0x8059D65u; pc = t & ~1u; goto out; }
L_8059D64: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
L_8059D72: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059D78u;
cyc -= 2; { u32 t = r14 + 1552; r14 = 0x8059D79u; pc = t & ~1u; goto out; }
L_8059D78: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059D7Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4306(void)
{
    REGS();
    switch (pc) {
    case 0x8059D80u: goto L_8059D80;
    case 0x8059D8Au: goto L_8059D8A;
    case 0x8059D90u: goto L_8059D90;
    case 0x8059D9Eu: goto L_8059D9E;
    case 0x8059DA4u: goto L_8059DA4;
    case 0x8059DA8u: goto L_8059DA8;
    default: goto bad;
    }
L_8059D80: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8059DE8u; goto out; }
L_8059D8A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059D90u;
cyc -= 2; { u32 t = r14 + 1448; r14 = 0x8059D91u; pc = t & ~1u; goto out; }
L_8059D90: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x23u);
cyc -= 2; r5 = 0x1u; NZ(r5);
cyc -= 2; w8(r0 + 0, r5);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; r14 = 0x8059D9Eu;
cyc -= 2; { u32 t = r14 + 2030; r14 = 0x8059D9Fu; pc = t & ~1u; goto out; }
L_8059D9E: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BDA4u;
cyc -= 2; { u32 t = r14 + 2128; r14 = 0x8059DA5u; pc = t & ~1u; goto out; }
L_8059DA4: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8059DC0u; goto out; }
L_8059DA8: cyc -= 2; w8(r4 + 12, r5);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xB7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x8059DF8u; goto out; }
    pc = 0x8059DB6u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4307(void)
{
    REGS();
    switch (pc) {
    case 0x8059DC0u: goto L_8059DC0;
    case 0x8059DC6u: goto L_8059DC6;
    default: goto bad;
    }
L_8059DC0: cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807BDC6u;
cyc -= 2; { u32 t = r14 + 2094; r14 = 0x8059DC7u; pc = t & ~1u; goto out; }
L_8059DC6: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059DCE;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; goto L_8059DD0;
L_8059DCE: cyc -= 2; r0 = 0x3u; NZ(r0);
L_8059DD0: cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x8059DF8u; goto out; }
    pc = 0x8059DE2u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4308(void)
{
    REGS();
    switch (pc) {
    case 0x8059DE8u: goto L_8059DE8;
    case 0x8059DF8u: goto L_8059DF8;
    case 0x8059E04u: goto L_8059E04;
    default: goto bad;
    }
L_8059DE8: cyc -= 2; r0 = 0x8107D4Cu;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000DF8u;
cyc -= 2; { u32 t = r14 + 324; r14 = 0x8059DF9u; pc = t & ~1u; goto out; }
L_8059DF8: cyc -= 2; r0 = ldr32(r4 + 4);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059E04;
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059E04u;
cyc -= 2; { u32 t = r14 + 1412; r14 = 0x8059E05u; pc = t & ~1u; goto out; }
L_8059E04: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059E06u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4309(void)
{
    REGS();
    switch (pc) {
    case 0x8059E0Cu: goto L_8059E0C;
    case 0x8059E1Cu: goto L_8059E1C;
    case 0x8059E26u: goto L_8059E26;
    default: goto bad;
    }
L_8059E0C: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059E26;
cyc -= 2; r0 = 0x80E4304u;
cyc -= 2; r14 = 0x8049E1Cu;
cyc -= 2; { u32 t = r14 + 3292; r14 = 0x8059E1Du; pc = t & ~1u; goto out; }
L_8059E1C: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r0 = 0x80100000u;
cyc -= 2; r14 = 0x80A1E26u;
cyc -= 2; { u32 t = r14 + 3162; r14 = 0x8059E27u; pc = t & ~1u; goto out; }
L_8059E26: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059E28u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4310(void)
{
    REGS();
    switch (pc) {
    case 0x8059E30u: goto L_8059E30;
    case 0x8059E3Cu: goto L_8059E3C;
    case 0x8059E4Cu: goto L_8059E4C;
    case 0x8059E52u: goto L_8059E52;
    case 0x8059E60u: goto L_8059E60;
    default: goto bad;
    }
L_8059E30: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; r1 = 0x13u; NZ(r1);
cyc -= 2; r2 = 0x4u; NZ(r2);
cyc -= 2; r14 = 0x805DE3Cu;
cyc -= 2; { u32 t = r14 + 1868; r14 = 0x8059E3Du; pc = t & ~1u; goto out; }
L_8059E3C: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059E46;
cyc -= 2; r0 = rd8(r0 + 10);
cyc -= 2; CMP(r0, 0x4u);
cyc -= 2; if (!fz) goto L_8059E60;
L_8059E46: cyc -= 2; r0 = 0x48u; NZ(r0);
cyc -= 2; r14 = 0x807BE4Cu;
cyc -= 2; { u32 t = r14 + 2188; r14 = 0x8059E4Du; pc = t & ~1u; goto out; }
L_8059E4C: cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; r14 = 0x807BE52u;
cyc -= 2; { u32 t = r14 + 2398; r14 = 0x8059E53u; pc = t & ~1u; goto out; }
L_8059E52: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xB7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805DE60u;
cyc -= 2; { u32 t = r14 + 936; r14 = 0x8059E61u; pc = t & ~1u; goto out; }
L_8059E60: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059E62u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4311(void)
{
    REGS();
    switch (pc) {
    case 0x8059E6Cu: goto L_8059E6C;
    default: goto bad;
    }
L_8059E6C: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x8059E6Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4312(void)
{
    REGS();
    switch (pc) {
    case 0x8059E70u: goto L_8059E70;
    case 0x8059E7Au: goto L_8059E7A;
    case 0x8059E80u: goto L_8059E80;
    case 0x8059E9Cu: goto L_8059E9C;
    case 0x8059EA2u: goto L_8059EA2;
    case 0x8059EA6u: goto L_8059EA6;
    case 0x8059EACu: goto L_8059EAC;
    default: goto bad;
    }
L_8059E70: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8059EE4u; goto out; }
L_8059E7A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059E80u;
cyc -= 2; { u32 t = r14 + 1208; r14 = 0x8059E81u; pc = t & ~1u; goto out; }
L_8059E80: cyc -= 2; r0 = rd8(r4 + 10);
cyc -= 2; CMP(r0, 0x3u);
cyc -= 2; if (!fz) goto L_8059E8E;
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x23u);
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; goto L_8059E94;
L_8059E8E: cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x23u);
cyc -= 2; r0 = 0x1u; NZ(r0);
L_8059E94: cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; r0 = rd8(r1 + 0);
cyc -= 2; r14 = 0x8059E9Cu;
cyc -= 2; { u32 t = r14 + 1776; r14 = 0x8059E9Du; pc = t & ~1u; goto out; }
L_8059E9C: cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BEA2u;
cyc -= 2; { u32 t = r14 + 1874; r14 = 0x8059EA3u; pc = t & ~1u; goto out; }
L_8059EA2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) { pc = 0x8059EC4u; goto out; }
L_8059EA6: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807BEACu;
cyc -= 2; { u32 t = r14 + 2240; r14 = 0x8059EADu; pc = t & ~1u; goto out; }
L_8059EAC: cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xB7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x8059EF4u; goto out; }
    pc = 0x8059EBCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4313(void)
{
    REGS();
    switch (pc) {
    case 0x8059EC4u: goto L_8059EC4;
    case 0x8059ECAu: goto L_8059ECA;
    default: goto bad;
    }
L_8059EC4: cyc -= 2; r0 = ldr16(r4 + 60);
cyc -= 2; r14 = 0x807BECAu;
cyc -= 2; { u32 t = r14 + 2082; r14 = 0x8059ECBu; pc = t & ~1u; goto out; }
L_8059ECA: cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r3 = 0x90u; NZ(r3);
cyc -= 2; { u32 v = r3; fc = (v >> 25) & 1; r3 = v << 7; NZ(r3); }
cyc -= 2; ADDS(r0, r3, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; { pc = 0x8059EF4u; goto out; }
    pc = 0x8059EDEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4314(void)
{
    REGS();
    switch (pc) {
    case 0x8059EE4u: goto L_8059EE4;
    case 0x8059EF4u: goto L_8059EF4;
    case 0x8059EFAu: goto L_8059EFA;
    default: goto bad;
    }
L_8059EE4: cyc -= 2; r0 = 0x8107D60u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000EF4u;
cyc -= 2; { u32 t = r14 + 72; r14 = 0x8059EF5u; pc = t & ~1u; goto out; }
L_8059EF4: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8059EFAu;
cyc -= 2; { u32 t = r14 + 1166; r14 = 0x8059EFBu; pc = t & ~1u; goto out; }
L_8059EFA: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059EFCu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4315(void)
{
    REGS();
    switch (pc) {
    case 0x8059F00u: goto L_8059F00;
    case 0x8059F0Au: goto L_8059F0A;
    case 0x8059F1Au: goto L_8059F1A;
    case 0x8059F1Cu: goto L_8059F1C;
    case 0x8059F30u: goto L_8059F30;
    default: goto bad;
    }
L_8059F00: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BF0Au;
cyc -= 2; { u32 t = r14 + 1770; r14 = 0x8059F0Bu; pc = t & ~1u; goto out; }
L_8059F0A: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059F1A;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x0u; NZ(r1);
cyc -= 2; r14 = 0x8059F1Au;
cyc -= 2; { u32 t = r14 + 78; r14 = 0x8059F1Bu; pc = t & ~1u; goto out; }
L_8059F1A: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8059F1C: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059F30;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = ldr16(r1 + 60);
cyc -= 2; r14 = 0x807BF30u;
cyc -= 2; { u32 t = r14 + 1980; r14 = 0x8059F31u; pc = t & ~1u; goto out; }
L_8059F30: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059F32u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4316(void)
{
    REGS();
    switch (pc) {
    case 0x8059F34u: goto L_8059F34;
    case 0x8059F3Eu: goto L_8059F3E;
    case 0x8059F4Eu: goto L_8059F4E;
    case 0x8059F50u: goto L_8059F50;
    case 0x8059F64u: goto L_8059F64;
    default: goto bad;
    }
L_8059F34: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = ldr16(r4 + 62);
cyc -= 2; r14 = 0x807BF3Eu;
cyc -= 2; { u32 t = r14 + 1718; r14 = 0x8059F3Fu; pc = t & ~1u; goto out; }
L_8059F3E: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (!fz) goto L_8059F4E;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x1u; NZ(r1);
cyc -= 2; r14 = 0x8059F4Eu;
cyc -= 2; { u32 t = r14 + 26; r14 = 0x8059F4Fu; pc = t & ~1u; goto out; }
L_8059F4E: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_8059F50: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_8059F64;
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
cyc -= 2; r0 = ldr16(r1 + 60);
cyc -= 2; r14 = 0x807BF64u;
cyc -= 2; { u32 t = r14 + 2056; r14 = 0x8059F65u; pc = t & ~1u; goto out; }
L_8059F64: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059F66u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4317(void)
{
    REGS();
    switch (pc) {
    case 0x8059F68u: goto L_8059F68;
    case 0x8059F74u: goto L_8059F74;
    default: goto bad;
    }
L_8059F68: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x8Eu; NZ(r0);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; r14 = 0x80A1F74u;
cyc -= 2; { u32 t = r14 + 520; r14 = 0x8059F75u; pc = t & ~1u; goto out; }
L_8059F74: cyc -= 2; ADDS(r3, r0, 0x0u);
cyc -= 2; CMP(r3, 0x0u);
cyc -= 2; if (fz) goto L_8059F94;
cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r0 = ldr16(r1 + 6);
cyc -= 2; r2 = ldr16(r4 + 56);
cyc -= 2; ADDS(r0, r0, r2);
cyc -= 2; r2 = 0x0u; NZ(r2);
cyc -= 2; w16(r3 + 46, r0);
cyc -= 2; r0 = ldr16(r1 + 8);
cyc -= 2; r1 = ldr16(r4 + 58);
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; SUBS(r0, r0, 0x30u);
cyc -= 2; w16(r3 + 50, r0);
cyc -= 2; w32(r3 + 80, r4);
cyc -= 2; w8(r4 + 13, r2);
L_8059F94: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x8059F96u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4318(void)
{
    REGS();
    switch (pc) {
    case 0x8059F9Cu: goto L_8059F9C;
    case 0x8059FA6u: goto L_8059FA6;
    case 0x8059FAAu: goto L_8059FAA;
    case 0x8059FB2u: goto L_8059FB2;
    case 0x8059FB6u: goto L_8059FB6;
    default: goto bad;
    }
L_8059F9C: cyc -= 2; { r13 -= 12; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r5); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r5 = rd8(r4 + 12);
cyc -= 2; CMP(r5, 0x0u);
cyc -= 2; if (!fz) { pc = 0x805A024u; goto out; }
L_8059FA6: cyc -= 2; r14 = 0x8059FAAu;
cyc -= 2; { u32 t = r14 + 910; r14 = 0x8059FABu; pc = t & ~1u; goto out; }
L_8059FAA: cyc -= 2; w32(r4 + 40, r5);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r14 = 0x807BFB2u;
cyc -= 2; { u32 t = r14 + 1602; r14 = 0x8059FB3u; pc = t & ~1u; goto out; }
L_8059FB2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059FD4u; goto out; }
L_8059FB6: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x23u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r5 = 0x90u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x805A010u; goto out; }
    pc = 0x8059FD0u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4319(void)
{
    REGS();
    switch (pc) {
    case 0x8059FD4u: goto L_8059FD4;
    case 0x8059FDAu: goto L_8059FDA;
    case 0x8059FDEu: goto L_8059FDE;
    default: goto bad;
    }
L_8059FD4: cyc -= 2; r0 = 0x34u; NZ(r0);
cyc -= 2; r14 = 0x807BFDAu;
cyc -= 2; { u32 t = r14 + 1562; r14 = 0x8059FDBu; pc = t & ~1u; goto out; }
L_8059FDA: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) { pc = 0x8059FFCu; goto out; }
L_8059FDE: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x23u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r5 = 0x90u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; { pc = 0x805A010u; goto out; }
    pc = 0x8059FF8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4320(void)
{
    REGS();
    switch (pc) {
    case 0x8059FFCu: goto L_8059FFC;
    case 0x805A010u: goto L_805A010;
    case 0x805A018u: goto L_805A018;
    default: goto bad;
    }
L_8059FFC: cyc -= 2; ADDS(r3, r4, 0x0u);
cyc -= 2; ADDS(r3, r3, 0x23u);
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r3 + 0, r0);
cyc -= 2; r0 = 0x1u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xB7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
L_805A010: cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r0 = rd8(r3 + 0);
cyc -= 2; r14 = 0x805A018u;
cyc -= 2; { u32 t = r14 + 1396; r14 = 0x805A019u; pc = t & ~1u; goto out; }
L_805A018: cyc -= 2; { pc = 0x805A034u; goto out; }
    pc = 0x805A01Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4321(void)
{
    REGS();
    switch (pc) {
    case 0x805A024u: goto L_805A024;
    case 0x805A034u: goto L_805A034;
    case 0x805A03Au: goto L_805A03A;
    case 0x805A040u: goto L_805A040;
    case 0x805A048u: goto L_805A048;
    default: goto bad;
    }
L_805A024: cyc -= 2; r0 = 0x8107D74u;
cyc -= 2; r1 = rd8(r4 + 12);
cyc -= 2; { u32 v = r1; fc = (v >> 30) & 1; r1 = v << 2; NZ(r1); }
cyc -= 2; ADDS(r1, r1, r0);
cyc -= 2; r1 = ldr32(r1 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000034u;
cyc -= 2; { u32 t = r14 + 3848; r14 = 0x805A035u; pc = t & ~1u; goto out; }
L_805A034: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A03Au;
cyc -= 2; { u32 t = r14 + 1210; r14 = 0x805A03Bu; pc = t & ~1u; goto out; }
L_805A03A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A040u;
cyc -= 2; { u32 t = r14 + 1064; r14 = 0x805A041u; pc = t & ~1u; goto out; }
L_805A040: cyc -= 2; r1 = 0x3000BF0u;
cyc -= 2; r3 = ldr16(r1 + 0);
cyc -= 2; CMP(r3, 0x1u);
cyc -= 2; if (!fz) { pc = 0x805A068u; goto out; }
L_805A048: cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r5 = 0x80u; NZ(r5);
cyc -= 2; { u32 v = r5; fc = (v >> 25) & 1; r5 = v << 7; NZ(r5); }
cyc -= 2; ADDS(r0, r5, 0x0u);
cyc -= 2; r0 |= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; w8(r4 + 13, r3);
cyc -= 2; { pc = 0x805A08Cu; goto out; }
    pc = 0x805A05Au; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4322(void)
{
    REGS();
    switch (pc) {
    case 0x805A068u: goto L_805A068;
    case 0x805A08Cu: goto L_805A08C;
    default: goto bad;
    }
L_805A068: cyc -= 2; r0 = rd8(r4 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A08C;
cyc -= 2; r0 = 0x0u; NZ(r0);
cyc -= 2; w8(r4 + 13, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; ADDS(r0, r0, 0x20u);
cyc -= 2; r0 = rd8(r0 + 0);
cyc -= 2; r1 = rd8(r1 + 5);
cyc -= 2; CMP(r0, r1);
cyc -= 2; if (fz) goto L_805A08C;
cyc -= 2; r2 = 0x3000F50u;
cyc -= 2; r1 = ldr16(r2 + 0);
cyc -= 2; r0 = 0xB7FFu;
cyc -= 2; r0 &= r1; NZ(r0);
cyc -= 2; w16(r2 + 0, r0);
cyc -= 2; r14 = 0x805E08Cu;
cyc -= 2; { u32 t = r14 + 380; r14 = 0x805A08Du; pc = t & ~1u; goto out; }
L_805A08C: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; r5 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A08Eu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4323(void)
{
    REGS();
    switch (pc) {
    case 0x805A098u: goto L_805A098;
    case 0x805A0A2u: goto L_805A0A2;
    case 0x805A0B2u: goto L_805A0B2;
    case 0x805A0B4u: goto L_805A0B4;
    case 0x805A0C4u: goto L_805A0C4;
    case 0x805A0CEu: goto L_805A0CE;
    case 0x805A0E6u: goto L_805A0E6;
    default: goto bad;
    }
L_805A098: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x34u; NZ(r0);
cyc -= 2; r14 = 0x807C0A2u;
cyc -= 2; { u32 t = r14 + 1362; r14 = 0x805A0A3u; pc = t & ~1u; goto out; }
L_805A0A2: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A0B2;
cyc -= 2; r0 = 0x2u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x2u; NZ(r1);
cyc -= 2; r14 = 0x80590B2u;
cyc -= 2; { u32 t = r14 + 3766; r14 = 0x805A0B3u; pc = t & ~1u; goto out; }
L_805A0B2: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A0B4: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A0C2;
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_805A0C2: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A0C4: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r0 = 0x36u; NZ(r0);
cyc -= 2; r14 = 0x807C0CEu;
cyc -= 2; { u32 t = r14 + 1318; r14 = 0x805A0CFu; pc = t & ~1u; goto out; }
L_805A0CE: cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A0E6;
cyc -= 2; r0 = 0x4u; NZ(r0);
cyc -= 2; w8(r4 + 12, r0);
cyc -= 2; ADDS(r1, r4, 0x0u);
cyc -= 2; ADDS(r1, r1, 0x23u);
cyc -= 2; r0 = 0x3u; NZ(r0);
cyc -= 2; w8(r1 + 0, r0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r1 = 0x3u; NZ(r1);
cyc -= 2; r14 = 0x80590E6u;
cyc -= 2; { u32 t = r14 + 3714; r14 = 0x805A0E7u; pc = t & ~1u; goto out; }
L_805A0E6: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A0E8u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4324(void)
{
    REGS();
    switch (pc) {
    case 0x805A0E8u: goto L_805A0E8;
    case 0x805A0F8u: goto L_805A0F8;
    default: goto bad;
    }
L_805A0E8: cyc -= 2; { r13 -= 4; u32 ea = r13 & ~3u; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r1, r0, 0x0u);
cyc -= 2; r0 = rd8(r1 + 13);
cyc -= 2; CMP(r0, 0x0u);
cyc -= 2; if (fz) goto L_805A0F6;
cyc -= 2; r0 = 0x5u; NZ(r0);
cyc -= 2; w8(r1 + 12, r0);
L_805A0F6: cyc -= 2; { u32 ea = r13 & ~3u; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
L_805A0F8: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805A0FAu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4325(void)
{
    REGS();
    switch (pc) {
    case 0x805A0FCu: goto L_805A0FC;
    default: goto bad;
    }
L_805A0FC: cyc -= 2; { pc = r14 & ~1u; goto out; }
    pc = 0x805A0FEu; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

void eu_rec_4326(void)
{
    REGS();
    switch (pc) {
    case 0x805A100u: goto L_805A100;
    case 0x805A114u: goto L_805A114;
    case 0x805A11Au: goto L_805A11A;
    case 0x805A120u: goto L_805A120;
    default: goto bad;
    }
L_805A100: cyc -= 2; { r13 -= 8; u32 ea = r13 & ~3u; w32(ea, r4); ea += 4; w32(ea, r14); ea += 4; }
cyc -= 2; ADDS(r4, r0, 0x0u);
cyc -= 2; r1 = 0x8107D8Cu;
cyc -= 2; r0 = rd8(r4 + 12);
cyc -= 2; { u32 v = r0; fc = (v >> 30) & 1; r0 = v << 2; NZ(r0); }
cyc -= 2; ADDS(r0, r0, r1);
cyc -= 2; r1 = ldr32(r0 + 0);
cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x8000114u;
cyc -= 2; { u32 t = r14 + 3624; r14 = 0x805A115u; pc = t & ~1u; goto out; }
L_805A114: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A11Au;
cyc -= 2; { u32 t = r14 + 622; r14 = 0x805A11Bu; pc = t & ~1u; goto out; }
L_805A11A: cyc -= 2; ADDS(r0, r4, 0x0u);
cyc -= 2; r14 = 0x805A120u;
cyc -= 2; { u32 t = r14 + 8; r14 = 0x805A121u; pc = t & ~1u; goto out; }
L_805A120: cyc -= 2; { u32 ea = r13 & ~3u; r4 = rd32(ea); ea += 4; pc = rd32(ea) & ~1u; ea += 4; r13 = ea; goto out; }
    pc = 0x805A122u; goto out;
bad:
    cpu_fatal("entrada desconocida", pc);
out:
    SAVE(); G.pc = pc; G.cyc = cyc;
}

